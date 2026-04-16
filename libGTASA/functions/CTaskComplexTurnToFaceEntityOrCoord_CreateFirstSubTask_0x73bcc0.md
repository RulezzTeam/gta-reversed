# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexTurnToFaceEntityOrCoord::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73bcc0` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexTurnToFaceEntityOrCoord * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexTurnToFaceEntityOrCoord` |
| **Class** | `CTaskComplexTurnToFaceEntityOrCoord` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 69 |
| **Body Range** | `0x73bcc0` .. `0x73bdd3` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:5795
DWARF DIE: fc97b6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexTurnToFaceEntityOrCoord * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73bcc0
 * Qualified namespace: CTaskComplexTurnToFaceEntityOrCoord
 * Class / struct (namespace): CTaskComplexTurnToFaceEntityOrCoord
 * Signature: CTask * CreateFirstSubTask(CTaskComplexTurnToFaceEntityOrCoord * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: GetRadianAngleBetweenPoints @ 0x328de0 | CGeneral
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: byte | byte
 * TYPE: float | float
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CEntity * | CEntity
 * TYPE: CTask * | CTask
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
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTaskComplexTurnToFaceEntityOrCoord * | CTaskComplexTurnToFaceEntityOrCoord
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:5795
   DWARF DIE: fc97b6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexTurnToFaceEntityOrCoord * this,
   CPed * pPed) */

