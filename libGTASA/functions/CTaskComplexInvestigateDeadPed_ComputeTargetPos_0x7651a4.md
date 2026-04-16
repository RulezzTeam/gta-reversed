# Function: `ComputeTargetPos`

> **Qualified Name:** `CTaskComplexInvestigateDeadPed::ComputeTargetPos`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7651a4` |
| **Signature** | `void ComputeTargetPos(CTaskComplexInvestigateDeadPed * this, CPed * pPed, CVector * vTargetPos)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexInvestigateDeadPed` |
| **Class** | `CTaskComplexInvestigateDeadPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x7651a4` .. `0x765257` |

## Function Metadata

**Comment:**

TaskThreatResponse.cpp:52
DWARF DIE: 1088ff7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputeTargetPos(CTaskComplexInvestigateDeadPed * this, CPed * pPed, CVector * vTargetPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7651a4
 * Qualified namespace: CTaskComplexInvestigateDeadPed
 * Class / struct (namespace): CTaskComplexInvestigateDeadPed
 * Signature: void ComputeTargetPos(CTaskComplexInvestigateDeadPed * this, CPed * pPed, CVector * vTargetPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * TYPE: CTaskComplexInvestigateDeadPed * | CTaskComplexInvestigateDeadPed
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: CVector * | CVector
 * TYPE: CPed * | CPed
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskThreatResponse.cpp:52
   DWARF DIE: 1088ff7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputeTargetPos(CTaskComplexInvestigateDeadPed * this, CPed *
   pPed, CVector * vTargetPos) */

void __thiscall
CTaskComplexInvestigateDeadPed::ComputeTargetPos
          (CTaskComplexInvestigateDeadPed *this,CPed *pPed,CVector *vTargetPos)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CMatrix *pCVar3;
  CMatrix *pCVar4;
  float fVar5;
  float fVar6;
  CVector local_30;
  
                    /* Unresolved local var: CVector vec@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar3 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar4 = (this->m_pDeadPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar3 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar3->tx;
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  pCVar1 = &(this->m_pDeadPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar4 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar4->tx;
  }
  local_30.super_RwV3d.z = 0.0;
  local_30.super_RwV3d.x = (pCVar2->m_translate).super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x
  ;
  local_30.super_RwV3d.y = (pCVar2->m_translate).super_RwV3d.y - (pCVar1->m_translate).super_RwV3d.y
  ;
  CVector::Normalise(&local_30);
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar3 = (this->m_pDeadPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar2 = &(this->m_pDeadPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar3 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar3->tx;
  }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  fVar5 = (pCVar2->m_translate).super_RwV3d.y;
  fVar6 = (pCVar2->m_translate).super_RwV3d.z;
  (vTargetPos->super_RwV3d).x = (pCVar2->m_translate).super_RwV3d.x + local_30.super_RwV3d.x * 2.0;
  (vTargetPos->super_RwV3d).y = fVar5 + local_30.super_RwV3d.y * 2.0;
  (vTargetPos->super_RwV3d).z = fVar6 + local_30.super_RwV3d.z * 2.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7651a4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7651b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x7651b8` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7651b8` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(unique, 0x10000034, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7651b8` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(unique, 0x1000013c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7651b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000020c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7651bc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x7651bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7651c0` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7651c0` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7651c0` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(unique, 0x1000014c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7651c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000021c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7651c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7651cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x7651d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x7651d0` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7651d0` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(unique, 0x10000064, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7651d0` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(unique, 0x1000015c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7651d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000022c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7651d4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x7651d4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002f4, 8), (unique, 0x100002fc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x7651d4` | **COPY** | `(unique, 0x100002f4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 22 | `0x7651d4` | **COPY** | `(unique, 0x100002fc, 8)` | `(unique, 0x10000304, 8)` | Direct copy/assignment of a value |
| 23 | `0x7651d4` | **CAST** | `(unique, 0x10000304, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 24 | `0x7651d8` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7651d8` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(unique, 0x10000074, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7651d8` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(unique, 0x1000016c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7651d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000023c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7651dc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000024c, 8)` | Load value from memory address |
| 29 | `0x7651dc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 30 | `0x7651dc` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7651dc` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7651dc` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(unique, 0x10000084, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7651dc` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(unique, 0x1000008c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7651dc` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(unique, 0x1000017c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7651dc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000184, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7651e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7651e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x7651e8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x7651e8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002e4, 8), (unique, 0x100002ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x7651e8` | **COPY** | `(unique, 0x100002e4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 41 | `0x7651e8` | **COPY** | `(unique, 0x100002ec, 8)` | `(unique, 0x1000030c, 8)` | Direct copy/assignment of a value |
| 42 | `0x7651e8` | **CAST** | `(unique, 0x1000030c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 43 | `0x7651ec` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000025c, 8)` | Load value from memory address |
| 44 | `0x7651ec` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 45 | `0x7651ec` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7651ec` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7651ec` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(unique, 0x100000a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7651ec` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(unique, 0x100000ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7651ec` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(unique, 0x10000194, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7651ec` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000019c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7651f4` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 52 | `0x7651f8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 53 | `0x7651fc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 54 | `0x765204` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x8, 8)` | Direct function call |
| 55 | `0x765204` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x5000, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x765204` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x5020, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x765204` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x765208` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x765208` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x765218` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x765218` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x765218` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(unique, 0x100000c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x765218` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(unique, 0x100001ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x765218` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000026c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x76521c` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x76521c` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(unique, 0x100000d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x76521c` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(unique, 0x100001bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x76521c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000027c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x765220` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x765224` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 71 | `0x765228` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x765228` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002d4, 8), (unique, 0x100002dc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x765228` | **COPY** | `(unique, 0x100002d4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 74 | `0x765228` | **COPY** | `(unique, 0x100002dc, 8)` | `(unique, 0x10000314, 8)` | Direct copy/assignment of a value |
| 75 | `0x765228` | **CAST** | `(unique, 0x10000314, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 76 | `0x76522c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000028c, 8)` | Load value from memory address |
| 77 | `0x76522c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 78 | `0x76522c` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x76522c` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x76522c` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(unique, 0x100000ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x76522c` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(unique, 0x100000f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x76522c` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(unique, 0x100001cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x76522c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001d4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x765230` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 85 | `0x765230` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x765230` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(unique, 0x10000104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x765230` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001e4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x765234` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 89 | `0x765234` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 90 | `0x765238` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 91 | `0x765238` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 92 | `0x76523c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 93 | `0x76523c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 94 | `0x765240` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f4, 8), (register, 0x5000, 4)` | Store value to memory address |
| 95 | `0x765240` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 96 | `0x765240` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x765240` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x765240` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(unique, 0x10000114, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x765240` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000011c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x765244` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 101 | `0x765244` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x765244` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000012c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x765254` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 307 | 322 | 15 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 238 | 316 | 78 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 236 | 331 | 95 |
| pCVar2 | (unique, 0x100002d4, 8) | ? | — | 236 | 389 | 153 |
| pCVar2 | (unique, 0x100002dc, 8) | ? | — | 236 | 390 | 154 |
| pCVar2 | (unique, 0x100002f4, 8) | ? | — | 238 | 393 | 155 |
| pCVar2 | (unique, 0x100002fc, 8) | ? | — | 238 | 394 | 156 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 237 | 320 | 83 |
| pCVar1 | (unique, 0x100002e4, 8) | ? | — | 237 | 391 | 154 |
| pCVar1 | (unique, 0x100002ec, 8) | ? | — | 237 | 392 | 155 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 196 | 206 | 10 |
| fVar5 | (register, 0x5080, 4) | ? | — | 190 | 204 | 14 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 51 | 318 | 267 |
| vTargetPos | (register, 0x4010, 8) | ? | — | 333 | 336 | 3 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 22 | 310 | 288 |
| pCVar3 | (register, 0x4048, 8) | ? | — | 154 | 327 | 173 |
| pPed | (register, 0x4008, 8) | ? | — | 305 | 308 | 3 |
| local_30 | (register, 0x5000, 4) | ? | — | 112 | 294 | 182 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 201 | 294 | 93 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexInvestigateDeadPed * | 1 |
| vTargetPos | CVector * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | 0x7651d4 | PTRSUB@0x7651dc, PTRSUB@0x7651dc |
| pCVar2 | (unique, 0x3b500, 8) | 0x765228 | PTRSUB@0x76522c, PTRSUB@0x76522c, PTRSUB@0x765230 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7651e8 | PTRSUB@0x7651ec, PTRSUB@0x7651ec |

### SSA Def-Use Graph

Nodes: 19 | Edges: 46

## Decompiler AST

Nodes: 216 | Edges: 215

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7651a4 | — |
| block_1 | BlockNode | B1 | 0x7651d4 | — |
| block_2 | BlockNode | B2 | 0x7651d4 | — |
| block_3 | BlockNode | B3 | 0x7651e8 | — |
| block_4 | BlockNode | B4 | 0x7651e8 | — |
| block_5 | BlockNode | B5 | 0x765228 | — |
| block_6 | BlockNode | B6 | 0x765228 | — |
| stmt_0 | StmtNode | assignment | 0x7651a4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7651b8 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7651b8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000034, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7651b8 | 3 |
| expr_7 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x10000034, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7651b8 | 4 |
| expr_9 | ExprNode | (unique, 0x1000020c, 8) (unique, 0x1000013c, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7651b8 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000020c, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | load | 0x7651bc | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7651bc | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7651c0 | 8 |
| expr_17 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7651c0 | 9 |
| expr_19 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7651c0 | 10 |
| expr_21 | ExprNode | (unique, 0x1000021c, 8) (unique, 0x1000014c, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7651c0 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000021c, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7651c8 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7651cc | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | load | 0x7651d0 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7651d0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000064, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7651d0 | 16 |
| expr_33 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x10000064, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7651d0 | 17 |
| expr_35 | ExprNode | (unique, 0x1000022c, 8) (unique, 0x1000015c, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7651d0 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000022c, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x7651d4 | 19 |
| expr_39 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x7651d4 | 20 |
| expr_41 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002f4, 8), (unique, 0x100002fc, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7651d4 | 21 |
| expr_43 | ExprNode | (unique, 0x100002f4, 8) (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7651d4 | 22 |
| expr_45 | ExprNode | (unique, 0x100002fc, 8) (unique, 0x10000304, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7651d4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000304, 8) (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7651d8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000074, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7651d8 | 25 |
| expr_51 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x10000074, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7651d8 | 26 |
| expr_53 | ExprNode | (unique, 0x1000023c, 8) (unique, 0x1000016c, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7651d8 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000023c, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | load | 0x7651dc | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000024c, 8) | — | — |
| stmt_58 | StmtNode | load | 0x7651dc | 29 |
| expr_59 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7651dc | 30 |
| expr_61 | ExprNode | (unique, 0x10000084, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7651dc | 31 |
| expr_63 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7651dc | 32 |
| expr_65 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x10000084, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7651dc | 33 |
| expr_67 | ExprNode | (unique, 0x10000184, 8) (unique, 0x1000008c, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7651dc | 34 |
| expr_69 | ExprNode | (unique, 0x1000024c, 8) (unique, 0x1000017c, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7651dc | 35 |
| expr_71 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000184, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7651e0 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7651e4 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x7651e8 | 38 |
| expr_77 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x7651e8 | 39 |
| expr_79 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002e4, 8), (unique, 0x100002ec, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7651e8 | 40 |
| expr_81 | ExprNode | (unique, 0x100002e4, 8) (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7651e8 | 41 |
| expr_83 | ExprNode | (unique, 0x100002ec, 8) (unique, 0x1000030c, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7651e8 | 42 |
| expr_85 | ExprNode | (unique, 0x1000030c, 8) (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | load | 0x7651ec | 43 |
| expr_87 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000025c, 8) | — | — |
| stmt_88 | StmtNode | load | 0x7651ec | 44 |
| expr_89 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7651ec | 45 |
| expr_91 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7651ec | 46 |
| expr_93 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7651ec | 47 |
| expr_95 | ExprNode | (unique, 0x10000194, 8) (unique, 0x100000a4, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7651ec | 48 |
| expr_97 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x100000ac, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7651ec | 49 |
| expr_99 | ExprNode | (unique, 0x1000025c, 8) (unique, 0x10000194, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7651ec | 50 |
| expr_101 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000019c, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7651f4 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7651f8 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7651fc | 53 |
| expr_107 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_108 | StmtNode | call | 0x765204 | 54 |
| expr_109 | ExprNode | None (ram, 0x32b8a0, 8), (register, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x765204 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffd0, 4) (register, 0x5000, 4), (const, 0x7f, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x765204 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffd4, 4) (register, 0x5020, 4), (const, 0x7f, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x765204 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x7f, 4) | — | — |
| stmt_116 | StmtNode | load | 0x765208 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x765208 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_120 | StmtNode | load | 0x765218 | 60 |
| expr_121 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x765218 | 61 |
| expr_123 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x765218 | 62 |
| expr_125 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x100000c4, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x765218 | 63 |
| expr_127 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x100001ac, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x765218 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000026c, 8), (const, 0x18, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x76521c | 65 |
| expr_131 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x76521c | 66 |
| expr_133 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x100000d4, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x76521c | 67 |
| expr_135 | ExprNode | (unique, 0x1000027c, 8) (unique, 0x100001bc, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x76521c | 68 |
| expr_137 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000027c, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x765220 | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x765224 | 70 |
| expr_141 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x765228 | 71 |
| expr_143 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x765228 | 72 |
| expr_145 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002d4, 8), (unique, 0x100002dc, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x765228 | 73 |
| expr_147 | ExprNode | (unique, 0x100002d4, 8) (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x765228 | 74 |
| expr_149 | ExprNode | (unique, 0x100002dc, 8) (unique, 0x10000314, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x765228 | 75 |
| expr_151 | ExprNode | (unique, 0x10000314, 8) (unique, 0x23700, 8) | — | — |
| stmt_152 | StmtNode | load | 0x76522c | 76 |
| expr_153 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000028c, 8) | — | — |
| stmt_154 | StmtNode | load | 0x76522c | 77 |
| expr_155 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x76522c | 78 |
| expr_157 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x76522c | 79 |
| expr_159 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x76522c | 80 |
| expr_161 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x100000ec, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x76522c | 81 |
| expr_163 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x100000f4, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x76522c | 82 |
| expr_165 | ExprNode | (unique, 0x1000028c, 8) (unique, 0x100001cc, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x76522c | 83 |
| expr_167 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001d4, 8), (const, 0x4, 8) | — | — |
| stmt_168 | StmtNode | load | 0x765230 | 84 |
| expr_169 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x765230 | 85 |
| expr_171 | ExprNode | (unique, 0x10000104, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x765230 | 86 |
| expr_173 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x10000104, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x765230 | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e4, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x765234 | 88 |
| expr_177 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x40000000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x765234 | 89 |
| expr_179 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x765238 | 90 |
| expr_181 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x40000000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x765238 | 91 |
| expr_183 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x76523c | 92 |
| expr_185 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x40000000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x76523c | 93 |
| expr_187 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_188 | StmtNode | store | 0x765240 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f4, 8), (register, 0x5000, 4) | — | — |
| stmt_190 | StmtNode | store | 0x765240 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x765240 | 96 |
| expr_193 | ExprNode | (unique, 0x10000114, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x765240 | 97 |
| expr_195 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x765240 | 98 |
| expr_197 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x10000114, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x765240 | 99 |
| expr_199 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000011c, 8), (const, 0x4, 8) | — | — |
| stmt_200 | StmtNode | store | 0x765244 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x765244 | 101 |
| expr_203 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x765244 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012c, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | return | 0x765254 | 103 |
| expr_207 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7651a4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x7651b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x7651b8 | (unique, 0x10000034, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7651b8 | (unique, 0x1000013c, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (unique, 0x10000034, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7651b8 | (unique, 0x1000020c, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x0, 8)) | (unique, 0x1000020c, 8) | (unique, 0x1000013c, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7651b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000020c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000020c, 8), (const, 0x18, 8) | inferred |
| 6 | 0x7651bc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x7651bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 8 | 0x7651c0 | (unique, 0x1000004c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7651c0 | (unique, 0x1000014c, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7651c0 | (unique, 0x1000021c, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x0, 8)) | (unique, 0x1000021c, 8) | (unique, 0x1000014c, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7651c0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000021c, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000021c, 8), (const, 0x8, 8) | inferred |
| 12 | 0x7651c8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 13 | 0x7651cc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7651d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x7651d0 | (unique, 0x10000064, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7651d0 | (unique, 0x1000015c, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (unique, 0x10000064, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7651d0 | (unique, 0x1000022c, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x0, 8)) | (unique, 0x1000022c, 8) | (unique, 0x1000015c, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7651d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000022c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000022c, 8), (const, 0x18, 8) | inferred |
| 19 | 0x7651d4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 20 | 0x7651d4 | (unique, 0x3b500, 8) = phi((unique, 0x100002f4, 8), (unique, 0x100002fc, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002f4, 8), (unique, 0x100002fc, 8) | inferred |
| 21 | 0x7651d4 | (unique, 0x100002f4, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002f4, 8) | (unique, 0x23700, 8) | inferred |
| 22 | 0x7651d4 | (unique, 0x100002fc, 8) = copy((unique, 0x10000304, 8)) | (unique, 0x100002fc, 8) | (unique, 0x10000304, 8) | inferred |
| 23 | 0x7651d4 | (unique, 0x10000304, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000304, 8) | (unique, 0x23700, 8) | inferred |
| 24 | 0x7651d8 | (unique, 0x10000074, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7651d8 | (unique, 0x1000016c, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x0, 8)) | (unique, 0x1000016c, 8) | (unique, 0x10000074, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7651d8 | (unique, 0x1000023c, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x0, 8)) | (unique, 0x1000023c, 8) | (unique, 0x1000016c, 8), (const, 0x0, 8) | inferred |
| 27 | 0x7651d8 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000023c, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000023c, 8), (const, 0x8, 8) | inferred |
| 28 | 0x7651dc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000024c, 8) | exact |
| 29 | 0x7651dc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 30 | 0x7651dc | (unique, 0x10000084, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7651dc | (unique, 0x1000008c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 32 | 0x7651dc | (unique, 0x1000017c, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x0, 8)) | (unique, 0x1000017c, 8) | (unique, 0x10000084, 8), (const, 0x0, 8) | inferred |
| 33 | 0x7651dc | (unique, 0x10000184, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (unique, 0x1000008c, 8), (const, 0x0, 8) | inferred |
| 34 | 0x7651dc | (unique, 0x1000024c, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0x0, 8)) | (unique, 0x1000024c, 8) | (unique, 0x1000017c, 8), (const, 0x0, 8) | inferred |
| 35 | 0x7651dc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000184, 8), (const, 0x4, 8) | inferred |
| 36 | 0x7651e0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 37 | 0x7651e4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 38 | 0x7651e8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 39 | 0x7651e8 | (unique, 0x3b500, 8) = phi((unique, 0x100002e4, 8), (unique, 0x100002ec, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002e4, 8), (unique, 0x100002ec, 8) | inferred |
| 40 | 0x7651e8 | (unique, 0x100002e4, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002e4, 8) | (unique, 0x23700, 8) | inferred |
| 41 | 0x7651e8 | (unique, 0x100002ec, 8) = copy((unique, 0x1000030c, 8)) | (unique, 0x100002ec, 8) | (unique, 0x1000030c, 8) | inferred |
| 42 | 0x7651e8 | (unique, 0x1000030c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000030c, 8) | (unique, 0x23700, 8) | inferred |
| 43 | 0x7651ec | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000025c, 8) | exact |
| 44 | 0x7651ec | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 45 | 0x7651ec | (unique, 0x100000a4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 46 | 0x7651ec | (unique, 0x100000ac, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 47 | 0x7651ec | (unique, 0x10000194, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (unique, 0x100000a4, 8), (const, 0x0, 8) | inferred |
| 48 | 0x7651ec | (unique, 0x1000019c, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (unique, 0x100000ac, 8), (const, 0x0, 8) | inferred |
| 49 | 0x7651ec | (unique, 0x1000025c, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x0, 8)) | (unique, 0x1000025c, 8) | (unique, 0x10000194, 8), (const, 0x0, 8) | inferred |
| 50 | 0x7651ec | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000019c, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000019c, 8), (const, 0x4, 8) | inferred |
| 51 | 0x7651f4 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 52 | 0x7651f8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 53 | 0x7651fc | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 54 | 0x765204 | (ram, 0x32b8a0, 8)((register, 0x8, 8)) |  | (ram, 0x32b8a0, 8), (register, 0x8, 8) | inferred |
| 55 | 0x765204 | (stack, 0xffffffffffffffd0, 4) = indirect((register, 0x5000, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffffd0, 4) | (register, 0x5000, 4), (const, 0x7f, 4) | inferred |
| 56 | 0x765204 | (stack, 0xffffffffffffffd4, 4) = indirect((register, 0x5020, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffffd4, 4) | (register, 0x5020, 4), (const, 0x7f, 4) | inferred |
| 57 | 0x765204 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x7f, 4) | inferred |
| 58 | 0x765208 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x765208 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 60 | 0x765218 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x765218 | (unique, 0x100000c4, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 62 | 0x765218 | (unique, 0x100001ac, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x0, 8)) | (unique, 0x100001ac, 8) | (unique, 0x100000c4, 8), (const, 0x0, 8) | inferred |
| 63 | 0x765218 | (unique, 0x1000026c, 8) = ptrsub((unique, 0x100001ac, 8), (const, 0x0, 8)) | (unique, 0x1000026c, 8) | (unique, 0x100001ac, 8), (const, 0x0, 8) | inferred |
| 64 | 0x765218 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000026c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000026c, 8), (const, 0x18, 8) | inferred |
| 65 | 0x76521c | (unique, 0x100000d4, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 66 | 0x76521c | (unique, 0x100001bc, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (unique, 0x100000d4, 8), (const, 0x0, 8) | inferred |
| 67 | 0x76521c | (unique, 0x1000027c, 8) = ptrsub((unique, 0x100001bc, 8), (const, 0x0, 8)) | (unique, 0x1000027c, 8) | (unique, 0x100001bc, 8), (const, 0x0, 8) | inferred |
| 68 | 0x76521c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000027c, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000027c, 8), (const, 0x8, 8) | inferred |
| 69 | 0x765220 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 70 | 0x765224 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 71 | 0x765228 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 72 | 0x765228 | (unique, 0x3b500, 8) = phi((unique, 0x100002d4, 8), (unique, 0x100002dc, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002d4, 8), (unique, 0x100002dc, 8) | inferred |
| 73 | 0x765228 | (unique, 0x100002d4, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002d4, 8) | (unique, 0x23700, 8) | inferred |
| 74 | 0x765228 | (unique, 0x100002dc, 8) = copy((unique, 0x10000314, 8)) | (unique, 0x100002dc, 8) | (unique, 0x10000314, 8) | inferred |
| 75 | 0x765228 | (unique, 0x10000314, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000314, 8) | (unique, 0x23700, 8) | inferred |
| 76 | 0x76522c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000028c, 8) | exact |
| 77 | 0x76522c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 78 | 0x76522c | (unique, 0x100000ec, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 79 | 0x76522c | (unique, 0x100000f4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 80 | 0x76522c | (unique, 0x100001cc, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x0, 8)) | (unique, 0x100001cc, 8) | (unique, 0x100000ec, 8), (const, 0x0, 8) | inferred |
| 81 | 0x76522c | (unique, 0x100001d4, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x0, 8)) | (unique, 0x100001d4, 8) | (unique, 0x100000f4, 8), (const, 0x0, 8) | inferred |
| 82 | 0x76522c | (unique, 0x1000028c, 8) = ptrsub((unique, 0x100001cc, 8), (const, 0x0, 8)) | (unique, 0x1000028c, 8) | (unique, 0x100001cc, 8), (const, 0x0, 8) | inferred |
| 83 | 0x76522c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001d4, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001d4, 8), (const, 0x4, 8) | inferred |
| 84 | 0x765230 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 85 | 0x765230 | (unique, 0x10000104, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 86 | 0x765230 | (unique, 0x100001e4, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x0, 8)) | (unique, 0x100001e4, 8) | (unique, 0x10000104, 8), (const, 0x0, 8) | inferred |
| 87 | 0x765230 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001e4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e4, 8), (const, 0x8, 8) | inferred |
| 88 | 0x765234 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffd0, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x40000000, 4) | inferred |
| 89 | 0x765234 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 90 | 0x765238 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffd4, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x40000000, 4) | inferred |
| 91 | 0x765238 | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 92 | 0x76523c | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffd8, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x40000000, 4) | inferred |
| 93 | 0x76523c | (register, 0x5040, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 94 | 0x765240 | *((unique, 0x100001f4, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001f4, 8), (register, 0x5000, 4) | exact |
| 95 | 0x765240 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 96 | 0x765240 | (unique, 0x10000114, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 97 | 0x765240 | (unique, 0x1000011c, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 98 | 0x765240 | (unique, 0x100001f4, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x0, 8)) | (unique, 0x100001f4, 8) | (unique, 0x10000114, 8), (const, 0x0, 8) | inferred |
| 99 | 0x765240 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000011c, 8), (const, 0x4, 8) | inferred |
| 100 | 0x765244 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 101 | 0x765244 | (unique, 0x1000012c, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 102 | 0x765244 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012c, 8), (const, 0x8, 8) | inferred |
| 103 | 0x765254 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined4 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x7651a4\n0x7651d4"]
    BB1["Block 1\n0x7651d4\n0x7651d4"]
    BB2["Block 2\n0x7651d4\n0x7651e8"]
    BB3["Block 3\n0x7651e8\n0x7651e8"]
    BB4["Block 4\n0x7651e8\n0x765228"]
    BB5["Block 5\n0x765228\n0x765228"]
    BB6["Block 6\n0x765228\n0x765254"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7651a4 | 0x7651d4 | 0 | 2 |
| 1 | 0x7651d4 | 0x7651d4 | 1 | 1 |
| 2 | 0x7651d4 | 0x7651e8 | 2 | 2 |
| 3 | 0x7651e8 | 0x7651e8 | 1 | 1 |
| 4 | 0x7651e8 | 0x765228 | 2 | 2 |
| 5 | 0x765228 | 0x765228 | 1 | 1 |
| 6 | 0x765228 | 0x765254 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7651a4\n0x765257"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7651a4 | 0x765257 | 45 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexInvestigateDeadPed * |
| parameter | vTargetPos | CVector * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| global_write | addr: (unique, 0x100001f4, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeTargetPos["ComputeTargetPos"]
    Normalise_callee["Normalise"]
    ComputeTargetPos -->|"call"| Normalise_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Normalise` | `CVector` | `0x32b8a0` | `0x765204` | No | Yes | Normalise |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884360` | — | — | INDIRECTION | No | Yes |
| `0x901058` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexInvestigateDeadPed`

```mermaid
classDiagram
    class CTaskComplexInvestigateDeadPed {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexInvestigateDeadPed()
        CTaskComplexInvestigateDeadPed()
        virtual ~CTaskComplexInvestigateDeadPed()
        virtual ~CTaskComplexInvestigateDeadPed()
        ComputeTargetPos()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b6d8`
