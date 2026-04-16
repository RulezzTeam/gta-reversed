# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleSlideToCoord::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73d6d8` |
| **Signature** | `bool ProcessPed(CTaskSimpleSlideToCoord * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleSlideToCoord` |
| **Class** | `CTaskSimpleSlideToCoord` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 128 |
| **Body Range** | `0x73d6d8` .. `0x73d8d7` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:6854
DWARF DIE: fcddbe
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleSlideToCoord * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73d6d8
 * Qualified namespace: CTaskSimpleSlideToCoord
 * Class / struct (namespace): CTaskSimpleSlideToCoord
 * Signature: bool ProcessPed(CTaskSimpleSlideToCoord * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessPed @ 0x325f20 | CTaskSimpleRunNamedAnim
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: ProcessPed @ 0x32ea10 | CTaskSimpleStandStill
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ~CTaskSimpleStandStill @ 0x31d0b0 | CTaskSimpleStandStill
 * CALLEE: LimitRadianAngle @ 0x321c80 | CGeneral
 * TYPE: float | float
 * TYPE: CPed * | CPed
 * TYPE: CMatrix * | CMatrix
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CTask * | CTask
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CTaskSimpleSlideToCoord * | CTaskSimpleSlideToCoord
 */

/* WARNING: Struct "CTaskSimpleRunNamedAnim": ignoring overlapping field "m_animName" */
/* WARNING: Struct "CTaskSimpleSlideToCoord": ignoring overlapping field "m_vPos" */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:6854
   DWARF DIE: fcddbe
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleSlideToCoord * this, CPed * pPed) */

bool __thiscall CTaskSimpleSlideToCoord::ProcessPed(CTaskSimpleSlideToCoord *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  bool bVar2;
  bool bVar3;
  CTask *pCVar4;
  CMatrix *pCVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  CTaskSimpleStandStill CStack_58;
  
                    /* Unresolved local var: bool bFinishedAnim@[???]
                       Unresolved local var: float f2@[???]
                       Unresolved local var: CVector vDiff@[???] */
  if (((byte)this->field_0x88 >> 1 & 1) == 0) {
    bVar2 = true;
  }
  else {
    bVar2 = CTaskSimpleRunNamedAnim::ProcessPed(&this->super_CTaskSimpleRunNamedAnim,pPed);
  }
  if (this->m_iTimer == -1) {
    if (((byte)this->field_0x88 >> 1 & 1) == 0) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      iVar6 = CTimer::m_snTimeInMilliseconds + 2000;
    }
    else {
      if (bVar2 == false) goto LAB_0073d754;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      iVar6 = CTimer::m_snTimeInMilliseconds + 500;
    }
    this->m_iTimer = iVar6;
  }
