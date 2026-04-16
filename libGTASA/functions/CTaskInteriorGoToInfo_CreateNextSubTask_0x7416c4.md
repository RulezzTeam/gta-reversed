# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskInteriorGoToInfo::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7416c4` |
| **Signature** | `CTask * CreateNextSubTask(CTaskInteriorGoToInfo * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskInteriorGoToInfo` |
| **Class** | `CTaskInteriorGoToInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 86 |
| **Body Range** | `0x7416c4` .. `0x74181b` |

## Function Metadata

**Comment:**

TaskInterior.cpp:635
DWARF DIE: fe0f74
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskInteriorGoToInfo * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7416c4
 * Qualified namespace: CTaskInteriorGoToInfo
 * Class / struct (namespace): CTaskInteriorGoToInfo
 * Signature: CTask * CreateNextSubTask(CTaskInteriorGoToInfo * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexFollowNodeRoute @ 0x320910 | CTaskComplexFollowNodeRoute
 * CALLEE: GetRadianAngleBetweenPoints @ 0x328de0 | CGeneral
 * CALLEE: LimitRadianAngle @ 0x321c80 | CGeneral
 * CALLEE: CTaskSimpleAchieveHeading @ 0x32de50 | CTaskSimpleAchieveHeading
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: int | int
 * TYPE: CTaskComplexFollowNodeRoute * | CTaskComplexFollowNodeRoute
 * TYPE: InteriorInfo_t * | InteriorInfo_t
 * TYPE: CMatrix * | CMatrix
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: CTaskInteriorGoToInfo * | CTaskInteriorGoToInfo
 * TYPE: CPed * | CPed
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskInterior.cpp:635
   DWARF DIE: fe0f74
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskInteriorGoToInfo * this, CPed * pPed) */

CTask * __thiscall CTaskInteriorGoToInfo::CreateNextSubTask(CTaskInteriorGoToInfo *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  int iVar2;
  CTaskComplexFollowNodeRoute *this_00;
  InteriorInfo_t *pIVar3;
  CMatrix *pCVar4;
  undefined4 uVar5;
  float fVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  RwV3d local_40;
  
  if ((this->m_pInteriorInfo == (InteriorInfo_t *)0x0) ||
     ((iVar2 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])(), iVar2 != 0x38a &&
      (iVar2 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])(), iVar2 != 900)))) {
    this_00 = (CTaskComplexFollowNodeRoute *)0x0;
  }
  else {
                    /* Begin: lexical_block_0
                       Unresolved local var: float distSq@[???]
                       Unresolved local var: CVector vec@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar4 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pIVar3 = this->m_pInteriorInfo;
    pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar4 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar4->tx;
    }
    uVar5 = (pIVar3->pos).x;
    uVar7 = (pIVar3->pos).y;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    uVar8 = (pCVar1->m_translate).super_RwV3d.x;
    uVar9 = (pCVar1->m_translate).super_RwV3d.y;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    if (((float)uVar8 - (float)uVar5) * ((float)uVar8 - (float)uVar5) +
        ((float)uVar9 - (float)uVar7) * ((float)uVar9 - (float)uVar7) + 0.0 <= 0.040000003) {
                    /* Begin: lexical_block_0_4
                       Unresolved local var: float heading@[???]
                       Unresolved local var: CVector dir@[???] */
      fVar6 = CGeneral::GetRadianAngleBetweenPoints((pIVar3->dir).x,(pIVar3->dir).y,0.0,0.0);
      fVar6 = CGeneral::LimitRadianAngle(fVar6);
      this_00 = CTask::operator_new(0x20);
      CTaskSimpleAchieveHeading::CTaskSimpleAchieveHeading
                ((CTaskSimpleAchieveHeading *)this_00,fVar6,0.5,0.2);
    }
    else {
      this_00 = CTask::operator_new(0x78);
      pIVar3 = this->m_pInteriorInfo;
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
      local_40.z = (pIVar3->pos).z;
      local_40.x = (pIVar3->pos).x;
      local_40.y = (pIVar3->pos).y;
      CTaskComplexFollowNodeRoute::CTaskComplexFollowNodeRoute
                (this_00,4,(CVector *)&local_40,0.2,3.0,2.0,false,-1,true);
    }
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7416c4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7416dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x7416dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7416e4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x7416e4` | **CBRANCH** | `` | `(ram, 0x7417b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7416e8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x7416e8` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7416e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000087, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7416ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000097, 8)` | Load value from memory address |
| 9 | `0x7416ec` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7416f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x7416f0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x7416f4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 13 | `0x7416f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x38a, 4)` | Integer inequality comparison (!=) |
| 14 | `0x7416fc` | **CBRANCH** | `` | `(ram, 0x741718, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x741700` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x741700` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x741700` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000009f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x741704` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000af, 8)` | Load value from memory address |
| 19 | `0x741704` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x741708` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x741708` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x74170c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 23 | `0x741710` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x384, 4)` | Integer inequality comparison (!=) |
| 24 | `0x741714` | **CBRANCH** | `` | `(ram, 0x7417b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x741718` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x741718` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x741718` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(unique, 0x100000b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x741718` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(unique, 0x10000157, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x741718` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000018f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x74171c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x74171c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x741720` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x741720` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(unique, 0x100000cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x741720` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(unique, 0x10000167, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x741720` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000019f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x741724` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x741728` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x74172c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x74172c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000022f, 8), (unique, 0x10000237, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x74172c` | **COPY** | `(unique, 0x1000022f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 41 | `0x74172c` | **COPY** | `(unique, 0x10000237, 8)` | `(unique, 0x1000023f, 8)` | Direct copy/assignment of a value |
| 42 | `0x74172c` | **CAST** | `(unique, 0x1000023f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 43 | `0x741730` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x741730` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(unique, 0x100001bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x741730` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x741730` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(unique, 0x100001cf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x741730` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c7, 8)` | Load value from memory address |
| 48 | `0x741730` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100001d7, 8)` | Load value from memory address |
| 49 | `0x741734` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x741734` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(unique, 0x100001df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x741734` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(unique, 0x100001e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x741734` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x741734` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(unique, 0x100001f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x741734` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(unique, 0x100001ff, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x741734` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ef, 8)` | Load value from memory address |
| 56 | `0x741734` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000207, 8)` | Load value from memory address |
| 57 | `0x741740` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x10000247, 4), (unique, 0x1000024b, 4)` | Floating-point subtraction |
| 58 | `0x741740` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(unique, 0x1000024f, 4), (unique, 0x10000253, 4)` | Floating-point subtraction |
| 59 | `0x741740` | **CAST** | `(unique, 0x10000247, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 60 | `0x741740` | **CAST** | `(unique, 0x1000024b, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 61 | `0x741740` | **CAST** | `(unique, 0x1000024f, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 62 | `0x741740` | **CAST** | `(unique, 0x10000253, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 63 | `0x741744` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 64 | `0x741744` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 65 | `0x741748` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 66 | `0x741750` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 67 | `0x741758` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3d23d70b, 4)` | Floating-point less-than-or-equal |
| 68 | `0x741758` | **CBRANCH** | `` | `(ram, 0x7417c0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 69 | `0x741760` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x78, 8)` | Direct function call |
| 70 | `0x741764` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x741764` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x741774` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x741774` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x741774` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ff, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x741788` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x741788` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(unique, 0x1000020f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x741788` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x741788` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(unique, 0x1000021f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x741788` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 80 | `0x741788` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000217, 8)` | Load value from memory address |
| 81 | `0x741788` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000227, 8)` | Load value from memory address |
| 82 | `0x7417b0` | **CALL** | `` | `(ram, 0x320910, 8), (register, 0x4000, 8), (const, 0x4, 4), (unique, ...` | Direct function call |
| 83 | `0x7417b0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x4040, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7417b0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x48f00, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7417b0` | **CAST** | `(unique, 0x1000025f, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 86 | `0x7417b4` | **BRANCH** | `` | `(ram, 0x741804, 1)` | Unconditional jump to target address |
| 87 | `0x7417b8` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 88 | `0x7417bc` | **BRANCH** | `` | `(ram, 0x741804, 1)` | Unconditional jump to target address |
| 89 | `0x7417c0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000011f, 8)` | Load value from memory address |
| 90 | `0x7417c0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 91 | `0x7417c0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7417c0` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7417c0` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7417c0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000127, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7417cc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (co...` | Direct function call |
| 96 | `0x7417d0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 97 | `0x7417dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 98 | `0x741800` | **CALL** | `` | `(ram, 0x32de50, 8), (unique, 0x10000257, 8), (register, 0x5000, 4), (...` | Direct function call |
| 99 | `0x741800` | **CAST** | `(unique, 0x10000257, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 100 | `0x741804` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 101 | `0x741804` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x741818` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000267, 8)` | Return from current function |
| 103 | `0x741818` | **CAST** | `(unique, 0x10000267, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALL | Direct function call |
| PIECE | Concatenate two values into a larger one |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 349 | 1046 | 697 |
| pCVar1 | (unique, 0x1000022f, 8) | ? | — | 349 | 1059 | 710 |
| pCVar1 | (unique, 0x10000237, 8) | ? | — | 349 | 1060 | 711 |
| iVar2 | (register, 0x4000, 4) | ? | — | 36 | 42 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 56 | 62 | 6 |
| this_00 | (register, 0x4000, 8) | ? | — | 163 | 571 | 408 |
| this_00 | (register, 0x4000, 8) | ? | — | 270 | 1066 | 796 |
| this_00 | (register, 0x40a0, 8) | ? | — | 210 | 571 | 361 |
| this_00 | (register, 0x40a0, 8) | ? | — | 295 | 571 | 276 |
| pIVar3 | (register, 0x4040, 8) | ? | — | 72 | 1038 | 966 |
| pIVar3 | (register, 0x4040, 8) | ? | — | 165 | 1054 | 889 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 70 | 1008 | 938 |
| uVar5 | (register, 0x5000, 4) | ? | — | 1041 | 1063 | 22 |
| fVar6 | (register, 0x5000, 4) | ? | — | 262 | 264 | 2 |
| fVar6 | (register, 0x5000, 4) | ? | — | 264 | 294 | 30 |
| uVar7 | (register, 0x5004, 4) | ? | — | 1042 | 1065 | 23 |
| uVar8 | (register, 0x5020, 4) | ? | — | 1050 | 1062 | 12 |
| uVar9 | (register, 0x5024, 4) | ? | — | 1051 | 1064 | 13 |
| this | (register, 0x4000, 8) | ? | — | 996 | 1011 | 15 |
| pPed | (register, 0x4008, 8) | ? | — | 1003 | 1006 | 3 |
| local_40 | (register, 0x4040, 8) | ? | — | 920 | 1056 | 136 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 920 | 920 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskInteriorGoToInfo * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x74172c | PTRSUB@0x741734, PTRSUB@0x741734 |
| this_00 | (register, 0x40a0, 8) | 0x741804 | COPY@0x741804 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 55

## Decompiler AST

Nodes: 219 | Edges: 218

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7416c4 | — |
| block_1 | BlockNode | B1 | 0x7416e8 | — |
| block_2 | BlockNode | B2 | 0x741700 | — |
| block_3 | BlockNode | B3 | 0x7417b8 | — |
| block_4 | BlockNode | B4 | 0x741718 | — |
| block_5 | BlockNode | B5 | 0x74172c | — |
| block_6 | BlockNode | B6 | 0x74172c | — |
| block_7 | BlockNode | B7 | 0x7417c0 | — |
| block_8 | BlockNode | B8 | 0x74175c | — |
| block_9 | BlockNode | B9 | 0x741804 | — |
| stmt_0 | StmtNode | assignment | 0x7416c4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7416dc | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7416dc | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7416e4 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x7416e4 | 4 |
| expr_9 | ExprNode | None (ram, 0x7417b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x7416e8 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7416e8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000087, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7416e8 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000087, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | load | 0x7416ec | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000097, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7416ec | 9 |
| expr_19 | ExprNode | (unique, 0x10000097, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x7416f0 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7416f0 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | call | 0x7416f4 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7416f8 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x38a, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x7416fc | 14 |
| expr_29 | ExprNode | None (ram, 0x741718, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | load | 0x741700 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x741700 | 16 |
| expr_33 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x741700 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009f, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | load | 0x741704 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000af, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x741704 | 19 |
| expr_39 | ExprNode | (unique, 0x100000af, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | load | 0x741708 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x741708 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | call | 0x74170c | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x741710 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x384, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x741714 | 24 |
| expr_49 | ExprNode | None (ram, 0x7417b8, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | load | 0x741718 | 25 |
| expr_51 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x741718 | 26 |
| expr_53 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x741718 | 27 |
| expr_55 | ExprNode | (unique, 0x10000157, 8) (unique, 0x100000b7, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x741718 | 28 |
| expr_57 | ExprNode | (unique, 0x1000018f, 8) (unique, 0x10000157, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x741718 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018f, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | load | 0x74171c | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x74171c | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x741720 | 32 |
| expr_65 | ExprNode | (unique, 0x100000cf, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x741720 | 33 |
| expr_67 | ExprNode | (unique, 0x10000167, 8) (unique, 0x100000cf, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x741720 | 34 |
| expr_69 | ExprNode | (unique, 0x1000019f, 8) (unique, 0x10000167, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x741720 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000019f, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x741724 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x741728 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x74172c | 38 |
| expr_77 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x74172c | 39 |
| expr_79 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000022f, 8), (unique, 0x10000237, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x74172c | 40 |
| expr_81 | ExprNode | (unique, 0x1000022f, 8) (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x74172c | 41 |
| expr_83 | ExprNode | (unique, 0x10000237, 8) (unique, 0x1000023f, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x74172c | 42 |
| expr_85 | ExprNode | (unique, 0x1000023f, 8) (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x741730 | 43 |
| expr_87 | ExprNode | (unique, 0x100001bf, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x741730 | 44 |
| expr_89 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x100001bf, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x741730 | 45 |
| expr_91 | ExprNode | (unique, 0x100001cf, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x741730 | 46 |
| expr_93 | ExprNode | (unique, 0x100001d7, 8) (unique, 0x100001cf, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | load | 0x741730 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001c7, 8) | — | — |
| stmt_96 | StmtNode | load | 0x741730 | 48 |
| expr_97 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x100001d7, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x741734 | 49 |
| expr_99 | ExprNode | (unique, 0x100001df, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x741734 | 50 |
| expr_101 | ExprNode | (unique, 0x100001e7, 8) (unique, 0x100001df, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x741734 | 51 |
| expr_103 | ExprNode | (unique, 0x100001ef, 8) (unique, 0x100001e7, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x741734 | 52 |
| expr_105 | ExprNode | (unique, 0x100001f7, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x741734 | 53 |
| expr_107 | ExprNode | (unique, 0x100001ff, 8) (unique, 0x100001f7, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x741734 | 54 |
| expr_109 | ExprNode | (unique, 0x10000207, 8) (unique, 0x100001ff, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | load | 0x741734 | 55 |
| expr_111 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100001ef, 8) | — | — |
| stmt_112 | StmtNode | load | 0x741734 | 56 |
| expr_113 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x10000207, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x741740 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (unique, 0x10000247, 4), (unique, 0x1000024b, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x741740 | 58 |
| expr_117 | ExprNode | (register, 0x5004, 4) (unique, 0x1000024f, 4), (unique, 0x10000253, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x741740 | 59 |
| expr_119 | ExprNode | (unique, 0x10000247, 4) (register, 0x5020, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x741740 | 60 |
| expr_121 | ExprNode | (unique, 0x1000024b, 4) (register, 0x5000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x741740 | 61 |
| expr_123 | ExprNode | (unique, 0x1000024f, 4) (register, 0x5024, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x741740 | 62 |
| expr_125 | ExprNode | (unique, 0x10000253, 4) (register, 0x5004, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x741744 | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x741744 | 64 |
| expr_129 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x5004, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x741748 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5004, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x741750 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x741758 | 67 |
| expr_135 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x3d23d70b, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x741758 | 68 |
| expr_137 | ExprNode | None (ram, 0x7417c0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_138 | StmtNode | call | 0x741760 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x78, 8) | — | — |
| stmt_140 | StmtNode | load | 0x741764 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x741764 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_144 | StmtNode | load | 0x741774 | 72 |
| expr_145 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x741774 | 73 |
| expr_147 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x741774 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ff, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x741788 | 75 |
| expr_151 | ExprNode | (unique, 0x1000020f, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x741788 | 76 |
| expr_153 | ExprNode | (unique, 0x10000217, 8) (unique, 0x1000020f, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x741788 | 77 |
| expr_155 | ExprNode | (unique, 0x1000021f, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x741788 | 78 |
| expr_157 | ExprNode | (unique, 0x10000227, 8) (unique, 0x1000021f, 8), (const, 0x4, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x741788 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_160 | StmtNode | load | 0x741788 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x10000217, 8) | — | — |
| stmt_162 | StmtNode | load | 0x741788 | 81 |
| expr_163 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x10000227, 8) | — | — |
| stmt_164 | StmtNode | call | 0x7417b0 | 82 |
| expr_165 | ExprNode | None (ram, 0x320910, 8), (register, 0x4000, 8), (const, 0x4, 4), (unique, 0x1... | — | — |
| stmt_166 | StmtNode | assignment | 0x7417b0 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffc0, 8) (register, 0x4040, 8), (const, 0xd0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7417b0 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x48f00, 4), (const, 0xd0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7417b0 | 85 |
| expr_171 | ExprNode | (unique, 0x1000025f, 8) (register, 0x8, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x7417b4 | 86 |
| expr_173 | ExprNode | None (ram, 0x741804, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x7417b8 | 87 |
| expr_175 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x7417bc | 88 |
| expr_177 | ExprNode | None (ram, 0x741804, 1) | — | — |
| stmt_178 | StmtNode | load | 0x7417c0 | 89 |
| expr_179 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000011f, 8) | — | — |
| stmt_180 | StmtNode | load | 0x7417c0 | 90 |
| expr_181 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7417c0 | 91 |
| expr_183 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7417c0 | 92 |
| expr_185 | ExprNode | (unique, 0x1000011f, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7417c0 | 93 |
| expr_187 | ExprNode | (unique, 0x10000127, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7417c0 | 94 |
| expr_189 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000127, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | call | 0x7417cc | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_192 | StmtNode | call | 0x7417d0 | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (ram, 0x321c80, 8), (register, 0x5000, 4) | — | — |
| stmt_194 | StmtNode | call | 0x7417dc | 97 |
| expr_195 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_196 | StmtNode | call | 0x741800 | 98 |
| expr_197 | ExprNode | None (ram, 0x32de50, 8), (unique, 0x10000257, 8), (register, 0x5000, 4), (con... | — | — |
| stmt_198 | StmtNode | assignment | 0x741800 | 99 |
| expr_199 | ExprNode | (unique, 0x10000257, 8) (register, 0x4000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x741804 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x741804 | 101 |
| expr_203 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_204 | StmtNode | return | 0x741818 | 102 |
| expr_205 | ExprNode | None (const, 0x0, 8), (unique, 0x10000267, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x741818 | 103 |
| expr_207 | ExprNode | (unique, 0x10000267, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7416c4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x7416dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x7416dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x7416e4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7416e4 | if ((unique, 0x31600, 1)) goto (ram, 0x7417b8, 1) |  | (ram, 0x7417b8, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x7416e8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x7416e8 | (unique, 0x10000087, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7416e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000087, 8), (const, 0x10, 8) | inferred |
| 8 | 0x7416ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000097, 8) | exact |
| 9 | 0x7416ec | (unique, 0x10000097, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7416f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x7416f0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 12 | 0x7416f4 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 13 | 0x7416f8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x38a, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x38a, 4) | inferred |
| 14 | 0x7416fc | if ((register, 0x108, 1)) goto (ram, 0x741718, 1) |  | (ram, 0x741718, 1), (register, 0x108, 1) | inferred |
| 15 | 0x741700 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x741700 | (unique, 0x1000009f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x741700 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009f, 8), (const, 0x10, 8) | inferred |
| 18 | 0x741704 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000af, 8) | exact |
| 19 | 0x741704 | (unique, 0x100000af, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x741708 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x741708 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 22 | 0x74170c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 23 | 0x741710 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x384, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x384, 4) | inferred |
| 24 | 0x741714 | if ((register, 0x108, 1)) goto (ram, 0x7417b8, 1) |  | (ram, 0x7417b8, 1), (register, 0x108, 1) | inferred |
| 25 | 0x741718 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x741718 | (unique, 0x100000b7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 27 | 0x741718 | (unique, 0x10000157, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (unique, 0x100000b7, 8), (const, 0x0, 8) | inferred |
| 28 | 0x741718 | (unique, 0x1000018f, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x0, 8)) | (unique, 0x1000018f, 8) | (unique, 0x10000157, 8), (const, 0x0, 8) | inferred |
| 29 | 0x741718 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018f, 8), (const, 0x18, 8) | inferred |
| 30 | 0x74171c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x74171c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 32 | 0x741720 | (unique, 0x100000cf, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 33 | 0x741720 | (unique, 0x10000167, 8) = ptrsub((unique, 0x100000cf, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (unique, 0x100000cf, 8), (const, 0x0, 8) | inferred |
| 34 | 0x741720 | (unique, 0x1000019f, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x0, 8)) | (unique, 0x1000019f, 8) | (unique, 0x10000167, 8), (const, 0x0, 8) | inferred |
| 35 | 0x741720 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000019f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000019f, 8), (const, 0x8, 8) | inferred |
| 36 | 0x741724 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 37 | 0x741728 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 38 | 0x74172c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 39 | 0x74172c | (unique, 0x3b500, 8) = phi((unique, 0x1000022f, 8), (unique, 0x10000237, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000022f, 8), (unique, 0x10000237, 8) | inferred |
| 40 | 0x74172c | (unique, 0x1000022f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000022f, 8) | (unique, 0x23700, 8) | inferred |
| 41 | 0x74172c | (unique, 0x10000237, 8) = copy((unique, 0x1000023f, 8)) | (unique, 0x10000237, 8) | (unique, 0x1000023f, 8) | inferred |
| 42 | 0x74172c | (unique, 0x1000023f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000023f, 8) | (unique, 0x23700, 8) | inferred |
| 43 | 0x741730 | (unique, 0x100001bf, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x100001bf, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 44 | 0x741730 | (unique, 0x100001c7, 8) = ptrsub((unique, 0x100001bf, 8), (const, 0x0, 8)) | (unique, 0x100001c7, 8) | (unique, 0x100001bf, 8), (const, 0x0, 8) | inferred |
| 45 | 0x741730 | (unique, 0x100001cf, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x100001cf, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 46 | 0x741730 | (unique, 0x100001d7, 8) = ptrsub((unique, 0x100001cf, 8), (const, 0x4, 8)) | (unique, 0x100001d7, 8) | (unique, 0x100001cf, 8), (const, 0x4, 8) | inferred |
| 47 | 0x741730 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001c7, 8) | exact |
| 48 | 0x741730 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x100001d7, 8) | exact |
| 49 | 0x741734 | (unique, 0x100001df, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001df, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 50 | 0x741734 | (unique, 0x100001e7, 8) = ptrsub((unique, 0x100001df, 8), (const, 0x0, 8)) | (unique, 0x100001e7, 8) | (unique, 0x100001df, 8), (const, 0x0, 8) | inferred |
| 51 | 0x741734 | (unique, 0x100001ef, 8) = ptrsub((unique, 0x100001e7, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (unique, 0x100001e7, 8), (const, 0x0, 8) | inferred |
| 52 | 0x741734 | (unique, 0x100001f7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001f7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 53 | 0x741734 | (unique, 0x100001ff, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x0, 8)) | (unique, 0x100001ff, 8) | (unique, 0x100001f7, 8), (const, 0x0, 8) | inferred |
| 54 | 0x741734 | (unique, 0x10000207, 8) = ptrsub((unique, 0x100001ff, 8), (const, 0x4, 8)) | (unique, 0x10000207, 8) | (unique, 0x100001ff, 8), (const, 0x4, 8) | inferred |
| 55 | 0x741734 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100001ef, 8) | exact |
| 56 | 0x741734 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000207, 8) | exact |
| 57 | 0x741740 | (register, 0x5000, 4) = float_sub((unique, 0x10000247, 4), (unique, 0x1000024b, 4)) | (register, 0x5000, 4) | (unique, 0x10000247, 4), (unique, 0x1000024b, 4) | inferred |
| 58 | 0x741740 | (register, 0x5004, 4) = float_sub((unique, 0x1000024f, 4), (unique, 0x10000253, 4)) | (register, 0x5004, 4) | (unique, 0x1000024f, 4), (unique, 0x10000253, 4) | inferred |
| 59 | 0x741740 | (unique, 0x10000247, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000247, 4) | (register, 0x5020, 4) | inferred |
| 60 | 0x741740 | (unique, 0x1000024b, 4) = cast((register, 0x5000, 4)) | (unique, 0x1000024b, 4) | (register, 0x5000, 4) | inferred |
| 61 | 0x741740 | (unique, 0x1000024f, 4) = cast((register, 0x5024, 4)) | (unique, 0x1000024f, 4) | (register, 0x5024, 4) | inferred |
| 62 | 0x741740 | (unique, 0x10000253, 4) = cast((register, 0x5004, 4)) | (unique, 0x10000253, 4) | (register, 0x5004, 4) | inferred |
| 63 | 0x741744 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 64 | 0x741744 | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5004, 4) | inferred |
| 65 | 0x741748 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 66 | 0x741750 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 67 | 0x741758 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3d23d70b, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3d23d70b, 4) | inferred |
| 68 | 0x741758 | if ((unique, 0x2b00, 1)) goto (ram, 0x7417c0, 1) |  | (ram, 0x7417c0, 1), (unique, 0x2b00, 1) | inferred |
| 69 | 0x741760 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x78, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x78, 8) | inferred |
| 70 | 0x741764 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x741764 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 72 | 0x741774 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x741774 | (unique, 0x100000ff, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x100000ff, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 74 | 0x741774 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ff, 8), (const, 0x8, 8) | inferred |
| 75 | 0x741788 | (unique, 0x1000020f, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1000020f, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 76 | 0x741788 | (unique, 0x10000217, 8) = ptrsub((unique, 0x1000020f, 8), (const, 0x0, 8)) | (unique, 0x10000217, 8) | (unique, 0x1000020f, 8), (const, 0x0, 8) | inferred |
| 77 | 0x741788 | (unique, 0x1000021f, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1000021f, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 78 | 0x741788 | (unique, 0x10000227, 8) = ptrsub((unique, 0x1000021f, 8), (const, 0x4, 8)) | (unique, 0x10000227, 8) | (unique, 0x1000021f, 8), (const, 0x4, 8) | inferred |
| 79 | 0x741788 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 80 | 0x741788 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000217, 8) | exact |
| 81 | 0x741788 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000227, 8) | exact |
| 82 | 0x7417b0 | (ram, 0x320910, 8)((register, 0x4000, 8), (const, 0x4, 4), (unique, 0x1000025f, 8), (const, 0x3e4ccccd, 4), (const, 0x40400000, 4), (const, 0x40000000, 4), (const, 0x0, 1), (const, 0xffffffff, 4), (const, 0x1, 1)) |  | (ram, 0x320910, 8), (register, 0x4000, 8), (const, 0x4, 4), (unique... | inferred |
| 83 | 0x7417b0 | (stack, 0xffffffffffffffc0, 8) = indirect((register, 0x4040, 8), (const, 0xd0, 4)) | (stack, 0xffffffffffffffc0, 8) | (register, 0x4040, 8), (const, 0xd0, 4) | inferred |
| 84 | 0x7417b0 | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x48f00, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x48f00, 4), (const, 0xd0, 4) | inferred |
| 85 | 0x7417b0 | (unique, 0x1000025f, 8) = cast((register, 0x8, 8)) | (unique, 0x1000025f, 8) | (register, 0x8, 8) | inferred |
| 86 | 0x7417b4 | branch((ram, 0x741804, 1)) |  | (ram, 0x741804, 1) | inferred |
| 87 | 0x7417b8 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 88 | 0x7417bc | branch((ram, 0x741804, 1)) |  | (ram, 0x741804, 1) | inferred |
| 89 | 0x7417c0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000011f, 8) | exact |
| 90 | 0x7417c0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 91 | 0x7417c0 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 92 | 0x7417c0 | (unique, 0x1000011f, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000011f, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 93 | 0x7417c0 | (unique, 0x10000127, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x10000127, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 94 | 0x7417c0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000127, 8), (const, 0x4, 8) | inferred |
| 95 | 0x7417cc | (register, 0x5000, 4) = (ram, 0x328de0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (const, 0x0, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 96 | 0x7417d0 | (register, 0x5000, 4) = (ram, 0x321c80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x321c80, 8), (register, 0x5000, 4) | inferred |
| 97 | 0x7417dc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 98 | 0x741800 | (ram, 0x32de50, 8)((unique, 0x10000257, 8), (register, 0x5000, 4), (const, 0x3f000000, 4), (const, 0x3e4ccccd, 4)) |  | (ram, 0x32de50, 8), (unique, 0x10000257, 8), (register, 0x5000, 4),... | inferred |
| 99 | 0x741800 | (unique, 0x10000257, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000257, 8) | (register, 0x4000, 8) | inferred |
| 100 | 0x741804 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 101 | 0x741804 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 102 | 0x741818 | return (unique, 0x10000267, 8) |  | (const, 0x0, 8), (unique, 0x10000267, 8) | inferred |
| 103 | 0x741818 | (unique, 0x10000267, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000267, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x7416c4\n0x7416e4"]
    BB1["Block 1\n0x7416e8\n0x7416fc"]
    BB2["Block 2\n0x741700\n0x741714"]
    BB3["Block 3\n0x7417b8\n0x7417bc"]
    BB4["Block 4\n0x741718\n0x74172c"]
    BB5["Block 5\n0x74172c\n0x74172c"]
    BB6["Block 6\n0x74172c\n0x741758"]
    BB7["Block 7\n0x7417c0\n0x741800"]
    BB8["Block 8\n0x74175c\n0x7417b4"]
    BB9["Block 9\n0x741804\n0x741818"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB9
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7416c4 | 0x7416e4 | 0 | 2 |
| 1 | 0x7416e8 | 0x7416fc | 1 | 2 |
| 2 | 0x741700 | 0x741714 | 1 | 2 |
| 3 | 0x7417b8 | 0x7417bc | 2 | 1 |
| 4 | 0x741718 | 0x74172c | 2 | 2 |
| 5 | 0x74172c | 0x74172c | 1 | 1 |
| 6 | 0x74172c | 0x741758 | 2 | 2 |
| 7 | 0x7417c0 | 0x741800 | 1 | 1 |
| 8 | 0x74175c | 0x7417b4 | 1 | 1 |
| 9 | 0x741804 | 0x741818 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x7416c4\n0x7416e7"]
    BB1["Block 1\n0x7416e8\n0x7416ff"]
    BB2["Block 2\n0x741700\n0x741717"]
    BB3["Block 3\n0x741718\n0x74175b"]
    BB4["Block 4\n0x74175c\n0x7417b7"]
    BB5["Block 5\n0x7417b8\n0x7417bf"]
    BB6["Block 6\n0x7417c0\n0x741803"]
    BB7["Block 7\n0x741804\n0x74181b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7416c4 | 0x7416e7 | 9 |
| 1 | 0x7416e8 | 0x7416ff | 6 |
| 2 | 0x741700 | 0x741717 | 6 |
| 3 | 0x741718 | 0x74175b | 17 |
| 4 | 0x74175c | 0x7417b7 | 23 |
| 5 | 0x7417b8 | 0x7417bf | 2 |
| 6 | 0x7417c0 | 0x741803 | 17 |
| 7 | 0x741804 | 0x74181b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 1 | 4 |
| 6 | 7 |
| 6 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskInteriorGoToInfo * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x320910, 8) |
| call_arg | callee: (ram, 0x328de0, 8) |
| call_arg | callee: (ram, 0x321c80, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32de50, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000267 |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskComplexFollowNodeRoute_callee["CTaskComplexFollowNodeRoute"]
    CreateNextSubTask -->|"call"| CTaskComplexFollowNodeRoute_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    CreateNextSubTask -->|"call"| GetRadianAngleBetweenPoints_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    CreateNextSubTask -->|"call"| LimitRadianAngle_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimpleAchieveHeading_callee["CTaskSimpleAchieveHeading"]
    CreateNextSubTask -->|"call"| CTaskSimpleAchieveHeading_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7416f4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74170c` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x741760` | No | Yes | operator_new |
| `CTaskComplexFollowNodeRoute` | `CTaskComplexFollowNodeRoute` | `0x320910` | `0x7417b0` | No | Yes | CTaskComplexFollowNodeRoute |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x7417cc` | No | Yes | GetRadianAngleBetweenPoints |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x7417d0` | No | Yes | LimitRadianAngle |
| `operator_new` | `CTask` | `0x32c460` | `0x7417dc` | No | Yes | operator_new |
| `CTaskSimpleAchieveHeading` | `CTaskSimpleAchieveHeading` | `0x32de50` | `0x741800` | No | Yes | CTaskSimpleAchieveHeading |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8831e8` | — | — | INDIRECTION | No | Yes |
| `0x8fc660` | — | — | DATA | No | Yes |
| `0x939f08` | — | — | DATA | No | Yes |

## Class Context: `CTaskInteriorGoToInfo`

```mermaid
classDiagram
    class CTaskInteriorGoToInfo {
        CTaskComplex super_CTaskComplex
        InteriorInfo_t * m_pInteriorInfo
        Interior_c * m_pInterior
        bool8 m_doInstantly
        CTaskInteriorGoToInfo()
        virtual ~CTaskInteriorGoToInfo()
        virtual ~CTaskInteriorGoToInfo()
        virtual Clone()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939ea8`