CTask * __thiscall
CTaskComplexTurnToFaceEntityOrCoord::CreateFirstSubTask
          (CTaskComplexTurnToFaceEntityOrCoord *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  float fVar2;
  float fVar3;
  byte bVar4;
  CVector *pCVar5;
  CVector *pCVar6;
  CTask *this_00;
  CEntity *pCVar7;
  CMatrix *pCVar8;
  CSimpleTransform *pCVar9;
  float fVar10;
  CVector local_40;
  
                    /* Unresolved local var: float fTargetHeading@[???] */
  if (this->m_bFacingEntity == false) {
    pCVar9 = (CSimpleTransform *)&this->m_vTarget;
    pCVar5 = &this->m_vTarget;
    pCVar6 = &this->m_vTarget;
  }
  else {
    pCVar7 = this->m_pEntity;
    if (pCVar7 == (CEntity *)0x0) {
      return (CTask *)0x0;
    }
                    /* Begin: inline float ComputeTargetHeading(CTaskComplexTurnToFaceEntityOrCoord
                       * this, CPed * pPed)
                       Unresolved local var: CVector vDir@[???]
                       Unresolved local var: float fTargetHeading@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar8 = (pCVar7->super_CPlaceable).m_pMat;
    pCVar9 = &(pCVar7->super_CPlaceable).m_transform;
    if (pCVar8 != (CMatrix *)0x0) {
      pCVar9 = (CSimpleTransform *)&pCVar8->tx;
    }
    pCVar5 = &pCVar9->m_translate;
    pCVar6 = &pCVar9->m_translate;
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar8 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar8 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar8->tx;
  }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
  local_40.super_RwV3d.x = (pCVar9->m_translate).super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x
  ;
  local_40.super_RwV3d.y = (pCVar5->super_RwV3d).y - (pCVar1->m_translate).super_RwV3d.y;
  local_40.super_RwV3d.z = (pCVar6->super_RwV3d).z - (pCVar1->m_translate).super_RwV3d.z;
  CVector::Normalise(&local_40);
  fVar10 = CGeneral::GetRadianAngleBetweenPoints
                     (local_40.super_RwV3d.x,local_40.super_RwV3d.y,0.0,0.0);
  this_00 = CTask::operator_new(0x20);
  fVar2 = this->m_fHeadingChangeRateFrac;
  fVar3 = this->m_fHeadingTolerance;
                    /* Begin: inline void CTaskSimpleAchieveHeading(CTaskSimpleAchieveHeading *
                       this, float fDesiredHeading, float fHeadingChangeRateFrac, float
                       fHeadingTolerance) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
  bVar4 = *(byte *)((long)&this_00[1].m_pParent + 4);
                    /* Begin: inline void SetHeading(CTaskSimpleAchieveHeading * this, float
                       fDesiredHeading, float fHeadingChangeRateFrac, float fHeadingTolerance, bool
                       bForce) */
  *(float *)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = fVar10;
  *(float *)((long)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask + 4) = fVar2;
  *(float *)&this_00[1].m_pParent = fVar3;
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleAchieveHeading_00938fe8;
  *(byte *)((long)&this_00[1].m_pParent + 4) = bVar4 & 0xfe;
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73bcc0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x73bcdc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x73bcdc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x73bce0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x73bce0` | **CBRANCH** | `` | `(ram, 0x73bd0c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x73bce4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x73bce4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x73bce8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x73bce8` | **CBRANCH** | `` | `(ram, 0x73bdb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x73bcec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x73bcec` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x73bcec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000066, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x73bcf0` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x73bcf0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000076, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x73bcf4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x73bcf8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x73bcfc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x73bcfc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002be, 8), (unique, 0x100002c6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x73bcfc` | **COPY** | `(unique, 0x100002be, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 19 | `0x73bcfc` | **COPY** | `(unique, 0x100002c6, 8)` | `(unique, 0x100002e6, 8)` | Direct copy/assignment of a value |
| 20 | `0x73bcfc` | **CAST** | `(unique, 0x100002e6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 21 | `0x73bd00` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x73bd00` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(unique, 0x100001ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x73bd00` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x1000023e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x73bd04` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x73bd04` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(unique, 0x100001b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x73bd04` | **PTRSUB** | `(register, 0x4050, 8)` | `(unique, 0x1000024e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x73bd08` | **BRANCH** | `` | `(ram, 0x73bd18, 1)` | Unconditional jump to target address |
| 28 | `0x73bd0c` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x73bd0c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100002de, 8)` | Type cast without changing bit representation |
| 30 | `0x73bd10` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x73bd14` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x73bd18` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x73bd18` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x3b500, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x73bd18` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x73bd18` | **MULTIEQUAL** | `(unique, 0x100001ae, 8)` | `(unique, 0x1000008e, 8), (unique, 0x100000b6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x73bd18` | **MULTIEQUAL** | `(unique, 0x100001b6, 8)` | `(unique, 0x1000009e, 8), (unique, 0x100000c6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x73bd18` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(unique, 0x100000d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x73bd18` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(unique, 0x100001ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x73bd18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000025e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x73bd1c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000026e, 8)` | Load value from memory address |
| 41 | `0x73bd1c` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x73bd1c` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(unique, 0x100000e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x73bd1c` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(unique, 0x100001de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x73bd20` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 45 | `0x73bd24` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 46 | `0x73bd28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 47 | `0x73bd2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x73bd30` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x73bd30` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(unique, 0x100000f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x73bd30` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(unique, 0x100001e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x73bd30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000276, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x73bd34` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x73bd34` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002ce, 8), (unique, 0x100002d6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x73bd34` | **COPY** | `(unique, 0x100002ce, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 55 | `0x73bd34` | **COPY** | `(unique, 0x100002d6, 8)` | `(unique, 0x100002ee, 8)` | Direct copy/assignment of a value |
| 56 | `0x73bd34` | **CAST** | `(unique, 0x100002ee, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 57 | `0x73bd38` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000286, 8)` | Load value from memory address |
| 58 | `0x73bd38` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x73bd38` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(unique, 0x10000106, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x73bd38` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(unique, 0x100001f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x73bd40` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 62 | `0x73bd48` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x73bd48` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x73bd48` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(unique, 0x1000010e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x73bd48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001fe, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x73bd4c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 67 | `0x73bd54` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x73bd54` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x73bd54` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(unique, 0x1000011e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x73bd54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000020e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x73bd58` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 72 | `0x73bd60` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x8, 8)` | Direct function call |
| 73 | `0x73bd60` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5000, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x73bd60` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5000, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x73bd60` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5000, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x73bd70` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (stack, 0xffffffffffffffc0, 4), (stack, 0xfffffff...` | Direct function call |
| 77 | `0x73bd70` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x73bd70` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x73bd70` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x73bd7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 81 | `0x73bd7c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x73bd7c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x73bd7c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x73bd80` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 85 | `0x73bd80` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 86 | `0x73bd80` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x73bd80` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x73bd88` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100002f6, 8)` | Direct function call |
| 89 | `0x73bd88` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x73bd88` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x73bd88` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x73bd88` | **CAST** | `(unique, 0x100002f6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 93 | `0x73bd94` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 94 | `0x73bd94` | **PTRADD** | `(unique, 0x1000013e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x73bd94` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(unique, 0x1000013e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x73bd94` | **INT_ADD** | `(unique, 0x10000306, 8)` | `(unique, 0x100002fe, 8), (const, 0x4, 8)` | Integer addition |
| 97 | `0x73bd94` | **CAST** | `(unique, 0x100002fe, 8)` | `(unique, 0x10000146, 8)` | Type cast without changing bit representation |
| 98 | `0x73bd94` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000306, 8)` | Type cast without changing bit representation |
| 99 | `0x73bd98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000316, 8), (register, 0x5000, 4)` | Store value to memory address |
| 100 | `0x73bd98` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x73bd98` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x73bd98` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(unique, 0x1000015e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x73bd98` | **CAST** | `(unique, 0x1000015e, 8)` | `(unique, 0x1000030e, 8)` | Type cast without changing bit representation |
| 104 | `0x73bd98` | **CAST** | `(unique, 0x10000316, 8)` | `(unique, 0x1000021e, 8)` | Type cast without changing bit representation |
| 105 | `0x73bd9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 106 | `0x73bd9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000336, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 107 | `0x73bd9c` | **PTRADD** | `(unique, 0x10000166, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x73bd9c` | **PTRSUB** | `(unique, 0x1000031e, 8)` | `(unique, 0x10000166, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x73bd9c` | **PTRADD** | `(unique, 0x1000017e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x73bd9c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000017e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x73bd9c` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(unique, 0x1000016e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x73bd9c` | **INT_ADD** | `(unique, 0x1000032e, 8)` | `(unique, 0x10000326, 8), (const, 0x4, 8)` | Integer addition |
| 113 | `0x73bd9c` | **CAST** | `(unique, 0x1000016e, 8)` | `(unique, 0x1000031e, 8)` | Type cast without changing bit representation |
| 114 | `0x73bd9c` | **CAST** | `(unique, 0x10000326, 8)` | `(unique, 0x10000226, 8)` | Type cast without changing bit representation |
| 115 | `0x73bd9c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000032e, 8)` | Type cast without changing bit representation |
| 116 | `0x73bd9c` | **CAST** | `(unique, 0x10000336, 8)` | `(unique, 0x73e00, 8)` | Type cast without changing bit representation |
| 117 | `0x73bda4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000236, 8), (unique, 0x10000346, 8)` | Store value to memory address |
| 118 | `0x73bda4` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(const, 0x0, 8), (const, 0x938fe8, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x73bda4` | **PTRSUB** | `(unique, 0x1000033e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x73bda4` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(unique, 0x1000018e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x73bda4` | **CAST** | `(unique, 0x1000018e, 8)` | `(unique, 0x1000033e, 8)` | Type cast without changing bit representation |
| 122 | `0x73bda4` | **CAST** | `(unique, 0x10000346, 8)` | `(unique, 0x10000046, 8)` | Type cast without changing bit representation |
| 123 | `0x73bda8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 124 | `0x73bdac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 125 | `0x73bdac` | **PTRADD** | `(unique, 0x10000196, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x73bdac` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(unique, 0x10000196, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x73bdac` | **INT_ADD** | `(unique, 0x10000356, 8)` | `(unique, 0x1000034e, 8), (const, 0x4, 8)` | Integer addition |
| 128 | `0x73bdac` | **CAST** | `(unique, 0x1000034e, 8)` | `(unique, 0x1000019e, 8)` | Type cast without changing bit representation |
| 129 | `0x73bdac` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000356, 8)` | Type cast without changing bit representation |
| 130 | `0x73bdb8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 131 | `0x73bdb8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 132 | `0x73bdd0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 133 | `0x73bdd0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| FLOAT_SUB | Floating-point subtraction |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 216 | 560 | 344 |
| fVar3 | (unique, 0x48000, 4) | ? | — | 205 | 225 | 20 |
| fVar2 | (unique, 0x47c00, 4) | ? | — | 202 | 223 | 21 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 324 | 642 | 318 |
| pCVar1 | (unique, 0x100002ce, 8) | ? | — | 324 | 696 | 372 |
| pCVar1 | (unique, 0x100002d6, 8) | ? | — | 324 | 697 | 373 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 31 | 621 | 590 |
| this_00 | (register, 0x4000, 8) | ? | — | 200 | 701 | 501 |
| pCVar6 | (unique, 0x1000009e, 8) | ? | — | 626 | 661 | 35 |
| pCVar6 | (unique, 0x100000c6, 8) | ? | — | 631 | 661 | 30 |
| pCVar6 | (unique, 0x100001b6, 8) | ? | — | 661 | 680 | 19 |
| pCVar5 | (unique, 0x1000008e, 8) | ? | — | 624 | 660 | 36 |
| pCVar5 | (unique, 0x100000b6, 8) | ? | — | 629 | 660 | 31 |
| pCVar5 | (unique, 0x100001ae, 8) | ? | — | 660 | 678 | 18 |
| pPed | (register, 0x4008, 8) | ? | — | 633 | 637 | 4 |
| local_40 | (register, 0x5000, 4) | ? | — | 134 | 565 | 431 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 194 | 566 | 372 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 566 | 567 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 567 | 568 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 568 | 568 | 0 |
| fVar10 | (register, 0x5000, 4) | ? | — | 194 | 219 | 25 |
| pCVar9 | (unique, 0x23700, 8) | ? | — | 413 | 698 | 285 |
| pCVar9 | (unique, 0x3b500, 8) | ? | — | 322 | 626 | 304 |
| pCVar9 | (unique, 0x100002be, 8) | ? | — | 322 | 694 | 372 |
| pCVar9 | (unique, 0x100002c6, 8) | ? | — | 322 | 695 | 373 |
| pCVar9 | (register, 0x4048, 8) | ? | — | 413 | 635 | 222 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 35 | 623 | 588 |
| pCVar8 | (register, 0x4058, 8) | ? | — | 80 | 636 | 556 |
| this | (register, 0x4000, 8) | ? | — | 617 | 645 | 28 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexTurnToFaceEntityOrCoord * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexTurnToFaceEntityOrCoord * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x73bd34 | PTRSUB@0x73bd38, PTRSUB@0x73bd48, PTRSUB@0x73bd54 |
| pCVar6 | (unique, 0x100001b6, 8) | 0x73bd18 | PTRSUB@0x73bd04 |
| pCVar5 | (unique, 0x100001ae, 8) | 0x73bd18 | PTRSUB@0x73bd00 |
| pCVar9 | (unique, 0x3b500, 8) | 0x73bcfc | PTRSUB@0x73bd00, PTRSUB@0x73bd04, MULTIEQUAL@0x73bd18 |
| pCVar9 | (register, 0x4048, 8) | 0x73bd18 | PTRSUB@0x73bd1c |

### SSA Def-Use Graph

Nodes: 29 | Edges: 78

## Decompiler AST

Nodes: 279 | Edges: 278

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73bcc0 | — |
| block_1 | BlockNode | B1 | 0x73bd0c | — |
| block_2 | BlockNode | B2 | 0x73bce4 | — |
| block_3 | BlockNode | B3 | 0x73bdb4 | — |
| block_4 | BlockNode | B4 | 0x73bcec | — |
| block_5 | BlockNode | B5 | 0x73bcfc | — |
| block_6 | BlockNode | B6 | 0x73bcfc | — |
| block_7 | BlockNode | B7 | 0x73bd18 | — |
| block_8 | BlockNode | B8 | 0x73bd34 | — |
| block_9 | BlockNode | B9 | 0x73bd34 | — |
| stmt_0 | StmtNode | assignment | 0x73bcc0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x73bcdc | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x73bcdc | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x73bce0 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x73bce0 | 4 |
| expr_9 | ExprNode | None (ram, 0x73bd0c, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | load | 0x73bce4 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x73bce4 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x73bce8 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x73bce8 | 8 |
| expr_17 | ExprNode | None (ram, 0x73bdb4, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | load | 0x73bcec | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x73bcec | 10 |
| expr_21 | ExprNode | (unique, 0x10000066, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x73bcec | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000066, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x73bcf0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000076, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x73bcf0 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000076, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x73bcf4 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x73bcf8 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x73bcfc | 16 |
| expr_33 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x73bcfc | 17 |
| expr_35 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002be, 8), (unique, 0x100002c6, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x73bcfc | 18 |
| expr_37 | ExprNode | (unique, 0x100002be, 8) (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x73bcfc | 19 |
| expr_39 | ExprNode | (unique, 0x100002c6, 8) (unique, 0x100002e6, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x73bcfc | 20 |
| expr_41 | ExprNode | (unique, 0x100002e6, 8) (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x73bd00 | 21 |
| expr_43 | ExprNode | (unique, 0x1000008e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x73bd00 | 22 |
| expr_45 | ExprNode | (unique, 0x1000023e, 8) (unique, 0x100001ae, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x73bd00 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (unique, 0x1000023e, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x73bd04 | 24 |
| expr_49 | ExprNode | (unique, 0x1000009e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x73bd04 | 25 |
| expr_51 | ExprNode | (unique, 0x1000024e, 8) (unique, 0x100001b6, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x73bd04 | 26 |
| expr_53 | ExprNode | (register, 0x4050, 8) (unique, 0x1000024e, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x73bd08 | 27 |
| expr_55 | ExprNode | None (ram, 0x73bd18, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x73bd0c | 28 |
| expr_57 | ExprNode | (unique, 0x100002de, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x73bd0c | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002de, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x73bd10 | 30 |
| expr_61 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x73bd14 | 31 |
| expr_63 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_64 | StmtNode | load | 0x73bd18 | 32 |
| expr_65 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x73bd18 | 33 |
| expr_67 | ExprNode | (register, 0x4048, 8) (unique, 0x3b500, 8), (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x73bd18 | 34 |
| expr_69 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x73bd18 | 35 |
| expr_71 | ExprNode | (unique, 0x100001ae, 8) (unique, 0x1000008e, 8), (unique, 0x100000b6, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x73bd18 | 36 |
| expr_73 | ExprNode | (unique, 0x100001b6, 8) (unique, 0x1000009e, 8), (unique, 0x100000c6, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x73bd18 | 37 |
| expr_75 | ExprNode | (unique, 0x100001ce, 8) (unique, 0x100000d6, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x73bd18 | 38 |
| expr_77 | ExprNode | (unique, 0x1000025e, 8) (unique, 0x100001ce, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x73bd18 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000025e, 8), (const, 0x18, 8) | — | — |
| stmt_80 | StmtNode | load | 0x73bd1c | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000026e, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x73bd1c | 41 |
| expr_83 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x73bd1c | 42 |
| expr_85 | ExprNode | (unique, 0x100001de, 8) (unique, 0x100000e6, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x73bd1c | 43 |
| expr_87 | ExprNode | (unique, 0x1000026e, 8) (unique, 0x100001de, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | load | 0x73bd20 | 44 |
| expr_89 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_90 | StmtNode | load | 0x73bd24 | 45 |
| expr_91 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x73bd28 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x73bd2c | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x30, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x73bd30 | 48 |
| expr_97 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x73bd30 | 49 |
| expr_99 | ExprNode | (unique, 0x100001e6, 8) (unique, 0x100000f6, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x73bd30 | 50 |
| expr_101 | ExprNode | (unique, 0x10000276, 8) (unique, 0x100001e6, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x73bd30 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000276, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x73bd34 | 52 |
| expr_105 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x73bd34 | 53 |
| expr_107 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002ce, 8), (unique, 0x100002d6, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x73bd34 | 54 |
| expr_109 | ExprNode | (unique, 0x100002ce, 8) (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x73bd34 | 55 |
| expr_111 | ExprNode | (unique, 0x100002d6, 8) (unique, 0x100002ee, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x73bd34 | 56 |
| expr_113 | ExprNode | (unique, 0x100002ee, 8) (unique, 0x23700, 8) | — | — |
| stmt_114 | StmtNode | load | 0x73bd38 | 57 |
| expr_115 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000286, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x73bd38 | 58 |
| expr_117 | ExprNode | (unique, 0x10000106, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x73bd38 | 59 |
| expr_119 | ExprNode | (unique, 0x100001f6, 8) (unique, 0x10000106, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x73bd38 | 60 |
| expr_121 | ExprNode | (unique, 0x10000286, 8) (unique, 0x100001f6, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x73bd40 | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_124 | StmtNode | load | 0x73bd48 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x73bd48 | 63 |
| expr_127 | ExprNode | (unique, 0x1000010e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x73bd48 | 64 |
| expr_129 | ExprNode | (unique, 0x100001fe, 8) (unique, 0x1000010e, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x73bd48 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001fe, 8), (const, 0x4, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x73bd4c | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_134 | StmtNode | load | 0x73bd54 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x73bd54 | 68 |
| expr_137 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x73bd54 | 69 |
| expr_139 | ExprNode | (unique, 0x1000020e, 8) (unique, 0x1000011e, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x73bd54 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000020e, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x73bd58 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_144 | StmtNode | call | 0x73bd60 | 72 |
| expr_145 | ExprNode | None (ram, 0x32b8a0, 8), (register, 0x8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x73bd60 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffc0, 4) (register, 0x5000, 4), (const, 0xa8, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x73bd60 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x5000, 4), (const, 0xa8, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x73bd60 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffc8, 4) (register, 0x5000, 4), (const, 0xa8, 4) | — | — |
| stmt_152 | StmtNode | call | 0x73bd70 | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (ram, 0x328de0, 8), (stack, 0xffffffffffffffc0, 4), (st... | — | — |
| stmt_154 | StmtNode | assignment | 0x73bd70 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xc2, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x73bd70 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xc2, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x73bd70 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xc2, 4) | — | — |
| stmt_160 | StmtNode | call | 0x73bd7c | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x73bd7c | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xc8, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x73bd7c | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xc8, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x73bd7c | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xc8, 4) | — | — |
| stmt_168 | StmtNode | load | 0x73bd80 | 84 |
| expr_169 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_170 | StmtNode | load | 0x73bd80 | 85 |
| expr_171 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x73bd80 | 86 |
| expr_173 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x73bd80 | 87 |
| expr_175 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_176 | StmtNode | call | 0x73bd88 | 88 |
| expr_177 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100002f6, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x73bd88 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xd3, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x73bd88 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xd3, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x73bd88 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xd3, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x73bd88 | 92 |
| expr_185 | ExprNode | (unique, 0x100002f6, 8) (register, 0x4000, 8) | — | — |
| stmt_186 | StmtNode | load | 0x73bd94 | 93 |
| expr_187 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x73bd94 | 94 |
| expr_189 | ExprNode | (unique, 0x1000013e, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x73bd94 | 95 |
| expr_191 | ExprNode | (unique, 0x10000146, 8) (unique, 0x1000013e, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x73bd94 | 96 |
| expr_193 | ExprNode | (unique, 0x10000306, 8) (unique, 0x100002fe, 8), (const, 0x4, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x73bd94 | 97 |
| expr_195 | ExprNode | (unique, 0x100002fe, 8) (unique, 0x10000146, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x73bd94 | 98 |
| expr_197 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000306, 8) | — | — |
| stmt_198 | StmtNode | store | 0x73bd98 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000316, 8), (register, 0x5000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x73bd98 | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x73bd98 | 101 |
| expr_203 | ExprNode | (unique, 0x1000030e, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x73bd98 | 102 |
| expr_205 | ExprNode | (unique, 0x1000021e, 8) (unique, 0x1000015e, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x73bd98 | 103 |
| expr_207 | ExprNode | (unique, 0x1000015e, 8) (unique, 0x1000030e, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x73bd98 | 104 |
| expr_209 | ExprNode | (unique, 0x10000316, 8) (unique, 0x1000021e, 8) | — | — |
| stmt_210 | StmtNode | store | 0x73bd9c | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | — | — |
| stmt_212 | StmtNode | store | 0x73bd9c | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000336, 8), (unique, 0x48000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x73bd9c | 107 |
| expr_215 | ExprNode | (unique, 0x10000166, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x73bd9c | 108 |
| expr_217 | ExprNode | (unique, 0x1000031e, 8) (unique, 0x10000166, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x73bd9c | 109 |
| expr_219 | ExprNode | (unique, 0x1000017e, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x73bd9c | 110 |
| expr_221 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000017e, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x73bd9c | 111 |
| expr_223 | ExprNode | (unique, 0x10000226, 8) (unique, 0x1000016e, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x73bd9c | 112 |
| expr_225 | ExprNode | (unique, 0x1000032e, 8) (unique, 0x10000326, 8), (const, 0x4, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x73bd9c | 113 |
| expr_227 | ExprNode | (unique, 0x1000016e, 8) (unique, 0x1000031e, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x73bd9c | 114 |
| expr_229 | ExprNode | (unique, 0x10000326, 8) (unique, 0x10000226, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x73bd9c | 115 |
| expr_231 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000032e, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x73bd9c | 116 |
| expr_233 | ExprNode | (unique, 0x10000336, 8) (unique, 0x73e00, 8) | — | — |
| stmt_234 | StmtNode | store | 0x73bda4 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000236, 8), (unique, 0x10000346, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x73bda4 | 118 |
| expr_237 | ExprNode | (unique, 0x10000046, 8) (const, 0x0, 8), (const, 0x938fe8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x73bda4 | 119 |
| expr_239 | ExprNode | (unique, 0x1000033e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x73bda4 | 120 |
| expr_241 | ExprNode | (unique, 0x10000236, 8) (unique, 0x1000018e, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x73bda4 | 121 |
| expr_243 | ExprNode | (unique, 0x1000018e, 8) (unique, 0x1000033e, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x73bda4 | 122 |
| expr_245 | ExprNode | (unique, 0x10000346, 8) (unique, 0x10000046, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x73bda8 | 123 |
| expr_247 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xfe, 1) | — | — |
| stmt_248 | StmtNode | store | 0x73bdac | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x73bdac | 125 |
| expr_251 | ExprNode | (unique, 0x10000196, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x73bdac | 126 |
| expr_253 | ExprNode | (unique, 0x1000019e, 8) (unique, 0x10000196, 8), (const, 0x8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x73bdac | 127 |
| expr_255 | ExprNode | (unique, 0x10000356, 8) (unique, 0x1000034e, 8), (const, 0x4, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x73bdac | 128 |
| expr_257 | ExprNode | (unique, 0x1000034e, 8) (unique, 0x1000019e, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x73bdac | 129 |
| expr_259 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000356, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x73bdb8 | 130 |
| expr_261 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x73bdb8 | 131 |
| expr_263 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | return | 0x73bdd0 | 132 |
| expr_265 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_266 | StmtNode | return | 0x73bdd0 | 133 |
| expr_267 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73bcc0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x73bcdc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x73bcdc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 3 | 0x73bce0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 4 | 0x73bce0 | if ((unique, 0x31500, 1)) goto (ram, 0x73bd0c, 1) |  | (ram, 0x73bd0c, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x73bce4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x73bce4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 7 | 0x73bce8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 8 | 0x73bce8 | if ((unique, 0x31600, 1)) goto (ram, 0x73bdb4, 1) |  | (ram, 0x73bdb4, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x73bcec | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x73bcec | (unique, 0x10000066, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x73bcec | (unique, 0xc200, 8) = ptrsub((unique, 0x10000066, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000066, 8), (const, 0x18, 8) | inferred |
| 12 | 0x73bcf0 | (unique, 0x10000076, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x73bcf0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000076, 8), (const, 0x8, 8) | inferred |
| 14 | 0x73bcf4 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 15 | 0x73bcf8 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 16 | 0x73bcfc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 17 | 0x73bcfc | (unique, 0x3b500, 8) = phi((unique, 0x100002be, 8), (unique, 0x100002c6, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002be, 8), (unique, 0x100002c6, 8) | inferred |
| 18 | 0x73bcfc | (unique, 0x100002be, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002be, 8) | (unique, 0x23700, 8) | inferred |
| 19 | 0x73bcfc | (unique, 0x100002c6, 8) = copy((unique, 0x100002e6, 8)) | (unique, 0x100002c6, 8) | (unique, 0x100002e6, 8) | inferred |
| 20 | 0x73bcfc | (unique, 0x100002e6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002e6, 8) | (unique, 0x23700, 8) | inferred |
| 21 | 0x73bd00 | (unique, 0x1000008e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 22 | 0x73bd00 | (unique, 0x1000023e, 8) = ptrsub((unique, 0x100001ae, 8), (const, 0x0, 8)) | (unique, 0x1000023e, 8) | (unique, 0x100001ae, 8), (const, 0x0, 8) | inferred |
| 23 | 0x73bd00 | (register, 0x4040, 8) = ptrsub((unique, 0x1000023e, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (unique, 0x1000023e, 8), (const, 0x4, 8) | inferred |
| 24 | 0x73bd04 | (unique, 0x1000009e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 25 | 0x73bd04 | (unique, 0x1000024e, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x0, 8)) | (unique, 0x1000024e, 8) | (unique, 0x100001b6, 8), (const, 0x0, 8) | inferred |
| 26 | 0x73bd04 | (register, 0x4050, 8) = ptrsub((unique, 0x1000024e, 8), (const, 0x8, 8)) | (register, 0x4050, 8) | (unique, 0x1000024e, 8), (const, 0x8, 8) | inferred |
| 27 | 0x73bd08 | branch((ram, 0x73bd18, 1)) |  | (ram, 0x73bd18, 1) | inferred |
| 28 | 0x73bd0c | (unique, 0x100002de, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x100002de, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 29 | 0x73bd0c | (unique, 0x23700, 8) = cast((unique, 0x100002de, 8)) | (unique, 0x23700, 8) | (unique, 0x100002de, 8) | inferred |
| 30 | 0x73bd10 | (unique, 0x100000b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x100000b6, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 31 | 0x73bd14 | (unique, 0x100000c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x100000c6, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 32 | 0x73bd18 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x73bd18 | (register, 0x4048, 8) = phi((unique, 0x3b500, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x3b500, 8), (unique, 0x23700, 8) | inferred |
| 34 | 0x73bd18 | (unique, 0x100000d6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 35 | 0x73bd18 | (unique, 0x100001ae, 8) = phi((unique, 0x1000008e, 8), (unique, 0x100000b6, 8)) | (unique, 0x100001ae, 8) | (unique, 0x1000008e, 8), (unique, 0x100000b6, 8) | inferred |
| 36 | 0x73bd18 | (unique, 0x100001b6, 8) = phi((unique, 0x1000009e, 8), (unique, 0x100000c6, 8)) | (unique, 0x100001b6, 8) | (unique, 0x1000009e, 8), (unique, 0x100000c6, 8) | inferred |
| 37 | 0x73bd18 | (unique, 0x100001ce, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x0, 8)) | (unique, 0x100001ce, 8) | (unique, 0x100000d6, 8), (const, 0x0, 8) | inferred |
| 38 | 0x73bd18 | (unique, 0x1000025e, 8) = ptrsub((unique, 0x100001ce, 8), (const, 0x0, 8)) | (unique, 0x1000025e, 8) | (unique, 0x100001ce, 8), (const, 0x0, 8) | inferred |
| 39 | 0x73bd18 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000025e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000025e, 8), (const, 0x18, 8) | inferred |
| 40 | 0x73bd1c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000026e, 8) | exact |
| 41 | 0x73bd1c | (unique, 0x100000e6, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 42 | 0x73bd1c | (unique, 0x100001de, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x0, 8)) | (unique, 0x100001de, 8) | (unique, 0x100000e6, 8), (const, 0x0, 8) | inferred |
| 43 | 0x73bd1c | (unique, 0x1000026e, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x0, 8)) | (unique, 0x1000026e, 8) | (unique, 0x100001de, 8), (const, 0x0, 8) | inferred |
| 44 | 0x73bd20 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 45 | 0x73bd24 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 46 | 0x73bd28 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 47 | 0x73bd2c | (unique, 0x23700, 8) = ptrsub((register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 48 | 0x73bd30 | (unique, 0x100000f6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 49 | 0x73bd30 | (unique, 0x100001e6, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x0, 8)) | (unique, 0x100001e6, 8) | (unique, 0x100000f6, 8), (const, 0x0, 8) | inferred |
| 50 | 0x73bd30 | (unique, 0x10000276, 8) = ptrsub((unique, 0x100001e6, 8), (const, 0x0, 8)) | (unique, 0x10000276, 8) | (unique, 0x100001e6, 8), (const, 0x0, 8) | inferred |
| 51 | 0x73bd30 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000276, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000276, 8), (const, 0x8, 8) | inferred |
| 52 | 0x73bd34 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 53 | 0x73bd34 | (unique, 0x3b500, 8) = phi((unique, 0x100002ce, 8), (unique, 0x100002d6, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002ce, 8), (unique, 0x100002d6, 8) | inferred |
| 54 | 0x73bd34 | (unique, 0x100002ce, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002ce, 8) | (unique, 0x23700, 8) | inferred |
| 55 | 0x73bd34 | (unique, 0x100002d6, 8) = copy((unique, 0x100002ee, 8)) | (unique, 0x100002d6, 8) | (unique, 0x100002ee, 8) | inferred |
| 56 | 0x73bd34 | (unique, 0x100002ee, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002ee, 8) | (unique, 0x23700, 8) | inferred |
| 57 | 0x73bd38 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000286, 8) | exact |
| 58 | 0x73bd38 | (unique, 0x10000106, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 59 | 0x73bd38 | (unique, 0x100001f6, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x0, 8)) | (unique, 0x100001f6, 8) | (unique, 0x10000106, 8), (const, 0x0, 8) | inferred |
| 60 | 0x73bd38 | (unique, 0x10000286, 8) = ptrsub((unique, 0x100001f6, 8), (const, 0x0, 8)) | (unique, 0x10000286, 8) | (unique, 0x100001f6, 8), (const, 0x0, 8) | inferred |
| 61 | 0x73bd40 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 62 | 0x73bd48 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x73bd48 | (unique, 0x1000010e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000010e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 64 | 0x73bd48 | (unique, 0x100001fe, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x0, 8)) | (unique, 0x100001fe, 8) | (unique, 0x1000010e, 8), (const, 0x0, 8) | inferred |
| 65 | 0x73bd48 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001fe, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001fe, 8), (const, 0x4, 8) | inferred |
| 66 | 0x73bd4c | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 67 | 0x73bd54 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x73bd54 | (unique, 0x1000011e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000011e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 69 | 0x73bd54 | (unique, 0x1000020e, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x0, 8)) | (unique, 0x1000020e, 8) | (unique, 0x1000011e, 8), (const, 0x0, 8) | inferred |
| 70 | 0x73bd54 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000020e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000020e, 8), (const, 0x8, 8) | inferred |
| 71 | 0x73bd58 | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 72 | 0x73bd60 | (ram, 0x32b8a0, 8)((register, 0x8, 8)) |  | (ram, 0x32b8a0, 8), (register, 0x8, 8) | inferred |
| 73 | 0x73bd60 | (stack, 0xffffffffffffffc0, 4) = indirect((register, 0x5000, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5000, 4), (const, 0xa8, 4) | inferred |
| 74 | 0x73bd60 | (stack, 0xffffffffffffffc4, 4) = indirect((register, 0x5000, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5000, 4), (const, 0xa8, 4) | inferred |
| 75 | 0x73bd60 | (stack, 0xffffffffffffffc8, 4) = indirect((register, 0x5000, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5000, 4), (const, 0xa8, 4) | inferred |
| 76 | 0x73bd70 | (register, 0x5000, 4) = (ram, 0x328de0, 8)((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc4, 4), (const, 0x0, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x328de0, 8), (stack, 0xffffffffffffffc0, 4), (stack, 0xfffff... | inferred |
| 77 | 0x73bd70 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xc2, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xc2, 4) | inferred |
| 78 | 0x73bd70 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xc2, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xc2, 4) | inferred |
| 79 | 0x73bd70 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xc2, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xc2, 4) | inferred |
| 80 | 0x73bd7c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 81 | 0x73bd7c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xc8, 4) | inferred |
| 82 | 0x73bd7c | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xc8, 4) | inferred |
| 83 | 0x73bd7c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xc8, 4) | inferred |
| 84 | 0x73bd80 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 85 | 0x73bd80 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 86 | 0x73bd80 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 87 | 0x73bd80 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 88 | 0x73bd88 | (ram, 0x32b7f0, 8)((unique, 0x100002f6, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100002f6, 8) | inferred |
| 89 | 0x73bd88 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xd3, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xd3, 4) | inferred |
| 90 | 0x73bd88 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xd3, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xd3, 4) | inferred |
| 91 | 0x73bd88 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xd3, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xd3, 4) | inferred |
| 92 | 0x73bd88 | (unique, 0x100002f6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002f6, 8) | (register, 0x4000, 8) | inferred |
| 93 | 0x73bd94 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 94 | 0x73bd94 | (unique, 0x1000013e, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000013e, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 95 | 0x73bd94 | (unique, 0x10000146, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0x8, 8)) | (unique, 0x10000146, 8) | (unique, 0x1000013e, 8), (const, 0x8, 8) | inferred |
| 96 | 0x73bd94 | (unique, 0x10000306, 8) = (unique, 0x100002fe, 8) + (const, 0x4, 8) | (unique, 0x10000306, 8) | (unique, 0x100002fe, 8), (const, 0x4, 8) | exact |
| 97 | 0x73bd94 | (unique, 0x100002fe, 8) = cast((unique, 0x10000146, 8)) | (unique, 0x100002fe, 8) | (unique, 0x10000146, 8) | inferred |
| 98 | 0x73bd94 | (unique, 0xbc00, 8) = cast((unique, 0x10000306, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000306, 8) | inferred |
| 99 | 0x73bd98 | *((unique, 0x10000316, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000316, 8), (register, 0x5000, 4) | exact |
| 100 | 0x73bd98 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 101 | 0x73bd98 | (unique, 0x1000030e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000030e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x73bd98 | (unique, 0x1000021e, 8) = ptrsub((unique, 0x1000015e, 8), (const, 0x0, 8)) | (unique, 0x1000021e, 8) | (unique, 0x1000015e, 8), (const, 0x0, 8) | inferred |
| 103 | 0x73bd98 | (unique, 0x1000015e, 8) = cast((unique, 0x1000030e, 8)) | (unique, 0x1000015e, 8) | (unique, 0x1000030e, 8) | inferred |
| 104 | 0x73bd98 | (unique, 0x10000316, 8) = cast((unique, 0x1000021e, 8)) | (unique, 0x10000316, 8) | (unique, 0x1000021e, 8) | inferred |
| 105 | 0x73bd9c | *((unique, 0xef00, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | exact |
| 106 | 0x73bd9c | *((unique, 0x10000336, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000336, 8), (unique, 0x48000, 4) | exact |
| 107 | 0x73bd9c | (unique, 0x10000166, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000166, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 108 | 0x73bd9c | (unique, 0x1000031e, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x0, 8)) | (unique, 0x1000031e, 8) | (unique, 0x10000166, 8), (const, 0x0, 8) | inferred |
| 109 | 0x73bd9c | (unique, 0x1000017e, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000017e, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 110 | 0x73bd9c | (unique, 0x73e00, 8) = ptrsub((unique, 0x1000017e, 8), (const, 0x8, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000017e, 8), (const, 0x8, 8) | inferred |
| 111 | 0x73bd9c | (unique, 0x10000226, 8) = ptrsub((unique, 0x1000016e, 8), (const, 0x0, 8)) | (unique, 0x10000226, 8) | (unique, 0x1000016e, 8), (const, 0x0, 8) | inferred |
| 112 | 0x73bd9c | (unique, 0x1000032e, 8) = (unique, 0x10000326, 8) + (const, 0x4, 8) | (unique, 0x1000032e, 8) | (unique, 0x10000326, 8), (const, 0x4, 8) | exact |
| 113 | 0x73bd9c | (unique, 0x1000016e, 8) = cast((unique, 0x1000031e, 8)) | (unique, 0x1000016e, 8) | (unique, 0x1000031e, 8) | inferred |
| 114 | 0x73bd9c | (unique, 0x10000326, 8) = cast((unique, 0x10000226, 8)) | (unique, 0x10000326, 8) | (unique, 0x10000226, 8) | inferred |
| 115 | 0x73bd9c | (unique, 0xef00, 8) = cast((unique, 0x1000032e, 8)) | (unique, 0xef00, 8) | (unique, 0x1000032e, 8) | inferred |
| 116 | 0x73bd9c | (unique, 0x10000336, 8) = cast((unique, 0x73e00, 8)) | (unique, 0x10000336, 8) | (unique, 0x73e00, 8) | inferred |
| 117 | 0x73bda4 | *((unique, 0x10000236, 8)) = (unique, 0x10000346, 8) |  | (const, 0x1b1, 4), (unique, 0x10000236, 8), (unique, 0x10000346, 8) | exact |
| 118 | 0x73bda4 | (unique, 0x10000046, 8) = ptrsub((const, 0x0, 8), (const, 0x938fe8, 8)) | (unique, 0x10000046, 8) | (const, 0x0, 8), (const, 0x938fe8, 8) | inferred |
| 119 | 0x73bda4 | (unique, 0x1000033e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000033e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 120 | 0x73bda4 | (unique, 0x10000236, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x0, 8)) | (unique, 0x10000236, 8) | (unique, 0x1000018e, 8), (const, 0x0, 8) | inferred |
| 121 | 0x73bda4 | (unique, 0x1000018e, 8) = cast((unique, 0x1000033e, 8)) | (unique, 0x1000018e, 8) | (unique, 0x1000033e, 8) | inferred |
| 122 | 0x73bda4 | (unique, 0x10000346, 8) = cast((unique, 0x10000046, 8)) | (unique, 0x10000346, 8) | (unique, 0x10000046, 8) | inferred |
| 123 | 0x73bda8 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xfe, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xfe, 1) | inferred |
| 124 | 0x73bdac | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 125 | 0x73bdac | (unique, 0x10000196, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000196, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 126 | 0x73bdac | (unique, 0x1000019e, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x8, 8)) | (unique, 0x1000019e, 8) | (unique, 0x10000196, 8), (const, 0x8, 8) | inferred |
| 127 | 0x73bdac | (unique, 0x10000356, 8) = (unique, 0x1000034e, 8) + (const, 0x4, 8) | (unique, 0x10000356, 8) | (unique, 0x1000034e, 8), (const, 0x4, 8) | exact |
| 128 | 0x73bdac | (unique, 0x1000034e, 8) = cast((unique, 0x1000019e, 8)) | (unique, 0x1000034e, 8) | (unique, 0x1000019e, 8) | inferred |
| 129 | 0x73bdac | (unique, 0xbc00, 8) = cast((unique, 0x10000356, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000356, 8) | inferred |
| 130 | 0x73bdb8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 131 | 0x73bdb8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 132 | 0x73bdd0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 133 | 0x73bdd0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -60 | local_3c | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x73bcc0\n0x73bce0"]
    BB1["Block 1\n0x73bd0c\n0x73bd14"]
    BB2["Block 2\n0x73bce4\n0x73bce8"]
    BB3["Block 3\n0x73bdb4\n0x73bdd0"]
    BB4["Block 4\n0x73bcec\n0x73bcfc"]
    BB5["Block 5\n0x73bcfc\n0x73bcfc"]
    BB6["Block 6\n0x73bcfc\n0x73bd08"]
    BB7["Block 7\n0x73bd18\n0x73bd34"]
    BB8["Block 8\n0x73bd34\n0x73bd34"]
    BB9["Block 9\n0x73bd34\n0x73bdd0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB7
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73bcc0 | 0x73bce0 | 0 | 2 |
| 1 | 0x73bd0c | 0x73bd14 | 1 | 1 |
| 2 | 0x73bce4 | 0x73bce8 | 1 | 2 |
| 3 | 0x73bdb4 | 0x73bdd0 | 1 | 0 |
| 4 | 0x73bcec | 0x73bcfc | 1 | 2 |
| 5 | 0x73bcfc | 0x73bcfc | 1 | 1 |
| 6 | 0x73bcfc | 0x73bd08 | 2 | 1 |
| 7 | 0x73bd18 | 0x73bd34 | 2 | 2 |
| 8 | 0x73bd34 | 0x73bd34 | 1 | 1 |
| 9 | 0x73bd34 | 0x73bdd0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x73bcc0\n0x73bce3"]
    BB1["Block 1\n0x73bce4\n0x73bceb"]
    BB2["Block 2\n0x73bcec\n0x73bd0b"]
    BB3["Block 3\n0x73bd0c\n0x73bd17"]
    BB4["Block 4\n0x73bd18\n0x73bdb3"]
    BB5["Block 5\n0x73bdb4\n0x73bdb7"]
    BB6["Block 6\n0x73bdb8\n0x73bdd3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73bcc0 | 0x73bce3 | 9 |
| 1 | 0x73bce4 | 0x73bceb | 2 |
| 2 | 0x73bcec | 0x73bd0b | 8 |
| 3 | 0x73bd0c | 0x73bd17 | 3 |
| 4 | 0x73bd18 | 0x73bdb3 | 39 |
| 5 | 0x73bdb4 | 0x73bdb7 | 1 |
| 6 | 0x73bdb8 | 0x73bdd3 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexTurnToFaceEntityOrCoord * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x328de0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000316, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000336, 8) |
| global_write | addr: (unique, 0x10000236, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    Normalise_callee["Normalise"]
    CreateFirstSubTask -->|"call"| Normalise_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    CreateFirstSubTask -->|"call"| GetRadianAngleBetweenPoints_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateFirstSubTask -->|"call"| CTaskSimple_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Normalise` | `CVector` | `0x32b8a0` | `0x73bd60` | No | Yes | Normalise |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x73bd70` | No | Yes | GetRadianAngleBetweenPoints |
| `operator_new` | `CTask` | `0x32c460` | `0x73bd7c` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x73bd88` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882d38` | — | — | INDIRECTION | No | Yes |
| `0x8fb2d0` | — | — | DATA | No | Yes |
| `0x939688` | — | — | DATA | No | Yes |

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
