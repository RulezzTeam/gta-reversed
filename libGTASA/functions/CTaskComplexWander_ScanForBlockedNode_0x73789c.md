# Function: `ScanForBlockedNode`

> **Qualified Name:** `CTaskComplexWander::ScanForBlockedNode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73789c` |
| **Signature** | `bool ScanForBlockedNode(CTaskComplexWander * this, CPed * pPed, CNodeAddress * nextNode)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexWander` |
| **Class** | `CTaskComplexWander` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 88 |
| **Body Range** | `0x73789c` .. `0x7379fb` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:3306
DWARF DIE: fc30de
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ScanForBlockedNode(CTaskComplexWander * this, CPed * pPed, CNodeAddress * nextNode)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73789c
 * Qualified namespace: CTaskComplexWander
 * Class / struct (namespace): CTaskComplexWander
 * Signature: bool ScanForBlockedNode(CTaskComplexWander * this, CPed * pPed, CNodeAddress * nextNode)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: TakeWidthIntoAccountForWandering @ 0x324520 | CPathFind
 * CALLEE: GetClosestPedInRange @ 0x321690 | CPedScanner
 * CALLEE: GetClosestVehicleInRange @ 0x32d270 | CVehicleScanner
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
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPed * | CPed
 * TYPE: CVehicle * | CVehicle
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
 * TYPE: CNodeAddress * | CNodeAddress
 * TYPE: CTaskComplexWander * | CTaskComplexWander
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:3306
   DWARF DIE: fc30de
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ScanForBlockedNode(CTaskComplexWander * this, CPed * pPed,
   CNodeAddress * nextNode) */

bool __thiscall
CTaskComplexWander::ScanForBlockedNode(CTaskComplexWander *this,CPed *pPed,CNodeAddress *nextNode)

