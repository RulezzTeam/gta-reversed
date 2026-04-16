# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexStuckInAir::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74c42c` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexStuckInAir * this, int iSubTaskType, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexStuckInAir` |
| **Class** | `CTaskComplexStuckInAir` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 116 |
| **Body Range** | `0x74c42c` .. `0x74c5fb` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:4308
DWARF DIE: 1003e46
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexStuckInAir * this, int iSubTaskType, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74c42c
 * Qualified namespace: CTaskComplexStuckInAir
 * Class / struct (namespace): CTaskComplexStuckInAir
 * Signature: CTask * CreateSubTask(CTaskComplexStuckInAir * this, int iSubTaskType, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: CTaskComplexFleePoint @ 0x321cc0 | CTaskComplexFleePoint
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: float | float
 * TYPE: CTaskComplexStuckInAir * | CTaskComplexStuckInAir
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CTaskComplexFleePoint * | CTaskComplexFleePoint
 * TYPE: uint | uint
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskJumpFall.cpp:4308
   DWARF DIE: 1003e46
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateSubTask(CTaskComplexStuckInAir * this, int iSubTaskType,
   CPed * pPed) */

CTask * __thiscall
CTaskComplexStuckInAir::CreateSubTask(CTaskComplexStuckInAir *this,int iSubTaskType,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  uint uVar2;
  CPedIntelligence *pCVar3;
  CMatrix *pCVar4;
  CTaskComplexFleePoint *this_00;
  float fVar5;
  float fVar6;
  float fVar7;
  CVector local_50;
  
                    /* Unresolved local var: CTask * pSubTask@[???] */
  this_00 = (CTaskComplexFleePoint *)0x0;
  if (iSubTaskType < 0xd3) {
    if (iSubTaskType == 0xcb) {
                    /* Begin: inline void SetIsStanding(CPed * this, bool bIsStanding) */
      *(ulong *)&pPed->m_nPedFlags = *(ulong *)&pPed->m_nPedFlags | 1;
      this_00 = CTask::operator_new(0x28);
      CTaskSimpleStandStill::CTaskSimpleStandStill
                ((CTaskSimpleStandStill *)this_00,5000,false,false,8.0);
    }
    else if (iSubTaskType == 0xd0) {
      pCVar3 = pPed->m_pPedIntelligence;
      (pCVar3->m_stuckChecker).m_nStuckCounter = 0;
      (pCVar3->m_stuckChecker).m_nStuck = 0;
      this_00 = CTask::operator_new(0x28);
                    /* Begin: inline void CTaskComplexFallAndGetUp(CTaskComplexFallAndGetUp * this,
                       AnimationId animID, AssocGroupId animGroup, int iDownTime) */
      CTaskComplex::CTaskComplex(&this_00->super_CTaskComplex);
      (this_00->m_vFleePos).super_RwV3d.x = 3.64338e-44;
      (this_00->m_vFleePos).super_RwV3d.y = 0.0;
      (this_00->super_CTaskComplex).super_CTask._vptr_CTask =
           (_func_int **)&PTR__CTaskComplexFallAndGetUp_0093a2c8;
      (this_00->m_vFleePos).super_RwV3d.z = 1.4013e-42;
    }
  }
  else if (iSubTaskType == 0xd3) {
                    /* Begin: inline void SetIsStanding(CPed * this, bool bIsStanding) */
    *(ulong *)&pPed->m_nPedFlags = *(ulong *)&pPed->m_nPedFlags | 1;
    pCVar3 = pPed->m_pPedIntelligence;
    (pCVar3->m_stuckChecker).m_nStuckCounter = 0;
    (pCVar3->m_stuckChecker).m_nStuck = 0;
    this_00 = CTask::operator_new(0x20);
                    /* Begin: inline void CTaskComplexJump(CTaskComplexJump * this, int32
                       nForceClimb) */
    CTaskComplex::CTaskComplex(&this_00->super_CTaskComplex);
    (this_00->m_vFleePos).super_RwV3d.x = -NAN;
    *(uint8 *)&(this_00->m_vFleePos).super_RwV3d.y = '\0';
    (this_00->super_CTaskComplex).super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskComplexJump_0093a5e0;
  }
  else if (iSubTaskType == 0x38c) {
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: CVector vecFleePos@[???]
                       Begin: inline void SetIsStanding(CPed * this, bool bIsStanding) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
    *(ulong *)&pPed->m_nPedFlags = *(ulong *)&pPed->m_nPedFlags | 1;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar4 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar4 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar4->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar7 = (pCVar1->m_translate).super_RwV3d.x - pCVar4->xy * 0.5;
    fVar6 = (pCVar1->m_translate).super_RwV3d.y - pCVar4->yy * 0.5;
    fVar5 = (pCVar1->m_translate).super_RwV3d.z - pCVar4->zy * 0.5;
    local_50.super_RwV3d.x = fVar7;
    local_50.super_RwV3d.y = fVar6;
    local_50.super_RwV3d.z = fVar5;
    uVar2 = rand();
    pCVar4 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
    local_50.super_RwV3d.x = pCVar4->xx * 0.5;
    local_50.super_RwV3d.y = pCVar4->yx * 0.5;
    local_50.super_RwV3d.z = pCVar4->zx * 0.5;
    if ((uVar2 & 1) == 0) {
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
      local_50.super_RwV3d.x = fVar7 - local_50.super_RwV3d.x;
      local_50.super_RwV3d.y = fVar6 - local_50.super_RwV3d.y;
      local_50.super_RwV3d.z = fVar5 - local_50.super_RwV3d.z;
    }
    else {
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
      local_50.super_RwV3d.x = local_50.super_RwV3d.x + fVar7;
      local_50.super_RwV3d.y = local_50.super_RwV3d.y + fVar6;
      local_50.super_RwV3d.z = local_50.super_RwV3d.z + fVar5;
    }
    this_00 = CTask::operator_new(0x48);
    CTaskComplexFleePoint::CTaskComplexFleePoint(this_00,&local_50,false,5.0,10000);
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74c42c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x74c44c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x74c450` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4008, 4), (const, 0xd3, 4)` | Signed integer less-than (<) |
| 3 | `0x74c450` | **CBRANCH** | `` | `(ram, 0x74c4a0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 4 | `0x74c454` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xcb, 4)` | Integer equality comparison (==) |
| 5 | `0x74c458` | **CBRANCH** | `` | `(ram, 0x74c530, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x74c45c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xd0, 4)` | Integer equality comparison (==) |
| 7 | `0x74c460` | **CBRANCH** | `` | `(ram, 0x74c5e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x74c464` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x74c464` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x74c46c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e0, 8), (const, 0x0, 2)` | Store value to memory address |
| 11 | `0x74c46c` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(register, 0x4040, 8), (const, 0x404, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x74c46c` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(unique, 0x100002d8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x74c46c` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(register, 0x4040, 8), (const, 0x404, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x74c46c` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(unique, 0x100002e8, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x74c46c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f0, 8), (const, 0x0, 2)` | Store value to memory address |
| 16 | `0x74c470` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 17 | `0x74c478` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x100003bc, 8)` | Direct function call |
| 18 | `0x74c478` | **PTRSUB** | `(unique, 0x100003bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x74c48c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000308, 8), (const, 0x1a, 4)` | Store value to memory address |
| 20 | `0x74c48c` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x74c48c` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(unique, 0x100002f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x74c48c` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(unique, 0x10000300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x74c48c` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x74c48c` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(unique, 0x10000310, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x74c48c` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(unique, 0x10000318, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x74c48c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000320, 8), (const, 0x0, 4)` | Store value to memory address |
| 27 | `0x74c494` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000258, 8), (unique, 0x100003c4, 8)` | Store value to memory address |
| 28 | `0x74c494` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(const, 0x0, 8), (const, 0x93a2c8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x74c494` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x74c494` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(unique, 0x100000b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x74c494` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(unique, 0x100001c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x74c494` | **CAST** | `(unique, 0x100003c4, 8)` | `(unique, 0x10000078, 8)` | Type cast without changing bit representation |
| 33 | `0x74c498` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3e8, 4)` | Store value to memory address |
| 34 | `0x74c498` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x74c498` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(unique, 0x100000c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x74c498` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x74c49c` | **BRANCH** | `` | `(ram, 0x74c5e0, 1)` | Unconditional jump to target address |
| 38 | `0x74c4a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xd3, 4)` | Integer equality comparison (==) |
| 39 | `0x74c4a4` | **CBRANCH** | `` | `(ram, 0x74c564, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x74c4a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x38c, 4)` | Integer equality comparison (==) |
| 41 | `0x74c4ac` | **CBRANCH** | `` | `(ram, 0x74c5e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x74c4b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4010, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x74c4b4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000038c, 8)` | Load value from memory address |
| 44 | `0x74c4b4` | **CAST** | `(unique, 0x1000038c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 45 | `0x74c4bc` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Bitwise OR |
| 46 | `0x74c4c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000394, 8), (register, 0x4048, 8)` | Store value to memory address |
| 47 | `0x74c4c0` | **CAST** | `(unique, 0x10000394, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 48 | `0x74c4c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x74c4c4` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x74c4c4` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(unique, 0x100000d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x74c4c4` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(unique, 0x100001d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x74c4c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000268, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x74c4c8` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x74c4c8` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(unique, 0x100000e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x74c4c8` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(unique, 0x100001e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x74c4c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000278, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x74c4cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x74c4d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 59 | `0x74c4d4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 60 | `0x74c4d4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 61 | `0x74c4d4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x74c4d4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x74c4d8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 64 | `0x74c4d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x74c4dc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x74c4dc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000348, 8), (unique, 0x10000350, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x74c4dc` | **COPY** | `(unique, 0x10000348, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 68 | `0x74c4dc` | **COPY** | `(unique, 0x10000350, 8)` | `(unique, 0x1000039c, 8)` | Direct copy/assignment of a value |
| 69 | `0x74c4dc` | **CAST** | `(unique, 0x1000039c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 70 | `0x74c4e0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000288, 8)` | Load value from memory address |
| 71 | `0x74c4e0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 72 | `0x74c4e0` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x74c4e0` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x74c4e0` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(unique, 0x10000118, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x74c4e0` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(unique, 0x10000120, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x74c4e0` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(unique, 0x100001f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x74c4e0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000200, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x74c4e4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 79 | `0x74c4e4` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x74c4e4` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(unique, 0x10000130, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x74c4e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000210, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x74c4e8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 83 | `0x74c4e8` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5060, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 84 | `0x74c4ec` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 85 | `0x74c4ec` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5080, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 86 | `0x74c4f0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 87 | `0x74c4f0` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x50a0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 88 | `0x74c4fc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 89 | `0x74c4fc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10000358, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x74c4fc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x1000035c, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x74c4fc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000360, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x74c4fc` | **COPY** | `(unique, 0x10000358, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 93 | `0x74c4fc` | **COPY** | `(unique, 0x1000035c, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 94 | `0x74c4fc` | **COPY** | `(unique, 0x10000360, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 95 | `0x74c500` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 96 | `0x74c500` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x74c500` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(unique, 0x10000140, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x74c500` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(unique, 0x10000220, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x74c500` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x74c504` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000150, 8)` | Load value from memory address |
| 101 | `0x74c504` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 102 | `0x74c504` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x74c504` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x74c508` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 105 | `0x74c508` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x74c50c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 107 | `0x74c510` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 108 | `0x74c514` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 109 | `0x74c518` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 110 | `0x74c518` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 111 | `0x74c518` | **CBRANCH** | `` | `(ram, 0x74c5ac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 112 | `0x74c51c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 113 | `0x74c520` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 114 | `0x74c524` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 115 | `0x74c52c` | **BRANCH** | `` | `(ram, 0x74c5bc, 1)` | Unconditional jump to target address |
| 116 | `0x74c530` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4010, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x74c534` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100003a4, 8)` | Load value from memory address |
| 118 | `0x74c534` | **CAST** | `(unique, 0x100003a4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 119 | `0x74c53c` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Bitwise OR |
| 120 | `0x74c540` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ac, 8), (register, 0x4048, 8)` | Store value to memory address |
| 121 | `0x74c540` | **CAST** | `(unique, 0x100003ac, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 122 | `0x74c544` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 123 | `0x74c55c` | **CALL** | `` | `(ram, 0x322130, 8), (unique, 0x100003b4, 8), (const, 0x1388, 4), (con...` | Direct function call |
| 124 | `0x74c55c` | **CAST** | `(unique, 0x100003b4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 125 | `0x74c560` | **BRANCH** | `` | `(ram, 0x74c5e0, 1)` | Unconditional jump to target address |
| 126 | `0x74c564` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4010, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x74c568` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000364, 8)` | Load value from memory address |
| 128 | `0x74c568` | **CAST** | `(unique, 0x10000364, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 129 | `0x74c570` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Bitwise OR |
| 130 | `0x74c574` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000036c, 8), (register, 0x4048, 8)` | Store value to memory address |
| 131 | `0x74c574` | **CAST** | `(unique, 0x1000036c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 132 | `0x74c578` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 133 | `0x74c578` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x74c57c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000330, 8), (const, 0x0, 2)` | Store value to memory address |
| 135 | `0x74c57c` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(register, 0x4040, 8), (const, 0x404, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x74c57c` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(unique, 0x10000328, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x74c57c` | **PTRSUB** | `(unique, 0x10000338, 8)` | `(register, 0x4040, 8), (const, 0x404, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x74c57c` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(unique, 0x10000338, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x74c57c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000340, 8), (const, 0x0, 2)` | Store value to memory address |
| 140 | `0x74c580` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 141 | `0x74c588` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000374, 8)` | Direct function call |
| 142 | `0x74c588` | **PTRSUB** | `(unique, 0x10000374, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 143 | `0x74c598` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000238, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 144 | `0x74c598` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x74c598` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x74c598` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(unique, 0x10000198, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x74c59c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000037c, 8), (const, 0x0, 1)` | Store value to memory address |
| 148 | `0x74c59c` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x74c59c` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(unique, 0x100001a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x74c59c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000240, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x74c59c` | **CAST** | `(unique, 0x1000037c, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 152 | `0x74c5a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b8, 8), (unique, 0x10000384, 8)` | Store value to memory address |
| 153 | `0x74c5a4` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(const, 0x0, 8), (const, 0x93a5e0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x74c5a4` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x74c5a4` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(unique, 0x100001b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x74c5a4` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(unique, 0x10000250, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x74c5a4` | **CAST** | `(unique, 0x10000384, 8)` | `(unique, 0x10000080, 8)` | Type cast without changing bit representation |
| 158 | `0x74c5a8` | **BRANCH** | `` | `(ram, 0x74c5e0, 1)` | Unconditional jump to target address |
| 159 | `0x74c5ac` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5140, 4)` | Floating-point addition |
| 160 | `0x74c5b0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5120, 4)` | Floating-point addition |
| 161 | `0x74c5b8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point addition |
| 162 | `0x74c5bc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x74c5bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x74c5bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x74c5c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 166 | `0x74c5c4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x74c5c4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x74c5c4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5000, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x74c5dc` | **CALL** | `` | `(ram, 0x321cc0, 8), (register, 0x4000, 8), (register, 0x8, 8), (const...` | Direct function call |
| 170 | `0x74c5dc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x74c5dc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x74c5dc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x74c5e0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 174 | `0x74c5e0` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x74c5f8` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100003cc, 8)` | Return from current function |
| 176 | `0x74c5f8` | **CAST** | `(unique, 0x100003cc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| INT_OR | Bitwise OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 42 | 184 | 142 |
| pPed | (register, 0x4010, 8) | ? | — | 1259 | 1288 | 29 |
| fVar7 | (register, 0x5140, 4) | ? | — | 275 | 1351 | 1076 |
| fVar6 | (register, 0x5120, 4) | ? | — | 277 | 1352 | 1075 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pCVar4 | (register, 0x4040, 8) | ? | — | 209 | 1275 | 1066 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 289 | 1285 | 996 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 398 | 1346 | 948 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 68 | 1334 | 1266 |
| fVar5 | (register, 0x5100, 4) | ? | — | 279 | 1353 | 1074 |
| this_00 | (register, 0x4000, 8) | ? | — | 74 | 1365 | 1291 |
| this_00 | (register, 0x4000, 8) | ? | — | 153 | 1364 | 1211 |
| this_00 | (register, 0x4000, 8) | ? | — | 352 | 658 | 306 |
| this_00 | (register, 0x4000, 8) | ? | — | 403 | 1356 | 953 |
| this_00 | (register, 0x4098, 8) | ? | — | 97 | 658 | 561 |
| this_00 | (register, 0x4098, 8) | ? | — | 39 | 658 | 619 |
| uVar2 | (register, 0x4000, 4) | ? | — | 287 | 324 | 37 |
| local_50 | (unique, 0x10000358, 4) | ? | — | 1143 | 1351 | 208 |
| local_50 | (register, 0x5040, 4) | ? | — | 328 | 1151 | 823 |
| local_50 | (register, 0x5040, 4) | ? | — | 365 | 1151 | 786 |
| local_50 | (register, 0x5040, 4) | ? | — | 308 | 365 | 57 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1143 | 1143 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1144 | 1151 | 7 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1144 | 1145 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1145 | 1145 | 0 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 466 | 1279 | 813 |
| pCVar1 | (unique, 0x10000348, 8) | ? | — | 466 | 1349 | 883 |
| pCVar1 | (unique, 0x10000350, 8) | ? | — | 466 | 1350 | 884 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iSubTaskType | int | 1 |
| pPed | CPed * | 1 |
| this | CTaskComplexStuckInAir * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4098, 8) | 0x74c5e0 | COPY@0x74c5e0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x74c5bc | INDIRECT@0x74c5c4 |
| pCVar1 | (unique, 0x3b500, 8) | 0x74c4dc | PTRSUB@0x74c4e0, PTRSUB@0x74c4e0, PTRSUB@0x74c4e4 |

### SSA Def-Use Graph

Nodes: 28 | Edges: 90

## Decompiler AST

Nodes: 370 | Edges: 369

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74c42c | — |
| block_1 | BlockNode | B1 | 0x74c4a0 | — |
| block_2 | BlockNode | B2 | 0x74c564 | — |
| block_3 | BlockNode | B3 | 0x74c4a8 | — |
| block_4 | BlockNode | B4 | 0x74c4b0 | — |
| block_5 | BlockNode | B5 | 0x74c4dc | — |
| block_6 | BlockNode | B6 | 0x74c4dc | — |
| block_7 | BlockNode | B7 | 0x74c5ac | — |
| block_8 | BlockNode | B8 | 0x74c51c | — |
| block_9 | BlockNode | B9 | 0x74c5bc | — |
| block_10 | BlockNode | B10 | 0x74c454 | — |
| block_11 | BlockNode | B11 | 0x74c530 | — |
| block_12 | BlockNode | B12 | 0x74c45c | — |
| block_13 | BlockNode | B13 | 0x74c464 | — |
| block_14 | BlockNode | B14 | 0x74c5e0 | — |
| stmt_0 | StmtNode | assignment | 0x74c42c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x74c44c | 1 |
| expr_3 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x74c450 | 2 |
| expr_5 | ExprNode | (unique, 0x2800, 1) (register, 0x4008, 4), (const, 0xd3, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x74c450 | 3 |
| expr_7 | ExprNode | None (ram, 0x74c4a0, 1), (unique, 0x2800, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x74c454 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xcb, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x74c458 | 5 |
| expr_11 | ExprNode | None (ram, 0x74c530, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x74c45c | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xd0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x74c460 | 7 |
| expr_15 | ExprNode | None (ram, 0x74c5e0, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | load | 0x74c464 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x74c464 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x538, 8) | — | — |
| stmt_20 | StmtNode | store | 0x74c46c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e0, 8), (const, 0x0, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x74c46c | 11 |
| expr_23 | ExprNode | (unique, 0x100002d8, 8) (register, 0x4040, 8), (const, 0x404, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x74c46c | 12 |
| expr_25 | ExprNode | (unique, 0x100002e0, 8) (unique, 0x100002d8, 8), (const, 0xc, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x74c46c | 13 |
| expr_27 | ExprNode | (unique, 0x100002e8, 8) (register, 0x4040, 8), (const, 0x404, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x74c46c | 14 |
| expr_29 | ExprNode | (unique, 0x100002f0, 8) (unique, 0x100002e8, 8), (const, 0xe, 8) | — | — |
| stmt_30 | StmtNode | store | 0x74c46c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f0, 8), (const, 0x0, 2) | — | — |
| stmt_32 | StmtNode | call | 0x74c470 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_34 | StmtNode | call | 0x74c478 | 17 |
| expr_35 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x100003bc, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x74c478 | 18 |
| expr_37 | ExprNode | (unique, 0x100003bc, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | store | 0x74c48c | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000308, 8), (const, 0x1a, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x74c48c | 20 |
| expr_41 | ExprNode | (unique, 0x100002f8, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x74c48c | 21 |
| expr_43 | ExprNode | (unique, 0x10000300, 8) (unique, 0x100002f8, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x74c48c | 22 |
| expr_45 | ExprNode | (unique, 0x10000308, 8) (unique, 0x10000300, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x74c48c | 23 |
| expr_47 | ExprNode | (unique, 0x10000310, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x74c48c | 24 |
| expr_49 | ExprNode | (unique, 0x10000318, 8) (unique, 0x10000310, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x74c48c | 25 |
| expr_51 | ExprNode | (unique, 0x10000320, 8) (unique, 0x10000318, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | store | 0x74c48c | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000320, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | store | 0x74c494 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000258, 8), (unique, 0x100003c4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x74c494 | 28 |
| expr_57 | ExprNode | (unique, 0x10000078, 8) (const, 0x0, 8), (const, 0x93a2c8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x74c494 | 29 |
| expr_59 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x74c494 | 30 |
| expr_61 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x100000b8, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x74c494 | 31 |
| expr_63 | ExprNode | (unique, 0x10000258, 8) (unique, 0x100001c0, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x74c494 | 32 |
| expr_65 | ExprNode | (unique, 0x100003c4, 8) (unique, 0x10000078, 8) | — | — |
| stmt_66 | StmtNode | store | 0x74c498 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3e8, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x74c498 | 34 |
| expr_69 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x74c498 | 35 |
| expr_71 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x100000c0, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x74c498 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c8, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x74c49c | 37 |
| expr_75 | ExprNode | None (ram, 0x74c5e0, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x74c4a0 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xd3, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x74c4a4 | 39 |
| expr_79 | ExprNode | None (ram, 0x74c564, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x74c4a8 | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x38c, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x74c4ac | 41 |
| expr_83 | ExprNode | None (ram, 0x74c5e0, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x74c4b0 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x4010, 8), (const, 0x584, 8) | — | — |
| stmt_86 | StmtNode | load | 0x74c4b4 | 43 |
| expr_87 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000038c, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x74c4b4 | 44 |
| expr_89 | ExprNode | (unique, 0x1000038c, 8) (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x74c4bc | 45 |
| expr_91 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_92 | StmtNode | store | 0x74c4c0 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000394, 8), (register, 0x4048, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x74c4c0 | 47 |
| expr_95 | ExprNode | (unique, 0x10000394, 8) (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | load | 0x74c4c4 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x74c4c4 | 49 |
| expr_99 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x74c4c4 | 50 |
| expr_101 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x100000d8, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x74c4c4 | 51 |
| expr_103 | ExprNode | (unique, 0x10000268, 8) (unique, 0x100001d8, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x74c4c4 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000268, 8), (const, 0x18, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x74c4c8 | 53 |
| expr_107 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x74c4c8 | 54 |
| expr_109 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x100000e8, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x74c4c8 | 55 |
| expr_111 | ExprNode | (unique, 0x10000278, 8) (unique, 0x100001e8, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x74c4c8 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000278, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x74c4cc | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x74c4d0 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | load | 0x74c4d4 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_120 | StmtNode | load | 0x74c4d4 | 60 |
| expr_121 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x74c4d4 | 61 |
| expr_123 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x74c4d4 | 62 |
| expr_125 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_126 | StmtNode | load | 0x74c4d8 | 63 |
| expr_127 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x74c4d8 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x74c4dc | 65 |
| expr_131 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x74c4dc | 66 |
| expr_133 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000348, 8), (unique, 0x10000350, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x74c4dc | 67 |
| expr_135 | ExprNode | (unique, 0x10000348, 8) (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x74c4dc | 68 |
| expr_137 | ExprNode | (unique, 0x10000350, 8) (unique, 0x1000039c, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x74c4dc | 69 |
| expr_139 | ExprNode | (unique, 0x1000039c, 8) (unique, 0x23700, 8) | — | — |
| stmt_140 | StmtNode | load | 0x74c4e0 | 70 |
| expr_141 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000288, 8) | — | — |
| stmt_142 | StmtNode | load | 0x74c4e0 | 71 |
| expr_143 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x74c4e0 | 72 |
| expr_145 | ExprNode | (unique, 0x10000118, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x74c4e0 | 73 |
| expr_147 | ExprNode | (unique, 0x10000120, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x74c4e0 | 74 |
| expr_149 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x10000118, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x74c4e0 | 75 |
| expr_151 | ExprNode | (unique, 0x10000200, 8) (unique, 0x10000120, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x74c4e0 | 76 |
| expr_153 | ExprNode | (unique, 0x10000288, 8) (unique, 0x100001f8, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x74c4e0 | 77 |
| expr_155 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000200, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | load | 0x74c4e4 | 78 |
| expr_157 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x74c4e4 | 79 |
| expr_159 | ExprNode | (unique, 0x10000130, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x74c4e4 | 80 |
| expr_161 | ExprNode | (unique, 0x10000210, 8) (unique, 0x10000130, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x74c4e4 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000210, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x74c4e8 | 82 |
| expr_165 | ExprNode | (unique, 0x190f00, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x74c4e8 | 83 |
| expr_167 | ExprNode | (register, 0x5140, 4) (register, 0x5060, 4), (unique, 0x190f00, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x74c4ec | 84 |
| expr_169 | ExprNode | (unique, 0x190f00, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x74c4ec | 85 |
| expr_171 | ExprNode | (register, 0x5120, 4) (register, 0x5080, 4), (unique, 0x190f00, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x74c4f0 | 86 |
| expr_173 | ExprNode | (unique, 0x190f00, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x74c4f0 | 87 |
| expr_175 | ExprNode | (register, 0x5100, 4) (register, 0x50a0, 4), (unique, 0x190f00, 4) | — | — |
| stmt_176 | StmtNode | call | 0x74c4fc | 88 |
| expr_177 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x74c4fc | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffb0, 4) (unique, 0x10000358, 4), (const, 0x11f, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x74c4fc | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffb4, 4) (unique, 0x1000035c, 4), (const, 0x11f, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x74c4fc | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x10000360, 4), (const, 0x11f, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x74c4fc | 92 |
| expr_185 | ExprNode | (unique, 0x10000358, 4) (register, 0x5140, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x74c4fc | 93 |
| expr_187 | ExprNode | (unique, 0x1000035c, 4) (register, 0x5120, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x74c4fc | 94 |
| expr_189 | ExprNode | (unique, 0x10000360, 4) (register, 0x5100, 4) | — | — |
| stmt_190 | StmtNode | load | 0x74c500 | 95 |
| expr_191 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x74c500 | 96 |
| expr_193 | ExprNode | (unique, 0x10000140, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x74c500 | 97 |
| expr_195 | ExprNode | (unique, 0x10000220, 8) (unique, 0x10000140, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x74c500 | 98 |
| expr_197 | ExprNode | (unique, 0x100002a0, 8) (unique, 0x10000220, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x74c500 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a0, 8), (const, 0x18, 8) | — | — |
| stmt_200 | StmtNode | load | 0x74c504 | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000150, 8) | — | — |
| stmt_202 | StmtNode | load | 0x74c504 | 101 |
| expr_203 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x74c504 | 102 |
| expr_205 | ExprNode | (unique, 0x10000150, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x74c504 | 103 |
| expr_207 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_208 | StmtNode | load | 0x74c508 | 104 |
| expr_209 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x74c508 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x74c50c | 106 |
| expr_213 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x74c510 | 107 |
| expr_215 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x74c514 | 108 |
| expr_217 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (const, 0x3f000000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x74c518 | 109 |
| expr_219 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x74c518 | 110 |
| expr_221 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x74c518 | 111 |
| expr_223 | ExprNode | None (ram, 0x74c5ac, 1), (unique, 0x30c00, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x74c51c | 112 |
| expr_225 | ExprNode | (register, 0x5040, 4) (register, 0x5140, 4), (register, 0x5040, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x74c520 | 113 |
| expr_227 | ExprNode | (register, 0x5020, 4) (register, 0x5120, 4), (register, 0x5020, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x74c524 | 114 |
| expr_229 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x74c52c | 115 |
| expr_231 | ExprNode | None (ram, 0x74c5bc, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x74c530 | 116 |
| expr_233 | ExprNode | (unique, 0x23700, 8) (register, 0x4010, 8), (const, 0x584, 8) | — | — |
| stmt_234 | StmtNode | load | 0x74c534 | 117 |
| expr_235 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100003a4, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x74c534 | 118 |
| expr_237 | ExprNode | (unique, 0x100003a4, 8) (unique, 0x23700, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x74c53c | 119 |
| expr_239 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_240 | StmtNode | store | 0x74c540 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ac, 8), (register, 0x4048, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x74c540 | 121 |
| expr_243 | ExprNode | (unique, 0x100003ac, 8) (unique, 0x23700, 8) | — | — |
| stmt_244 | StmtNode | call | 0x74c544 | 122 |
| expr_245 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_246 | StmtNode | call | 0x74c55c | 123 |
| expr_247 | ExprNode | None (ram, 0x322130, 8), (unique, 0x100003b4, 8), (const, 0x1388, 4), (const,... | — | — |
| stmt_248 | StmtNode | assignment | 0x74c55c | 124 |
| expr_249 | ExprNode | (unique, 0x100003b4, 8) (register, 0x4000, 8) | — | — |
| stmt_250 | StmtNode | branch | 0x74c560 | 125 |
| expr_251 | ExprNode | None (ram, 0x74c5e0, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x74c564 | 126 |
| expr_253 | ExprNode | (unique, 0x23700, 8) (register, 0x4010, 8), (const, 0x584, 8) | — | — |
| stmt_254 | StmtNode | load | 0x74c568 | 127 |
| expr_255 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000364, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x74c568 | 128 |
| expr_257 | ExprNode | (unique, 0x10000364, 8) (unique, 0x23700, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x74c570 | 129 |
| expr_259 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_260 | StmtNode | store | 0x74c574 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000036c, 8), (register, 0x4048, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x74c574 | 131 |
| expr_263 | ExprNode | (unique, 0x1000036c, 8) (unique, 0x23700, 8) | — | — |
| stmt_264 | StmtNode | load | 0x74c578 | 132 |
| expr_265 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x74c578 | 133 |
| expr_267 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x538, 8) | — | — |
| stmt_268 | StmtNode | store | 0x74c57c | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000330, 8), (const, 0x0, 2) | — | — |
| stmt_270 | StmtNode | assignment | 0x74c57c | 135 |
| expr_271 | ExprNode | (unique, 0x10000328, 8) (register, 0x4040, 8), (const, 0x404, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x74c57c | 136 |
| expr_273 | ExprNode | (unique, 0x10000330, 8) (unique, 0x10000328, 8), (const, 0xc, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x74c57c | 137 |
| expr_275 | ExprNode | (unique, 0x10000338, 8) (register, 0x4040, 8), (const, 0x404, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x74c57c | 138 |
| expr_277 | ExprNode | (unique, 0x10000340, 8) (unique, 0x10000338, 8), (const, 0xe, 8) | — | — |
| stmt_278 | StmtNode | store | 0x74c57c | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000340, 8), (const, 0x0, 2) | — | — |
| stmt_280 | StmtNode | call | 0x74c580 | 140 |
| expr_281 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_282 | StmtNode | call | 0x74c588 | 141 |
| expr_283 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x10000374, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x74c588 | 142 |
| expr_285 | ExprNode | (unique, 0x10000374, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_286 | StmtNode | store | 0x74c598 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000238, 8), (const, 0xffffffff, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x74c598 | 144 |
| expr_289 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x74c598 | 145 |
| expr_291 | ExprNode | (unique, 0x10000198, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x74c598 | 146 |
| expr_293 | ExprNode | (unique, 0x10000238, 8) (unique, 0x10000198, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | store | 0x74c59c | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000037c, 8), (const, 0x0, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x74c59c | 148 |
| expr_297 | ExprNode | (unique, 0x100001a0, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x74c59c | 149 |
| expr_299 | ExprNode | (unique, 0x10000240, 8) (unique, 0x100001a0, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x74c59c | 150 |
| expr_301 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000240, 8), (const, 0x4, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x74c59c | 151 |
| expr_303 | ExprNode | (unique, 0x1000037c, 8) (unique, 0xbc00, 8) | — | — |
| stmt_304 | StmtNode | store | 0x74c5a4 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b8, 8), (unique, 0x10000384, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x74c5a4 | 153 |
| expr_307 | ExprNode | (unique, 0x10000080, 8) (const, 0x0, 8), (const, 0x93a5e0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x74c5a4 | 154 |
| expr_309 | ExprNode | (unique, 0x100001b0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x74c5a4 | 155 |
| expr_311 | ExprNode | (unique, 0x10000250, 8) (unique, 0x100001b0, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x74c5a4 | 156 |
| expr_313 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x10000250, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x74c5a4 | 157 |
| expr_315 | ExprNode | (unique, 0x10000384, 8) (unique, 0x10000080, 8) | — | — |
| stmt_316 | StmtNode | branch | 0x74c5a8 | 158 |
| expr_317 | ExprNode | None (ram, 0x74c5e0, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x74c5ac | 159 |
| expr_319 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5140, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x74c5b0 | 160 |
| expr_321 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5120, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x74c5b8 | 161 |
| expr_323 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x74c5bc | 162 |
| expr_325 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x74c5bc | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffffb0, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x74c5bc | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffffb4, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_330 | StmtNode | call | 0x74c5c4 | 165 |
| expr_331 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x74c5c4 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x160, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x74c5c4 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x160, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x74c5c4 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffffb8, 4) (register, 0x5000, 4), (const, 0x160, 4) | — | — |
| stmt_338 | StmtNode | call | 0x74c5dc | 169 |
| expr_339 | ExprNode | None (ram, 0x321cc0, 8), (register, 0x4000, 8), (register, 0x8, 8), (const, 0... | — | — |
| stmt_340 | StmtNode | assignment | 0x74c5dc | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x16c, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x74c5dc | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x16c, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x74c5dc | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x16c, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x74c5e0 | 173 |
| expr_347 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x74c5e0 | 174 |
| expr_349 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_350 | StmtNode | return | 0x74c5f8 | 175 |
| expr_351 | ExprNode | None (const, 0x0, 8), (unique, 0x100003cc, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x74c5f8 | 176 |
| expr_353 | ExprNode | (unique, 0x100003cc, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74c42c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x74c44c | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x74c450 | (unique, 0x2800, 1) = int_sless((register, 0x4008, 4), (const, 0xd3, 4)) | (unique, 0x2800, 1) | (register, 0x4008, 4), (const, 0xd3, 4) | inferred |
| 3 | 0x74c450 | if ((unique, 0x2800, 1)) goto (ram, 0x74c4a0, 1) |  | (ram, 0x74c4a0, 1), (unique, 0x2800, 1) | inferred |
| 4 | 0x74c454 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xcb, 4) | inferred |
| 5 | 0x74c458 | if ((register, 0x108, 1)) goto (ram, 0x74c530, 1) |  | (ram, 0x74c530, 1), (register, 0x108, 1) | inferred |
| 6 | 0x74c45c | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xd0, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xd0, 4) | inferred |
| 7 | 0x74c460 | if ((register, 0x108, 1)) goto (ram, 0x74c5e0, 1) |  | (ram, 0x74c5e0, 1), (register, 0x108, 1) | inferred |
| 8 | 0x74c464 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x74c464 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x538, 8) | inferred |
| 10 | 0x74c46c | *((unique, 0x100002e0, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100002e0, 8), (const, 0x0, 2) | exact |
| 11 | 0x74c46c | (unique, 0x100002d8, 8) = ptrsub((register, 0x4040, 8), (const, 0x404, 8)) | (unique, 0x100002d8, 8) | (register, 0x4040, 8), (const, 0x404, 8) | inferred |
| 12 | 0x74c46c | (unique, 0x100002e0, 8) = ptrsub((unique, 0x100002d8, 8), (const, 0xc, 8)) | (unique, 0x100002e0, 8) | (unique, 0x100002d8, 8), (const, 0xc, 8) | inferred |
| 13 | 0x74c46c | (unique, 0x100002e8, 8) = ptrsub((register, 0x4040, 8), (const, 0x404, 8)) | (unique, 0x100002e8, 8) | (register, 0x4040, 8), (const, 0x404, 8) | inferred |
| 14 | 0x74c46c | (unique, 0x100002f0, 8) = ptrsub((unique, 0x100002e8, 8), (const, 0xe, 8)) | (unique, 0x100002f0, 8) | (unique, 0x100002e8, 8), (const, 0xe, 8) | inferred |
| 15 | 0x74c46c | *((unique, 0x100002f0, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100002f0, 8), (const, 0x0, 2) | exact |
| 16 | 0x74c470 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 17 | 0x74c478 | (ram, 0x329ba0, 8)((unique, 0x100003bc, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x100003bc, 8) | inferred |
| 18 | 0x74c478 | (unique, 0x100003bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003bc, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 19 | 0x74c48c | *((unique, 0x10000308, 8)) = (const, 0x1a, 4) |  | (const, 0x1b1, 4), (unique, 0x10000308, 8), (const, 0x1a, 4) | exact |
| 20 | 0x74c48c | (unique, 0x100002f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100002f8, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 21 | 0x74c48c | (unique, 0x10000300, 8) = ptrsub((unique, 0x100002f8, 8), (const, 0x0, 8)) | (unique, 0x10000300, 8) | (unique, 0x100002f8, 8), (const, 0x0, 8) | inferred |
| 22 | 0x74c48c | (unique, 0x10000308, 8) = ptrsub((unique, 0x10000300, 8), (const, 0x0, 8)) | (unique, 0x10000308, 8) | (unique, 0x10000300, 8), (const, 0x0, 8) | inferred |
| 23 | 0x74c48c | (unique, 0x10000310, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000310, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 24 | 0x74c48c | (unique, 0x10000318, 8) = ptrsub((unique, 0x10000310, 8), (const, 0x0, 8)) | (unique, 0x10000318, 8) | (unique, 0x10000310, 8), (const, 0x0, 8) | inferred |
| 25 | 0x74c48c | (unique, 0x10000320, 8) = ptrsub((unique, 0x10000318, 8), (const, 0x4, 8)) | (unique, 0x10000320, 8) | (unique, 0x10000318, 8), (const, 0x4, 8) | inferred |
| 26 | 0x74c48c | *((unique, 0x10000320, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000320, 8), (const, 0x0, 4) | exact |
| 27 | 0x74c494 | *((unique, 0x10000258, 8)) = (unique, 0x100003c4, 8) |  | (const, 0x1b1, 4), (unique, 0x10000258, 8), (unique, 0x100003c4, 8) | exact |
| 28 | 0x74c494 | (unique, 0x10000078, 8) = ptrsub((const, 0x0, 8), (const, 0x93a2c8, 8)) | (unique, 0x10000078, 8) | (const, 0x0, 8), (const, 0x93a2c8, 8) | inferred |
| 29 | 0x74c494 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x74c494 | (unique, 0x100001c0, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x0, 8)) | (unique, 0x100001c0, 8) | (unique, 0x100000b8, 8), (const, 0x0, 8) | inferred |
| 31 | 0x74c494 | (unique, 0x10000258, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0x0, 8)) | (unique, 0x10000258, 8) | (unique, 0x100001c0, 8), (const, 0x0, 8) | inferred |
| 32 | 0x74c494 | (unique, 0x100003c4, 8) = cast((unique, 0x10000078, 8)) | (unique, 0x100003c4, 8) | (unique, 0x10000078, 8) | inferred |
| 33 | 0x74c498 | *((unique, 0xc000, 8)) = (const, 0x3e8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3e8, 4) | exact |
| 34 | 0x74c498 | (unique, 0x100000c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 35 | 0x74c498 | (unique, 0x100001c8, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (unique, 0x100000c0, 8), (const, 0x0, 8) | inferred |
| 36 | 0x74c498 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c8, 8), (const, 0x8, 8) | inferred |
| 37 | 0x74c49c | branch((ram, 0x74c5e0, 1)) |  | (ram, 0x74c5e0, 1) | inferred |
| 38 | 0x74c4a0 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xd3, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xd3, 4) | inferred |
| 39 | 0x74c4a4 | if ((register, 0x108, 1)) goto (ram, 0x74c564, 1) |  | (ram, 0x74c564, 1), (register, 0x108, 1) | inferred |
| 40 | 0x74c4a8 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x38c, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x38c, 4) | inferred |
| 41 | 0x74c4ac | if ((register, 0x108, 1)) goto (ram, 0x74c5e0, 1) |  | (ram, 0x74c5e0, 1), (register, 0x108, 1) | inferred |
| 42 | 0x74c4b0 | (unique, 0x23700, 8) = ptrsub((register, 0x4010, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4010, 8), (const, 0x584, 8) | inferred |
| 43 | 0x74c4b4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000038c, 8) | exact |
| 44 | 0x74c4b4 | (unique, 0x1000038c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000038c, 8) | (unique, 0x23700, 8) | inferred |
| 45 | 0x74c4bc | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 46 | 0x74c4c0 | *((unique, 0x10000394, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000394, 8), (register, 0x4048, 8) | exact |
| 47 | 0x74c4c0 | (unique, 0x10000394, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000394, 8) | (unique, 0x23700, 8) | inferred |
| 48 | 0x74c4c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x74c4c4 | (unique, 0x100000d8, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 50 | 0x74c4c4 | (unique, 0x100001d8, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (unique, 0x100000d8, 8), (const, 0x0, 8) | inferred |
| 51 | 0x74c4c4 | (unique, 0x10000268, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x0, 8)) | (unique, 0x10000268, 8) | (unique, 0x100001d8, 8), (const, 0x0, 8) | inferred |
| 52 | 0x74c4c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000268, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000268, 8), (const, 0x18, 8) | inferred |
| 53 | 0x74c4c8 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 54 | 0x74c4c8 | (unique, 0x100001e8, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (unique, 0x100000e8, 8), (const, 0x0, 8) | inferred |
| 55 | 0x74c4c8 | (unique, 0x10000278, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x0, 8)) | (unique, 0x10000278, 8) | (unique, 0x100001e8, 8), (const, 0x0, 8) | inferred |
| 56 | 0x74c4c8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000278, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000278, 8), (const, 0x8, 8) | inferred |
| 57 | 0x74c4cc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 58 | 0x74c4d0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 59 | 0x74c4d4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 60 | 0x74c4d4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 61 | 0x74c4d4 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 62 | 0x74c4d4 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 63 | 0x74c4d8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 64 | 0x74c4d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 65 | 0x74c4dc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 66 | 0x74c4dc | (unique, 0x3b500, 8) = phi((unique, 0x10000348, 8), (unique, 0x10000350, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000348, 8), (unique, 0x10000350, 8) | inferred |
| 67 | 0x74c4dc | (unique, 0x10000348, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000348, 8) | (unique, 0x23700, 8) | inferred |
| 68 | 0x74c4dc | (unique, 0x10000350, 8) = copy((unique, 0x1000039c, 8)) | (unique, 0x10000350, 8) | (unique, 0x1000039c, 8) | inferred |
| 69 | 0x74c4dc | (unique, 0x1000039c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000039c, 8) | (unique, 0x23700, 8) | inferred |
| 70 | 0x74c4e0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000288, 8) | exact |
| 71 | 0x74c4e0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 72 | 0x74c4e0 | (unique, 0x10000118, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 73 | 0x74c4e0 | (unique, 0x10000120, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 74 | 0x74c4e0 | (unique, 0x100001f8, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (unique, 0x10000118, 8), (const, 0x0, 8) | inferred |
| 75 | 0x74c4e0 | (unique, 0x10000200, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x0, 8)) | (unique, 0x10000200, 8) | (unique, 0x10000120, 8), (const, 0x0, 8) | inferred |
| 76 | 0x74c4e0 | (unique, 0x10000288, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x0, 8)) | (unique, 0x10000288, 8) | (unique, 0x100001f8, 8), (const, 0x0, 8) | inferred |
| 77 | 0x74c4e0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000200, 8), (const, 0x4, 8) | inferred |
| 78 | 0x74c4e4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 79 | 0x74c4e4 | (unique, 0x10000130, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 80 | 0x74c4e4 | (unique, 0x10000210, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x0, 8)) | (unique, 0x10000210, 8) | (unique, 0x10000130, 8), (const, 0x0, 8) | inferred |
| 81 | 0x74c4e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000210, 8), (const, 0x8, 8) | inferred |
| 82 | 0x74c4e8 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 83 | 0x74c4e8 | (register, 0x5140, 4) = float_sub((register, 0x5060, 4), (unique, 0x190f00, 4)) | (register, 0x5140, 4) | (register, 0x5060, 4), (unique, 0x190f00, 4) | inferred |
| 84 | 0x74c4ec | (unique, 0x190f00, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (unique, 0x190f00, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 85 | 0x74c4ec | (register, 0x5120, 4) = float_sub((register, 0x5080, 4), (unique, 0x190f00, 4)) | (register, 0x5120, 4) | (register, 0x5080, 4), (unique, 0x190f00, 4) | inferred |
| 86 | 0x74c4f0 | (unique, 0x190f00, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (unique, 0x190f00, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 87 | 0x74c4f0 | (register, 0x5100, 4) = float_sub((register, 0x50a0, 4), (unique, 0x190f00, 4)) | (register, 0x5100, 4) | (register, 0x50a0, 4), (unique, 0x190f00, 4) | inferred |
| 88 | 0x74c4fc | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 89 | 0x74c4fc | (stack, 0xffffffffffffffb0, 4) = indirect((unique, 0x10000358, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffffb0, 4) | (unique, 0x10000358, 4), (const, 0x11f, 4) | inferred |
| 90 | 0x74c4fc | (stack, 0xffffffffffffffb4, 4) = indirect((unique, 0x1000035c, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffffb4, 4) | (unique, 0x1000035c, 4), (const, 0x11f, 4) | inferred |
| 91 | 0x74c4fc | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x10000360, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x10000360, 4), (const, 0x11f, 4) | inferred |
| 92 | 0x74c4fc | (unique, 0x10000358, 4) = copy((register, 0x5140, 4)) | (unique, 0x10000358, 4) | (register, 0x5140, 4) | inferred |
| 93 | 0x74c4fc | (unique, 0x1000035c, 4) = copy((register, 0x5120, 4)) | (unique, 0x1000035c, 4) | (register, 0x5120, 4) | inferred |
| 94 | 0x74c4fc | (unique, 0x10000360, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000360, 4) | (register, 0x5100, 4) | inferred |
| 95 | 0x74c500 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 96 | 0x74c500 | (unique, 0x10000140, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 97 | 0x74c500 | (unique, 0x10000220, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x0, 8)) | (unique, 0x10000220, 8) | (unique, 0x10000140, 8), (const, 0x0, 8) | inferred |
| 98 | 0x74c500 | (unique, 0x100002a0, 8) = ptrsub((unique, 0x10000220, 8), (const, 0x0, 8)) | (unique, 0x100002a0, 8) | (unique, 0x10000220, 8), (const, 0x0, 8) | inferred |
| 99 | 0x74c500 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002a0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a0, 8), (const, 0x18, 8) | inferred |
| 100 | 0x74c504 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000150, 8) | exact |
| 101 | 0x74c504 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 102 | 0x74c504 | (unique, 0x10000150, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 103 | 0x74c504 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 104 | 0x74c508 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 105 | 0x74c508 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 106 | 0x74c50c | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 107 | 0x74c510 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 108 | 0x74c514 | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (const, 0x3f000000, 4) | inferred |
| 109 | 0x74c518 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 110 | 0x74c518 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 111 | 0x74c518 | if ((unique, 0x30c00, 1)) goto (ram, 0x74c5ac, 1) |  | (ram, 0x74c5ac, 1), (unique, 0x30c00, 1) | inferred |
| 112 | 0x74c51c | (register, 0x5040, 4) = float_sub((register, 0x5140, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5140, 4), (register, 0x5040, 4) | inferred |
| 113 | 0x74c520 | (register, 0x5020, 4) = float_sub((register, 0x5120, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (register, 0x5020, 4) | inferred |
| 114 | 0x74c524 | (register, 0x5000, 4) = float_sub((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 115 | 0x74c52c | branch((ram, 0x74c5bc, 1)) |  | (ram, 0x74c5bc, 1) | inferred |
| 116 | 0x74c530 | (unique, 0x23700, 8) = ptrsub((register, 0x4010, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4010, 8), (const, 0x584, 8) | inferred |
| 117 | 0x74c534 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100003a4, 8) | exact |
| 118 | 0x74c534 | (unique, 0x100003a4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003a4, 8) | (unique, 0x23700, 8) | inferred |
| 119 | 0x74c53c | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 120 | 0x74c540 | *((unique, 0x100003ac, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100003ac, 8), (register, 0x4048, 8) | exact |
| 121 | 0x74c540 | (unique, 0x100003ac, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003ac, 8) | (unique, 0x23700, 8) | inferred |
| 122 | 0x74c544 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 123 | 0x74c55c | (ram, 0x322130, 8)((unique, 0x100003b4, 8), (const, 0x1388, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (unique, 0x100003b4, 8), (const, 0x1388, 4), (c... | inferred |
| 124 | 0x74c55c | (unique, 0x100003b4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003b4, 8) | (register, 0x4000, 8) | inferred |
| 125 | 0x74c560 | branch((ram, 0x74c5e0, 1)) |  | (ram, 0x74c5e0, 1) | inferred |
| 126 | 0x74c564 | (unique, 0x23700, 8) = ptrsub((register, 0x4010, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4010, 8), (const, 0x584, 8) | inferred |
| 127 | 0x74c568 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000364, 8) | exact |
| 128 | 0x74c568 | (unique, 0x10000364, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000364, 8) | (unique, 0x23700, 8) | inferred |
| 129 | 0x74c570 | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 130 | 0x74c574 | *((unique, 0x1000036c, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x1000036c, 8), (register, 0x4048, 8) | exact |
| 131 | 0x74c574 | (unique, 0x1000036c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000036c, 8) | (unique, 0x23700, 8) | inferred |
| 132 | 0x74c578 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 133 | 0x74c578 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x538, 8) | inferred |
| 134 | 0x74c57c | *((unique, 0x10000330, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000330, 8), (const, 0x0, 2) | exact |
| 135 | 0x74c57c | (unique, 0x10000328, 8) = ptrsub((register, 0x4040, 8), (const, 0x404, 8)) | (unique, 0x10000328, 8) | (register, 0x4040, 8), (const, 0x404, 8) | inferred |
| 136 | 0x74c57c | (unique, 0x10000330, 8) = ptrsub((unique, 0x10000328, 8), (const, 0xc, 8)) | (unique, 0x10000330, 8) | (unique, 0x10000328, 8), (const, 0xc, 8) | inferred |
| 137 | 0x74c57c | (unique, 0x10000338, 8) = ptrsub((register, 0x4040, 8), (const, 0x404, 8)) | (unique, 0x10000338, 8) | (register, 0x4040, 8), (const, 0x404, 8) | inferred |
| 138 | 0x74c57c | (unique, 0x10000340, 8) = ptrsub((unique, 0x10000338, 8), (const, 0xe, 8)) | (unique, 0x10000340, 8) | (unique, 0x10000338, 8), (const, 0xe, 8) | inferred |
| 139 | 0x74c57c | *((unique, 0x10000340, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000340, 8), (const, 0x0, 2) | exact |
| 140 | 0x74c580 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 141 | 0x74c588 | (ram, 0x329ba0, 8)((unique, 0x10000374, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000374, 8) | inferred |
| 142 | 0x74c588 | (unique, 0x10000374, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000374, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 143 | 0x74c598 | *((unique, 0x10000238, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000238, 8), (const, 0xffffffff, 4) | exact |
| 144 | 0x74c598 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 145 | 0x74c598 | (unique, 0x10000198, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 146 | 0x74c598 | (unique, 0x10000238, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (unique, 0x10000198, 8), (const, 0x0, 8) | inferred |
| 147 | 0x74c59c | *((unique, 0x1000037c, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000037c, 8), (const, 0x0, 1) | exact |
| 148 | 0x74c59c | (unique, 0x100001a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100001a0, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 149 | 0x74c59c | (unique, 0x10000240, 8) = ptrsub((unique, 0x100001a0, 8), (const, 0x0, 8)) | (unique, 0x10000240, 8) | (unique, 0x100001a0, 8), (const, 0x0, 8) | inferred |
| 150 | 0x74c59c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000240, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000240, 8), (const, 0x4, 8) | inferred |
| 151 | 0x74c59c | (unique, 0x1000037c, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000037c, 8) | (unique, 0xbc00, 8) | inferred |
| 152 | 0x74c5a4 | *((unique, 0x100002b8, 8)) = (unique, 0x10000384, 8) |  | (const, 0x1b1, 4), (unique, 0x100002b8, 8), (unique, 0x10000384, 8) | exact |
| 153 | 0x74c5a4 | (unique, 0x10000080, 8) = ptrsub((const, 0x0, 8), (const, 0x93a5e0, 8)) | (unique, 0x10000080, 8) | (const, 0x0, 8), (const, 0x93a5e0, 8) | inferred |
| 154 | 0x74c5a4 | (unique, 0x100001b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 155 | 0x74c5a4 | (unique, 0x10000250, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x0, 8)) | (unique, 0x10000250, 8) | (unique, 0x100001b0, 8), (const, 0x0, 8) | inferred |
| 156 | 0x74c5a4 | (unique, 0x100002b8, 8) = ptrsub((unique, 0x10000250, 8), (const, 0x0, 8)) | (unique, 0x100002b8, 8) | (unique, 0x10000250, 8), (const, 0x0, 8) | inferred |
| 157 | 0x74c5a4 | (unique, 0x10000384, 8) = cast((unique, 0x10000080, 8)) | (unique, 0x10000384, 8) | (unique, 0x10000080, 8) | inferred |
| 158 | 0x74c5a8 | branch((ram, 0x74c5e0, 1)) |  | (ram, 0x74c5e0, 1) | inferred |
| 159 | 0x74c5ac | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5140, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5140, 4) | inferred |
| 160 | 0x74c5b0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5120, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5120, 4) | inferred |
| 161 | 0x74c5b8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 162 | 0x74c5bc | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 163 | 0x74c5bc | (stack, 0xffffffffffffffb0, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 164 | 0x74c5bc | (stack, 0xffffffffffffffb4, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 165 | 0x74c5c4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 166 | 0x74c5c4 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x160, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x160, 4) | inferred |
| 167 | 0x74c5c4 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x160, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x160, 4) | inferred |
| 168 | 0x74c5c4 | (stack, 0xffffffffffffffb8, 4) = indirect((register, 0x5000, 4), (const, 0x160, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5000, 4), (const, 0x160, 4) | inferred |
| 169 | 0x74c5dc | (ram, 0x321cc0, 8)((register, 0x4000, 8), (register, 0x8, 8), (const, 0x0, 1), (const, 0x40a00000, 4), (const, 0x2710, 4)) |  | (ram, 0x321cc0, 8), (register, 0x4000, 8), (register, 0x8, 8), (con... | inferred |
| 170 | 0x74c5dc | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x16c, 4) | inferred |
| 171 | 0x74c5dc | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x16c, 4) | inferred |
| 172 | 0x74c5dc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x16c, 4) | inferred |
| 173 | 0x74c5e0 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 174 | 0x74c5e0 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 175 | 0x74c5f8 | return (unique, 0x100003cc, 8) |  | (const, 0x0, 8), (unique, 0x100003cc, 8) | inferred |
| 176 | 0x74c5f8 | (unique, 0x100003cc, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003cc, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x74c42c\n0x74c450"]
    BB1["Block 1\n0x74c4a0\n0x74c4a4"]
    BB2["Block 2\n0x74c564\n0x74c5a8"]
    BB3["Block 3\n0x74c4a8\n0x74c4ac"]
    BB4["Block 4\n0x74c4b0\n0x74c4dc"]
    BB5["Block 5\n0x74c4dc\n0x74c4dc"]
    BB6["Block 6\n0x74c4dc\n0x74c518"]
    BB7["Block 7\n0x74c5ac\n0x74c5b8"]
    BB8["Block 8\n0x74c51c\n0x74c52c"]
    BB9["Block 9\n0x74c5bc\n0x74c5dc"]
    BB10["Block 10\n0x74c454\n0x74c458"]
    BB11["Block 11\n0x74c530\n0x74c560"]
    BB12["Block 12\n0x74c45c\n0x74c460"]
    BB13["Block 13\n0x74c464\n0x74c49c"]
    BB14["Block 14\n0x74c5e0\n0x74c5f8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB10
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB14
    BB3 -->|"branch false"| BB14
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB14
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74c42c | 0x74c450 | 0 | 2 |
| 1 | 0x74c4a0 | 0x74c4a4 | 1 | 2 |
| 2 | 0x74c564 | 0x74c5a8 | 1 | 1 |
| 3 | 0x74c4a8 | 0x74c4ac | 1 | 2 |
| 4 | 0x74c4b0 | 0x74c4dc | 1 | 2 |
| 5 | 0x74c4dc | 0x74c4dc | 1 | 1 |
| 6 | 0x74c4dc | 0x74c518 | 2 | 2 |
| 7 | 0x74c5ac | 0x74c5b8 | 1 | 1 |
| 8 | 0x74c51c | 0x74c52c | 1 | 1 |
| 9 | 0x74c5bc | 0x74c5dc | 2 | 1 |
| 10 | 0x74c454 | 0x74c458 | 1 | 2 |
| 11 | 0x74c530 | 0x74c560 | 1 | 1 |
| 12 | 0x74c45c | 0x74c460 | 1 | 2 |
| 13 | 0x74c464 | 0x74c49c | 1 | 1 |
| 14 | 0x74c5e0 | 0x74c5f8 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x74c42c\n0x74c453"]
    BB1["Block 1\n0x74c454\n0x74c45b"]
    BB2["Block 2\n0x74c45c\n0x74c463"]
    BB3["Block 3\n0x74c464\n0x74c49f"]
    BB4["Block 4\n0x74c4a0\n0x74c4a7"]
    BB5["Block 5\n0x74c4a8\n0x74c4af"]
    BB6["Block 6\n0x74c4b0\n0x74c51b"]
    BB7["Block 7\n0x74c51c\n0x74c52f"]
    BB8["Block 8\n0x74c530\n0x74c563"]
    BB9["Block 9\n0x74c564\n0x74c5ab"]
    BB10["Block 10\n0x74c5ac\n0x74c5bb"]
    BB11["Block 11\n0x74c5bc\n0x74c5df"]
    BB12["Block 12\n0x74c5e0\n0x74c5fb"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB12
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB11
    BB8 -->|"UNCONDITIONAL JUMP"| BB12
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74c42c | 0x74c453 | 10 |
| 1 | 0x74c454 | 0x74c45b | 2 |
| 2 | 0x74c45c | 0x74c463 | 2 |
| 3 | 0x74c464 | 0x74c49f | 15 |
| 4 | 0x74c4a0 | 0x74c4a7 | 2 |
| 5 | 0x74c4a8 | 0x74c4af | 2 |
| 6 | 0x74c4b0 | 0x74c51b | 27 |
| 7 | 0x74c51c | 0x74c52f | 5 |
| 8 | 0x74c530 | 0x74c563 | 13 |
| 9 | 0x74c564 | 0x74c5ab | 18 |
| 10 | 0x74c5ac | 0x74c5bb | 4 |
| 11 | 0x74c5bc | 0x74c5df | 9 |
| 12 | 0x74c5e0 | 0x74c5fb | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 6 | 7 |
| 6 | 8 |
| 6 | 9 |
| 0 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iSubTaskType | int |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexStuckInAir * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100002e0, 8) |
| global_write | addr: (unique, 0x100002f0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000308, 8) |
| global_write | addr: (unique, 0x10000320, 8) |
| global_write | addr: (unique, 0x10000258, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000394, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0x100003ac, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| global_write | addr: (unique, 0x1000036c, 8) |
| global_write | addr: (unique, 0x10000330, 8) |
| global_write | addr: (unique, 0x10000340, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000238, 8) |
| global_write | addr: (unique, 0x1000037c, 8) |
| global_write | addr: (unique, 0x100002b8, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x321cc0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100003cc |

## Call Graph

```mermaid
flowchart LR
    CreateSubTask["CreateSubTask"]
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CreateSubTask
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CreateSubTask
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateSubTask -->|"call"| CTaskComplex_callee
    rand_callee["rand"]
    CreateSubTask -->|"call"| rand_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    CreateSubTask -->|"call"| CTaskSimpleStandStill_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateSubTask -->|"call"| CTaskComplex_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexFleePoint_callee["CTaskComplexFleePoint"]
    CreateSubTask -->|"call"| CTaskComplexFleePoint_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateFirstSubTask` | `CTaskComplexStuckInAir` | `0x74c6cc` |
| `CreateNextSubTask` | `CTaskComplexStuckInAir` | `0x74c5fc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x74c470` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x74c478` | No | Yes | CTaskComplex |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x74c4fc` | No | Yes | rand |
| `operator_new` | `CTask` | `0x32c460` | `0x74c544` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x74c55c` | No | Yes | CTaskSimpleStandStill |
| `operator_new` | `CTask` | `0x32c460` | `0x74c580` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x74c588` | No | Yes | CTaskComplex |
| `operator_new` | `CTask` | `0x32c460` | `0x74c5c4` | No | Yes | operator_new |
| `CTaskComplexFleePoint` | `CTaskComplexFleePoint` | `0x321cc0` | `0x74c5dc` | No | Yes | CTaskComplexFleePoint |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883748` | — | — | INDIRECTION | No | Yes |
| `0x8fdd08` | — | — | DATA | No | Yes |
| `0x74c6c8` | CTaskComplexStuckInAir::CreateNextSubTask | CTaskComplexStuckInAir | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74c6ec` | CTaskComplexStuckInAir::CreateFirstSubTask | CTaskComplexStuckInAir | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskComplexStuckInAir`

```mermaid
classDiagram
    class CTaskComplexStuckInAir {
        CTaskComplex super_CTaskComplex
        CTaskComplexStuckInAir()
        CTaskComplexStuckInAir()
        virtual ~CTaskComplexStuckInAir()
        virtual ~CTaskComplexStuckInAir()
        CreateSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a718`
