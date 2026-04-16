# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleGoToPointFine::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72b218` |
| **Signature** | `bool ProcessPed(CTaskSimpleGoToPointFine * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleGoToPointFine` |
| **Class** | `CTaskSimpleGoToPointFine` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 67 |
| **Body Range** | `0x72b218` .. `0x72b323` |

## Function Metadata

**Comment:**

TaskGangs.cpp:1655
DWARF DIE: f99f55
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleGoToPointFine * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72b218
 * Qualified namespace: CTaskSimpleGoToPointFine
 * Class / struct (namespace): CTaskSimpleGoToPointFine
 * Signature: bool ProcessPed(CTaskSimpleGoToPointFine * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: HasCircledTarget @ 0x322490 | CTaskSimpleGoTo
 * CALLEE: QuitIK @ 0x327760 | CTaskSimpleGoTo
 * CALLEE: SetMoveState @ 0x3313f0 | CPed
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: SetBlendedMoveAnim @ 0x72b324 | CTaskSimpleGoToPointFine
 * CALLEE: GetRadianAngleBetweenPoints @ 0x328de0 | CGeneral
 * CALLEE: LimitRadianAngle @ 0x321c80 | CGeneral
 * CALLEE: SetUpIK @ 0x31bc00 | CTaskSimpleGoTo
 * TYPE: CTaskSimpleGoToPointFine * | CTaskSimpleGoToPointFine
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CMatrix * | CMatrix
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.cpp:1655
   DWARF DIE: f99f55
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleGoToPointFine * this, CPed * pPed) */