{
  CSimpleTransform *pCVar1;
  bool bVar2;
  CPed *pCVar3;
  CVehicle *pCVar4;
  CMatrix *pCVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  CVector CVar11;
  
                    /* Unresolved local var: CVector vTarget@[???]
                       Unresolved local var: CVector vDiff@[???] */
                    /* Begin: inline void ComputeTargetPos(CTaskComplexWander * this, CPed * pPed,
                       CVector * vTargetPos, CNodeAddress * nextNode) */
  CVar11 = CPathFind::TakeWidthIntoAccountForWandering
                     (&ThePaths,*nextNode,(pPed->super_CPhysical).super_CEntity.RandomSeed);
  fVar10 = CVar11.super_RwV3d.y;
  fVar7 = CVar11.super_RwV3d.x;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar5 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar5 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar5->tx;
  }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
  fVar8 = fVar10 - (pCVar1->m_translate).super_RwV3d.y;
  fVar6 = fVar7 - (pCVar1->m_translate).super_RwV3d.x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  if (fVar8 * fVar8 + fVar6 * fVar6 + 0.0 <= 9.0) {
                    /* Begin: inline CPed * GetClosestPedInRange(CPedIntelligence * this) */
    pCVar3 = CPedScanner::GetClosestPedInRange(&pPed->m_pPedIntelligence->m_pedScanner);
                    /* Begin: inline bool ScanForBlockedNode(CTaskComplexWander * this, CVector *
                       vTarget, CEntity * pBlockEntity)
                       Unresolved local var: float fBoundRadius@[???] */
    if (pCVar3 == (CPed *)0x0) {
LAB_0073797c:
                    /* Begin: inline CVehicle * GetClosestVehicleInRange(CPedIntelligence * this) */
      pCVar4 = CVehicleScanner::GetClosestVehicleInRange
                         (&pPed->m_pPedIntelligence->m_vehicleScanner);
                    /* Begin: inline bool ScanForBlockedNode(CTaskComplexWander * this, CVector *
                       vTarget, CEntity * pBlockEntity)
                       Unresolved local var: float fBoundRadius@[???] */
      if (pCVar4 == (CVehicle *)0x0) {
        return false;
      }
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar5 = (pCVar4->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar1 = &(pCVar4->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar5 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar5->tx;
      }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
      fVar10 = fVar10 - (pCVar1->m_translate).super_RwV3d.y;
      fVar7 = fVar7 - (pCVar1->m_translate).super_RwV3d.x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      fVar6 = (CModelInfo::ms_modelInfoPtrs[(pCVar4->super_CPhysical).super_CEntity.m_nModelIndex]->
               m_pColModel->super_CBoundingBox).m_sphereBound.m_fRadius + 1.0;
      if (fVar6 * fVar6 <= fVar10 * fVar10 + fVar7 * fVar7 + 0.0) goto LAB_00737908;
    }
    else {
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar5 = (pCVar3->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar1 = &(pCVar3->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar5 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar5->tx;
      }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
      fVar8 = fVar10 - (pCVar1->m_translate).super_RwV3d.y;
      fVar6 = fVar7 - (pCVar1->m_translate).super_RwV3d.x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      fVar9 = (CModelInfo::ms_modelInfoPtrs[(pCVar3->super_CPhysical).super_CEntity.m_nModelIndex]->
               m_pColModel->super_CBoundingBox).m_sphereBound.m_fRadius + 1.0;
      if (fVar9 * fVar9 <= fVar8 * fVar8 + fVar6 * fVar6 + 0.0) goto LAB_0073797c;
    }
    bVar2 = true;
  }
  else {
LAB_00737908:
    bVar2 = false;
  }
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7378b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 1 | `0x7378b8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2 | `0x7378b8` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7378b8` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(unique, 0x10000082, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7378b8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001a2, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7378c0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x324520, 8), (unique, 0x1000006a, 8), (unique, 0x48f00, 4), (u...` | Direct function call |
| 6 | `0x7378c0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x7378c0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8 | `0x7378c0` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7378c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x7378c4` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7378c4` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(unique, 0x10000092, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7378c4` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(unique, 0x100001b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7378c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002b2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7378c8` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7378c8` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(unique, 0x100000a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7378c8` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(unique, 0x100001c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7378c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002c2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7378d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7378d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x7378dc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x7378dc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003d2, 8), (unique, 0x100003da, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x7378dc` | **COPY** | `(unique, 0x100003d2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 23 | `0x7378dc` | **COPY** | `(unique, 0x100003da, 8)` | `(unique, 0x100003e2, 8)` | Direct copy/assignment of a value |
| 24 | `0x7378dc` | **CAST** | `(unique, 0x100003e2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 25 | `0x7378e0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002d2, 8)` | Load value from memory address |
| 26 | `0x7378e0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 27 | `0x7378e0` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7378e0` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7378e0` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(unique, 0x100000ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7378e0` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(unique, 0x100000c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7378e0` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(unique, 0x100001d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7378e0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001da, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7378e4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 34 | `0x7378e8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 35 | `0x7378ec` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 36 | `0x7378f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 37 | `0x7378f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 38 | `0x7378f8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 39 | `0x737904` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x41100000, 4)` | Floating-point less-than-or-equal |
| 40 | `0x737904` | **CBRANCH** | `` | `(ram, 0x737910, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 41 | `0x737908` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 42 | `0x73790c` | **BRANCH** | `` | `(ram, 0x7379ec, 1)` | Unconditional jump to target address |
| 43 | `0x737910` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x737910` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x737914` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x737918` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x321690, 8), (unique, 0x23700, 8)` | Direct function call |
| 47 | `0x73791c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 48 | `0x73791c` | **CBRANCH** | `` | `(ram, 0x73797c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 49 | `0x737924` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 50 | `0x737924` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 51 | `0x737924` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x737924` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(unique, 0x100000e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x737924` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001ea, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x737928` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x737928` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x737928` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(unique, 0x100000f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x737928` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(unique, 0x100001fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x737928` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002ea, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x737930` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 60 | `0x737934` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 61 | `0x737934` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x737934` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000072, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x737938` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x737938` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(unique, 0x1000010a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x737938` | **PTRSUB** | `(unique, 0x100002fa, 8)` | `(unique, 0x1000020a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x737938` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002fa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x73793c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x737940` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 69 | `0x737940` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003c2, 8), (unique, 0x100003ca, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x737940` | **COPY** | `(unique, 0x100003c2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 71 | `0x737940` | **COPY** | `(unique, 0x100003ca, 8)` | `(unique, 0x100003ea, 8)` | Direct copy/assignment of a value |
| 72 | `0x737940` | **CAST** | `(unique, 0x100003ea, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 73 | `0x737944` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x737944` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x737948` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000030a, 8)` | Load value from memory address |
| 76 | `0x737948` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 77 | `0x737948` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x737948` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x737948` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(unique, 0x10000122, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x737948` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(unique, 0x1000012a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x737948` | **PTRSUB** | `(unique, 0x1000030a, 8)` | `(unique, 0x10000222, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x737948` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000022a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x73794c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 84 | `0x73794c` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x73794c` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(unique, 0x1000023a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x73794c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000031a, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x737950` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 88 | `0x737954` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 89 | `0x737958` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 90 | `0x73795c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 91 | `0x73795c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 92 | `0x737964` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 93 | `0x73796c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 94 | `0x737970` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 95 | `0x737974` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 96 | `0x737978` | **CBRANCH** | `` | `(ram, 0x7379e8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 97 | `0x73797c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 98 | `0x73797c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x737980` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x737984` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d270, 8), (unique, 0x23700, 8)` | Direct function call |
| 101 | `0x737988` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 102 | `0x737988` | **CBRANCH** | `` | `(ram, 0x7379ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 103 | `0x737990` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 104 | `0x737990` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 105 | `0x737990` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x737990` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(unique, 0x1000014a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x737990` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000024a, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x737994` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 109 | `0x737994` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x737994` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(unique, 0x1000015a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x737994` | **PTRSUB** | `(unique, 0x10000332, 8)` | `(unique, 0x1000025a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x737994` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000332, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7379a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 114 | `0x7379a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 115 | `0x7379a4` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7379a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000007a, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x7379a8` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7379a8` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(unique, 0x10000172, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7379a8` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(unique, 0x1000026a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7379a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000342, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x7379ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x7379b0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 123 | `0x7379b0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003b2, 8), (unique, 0x100003ba, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x7379b0` | **COPY** | `(unique, 0x100003b2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 125 | `0x7379b0` | **COPY** | `(unique, 0x100003ba, 8)` | `(unique, 0x100003f2, 8)` | Direct copy/assignment of a value |
| 126 | `0x7379b0` | **CAST** | `(unique, 0x100003f2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 127 | `0x7379b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 128 | `0x7379b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x7379b8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000352, 8)` | Load value from memory address |
| 130 | `0x7379b8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 131 | `0x7379b8` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x7379b8` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x7379b8` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(unique, 0x1000018a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7379b8` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(unique, 0x10000192, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7379b8` | **PTRSUB** | `(unique, 0x10000352, 8)` | `(unique, 0x10000282, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x7379b8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000028a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x7379bc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 138 | `0x7379bc` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x7379bc` | **PTRSUB** | `(unique, 0x10000362, 8)` | `(unique, 0x1000029a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x7379bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000362, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x7379c0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 142 | `0x7379c4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 143 | `0x7379c8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 144 | `0x7379cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 145 | `0x7379cc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 146 | `0x7379d4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 147 | `0x7379d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 148 | `0x7379dc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 149 | `0x7379e0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 150 | `0x7379e4` | **CBRANCH** | `` | `(ram, 0x737908, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 151 | `0x7379e8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 152 | `0x7379ec` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x7379f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 154 | `0x7379f8` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 155 | `0x7379f8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 156 | `0x7379f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar11 | (VARIABLE, 0x0, 12) | ? | — | 30 | 423 | 393 |
| fVar9 | (register, 0x5020, 4) | ? | — | 247 | 263 | 16 |
| fVar10 | (register, 0x5020, 4) | ? | — | 361 | 371 | 10 |
| fVar10 | (register, 0x5020, 4) | ? | — | 79 | 422 | 343 |
| fVar7 | (register, 0x5000, 4) | ? | — | 366 | 376 | 10 |
| fVar7 | (register, 0x5000, 4) | ? | — | 84 | 423 | 339 |
| fVar8 | (register, 0x5020, 4) | ? | — | 79 | 89 | 10 |
| fVar8 | (register, 0x5020, 4) | ? | — | 225 | 235 | 10 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 32 | 894 | 862 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 169 | 907 | 738 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 300 | 920 | 620 |
| fVar6 | (register, 0x5000, 4) | ? | — | 84 | 94 | 10 |
| fVar6 | (register, 0x5000, 4) | ? | — | 230 | 240 | 10 |
| fVar6 | (register, 0x5040, 4) | ? | — | 384 | 394 | 10 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 161 | 905 | 744 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 292 | 918 | 626 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 505 | 896 | 391 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 502 | 909 | 407 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 499 | 922 | 423 |
| pCVar1 | (unique, 0x100003b2, 8) | ? | — | 499 | 993 | 494 |
| pCVar1 | (unique, 0x100003ba, 8) | ? | — | 499 | 994 | 495 |
| pCVar1 | (unique, 0x100003c2, 8) | ? | — | 502 | 995 | 493 |
| pCVar1 | (unique, 0x100003ca, 8) | ? | — | 502 | 996 | 494 |
| pCVar1 | (unique, 0x100003d2, 8) | ? | — | 505 | 997 | 492 |
| pCVar1 | (unique, 0x100003da, 8) | ? | — | 505 | 998 | 493 |
| bVar2 | (register, 0x4000, 1) | ? | — | 592 | 884 | 292 |
| bVar2 | (register, 0x4000, 1) | ? | — | 881 | 884 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 883 | 884 | 1 |
| nextNode | (register, 0x4010, 8) | ? | — | 22 | 22 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 888 | 911 | 23 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nextNode | CNodeAddress * | 1 |
| pPed | CPed * | 1 |
| this | CTaskComplexWander * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x7378dc | PTRSUB@0x7378e0, PTRSUB@0x7378e0 |
| pCVar1 | (unique, 0x3b500, 8) | 0x737940 | PTRSUB@0x737948, PTRSUB@0x737948 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7379b0 | PTRSUB@0x7379b8, PTRSUB@0x7379b8 |
| bVar2 | (register, 0x4000, 1) | 0x7379ec | COPY@0x7379f8 |

### SSA Def-Use Graph

Nodes: 31 | Edges: 87

## Decompiler AST

Nodes: 330 | Edges: 329

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73789c | — |
| block_1 | BlockNode | B1 | 0x7378dc | — |
| block_2 | BlockNode | B2 | 0x7378dc | — |
| block_3 | BlockNode | B3 | 0x737910 | — |
| block_4 | BlockNode | B4 | 0x737920 | — |
| block_5 | BlockNode | B5 | 0x737940 | — |
| block_6 | BlockNode | B6 | 0x737940 | — |
| block_7 | BlockNode | B7 | 0x73797c | — |
| block_8 | BlockNode | B8 | 0x7379ec | — |
| block_9 | BlockNode | B9 | 0x73798c | — |
| block_10 | BlockNode | B10 | 0x7379b0 | — |
| block_11 | BlockNode | B11 | 0x7379b0 | — |
| block_12 | BlockNode | B12 | 0x7379e8 | — |
| block_13 | BlockNode | B13 | 0x737908 | — |
| block_14 | BlockNode | B14 | 0x7379ec | — |
| stmt_0 | StmtNode | load | 0x7378b4 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7378b8 | 1 |
| expr_3 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7378b8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000082, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7378b8 | 3 |
| expr_7 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x10000082, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7378b8 | 4 |
| expr_9 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001a2, 8), (const, 0x30, 8) | — | — |
| stmt_10 | StmtNode | call | 0x7378c0 | 5 |
| expr_11 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x324520, 8), (unique, 0x1000006a, 8), (unique, 0x4... | — | — |
| stmt_12 | StmtNode | assignment | 0x7378c0 | 6 |
| expr_13 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7378c0 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7378c0 | 8 |
| expr_17 | ExprNode | (unique, 0x1000006a, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x7378c4 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7378c4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000092, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7378c4 | 11 |
| expr_23 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x10000092, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7378c4 | 12 |
| expr_25 | ExprNode | (unique, 0x100002b2, 8) (unique, 0x100001b2, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7378c4 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002b2, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7378c8 | 14 |
| expr_29 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7378c8 | 15 |
| expr_31 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x100000a2, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7378c8 | 16 |
| expr_33 | ExprNode | (unique, 0x100002c2, 8) (unique, 0x100001c2, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7378c8 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002c2, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7378d4 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7378d8 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x7378dc | 20 |
| expr_41 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x7378dc | 21 |
| expr_43 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003d2, 8), (unique, 0x100003da, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7378dc | 22 |
| expr_45 | ExprNode | (unique, 0x100003d2, 8) (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7378dc | 23 |
| expr_47 | ExprNode | (unique, 0x100003da, 8) (unique, 0x100003e2, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7378dc | 24 |
| expr_49 | ExprNode | (unique, 0x100003e2, 8) (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | load | 0x7378e0 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100002d2, 8) | — | — |
| stmt_52 | StmtNode | load | 0x7378e0 | 26 |
| expr_53 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7378e0 | 27 |
| expr_55 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7378e0 | 28 |
| expr_57 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7378e0 | 29 |
| expr_59 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x100000ba, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7378e0 | 30 |
| expr_61 | ExprNode | (unique, 0x100001da, 8) (unique, 0x100000c2, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7378e0 | 31 |
| expr_63 | ExprNode | (unique, 0x100002d2, 8) (unique, 0x100001d2, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7378e0 | 32 |
| expr_65 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001da, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7378e4 | 33 |
| expr_67 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7378e8 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7378ec | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7378f0 | 36 |
| expr_73 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7378f0 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7378f8 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x737904 | 39 |
| expr_79 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x41100000, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x737904 | 40 |
| expr_81 | ExprNode | None (ram, 0x737910, 1), (unique, 0x2b00, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x737908 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x73790c | 42 |
| expr_85 | ExprNode | None (ram, 0x7379ec, 1) | — | — |
| stmt_86 | StmtNode | load | 0x737910 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x737910 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x737914 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x218, 8) | — | — |
| stmt_92 | StmtNode | call | 0x737918 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (ram, 0x321690, 8), (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x73791c | 47 |
| expr_95 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x73791c | 48 |
| expr_97 | ExprNode | None (ram, 0x73797c, 1), (unique, 0x31600, 1) | — | — |
| stmt_98 | StmtNode | load | 0x737924 | 49 |
| expr_99 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x737924 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x737924 | 51 |
| expr_103 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x737924 | 52 |
| expr_105 | ExprNode | (unique, 0x100001ea, 8) (unique, 0x100000e2, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x737924 | 53 |
| expr_107 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001ea, 8), (const, 0x32, 8) | — | — |
| stmt_108 | StmtNode | load | 0x737928 | 54 |
| expr_109 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x737928 | 55 |
| expr_111 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x737928 | 56 |
| expr_113 | ExprNode | (unique, 0x100001fa, 8) (unique, 0x100000f2, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x737928 | 57 |
| expr_115 | ExprNode | (unique, 0x100002ea, 8) (unique, 0x100001fa, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x737928 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ea, 8), (const, 0x18, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x737930 | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | load | 0x737934 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x737934 | 61 |
| expr_123 | ExprNode | (unique, 0x10000072, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x737934 | 62 |
| expr_125 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000072, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_126 | StmtNode | assignment | 0x737938 | 63 |
| expr_127 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x737938 | 64 |
| expr_129 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x1000010a, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x737938 | 65 |
| expr_131 | ExprNode | (unique, 0x100002fa, 8) (unique, 0x1000020a, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x737938 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002fa, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x73793c | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x737940 | 68 |
| expr_137 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x737940 | 69 |
| expr_139 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003c2, 8), (unique, 0x100003ca, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x737940 | 70 |
| expr_141 | ExprNode | (unique, 0x100003c2, 8) (unique, 0x23700, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x737940 | 71 |
| expr_143 | ExprNode | (unique, 0x100003ca, 8) (unique, 0x100003ea, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x737940 | 72 |
| expr_145 | ExprNode | (unique, 0x100003ea, 8) (unique, 0x23700, 8) | — | — |
| stmt_146 | StmtNode | load | 0x737944 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x737944 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_150 | StmtNode | load | 0x737948 | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000030a, 8) | — | — |
| stmt_152 | StmtNode | load | 0x737948 | 76 |
| expr_153 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x737948 | 77 |
| expr_155 | ExprNode | (unique, 0x10000122, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x737948 | 78 |
| expr_157 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x737948 | 79 |
| expr_159 | ExprNode | (unique, 0x10000222, 8) (unique, 0x10000122, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x737948 | 80 |
| expr_161 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x1000012a, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x737948 | 81 |
| expr_163 | ExprNode | (unique, 0x1000030a, 8) (unique, 0x10000222, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x737948 | 82 |
| expr_165 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000022a, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | load | 0x73794c | 83 |
| expr_167 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x73794c | 84 |
| expr_169 | ExprNode | (unique, 0x1000023a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x73794c | 85 |
| expr_171 | ExprNode | (unique, 0x1000031a, 8) (unique, 0x1000023a, 8), (const, 0x18, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x73794c | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000031a, 8), (const, 0xc, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x737950 | 87 |
| expr_175 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x737954 | 88 |
| expr_177 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x737958 | 89 |
| expr_179 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x73795c | 90 |
| expr_181 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x73795c | 91 |
| expr_183 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x737964 | 92 |
| expr_185 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (const, 0x3f800000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x73796c | 93 |
| expr_187 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x737970 | 94 |
| expr_189 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x737974 | 95 |
| expr_191 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x737978 | 96 |
| expr_193 | ExprNode | None (ram, 0x7379e8, 1), (register, 0x100, 1) | — | — |
| stmt_194 | StmtNode | load | 0x73797c | 97 |
| expr_195 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x73797c | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x737980 | 99 |
| expr_199 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x180, 8) | — | — |
| stmt_200 | StmtNode | call | 0x737984 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 8) (ram, 0x32d270, 8), (unique, 0x23700, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x737988 | 101 |
| expr_203 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x737988 | 102 |
| expr_205 | ExprNode | None (ram, 0x7379ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_206 | StmtNode | load | 0x737990 | 103 |
| expr_207 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x737990 | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_210 | StmtNode | assignment | 0x737990 | 105 |
| expr_211 | ExprNode | (unique, 0x1000014a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x737990 | 106 |
| expr_213 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x1000014a, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x737990 | 107 |
| expr_215 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000024a, 8), (const, 0x32, 8) | — | — |
| stmt_216 | StmtNode | load | 0x737994 | 108 |
| expr_217 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x737994 | 109 |
| expr_219 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x737994 | 110 |
| expr_221 | ExprNode | (unique, 0x1000025a, 8) (unique, 0x1000015a, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x737994 | 111 |
| expr_223 | ExprNode | (unique, 0x10000332, 8) (unique, 0x1000025a, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x737994 | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000332, 8), (const, 0x18, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7379a0 | 113 |
| expr_227 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | load | 0x7379a4 | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7379a4 | 115 |
| expr_231 | ExprNode | (unique, 0x1000007a, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7379a4 | 116 |
| expr_233 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000007a, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_234 | StmtNode | assignment | 0x7379a8 | 117 |
| expr_235 | ExprNode | (unique, 0x10000172, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7379a8 | 118 |
| expr_237 | ExprNode | (unique, 0x1000026a, 8) (unique, 0x10000172, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7379a8 | 119 |
| expr_239 | ExprNode | (unique, 0x10000342, 8) (unique, 0x1000026a, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7379a8 | 120 |
| expr_241 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000342, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7379ac | 121 |
| expr_243 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_244 | StmtNode | branch | 0x7379b0 | 122 |
| expr_245 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x7379b0 | 123 |
| expr_247 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003b2, 8), (unique, 0x100003ba, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7379b0 | 124 |
| expr_249 | ExprNode | (unique, 0x100003b2, 8) (unique, 0x23700, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7379b0 | 125 |
| expr_251 | ExprNode | (unique, 0x100003ba, 8) (unique, 0x100003f2, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7379b0 | 126 |
| expr_253 | ExprNode | (unique, 0x100003f2, 8) (unique, 0x23700, 8) | — | — |
| stmt_254 | StmtNode | load | 0x7379b4 | 127 |
| expr_255 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7379b4 | 128 |
| expr_257 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_258 | StmtNode | load | 0x7379b8 | 129 |
| expr_259 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000352, 8) | — | — |
| stmt_260 | StmtNode | load | 0x7379b8 | 130 |
| expr_261 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7379b8 | 131 |
| expr_263 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7379b8 | 132 |
| expr_265 | ExprNode | (unique, 0x10000192, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7379b8 | 133 |
| expr_267 | ExprNode | (unique, 0x10000282, 8) (unique, 0x1000018a, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7379b8 | 134 |
| expr_269 | ExprNode | (unique, 0x1000028a, 8) (unique, 0x10000192, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7379b8 | 135 |
| expr_271 | ExprNode | (unique, 0x10000352, 8) (unique, 0x10000282, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7379b8 | 136 |
| expr_273 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000028a, 8), (const, 0x4, 8) | — | — |
| stmt_274 | StmtNode | load | 0x7379bc | 137 |
| expr_275 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7379bc | 138 |
| expr_277 | ExprNode | (unique, 0x1000029a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7379bc | 139 |
| expr_279 | ExprNode | (unique, 0x10000362, 8) (unique, 0x1000029a, 8), (const, 0x18, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7379bc | 140 |
| expr_281 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000362, 8), (const, 0xc, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7379c0 | 141 |
| expr_283 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7379c4 | 142 |
| expr_285 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7379c8 | 143 |
| expr_287 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7379cc | 144 |
| expr_289 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7379cc | 145 |
| expr_291 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7379d4 | 146 |
| expr_293 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (const, 0x3f800000, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7379d8 | 147 |
| expr_295 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7379dc | 148 |
| expr_297 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7379e0 | 149 |
| expr_299 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x7379e4 | 150 |
| expr_301 | ExprNode | None (ram, 0x737908, 1), (register, 0x100, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x7379e8 | 151 |
| expr_303 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x7379ec | 152 |
| expr_305 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_306 | StmtNode | return | 0x7379f8 | 153 |
| expr_307 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x7379f8 | 154 |
| expr_309 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x7379f8 | 155 |
| expr_311 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_312 | StmtNode | return | 0x7379f8 | 156 |
| expr_313 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7378b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 1 | 0x7378b8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 2 | 0x7378b8 | (unique, 0x10000082, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7378b8 | (unique, 0x100001a2, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (unique, 0x10000082, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7378b8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x30, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001a2, 8), (const, 0x30, 8) | inferred |
| 5 | 0x7378c0 | (VARIABLE, 0x0, 12) = (ram, 0x324520, 8)((unique, 0x1000006a, 8), (unique, 0x48f00, 4), (unique, 0x4a500, 2)) | (VARIABLE, 0x0, 12) | (ram, 0x324520, 8), (unique, 0x1000006a, 8), (unique, 0x48f00, 4), ... | inferred |
| 6 | 0x7378c0 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 7 | 0x7378c0 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 8 | 0x7378c0 | (unique, 0x1000006a, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x1000006a, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 9 | 0x7378c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x7378c4 | (unique, 0x10000092, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7378c4 | (unique, 0x100001b2, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x0, 8)) | (unique, 0x100001b2, 8) | (unique, 0x10000092, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7378c4 | (unique, 0x100002b2, 8) = ptrsub((unique, 0x100001b2, 8), (const, 0x0, 8)) | (unique, 0x100002b2, 8) | (unique, 0x100001b2, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7378c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002b2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b2, 8), (const, 0x18, 8) | inferred |
| 14 | 0x7378c8 | (unique, 0x100000a2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7378c8 | (unique, 0x100001c2, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (unique, 0x100000a2, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7378c8 | (unique, 0x100002c2, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x0, 8)) | (unique, 0x100002c2, 8) | (unique, 0x100001c2, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7378c8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002c2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002c2, 8), (const, 0x8, 8) | inferred |
| 18 | 0x7378d4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 19 | 0x7378d8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7378dc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 21 | 0x7378dc | (unique, 0x3b500, 8) = phi((unique, 0x100003d2, 8), (unique, 0x100003da, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003d2, 8), (unique, 0x100003da, 8) | inferred |
| 22 | 0x7378dc | (unique, 0x100003d2, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003d2, 8) | (unique, 0x23700, 8) | inferred |
| 23 | 0x7378dc | (unique, 0x100003da, 8) = copy((unique, 0x100003e2, 8)) | (unique, 0x100003da, 8) | (unique, 0x100003e2, 8) | inferred |
| 24 | 0x7378dc | (unique, 0x100003e2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003e2, 8) | (unique, 0x23700, 8) | inferred |
| 25 | 0x7378e0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002d2, 8) | exact |
| 26 | 0x7378e0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 27 | 0x7378e0 | (unique, 0x100000ba, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7378e0 | (unique, 0x100000c2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7378e0 | (unique, 0x100001d2, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x0, 8)) | (unique, 0x100001d2, 8) | (unique, 0x100000ba, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7378e0 | (unique, 0x100001da, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (unique, 0x100000c2, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7378e0 | (unique, 0x100002d2, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x0, 8)) | (unique, 0x100002d2, 8) | (unique, 0x100001d2, 8), (const, 0x0, 8) | inferred |
| 32 | 0x7378e0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001da, 8), (const, 0x4, 8) | inferred |
| 33 | 0x7378e4 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 34 | 0x7378e8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 35 | 0x7378ec | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 36 | 0x7378f0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 37 | 0x7378f0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 38 | 0x7378f8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 39 | 0x737904 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x41100000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x41100000, 4) | inferred |
| 40 | 0x737904 | if ((unique, 0x2b00, 1)) goto (ram, 0x737910, 1) |  | (ram, 0x737910, 1), (unique, 0x2b00, 1) | inferred |
| 41 | 0x737908 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 42 | 0x73790c | branch((ram, 0x7379ec, 1)) |  | (ram, 0x7379ec, 1) | inferred |
| 43 | 0x737910 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x737910 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 45 | 0x737914 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x218, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x218, 8) | inferred |
| 46 | 0x737918 | (register, 0x4000, 8) = (ram, 0x321690, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x321690, 8), (unique, 0x23700, 8) | inferred |
| 47 | 0x73791c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x73791c | if ((unique, 0x31600, 1)) goto (ram, 0x73797c, 1) |  | (ram, 0x73797c, 1), (unique, 0x31600, 1) | inferred |
| 49 | 0x737924 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 50 | 0x737924 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 51 | 0x737924 | (unique, 0x100000e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x737924 | (unique, 0x100001ea, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x0, 8)) | (unique, 0x100001ea, 8) | (unique, 0x100000e2, 8), (const, 0x0, 8) | inferred |
| 53 | 0x737924 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001ea, 8), (const, 0x32, 8) | inferred |
| 54 | 0x737928 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x737928 | (unique, 0x100000f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x737928 | (unique, 0x100001fa, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x0, 8)) | (unique, 0x100001fa, 8) | (unique, 0x100000f2, 8), (const, 0x0, 8) | inferred |
| 57 | 0x737928 | (unique, 0x100002ea, 8) = ptrsub((unique, 0x100001fa, 8), (const, 0x0, 8)) | (unique, 0x100002ea, 8) | (unique, 0x100001fa, 8), (const, 0x0, 8) | inferred |
| 58 | 0x737928 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002ea, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ea, 8), (const, 0x18, 8) | inferred |
| 59 | 0x737930 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 60 | 0x737934 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 61 | 0x737934 | (unique, 0x10000072, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000072, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 62 | 0x737934 | (unique, 0xe300, 8) = ptradd((unique, 0x10000072, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000072, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 63 | 0x737938 | (unique, 0x1000010a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x737938 | (unique, 0x1000020a, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x0, 8)) | (unique, 0x1000020a, 8) | (unique, 0x1000010a, 8), (const, 0x0, 8) | inferred |
| 65 | 0x737938 | (unique, 0x100002fa, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x0, 8)) | (unique, 0x100002fa, 8) | (unique, 0x1000020a, 8), (const, 0x0, 8) | inferred |
| 66 | 0x737938 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002fa, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002fa, 8), (const, 0x8, 8) | inferred |
| 67 | 0x73793c | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 68 | 0x737940 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 69 | 0x737940 | (unique, 0x3b500, 8) = phi((unique, 0x100003c2, 8), (unique, 0x100003ca, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003c2, 8), (unique, 0x100003ca, 8) | inferred |
| 70 | 0x737940 | (unique, 0x100003c2, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003c2, 8) | (unique, 0x23700, 8) | inferred |
| 71 | 0x737940 | (unique, 0x100003ca, 8) = copy((unique, 0x100003ea, 8)) | (unique, 0x100003ca, 8) | (unique, 0x100003ea, 8) | inferred |
| 72 | 0x737940 | (unique, 0x100003ea, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003ea, 8) | (unique, 0x23700, 8) | inferred |
| 73 | 0x737944 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x737944 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 75 | 0x737948 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000030a, 8) | exact |
| 76 | 0x737948 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 77 | 0x737948 | (unique, 0x10000122, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 78 | 0x737948 | (unique, 0x1000012a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 79 | 0x737948 | (unique, 0x10000222, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (unique, 0x10000122, 8), (const, 0x0, 8) | inferred |
| 80 | 0x737948 | (unique, 0x1000022a, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x0, 8)) | (unique, 0x1000022a, 8) | (unique, 0x1000012a, 8), (const, 0x0, 8) | inferred |
| 81 | 0x737948 | (unique, 0x1000030a, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x0, 8)) | (unique, 0x1000030a, 8) | (unique, 0x10000222, 8), (const, 0x0, 8) | inferred |
| 82 | 0x737948 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000022a, 8), (const, 0x4, 8) | inferred |
| 83 | 0x73794c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 84 | 0x73794c | (unique, 0x1000023a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000023a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 85 | 0x73794c | (unique, 0x1000031a, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x18, 8)) | (unique, 0x1000031a, 8) | (unique, 0x1000023a, 8), (const, 0x18, 8) | inferred |
| 86 | 0x73794c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000031a, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000031a, 8), (const, 0xc, 8) | inferred |
| 87 | 0x737950 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 88 | 0x737954 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 89 | 0x737958 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 90 | 0x73795c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 91 | 0x73795c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 92 | 0x737964 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (const, 0x3f800000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x3f800000, 4) | inferred |
| 93 | 0x73796c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 94 | 0x737970 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 95 | 0x737974 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 96 | 0x737978 | if ((register, 0x100, 1)) goto (ram, 0x7379e8, 1) |  | (ram, 0x7379e8, 1), (register, 0x100, 1) | inferred |
| 97 | 0x73797c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 98 | 0x73797c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 99 | 0x737980 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x180, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x180, 8) | inferred |
| 100 | 0x737984 | (register, 0x4000, 8) = (ram, 0x32d270, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32d270, 8), (unique, 0x23700, 8) | inferred |
| 101 | 0x737988 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x737988 | if ((unique, 0x31600, 1)) goto (ram, 0x7379ec, 1) |  | (ram, 0x7379ec, 1), (unique, 0x31600, 1) | inferred |
| 103 | 0x737990 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 104 | 0x737990 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 105 | 0x737990 | (unique, 0x1000014a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x737990 | (unique, 0x1000024a, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x0, 8)) | (unique, 0x1000024a, 8) | (unique, 0x1000014a, 8), (const, 0x0, 8) | inferred |
| 107 | 0x737990 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000024a, 8), (const, 0x32, 8) | inferred |
| 108 | 0x737994 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 109 | 0x737994 | (unique, 0x1000015a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 110 | 0x737994 | (unique, 0x1000025a, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x0, 8)) | (unique, 0x1000025a, 8) | (unique, 0x1000015a, 8), (const, 0x0, 8) | inferred |
| 111 | 0x737994 | (unique, 0x10000332, 8) = ptrsub((unique, 0x1000025a, 8), (const, 0x0, 8)) | (unique, 0x10000332, 8) | (unique, 0x1000025a, 8), (const, 0x0, 8) | inferred |
| 112 | 0x737994 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000332, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000332, 8), (const, 0x18, 8) | inferred |
| 113 | 0x7379a0 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 114 | 0x7379a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 115 | 0x7379a4 | (unique, 0x1000007a, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000007a, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 116 | 0x7379a4 | (unique, 0xe300, 8) = ptradd((unique, 0x1000007a, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000007a, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 117 | 0x7379a8 | (unique, 0x10000172, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 118 | 0x7379a8 | (unique, 0x1000026a, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x0, 8)) | (unique, 0x1000026a, 8) | (unique, 0x10000172, 8), (const, 0x0, 8) | inferred |
| 119 | 0x7379a8 | (unique, 0x10000342, 8) = ptrsub((unique, 0x1000026a, 8), (const, 0x0, 8)) | (unique, 0x10000342, 8) | (unique, 0x1000026a, 8), (const, 0x0, 8) | inferred |
| 120 | 0x7379a8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000342, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000342, 8), (const, 0x8, 8) | inferred |
| 121 | 0x7379ac | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 122 | 0x7379b0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 123 | 0x7379b0 | (unique, 0x3b500, 8) = phi((unique, 0x100003b2, 8), (unique, 0x100003ba, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003b2, 8), (unique, 0x100003ba, 8) | inferred |
| 124 | 0x7379b0 | (unique, 0x100003b2, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003b2, 8) | (unique, 0x23700, 8) | inferred |
| 125 | 0x7379b0 | (unique, 0x100003ba, 8) = copy((unique, 0x100003f2, 8)) | (unique, 0x100003ba, 8) | (unique, 0x100003f2, 8) | inferred |
| 126 | 0x7379b0 | (unique, 0x100003f2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003f2, 8) | (unique, 0x23700, 8) | inferred |
| 127 | 0x7379b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 128 | 0x7379b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 129 | 0x7379b8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000352, 8) | exact |
| 130 | 0x7379b8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 131 | 0x7379b8 | (unique, 0x1000018a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 132 | 0x7379b8 | (unique, 0x10000192, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 133 | 0x7379b8 | (unique, 0x10000282, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x0, 8)) | (unique, 0x10000282, 8) | (unique, 0x1000018a, 8), (const, 0x0, 8) | inferred |
| 134 | 0x7379b8 | (unique, 0x1000028a, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x0, 8)) | (unique, 0x1000028a, 8) | (unique, 0x10000192, 8), (const, 0x0, 8) | inferred |
| 135 | 0x7379b8 | (unique, 0x10000352, 8) = ptrsub((unique, 0x10000282, 8), (const, 0x0, 8)) | (unique, 0x10000352, 8) | (unique, 0x10000282, 8), (const, 0x0, 8) | inferred |
| 136 | 0x7379b8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000028a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000028a, 8), (const, 0x4, 8) | inferred |
| 137 | 0x7379bc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 138 | 0x7379bc | (unique, 0x1000029a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000029a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 139 | 0x7379bc | (unique, 0x10000362, 8) = ptrsub((unique, 0x1000029a, 8), (const, 0x18, 8)) | (unique, 0x10000362, 8) | (unique, 0x1000029a, 8), (const, 0x18, 8) | inferred |
| 140 | 0x7379bc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000362, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000362, 8), (const, 0xc, 8) | inferred |
| 141 | 0x7379c0 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 142 | 0x7379c4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 143 | 0x7379c8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 144 | 0x7379cc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 145 | 0x7379cc | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 146 | 0x7379d4 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (const, 0x3f800000, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (const, 0x3f800000, 4) | inferred |
| 147 | 0x7379d8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 148 | 0x7379dc | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 149 | 0x7379e0 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 150 | 0x7379e4 | if ((register, 0x100, 1)) goto (ram, 0x737908, 1) |  | (ram, 0x737908, 1), (register, 0x100, 1) | inferred |
| 151 | 0x7379e8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 152 | 0x7379ec | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 153 | 0x7379f8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 154 | 0x7379f8 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 155 | 0x7379f8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 156 | 0x7379f8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x73789c\n0x7378dc"]
    BB1["Block 1\n0x7378dc\n0x7378dc"]
    BB2["Block 2\n0x7378dc\n0x737904"]
    BB3["Block 3\n0x737910\n0x73791c"]
    BB4["Block 4\n0x737920\n0x737940"]
    BB5["Block 5\n0x737940\n0x737940"]
    BB6["Block 6\n0x737940\n0x737978"]
    BB7["Block 7\n0x73797c\n0x737988"]
    BB8["Block 8\n0x7379ec\n0x7379f8"]
    BB9["Block 9\n0x73798c\n0x7379b0"]
    BB10["Block 10\n0x7379b0\n0x7379b0"]
    BB11["Block 11\n0x7379b0\n0x7379e4"]
    BB12["Block 12\n0x7379e8\n0x7379e8"]
    BB13["Block 13\n0x737908\n0x73790c"]
    BB14["Block 14\n0x7379ec\n0x7379f8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB14
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73789c | 0x7378dc | 0 | 2 |
| 1 | 0x7378dc | 0x7378dc | 1 | 1 |
| 2 | 0x7378dc | 0x737904 | 2 | 2 |
| 3 | 0x737910 | 0x73791c | 1 | 2 |
| 4 | 0x737920 | 0x737940 | 1 | 2 |
| 5 | 0x737940 | 0x737940 | 1 | 1 |
| 6 | 0x737940 | 0x737978 | 2 | 2 |
| 7 | 0x73797c | 0x737988 | 2 | 2 |
| 8 | 0x7379ec | 0x7379f8 | 1 | 0 |
| 9 | 0x73798c | 0x7379b0 | 1 | 2 |
| 10 | 0x7379b0 | 0x7379b0 | 1 | 1 |
| 11 | 0x7379b0 | 0x7379e4 | 2 | 2 |
| 12 | 0x7379e8 | 0x7379e8 | 2 | 1 |
| 13 | 0x737908 | 0x73790c | 2 | 1 |
| 14 | 0x7379ec | 0x7379f8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x73789c\n0x737907"]
    BB1["Block 1\n0x737908\n0x73790f"]
    BB2["Block 2\n0x737910\n0x73791f"]
    BB3["Block 3\n0x737920\n0x73797b"]
    BB4["Block 4\n0x73797c\n0x73798b"]
    BB5["Block 5\n0x73798c\n0x7379e7"]
    BB6["Block 6\n0x7379e8\n0x7379eb"]
    BB7["Block 7\n0x7379ec\n0x7379fb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB7
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB1
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73789c | 0x737907 | 27 |
| 1 | 0x737908 | 0x73790f | 2 |
| 2 | 0x737910 | 0x73791f | 4 |
| 3 | 0x737920 | 0x73797b | 23 |
| 4 | 0x73797c | 0x73798b | 4 |
| 5 | 0x73798c | 0x7379e7 | 23 |
| 6 | 0x7379e8 | 0x7379eb | 1 |
| 7 | 0x7379ec | 0x7379fb | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 7 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nextNode | CNodeAddress * |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexWander * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324520, 8) |
| call_arg | callee: (ram, 0x321690, 8) |
| call_arg | callee: (ram, 0x32d270, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ScanForBlockedNode["ScanForBlockedNode"]
    ScanForBlockedNodes_caller["ScanForBlockedNodes"]
    ScanForBlockedNodes_caller --> ScanForBlockedNode
    TakeWidthIntoAccountForWandering_callee["TakeWidthIntoAccountForWandering"]
    ScanForBlockedNode -->|"call"| TakeWidthIntoAccountForWandering_callee
    GetClosestPedInRange_callee["GetClosestPedInRange"]
    ScanForBlockedNode -->|"call"| GetClosestPedInRange_callee
    GetClosestVehicleInRange_callee["GetClosestVehicleInRange"]
    ScanForBlockedNode -->|"call"| GetClosestVehicleInRange_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ScanForBlockedNodes` | `CTaskComplexWander` | `0x7377a8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `TakeWidthIntoAccountForWandering` | `CPathFind` | `0x324520` | `0x7378c0` | No | Yes | TakeWidthIntoAccountForWandering |
| `GetClosestPedInRange` | `CPedScanner` | `0x321690` | `0x737918` | No | Yes | GetClosestPedInRange |
| `GetClosestVehicleInRange` | `CVehicleScanner` | `0x32d270` | `0x737984` | No | Yes | GetClosestVehicleInRange |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882ad8` | — | — | INDIRECTION | No | Yes |
| `0x8fa890` | — | — | DATA | No | Yes |
| `0x7377f0` | CTaskComplexWander::ScanForBlockedNodes | CTaskComplexWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x737858` | CTaskComplexWander::ScanForBlockedNodes | CTaskComplexWander | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexWander::ScanForBlockedNode | CTaskComplexWander | WRITE | Yes | Yes |

## Class Context: `CTaskComplexWander`

```mermaid
classDiagram
    class CTaskComplexWander {
        CTaskComplex super_CTaskComplex
        int m_iMoveState
        UINT8 m_iDir
        float m_targetRadius
        CNodeAddress m_LastNode
        ControlSubTask()
        GetWanderTaskByPedType()
        ~CTaskComplexWander()
        ContinueFrom()
        SetDir()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939310`
