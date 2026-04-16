# Function: `CalculateSearchPositionAndRanges`

> **Qualified Name:** `CTaskComplexDestroyCarMelee::CalculateSearchPositionAndRanges`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ea5c4` |
| **Signature** | `void CalculateSearchPositionAndRanges(CTaskComplexDestroyCarMelee * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexDestroyCarMelee` |
| **Class** | `CTaskComplexDestroyCarMelee` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x6ea5c4` .. `0x6ea663` |

## Function Metadata

**Comment:**

TaskAttack.cpp:9240
DWARF DIE: eb75c7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CalculateSearchPositionAndRanges(CTaskComplexDestroyCarMelee * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ea5c4
 * Qualified namespace: CTaskComplexDestroyCarMelee
 * Class / struct (namespace): CTaskComplexDestroyCarMelee
 * Signature: void CalculateSearchPositionAndRanges(CTaskComplexDestroyCarMelee * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CVehicle * | CVehicle
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexDestroyCarMelee * | CTaskComplexDestroyCarMelee
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:9240
   DWARF DIE: eb75c7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CalculateSearchPositionAndRanges(CTaskComplexDestroyCarMelee *
   this, CPed * pPed) */

void __thiscall
CTaskComplexDestroyCarMelee::CalculateSearchPositionAndRanges
          (CTaskComplexDestroyCarMelee *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  RwReal RVar2;
  CVehicle *pCVar3;
  CMatrix *pCVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
                    /* Unresolved local var: CVector vecToTarget@[???] */
  pCVar3 = this->m_pTargetVehicle;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar4 = (pCVar3->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(pCVar3->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar4 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar4->tx;
  }
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  (this->m_vecTargetPos).super_RwV3d.z = (pCVar1->m_translate).super_RwV3d.z;
  RVar2 = (pCVar1->m_translate).super_RwV3d.y;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  (this->m_vecTargetPos).super_RwV3d.x = (pCVar1->m_translate).super_RwV3d.x;
  (this->m_vecTargetPos).super_RwV3d.y = RVar2;
  pCVar4 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar5 = (this->m_vecTargetPos).super_RwV3d.x;
  fVar7 = (this->m_vecTargetPos).super_RwV3d.y;
  pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar4 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar4->tx;
  }
  fVar8 = (pCVar1->m_translate).super_RwV3d.x;
  fVar9 = (pCVar1->m_translate).super_RwV3d.y;
  fVar6 = (CModelInfo::ms_modelInfoPtrs[(pCVar3->super_CPhysical).super_CEntity.m_nModelIndex]->
           m_pColModel->super_CBoundingBox).m_sphereBound.m_fRadius + 0.35;
  this->m_fAttackRange = fVar6;
  this->m_fArriveRange = fVar6;
  fVar5 = atan2f(fVar8 - fVar5,-(fVar9 - fVar7));
  this->m_fAttackAngle = fVar5;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ea5d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6ea5d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6ea5d8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x6ea5d8` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6ea5d8` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(unique, 0x1000002b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6ea5d8` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(unique, 0x1000011b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6ea5d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001db, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6ea5dc` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6ea5dc` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(unique, 0x1000003b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6ea5dc` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(unique, 0x1000012b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6ea5dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6ea5e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6ea5e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x6ea5e8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6ea5e8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002fb, 8), (unique, 0x10000303, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x6ea5e8` | **COPY** | `(unique, 0x100002fb, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 16 | `0x6ea5e8` | **COPY** | `(unique, 0x10000303, 8)` | `(unique, 0x1000030b, 8)` | Direct copy/assignment of a value |
| 17 | `0x6ea5e8` | **CAST** | `(unique, 0x1000030b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 18 | `0x6ea5ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x6ea5ec` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6ea5ec` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(unique, 0x10000053, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6ea5ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000013b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6ea5f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 23 | `0x6ea5f4` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6ea5f4` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(unique, 0x10000063, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6ea5f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000014b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6ea5f8` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6ea5f8` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(unique, 0x10000283, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6ea5f8` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(unique, 0x1000028b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6ea5f8` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6ea5f8` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(unique, 0x1000029b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6ea5f8` | **PTRSUB** | `(unique, 0x100002ab, 8)` | `(unique, 0x100002a3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6ea5f8` | **LOAD** | `(unique, 0x100002b3, 4)` | `(const, 0x1b1, 4), (unique, 0x10000293, 8)` | Load value from memory address |
| 33 | `0x6ea5f8` | **LOAD** | `(unique, 0x100002b7, 4)` | `(const, 0x1b1, 4), (unique, 0x100002ab, 8)` | Load value from memory address |
| 34 | `0x6ea600` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6ea600` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(unique, 0x1000007b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6ea600` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(unique, 0x10000163, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6ea600` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000020b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6ea604` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002cb, 8), (unique, 0x100002b3, 4)` | Store value to memory address |
| 39 | `0x6ea604` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6ea604` | **PTRSUB** | `(unique, 0x100002c3, 8)` | `(unique, 0x100002bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6ea604` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(unique, 0x100002c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6ea604` | **PTRSUB** | `(unique, 0x100002d3, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6ea604` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(unique, 0x100002d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6ea604` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(unique, 0x100002db, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6ea604` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e3, 8), (unique, 0x100002b7, 4)` | Store value to memory address |
| 46 | `0x6ea608` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 47 | `0x6ea608` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 48 | `0x6ea608` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6ea608` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(unique, 0x1000009b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6ea608` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000173, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6ea614` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x6ea614` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6ea614` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(unique, 0x100000ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6ea614` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(unique, 0x10000183, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6ea614` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000223, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6ea618` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 57 | `0x6ea618` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6ea618` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000001b, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x6ea61c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000193, 8)` | Load value from memory address |
| 60 | `0x6ea61c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 61 | `0x6ea61c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6ea61c` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6ea61c` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6ea61c` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(unique, 0x100000cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6ea61c` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(unique, 0x100000d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6ea61c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000019b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6ea620` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6ea624` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x6ea624` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6ea628` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 71 | `0x6ea62c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x6ea62c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002eb, 8), (unique, 0x100002f3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x6ea62c` | **COPY** | `(unique, 0x100002eb, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 74 | `0x6ea62c` | **COPY** | `(unique, 0x100002f3, 8)` | `(unique, 0x10000313, 8)` | Direct copy/assignment of a value |
| 75 | `0x6ea62c` | **CAST** | `(unique, 0x10000313, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 76 | `0x6ea630` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000023b, 8)` | Load value from memory address |
| 77 | `0x6ea630` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 78 | `0x6ea630` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6ea630` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6ea630` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(unique, 0x100000eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6ea630` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(unique, 0x100000f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6ea630` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(unique, 0x100001b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6ea630` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001bb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6ea634` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 85 | `0x6ea634` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6ea634` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(unique, 0x100001cb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6ea634` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000024b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6ea638` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 89 | `0x6ea63c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (const, 0x3eb33333, 4)` | Floating-point addition |
| 90 | `0x6ea640` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 91 | `0x6ea644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 92 | `0x6ea644` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6ea648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 94 | `0x6ea648` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6ea64c` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 96 | `0x6ea650` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 97 | `0x6ea654` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 98 | `0x6ea654` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6ea660` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_NEG | Floating-point negation (unary minus) |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 180 | 314 | 134 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 179 | 261 | 82 |
| pCVar1 | (unique, 0x100002eb, 8) | ? | — | 179 | 326 | 147 |
| pCVar1 | (unique, 0x100002f3, 8) | ? | — | 179 | 327 | 148 |
| pCVar1 | (unique, 0x100002fb, 8) | ? | — | 180 | 328 | 148 |
| pCVar1 | (unique, 0x10000303, 8) | ? | — | 180 | 329 | 149 |
| RVar2 | (unique, 0x100002b7, 4) | ? | — | 318 | 325 | 7 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 18 | 250 | 232 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 20 | 240 | 220 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 79 | 259 | 180 |
| pPed | (register, 0x4008, 8) | ? | — | 246 | 252 | 6 |
| this | (register, 0x4000, 8) | ? | — | 235 | 322 | 87 |
| fVar9 | (register, 0x5080, 4) | ? | — | 127 | 138 | 11 |
| fVar5 | (register, 0x5000, 4) | ? | — | 86 | 148 | 62 |
| fVar5 | (register, 0x5000, 4) | ? | — | 163 | 165 | 2 |
| fVar6 | (register, 0x5020, 4) | ? | — | 143 | 156 | 13 |
| fVar7 | (register, 0x5040, 4) | ? | — | 92 | 138 | 46 |
| fVar8 | (register, 0x5060, 4) | ? | — | 121 | 148 | 27 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexDestroyCarMelee * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x6ea5e8 | PTRSUB@0x6ea5ec, PTRSUB@0x6ea5f8, PTRSUB@0x6ea5f8 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6ea62c | PTRSUB@0x6ea630, PTRSUB@0x6ea630 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 51

## Decompiler AST

Nodes: 206 | Edges: 205

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ea5c4 | — |
| block_1 | BlockNode | B1 | 0x6ea5e8 | — |
| block_2 | BlockNode | B2 | 0x6ea5e8 | — |
| block_3 | BlockNode | B3 | 0x6ea62c | — |
| block_4 | BlockNode | B4 | 0x6ea62c | — |
| stmt_0 | StmtNode | load | 0x6ea5d4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ea5d4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6ea5d8 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6ea5d8 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6ea5d8 | 4 |
| expr_9 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x1000002b, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6ea5d8 | 5 |
| expr_11 | ExprNode | (unique, 0x100001db, 8) (unique, 0x1000011b, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ea5d8 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001db, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ea5dc | 7 |
| expr_15 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ea5dc | 8 |
| expr_17 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x1000003b, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6ea5dc | 9 |
| expr_19 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x1000012b, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6ea5dc | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001eb, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6ea5e0 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ea5e4 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x6ea5e8 | 13 |
| expr_27 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6ea5e8 | 14 |
| expr_29 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002fb, 8), (unique, 0x10000303, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6ea5e8 | 15 |
| expr_31 | ExprNode | (unique, 0x100002fb, 8) (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6ea5e8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000303, 8) (unique, 0x1000030b, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6ea5e8 | 17 |
| expr_35 | ExprNode | (unique, 0x1000030b, 8) (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | load | 0x6ea5ec | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6ea5ec | 19 |
| expr_39 | ExprNode | (unique, 0x10000053, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6ea5ec | 20 |
| expr_41 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x10000053, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6ea5ec | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000013b, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | store | 0x6ea5f4 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6ea5f4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6ea5f4 | 24 |
| expr_49 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x10000063, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6ea5f4 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014b, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6ea5f8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000283, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6ea5f8 | 27 |
| expr_55 | ExprNode | (unique, 0x1000028b, 8) (unique, 0x10000283, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6ea5f8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000293, 8) (unique, 0x1000028b, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6ea5f8 | 29 |
| expr_59 | ExprNode | (unique, 0x1000029b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6ea5f8 | 30 |
| expr_61 | ExprNode | (unique, 0x100002a3, 8) (unique, 0x1000029b, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6ea5f8 | 31 |
| expr_63 | ExprNode | (unique, 0x100002ab, 8) (unique, 0x100002a3, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | load | 0x6ea5f8 | 32 |
| expr_65 | ExprNode | (unique, 0x100002b3, 4) (const, 0x1b1, 4), (unique, 0x10000293, 8) | — | — |
| stmt_66 | StmtNode | load | 0x6ea5f8 | 33 |
| expr_67 | ExprNode | (unique, 0x100002b7, 4) (const, 0x1b1, 4), (unique, 0x100002ab, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6ea600 | 34 |
| expr_69 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6ea600 | 35 |
| expr_71 | ExprNode | (unique, 0x10000163, 8) (unique, 0x1000007b, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6ea600 | 36 |
| expr_73 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x10000163, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6ea600 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000020b, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | store | 0x6ea604 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002cb, 8), (unique, 0x100002b3, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6ea604 | 39 |
| expr_79 | ExprNode | (unique, 0x100002bb, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6ea604 | 40 |
| expr_81 | ExprNode | (unique, 0x100002c3, 8) (unique, 0x100002bb, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6ea604 | 41 |
| expr_83 | ExprNode | (unique, 0x100002cb, 8) (unique, 0x100002c3, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6ea604 | 42 |
| expr_85 | ExprNode | (unique, 0x100002d3, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6ea604 | 43 |
| expr_87 | ExprNode | (unique, 0x100002db, 8) (unique, 0x100002d3, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6ea604 | 44 |
| expr_89 | ExprNode | (unique, 0x100002e3, 8) (unique, 0x100002db, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | store | 0x6ea604 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e3, 8), (unique, 0x100002b7, 4) | — | — |
| stmt_92 | StmtNode | load | 0x6ea608 | 46 |
| expr_93 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6ea608 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x6ea608 | 48 |
| expr_97 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6ea608 | 49 |
| expr_99 | ExprNode | (unique, 0x10000173, 8) (unique, 0x1000009b, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6ea608 | 50 |
| expr_101 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000173, 8), (const, 0x32, 8) | — | — |
| stmt_102 | StmtNode | load | 0x6ea614 | 51 |
| expr_103 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6ea614 | 52 |
| expr_105 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6ea614 | 53 |
| expr_107 | ExprNode | (unique, 0x10000183, 8) (unique, 0x100000ab, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6ea614 | 54 |
| expr_109 | ExprNode | (unique, 0x10000223, 8) (unique, 0x10000183, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6ea614 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000223, 8), (const, 0x18, 8) | — | — |
| stmt_112 | StmtNode | load | 0x6ea618 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6ea618 | 57 |
| expr_115 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6ea618 | 58 |
| expr_117 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000001b, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_118 | StmtNode | load | 0x6ea61c | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000193, 8) | — | — |
| stmt_120 | StmtNode | load | 0x6ea61c | 60 |
| expr_121 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6ea61c | 61 |
| expr_123 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6ea61c | 62 |
| expr_125 | ExprNode | (unique, 0x100000cb, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6ea61c | 63 |
| expr_127 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6ea61c | 64 |
| expr_129 | ExprNode | (unique, 0x10000193, 8) (unique, 0x100000cb, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6ea61c | 65 |
| expr_131 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x100000d3, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6ea61c | 66 |
| expr_133 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000019b, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6ea620 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_136 | StmtNode | load | 0x6ea624 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6ea624 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6ea628 | 70 |
| expr_141 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x6ea62c | 71 |
| expr_143 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x6ea62c | 72 |
| expr_145 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002eb, 8), (unique, 0x100002f3, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6ea62c | 73 |
| expr_147 | ExprNode | (unique, 0x100002eb, 8) (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6ea62c | 74 |
| expr_149 | ExprNode | (unique, 0x100002f3, 8) (unique, 0x10000313, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6ea62c | 75 |
| expr_151 | ExprNode | (unique, 0x10000313, 8) (unique, 0x23700, 8) | — | — |
| stmt_152 | StmtNode | load | 0x6ea630 | 76 |
| expr_153 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000023b, 8) | — | — |
| stmt_154 | StmtNode | load | 0x6ea630 | 77 |
| expr_155 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6ea630 | 78 |
| expr_157 | ExprNode | (unique, 0x100000eb, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6ea630 | 79 |
| expr_159 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6ea630 | 80 |
| expr_161 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x100000eb, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6ea630 | 81 |
| expr_163 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x100000f3, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6ea630 | 82 |
| expr_165 | ExprNode | (unique, 0x1000023b, 8) (unique, 0x100001b3, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6ea630 | 83 |
| expr_167 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001bb, 8), (const, 0x4, 8) | — | — |
| stmt_168 | StmtNode | load | 0x6ea634 | 84 |
| expr_169 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6ea634 | 85 |
| expr_171 | ExprNode | (unique, 0x100001cb, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6ea634 | 86 |
| expr_173 | ExprNode | (unique, 0x1000024b, 8) (unique, 0x100001cb, 8), (const, 0x18, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6ea634 | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000024b, 8), (const, 0xc, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6ea638 | 88 |
| expr_177 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6ea63c | 89 |
| expr_179 | ExprNode | (register, 0x5020, 4) (register, 0x50a0, 4), (const, 0x3eb33333, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6ea640 | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_182 | StmtNode | store | 0x6ea644 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6ea644 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_186 | StmtNode | store | 0x6ea648 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6ea648 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6ea64c | 95 |
| expr_191 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4) | — | — |
| stmt_192 | StmtNode | call | 0x6ea650 | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_194 | StmtNode | store | 0x6ea654 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6ea654 | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_198 | StmtNode | return | 0x6ea660 | 99 |
| expr_199 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ea5d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6ea5d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x6ea5d8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x6ea5d8 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6ea5d8 | (unique, 0x1000011b, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (unique, 0x1000002b, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6ea5d8 | (unique, 0x100001db, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x0, 8)) | (unique, 0x100001db, 8) | (unique, 0x1000011b, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6ea5d8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001db, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001db, 8), (const, 0x18, 8) | inferred |
| 7 | 0x6ea5dc | (unique, 0x1000003b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6ea5dc | (unique, 0x1000012b, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (unique, 0x1000003b, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6ea5dc | (unique, 0x100001eb, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x0, 8)) | (unique, 0x100001eb, 8) | (unique, 0x1000012b, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6ea5dc | (unique, 0x23700, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001eb, 8), (const, 0x8, 8) | inferred |
| 11 | 0x6ea5e0 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 12 | 0x6ea5e4 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6ea5e8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 14 | 0x6ea5e8 | (unique, 0x3b500, 8) = phi((unique, 0x100002fb, 8), (unique, 0x10000303, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002fb, 8), (unique, 0x10000303, 8) | inferred |
| 15 | 0x6ea5e8 | (unique, 0x100002fb, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002fb, 8) | (unique, 0x23700, 8) | inferred |
| 16 | 0x6ea5e8 | (unique, 0x10000303, 8) = copy((unique, 0x1000030b, 8)) | (unique, 0x10000303, 8) | (unique, 0x1000030b, 8) | inferred |
| 17 | 0x6ea5e8 | (unique, 0x1000030b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000030b, 8) | (unique, 0x23700, 8) | inferred |
| 18 | 0x6ea5ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x6ea5ec | (unique, 0x10000053, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6ea5ec | (unique, 0x1000013b, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (unique, 0x10000053, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6ea5ec | (unique, 0xc000, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013b, 8), (const, 0x8, 8) | inferred |
| 22 | 0x6ea5f4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 23 | 0x6ea5f4 | (unique, 0x10000063, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000063, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 24 | 0x6ea5f4 | (unique, 0x1000014b, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x0, 8)) | (unique, 0x1000014b, 8) | (unique, 0x10000063, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6ea5f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014b, 8), (const, 0x8, 8) | inferred |
| 26 | 0x6ea5f8 | (unique, 0x10000283, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000283, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6ea5f8 | (unique, 0x1000028b, 8) = ptrsub((unique, 0x10000283, 8), (const, 0x0, 8)) | (unique, 0x1000028b, 8) | (unique, 0x10000283, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6ea5f8 | (unique, 0x10000293, 8) = ptrsub((unique, 0x1000028b, 8), (const, 0x0, 8)) | (unique, 0x10000293, 8) | (unique, 0x1000028b, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6ea5f8 | (unique, 0x1000029b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000029b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6ea5f8 | (unique, 0x100002a3, 8) = ptrsub((unique, 0x1000029b, 8), (const, 0x0, 8)) | (unique, 0x100002a3, 8) | (unique, 0x1000029b, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6ea5f8 | (unique, 0x100002ab, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0x4, 8)) | (unique, 0x100002ab, 8) | (unique, 0x100002a3, 8), (const, 0x4, 8) | inferred |
| 32 | 0x6ea5f8 | (unique, 0x100002b3, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002b3, 4) | (const, 0x1b1, 4), (unique, 0x10000293, 8) | exact |
| 33 | 0x6ea5f8 | (unique, 0x100002b7, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002b7, 4) | (const, 0x1b1, 4), (unique, 0x100002ab, 8) | exact |
| 34 | 0x6ea600 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6ea600 | (unique, 0x10000163, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x0, 8)) | (unique, 0x10000163, 8) | (unique, 0x1000007b, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6ea600 | (unique, 0x1000020b, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x0, 8)) | (unique, 0x1000020b, 8) | (unique, 0x10000163, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6ea600 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000020b, 8), (const, 0x8, 8) | inferred |
| 38 | 0x6ea604 | *((unique, 0x100002cb, 8)) = (unique, 0x100002b3, 4) |  | (const, 0x1b1, 4), (unique, 0x100002cb, 8), (unique, 0x100002b3, 4) | exact |
| 39 | 0x6ea604 | (unique, 0x100002bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100002bb, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 40 | 0x6ea604 | (unique, 0x100002c3, 8) = ptrsub((unique, 0x100002bb, 8), (const, 0x0, 8)) | (unique, 0x100002c3, 8) | (unique, 0x100002bb, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6ea604 | (unique, 0x100002cb, 8) = ptrsub((unique, 0x100002c3, 8), (const, 0x0, 8)) | (unique, 0x100002cb, 8) | (unique, 0x100002c3, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6ea604 | (unique, 0x100002d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100002d3, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 43 | 0x6ea604 | (unique, 0x100002db, 8) = ptrsub((unique, 0x100002d3, 8), (const, 0x0, 8)) | (unique, 0x100002db, 8) | (unique, 0x100002d3, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6ea604 | (unique, 0x100002e3, 8) = ptrsub((unique, 0x100002db, 8), (const, 0x4, 8)) | (unique, 0x100002e3, 8) | (unique, 0x100002db, 8), (const, 0x4, 8) | inferred |
| 45 | 0x6ea604 | *((unique, 0x100002e3, 8)) = (unique, 0x100002b7, 4) |  | (const, 0x1b1, 4), (unique, 0x100002e3, 8), (unique, 0x100002b7, 4) | exact |
| 46 | 0x6ea608 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 47 | 0x6ea608 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 48 | 0x6ea608 | (unique, 0x1000009b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6ea608 | (unique, 0x10000173, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x0, 8)) | (unique, 0x10000173, 8) | (unique, 0x1000009b, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6ea608 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000173, 8), (const, 0x32, 8) | inferred |
| 51 | 0x6ea614 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x6ea614 | (unique, 0x100000ab, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6ea614 | (unique, 0x10000183, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x0, 8)) | (unique, 0x10000183, 8) | (unique, 0x100000ab, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6ea614 | (unique, 0x10000223, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x0, 8)) | (unique, 0x10000223, 8) | (unique, 0x10000183, 8), (const, 0x0, 8) | inferred |
| 55 | 0x6ea614 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000223, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000223, 8), (const, 0x18, 8) | inferred |
| 56 | 0x6ea618 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 57 | 0x6ea618 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 58 | 0x6ea618 | (unique, 0xe300, 8) = ptradd((unique, 0x1000001b, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000001b, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 59 | 0x6ea61c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000193, 8) | exact |
| 60 | 0x6ea61c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 61 | 0x6ea61c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 62 | 0x6ea61c | (unique, 0x100000cb, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6ea61c | (unique, 0x100000d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100000d3, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 64 | 0x6ea61c | (unique, 0x10000193, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x0, 8)) | (unique, 0x10000193, 8) | (unique, 0x100000cb, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6ea61c | (unique, 0x1000019b, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (unique, 0x100000d3, 8), (const, 0x0, 8) | inferred |
| 66 | 0x6ea61c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000019b, 8), (const, 0x4, 8) | inferred |
| 67 | 0x6ea620 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 68 | 0x6ea624 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x6ea624 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 70 | 0x6ea628 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 71 | 0x6ea62c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 72 | 0x6ea62c | (unique, 0x3b500, 8) = phi((unique, 0x100002eb, 8), (unique, 0x100002f3, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002eb, 8), (unique, 0x100002f3, 8) | inferred |
| 73 | 0x6ea62c | (unique, 0x100002eb, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002eb, 8) | (unique, 0x23700, 8) | inferred |
| 74 | 0x6ea62c | (unique, 0x100002f3, 8) = copy((unique, 0x10000313, 8)) | (unique, 0x100002f3, 8) | (unique, 0x10000313, 8) | inferred |
| 75 | 0x6ea62c | (unique, 0x10000313, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000313, 8) | (unique, 0x23700, 8) | inferred |
| 76 | 0x6ea630 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000023b, 8) | exact |
| 77 | 0x6ea630 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 78 | 0x6ea630 | (unique, 0x100000eb, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 79 | 0x6ea630 | (unique, 0x100000f3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 80 | 0x6ea630 | (unique, 0x100001b3, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (unique, 0x100000eb, 8), (const, 0x0, 8) | inferred |
| 81 | 0x6ea630 | (unique, 0x100001bb, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x0, 8)) | (unique, 0x100001bb, 8) | (unique, 0x100000f3, 8), (const, 0x0, 8) | inferred |
| 82 | 0x6ea630 | (unique, 0x1000023b, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0x0, 8)) | (unique, 0x1000023b, 8) | (unique, 0x100001b3, 8), (const, 0x0, 8) | inferred |
| 83 | 0x6ea630 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001bb, 8), (const, 0x4, 8) | inferred |
| 84 | 0x6ea634 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 85 | 0x6ea634 | (unique, 0x100001cb, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001cb, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 86 | 0x6ea634 | (unique, 0x1000024b, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x18, 8)) | (unique, 0x1000024b, 8) | (unique, 0x100001cb, 8), (const, 0x18, 8) | inferred |
| 87 | 0x6ea634 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000024b, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000024b, 8), (const, 0xc, 8) | inferred |
| 88 | 0x6ea638 | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 89 | 0x6ea63c | (register, 0x5020, 4) = float_add((register, 0x50a0, 4), (const, 0x3eb33333, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (const, 0x3eb33333, 4) | inferred |
| 90 | 0x6ea640 | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 91 | 0x6ea644 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 92 | 0x6ea644 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 93 | 0x6ea648 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 94 | 0x6ea648 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 95 | 0x6ea64c | (register, 0x5020, 4) = float_neg((register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4) | inferred |
| 96 | 0x6ea650 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 97 | 0x6ea654 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 98 | 0x6ea654 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 99 | 0x6ea660 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6ea5c4\n0x6ea5e8"]
    BB1["Block 1\n0x6ea5e8\n0x6ea5e8"]
    BB2["Block 2\n0x6ea5e8\n0x6ea62c"]
    BB3["Block 3\n0x6ea62c\n0x6ea62c"]
    BB4["Block 4\n0x6ea62c\n0x6ea660"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ea5c4 | 0x6ea5e8 | 0 | 2 |
| 1 | 0x6ea5e8 | 0x6ea5e8 | 1 | 1 |
| 2 | 0x6ea5e8 | 0x6ea62c | 2 | 2 |
| 3 | 0x6ea62c | 0x6ea62c | 1 | 1 |
| 4 | 0x6ea62c | 0x6ea660 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ea5c4\n0x6ea663"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ea5c4 | 0x6ea663 | 40 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexDestroyCarMelee * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100002cb, 8) |
| global_write | addr: (unique, 0x100002e3, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CalculateSearchPositionAndRanges["CalculateSearchPositionAndRanges"]
    atan2f_callee["atan2f"]
    CalculateSearchPositionAndRanges -->|"call"| atan2f_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x6ea650` | No | Yes | atan2f |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f130` | — | — | INDIRECTION | No | Yes |
| `0x8ec040` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexDestroyCarMelee::CalculateSearchPositionAndRanges | CTaskComplexDestroyCarMelee | WRITE | Yes | Yes |

## Class Context: `CTaskComplexDestroyCarMelee`

```mermaid
classDiagram
    class CTaskComplexDestroyCarMelee {
        CTaskComplex super_CTaskComplex
        bool m_bAbortAtLeisure
        bool m_bNewTarget
        CVehicle * m_pTargetVehicle
        CVector m_vecTargetPos
        CTaskComplexDestroyCarMelee()
        virtual ~CTaskComplexDestroyCarMelee()
        virtual ~CTaskComplexDestroyCarMelee()
        virtual MakeAbortable()
        virtual CreateFirstSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933f40`