bool __thiscall CTaskSimpleGoToPointFine::ProcessPed(CTaskSimpleGoToPointFine *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  bool bVar2;
  CMatrix *pCVar3;
  float fVar4;
  float fX1;
  float fY1;
  
                    /* Unresolved local var: float distToTargetSq@[???]
                       Unresolved local var: float heading@[???]
                       Unresolved local var: CVector pedToTarget@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar3 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar3 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar3->tx;
  }
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  fX1 = (this->super_CTaskSimpleGoTo).m_vTarget.super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
  fVar4 = (this->super_CTaskSimpleGoTo).m_fTargetRadius;
  fY1 = (this->super_CTaskSimpleGoTo).m_vTarget.super_RwV3d.y - (pCVar1->m_translate).super_RwV3d.y;
  if ((fY1 * fY1 + fX1 * fX1 + 0.0 <= fVar4 * fVar4) ||
     (bVar2 = CTaskSimpleGoTo::HasCircledTarget(&this->super_CTaskSimpleGoTo,pPed), bVar2)) {
    CTaskSimpleGoTo::QuitIK(&this->super_CTaskSimpleGoTo,pPed);
                    /* Begin: inline void Finish(CTaskSimpleGoToPointFine * this, CPed * pPed) */
    bVar2 = true;
    CPed::SetMoveState(pPed,PEDMOVE_STILL);
    (*(pPed->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x18])(pPed);
    CPed::SetMoveState(pPed,(this->super_CTaskSimpleGoTo).m_iMoveState);
    (*(pPed->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x18])(pPed);
  }
  else {
    SetBlendedMoveAnim(this,pPed);
    fVar4 = CGeneral::GetRadianAngleBetweenPoints(fX1,fY1,0.0,0.0);
    fVar4 = CGeneral::LimitRadianAngle(fVar4);
    pPed->m_fDesiredHeading = fVar4;
    CTaskSimpleGoTo::SetUpIK(&this->super_CTaskSimpleGoTo,pPed);
    bVar2 = false;
  }
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72b230` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x72b230` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x72b230` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(unique, 0x1000006d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x72b230` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(unique, 0x1000010d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x72b230` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000185, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x72b234` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x72b234` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(unique, 0x1000007d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x72b234` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(unique, 0x1000011d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x72b234` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000195, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x72b23c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000012d, 8)` | Load value from memory address |
| 10 | `0x72b23c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 11 | `0x72b23c` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x72b23c` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x72b23c` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x72b23c` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(unique, 0x1000009d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x72b23c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000008d, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x72b23c` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(unique, 0x100000a5, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x72b23c` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(unique, 0x1000013d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x72b23c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001a5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x72b240` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x72b244` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x72b248` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x72b248` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000020d, 8), (unique, 0x10000215, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x72b248` | **COPY** | `(unique, 0x1000020d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 24 | `0x72b248` | **COPY** | `(unique, 0x10000215, 8)` | `(unique, 0x1000021d, 8)` | Direct copy/assignment of a value |
| 25 | `0x72b248` | **CAST** | `(unique, 0x1000021d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 26 | `0x72b24c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b5, 8)` | Load value from memory address |
| 27 | `0x72b24c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 28 | `0x72b24c` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x72b24c` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x72b24c` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(unique, 0x100000bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x72b24c` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(unique, 0x100000c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x72b24c` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(unique, 0x1000014d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x72b24c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000155, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x72b254` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 35 | `0x72b258` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x72b258` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x72b258` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d5, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x72b25c` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 39 | `0x72b260` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 40 | `0x72b264` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 41 | `0x72b264` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 42 | `0x72b268` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point addition |
| 43 | `0x72b26c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 44 | `0x72b274` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 45 | `0x72b274` | **CBRANCH** | `` | `(ram, 0x72b288, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 46 | `0x72b280` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322490, 8), (unique, 0x10000225, 8), (register, 0x4008, 8)` | Direct function call |
| 47 | `0x72b280` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x72b284` | **CBRANCH** | `` | `(ram, 0x72b2d4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 49 | `0x72b290` | **CALL** | `` | `(ram, 0x327760, 8), (unique, 0x1000022d, 8), (register, 0x4008, 8)` | Direct function call |
| 50 | `0x72b290` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 51 | `0x72b29c` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 52 | `0x72b2a0` | **CALL** | `` | `(ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4)` | Direct function call |
| 53 | `0x72b2a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ed, 8)` | Load value from memory address |
| 54 | `0x72b2a4` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x72b2a4` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(unique, 0x100000e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x72b2a4` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(unique, 0x1000016d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x72b2a4` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(unique, 0x100001c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x72b2ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x72b2ac` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x72b2b0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 61 | `0x72b2b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x72b2b4` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x72b2b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ed, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x72b2bc` | **CALL** | `` | `(ram, 0x3313f0, 8), (register, 0x4008, 8), (unique, 0x48f00, 4)` | Direct function call |
| 65 | `0x72b2c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001f5, 8)` | Load value from memory address |
| 66 | `0x72b2c0` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x72b2c0` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(unique, 0x100000fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x72b2c0` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(unique, 0x1000017d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x72b2c0` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(unique, 0x100001cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x72b2c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x72b2c8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x72b2cc` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 73 | `0x72b2d0` | **BRANCH** | `` | `(ram, 0x72b30c, 1)` | Unconditional jump to target address |
| 74 | `0x72b2dc` | **CALL** | `` | `(ram, 0x72b324, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 75 | `0x72b2f0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (register, 0x5100, 4), (register, 0x5120, 4), (co...` | Direct function call |
| 76 | `0x72b2f4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 77 | `0x72b300` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 78 | `0x72b300` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x72b304` | **CALL** | `` | `(ram, 0x31bc00, 8), (unique, 0x10000235, 8), (register, 0x4008, 8)` | Direct function call |
| 80 | `0x72b304` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 81 | `0x72b308` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 82 | `0x72b30c` | **MULTIEQUAL** | `(register, 0x40a8, 1)` | `(register, 0x40a8, 1), (register, 0x40a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x72b320` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 84 | `0x72b320` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x40a8, 1)` | Direct copy/assignment of a value |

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
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 207 | 1062 | 855 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 276 | 1016 | 740 |
| pCVar1 | (unique, 0x1000020d, 8) | ? | — | 276 | 1057 | 781 |
| pCVar1 | (unique, 0x10000215, 8) | ? | — | 276 | 1058 | 782 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 27 | 1014 | 987 |
| bVar2 | (register, 0x4000, 1) | ? | — | 138 | 143 | 5 |
| bVar2 | (register, 0x40a8, 1) | ? | — | 392 | 1004 | 612 |
| bVar2 | (register, 0x40a8, 1) | ? | — | 1002 | 1004 | 2 |
| bVar2 | (register, 0x40a8, 1) | ? | — | 1003 | 1004 | 1 |
| fX1 | (register, 0x5100, 4) | ? | — | 87 | 227 | 140 |
| fVar4 | (register, 0x5000, 4) | ? | — | 93 | 115 | 22 |
| fVar4 | (register, 0x5000, 4) | ? | — | 227 | 229 | 2 |
| fVar4 | (register, 0x5000, 4) | ? | — | 229 | 233 | 4 |
| fY1 | (register, 0x5120, 4) | ? | — | 98 | 227 | 129 |
| pPed | (register, 0x4008, 8) | ? | — | 138 | 1024 | 886 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleGoToPointFine * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x72b248 | PTRSUB@0x72b24c, PTRSUB@0x72b24c |
| bVar2 | (register, 0x40a8, 1) | 0x72b30c | COPY@0x72b320 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 54

## Decompiler AST

Nodes: 178 | Edges: 177

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72b218 | — |
| block_1 | BlockNode | B1 | 0x72b248 | — |
| block_2 | BlockNode | B2 | 0x72b248 | — |
| block_3 | BlockNode | B3 | 0x72b278 | — |
| block_4 | BlockNode | B4 | 0x72b288 | — |
| block_5 | BlockNode | B5 | 0x72b2d4 | — |
| block_6 | BlockNode | B6 | 0x72b30c | — |
| stmt_0 | StmtNode | load | 0x72b230 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x72b230 | 1 |
| expr_3 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x72b230 | 2 |
| expr_5 | ExprNode | (unique, 0x1000010d, 8) (unique, 0x1000006d, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x72b230 | 3 |
| expr_7 | ExprNode | (unique, 0x10000185, 8) (unique, 0x1000010d, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x72b230 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000185, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x72b234 | 5 |
| expr_11 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x72b234 | 6 |
| expr_13 | ExprNode | (unique, 0x1000011d, 8) (unique, 0x1000007d, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x72b234 | 7 |
| expr_15 | ExprNode | (unique, 0x10000195, 8) (unique, 0x1000011d, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x72b234 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000195, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | load | 0x72b23c | 9 |
| expr_19 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000012d, 8) | — | — |
| stmt_20 | StmtNode | load | 0x72b23c | 10 |
| expr_21 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x72b23c | 11 |
| expr_23 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x72b23c | 12 |
| expr_25 | ExprNode | (unique, 0x1000009d, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x72b23c | 13 |
| expr_27 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x72b23c | 14 |
| expr_29 | ExprNode | (unique, 0x1000012d, 8) (unique, 0x1000009d, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x72b23c | 15 |
| expr_31 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000008d, 8), (const, 0x14, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x72b23c | 16 |
| expr_33 | ExprNode | (unique, 0x1000013d, 8) (unique, 0x100000a5, 8), (const, 0x14, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x72b23c | 17 |
| expr_35 | ExprNode | (unique, 0x100001a5, 8) (unique, 0x1000013d, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x72b23c | 18 |
| expr_37 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001a5, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x72b240 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x72b244 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x72b248 | 21 |
| expr_43 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x72b248 | 22 |
| expr_45 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000020d, 8), (unique, 0x10000215, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x72b248 | 23 |
| expr_47 | ExprNode | (unique, 0x1000020d, 8) (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x72b248 | 24 |
| expr_49 | ExprNode | (unique, 0x10000215, 8) (unique, 0x1000021d, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x72b248 | 25 |
| expr_51 | ExprNode | (unique, 0x1000021d, 8) (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | load | 0x72b24c | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001b5, 8) | — | — |
| stmt_54 | StmtNode | load | 0x72b24c | 27 |
| expr_55 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x72b24c | 28 |
| expr_57 | ExprNode | (unique, 0x100000bd, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x72b24c | 29 |
| expr_59 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x72b24c | 30 |
| expr_61 | ExprNode | (unique, 0x1000014d, 8) (unique, 0x100000bd, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x72b24c | 31 |
| expr_63 | ExprNode | (unique, 0x10000155, 8) (unique, 0x100000c5, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x72b24c | 32 |
| expr_65 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x1000014d, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x72b24c | 33 |
| expr_67 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000155, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x72b254 | 34 |
| expr_69 | ExprNode | (register, 0x5100, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | load | 0x72b258 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x72b258 | 36 |
| expr_73 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x72b258 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d5, 8), (const, 0x20, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x72b25c | 38 |
| expr_77 | ExprNode | (register, 0x5120, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x72b260 | 39 |
| expr_79 | ExprNode | (register, 0x5020, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x72b264 | 40 |
| expr_81 | ExprNode | (unique, 0x176400, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x72b264 | 41 |
| expr_83 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x72b268 | 42 |
| expr_85 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x72b26c | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x72b274 | 44 |
| expr_89 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x72b274 | 45 |
| expr_91 | ExprNode | None (ram, 0x72b288, 1), (unique, 0x2b00, 1) | — | — |
| stmt_92 | StmtNode | call | 0x72b280 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 1) (ram, 0x322490, 8), (unique, 0x10000225, 8), (register,... | — | — |
| stmt_94 | StmtNode | assignment | 0x72b280 | 47 |
| expr_95 | ExprNode | (unique, 0x10000225, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x72b284 | 48 |
| expr_97 | ExprNode | None (ram, 0x72b2d4, 1), (register, 0x4000, 1) | — | — |
| stmt_98 | StmtNode | call | 0x72b290 | 49 |
| expr_99 | ExprNode | None (ram, 0x327760, 8), (unique, 0x1000022d, 8), (register, 0x4008, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x72b290 | 50 |
| expr_101 | ExprNode | (unique, 0x1000022d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x72b29c | 51 |
| expr_103 | ExprNode | (register, 0x40a8, 1) (const, 0x1, 1) | — | — |
| stmt_104 | StmtNode | call | 0x72b2a0 | 52 |
| expr_105 | ExprNode | None (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4) | — | — |
| stmt_106 | StmtNode | load | 0x72b2a4 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001ed, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x72b2a4 | 54 |
| expr_109 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x72b2a4 | 55 |
| expr_111 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x100000e5, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x72b2a4 | 56 |
| expr_113 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x1000016d, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x72b2a4 | 57 |
| expr_115 | ExprNode | (unique, 0x100001ed, 8) (unique, 0x100001c5, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | load | 0x72b2ac | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x72b2ac | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | call | 0x72b2b0 | 60 |
| expr_121 | ExprNode | None (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_122 | StmtNode | load | 0x72b2b4 | 61 |
| expr_123 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x72b2b4 | 62 |
| expr_125 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x72b2b4 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ed, 8), (const, 0x10, 8) | — | — |
| stmt_128 | StmtNode | call | 0x72b2bc | 64 |
| expr_129 | ExprNode | None (ram, 0x3313f0, 8), (register, 0x4008, 8), (unique, 0x48f00, 4) | — | — |
| stmt_130 | StmtNode | load | 0x72b2c0 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001f5, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x72b2c0 | 66 |
| expr_133 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x72b2c0 | 67 |
| expr_135 | ExprNode | (unique, 0x1000017d, 8) (unique, 0x100000fd, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x72b2c0 | 68 |
| expr_137 | ExprNode | (unique, 0x100001cd, 8) (unique, 0x1000017d, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x72b2c0 | 69 |
| expr_139 | ExprNode | (unique, 0x100001f5, 8) (unique, 0x100001cd, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | load | 0x72b2c8 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x72b2c8 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | call | 0x72b2cc | 72 |
| expr_145 | ExprNode | None (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x72b2d0 | 73 |
| expr_147 | ExprNode | None (ram, 0x72b30c, 1) | — | — |
| stmt_148 | StmtNode | call | 0x72b2dc | 74 |
| expr_149 | ExprNode | None (ram, 0x72b324, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_150 | StmtNode | call | 0x72b2f0 | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (ram, 0x328de0, 8), (register, 0x5100, 4), (register, 0... | — | — |
| stmt_152 | StmtNode | call | 0x72b2f4 | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (ram, 0x321c80, 8), (register, 0x5000, 4) | — | — |
| stmt_154 | StmtNode | store | 0x72b300 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x72b300 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6c8, 8) | — | — |
| stmt_158 | StmtNode | call | 0x72b304 | 79 |
| expr_159 | ExprNode | None (ram, 0x31bc00, 8), (unique, 0x10000235, 8), (register, 0x4008, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x72b304 | 80 |
| expr_161 | ExprNode | (unique, 0x10000235, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x72b308 | 81 |
| expr_163 | ExprNode | (register, 0x40a8, 1) (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x72b30c | 82 |
| expr_165 | ExprNode | (register, 0x40a8, 1) (register, 0x40a8, 1), (register, 0x40a8, 1) | — | — |
| stmt_166 | StmtNode | return | 0x72b320 | 83 |
| expr_167 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x72b320 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 1) (register, 0x40a8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72b230 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x72b230 | (unique, 0x1000006d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x72b230 | (unique, 0x1000010d, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (unique, 0x1000006d, 8), (const, 0x0, 8) | inferred |
| 3 | 0x72b230 | (unique, 0x10000185, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x0, 8)) | (unique, 0x10000185, 8) | (unique, 0x1000010d, 8), (const, 0x0, 8) | inferred |
| 4 | 0x72b230 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000185, 8), (const, 0x18, 8) | inferred |
| 5 | 0x72b234 | (unique, 0x1000007d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x72b234 | (unique, 0x1000011d, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (unique, 0x1000007d, 8), (const, 0x0, 8) | inferred |
| 7 | 0x72b234 | (unique, 0x10000195, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (unique, 0x1000011d, 8), (const, 0x0, 8) | inferred |
| 8 | 0x72b234 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000195, 8), (const, 0x8, 8) | inferred |
| 9 | 0x72b23c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000012d, 8) | exact |
| 10 | 0x72b23c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 11 | 0x72b23c | (unique, 0x1000008d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x72b23c | (unique, 0x1000009d, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 13 | 0x72b23c | (unique, 0x100000a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x72b23c | (unique, 0x1000012d, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (unique, 0x1000009d, 8), (const, 0x0, 8) | inferred |
| 15 | 0x72b23c | (unique, 0xef00, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (unique, 0x1000008d, 8), (const, 0x14, 8) | inferred |
| 16 | 0x72b23c | (unique, 0x1000013d, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x14, 8)) | (unique, 0x1000013d, 8) | (unique, 0x100000a5, 8), (const, 0x14, 8) | inferred |
| 17 | 0x72b23c | (unique, 0x100001a5, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x0, 8)) | (unique, 0x100001a5, 8) | (unique, 0x1000013d, 8), (const, 0x0, 8) | inferred |
| 18 | 0x72b23c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001a5, 8), (const, 0x4, 8) | inferred |
| 19 | 0x72b240 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 20 | 0x72b244 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x72b248 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 22 | 0x72b248 | (unique, 0x3b500, 8) = phi((unique, 0x1000020d, 8), (unique, 0x10000215, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000020d, 8), (unique, 0x10000215, 8) | inferred |
| 23 | 0x72b248 | (unique, 0x1000020d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000020d, 8) | (unique, 0x23700, 8) | inferred |
| 24 | 0x72b248 | (unique, 0x10000215, 8) = copy((unique, 0x1000021d, 8)) | (unique, 0x10000215, 8) | (unique, 0x1000021d, 8) | inferred |
| 25 | 0x72b248 | (unique, 0x1000021d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000021d, 8) | (unique, 0x23700, 8) | inferred |
| 26 | 0x72b24c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001b5, 8) | exact |
| 27 | 0x72b24c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 28 | 0x72b24c | (unique, 0x100000bd, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 29 | 0x72b24c | (unique, 0x100000c5, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 30 | 0x72b24c | (unique, 0x1000014d, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x0, 8)) | (unique, 0x1000014d, 8) | (unique, 0x100000bd, 8), (const, 0x0, 8) | inferred |
| 31 | 0x72b24c | (unique, 0x10000155, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (unique, 0x100000c5, 8), (const, 0x0, 8) | inferred |
| 32 | 0x72b24c | (unique, 0x100001b5, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0x0, 8)) | (unique, 0x100001b5, 8) | (unique, 0x1000014d, 8), (const, 0x0, 8) | inferred |
| 33 | 0x72b24c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000155, 8), (const, 0x4, 8) | inferred |
| 34 | 0x72b254 | (register, 0x5100, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 35 | 0x72b258 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x72b258 | (unique, 0x100000d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x72b258 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d5, 8), (const, 0x20, 8) | inferred |
| 38 | 0x72b25c | (register, 0x5120, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5120, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 39 | 0x72b260 | (register, 0x5020, 4) = float_mult((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 40 | 0x72b264 | (unique, 0x176400, 4) = float_mult((register, 0x5100, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 41 | 0x72b264 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 42 | 0x72b268 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 43 | 0x72b26c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 44 | 0x72b274 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 45 | 0x72b274 | if ((unique, 0x2b00, 1)) goto (ram, 0x72b288, 1) |  | (ram, 0x72b288, 1), (unique, 0x2b00, 1) | inferred |
| 46 | 0x72b280 | (register, 0x4000, 1) = (ram, 0x322490, 8)((unique, 0x10000225, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x322490, 8), (unique, 0x10000225, 8), (register, 0x4008, 8) | inferred |
| 47 | 0x72b280 | (unique, 0x10000225, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000225, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 48 | 0x72b284 | if ((register, 0x4000, 1)) goto (ram, 0x72b2d4, 1) |  | (ram, 0x72b2d4, 1), (register, 0x4000, 1) | inferred |
| 49 | 0x72b290 | (ram, 0x327760, 8)((unique, 0x1000022d, 8), (register, 0x4008, 8)) |  | (ram, 0x327760, 8), (unique, 0x1000022d, 8), (register, 0x4008, 8) | inferred |
| 50 | 0x72b290 | (unique, 0x1000022d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000022d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 51 | 0x72b29c | (register, 0x40a8, 1) = copy((const, 0x1, 1)) | (register, 0x40a8, 1) | (const, 0x1, 1) | inferred |
| 52 | 0x72b2a0 | (ram, 0x3313f0, 8)((register, 0x4008, 8), (const, 0x1, 4)) |  | (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4) | inferred |
| 53 | 0x72b2a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001ed, 8) | exact |
| 54 | 0x72b2a4 | (unique, 0x100000e5, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 55 | 0x72b2a4 | (unique, 0x1000016d, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x0, 8)) | (unique, 0x1000016d, 8) | (unique, 0x100000e5, 8), (const, 0x0, 8) | inferred |
| 56 | 0x72b2a4 | (unique, 0x100001c5, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x0, 8)) | (unique, 0x100001c5, 8) | (unique, 0x1000016d, 8), (const, 0x0, 8) | inferred |
| 57 | 0x72b2a4 | (unique, 0x100001ed, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x0, 8)) | (unique, 0x100001ed, 8) | (unique, 0x100001c5, 8), (const, 0x0, 8) | inferred |
| 58 | 0x72b2ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x72b2ac | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x18, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8), (const, 0x8, 8) | inferred |
| 60 | 0x72b2b0 | (register, 0x4040, 8)((register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 61 | 0x72b2b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x72b2b4 | (unique, 0x100000ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x72b2b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ed, 8), (const, 0x10, 8) | inferred |
| 64 | 0x72b2bc | (ram, 0x3313f0, 8)((register, 0x4008, 8), (unique, 0x48f00, 4)) |  | (ram, 0x3313f0, 8), (register, 0x4008, 8), (unique, 0x48f00, 4) | inferred |
| 65 | 0x72b2c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001f5, 8) | exact |
| 66 | 0x72b2c0 | (unique, 0x100000fd, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 67 | 0x72b2c0 | (unique, 0x1000017d, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x0, 8)) | (unique, 0x1000017d, 8) | (unique, 0x100000fd, 8), (const, 0x0, 8) | inferred |
| 68 | 0x72b2c0 | (unique, 0x100001cd, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0x0, 8)) | (unique, 0x100001cd, 8) | (unique, 0x1000017d, 8), (const, 0x0, 8) | inferred |
| 69 | 0x72b2c0 | (unique, 0x100001f5, 8) = ptrsub((unique, 0x100001cd, 8), (const, 0x0, 8)) | (unique, 0x100001f5, 8) | (unique, 0x100001cd, 8), (const, 0x0, 8) | inferred |
| 70 | 0x72b2c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x72b2c8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x18, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8), (const, 0x8, 8) | inferred |
| 72 | 0x72b2cc | (register, 0x4040, 8)((register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 73 | 0x72b2d0 | branch((ram, 0x72b30c, 1)) |  | (ram, 0x72b30c, 1) | inferred |
| 74 | 0x72b2dc | (ram, 0x72b324, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x72b324, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 75 | 0x72b2f0 | (register, 0x5000, 4) = (ram, 0x328de0, 8)((register, 0x5100, 4), (register, 0x5120, 4), (const, 0x0, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x328de0, 8), (register, 0x5100, 4), (register, 0x5120, 4), (... | inferred |
| 76 | 0x72b2f4 | (register, 0x5000, 4) = (ram, 0x321c80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x321c80, 8), (register, 0x5000, 4) | inferred |
| 77 | 0x72b300 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 78 | 0x72b300 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c8, 8) | inferred |
| 79 | 0x72b304 | (ram, 0x31bc00, 8)((unique, 0x10000235, 8), (register, 0x4008, 8)) |  | (ram, 0x31bc00, 8), (unique, 0x10000235, 8), (register, 0x4008, 8) | inferred |
| 80 | 0x72b304 | (unique, 0x10000235, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000235, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 81 | 0x72b308 | (register, 0x40a8, 1) = copy((const, 0x0, 1)) | (register, 0x40a8, 1) | (const, 0x0, 1) | inferred |
| 82 | 0x72b30c | (register, 0x40a8, 1) = phi((register, 0x40a8, 1), (register, 0x40a8, 1)) | (register, 0x40a8, 1) | (register, 0x40a8, 1), (register, 0x40a8, 1) | inferred |
| 83 | 0x72b320 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 84 | 0x72b320 | (register, 0x4000, 1) = copy((register, 0x40a8, 1)) | (register, 0x4000, 1) | (register, 0x40a8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x72b218\n0x72b248"]
    BB1["Block 1\n0x72b248\n0x72b248"]
    BB2["Block 2\n0x72b248\n0x72b274"]
    BB3["Block 3\n0x72b278\n0x72b284"]
    BB4["Block 4\n0x72b288\n0x72b2d0"]
    BB5["Block 5\n0x72b2d4\n0x72b308"]
    BB6["Block 6\n0x72b30c\n0x72b320"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72b218 | 0x72b248 | 0 | 2 |
| 1 | 0x72b248 | 0x72b248 | 1 | 1 |
| 2 | 0x72b248 | 0x72b274 | 2 | 2 |
| 3 | 0x72b278 | 0x72b284 | 1 | 2 |
| 4 | 0x72b288 | 0x72b2d0 | 2 | 1 |
| 5 | 0x72b2d4 | 0x72b308 | 1 | 1 |
| 6 | 0x72b30c | 0x72b320 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x72b218\n0x72b277"]
    BB1["Block 1\n0x72b278\n0x72b287"]
    BB2["Block 2\n0x72b288\n0x72b2d3"]
    BB3["Block 3\n0x72b2d4\n0x72b30b"]
    BB4["Block 4\n0x72b30c\n0x72b323"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72b218 | 0x72b277 | 24 |
| 1 | 0x72b278 | 0x72b287 | 4 |
| 2 | 0x72b288 | 0x72b2d3 | 19 |
| 3 | 0x72b2d4 | 0x72b30b | 14 |
| 4 | 0x72b30c | 0x72b323 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |
| 3 | 5 |
| 2 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleGoToPointFine * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322490, 8) |
| call_arg | callee: (ram, 0x327760, 8) |
| call_arg | callee: (ram, 0x3313f0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3313f0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x72b324, 8) |
| call_arg | callee: (ram, 0x328de0, 8) |
| call_arg | callee: (ram, 0x321c80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31bc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    HasCircledTarget_callee["HasCircledTarget"]
    ProcessPed -->|"call"| HasCircledTarget_callee
    QuitIK_callee["QuitIK"]
    ProcessPed -->|"call"| QuitIK_callee
    SetMoveState_callee["SetMoveState"]
    ProcessPed -->|"call"| SetMoveState_callee
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
    SetMoveState_callee["SetMoveState"]
    ProcessPed -->|"call"| SetMoveState_callee
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
    SetBlendedMoveAnim_callee["SetBlendedMoveAnim"]
    ProcessPed -->|"call"| SetBlendedMoveAnim_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    ProcessPed -->|"call"| GetRadianAngleBetweenPoints_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    ProcessPed -->|"call"| LimitRadianAngle_callee
    SetUpIK_callee["SetUpIK"]
    ProcessPed -->|"call"| SetUpIK_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `HasCircledTarget` | `CTaskSimpleGoTo` | `0x322490` | `0x72b280` | No | Yes | HasCircledTarget |
| `QuitIK` | `CTaskSimpleGoTo` | `0x327760` | `0x72b290` | No | Yes | QuitIK |
| `SetMoveState` | `CPed` | `0x3313f0` | `0x72b2a0` | No | Yes | SetMoveState |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72b2b0` | Yes | No |  |
| `SetMoveState` | `CPed` | `0x3313f0` | `0x72b2bc` | No | Yes | SetMoveState |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72b2cc` | Yes | No |  |
| `SetBlendedMoveAnim` | `CTaskSimpleGoToPointFine` | `0x72b324` | `0x72b2dc` | No | No |  |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x72b2f0` | No | Yes | GetRadianAngleBetweenPoints |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x72b2f4` | No | Yes | LimitRadianAngle |
| `SetUpIK` | `CTaskSimpleGoTo` | `0x31bc00` | `0x72b304` | No | Yes | SetUpIK |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8823e8` | — | — | INDIRECTION | No | Yes |
| `0x8f8c58` | — | — | DATA | No | Yes |
| `0x9388c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskSimpleGoToPointFine::ProcessPed | CTaskSimpleGoToPointFine | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleGoToPointFine`

```mermaid
classDiagram
    class CTaskSimpleGoToPointFine {
        CTaskSimpleGoTo super_CTaskSimpleGoTo
        float m_moveBlendRatio
        undefined ?
        undefined ?
        undefined ?
        BaseRatio()
        SetMoveRatio()
        CTaskSimpleGoToPointFine()
        CTaskSimpleGoToPointFine()
        virtual ~CTaskSimpleGoToPointFine()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938868`