LAB_0073d754:
  if ((this->field_0x88 & 1) != 0) {
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: CTaskSimpleStandStill taskStandStill@[???] */
    CTaskSimpleStandStill::CTaskSimpleStandStill(&CStack_58,20000,false,false,8.0);
    CTaskSimpleStandStill::ProcessPed(&CStack_58,pPed);
    bVar3 = CPed::IsPlayer(pPed);
    if (bVar3) {
      pCVar4 = (pPed->m_pPedIntelligence->m_taskManager).m_tasks[4];
      (*pCVar4->_vptr_CTask[7])(pCVar4,pPed,2,0);
    }
    pPed->m_fDesiredHeading = this->m_fHeading;
    this->field_0x88 = this->field_0x88 & 0xfe;
    CTaskSimpleStandStill::~CTaskSimpleStandStill(&CStack_58);
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar5 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
  fVar9 = *(float *)&(this->super_CTaskSimpleRunNamedAnim).field_0x74;
  fVar13 = 0.0;
  pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar5 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar5->tx;
  }
  fVar10 = (pCVar1->m_translate).super_RwV3d.x;
  fVar8 = (pCVar1->m_translate).super_RwV3d.y;
  fVar11 = fVar8 - *(float *)&this->field_0x78;
  fVar7 = fVar10 - fVar9;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  fVar12 = 0.0;
  fVar7 = fVar11 * fVar11 + fVar7 * fVar7 + 0.0;
  if (0.0025000002 <= fVar7) {
                    /* Begin: lexical_block_5 - Disjoint
                       Unresolved local var: float wy@[???]
                       Unresolved local var: float wx@[???]
                       Unresolved local var: CVector w@[???]
                       Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
    fVar11 = this->m_fSpeed;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
    fVar8 = (*(float *)&this->field_0x78 - fVar8) * fVar11;
    fVar9 = (fVar9 - fVar10) * fVar11;
    fVar11 = (*(float *)&this->field_0x7c - (pCVar1->m_translate).super_RwV3d.z) * fVar11;
    fVar13 = fVar8 * pCVar5->yy + pCVar5->xy * fVar9 + pCVar5->zy * fVar11;
    fVar12 = fVar8 * pCVar5->yx + pCVar5->xx * fVar9 + pCVar5->zx * fVar11;
  }
  (pPed->m_extractedVelocity).x = fVar12;
  (pPed->m_extractedVelocity).y = fVar13;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: lexical_block_8
                       Unresolved local var: float fHeadingDiff@[???] */
                    /* Begin: inline float Abs(float f) */
  if (((uint)this->m_iTimer < CTimer::m_snTimeInMilliseconds) ||
     (((bVar2 & fVar7 < 0.0025000002) == 1 &&
      (fVar9 = CGeneral::LimitRadianAngle(pPed->m_fCurrentHeading - pPed->m_fDesiredHeading),
      ABS(fVar9) < 0.1)))) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73d6f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x73d6f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x73d6f8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000065, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x73d6f8` | **CBRANCH** | `` | `(ram, 0x73d704, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x73d6f8` | **INT_RIGHT** | `(unique, 0x10000064, 1)` | `(unique, 0x100002a1, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 5 | `0x73d6f8` | **INT_AND** | `(unique, 0x10000065, 1)` | `(unique, 0x10000064, 1), (const, 0x1, 1)` | Bitwise AND |
| 6 | `0x73d6f8` | **CAST** | `(unique, 0x100002a1, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 7 | `0x73d6fc` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 8 | `0x73d700` | **BRANCH** | `` | `(ram, 0x73d714, 1)` | Unconditional jump to target address |
| 9 | `0x73d70c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325f20, 8), (unique, 0x100002a2, 8), (register, 0x4008, 8)` | Direct function call |
| 10 | `0x73d70c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x73d70c` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x73d714` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x73d714` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x73d714` | **MULTIEQUAL** | `(register, 0x40a8, 1)` | `(register, 0x40a8, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x73d714` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x73d718` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x73d718` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x73d71c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 19 | `0x73d720` | **CBRANCH** | `` | `(ram, 0x73d754, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x73d724` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000067, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 21 | `0x73d724` | **CBRANCH** | `` | `(ram, 0x73d73c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x73d724` | **INT_RIGHT** | `(unique, 0x10000066, 1)` | `(unique, 0x100002aa, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 23 | `0x73d724` | **INT_AND** | `(unique, 0x10000067, 1)` | `(unique, 0x10000066, 1), (const, 0x1, 1)` | Bitwise AND |
| 24 | `0x73d724` | **CAST** | `(unique, 0x100002aa, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 25 | `0x73d734` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcdc558, 4), (const, 0x7d0, 4)` | Integer addition |
| 26 | `0x73d738` | **BRANCH** | `` | `(ram, 0x73d750, 1)` | Unconditional jump to target address |
| 27 | `0x73d73c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(register, 0x40a8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 28 | `0x73d73c` | **CBRANCH** | `` | `(ram, 0x73d754, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 29 | `0x73d74c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f4, 4)` | Integer addition |
| 30 | `0x73d750` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 31 | `0x73d750` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x22f00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x73d750` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x73d750` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x73d754` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000068, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 35 | `0x73d754` | **CBRANCH** | `` | `(ram, 0x73d7cc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 36 | `0x73d754` | **INT_AND** | `(unique, 0x10000068, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 37 | `0x73d754` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x73d764` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x73d774` | **CALL** | `` | `(ram, 0x322130, 8), (unique, 0x23700, 8), (const, 0x4e20, 4), (const,...` | Direct function call |
| 40 | `0x73d774` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x73d778` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x73d780` | **CALL** | `` | `(ram, 0x32ea10, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 43 | `0x73d780` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x73d788` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 45 | `0x73d788` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x73d78c` | **CBRANCH** | `` | `(ram, 0x73d7b0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 47 | `0x73d790` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x73d790` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x73d7a0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x73d7a0` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x73d7a0` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(unique, 0x100000b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x73d7a0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001d0, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x73d7a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c0, 8)` | Load value from memory address |
| 54 | `0x73d7a4` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x73d7a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x73d7a8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x73d7ac` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 58 | `0x73d7ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x73d7b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 60 | `0x73d7b0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x73d7b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x73d7b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x73d7b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 64 | `0x73d7b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x73d7b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x73d7bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 67 | `0x73d7bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x73d7c0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 69 | `0x73d7c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 70 | `0x73d7c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x73d7c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x73d7c8` | **CALL** | `` | `(ram, 0x31d0b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 73 | `0x73d7c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x73d7cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x73d7cc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x73d7cc` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x73d7cc` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(unique, 0x100000f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x73d7cc` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(unique, 0x100001e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x73d7cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000249, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x73d7d0` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x73d7d0` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(unique, 0x10000100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x73d7d0` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(unique, 0x100001f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x73d7d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000259, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x73d7d4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100002ab, 8)` | Load value from memory address |
| 85 | `0x73d7d4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100002b3, 8)` | Load value from memory address |
| 86 | `0x73d7d4` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x73d7d4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x73d7d4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000110, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x73d7d4` | **CAST** | `(unique, 0x100002ab, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 90 | `0x73d7d4` | **CAST** | `(unique, 0x100002b3, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 91 | `0x73d7d8` | **COPY** | `(register, 0x50e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 92 | `0x73d7dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x73d7e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 94 | `0x73d7e4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 95 | `0x73d7e4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000291, 8), (unique, 0x10000299, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x73d7e4` | **COPY** | `(unique, 0x10000291, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 97 | `0x73d7e4` | **COPY** | `(unique, 0x10000299, 8)` | `(unique, 0x100002bb, 8)` | Direct copy/assignment of a value |
| 98 | `0x73d7e4` | **CAST** | `(unique, 0x100002bb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 99 | `0x73d7e8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000269, 8)` | Load value from memory address |
| 100 | `0x73d7e8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 101 | `0x73d7e8` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x73d7e8` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x73d7e8` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(unique, 0x10000130, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x73d7e8` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(unique, 0x10000138, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x73d7e8` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(unique, 0x10000210, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x73d7e8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000218, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x73d7f4` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 108 | `0x73d7f8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 109 | `0x73d7fc` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 110 | `0x73d800` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 111 | `0x73d800` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 112 | `0x73d804` | **COPY** | `(register, 0x50c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 113 | `0x73d808` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point addition |
| 114 | `0x73d80c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3b23d70b, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 115 | `0x73d810` | **CBRANCH** | `` | `(ram, 0x73d860, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 116 | `0x73d814` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 117 | `0x73d818` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 118 | `0x73d818` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x73d81c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 120 | `0x73d81c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 121 | `0x73d81c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x73d81c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x73d820` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x10000160, 8)` | Load value from memory address |
| 124 | `0x73d820` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 125 | `0x73d820` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x73d820` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x73d824` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 128 | `0x73d828` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 129 | `0x73d82c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 130 | `0x73d830` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 131 | `0x73d834` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c3, 8)` | Load value from memory address |
| 132 | `0x73d834` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x73d834` | **CAST** | `(unique, 0x100002c3, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 134 | `0x73d838` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 135 | `0x73d838` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 136 | `0x73d83c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 137 | `0x73d83c` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x73d83c` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(unique, 0x10000178, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x73d83c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000228, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x73d840` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 141 | `0x73d844` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 142 | `0x73d844` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 143 | `0x73d848` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 144 | `0x73d848` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x73d84c` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 146 | `0x73d84c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x73d850` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 148 | `0x73d854` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 149 | `0x73d858` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 150 | `0x73d858` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 151 | `0x73d85c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 152 | `0x73d85c` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 153 | `0x73d860` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a0, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 154 | `0x73d860` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x73d860` | **MULTIEQUAL** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x73d860` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x73d860` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x73d860` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x73d864` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 160 | `0x73d864` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x73d864` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(register, 0x4008, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x73d864` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x73d870` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 164 | `0x73d870` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x73d878` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x100002cb, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 166 | `0x73d878` | **CAST** | `(unique, 0x100002cb, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 167 | `0x73d87c` | **CBRANCH** | `` | `(ram, 0x73d888, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 168 | `0x73d880` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 169 | `0x73d880` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x73d884` | **BRANCH** | `` | `(ram, 0x73d8c4, 1)` | Unconditional jump to target address |
| 171 | `0x73d888` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3b23d70b, 4)` | Floating-point less-than |
| 172 | `0x73d890` | **INT_AND** | `(unique, 0x24900, 1)` | `(register, 0x40a8, 1), (register, 0x100, 1)` | Bitwise AND |
| 173 | `0x73d894` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24900, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 174 | `0x73d898` | **CBRANCH** | `` | `(ram, 0x73d8c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 175 | `0x73d89c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 176 | `0x73d89c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x73d8a0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 178 | `0x73d8a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x73d8a4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 180 | `0x73d8a8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 181 | `0x73d8a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x73d8b4` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 183 | `0x73d8b8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than |
| 184 | `0x73d8bc` | **CBRANCH** | `` | `(ram, 0x73d880, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 185 | `0x73d8c0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 186 | `0x73d8c0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x73d8c4` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x73d8c4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x73d8d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 190 | `0x73d8d4` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 191 | `0x73d8d4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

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
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_ABS | Floating-point absolute value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar13 | (register, 0x50e0, 4) | ? | — | 370 | 1373 | 1003 |
| fVar13 | (register, 0x50e0, 4) | ? | — | 178 | 1373 | 1195 |
| fVar13 | (register, 0x50e0, 4) | ? | — | 364 | 1373 | 1009 |
| pPed | (register, 0x4008, 8) | ? | — | 111 | 1772 | 1661 |
| fVar11 | (register, 0x50a0, 4) | ? | — | 358 | 365 | 7 |
| fVar11 | (register, 0x50a0, 4) | ? | — | 271 | 358 | 87 |
| fVar11 | (register, 0x50c0, 4) | ? | — | 223 | 233 | 10 |
| fVar12 | (register, 0x50c0, 4) | ? | — | 368 | 1303 | 935 |
| fVar12 | (register, 0x50c0, 4) | ? | — | 241 | 1303 | 1062 |
| fVar12 | (register, 0x50c0, 4) | ? | — | 366 | 1303 | 937 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 157 | 1765 | 1608 |
| iVar6 | (unique, 0x22f00, 4) | ? | — | 66 | 1578 | 1512 |
| iVar6 | (unique, 0x22f00, 4) | ? | — | 504 | 1578 | 1074 |
| iVar6 | (register, 0x4048, 4) | ? | — | 72 | 1578 | 1506 |
| bVar3 | (register, 0x4000, 1) | ? | — | 114 | 119 | 5 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 126 | 1739 | 1613 |
| fVar9 | (register, 0x5000, 4) | ? | — | 461 | 469 | 8 |
| fVar9 | (register, 0x5080, 4) | ? | — | 166 | 265 | 99 |
| fVar9 | (register, 0x5080, 4) | ? | — | 315 | 339 | 24 |
| fVar10 | (register, 0x50a0, 4) | ? | — | 205 | 265 | 60 |
| fVar7 | (register, 0x5020, 4) | ? | — | 228 | 238 | 10 |
| fVar7 | (register, 0x5020, 4) | ? | — | 246 | 1602 | 1356 |
| fVar8 | (register, 0x5040, 4) | ? | — | 305 | 334 | 29 |
| fVar8 | (register, 0x5060, 4) | ? | — | 211 | 300 | 89 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 589 | 1762 | 1173 |
| pCVar1 | (unique, 0x10000291, 8) | ? | — | 589 | 1798 | 1209 |
| pCVar1 | (unique, 0x10000299, 8) | ? | — | 589 | 1799 | 1210 |
| bVar2 | (register, 0x4000, 1) | ? | — | 511 | 1726 | 1215 |
| bVar2 | (register, 0x4000, 1) | ? | — | 738 | 1704 | 966 |
| bVar2 | (register, 0x4000, 1) | ? | — | 1702 | 1704 | 2 |
| bVar2 | (register, 0x4000, 1) | ? | — | 1703 | 1704 | 1 |
| bVar2 | (register, 0x40a8, 1) | ? | — | 492 | 1727 | 1235 |
| bVar2 | (register, 0x40a8, 1) | ? | — | 1726 | 1729 | 3 |
| this | (register, 0x4000, 8) | ? | — | 1730 | 1801 | 71 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleSlideToCoord * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar13 | (register, 0x50e0, 4) | 0x73d860 | STORE@0x73d864 |
| fVar12 | (register, 0x50c0, 4) | 0x73d860 | STORE@0x73d860 |
| iVar6 | (register, 0x4048, 4) | 0x73d750 | STORE@0x73d750 |
| pCVar1 | (unique, 0x3b500, 8) | 0x73d7e4 | PTRSUB@0x73d7e8, PTRSUB@0x73d7e8, PTRSUB@0x73d83c |
| bVar2 | (register, 0x4000, 1) | 0x73d8c4 | COPY@0x73d8d4 |
| bVar2 | (register, 0x40a8, 1) | 0x73d714 | INT_EQUAL@0x73d73c, INT_AND@0x73d890 |

### SSA Def-Use Graph

Nodes: 34 | Edges: 111

## Decompiler AST

Nodes: 408 | Edges: 407

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73d6d8 | — |
| block_1 | BlockNode | B1 | 0x73d704 | — |
| block_2 | BlockNode | B2 | 0x73d6fc | — |
| block_3 | BlockNode | B3 | 0x73d714 | — |
| block_4 | BlockNode | B4 | 0x73d724 | — |
| block_5 | BlockNode | B5 | 0x73d73c | — |
| block_6 | BlockNode | B6 | 0x73d740 | — |
| block_7 | BlockNode | B7 | 0x73d728 | — |
| block_8 | BlockNode | B8 | 0x73d750 | — |
| block_9 | BlockNode | B9 | 0x73d754 | — |
| block_10 | BlockNode | B10 | 0x73d758 | — |
| block_11 | BlockNode | B11 | 0x73d790 | — |
| block_12 | BlockNode | B12 | 0x73d7b0 | — |
| block_13 | BlockNode | B13 | 0x73d7cc | — |
| block_14 | BlockNode | B14 | 0x73d7e4 | — |
| block_15 | BlockNode | B15 | 0x73d7e4 | — |
| block_16 | BlockNode | B16 | 0x73d814 | — |
| block_17 | BlockNode | B17 | 0x73d860 | — |
| block_18 | BlockNode | B18 | 0x73d888 | — |
| block_19 | BlockNode | B19 | 0x73d89c | — |
| block_20 | BlockNode | B20 | 0x73d8c0 | — |
| block_21 | BlockNode | B21 | 0x73d880 | — |
| block_22 | BlockNode | B22 | 0x73d8c4 | — |
| stmt_0 | StmtNode | load | 0x73d6f0 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x73d6f0 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x73d6f8 | 2 |
| expr_5 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000065, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x73d6f8 | 3 |
| expr_7 | ExprNode | None (ram, 0x73d704, 1), (unique, 0x30c00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x73d6f8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000064, 1) (unique, 0x100002a1, 1), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x73d6f8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000065, 1) (unique, 0x10000064, 1), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x73d6f8 | 6 |
| expr_13 | ExprNode | (unique, 0x100002a1, 1) (unique, 0x4a100, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x73d6fc | 7 |
| expr_15 | ExprNode | (register, 0x40a8, 1) (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x73d700 | 8 |
| expr_17 | ExprNode | None (ram, 0x73d714, 1) | — | — |
| stmt_18 | StmtNode | call | 0x73d70c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (ram, 0x325f20, 8), (unique, 0x100002a2, 8), (register,... | — | — |
| stmt_20 | StmtNode | assignment | 0x73d70c | 10 |
| expr_21 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1ff, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x73d70c | 11 |
| expr_23 | ExprNode | (unique, 0x100002a2, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | load | 0x73d714 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x73d714 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x73d714 | 14 |
| expr_29 | ExprNode | (register, 0x40a8, 1) (register, 0x40a8, 1), (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x73d714 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_32 | StmtNode | load | 0x73d718 | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x73d718 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x73d71c | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x73d720 | 19 |
| expr_39 | ExprNode | None (ram, 0x73d754, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x73d724 | 20 |
| expr_41 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000067, 1), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x73d724 | 21 |
| expr_43 | ExprNode | None (ram, 0x73d73c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x73d724 | 22 |
| expr_45 | ExprNode | (unique, 0x10000066, 1) (unique, 0x100002aa, 1), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x73d724 | 23 |
| expr_47 | ExprNode | (unique, 0x10000067, 1) (unique, 0x10000066, 1), (const, 0x1, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x73d724 | 24 |
| expr_49 | ExprNode | (unique, 0x100002aa, 1) (unique, 0x4a100, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x73d734 | 25 |
| expr_51 | ExprNode | (unique, 0x22f00, 4) (ram, 0xcdc558, 4), (const, 0x7d0, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x73d738 | 26 |
| expr_53 | ExprNode | None (ram, 0x73d750, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x73d73c | 27 |
| expr_55 | ExprNode | (unique, 0x30c00, 1) (register, 0x40a8, 1), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x73d73c | 28 |
| expr_57 | ExprNode | None (ram, 0x73d754, 1), (unique, 0x30c00, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x73d74c | 29 |
| expr_59 | ExprNode | (unique, 0x22f00, 4) (ram, 0xcdc558, 4), (const, 0x1f4, 4) | — | — |
| stmt_60 | StmtNode | store | 0x73d750 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x73d750 | 31 |
| expr_63 | ExprNode | (register, 0x4048, 4) (unique, 0x22f00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x73d750 | 32 |
| expr_65 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x48, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x73d750 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x73d754 | 34 |
| expr_69 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000068, 1), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x73d754 | 35 |
| expr_71 | ExprNode | None (ram, 0x73d7cc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x73d754 | 36 |
| expr_73 | ExprNode | (unique, 0x10000068, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x73d754 | 37 |
| expr_75 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x73d764 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_78 | StmtNode | call | 0x73d774 | 39 |
| expr_79 | ExprNode | None (ram, 0x322130, 8), (unique, 0x23700, 8), (const, 0x4e20, 4), (const, 0x... | — | — |
| stmt_80 | StmtNode | assignment | 0x73d774 | 40 |
| expr_81 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x65, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x73d778 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_84 | StmtNode | call | 0x73d780 | 42 |
| expr_85 | ExprNode | None (ram, 0x32ea10, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x73d780 | 43 |
| expr_87 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6f, 4) | — | — |
| stmt_88 | StmtNode | call | 0x73d788 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x73d788 | 45 |
| expr_91 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x72, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x73d78c | 46 |
| expr_93 | ExprNode | None (ram, 0x73d7b0, 1), (register, 0x4000, 1) | — | — |
| stmt_94 | StmtNode | load | 0x73d790 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x73d790 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_98 | StmtNode | load | 0x73d7a0 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x73d7a0 | 50 |
| expr_101 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x73d7a0 | 51 |
| expr_103 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x100000b0, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x73d7a0 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d0, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | load | 0x73d7a4 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x73d7a4 | 54 |
| expr_109 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | load | 0x73d7a8 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x73d7a8 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | call | 0x73d7ac | 57 |
| expr_115 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co... | — | — |
| stmt_116 | StmtNode | assignment | 0x73d7ac | 58 |
| expr_117 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x85, 4) | — | — |
| stmt_118 | StmtNode | load | 0x73d7b0 | 59 |
| expr_119 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x73d7b0 | 60 |
| expr_121 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x73d7b0 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x73d7b4 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_126 | StmtNode | store | 0x73d7b8 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x73d7b8 | 64 |
| expr_129 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x91, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x73d7b8 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6c8, 8) | — | — |
| stmt_132 | StmtNode | load | 0x73d7bc | 66 |
| expr_133 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x73d7bc | 67 |
| expr_135 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x73d7c0 | 68 |
| expr_137 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xfe, 1) | — | — |
| stmt_138 | StmtNode | store | 0x73d7c4 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x73d7c4 | 70 |
| expr_141 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x99, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x73d7c4 | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_144 | StmtNode | call | 0x73d7c8 | 72 |
| expr_145 | ExprNode | None (ram, 0x31d0b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x73d7c8 | 73 |
| expr_147 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9b, 4) | — | — |
| stmt_148 | StmtNode | load | 0x73d7cc | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x73d7cc | 75 |
| expr_151 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x73d7cc | 76 |
| expr_153 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x73d7cc | 77 |
| expr_155 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x100000f0, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x73d7cc | 78 |
| expr_157 | ExprNode | (unique, 0x10000249, 8) (unique, 0x100001e8, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x73d7cc | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000249, 8), (const, 0x18, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x73d7d0 | 80 |
| expr_161 | ExprNode | (unique, 0x10000100, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x73d7d0 | 81 |
| expr_163 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x10000100, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x73d7d0 | 82 |
| expr_165 | ExprNode | (unique, 0x10000259, 8) (unique, 0x100001f8, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x73d7d0 | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000259, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | load | 0x73d7d4 | 84 |
| expr_169 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100002ab, 8) | — | — |
| stmt_170 | StmtNode | load | 0x73d7d4 | 85 |
| expr_171 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100002b3, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x73d7d4 | 86 |
| expr_173 | ExprNode | (unique, 0x10000110, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x73d7d4 | 87 |
| expr_175 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x73d7d4 | 88 |
| expr_177 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000110, 8), (const, 0x74, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x73d7d4 | 89 |
| expr_179 | ExprNode | (unique, 0x100002ab, 8) (unique, 0xef00, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x73d7d4 | 90 |
| expr_181 | ExprNode | (unique, 0x100002b3, 8) (unique, 0x1a2300, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x73d7d8 | 91 |
| expr_183 | ExprNode | (register, 0x50e0, 4) (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x73d7dc | 92 |
| expr_185 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x73d7e0 | 93 |
| expr_187 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x73d7e4 | 94 |
| expr_189 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x73d7e4 | 95 |
| expr_191 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000291, 8), (unique, 0x10000299, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x73d7e4 | 96 |
| expr_193 | ExprNode | (unique, 0x10000291, 8) (unique, 0x23700, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x73d7e4 | 97 |
| expr_195 | ExprNode | (unique, 0x10000299, 8) (unique, 0x100002bb, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x73d7e4 | 98 |
| expr_197 | ExprNode | (unique, 0x100002bb, 8) (unique, 0x23700, 8) | — | — |
| stmt_198 | StmtNode | load | 0x73d7e8 | 99 |
| expr_199 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x10000269, 8) | — | — |
| stmt_200 | StmtNode | load | 0x73d7e8 | 100 |
| expr_201 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x73d7e8 | 101 |
| expr_203 | ExprNode | (unique, 0x10000130, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x73d7e8 | 102 |
| expr_205 | ExprNode | (unique, 0x10000138, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x73d7e8 | 103 |
| expr_207 | ExprNode | (unique, 0x10000210, 8) (unique, 0x10000130, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x73d7e8 | 104 |
| expr_209 | ExprNode | (unique, 0x10000218, 8) (unique, 0x10000138, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x73d7e8 | 105 |
| expr_211 | ExprNode | (unique, 0x10000269, 8) (unique, 0x10000210, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x73d7e8 | 106 |
| expr_213 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000218, 8), (const, 0x4, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x73d7f4 | 107 |
| expr_215 | ExprNode | (register, 0x50c0, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x73d7f8 | 108 |
| expr_217 | ExprNode | (register, 0x5020, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x73d7fc | 109 |
| expr_219 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x73d800 | 110 |
| expr_221 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x73d800 | 111 |
| expr_223 | ExprNode | (register, 0x5020, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x73d804 | 112 |
| expr_225 | ExprNode | (register, 0x50c0, 4) (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x73d808 | 113 |
| expr_227 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x73d80c | 114 |
| expr_229 | ExprNode | (register, 0x100, 1) (const, 0x3b23d70b, 4), (register, 0x5020, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x73d810 | 115 |
| expr_231 | ExprNode | None (ram, 0x73d860, 1), (register, 0x100, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x73d814 | 116 |
| expr_233 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_234 | StmtNode | load | 0x73d818 | 117 |
| expr_235 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x73d818 | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x84, 8) | — | — |
| stmt_238 | StmtNode | load | 0x73d81c | 119 |
| expr_239 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_240 | StmtNode | load | 0x73d81c | 120 |
| expr_241 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x73d81c | 121 |
| expr_243 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x73d81c | 122 |
| expr_245 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_246 | StmtNode | load | 0x73d820 | 123 |
| expr_247 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x10000160, 8) | — | — |
| stmt_248 | StmtNode | load | 0x73d820 | 124 |
| expr_249 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x73d820 | 125 |
| expr_251 | ExprNode | (unique, 0x10000160, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x73d820 | 126 |
| expr_253 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x73d824 | 127 |
| expr_255 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x73d828 | 128 |
| expr_257 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x73d82c | 129 |
| expr_259 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (register, 0x50e0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x73d830 | 130 |
| expr_261 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_262 | StmtNode | load | 0x73d834 | 131 |
| expr_263 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x100002c3, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x73d834 | 132 |
| expr_265 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x73d834 | 133 |
| expr_267 | ExprNode | (unique, 0x100002c3, 8) (unique, 0xc000, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x73d838 | 134 |
| expr_269 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5080, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x73d838 | 135 |
| expr_271 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_272 | StmtNode | load | 0x73d83c | 136 |
| expr_273 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x73d83c | 137 |
| expr_275 | ExprNode | (unique, 0x10000178, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x73d83c | 138 |
| expr_277 | ExprNode | (unique, 0x10000228, 8) (unique, 0x10000178, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x73d83c | 139 |
| expr_279 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000228, 8), (const, 0x8, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x73d840 | 140 |
| expr_281 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5220, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x73d844 | 141 |
| expr_283 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x5080, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x73d844 | 142 |
| expr_285 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_286 | StmtNode | load | 0x73d848 | 143 |
| expr_287 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x73d848 | 144 |
| expr_289 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_290 | StmtNode | load | 0x73d84c | 145 |
| expr_291 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x73d84c | 146 |
| expr_293 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x73d850 | 147 |
| expr_295 | ExprNode | (register, 0x50c0, 4) (register, 0x50e0, 4), (register, 0x50c0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x73d854 | 148 |
| expr_297 | ExprNode | (register, 0x50a0, 4) (register, 0x50c0, 4), (register, 0x50a0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x73d858 | 149 |
| expr_299 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x73d858 | 150 |
| expr_301 | ExprNode | (register, 0x50e0, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x73d85c | 151 |
| expr_303 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x50a0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x73d85c | 152 |
| expr_305 | ExprNode | (register, 0x50c0, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_306 | StmtNode | store | 0x73d860 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a0, 8), (register, 0x50c0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x73d860 | 154 |
| expr_309 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x73d860 | 155 |
| expr_311 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x73d860 | 156 |
| expr_313 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x170, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x73d860 | 157 |
| expr_315 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x634, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x73d860 | 158 |
| expr_317 | ExprNode | (unique, 0x100001a0, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | store | 0x73d864 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50e0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x73d864 | 160 |
| expr_321 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x172, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x73d864 | 161 |
| expr_323 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4008, 8), (const, 0x634, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x73d864 | 162 |
| expr_325 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a8, 8), (const, 0x4, 8) | — | — |
| stmt_326 | StmtNode | load | 0x73d870 | 163 |
| expr_327 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x73d870 | 164 |
| expr_329 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x73d878 | 165 |
| expr_331 | ExprNode | (register, 0x105, 1) (unique, 0x100002cb, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x73d878 | 166 |
| expr_333 | ExprNode | (unique, 0x100002cb, 4) (unique, 0x48f00, 4) | — | — |
| stmt_334 | StmtNode | branch | 0x73d87c | 167 |
| expr_335 | ExprNode | None (ram, 0x73d888, 1), (register, 0x105, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x73d880 | 168 |
| expr_337 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x73d880 | 169 |
| expr_339 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_340 | StmtNode | branch | 0x73d884 | 170 |
| expr_341 | ExprNode | None (ram, 0x73d8c4, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x73d888 | 171 |
| expr_343 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0x3b23d70b, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x73d890 | 172 |
| expr_345 | ExprNode | (unique, 0x24900, 1) (register, 0x40a8, 1), (register, 0x100, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x73d894 | 173 |
| expr_347 | ExprNode | (register, 0x108, 1) (unique, 0x24900, 1), (const, 0x1, 1) | — | — |
| stmt_348 | StmtNode | branch | 0x73d898 | 174 |
| expr_349 | ExprNode | None (ram, 0x73d8c0, 1), (register, 0x108, 1) | — | — |
| stmt_350 | StmtNode | load | 0x73d89c | 175 |
| expr_351 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x73d89c | 176 |
| expr_353 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6c4, 8) | — | — |
| stmt_354 | StmtNode | load | 0x73d8a0 | 177 |
| expr_355 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x73d8a0 | 178 |
| expr_357 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6c8, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x73d8a4 | 179 |
| expr_359 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_360 | StmtNode | call | 0x73d8a8 | 180 |
| expr_361 | ExprNode | (register, 0x5000, 4) (ram, 0x321c80, 8), (register, 0x5000, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x73d8a8 | 181 |
| expr_363 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1cd, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x73d8b4 | 182 |
| expr_365 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x73d8b8 | 183 |
| expr_367 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_368 | StmtNode | branch | 0x73d8bc | 184 |
| expr_369 | ExprNode | None (ram, 0x73d880, 1), (register, 0x100, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x73d8c0 | 185 |
| expr_371 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x73d8c0 | 186 |
| expr_373 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x73d8c4 | 187 |
| expr_375 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x73d8c4 | 188 |
| expr_377 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_378 | StmtNode | return | 0x73d8d4 | 189 |
| expr_379 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x73d8d4 | 190 |
| expr_381 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x73d8d4 | 191 |
| expr_383 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73d6f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x73d6f0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 2 | 0x73d6f8 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000065, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000065, 1), (const, 0x0, 1) | inferred |
| 3 | 0x73d6f8 | if ((unique, 0x30c00, 1)) goto (ram, 0x73d704, 1) |  | (ram, 0x73d704, 1), (unique, 0x30c00, 1) | inferred |
| 4 | 0x73d6f8 | (unique, 0x10000064, 1) = int_right((unique, 0x100002a1, 1), (const, 0x1, 4)) | (unique, 0x10000064, 1) | (unique, 0x100002a1, 1), (const, 0x1, 4) | inferred |
| 5 | 0x73d6f8 | (unique, 0x10000065, 1) = int_and((unique, 0x10000064, 1), (const, 0x1, 1)) | (unique, 0x10000065, 1) | (unique, 0x10000064, 1), (const, 0x1, 1) | inferred |
| 6 | 0x73d6f8 | (unique, 0x100002a1, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100002a1, 1) | (unique, 0x4a100, 1) | inferred |
| 7 | 0x73d6fc | (register, 0x40a8, 1) = copy((const, 0x1, 1)) | (register, 0x40a8, 1) | (const, 0x1, 1) | inferred |
| 8 | 0x73d700 | branch((ram, 0x73d714, 1)) |  | (ram, 0x73d714, 1) | inferred |
| 9 | 0x73d70c | (register, 0x4000, 1) = (ram, 0x325f20, 8)((unique, 0x100002a2, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x325f20, 8), (unique, 0x100002a2, 8), (register, 0x4008, 8) | inferred |
| 10 | 0x73d70c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ff, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ff, 4) | inferred |
| 11 | 0x73d70c | (unique, 0x100002a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002a2, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 12 | 0x73d714 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x73d714 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 14 | 0x73d714 | (register, 0x40a8, 1) = phi((register, 0x40a8, 1), (register, 0x4000, 1)) | (register, 0x40a8, 1) | (register, 0x40a8, 1), (register, 0x4000, 1) | inferred |
| 15 | 0x73d714 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 16 | 0x73d718 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x73d718 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 18 | 0x73d71c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 19 | 0x73d720 | if ((register, 0x108, 1)) goto (ram, 0x73d754, 1) |  | (ram, 0x73d754, 1), (register, 0x108, 1) | inferred |
| 20 | 0x73d724 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000067, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000067, 1), (const, 0x0, 1) | inferred |
| 21 | 0x73d724 | if ((unique, 0x30c00, 1)) goto (ram, 0x73d73c, 1) |  | (ram, 0x73d73c, 1), (unique, 0x30c00, 1) | inferred |
| 22 | 0x73d724 | (unique, 0x10000066, 1) = int_right((unique, 0x100002aa, 1), (const, 0x1, 4)) | (unique, 0x10000066, 1) | (unique, 0x100002aa, 1), (const, 0x1, 4) | inferred |
| 23 | 0x73d724 | (unique, 0x10000067, 1) = int_and((unique, 0x10000066, 1), (const, 0x1, 1)) | (unique, 0x10000067, 1) | (unique, 0x10000066, 1), (const, 0x1, 1) | inferred |
| 24 | 0x73d724 | (unique, 0x100002aa, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100002aa, 1) | (unique, 0x4a100, 1) | inferred |
| 25 | 0x73d734 | (unique, 0x22f00, 4) = (ram, 0xcdc558, 4) + (const, 0x7d0, 4) | (unique, 0x22f00, 4) | (ram, 0xcdc558, 4), (const, 0x7d0, 4) | exact |
| 26 | 0x73d738 | branch((ram, 0x73d750, 1)) |  | (ram, 0x73d750, 1) | inferred |
| 27 | 0x73d73c | (unique, 0x30c00, 1) = int_equal((register, 0x40a8, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (register, 0x40a8, 1), (const, 0x0, 1) | inferred |
| 28 | 0x73d73c | if ((unique, 0x30c00, 1)) goto (ram, 0x73d754, 1) |  | (ram, 0x73d754, 1), (unique, 0x30c00, 1) | inferred |
| 29 | 0x73d74c | (unique, 0x22f00, 4) = (ram, 0xcdc558, 4) + (const, 0x1f4, 4) | (unique, 0x22f00, 4) | (ram, 0xcdc558, 4), (const, 0x1f4, 4) | exact |
| 30 | 0x73d750 | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 31 | 0x73d750 | (register, 0x4048, 4) = phi((unique, 0x22f00, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (unique, 0x22f00, 4), (unique, 0x22f00, 4) | inferred |
| 32 | 0x73d750 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x48, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x48, 4) | inferred |
| 33 | 0x73d750 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 34 | 0x73d754 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000068, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000068, 1), (const, 0x0, 1) | inferred |
| 35 | 0x73d754 | if ((unique, 0x30c00, 1)) goto (ram, 0x73d7cc, 1) |  | (ram, 0x73d7cc, 1), (unique, 0x30c00, 1) | inferred |
| 36 | 0x73d754 | (unique, 0x10000068, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000068, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 37 | 0x73d754 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 38 | 0x73d764 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 39 | 0x73d774 | (ram, 0x322130, 8)((unique, 0x23700, 8), (const, 0x4e20, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (unique, 0x23700, 8), (const, 0x4e20, 4), (cons... | inferred |
| 40 | 0x73d774 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x65, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x65, 4) | inferred |
| 41 | 0x73d778 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 42 | 0x73d780 | (ram, 0x32ea10, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x32ea10, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 43 | 0x73d780 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6f, 4) | inferred |
| 44 | 0x73d788 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 45 | 0x73d788 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x72, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x72, 4) | inferred |
| 46 | 0x73d78c | if ((register, 0x4000, 1)) goto (ram, 0x73d7b0, 1) |  | (ram, 0x73d7b0, 1), (register, 0x4000, 1) | inferred |
| 47 | 0x73d790 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x73d790 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 49 | 0x73d7a0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x73d7a0 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x100000b0, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 51 | 0x73d7a0 | (unique, 0x100001d0, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x0, 8)) | (unique, 0x100001d0, 8) | (unique, 0x100000b0, 8), (const, 0x0, 8) | inferred |
| 52 | 0x73d7a0 | (unique, 0xc200, 8) = ptradd((unique, 0x100001d0, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d0, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 53 | 0x73d7a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c0, 8) | exact |
| 54 | 0x73d7a4 | (unique, 0x100000c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x73d7a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x73d7a8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 57 | 0x73d7ac | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x2, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 58 | 0x73d7ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x85, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x85, 4) | inferred |
| 59 | 0x73d7b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 60 | 0x73d7b0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 61 | 0x73d7b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 62 | 0x73d7b4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 63 | 0x73d7b8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 64 | 0x73d7b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x91, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x91, 4) | inferred |
| 65 | 0x73d7b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c8, 8) | inferred |
| 66 | 0x73d7bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 67 | 0x73d7bc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 68 | 0x73d7c0 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xfe, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xfe, 1) | inferred |
| 69 | 0x73d7c4 | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 70 | 0x73d7c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x99, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x99, 4) | inferred |
| 71 | 0x73d7c4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 72 | 0x73d7c8 | (ram, 0x31d0b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31d0b0, 8), (unique, 0x23700, 8) | inferred |
| 73 | 0x73d7c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9b, 4) | inferred |
| 74 | 0x73d7cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x73d7cc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 76 | 0x73d7cc | (unique, 0x100000f0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 77 | 0x73d7cc | (unique, 0x100001e8, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (unique, 0x100000f0, 8), (const, 0x0, 8) | inferred |
| 78 | 0x73d7cc | (unique, 0x10000249, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x0, 8)) | (unique, 0x10000249, 8) | (unique, 0x100001e8, 8), (const, 0x0, 8) | inferred |
| 79 | 0x73d7cc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000249, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000249, 8), (const, 0x18, 8) | inferred |
| 80 | 0x73d7d0 | (unique, 0x10000100, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 81 | 0x73d7d0 | (unique, 0x100001f8, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (unique, 0x10000100, 8), (const, 0x0, 8) | inferred |
| 82 | 0x73d7d0 | (unique, 0x10000259, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x0, 8)) | (unique, 0x10000259, 8) | (unique, 0x100001f8, 8), (const, 0x0, 8) | inferred |
| 83 | 0x73d7d0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000259, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000259, 8), (const, 0x8, 8) | inferred |
| 84 | 0x73d7d4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100002ab, 8) | exact |
| 85 | 0x73d7d4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100002b3, 8) | exact |
| 86 | 0x73d7d4 | (unique, 0x10000110, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x73d7d4 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 88 | 0x73d7d4 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x74, 8)) | (unique, 0xef00, 8) | (unique, 0x10000110, 8), (const, 0x74, 8) | inferred |
| 89 | 0x73d7d4 | (unique, 0x100002ab, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100002ab, 8) | (unique, 0xef00, 8) | inferred |
| 90 | 0x73d7d4 | (unique, 0x100002b3, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x100002b3, 8) | (unique, 0x1a2300, 8) | inferred |
| 91 | 0x73d7d8 | (register, 0x50e0, 4) = copy((const, 0x0, 4)) | (register, 0x50e0, 4) | (const, 0x0, 4) | inferred |
| 92 | 0x73d7dc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 93 | 0x73d7e0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 94 | 0x73d7e4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 95 | 0x73d7e4 | (unique, 0x3b500, 8) = phi((unique, 0x10000291, 8), (unique, 0x10000299, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000291, 8), (unique, 0x10000299, 8) | inferred |
| 96 | 0x73d7e4 | (unique, 0x10000291, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000291, 8) | (unique, 0x23700, 8) | inferred |
| 97 | 0x73d7e4 | (unique, 0x10000299, 8) = copy((unique, 0x100002bb, 8)) | (unique, 0x10000299, 8) | (unique, 0x100002bb, 8) | inferred |
| 98 | 0x73d7e4 | (unique, 0x100002bb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002bb, 8) | (unique, 0x23700, 8) | inferred |
| 99 | 0x73d7e8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x10000269, 8) | exact |
| 100 | 0x73d7e8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 101 | 0x73d7e8 | (unique, 0x10000130, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 102 | 0x73d7e8 | (unique, 0x10000138, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 103 | 0x73d7e8 | (unique, 0x10000210, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x0, 8)) | (unique, 0x10000210, 8) | (unique, 0x10000130, 8), (const, 0x0, 8) | inferred |
| 104 | 0x73d7e8 | (unique, 0x10000218, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x0, 8)) | (unique, 0x10000218, 8) | (unique, 0x10000138, 8), (const, 0x0, 8) | inferred |
| 105 | 0x73d7e8 | (unique, 0x10000269, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x0, 8)) | (unique, 0x10000269, 8) | (unique, 0x10000210, 8), (const, 0x0, 8) | inferred |
| 106 | 0x73d7e8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000218, 8), (const, 0x4, 8) | inferred |
| 107 | 0x73d7f4 | (register, 0x50c0, 4) = float_sub((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x50c0, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 108 | 0x73d7f8 | (register, 0x5020, 4) = float_sub((register, 0x50a0, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 109 | 0x73d7fc | (register, 0x50c0, 4) = float_mult((register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 110 | 0x73d800 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 111 | 0x73d800 | (register, 0x5020, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 112 | 0x73d804 | (register, 0x50c0, 4) = copy((const, 0x0, 4)) | (register, 0x50c0, 4) | (const, 0x0, 4) | inferred |
| 113 | 0x73d808 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 114 | 0x73d80c | (register, 0x100, 1) = float_lessequal((const, 0x3b23d70b, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x3b23d70b, 4), (register, 0x5020, 4) | inferred |
| 115 | 0x73d810 | if ((register, 0x100, 1)) goto (ram, 0x73d860, 1) |  | (ram, 0x73d860, 1), (register, 0x100, 1) | inferred |
| 116 | 0x73d814 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 117 | 0x73d818 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 118 | 0x73d818 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 119 | 0x73d81c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 120 | 0x73d81c | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 121 | 0x73d81c | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 122 | 0x73d81c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 123 | 0x73d820 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x10000160, 8) | exact |
| 124 | 0x73d820 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 125 | 0x73d820 | (unique, 0x10000160, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000160, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 126 | 0x73d820 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 127 | 0x73d824 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 128 | 0x73d828 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 129 | 0x73d82c | (register, 0x5060, 4) = float_mult((register, 0x5040, 4), (register, 0x50e0, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (register, 0x50e0, 4) | inferred |
| 130 | 0x73d830 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 131 | 0x73d834 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x100002c3, 8) | exact |
| 132 | 0x73d834 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 133 | 0x73d834 | (unique, 0x100002c3, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100002c3, 8) | (unique, 0xc000, 8) | inferred |
| 134 | 0x73d838 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5080, 4) | inferred |
| 135 | 0x73d838 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 136 | 0x73d83c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 137 | 0x73d83c | (unique, 0x10000178, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 138 | 0x73d83c | (unique, 0x10000228, 8) = ptrsub((unique, 0x10000178, 8), (const, 0x0, 8)) | (unique, 0x10000228, 8) | (unique, 0x10000178, 8), (const, 0x0, 8) | inferred |
| 139 | 0x73d83c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000228, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000228, 8), (const, 0x8, 8) | inferred |
| 140 | 0x73d840 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5220, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5220, 4) | inferred |
| 141 | 0x73d844 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x5080, 4) | inferred |
| 142 | 0x73d844 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 143 | 0x73d848 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 144 | 0x73d848 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 145 | 0x73d84c | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 146 | 0x73d84c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 147 | 0x73d850 | (register, 0x50c0, 4) = float_sub((register, 0x50e0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4), (register, 0x50c0, 4) | inferred |
| 148 | 0x73d854 | (register, 0x50a0, 4) = float_mult((register, 0x50c0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50c0, 4), (register, 0x50a0, 4) | inferred |
| 149 | 0x73d858 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 150 | 0x73d858 | (register, 0x50e0, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 151 | 0x73d85c | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x50a0, 4) | inferred |
| 152 | 0x73d85c | (register, 0x50c0, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 153 | 0x73d860 | *((unique, 0x100001a0, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a0, 8), (register, 0x50c0, 4) | exact |
| 154 | 0x73d860 | (register, 0x50c0, 4) = phi((register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 155 | 0x73d860 | (register, 0x50e0, 4) = phi((register, 0x50e0, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 156 | 0x73d860 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x170, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x170, 4) | inferred |
| 157 | 0x73d860 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x634, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x634, 8) | inferred |
| 158 | 0x73d860 | (unique, 0x100001a0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 159 | 0x73d864 | *((unique, 0xc000, 8)) = (register, 0x50e0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50e0, 4) | exact |
| 160 | 0x73d864 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x172, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x172, 4) | inferred |
| 161 | 0x73d864 | (unique, 0x100001a8, 8) = ptrsub((register, 0x4008, 8), (const, 0x634, 8)) | (unique, 0x100001a8, 8) | (register, 0x4008, 8), (const, 0x634, 8) | inferred |
| 162 | 0x73d864 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a8, 8), (const, 0x4, 8) | inferred |
| 163 | 0x73d870 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 164 | 0x73d870 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 165 | 0x73d878 | (register, 0x105, 1) = int_less((unique, 0x100002cb, 4), (ram, 0xcdc558, 4)) | (register, 0x105, 1) | (unique, 0x100002cb, 4), (ram, 0xcdc558, 4) | inferred |
| 166 | 0x73d878 | (unique, 0x100002cb, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100002cb, 4) | (unique, 0x48f00, 4) | inferred |
| 167 | 0x73d87c | if ((register, 0x105, 1)) goto (ram, 0x73d888, 1) |  | (ram, 0x73d888, 1), (register, 0x105, 1) | inferred |
| 168 | 0x73d880 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 169 | 0x73d880 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 170 | 0x73d884 | branch((ram, 0x73d8c4, 1)) |  | (ram, 0x73d8c4, 1) | inferred |
| 171 | 0x73d888 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x3b23d70b, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x3b23d70b, 4) | inferred |
| 172 | 0x73d890 | (unique, 0x24900, 1) = int_and((register, 0x40a8, 1), (register, 0x100, 1)) | (unique, 0x24900, 1) | (register, 0x40a8, 1), (register, 0x100, 1) | inferred |
| 173 | 0x73d894 | (register, 0x108, 1) = int_equal((unique, 0x24900, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x24900, 1), (const, 0x1, 1) | inferred |
| 174 | 0x73d898 | if ((register, 0x108, 1)) goto (ram, 0x73d8c0, 1) |  | (ram, 0x73d8c0, 1), (register, 0x108, 1) | inferred |
| 175 | 0x73d89c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 176 | 0x73d89c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c4, 8) | inferred |
| 177 | 0x73d8a0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 178 | 0x73d8a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c8, 8) | inferred |
| 179 | 0x73d8a4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 180 | 0x73d8a8 | (register, 0x5000, 4) = (ram, 0x321c80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x321c80, 8), (register, 0x5000, 4) | inferred |
| 181 | 0x73d8a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1cd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1cd, 4) | inferred |
| 182 | 0x73d8b4 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 183 | 0x73d8b8 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3dcccccd, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3dcccccd, 4) | inferred |
| 184 | 0x73d8bc | if ((register, 0x100, 1)) goto (ram, 0x73d880, 1) |  | (ram, 0x73d880, 1), (register, 0x100, 1) | inferred |
| 185 | 0x73d8c0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 186 | 0x73d8c0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 187 | 0x73d8c4 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 188 | 0x73d8c4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 189 | 0x73d8d4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 190 | 0x73d8d4 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 191 | 0x73d8d4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x73d6d8\n0x73d6f8"]
    BB1["Block 1\n0x73d704\n0x73d710"]
    BB2["Block 2\n0x73d6fc\n0x73d700"]
    BB3["Block 3\n0x73d714\n0x73d720"]
    BB4["Block 4\n0x73d724\n0x73d724"]
    BB5["Block 5\n0x73d73c\n0x73d73c"]
    BB6["Block 6\n0x73d740\n0x73d74c"]
    BB7["Block 7\n0x73d728\n0x73d738"]
    BB8["Block 8\n0x73d750\n0x73d750"]
    BB9["Block 9\n0x73d754\n0x73d754"]
    BB10["Block 10\n0x73d758\n0x73d78c"]
    BB11["Block 11\n0x73d790\n0x73d7ac"]
    BB12["Block 12\n0x73d7b0\n0x73d7c8"]
    BB13["Block 13\n0x73d7cc\n0x73d7e4"]
    BB14["Block 14\n0x73d7e4\n0x73d7e4"]
    BB15["Block 15\n0x73d7e4\n0x73d810"]
    BB16["Block 16\n0x73d814\n0x73d85c"]
    BB17["Block 17\n0x73d860\n0x73d87c"]
    BB18["Block 18\n0x73d888\n0x73d898"]
    BB19["Block 19\n0x73d89c\n0x73d8bc"]
    BB20["Block 20\n0x73d8c0\n0x73d8c0"]
    BB21["Block 21\n0x73d880\n0x73d884"]
    BB22["Block 22\n0x73d8c4\n0x73d8d4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB21
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73d6d8 | 0x73d6f8 | 0 | 2 |
| 1 | 0x73d704 | 0x73d710 | 1 | 1 |
| 2 | 0x73d6fc | 0x73d700 | 1 | 1 |
| 3 | 0x73d714 | 0x73d720 | 2 | 2 |
| 4 | 0x73d724 | 0x73d724 | 1 | 2 |
| 5 | 0x73d73c | 0x73d73c | 1 | 2 |
| 6 | 0x73d740 | 0x73d74c | 1 | 1 |
| 7 | 0x73d728 | 0x73d738 | 1 | 1 |
| 8 | 0x73d750 | 0x73d750 | 2 | 1 |
| 9 | 0x73d754 | 0x73d754 | 3 | 2 |
| 10 | 0x73d758 | 0x73d78c | 1 | 2 |
| 11 | 0x73d790 | 0x73d7ac | 1 | 1 |
| 12 | 0x73d7b0 | 0x73d7c8 | 2 | 1 |
| 13 | 0x73d7cc | 0x73d7e4 | 2 | 2 |
| 14 | 0x73d7e4 | 0x73d7e4 | 1 | 1 |
| 15 | 0x73d7e4 | 0x73d810 | 2 | 2 |
| 16 | 0x73d814 | 0x73d85c | 1 | 1 |
| 17 | 0x73d860 | 0x73d87c | 2 | 2 |
| 18 | 0x73d888 | 0x73d898 | 1 | 2 |
| 19 | 0x73d89c | 0x73d8bc | 1 | 2 |
| 20 | 0x73d8c0 | 0x73d8c0 | 2 | 1 |
| 21 | 0x73d880 | 0x73d884 | 2 | 1 |
| 22 | 0x73d8c4 | 0x73d8d4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x73d6d8\n0x73d6fb"]
    BB1["Block 1\n0x73d6fc\n0x73d703"]
    BB2["Block 2\n0x73d704\n0x73d713"]
    BB3["Block 3\n0x73d714\n0x73d723"]
    BB4["Block 4\n0x73d724\n0x73d727"]
    BB5["Block 5\n0x73d728\n0x73d73b"]
    BB6["Block 6\n0x73d73c\n0x73d73f"]
    BB7["Block 7\n0x73d740\n0x73d74f"]
    BB8["Block 8\n0x73d750\n0x73d753"]
    BB9["Block 9\n0x73d754\n0x73d757"]
    BB10["Block 10\n0x73d758\n0x73d78f"]
    BB11["Block 11\n0x73d790\n0x73d7af"]
    BB12["Block 12\n0x73d7b0\n0x73d7cb"]
    BB13["Block 13\n0x73d7cc\n0x73d813"]
    BB14["Block 14\n0x73d814\n0x73d85f"]
    BB15["Block 15\n0x73d860\n0x73d87f"]
    BB16["Block 16\n0x73d880\n0x73d887"]
    BB17["Block 17\n0x73d888\n0x73d89b"]
    BB18["Block 18\n0x73d89c\n0x73d8bf"]
    BB19["Block 19\n0x73d8c0\n0x73d8c3"]
    BB20["Block 20\n0x73d8c4\n0x73d8d7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB20
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB16
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73d6d8 | 0x73d6fb | 9 |
| 1 | 0x73d6fc | 0x73d703 | 2 |
| 2 | 0x73d704 | 0x73d713 | 4 |
| 3 | 0x73d714 | 0x73d723 | 4 |
| 4 | 0x73d724 | 0x73d727 | 1 |
| 5 | 0x73d728 | 0x73d73b | 5 |
| 6 | 0x73d73c | 0x73d73f | 1 |
| 7 | 0x73d740 | 0x73d74f | 4 |
| 8 | 0x73d750 | 0x73d753 | 1 |
| 9 | 0x73d754 | 0x73d757 | 1 |
| 10 | 0x73d758 | 0x73d78f | 14 |
| 11 | 0x73d790 | 0x73d7af | 8 |
| 12 | 0x73d7b0 | 0x73d7cb | 7 |
| 13 | 0x73d7cc | 0x73d813 | 18 |
| 14 | 0x73d814 | 0x73d85f | 19 |
| 15 | 0x73d860 | 0x73d87f | 8 |
| 16 | 0x73d880 | 0x73d887 | 2 |
| 17 | 0x73d888 | 0x73d89b | 5 |
| 18 | 0x73d89c | 0x73d8bf | 9 |
| 19 | 0x73d8c0 | 0x73d8c3 | 1 |
| 20 | 0x73d8c4 | 0x73d8d7 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 4 | 8 |
| 3 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 9 | 13 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 17 | 21 |
| 17 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleSlideToCoord * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325f20, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| call_arg | callee: (ram, 0x32ea10, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31d0b0, 8) |
| global_write | addr: (unique, 0x100001a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x321c80, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    ProcessPed_callee["ProcessPed"]
    ProcessPed -->|"call"| ProcessPed_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    ProcessPed -->|"call"| CTaskSimpleStandStill_callee
    ProcessPed_callee["ProcessPed"]
    ProcessPed -->|"call"| ProcessPed_callee
    IsPlayer_callee["IsPlayer"]
    ProcessPed -->|"call"| IsPlayer_callee
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
    _CTaskSimpleStandStill_callee["~CTaskSimpleStandStill"]
    ProcessPed -->|"call"| _CTaskSimpleStandStill_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    ProcessPed -->|"call"| LimitRadianAngle_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessPed` | `CTaskSimpleRunNamedAnim` | `0x325f20` | `0x73d70c` | No | Yes | ProcessPed |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x73d774` | No | Yes | CTaskSimpleStandStill |
| `ProcessPed` | `CTaskSimpleStandStill` | `0x32ea10` | `0x73d780` | No | Yes | ProcessPed |
| `IsPlayer` | `CPed` | `0x328750` | `0x73d788` | No | Yes | IsPlayer |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x73d7ac` | Yes | No |  |
| `~CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x31d0b0` | `0x73d7c8` | No | Yes | ~CTaskSimpleStandStill |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x73d8a8` | No | Yes | LimitRadianAngle |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882e38` | — | — | INDIRECTION | No | Yes |
| `0x8fb768` | — | — | DATA | No | Yes |
| `0x9397e0` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleSlideToCoord`

```mermaid
classDiagram
    class CTaskSimpleSlideToCoord {
        CTaskSimpleRunNamedAnim super_CTaskSimpleRunNamedAnim
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskSimpleSlideToCoord()
        CTaskSimpleSlideToCoord()
        CTaskSimpleSlideToCoord()
        CTaskSimpleSlideToCoord()
        virtual ~CTaskSimpleSlideToCoord()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939788`
