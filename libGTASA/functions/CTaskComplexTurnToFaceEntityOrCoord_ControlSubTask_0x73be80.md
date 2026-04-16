# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexTurnToFaceEntityOrCoord::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73be80` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexTurnToFaceEntityOrCoord * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexTurnToFaceEntityOrCoord` |
| **Class** | `CTaskComplexTurnToFaceEntityOrCoord` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 59 |
| **Body Range** | `0x73be80` .. `0x73bf6b` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:5810
DWARF DIE: fc9a69
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexTurnToFaceEntityOrCoord * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73be80
 * Qualified namespace: CTaskComplexTurnToFaceEntityOrCoord
 * Class / struct (namespace): CTaskComplexTurnToFaceEntityOrCoord
 * Signature: CTask * ControlSubTask(CTaskComplexTurnToFaceEntityOrCoord * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: GetRadianAngleBetweenPoints @ 0x328de0 | CGeneral
 * TYPE: CTaskComplexTurnToFaceEntityOrCoord * | CTaskComplexTurnToFaceEntityOrCoord
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CEntity * | CEntity
 * TYPE: CTask * | CTask
 * TYPE: CMatrix * | CMatrix
 * TYPE: float | float
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:5810
   DWARF DIE: fc9a69
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexTurnToFaceEntityOrCoord * this, CPed
   * pPed) */

