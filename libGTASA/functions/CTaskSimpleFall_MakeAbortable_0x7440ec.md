# Function: `MakeAbortable`

> **Qualified Name:** `CTaskSimpleFall::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7440ec` |
| **Signature** | `bool MakeAbortable(CTaskSimpleFall * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleFall` |
| **Class** | `CTaskSimpleFall` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 102 |
| **Body Range** | `0x7440ec` .. `0x744283` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:354
DWARF DIE: ff7cdf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskSimpleFall * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7440ec
 * Qualified namespace: CTaskSimpleFall
 * Class / struct (namespace): CTaskSimpleFall
 * Signature: bool MakeAbortable(CTaskSimpleFall * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAnimBlendClumpGetAssociation @ 0x32fca0 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * TYPE: CEvent * | CEvent
 * TYPE: int | int
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: float | float
 * TYPE: CTaskSimpleFall * | CTaskSimpleFall
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskJumpFall.cpp:354
   DWARF DIE: ff7cdf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskSimpleFall * this, CPed * pPed, int iPriority,
   CEvent * pEvent) */

bool __thiscall
CTaskSimpleFall::MakeAbortable(CTaskSimpleFall *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  int iVar1;
  CAnimBlendAssociation *pCVar2;
  CAnimBlendAssociation *pCVar3;
  float fVar4;
  
                    /* Unresolved local var: CAnimBlendAssociation * pFallingAnim@[???] */
  pCVar2 = RpAnimBlendClumpGetAssociation
                     ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0x7d);
  if (pCVar2 == (CAnimBlendAssociation *)0x0) {
    pCVar2 = RpAnimBlendClumpGetAssociation
                       ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0x7c);
  }
  if (iPriority == 2) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CAnimBlendAssociation * pAnim@[???] */
    pCVar3 = RpAnimBlendClumpGetAssociation
                       ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,this->m_animID)
    ;
    if (pCVar3 != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
      pCVar3->m_fBlendDelta = -1000.0;
    }
    if (pCVar2 != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
      pCVar2->m_fBlendDelta = -1000.0;
    }
  }
  else {
    if (iPriority != 1) {
      return false;
    }
    if (pEvent == (CEvent *)0x0) {
      return false;
    }
    iVar1 = (*pEvent->_vptr_CEvent[2])(pEvent);
    if ((((iVar1 != 9) || (1.0 <= pPed->m_nHealth)) &&
        (iVar1 = (*pEvent->_vptr_CEvent[2])(pEvent), iVar1 != 0x42)) &&
       ((iVar1 = (*pEvent->_vptr_CEvent[3])(pEvent), iVar1 != 0x47 &&
        (iVar1 = (*pEvent->_vptr_CEvent[2])(pEvent), iVar1 != 0x5d)))) {
      return false;
    }
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: float fBlendOutDelta@[???] */
    iVar1 = (*pEvent->_vptr_CEvent[2])(pEvent);
    if ((iVar1 == 0x42) || (iVar1 = (*pEvent->_vptr_CEvent[2])(pEvent), iVar1 == 0x5d)) {
      fVar4 = -8.0;
    }
    else {
      fVar4 = -2.0;
    }
    if (pCVar2 != (CAnimBlendAssociation *)0x0) {
      pCVar2->m_fBlendDelta = fVar4;
    }
    if (this->m_pAnim != (CAnimBlendAssociation *)0x0) {
      this->m_pAnim->m_fBlendDelta = fVar4;
      CAnimBlendAssociation::SetFinishCallback
                (this->m_pAnim,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
    }
    this->m_pAnim = (CAnimBlendAssociation *)0x0;
  }
  this->m_bIsFinished = true;
  this->m_nPauseCountdown = 0;
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x744104` | **LOAD** | `(unique, 0x100001d7, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x744104` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x744104` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(unique, 0x10000094, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x744104` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000153, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x744104` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100001d7, 8)` | Type cast without changing bit representation |
| 5 | `0x74411c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x7d, 4)` | Direct function call |
| 6 | `0x744124` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x744124` | **CBRANCH** | `` | `(ram, 0x744158, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x744130` | **LOAD** | `(unique, 0x100001e7, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x744130` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x744130` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(unique, 0x100000a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x744130` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000163, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x744130` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001e7, 8)` | Type cast without changing bit representation |
| 13 | `0x744134` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x744134` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x744138` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 16 | `0x74413c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x74413c` | **CBRANCH** | `` | `(ram, 0x744148, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x744144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 19 | `0x744144` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x744148` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x100001cf, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x744148` | **CBRANCH** | `` | `(ram, 0x744250, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x744150` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 23 | `0x744150` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001cf, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x744154` | **BRANCH** | `` | `(ram, 0x744250, 1)` | Unconditional jump to target address |
| 25 | `0x744158` | **LOAD** | `(unique, 0x100001df, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x744158` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x744158` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(unique, 0x100000cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x744158` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000173, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x744158` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001df, 8)` | Type cast without changing bit representation |
| 30 | `0x744160` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x7c, 4)` | Direct function call |
| 31 | `0x744168` | **INT_EQUAL** | `(unique, 0x100001ce, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 32 | `0x74416c` | **CBRANCH** | `` | `(ram, 0x744130, 1), (unique, 0x100001ce, 1)` | Conditional branch based on boolean condition |
| 33 | `0x74416c` | **MULTIEQUAL** | `(unique, 0x100001cf, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x744170` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 35 | `0x744178` | **CBRANCH** | `` | `(ram, 0x74425c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x74417c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 37 | `0x74417c` | **CBRANCH** | `` | `(ram, 0x74425c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 38 | `0x744180` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000dc, 8)` | Load value from memory address |
| 39 | `0x744180` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x744188` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x744188` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x74418c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 43 | `0x744190` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 44 | `0x744194` | **CBRANCH** | `` | `(ram, 0x7441a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x744198` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x744198` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7441a0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 48 | `0x7441a4` | **CBRANCH** | `` | `(ram, 0x7441f0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 49 | `0x7441a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ec, 8)` | Load value from memory address |
| 50 | `0x7441a8` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7441b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x7441b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x7441b4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 54 | `0x7441b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x42, 4)` | Integer inequality comparison (!=) |
| 55 | `0x7441bc` | **CBRANCH** | `` | `(ram, 0x7441f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x7441c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f4, 8)` | Load value from memory address |
| 57 | `0x7441c0` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7441c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x7441c8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x7441cc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 61 | `0x7441d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x47, 4)` | Integer inequality comparison (!=) |
| 62 | `0x7441d4` | **CBRANCH** | `` | `(ram, 0x7441f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x7441d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000fc, 8)` | Load value from memory address |
| 64 | `0x7441d8` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7441e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x7441e0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x7441e4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 68 | `0x7441e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x5d, 4)` | Integer inequality comparison (!=) |
| 69 | `0x7441ec` | **CBRANCH** | `` | `(ram, 0x74427c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x7441f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000104, 8)` | Load value from memory address |
| 71 | `0x7441f0` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7441f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x7441f8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x7441fc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 75 | `0x744200` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x42, 4)` | Integer equality comparison (==) |
| 76 | `0x744204` | **CBRANCH** | `` | `(ram, 0x744220, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x744208` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000010c, 8)` | Load value from memory address |
| 78 | `0x744208` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x744210` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 80 | `0x744210` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x744214` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 82 | `0x744218` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x5d, 4)` | Integer equality comparison (==) |
| 83 | `0x74421c` | **CBRANCH** | `` | `(ram, 0x744270, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x744220` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc1000000, 4)` | Direct copy/assignment of a value |
| 85 | `0x744224` | **INT_NOTEQUAL** | `(unique, 0x10000150, 1)` | `(unique, 0x100001cf, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 86 | `0x744224` | **CBRANCH** | `` | `(ram, 0x74422c, 1), (unique, 0x10000150, 1)` | Conditional branch based on boolean condition |
| 87 | `0x744224` | **MULTIEQUAL** | `(unique, 0x1000014c, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x744228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000014c, 4)` | Store value to memory address |
| 89 | `0x744228` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001cf, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x74422c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x74422c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x744230` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 93 | `0x744230` | **CBRANCH** | `` | `(ram, 0x74424c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 94 | `0x744234` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000014c, 4)` | Store value to memory address |
| 95 | `0x744234` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x74423c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x74423c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x744248` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000008c, 8), (...` | Direct function call |
| 99 | `0x744248` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x74424c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 101 | `0x74424c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x744254` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 103 | `0x744254` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x744258` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 105 | `0x744258` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x74426c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 107 | `0x74426c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 108 | `0x74426c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 109 | `0x74426c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 110 | `0x74426c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 111 | `0x74426c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 112 | `0x74426c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 113 | `0x74426c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 114 | `0x744270` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc0000000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEvent | (register, 0x4018, 8) | ? | — | 115 | 1167 | 1052 |
| iPriority | (register, 0x4010, 4) | ? | — | 106 | 309 | 203 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 59 | 1157 | 1098 |
| pCVar2 | (unique, 0x100001cf, 8) | ? | — | 65 | 1207 | 1142 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 302 | 1207 | 905 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 37 | 1207 | 1170 |
| fVar4 | (unique, 0x1000014c, 4) | ? | — | 267 | 1175 | 908 |
| fVar4 | (register, 0x5000, 4) | ? | — | 259 | 1175 | 916 |
| fVar4 | (register, 0x5000, 4) | ? | — | 285 | 1175 | 890 |
| this | (register, 0x4000, 8) | ? | — | 1156 | 1174 | 18 |
| iVar1 | (register, 0x4000, 4) | ? | — | 124 | 130 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 169 | 175 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 188 | 194 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 207 | 213 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 227 | 233 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 246 | 252 | 6 |
| pPed | (register, 0x4008, 8) | ? | — | 1152 | 1162 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEvent | CEvent * | 1 |
| iPriority | int | 1 |
| this | CTaskSimpleFall * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x100001cf, 8) | 0x74416c | INT_NOTEQUAL@0x744148, PTRSUB@0x744150, INT_NOTEQUAL@0x744224, PTRSUB@0x744228 |
| fVar4 | (unique, 0x1000014c, 4) | 0x744224 | STORE@0x744228, STORE@0x744234 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 57

## Decompiler AST

Nodes: 258 | Edges: 257

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7440ec | — |
| block_1 | BlockNode | B1 | 0x744158 | — |
| block_2 | BlockNode | B2 | 0x74416c | — |
| block_3 | BlockNode | B3 | 0x744130 | — |
| block_4 | BlockNode | B4 | 0x744140 | — |
| block_5 | BlockNode | B5 | 0x744148 | — |
| block_6 | BlockNode | B6 | 0x74414c | — |
| block_7 | BlockNode | B7 | 0x744170 | — |
| block_8 | BlockNode | B8 | 0x74425c | — |
| block_9 | BlockNode | B9 | 0x74417c | — |
| block_10 | BlockNode | B10 | 0x74425c | — |
| block_11 | BlockNode | B11 | 0x744180 | — |
| block_12 | BlockNode | B12 | 0x744198 | — |
| block_13 | BlockNode | B13 | 0x7441a8 | — |
| block_14 | BlockNode | B14 | 0x7441c0 | — |
| block_15 | BlockNode | B15 | 0x7441d8 | — |
| block_16 | BlockNode | B16 | 0x74425c | — |
| block_17 | BlockNode | B17 | 0x7441f0 | — |
| block_18 | BlockNode | B18 | 0x744208 | — |
| block_19 | BlockNode | B19 | 0x744220 | — |
| block_20 | BlockNode | B20 | 0x744270 | — |
| block_21 | BlockNode | B21 | 0x744224 | — |
| block_22 | BlockNode | B22 | 0x744228 | — |
| block_23 | BlockNode | B23 | 0x74422c | — |
| block_24 | BlockNode | B24 | 0x744234 | — |
| block_25 | BlockNode | B25 | 0x74424c | — |
| block_26 | BlockNode | B26 | 0x744250 | — |
| stmt_0 | StmtNode | load | 0x744104 | 0 |
| expr_1 | ExprNode | (unique, 0x100001d7, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x744104 | 1 |
| expr_3 | ExprNode | (unique, 0x10000094, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x744104 | 2 |
| expr_5 | ExprNode | (unique, 0x10000153, 8) (unique, 0x10000094, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x744104 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000153, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x744104 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x100001d7, 8) | — | — |
| stmt_10 | StmtNode | call | 0x74411c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x7d... | — | — |
| stmt_12 | StmtNode | assignment | 0x744124 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x744124 | 7 |
| expr_15 | ExprNode | None (ram, 0x744158, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | load | 0x744130 | 8 |
| expr_17 | ExprNode | (unique, 0x100001e7, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x744130 | 9 |
| expr_19 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x744130 | 10 |
| expr_21 | ExprNode | (unique, 0x10000163, 8) (unique, 0x100000a4, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x744130 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000163, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x744130 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (unique, 0x100001e7, 8) | — | — |
| stmt_26 | StmtNode | load | 0x744134 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x744134 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_30 | StmtNode | call | 0x744138 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_32 | StmtNode | assignment | 0x74413c | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x74413c | 17 |
| expr_35 | ExprNode | None (ram, 0x744148, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | store | 0x744144 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x744144 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x744148 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (unique, 0x100001cf, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x744148 | 21 |
| expr_43 | ExprNode | None (ram, 0x744250, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | store | 0x744150 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x744150 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001cf, 8), (const, 0x34, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x744154 | 24 |
| expr_49 | ExprNode | None (ram, 0x744250, 1) | — | — |
| stmt_50 | StmtNode | load | 0x744158 | 25 |
| expr_51 | ExprNode | (unique, 0x100001df, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x744158 | 26 |
| expr_53 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x744158 | 27 |
| expr_55 | ExprNode | (unique, 0x10000173, 8) (unique, 0x100000cc, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x744158 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000173, 8), (const, 0x20, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x744158 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (unique, 0x100001df, 8) | — | — |
| stmt_60 | StmtNode | call | 0x744160 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x7c... | — | — |
| stmt_62 | StmtNode | assignment | 0x744168 | 31 |
| expr_63 | ExprNode | (unique, 0x100001ce, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x74416c | 32 |
| expr_65 | ExprNode | None (ram, 0x744130, 1), (unique, 0x100001ce, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x74416c | 33 |
| expr_67 | ExprNode | (unique, 0x100001cf, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x744170 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x744178 | 35 |
| expr_71 | ExprNode | None (ram, 0x74425c, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x74417c | 36 |
| expr_73 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x74417c | 37 |
| expr_75 | ExprNode | None (ram, 0x74425c, 1), (unique, 0x31600, 1) | — | — |
| stmt_76 | StmtNode | load | 0x744180 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000dc, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x744180 | 39 |
| expr_79 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | load | 0x744188 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x744188 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | call | 0x74418c | 42 |
| expr_85 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x744190 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x9, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x744194 | 44 |
| expr_89 | ExprNode | None (ram, 0x7441a8, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | load | 0x744198 | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x744198 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6ac, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7441a0 | 47 |
| expr_95 | ExprNode | (register, 0x100, 1) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x7441a4 | 48 |
| expr_97 | ExprNode | None (ram, 0x7441f0, 1), (register, 0x100, 1) | — | — |
| stmt_98 | StmtNode | load | 0x7441a8 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ec, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7441a8 | 50 |
| expr_101 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | load | 0x7441b0 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7441b0 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | call | 0x7441b4 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7441b8 | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x42, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x7441bc | 55 |
| expr_111 | ExprNode | None (ram, 0x7441f0, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | load | 0x7441c0 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f4, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7441c0 | 57 |
| expr_115 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | load | 0x7441c8 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7441c8 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | call | 0x7441cc | 60 |
| expr_121 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7441d0 | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x47, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x7441d4 | 62 |
| expr_125 | ExprNode | None (ram, 0x7441f0, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | load | 0x7441d8 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000fc, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7441d8 | 64 |
| expr_129 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | load | 0x7441e0 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7441e0 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | call | 0x7441e4 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7441e8 | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x5d, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x7441ec | 69 |
| expr_139 | ExprNode | None (ram, 0x74427c, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | load | 0x7441f0 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000104, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7441f0 | 71 |
| expr_143 | ExprNode | (unique, 0x10000104, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | load | 0x7441f8 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7441f8 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | call | 0x7441fc | 74 |
| expr_149 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x744200 | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x42, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x744204 | 76 |
| expr_153 | ExprNode | None (ram, 0x744220, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | load | 0x744208 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000010c, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x744208 | 78 |
| expr_157 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | load | 0x744210 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x744210 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | call | 0x744214 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x744218 | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x5d, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x74421c | 83 |
| expr_167 | ExprNode | None (ram, 0x744270, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x744220 | 84 |
| expr_169 | ExprNode | (register, 0x5000, 4) (const, 0xc1000000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x744224 | 85 |
| expr_171 | ExprNode | (unique, 0x10000150, 1) (unique, 0x100001cf, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x744224 | 86 |
| expr_173 | ExprNode | None (ram, 0x74422c, 1), (unique, 0x10000150, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x744224 | 87 |
| expr_175 | ExprNode | (unique, 0x1000014c, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_176 | StmtNode | store | 0x744228 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000014c, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x744228 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001cf, 8), (const, 0x34, 8) | — | — |
| stmt_180 | StmtNode | load | 0x74422c | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x74422c | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x744230 | 92 |
| expr_185 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x744230 | 93 |
| expr_187 | ExprNode | None (ram, 0x74424c, 1), (unique, 0x31600, 1) | — | — |
| stmt_188 | StmtNode | store | 0x744234 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000014c, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x744234 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_192 | StmtNode | load | 0x74423c | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x74423c | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_196 | StmtNode | call | 0x744248 | 98 |
| expr_197 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000008c, 8), (con... | — | — |
| stmt_198 | StmtNode | assignment | 0x744248 | 99 |
| expr_199 | ExprNode | (unique, 0x1000008c, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_200 | StmtNode | store | 0x74424c | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x74424c | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_204 | StmtNode | store | 0x744254 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x744254 | 103 |
| expr_207 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_208 | StmtNode | store | 0x744258 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x744258 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_212 | StmtNode | return | 0x74426c | 106 |
| expr_213 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x74426c | 107 |
| expr_215 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x74426c | 108 |
| expr_217 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_218 | StmtNode | return | 0x74426c | 109 |
| expr_219 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x74426c | 110 |
| expr_221 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_222 | StmtNode | return | 0x74426c | 111 |
| expr_223 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x74426c | 112 |
| expr_225 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_226 | StmtNode | return | 0x74426c | 113 |
| expr_227 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x744270 | 114 |
| expr_229 | ExprNode | (register, 0x5000, 4) (const, 0xc0000000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x744104 | (unique, 0x100001d7, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001d7, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x744104 | (unique, 0x10000094, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x744104 | (unique, 0x10000153, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (unique, 0x10000094, 8), (const, 0x0, 8) | inferred |
| 3 | 0x744104 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000153, 8), (const, 0x20, 8) | inferred |
| 4 | 0x744104 | (register, 0x4040, 8) = cast((unique, 0x100001d7, 8)) | (register, 0x4040, 8) | (unique, 0x100001d7, 8) | inferred |
| 5 | 0x74411c | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4040, 8), (const, 0x7d, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x7d, 4) | inferred |
| 6 | 0x744124 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x744124 | if ((unique, 0x31600, 1)) goto (ram, 0x744158, 1) |  | (ram, 0x744158, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x744130 | (unique, 0x100001e7, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001e7, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x744130 | (unique, 0x100000a4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x744130 | (unique, 0x10000163, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x0, 8)) | (unique, 0x10000163, 8) | (unique, 0x100000a4, 8), (const, 0x0, 8) | inferred |
| 11 | 0x744130 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000163, 8), (const, 0x20, 8) | inferred |
| 12 | 0x744130 | (register, 0x4000, 8) = cast((unique, 0x100001e7, 8)) | (register, 0x4000, 8) | (unique, 0x100001e7, 8) | inferred |
| 13 | 0x744134 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x744134 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 15 | 0x744138 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 16 | 0x74413c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x74413c | if ((unique, 0x31600, 1)) goto (ram, 0x744148, 1) |  | (ram, 0x744148, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x744144 | *((unique, 0xc000, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | exact |
| 19 | 0x744144 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 20 | 0x744148 | (unique, 0x31600, 1) = int_notequal((unique, 0x100001cf, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x100001cf, 8), (const, 0x0, 8) | inferred |
| 21 | 0x744148 | if ((unique, 0x31600, 1)) goto (ram, 0x744250, 1) |  | (ram, 0x744250, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x744150 | *((unique, 0xc000, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | exact |
| 23 | 0x744150 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001cf, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (unique, 0x100001cf, 8), (const, 0x34, 8) | inferred |
| 24 | 0x744154 | branch((ram, 0x744250, 1)) |  | (ram, 0x744250, 1) | inferred |
| 25 | 0x744158 | (unique, 0x100001df, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001df, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x744158 | (unique, 0x100000cc, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 27 | 0x744158 | (unique, 0x10000173, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x0, 8)) | (unique, 0x10000173, 8) | (unique, 0x100000cc, 8), (const, 0x0, 8) | inferred |
| 28 | 0x744158 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000173, 8), (const, 0x20, 8) | inferred |
| 29 | 0x744158 | (register, 0x4000, 8) = cast((unique, 0x100001df, 8)) | (register, 0x4000, 8) | (unique, 0x100001df, 8) | inferred |
| 30 | 0x744160 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0x7c, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x7c, 4) | inferred |
| 31 | 0x744168 | (unique, 0x100001ce, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (unique, 0x100001ce, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 32 | 0x74416c | if ((unique, 0x100001ce, 1)) goto (ram, 0x744130, 1) |  | (ram, 0x744130, 1), (unique, 0x100001ce, 1) | inferred |
| 33 | 0x74416c | (unique, 0x100001cf, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x100001cf, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 34 | 0x744170 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 35 | 0x744178 | if ((register, 0x108, 1)) goto (ram, 0x74425c, 1) |  | (ram, 0x74425c, 1), (register, 0x108, 1) | inferred |
| 36 | 0x74417c | (unique, 0x31600, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 37 | 0x74417c | if ((unique, 0x31600, 1)) goto (ram, 0x74425c, 1) |  | (ram, 0x74425c, 1), (unique, 0x31600, 1) | inferred |
| 38 | 0x744180 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000dc, 8) | exact |
| 39 | 0x744180 | (unique, 0x100000dc, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 40 | 0x744188 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x744188 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 42 | 0x74418c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 43 | 0x744190 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x9, 4) | inferred |
| 44 | 0x744194 | if ((register, 0x108, 1)) goto (ram, 0x7441a8, 1) |  | (ram, 0x7441a8, 1), (register, 0x108, 1) | inferred |
| 45 | 0x744198 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x744198 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6ac, 8) | inferred |
| 47 | 0x7441a0 | (register, 0x100, 1) = float_lessequal((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 48 | 0x7441a4 | if ((register, 0x100, 1)) goto (ram, 0x7441f0, 1) |  | (ram, 0x7441f0, 1), (register, 0x100, 1) | inferred |
| 49 | 0x7441a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ec, 8) | exact |
| 50 | 0x7441a8 | (unique, 0x100000ec, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 51 | 0x7441b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x7441b0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 53 | 0x7441b4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 54 | 0x7441b8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x42, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x42, 4) | inferred |
| 55 | 0x7441bc | if ((register, 0x108, 1)) goto (ram, 0x7441f0, 1) |  | (ram, 0x7441f0, 1), (register, 0x108, 1) | inferred |
| 56 | 0x7441c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f4, 8) | exact |
| 57 | 0x7441c0 | (unique, 0x100000f4, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 58 | 0x7441c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x7441c8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 60 | 0x7441cc | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 61 | 0x7441d0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x47, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x47, 4) | inferred |
| 62 | 0x7441d4 | if ((register, 0x108, 1)) goto (ram, 0x7441f0, 1) |  | (ram, 0x7441f0, 1), (register, 0x108, 1) | inferred |
| 63 | 0x7441d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000fc, 8) | exact |
| 64 | 0x7441d8 | (unique, 0x100000fc, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 65 | 0x7441e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x7441e0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 67 | 0x7441e4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 68 | 0x7441e8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x5d, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x5d, 4) | inferred |
| 69 | 0x7441ec | if ((register, 0x108, 1)) goto (ram, 0x74427c, 1) |  | (ram, 0x74427c, 1), (register, 0x108, 1) | inferred |
| 70 | 0x7441f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000104, 8) | exact |
| 71 | 0x7441f0 | (unique, 0x10000104, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 72 | 0x7441f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x7441f8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 74 | 0x7441fc | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 75 | 0x744200 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x42, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x42, 4) | inferred |
| 76 | 0x744204 | if ((register, 0x108, 1)) goto (ram, 0x744220, 1) |  | (ram, 0x744220, 1), (register, 0x108, 1) | inferred |
| 77 | 0x744208 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000010c, 8) | exact |
| 78 | 0x744208 | (unique, 0x1000010c, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 79 | 0x744210 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 80 | 0x744210 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 81 | 0x744214 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 82 | 0x744218 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x5d, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x5d, 4) | inferred |
| 83 | 0x74421c | if ((register, 0x108, 1)) goto (ram, 0x744270, 1) |  | (ram, 0x744270, 1), (register, 0x108, 1) | inferred |
| 84 | 0x744220 | (register, 0x5000, 4) = copy((const, 0xc1000000, 4)) | (register, 0x5000, 4) | (const, 0xc1000000, 4) | inferred |
| 85 | 0x744224 | (unique, 0x10000150, 1) = int_notequal((unique, 0x100001cf, 8), (const, 0x0, 8)) | (unique, 0x10000150, 1) | (unique, 0x100001cf, 8), (const, 0x0, 8) | inferred |
| 86 | 0x744224 | if ((unique, 0x10000150, 1)) goto (ram, 0x74422c, 1) |  | (ram, 0x74422c, 1), (unique, 0x10000150, 1) | inferred |
| 87 | 0x744224 | (unique, 0x1000014c, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x1000014c, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 88 | 0x744228 | *((unique, 0xc000, 8)) = (unique, 0x1000014c, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000014c, 4) | exact |
| 89 | 0x744228 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001cf, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (unique, 0x100001cf, 8), (const, 0x34, 8) | inferred |
| 90 | 0x74422c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x74422c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 92 | 0x744230 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 93 | 0x744230 | if ((unique, 0x31600, 1)) goto (ram, 0x74424c, 1) |  | (ram, 0x74424c, 1), (unique, 0x31600, 1) | inferred |
| 94 | 0x744234 | *((unique, 0xc000, 8)) = (unique, 0x1000014c, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000014c, 4) | exact |
| 95 | 0x744234 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 96 | 0x74423c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x74423c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 98 | 0x744248 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x1000008c, 8), (const, 0x0, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000008c, 8),... | inferred |
| 99 | 0x744248 | (unique, 0x1000008c, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x1000008c, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 100 | 0x74424c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 101 | 0x74424c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 102 | 0x744254 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 103 | 0x744254 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 104 | 0x744258 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 105 | 0x744258 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 106 | 0x74426c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 107 | 0x74426c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 108 | 0x74426c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 109 | 0x74426c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 110 | 0x74426c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 111 | 0x74426c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 112 | 0x74426c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 113 | 0x74426c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 114 | 0x744270 | (register, 0x5000, 4) = copy((const, 0xc0000000, 4)) | (register, 0x5000, 4) | (const, 0xc0000000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x7440ec\n0x744124"]
    BB1["Block 1\n0x744158\n0x74416c"]
    BB2["Block 2\n0x74416c\n0x74416c"]
    BB3["Block 3\n0x744130\n0x74413c"]
    BB4["Block 4\n0x744140\n0x744144"]
    BB5["Block 5\n0x744148\n0x744148"]
    BB6["Block 6\n0x74414c\n0x744154"]
    BB7["Block 7\n0x744170\n0x744178"]
    BB8["Block 8\n0x74425c\n0x74426c"]
    BB9["Block 9\n0x74417c\n0x74417c"]
    BB10["Block 10\n0x74425c\n0x74426c"]
    BB11["Block 11\n0x744180\n0x744194"]
    BB12["Block 12\n0x744198\n0x7441a4"]
    BB13["Block 13\n0x7441a8\n0x7441bc"]
    BB14["Block 14\n0x7441c0\n0x7441d4"]
    BB15["Block 15\n0x7441d8\n0x7441ec"]
    BB16["Block 16\n0x74425c\n0x744280"]
    BB17["Block 17\n0x7441f0\n0x744204"]
    BB18["Block 18\n0x744208\n0x74421c"]
    BB19["Block 19\n0x744220\n0x744224"]
    BB20["Block 20\n0x744270\n0x744274"]
    BB21["Block 21\n0x744224\n0x744224"]
    BB22["Block 22\n0x744228\n0x744228"]
    BB23["Block 23\n0x74422c\n0x744230"]
    BB24["Block 24\n0x744234\n0x744248"]
    BB25["Block 25\n0x74424c\n0x74424c"]
    BB26["Block 26\n0x744250\n0x74426c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB26
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB26
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB16
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB16
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7440ec | 0x744124 | 0 | 2 |
| 1 | 0x744158 | 0x74416c | 1 | 1 |
| 2 | 0x74416c | 0x74416c | 2 | 2 |
| 3 | 0x744130 | 0x74413c | 1 | 2 |
| 4 | 0x744140 | 0x744144 | 1 | 1 |
| 5 | 0x744148 | 0x744148 | 2 | 2 |
| 6 | 0x74414c | 0x744154 | 1 | 1 |
| 7 | 0x744170 | 0x744178 | 1 | 2 |
| 8 | 0x74425c | 0x74426c | 1 | 0 |
| 9 | 0x74417c | 0x74417c | 1 | 2 |
| 10 | 0x74425c | 0x74426c | 1 | 0 |
| 11 | 0x744180 | 0x744194 | 1 | 2 |
| 12 | 0x744198 | 0x7441a4 | 1 | 2 |
| 13 | 0x7441a8 | 0x7441bc | 2 | 2 |
| 14 | 0x7441c0 | 0x7441d4 | 1 | 2 |
| 15 | 0x7441d8 | 0x7441ec | 1 | 2 |
| 16 | 0x74425c | 0x744280 | 1 | 0 |
| 17 | 0x7441f0 | 0x744204 | 4 | 2 |
| 18 | 0x744208 | 0x74421c | 1 | 2 |
| 19 | 0x744220 | 0x744224 | 2 | 1 |
| 20 | 0x744270 | 0x744274 | 1 | 1 |
| 21 | 0x744224 | 0x744224 | 2 | 2 |
| 22 | 0x744228 | 0x744228 | 1 | 1 |
| 23 | 0x74422c | 0x744230 | 2 | 2 |
| 24 | 0x744234 | 0x744248 | 1 | 1 |
| 25 | 0x74424c | 0x74424c | 2 | 1 |
| 26 | 0x744250 | 0x74426c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x7440ec\n0x744127"]
    BB1["Block 1\n0x744128\n0x74412f"]
    BB2["Block 2\n0x744130\n0x74413f"]
    BB3["Block 3\n0x744140\n0x744147"]
    BB4["Block 4\n0x744148\n0x74414b"]
    BB5["Block 5\n0x74414c\n0x744157"]
    BB6["Block 6\n0x744158\n0x74416f"]
    BB7["Block 7\n0x744170\n0x74417b"]
    BB8["Block 8\n0x74417c\n0x74417f"]
    BB9["Block 9\n0x744180\n0x744197"]
    BB10["Block 10\n0x744198\n0x7441a7"]
    BB11["Block 11\n0x7441a8\n0x7441bf"]
    BB12["Block 12\n0x7441c0\n0x7441d7"]
    BB13["Block 13\n0x7441d8\n0x7441ef"]
    BB14["Block 14\n0x7441f0\n0x744207"]
    BB15["Block 15\n0x744208\n0x74421f"]
    BB16["Block 16\n0x744220\n0x744227"]
    BB17["Block 17\n0x744228\n0x74422b"]
    BB18["Block 18\n0x74422c\n0x744233"]
    BB19["Block 19\n0x744234\n0x74424b"]
    BB20["Block 20\n0x74424c\n0x74424f"]
    BB21["Block 21\n0x744250\n0x74425b"]
    BB22["Block 22\n0x74425c\n0x74426f"]
    BB23["Block 23\n0x744270\n0x744277"]
    BB24["Block 24\n0x744278\n0x74427b"]
    BB25["Block 25\n0x74427c\n0x744283"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB21
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB21
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB22
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB22
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB25
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB23
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB23 -->|"CONDITIONAL JUMP"| BB17
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB18
    BB25 -->|"UNCONDITIONAL JUMP"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7440ec | 0x744127 | 15 |
| 1 | 0x744128 | 0x74412f | 2 |
| 2 | 0x744130 | 0x74413f | 4 |
| 3 | 0x744140 | 0x744147 | 2 |
| 4 | 0x744148 | 0x74414b | 1 |
| 5 | 0x74414c | 0x744157 | 3 |
| 6 | 0x744158 | 0x74416f | 6 |
| 7 | 0x744170 | 0x74417b | 3 |
| 8 | 0x74417c | 0x74417f | 1 |
| 9 | 0x744180 | 0x744197 | 6 |
| 10 | 0x744198 | 0x7441a7 | 4 |
| 11 | 0x7441a8 | 0x7441bf | 6 |
| 12 | 0x7441c0 | 0x7441d7 | 6 |
| 13 | 0x7441d8 | 0x7441ef | 6 |
| 14 | 0x7441f0 | 0x744207 | 6 |
| 15 | 0x744208 | 0x74421f | 6 |
| 16 | 0x744220 | 0x744227 | 2 |
| 17 | 0x744228 | 0x74422b | 1 |
| 18 | 0x74422c | 0x744233 | 2 |
| 19 | 0x744234 | 0x74424b | 6 |
| 20 | 0x74424c | 0x74424f | 1 |
| 21 | 0x744250 | 0x74425b | 3 |
| 22 | 0x74425c | 0x74426f | 5 |
| 23 | 0x744270 | 0x744277 | 2 |
| 24 | 0x744278 | 0x74427b | 1 |
| 25 | 0x74427c | 0x744283 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 2 | 7 |
| 7 | 9 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 14 | 15 |
| 7 | 16 |
| 11 | 17 |
| 17 | 18 |
| 17 | 19 |
| 18 | 20 |
| 17 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 23 | 25 |
| 2 | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEvent | CEvent * |
| parameter | iPriority | int |
| parameter | this | CTaskSimpleFall * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MakeAbortable["MakeAbortable"]
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    MakeAbortable -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    MakeAbortable -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    MakeAbortable -->|"call"| RpAnimBlendClumpGetAssociation_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    SetFinishCallback_callee["SetFinishCallback"]
    MakeAbortable -->|"call"| SetFinishCallback_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x74411c` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x744138` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x744160` | No | Yes | RpAnimBlendClumpGetAssociation |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74418c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7441b4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7441cc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7441e4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7441fc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x744214` | Yes | No |  |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x744248` | No | Yes | SetFinishCallback |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883400` | — | — | INDIRECTION | No | Yes |
| `0x8fce70` | — | — | DATA | No | Yes |
| `0x93a298` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskSimpleFall::MakeAbortable | CTaskSimpleFall | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleFall`

```mermaid
classDiagram
    class CTaskSimpleFall {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskSimpleFall()
        virtual ~CTaskSimpleFall()
        virtual ~CTaskSimpleFall()
        virtual MakeAbortable()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a250`