CTask * __thiscall
CTaskComplexTurnToFaceEntityOrCoord::ControlSubTask
          (CTaskComplexTurnToFaceEntityOrCoord *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CEntity *pCVar3;
  CTask *pCVar4;
  CMatrix *pCVar5;
  CMatrix *pCVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  CVector local_30;
  
  if (this->m_bFacingEntity != false) {
    pCVar3 = this->m_pEntity;
    if (pCVar3 == (CEntity *)0x0) {
      pCVar4 = (this->super_CTaskComplex).m_pSubTask;
      fVar7 = pPed->m_fCurrentHeading;
    }
    else {
                    /* Begin: lexical_block_0
                       Unresolved local var: float fTargetHeading@[???]
                       Begin: inline float ComputeTargetHeading(CTaskComplexTurnToFaceEntityOrCoord
                       * this, CPed * pPed)
                       Unresolved local var: CVector vDir@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar5 = (pCVar3->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar6 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar1 = &(pCVar3->super_CPlaceable).m_transform;
      if (pCVar5 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar5->tx;
      }
      pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar6 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar6->tx;
      }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
      local_30.super_RwV3d.x =
           (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
      local_30.super_RwV3d.y =
           (pCVar1->m_translate).super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y;
      local_30.super_RwV3d.z =
           (pCVar1->m_translate).super_RwV3d.z - (pCVar2->m_translate).super_RwV3d.z;
      CVector::Normalise(&local_30);
      fVar7 = CGeneral::GetRadianAngleBetweenPoints
                        (local_30.super_RwV3d.x,local_30.super_RwV3d.y,0.0,0.0);
      pCVar4 = (this->super_CTaskComplex).m_pSubTask;
    }
                    /* Begin: inline void SetHeading(CTaskSimpleAchieveHeading * this, float
                       fDesiredHeading, float fHeadingChangeRateFrac, float fHeadingTolerance, bool
                       bForce) */
    fVar9 = this->m_fHeadingChangeRateFrac;
    fVar8 = this->m_fHeadingTolerance;
    if (((*(float *)&pCVar4[1]._vptr_CTask != fVar7) ||
        (*(float *)((long)&pCVar4[1]._vptr_CTask + 4) != fVar9)) ||
       (*(float *)&pCVar4[1].m_pParent != fVar8)) {
      *(float *)&pCVar4[1]._vptr_CTask = fVar7;
      *(float *)((long)&pCVar4[1]._vptr_CTask + 4) = fVar9;
      *(float *)&pCVar4[1].m_pParent = fVar8;
    }
  }
  return (this->super_CTaskComplex).m_pSubTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73be80` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x73be94` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x73be94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x73be98` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x73be98` | **CBRANCH** | `` | `(ram, 0x73bf18, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x73be9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x73be9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x73bea0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x73bea0` | **CBRANCH** | `` | `(ram, 0x73bf20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x73bea4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x73bea4` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x73bea4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000058, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x73bea8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x73bea8` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x73bea8` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(unique, 0x10000068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x73bea8` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(unique, 0x100001b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x73bea8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000024c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x73beac` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x73beac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000078, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x73beb0` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x73beb0` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(unique, 0x10000088, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x73beb0` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(unique, 0x100001d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x73beb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000025c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x73beb4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x73beb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x73bebc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x73bebc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002bc, 8), (unique, 0x100002c4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x73bebc` | **COPY** | `(unique, 0x100002bc, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 28 | `0x73bebc` | **COPY** | `(unique, 0x100002c4, 8)` | `(unique, 0x100002cc, 8)` | Direct copy/assignment of a value |
| 29 | `0x73bebc` | **CAST** | `(unique, 0x100002cc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 30 | `0x73bec0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x73bec4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x73bec8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x73bec8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002ac, 8), (unique, 0x100002b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x73bec8` | **COPY** | `(unique, 0x100002ac, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 35 | `0x73bec8` | **COPY** | `(unique, 0x100002b4, 8)` | `(unique, 0x100002d4, 8)` | Direct copy/assignment of a value |
| 36 | `0x73bec8` | **CAST** | `(unique, 0x100002d4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 37 | `0x73becc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000026c, 8)` | Load value from memory address |
| 38 | `0x73becc` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x73becc` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(unique, 0x100000a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x73becc` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(unique, 0x100001e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x73bed0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000274, 8)` | Load value from memory address |
| 42 | `0x73bed0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 43 | `0x73bed0` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x73bed0` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x73bed0` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(unique, 0x100000b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x73bed0` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(unique, 0x100000b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x73bed0` | **PTRSUB** | `(unique, 0x10000274, 8)` | `(unique, 0x100001e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x73bed0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001f1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x73bed4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x73bed4` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x73bed4` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(unique, 0x100000c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x73bed4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000201, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x73bedc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 54 | `0x73bee4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x73bee4` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x73bee4` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(unique, 0x100000d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x73bee4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000211, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x73bee8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 59 | `0x73bef0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 60 | `0x73bef0` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x73bef0` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(unique, 0x100000e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x73bef0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000221, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x73bef4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 64 | `0x73befc` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x8, 8)` | Direct function call |
| 65 | `0x73befc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x5000, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x73befc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x5000, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x73befc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x5000, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x73bf0c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (stack, 0xffffffffffffffd0, 4), (stack, 0xfffffff...` | Direct function call |
| 69 | `0x73bf0c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x73bf0c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x73bf0c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x73bf10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 73 | `0x73bf10` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x73bf10` | **PTRSUB** | `(register, 0x4098, 8)` | `(unique, 0x100000f8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x73bf14` | **BRANCH** | `` | `(ram, 0x73bf28, 1)` | Unconditional jump to target address |
| 76 | `0x73bf20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 77 | `0x73bf20` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x73bf20` | **PTRSUB** | `(register, 0x4098, 8)` | `(unique, 0x10000108, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x73bf24` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 80 | `0x73bf24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x73bf28` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100002dc, 8)` | Load value from memory address |
| 82 | `0x73bf28` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x73bf28` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x73bf28` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x73bf28` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x73bf28` | **CAST** | `(unique, 0x100002dc, 8)` | `(unique, 0x10000128, 8)` | Type cast without changing bit representation |
| 87 | `0x73bf2c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 88 | `0x73bf2c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 89 | `0x73bf2c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x73bf2c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x73bf30` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point inequality comparison |
| 92 | `0x73bf34` | **CBRANCH** | `` | `(ram, 0x73bf50, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 93 | `0x73bf38` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 94 | `0x73bf38` | **PTRADD** | `(unique, 0x10000140, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x73bf38` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(unique, 0x10000140, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x73bf38` | **INT_ADD** | `(unique, 0x100002ec, 8)` | `(unique, 0x100002e4, 8), (const, 0x4, 8)` | Integer addition |
| 97 | `0x73bf38` | **CAST** | `(unique, 0x100002e4, 8)` | `(unique, 0x10000148, 8)` | Type cast without changing bit representation |
| 98 | `0x73bf38` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002ec, 8)` | Type cast without changing bit representation |
| 99 | `0x73bf3c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point inequality comparison |
| 100 | `0x73bf40` | **CBRANCH** | `` | `(ram, 0x73bf50, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 101 | `0x73bf44` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100002f4, 8)` | Load value from memory address |
| 102 | `0x73bf44` | **PTRADD** | `(unique, 0x10000158, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x73bf44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000158, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x73bf44` | **CAST** | `(unique, 0x100002f4, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 105 | `0x73bf48` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 106 | `0x73bf4c` | **CBRANCH** | `` | `(ram, 0x73bf58, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 107 | `0x73bf50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002fc, 8), (register, 0x5000, 4)` | Store value to memory address |
| 108 | `0x73bf50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 109 | `0x73bf50` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x73bf50` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x73bf50` | **PTRADD** | `(unique, 0x10000178, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x73bf50` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(unique, 0x10000178, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x73bf50` | **INT_ADD** | `(unique, 0x1000030c, 8)` | `(unique, 0x10000304, 8), (const, 0x4, 8)` | Integer addition |
| 114 | `0x73bf50` | **CAST** | `(unique, 0x100002fc, 8)` | `(unique, 0x10000170, 8)` | Type cast without changing bit representation |
| 115 | `0x73bf50` | **CAST** | `(unique, 0x10000304, 8)` | `(unique, 0x10000180, 8)` | Type cast without changing bit representation |
| 116 | `0x73bf50` | **CAST** | `(unique, 0x282500, 8)` | `(unique, 0x1000030c, 8)` | Type cast without changing bit representation |
| 117 | `0x73bf54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000314, 8), (register, 0x5020, 4)` | Store value to memory address |
| 118 | `0x73bf54` | **PTRADD** | `(unique, 0x10000190, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x73bf54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000190, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x73bf54` | **CAST** | `(unique, 0x10000314, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 121 | `0x73bf58` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 122 | `0x73bf58` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x73bf58` | **PTRSUB** | `(register, 0x4098, 8)` | `(unique, 0x100001a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x73bf68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 545 | 588 | 43 |
| local_30 | (register, 0x5000, 4) | ? | — | 111 | 507 | 396 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 171 | 508 | 337 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 508 | 508 | 0 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 322 | 561 | 239 |
| pCVar1 | (unique, 0x100002bc, 8) | ? | — | 322 | 627 | 305 |
| pCVar1 | (unique, 0x100002c4, 8) | ? | — | 322 | 628 | 306 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 320 | 565 | 245 |
| pCVar2 | (unique, 0x100002ac, 8) | ? | — | 320 | 625 | 305 |
| pCVar2 | (unique, 0x100002b4, 8) | ? | — | 320 | 626 | 306 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 23 | 551 | 528 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 390 | 586 | 196 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 173 | 390 | 217 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 272 | 390 | 118 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 27 | 555 | 528 |
| pCVar6 | (register, 0x4050, 8) | ? | — | 29 | 556 | 527 |
| fVar7 | (register, 0x5000, 4) | ? | — | 247 | 496 | 249 |
| fVar7 | (register, 0x5000, 4) | ? | — | 171 | 409 | 238 |
| fVar7 | (register, 0x5000, 4) | ? | — | 274 | 409 | 135 |
| fVar8 | (register, 0x5020, 4) | ? | — | 188 | 504 | 316 |
| fVar9 | (register, 0x5040, 4) | ? | — | 182 | 500 | 318 |
| pPed | (register, 0x4008, 8) | ? | — | 549 | 571 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexTurnToFaceEntityOrCoord * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexTurnToFaceEntityOrCoord * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x73bebc | PTRSUB@0x73bed0, PTRSUB@0x73bed0, PTRSUB@0x73bed4 |
| pCVar2 | (unique, 0x3b500, 8) | 0x73bec8 | PTRSUB@0x73becc, PTRSUB@0x73bee4, PTRSUB@0x73bef0 |
| pCVar4 | (register, 0x4040, 8) | 0x73bf28 | PTRADD@0x73bf28, PTRADD@0x73bf38, PTRADD@0x73bf44, PTRADD@0x73bf50, PTRADD@0x73bf50, PT... |
| fVar7 | (register, 0x5000, 4) | 0x73bf28 | FLOAT_NOTEQUAL@0x73bf30, STORE@0x73bf50 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 66

## Decompiler AST

Nodes: 264 | Edges: 263

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73be80 | — |
| block_1 | BlockNode | B1 | 0x73be9c | — |
| block_2 | BlockNode | B2 | 0x73bf20 | — |
| block_3 | BlockNode | B3 | 0x73bea4 | — |
| block_4 | BlockNode | B4 | 0x73bebc | — |
| block_5 | BlockNode | B5 | 0x73bebc | — |
| block_6 | BlockNode | B6 | 0x73bec8 | — |
| block_7 | BlockNode | B7 | 0x73bec8 | — |
| block_8 | BlockNode | B8 | 0x73bf28 | — |
| block_9 | BlockNode | B9 | 0x73bf38 | — |
| block_10 | BlockNode | B10 | 0x73bf44 | — |
| block_11 | BlockNode | B11 | 0x73bf50 | — |
| block_12 | BlockNode | B12 | 0x73bf58 | — |
| stmt_0 | StmtNode | assignment | 0x73be80 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x73be94 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x73be94 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x73be98 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x73be98 | 4 |
| expr_9 | ExprNode | None (ram, 0x73bf18, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | load | 0x73be9c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x73be9c | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x73bea0 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x73bea0 | 8 |
| expr_17 | ExprNode | None (ram, 0x73bf20, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | load | 0x73bea4 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x73bea4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000058, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x73bea4 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000058, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | load | 0x73bea8 | 12 |
| expr_25 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x73bea8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000068, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x73bea8 | 14 |
| expr_29 | ExprNode | (unique, 0x100001b9, 8) (unique, 0x10000068, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x73bea8 | 15 |
| expr_31 | ExprNode | (unique, 0x1000024c, 8) (unique, 0x100001b9, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x73bea8 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000024c, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x73beac | 17 |
| expr_35 | ExprNode | (unique, 0x10000078, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x73beac | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000078, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x73beb0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000088, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x73beb0 | 20 |
| expr_41 | ExprNode | (unique, 0x100001d1, 8) (unique, 0x10000088, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x73beb0 | 21 |
| expr_43 | ExprNode | (unique, 0x1000025c, 8) (unique, 0x100001d1, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x73beb0 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000025c, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x73beb4 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x73beb8 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x73bebc | 25 |
| expr_51 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x73bebc | 26 |
| expr_53 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002bc, 8), (unique, 0x100002c4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x73bebc | 27 |
| expr_55 | ExprNode | (unique, 0x100002bc, 8) (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x73bebc | 28 |
| expr_57 | ExprNode | (unique, 0x100002c4, 8) (unique, 0x100002cc, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x73bebc | 29 |
| expr_59 | ExprNode | (unique, 0x100002cc, 8) (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x73bec0 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x73bec4 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x73bec8 | 32 |
| expr_65 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x73bec8 | 33 |
| expr_67 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002ac, 8), (unique, 0x100002b4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x73bec8 | 34 |
| expr_69 | ExprNode | (unique, 0x100002ac, 8) (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x73bec8 | 35 |
| expr_71 | ExprNode | (unique, 0x100002b4, 8) (unique, 0x100002d4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x73bec8 | 36 |
| expr_73 | ExprNode | (unique, 0x100002d4, 8) (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | load | 0x73becc | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000026c, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x73becc | 38 |
| expr_77 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x73becc | 39 |
| expr_79 | ExprNode | (unique, 0x100001e1, 8) (unique, 0x100000a8, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x73becc | 40 |
| expr_81 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x100001e1, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | load | 0x73bed0 | 41 |
| expr_83 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000274, 8) | — | — |
| stmt_84 | StmtNode | load | 0x73bed0 | 42 |
| expr_85 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x73bed0 | 43 |
| expr_87 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x73bed0 | 44 |
| expr_89 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x73bed0 | 45 |
| expr_91 | ExprNode | (unique, 0x100001e9, 8) (unique, 0x100000b0, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x73bed0 | 46 |
| expr_93 | ExprNode | (unique, 0x100001f1, 8) (unique, 0x100000b8, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x73bed0 | 47 |
| expr_95 | ExprNode | (unique, 0x10000274, 8) (unique, 0x100001e9, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x73bed0 | 48 |
| expr_97 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001f1, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | load | 0x73bed4 | 49 |
| expr_99 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x73bed4 | 50 |
| expr_101 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x73bed4 | 51 |
| expr_103 | ExprNode | (unique, 0x10000201, 8) (unique, 0x100000c8, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x73bed4 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000201, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x73bedc | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_108 | StmtNode | load | 0x73bee4 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x73bee4 | 55 |
| expr_111 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x73bee4 | 56 |
| expr_113 | ExprNode | (unique, 0x10000211, 8) (unique, 0x100000d8, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x73bee4 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000211, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x73bee8 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_118 | StmtNode | load | 0x73bef0 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x73bef0 | 60 |
| expr_121 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x73bef0 | 61 |
| expr_123 | ExprNode | (unique, 0x10000221, 8) (unique, 0x100000e8, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x73bef0 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000221, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x73bef4 | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_128 | StmtNode | call | 0x73befc | 64 |
| expr_129 | ExprNode | None (ram, 0x32b8a0, 8), (register, 0x8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x73befc | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffd0, 4) (register, 0x5000, 4), (const, 0x91, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x73befc | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffd4, 4) (register, 0x5000, 4), (const, 0x91, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x73befc | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffd8, 4) (register, 0x5000, 4), (const, 0x91, 4) | — | — |
| stmt_136 | StmtNode | call | 0x73bf0c | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (ram, 0x328de0, 8), (stack, 0xffffffffffffffd0, 4), (st... | — | — |
| stmt_138 | StmtNode | assignment | 0x73bf0c | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0xab, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x73bf0c | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0xab, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x73bf0c | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xab, 4) | — | — |
| stmt_144 | StmtNode | load | 0x73bf10 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x73bf10 | 73 |
| expr_147 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x73bf10 | 74 |
| expr_149 | ExprNode | (register, 0x4098, 8) (unique, 0x100000f8, 8), (const, 0x10, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x73bf14 | 75 |
| expr_151 | ExprNode | None (ram, 0x73bf28, 1) | — | — |
| stmt_152 | StmtNode | load | 0x73bf20 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x73bf20 | 77 |
| expr_155 | ExprNode | (unique, 0x10000108, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x73bf20 | 78 |
| expr_157 | ExprNode | (register, 0x4098, 8) (unique, 0x10000108, 8), (const, 0x10, 8) | — | — |
| stmt_158 | StmtNode | load | 0x73bf24 | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x73bf24 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6c4, 8) | — | — |
| stmt_162 | StmtNode | load | 0x73bf28 | 81 |
| expr_163 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100002dc, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x73bf28 | 82 |
| expr_165 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x73bf28 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x73bf28 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x73bf28 | 85 |
| expr_171 | ExprNode | (unique, 0x10000128, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x73bf28 | 86 |
| expr_173 | ExprNode | (unique, 0x100002dc, 8) (unique, 0x10000128, 8) | — | — |
| stmt_174 | StmtNode | load | 0x73bf2c | 87 |
| expr_175 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_176 | StmtNode | load | 0x73bf2c | 88 |
| expr_177 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x73bf2c | 89 |
| expr_179 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x73bf2c | 90 |
| expr_181 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x73bf30 | 91 |
| expr_183 | ExprNode | (register, 0x101, 1) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x73bf34 | 92 |
| expr_185 | ExprNode | None (ram, 0x73bf50, 1), (register, 0x101, 1) | — | — |
| stmt_186 | StmtNode | load | 0x73bf38 | 93 |
| expr_187 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x73bf38 | 94 |
| expr_189 | ExprNode | (unique, 0x10000140, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x73bf38 | 95 |
| expr_191 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000140, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x73bf38 | 96 |
| expr_193 | ExprNode | (unique, 0x100002ec, 8) (unique, 0x100002e4, 8), (const, 0x4, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x73bf38 | 97 |
| expr_195 | ExprNode | (unique, 0x100002e4, 8) (unique, 0x10000148, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x73bf38 | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ec, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x73bf3c | 99 |
| expr_199 | ExprNode | (register, 0x101, 1) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x73bf40 | 100 |
| expr_201 | ExprNode | None (ram, 0x73bf50, 1), (register, 0x101, 1) | — | — |
| stmt_202 | StmtNode | load | 0x73bf44 | 101 |
| expr_203 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100002f4, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x73bf44 | 102 |
| expr_205 | ExprNode | (unique, 0x10000158, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x73bf44 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000158, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x73bf44 | 104 |
| expr_209 | ExprNode | (unique, 0x100002f4, 8) (unique, 0xc000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x73bf48 | 105 |
| expr_211 | ExprNode | (register, 0x101, 1) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x73bf4c | 106 |
| expr_213 | ExprNode | None (ram, 0x73bf58, 1), (register, 0x101, 1) | — | — |
| stmt_214 | StmtNode | store | 0x73bf50 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002fc, 8), (register, 0x5000, 4) | — | — |
| stmt_216 | StmtNode | store | 0x73bf50 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x73bf50 | 109 |
| expr_219 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x73bf50 | 110 |
| expr_221 | ExprNode | (unique, 0x10000170, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x73bf50 | 111 |
| expr_223 | ExprNode | (unique, 0x10000178, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x73bf50 | 112 |
| expr_225 | ExprNode | (unique, 0x10000180, 8) (unique, 0x10000178, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x73bf50 | 113 |
| expr_227 | ExprNode | (unique, 0x1000030c, 8) (unique, 0x10000304, 8), (const, 0x4, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x73bf50 | 114 |
| expr_229 | ExprNode | (unique, 0x100002fc, 8) (unique, 0x10000170, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x73bf50 | 115 |
| expr_231 | ExprNode | (unique, 0x10000304, 8) (unique, 0x10000180, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x73bf50 | 116 |
| expr_233 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000030c, 8) | — | — |
| stmt_234 | StmtNode | store | 0x73bf54 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000314, 8), (register, 0x5020, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x73bf54 | 118 |
| expr_237 | ExprNode | (unique, 0x10000190, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x73bf54 | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000190, 8), (const, 0x8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x73bf54 | 120 |
| expr_241 | ExprNode | (unique, 0x10000314, 8) (unique, 0xc000, 8) | — | — |
| stmt_242 | StmtNode | load | 0x73bf58 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x73bf58 | 122 |
| expr_245 | ExprNode | (unique, 0x100001a0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x73bf58 | 123 |
| expr_247 | ExprNode | (register, 0x4098, 8) (unique, 0x100001a0, 8), (const, 0x10, 8) | — | — |
| stmt_248 | StmtNode | return | 0x73bf68 | 124 |
| expr_249 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73be80 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x73be94 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x73be94 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 3 | 0x73be98 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 4 | 0x73be98 | if ((unique, 0x31500, 1)) goto (ram, 0x73bf18, 1) |  | (ram, 0x73bf18, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x73be9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x73be9c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 7 | 0x73bea0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 8 | 0x73bea0 | if ((unique, 0x31600, 1)) goto (ram, 0x73bf20, 1) |  | (ram, 0x73bf20, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x73bea4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x73bea4 | (unique, 0x10000058, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x73bea4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000058, 8), (const, 0x18, 8) | inferred |
| 12 | 0x73bea8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x73bea8 | (unique, 0x10000068, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x73bea8 | (unique, 0x100001b9, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x0, 8)) | (unique, 0x100001b9, 8) | (unique, 0x10000068, 8), (const, 0x0, 8) | inferred |
| 15 | 0x73bea8 | (unique, 0x1000024c, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x0, 8)) | (unique, 0x1000024c, 8) | (unique, 0x100001b9, 8), (const, 0x0, 8) | inferred |
| 16 | 0x73bea8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000024c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000024c, 8), (const, 0x18, 8) | inferred |
| 17 | 0x73beac | (unique, 0x10000078, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 18 | 0x73beac | (unique, 0x23700, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000078, 8), (const, 0x8, 8) | inferred |
| 19 | 0x73beb0 | (unique, 0x10000088, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 20 | 0x73beb0 | (unique, 0x100001d1, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x0, 8)) | (unique, 0x100001d1, 8) | (unique, 0x10000088, 8), (const, 0x0, 8) | inferred |
| 21 | 0x73beb0 | (unique, 0x1000025c, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x0, 8)) | (unique, 0x1000025c, 8) | (unique, 0x100001d1, 8), (const, 0x0, 8) | inferred |
| 22 | 0x73beb0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000025c, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000025c, 8), (const, 0x8, 8) | inferred |
| 23 | 0x73beb4 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 24 | 0x73beb8 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 25 | 0x73bebc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 26 | 0x73bebc | (unique, 0x3b500, 8) = phi((unique, 0x100002bc, 8), (unique, 0x100002c4, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002bc, 8), (unique, 0x100002c4, 8) | inferred |
| 27 | 0x73bebc | (unique, 0x100002bc, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002bc, 8) | (unique, 0x23700, 8) | inferred |
| 28 | 0x73bebc | (unique, 0x100002c4, 8) = copy((unique, 0x100002cc, 8)) | (unique, 0x100002c4, 8) | (unique, 0x100002cc, 8) | inferred |
| 29 | 0x73bebc | (unique, 0x100002cc, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002cc, 8) | (unique, 0x23700, 8) | inferred |
| 30 | 0x73bec0 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 31 | 0x73bec4 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 32 | 0x73bec8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 33 | 0x73bec8 | (unique, 0x3b500, 8) = phi((unique, 0x100002ac, 8), (unique, 0x100002b4, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002ac, 8), (unique, 0x100002b4, 8) | inferred |
| 34 | 0x73bec8 | (unique, 0x100002ac, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002ac, 8) | (unique, 0x23700, 8) | inferred |
| 35 | 0x73bec8 | (unique, 0x100002b4, 8) = copy((unique, 0x100002d4, 8)) | (unique, 0x100002b4, 8) | (unique, 0x100002d4, 8) | inferred |
| 36 | 0x73bec8 | (unique, 0x100002d4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002d4, 8) | (unique, 0x23700, 8) | inferred |
| 37 | 0x73becc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000026c, 8) | exact |
| 38 | 0x73becc | (unique, 0x100000a8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 39 | 0x73becc | (unique, 0x100001e1, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x0, 8)) | (unique, 0x100001e1, 8) | (unique, 0x100000a8, 8), (const, 0x0, 8) | inferred |
| 40 | 0x73becc | (unique, 0x1000026c, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x0, 8)) | (unique, 0x1000026c, 8) | (unique, 0x100001e1, 8), (const, 0x0, 8) | inferred |
| 41 | 0x73bed0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000274, 8) | exact |
| 42 | 0x73bed0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 43 | 0x73bed0 | (unique, 0x100000b0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 44 | 0x73bed0 | (unique, 0x100000b8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 45 | 0x73bed0 | (unique, 0x100001e9, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x0, 8)) | (unique, 0x100001e9, 8) | (unique, 0x100000b0, 8), (const, 0x0, 8) | inferred |
| 46 | 0x73bed0 | (unique, 0x100001f1, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x0, 8)) | (unique, 0x100001f1, 8) | (unique, 0x100000b8, 8), (const, 0x0, 8) | inferred |
| 47 | 0x73bed0 | (unique, 0x10000274, 8) = ptrsub((unique, 0x100001e9, 8), (const, 0x0, 8)) | (unique, 0x10000274, 8) | (unique, 0x100001e9, 8), (const, 0x0, 8) | inferred |
| 48 | 0x73bed0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001f1, 8), (const, 0x4, 8) | inferred |
| 49 | 0x73bed4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x73bed4 | (unique, 0x100000c8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 51 | 0x73bed4 | (unique, 0x10000201, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (unique, 0x100000c8, 8), (const, 0x0, 8) | inferred |
| 52 | 0x73bed4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000201, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000201, 8), (const, 0x8, 8) | inferred |
| 53 | 0x73bedc | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 54 | 0x73bee4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x73bee4 | (unique, 0x100000d8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 56 | 0x73bee4 | (unique, 0x10000211, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x0, 8)) | (unique, 0x10000211, 8) | (unique, 0x100000d8, 8), (const, 0x0, 8) | inferred |
| 57 | 0x73bee4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000211, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000211, 8), (const, 0x4, 8) | inferred |
| 58 | 0x73bee8 | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 59 | 0x73bef0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 60 | 0x73bef0 | (unique, 0x100000e8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 61 | 0x73bef0 | (unique, 0x10000221, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x0, 8)) | (unique, 0x10000221, 8) | (unique, 0x100000e8, 8), (const, 0x0, 8) | inferred |
| 62 | 0x73bef0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000221, 8), (const, 0x8, 8) | inferred |
| 63 | 0x73bef4 | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 64 | 0x73befc | (ram, 0x32b8a0, 8)((register, 0x8, 8)) |  | (ram, 0x32b8a0, 8), (register, 0x8, 8) | inferred |
| 65 | 0x73befc | (stack, 0xffffffffffffffd0, 4) = indirect((register, 0x5000, 4), (const, 0x91, 4)) | (stack, 0xffffffffffffffd0, 4) | (register, 0x5000, 4), (const, 0x91, 4) | inferred |
| 66 | 0x73befc | (stack, 0xffffffffffffffd4, 4) = indirect((register, 0x5000, 4), (const, 0x91, 4)) | (stack, 0xffffffffffffffd4, 4) | (register, 0x5000, 4), (const, 0x91, 4) | inferred |
| 67 | 0x73befc | (stack, 0xffffffffffffffd8, 4) = indirect((register, 0x5000, 4), (const, 0x91, 4)) | (stack, 0xffffffffffffffd8, 4) | (register, 0x5000, 4), (const, 0x91, 4) | inferred |
| 68 | 0x73bf0c | (register, 0x5000, 4) = (ram, 0x328de0, 8)((stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd4, 4), (const, 0x0, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x328de0, 8), (stack, 0xffffffffffffffd0, 4), (stack, 0xfffff... | inferred |
| 69 | 0x73bf0c | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0xab, 4) | inferred |
| 70 | 0x73bf0c | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0xab, 4) | inferred |
| 71 | 0x73bf0c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xab, 4) | inferred |
| 72 | 0x73bf10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 73 | 0x73bf10 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x73bf10 | (register, 0x4098, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x10, 8)) | (register, 0x4098, 8) | (unique, 0x100000f8, 8), (const, 0x10, 8) | inferred |
| 75 | 0x73bf14 | branch((ram, 0x73bf28, 1)) |  | (ram, 0x73bf28, 1) | inferred |
| 76 | 0x73bf20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 77 | 0x73bf20 | (unique, 0x10000108, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x73bf20 | (register, 0x4098, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x10, 8)) | (register, 0x4098, 8) | (unique, 0x10000108, 8), (const, 0x10, 8) | inferred |
| 79 | 0x73bf24 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 80 | 0x73bf24 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c4, 8) | inferred |
| 81 | 0x73bf28 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100002dc, 8) | exact |
| 82 | 0x73bf28 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 83 | 0x73bf28 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 84 | 0x73bf28 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 85 | 0x73bf28 | (unique, 0x10000128, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 86 | 0x73bf28 | (unique, 0x100002dc, 8) = cast((unique, 0x10000128, 8)) | (unique, 0x100002dc, 8) | (unique, 0x10000128, 8) | inferred |
| 87 | 0x73bf2c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 88 | 0x73bf2c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 89 | 0x73bf2c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 90 | 0x73bf2c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 91 | 0x73bf30 | (register, 0x101, 1) = float_notequal((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x101, 1) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 92 | 0x73bf34 | if ((register, 0x101, 1)) goto (ram, 0x73bf50, 1) |  | (ram, 0x73bf50, 1), (register, 0x101, 1) | inferred |
| 93 | 0x73bf38 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 94 | 0x73bf38 | (unique, 0x10000140, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000140, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 95 | 0x73bf38 | (unique, 0x10000148, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (unique, 0x10000140, 8), (const, 0x0, 8) | inferred |
| 96 | 0x73bf38 | (unique, 0x100002ec, 8) = (unique, 0x100002e4, 8) + (const, 0x4, 8) | (unique, 0x100002ec, 8) | (unique, 0x100002e4, 8), (const, 0x4, 8) | exact |
| 97 | 0x73bf38 | (unique, 0x100002e4, 8) = cast((unique, 0x10000148, 8)) | (unique, 0x100002e4, 8) | (unique, 0x10000148, 8) | inferred |
| 98 | 0x73bf38 | (unique, 0xc000, 8) = cast((unique, 0x100002ec, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ec, 8) | inferred |
| 99 | 0x73bf3c | (register, 0x101, 1) = float_notequal((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x101, 1) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 100 | 0x73bf40 | if ((register, 0x101, 1)) goto (ram, 0x73bf50, 1) |  | (ram, 0x73bf50, 1), (register, 0x101, 1) | inferred |
| 101 | 0x73bf44 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100002f4, 8) | exact |
| 102 | 0x73bf44 | (unique, 0x10000158, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000158, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 103 | 0x73bf44 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000158, 8), (const, 0x8, 8) | inferred |
| 104 | 0x73bf44 | (unique, 0x100002f4, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100002f4, 8) | (unique, 0xc000, 8) | inferred |
| 105 | 0x73bf48 | (register, 0x101, 1) = float_notequal((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 106 | 0x73bf4c | if ((register, 0x101, 1)) goto (ram, 0x73bf58, 1) |  | (ram, 0x73bf58, 1), (register, 0x101, 1) | inferred |
| 107 | 0x73bf50 | *((unique, 0x100002fc, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100002fc, 8), (register, 0x5000, 4) | exact |
| 108 | 0x73bf50 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 109 | 0x73bf50 | (unique, 0xef00, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 110 | 0x73bf50 | (unique, 0x10000170, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 111 | 0x73bf50 | (unique, 0x10000178, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000178, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 112 | 0x73bf50 | (unique, 0x10000180, 8) = ptrsub((unique, 0x10000178, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (unique, 0x10000178, 8), (const, 0x0, 8) | inferred |
| 113 | 0x73bf50 | (unique, 0x1000030c, 8) = (unique, 0x10000304, 8) + (const, 0x4, 8) | (unique, 0x1000030c, 8) | (unique, 0x10000304, 8), (const, 0x4, 8) | exact |
| 114 | 0x73bf50 | (unique, 0x100002fc, 8) = cast((unique, 0x10000170, 8)) | (unique, 0x100002fc, 8) | (unique, 0x10000170, 8) | inferred |
| 115 | 0x73bf50 | (unique, 0x10000304, 8) = cast((unique, 0x10000180, 8)) | (unique, 0x10000304, 8) | (unique, 0x10000180, 8) | inferred |
| 116 | 0x73bf50 | (unique, 0x282500, 8) = cast((unique, 0x1000030c, 8)) | (unique, 0x282500, 8) | (unique, 0x1000030c, 8) | inferred |
| 117 | 0x73bf54 | *((unique, 0x10000314, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000314, 8), (register, 0x5020, 4) | exact |
| 118 | 0x73bf54 | (unique, 0x10000190, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000190, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 119 | 0x73bf54 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000190, 8), (const, 0x8, 8) | inferred |
| 120 | 0x73bf54 | (unique, 0x10000314, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000314, 8) | (unique, 0xc000, 8) | inferred |
| 121 | 0x73bf58 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 122 | 0x73bf58 | (unique, 0x100001a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 123 | 0x73bf58 | (register, 0x4098, 8) = ptrsub((unique, 0x100001a0, 8), (const, 0x10, 8)) | (register, 0x4098, 8) | (unique, 0x100001a0, 8), (const, 0x10, 8) | inferred |
| 124 | 0x73bf68 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined4 | local | 0 | 0 | 0 |
| -44 | local_2c | undefined4 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x73be80\n0x73be98"]
    BB1["Block 1\n0x73be9c\n0x73bea0"]
    BB2["Block 2\n0x73bf20\n0x73bf24"]
    BB3["Block 3\n0x73bea4\n0x73bebc"]
    BB4["Block 4\n0x73bebc\n0x73bebc"]
    BB5["Block 5\n0x73bebc\n0x73bec8"]
    BB6["Block 6\n0x73bec8\n0x73bec8"]
    BB7["Block 7\n0x73bec8\n0x73bf14"]
    BB8["Block 8\n0x73bf28\n0x73bf34"]
    BB9["Block 9\n0x73bf38\n0x73bf40"]
    BB10["Block 10\n0x73bf44\n0x73bf4c"]
    BB11["Block 11\n0x73bf50\n0x73bf54"]
    BB12["Block 12\n0x73bf58\n0x73bf68"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB8
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73be80 | 0x73be98 | 0 | 2 |
| 1 | 0x73be9c | 0x73bea0 | 1 | 2 |
| 2 | 0x73bf20 | 0x73bf24 | 1 | 1 |
| 3 | 0x73bea4 | 0x73bebc | 1 | 2 |
| 4 | 0x73bebc | 0x73bebc | 1 | 1 |
| 5 | 0x73bebc | 0x73bec8 | 2 | 2 |
| 6 | 0x73bec8 | 0x73bec8 | 1 | 1 |
| 7 | 0x73bec8 | 0x73bf14 | 2 | 1 |
| 8 | 0x73bf28 | 0x73bf34 | 2 | 2 |
| 9 | 0x73bf38 | 0x73bf40 | 1 | 2 |
| 10 | 0x73bf44 | 0x73bf4c | 1 | 2 |
| 11 | 0x73bf50 | 0x73bf54 | 3 | 1 |
| 12 | 0x73bf58 | 0x73bf68 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x73be80\n0x73be9b"]
    BB1["Block 1\n0x73be9c\n0x73bea3"]
    BB2["Block 2\n0x73bea4\n0x73bf17"]
    BB3["Block 3\n0x73bf18\n0x73bf1f"]
    BB4["Block 4\n0x73bf20\n0x73bf27"]
    BB5["Block 5\n0x73bf28\n0x73bf37"]
    BB6["Block 6\n0x73bf38\n0x73bf43"]
    BB7["Block 7\n0x73bf44\n0x73bf4f"]
    BB8["Block 8\n0x73bf50\n0x73bf57"]
    BB9["Block 9\n0x73bf58\n0x73bf6b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"UNCONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73be80 | 0x73be9b | 7 |
| 1 | 0x73be9c | 0x73bea3 | 2 |
| 2 | 0x73bea4 | 0x73bf17 | 29 |
| 3 | 0x73bf18 | 0x73bf1f | 2 |
| 4 | 0x73bf20 | 0x73bf27 | 2 |
| 5 | 0x73bf28 | 0x73bf37 | 4 |
| 6 | 0x73bf38 | 0x73bf43 | 3 |
| 7 | 0x73bf44 | 0x73bf4f | 3 |
| 8 | 0x73bf50 | 0x73bf57 | 2 |
| 9 | 0x73bf58 | 0x73bf6b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexTurnToFaceEntityOrCoord * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x328de0, 8) |
| global_write | addr: (unique, 0x100002fc, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x10000314, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    Normalise_callee["Normalise"]
    ControlSubTask -->|"call"| Normalise_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    ControlSubTask -->|"call"| GetRadianAngleBetweenPoints_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Normalise` | `CVector` | `0x32b8a0` | `0x73befc` | No | Yes | Normalise |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x73bf0c` | No | Yes | GetRadianAngleBetweenPoints |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882d48` | — | — | INDIRECTION | No | Yes |
| `0x8fb318` | — | — | DATA | No | Yes |
| `0x939690` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexTurnToFaceEntityOrCoord`

```mermaid
classDiagram
    class CTaskComplexTurnToFaceEntityOrCoord {
        CTaskComplex super_CTaskComplex
        CEntity * m_pEntity
        bool m_bFacingEntity
        CVector m_vTarget
        float m_fHeadingChangeRateFrac
        CTaskComplexTurnToFaceEntityOrCoord()
        CreateTask()
        CTaskComplexTurnToFaceEntityOrCoord()
        CreateTask()
        CTaskComplexTurnToFaceEntityOrCoord()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939620`
