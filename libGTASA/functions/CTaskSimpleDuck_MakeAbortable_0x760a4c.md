# Function: `MakeAbortable`

> **Qualified Name:** `CTaskSimpleDuck::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x760a4c` |
| **Signature** | `bool MakeAbortable(CTaskSimpleDuck * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleDuck` |
| **Class** | `CTaskSimpleDuck` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 153 |
| **Body Range** | `0x760a4c` .. `0x760caf` |

## Function Metadata

**Comment:**

TaskSecondary.cpp:1681
DWARF DIE: 1068a24
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskSimpleDuck * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x760a4c
 * Qualified namespace: CTaskSimpleDuck
 * Class / struct (namespace): CTaskSimpleDuck
 * Signature: bool MakeAbortable(CTaskSimpleDuck * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * CALLEE: GetTaskUseGun @ 0x322720 | CPedIntelligence
 * CALLEE: ClearAnim @ 0x32d5d0 | CTaskSimpleUseGun
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: ulong | ulong
 * TYPE: CEvent * | CEvent
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CTaskSimpleUseGun * | CTaskSimpleUseGun
 * TYPE: CTaskSimpleDuck * | CTaskSimpleDuck
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSecondary.cpp:1681
   DWARF DIE: 1068a24
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskSimpleDuck * this, CPed * pPed, int iPriority,
   CEvent * pEvent) */

bool __thiscall
CTaskSimpleDuck::MakeAbortable(CTaskSimpleDuck *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  int iVar1;
  CTaskSimpleUseGun *pCVar2;
  CAnimBlendAssociation *pCVar3;
  ulong uVar4;
  float fVar5;
  
  if (iPriority == 2) {
    pCVar3 = this->m_pDuckAnim;
    if (pCVar3 != (CAnimBlendAssociation *)0x0) {
      if (((byte)pCVar3->m_bitsFlag >> 4 & 1) == 0) {
        CAnimManager::BlendAnimation
                  ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                   pPed->m_motionAnimGroup,ANIM_STD_IDLE,1000.0);
      }
      else {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
        pCVar3->m_fBlendDelta = -1000.0;
      }
      CAnimBlendAssociation::SetFinishCallback
                (this->m_pDuckAnim,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
      this->m_pDuckAnim = (CAnimBlendAssociation *)0x0;
    }
    if (this->m_pMoveAnim != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
      this->m_pMoveAnim->m_fBlendDelta = -1000.0;
      CAnimBlendAssociation::SetFinishCallback
                (this->m_pMoveAnim,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
      this->m_pMoveAnim = (CAnimBlendAssociation *)0x0;
    }
  }
  else if (((((iPriority != 1) || (pEvent == (CEvent *)0x0)) || (this->m_nShotWhizzingCounter < 0))
           || ((iVar1 = (*pEvent->_vptr_CEvent[2])(pEvent), iVar1 != 0x31 ||
               (*(short *)&pEvent->field_0xe != 0x137)))) ||
          (iVar1 = (*pEvent->_vptr_CEvent[0xb])(pEvent), iVar1 == 0)) {
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: float fBlendDelta@[???] */
    if ((this->m_pMoveAnim != (CAnimBlendAssociation *)0x0) &&
       ((ushort)(this->m_pMoveAnim->m_animId | 2U) == 0x3b)) {
      return false;
    }
    pCVar3 = this->m_pDuckAnim;
    fVar5 = -8.0;
    if (iPriority != 1) {
      fVar5 = -4.0;
    }
    if (pCVar3 != (CAnimBlendAssociation *)0x0) {
      if ((0.0 < pCVar3->m_fBlendAmount) && (0.0 <= pCVar3->m_fBlendDelta)) {
        if (((byte)pCVar3->m_bitsFlag >> 4 & 1) != 0) {
          pCVar3->m_fBlendDelta = fVar5;
        }
        CAnimManager::BlendAnimation
                  ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                   pPed->m_motionAnimGroup,ANIM_STD_IDLE,-fVar5);
        pPed->m_eMoveStateAnim = PEDMOVE_STILL;
      }
      if (iPriority == 1) {
        CAnimBlendAssociation::SetFinishCallback
                  (this->m_pDuckAnim,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
        this->m_pDuckAnim = (CAnimBlendAssociation *)0x0;
      }
    }
    pCVar3 = this->m_pMoveAnim;
    if (pCVar3 != (CAnimBlendAssociation *)0x0) {
      if ((0.0 < pCVar3->m_fBlendAmount) && (0.0 <= pCVar3->m_fBlendDelta)) {
        if ((iPriority != 1) && ((ushort)(pCVar3->m_animId | 2U) != 0x3a)) goto LAB_00760bf4;
        pCVar3->m_fBlendDelta = fVar5;
                    /* Begin: inline void ClearFlag(CAnimBlendAssociation * this, uint32 flag) */
        this->m_pMoveAnim->m_bitsFlag = this->m_pMoveAnim->m_bitsFlag & 0xfffe;
      }
      if (iPriority == 1) {
        CAnimBlendAssociation::SetFinishCallback
                  (this->m_pMoveAnim,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
        this->m_pMoveAnim = (CAnimBlendAssociation *)0x0;
      }
    }
LAB_00760bf4:
    pCVar2 = CPedIntelligence::GetTaskUseGun(pPed->m_pPedIntelligence);
    if (pCVar2 != (CTaskSimpleUseGun *)0x0) {
      pCVar2 = CPedIntelligence::GetTaskUseGun(pPed->m_pPedIntelligence);
      CTaskSimpleUseGun::ClearAnim(pCVar2,pPed);
    }
    if (iPriority != 1) {
      this->m_bIsAborting = true;
      return false;
    }
    this->m_bIsFinished = true;
    uVar4 = *(ulong *)&pPed->m_nPedFlags;
    goto LAB_00760c80;
  }
  uVar4 = *(ulong *)&pPed->m_nPedFlags;
LAB_00760c80:
  *(ulong *)&pPed->m_nPedFlags = uVar4 & 0xfffffffffbffffff;
  this->m_bNeedToSetDuckFlag = true;
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x760a6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1 | `0x760a74` | **CBRANCH** | `` | `(ram, 0x760aa4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x760a78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x760a78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x760a7c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x760a7c` | **CBRANCH** | `` | `(ram, 0x760c4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x760a80` | **LOAD** | `(unique, 0x100002a0, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x760a80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x760a80` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100002a0, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9 | `0x760a84` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000a2, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 10 | `0x760a84` | **CBRANCH** | `` | `(ram, 0x760c2c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x760a84` | **INT_RIGHT** | `(unique, 0x100000a1, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 12 | `0x760a84` | **INT_AND** | `(unique, 0x100000a2, 1)` | `(unique, 0x100000a1, 1), (const, 0x1, 1)` | Bitwise AND |
| 13 | `0x760a8c` | **LOAD** | `(unique, 0x100002c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x760a8c` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x760a8c` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(unique, 0x100000f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x760a8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000025a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x760a8c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002c0, 8)` | Type cast without changing bit representation |
| 18 | `0x760a90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x760a90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x630, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x760a9c` | **CALL** | `` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 21 | `0x760aa0` | **BRANCH** | `` | `(ram, 0x760c34, 1)` | Unconditional jump to target address |
| 22 | `0x760aa4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 23 | `0x760aa8` | **CBRANCH** | `` | `(ram, 0x760af0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x760aac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 25 | `0x760aac` | **CBRANCH** | `` | `(ram, 0x760af0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x760ab0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 27 | `0x760ab0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x760ab4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bb00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 29 | `0x760ab4` | **CBRANCH** | `` | `(ram, 0x760af0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 30 | `0x760ab8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000112, 8)` | Load value from memory address |
| 31 | `0x760ab8` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x760ac0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x760ac0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x760ac4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 35 | `0x760ac8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x31, 4)` | Integer inequality comparison (!=) |
| 36 | `0x760acc` | **CBRANCH** | `` | `(ram, 0x760af0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x760ad0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100002a4, 8)` | Load value from memory address |
| 38 | `0x760ad0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x760ad0` | **CAST** | `(unique, 0x100002a4, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 40 | `0x760ad4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x137, 2)` | Integer inequality comparison (!=) |
| 41 | `0x760ad8` | **CBRANCH** | `` | `(ram, 0x760af0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x760adc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000122, 8)` | Load value from memory address |
| 43 | `0x760adc` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x760ae4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x760ae4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x760ae8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 47 | `0x760aec` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 48 | `0x760aec` | **CBRANCH** | `` | `(ram, 0x760c74, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 49 | `0x760af0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x760af0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x760af4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 52 | `0x760af4` | **CBRANCH** | `` | `(ram, 0x760b10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 53 | `0x760af8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 54 | `0x760af8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x760afc` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4bb00, 2), (const, 0x2, 2)` | Bitwise OR |
| 56 | `0x760b00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100002ac, 2), (const, 0x3b, 2)` | Integer equality comparison (==) |
| 57 | `0x760b00` | **CAST** | `(unique, 0x100002ac, 2)` | `(unique, 0x59b00, 2)` | Type cast without changing bit representation |
| 58 | `0x760b04` | **CBRANCH** | `` | `(ram, 0x760b10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x760b10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x760b10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x760b14` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 62 | `0x760b20` | **CBRANCH** | `` | `(ram, 0x760b24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x760b20` | **COPY** | `(register, 0x5100, 4)` | `(const, 0xc1000000, 4)` | Direct copy/assignment of a value |
| 64 | `0x760b20` | **COPY** | `(register, 0x5100, 4)` | `(const, 0xc0800000, 4)` | Direct copy/assignment of a value |
| 65 | `0x760b24` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 66 | `0x760b24` | **CBRANCH** | `` | `(ram, 0x760b88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 67 | `0x760b24` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x760b28` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x760b28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x760b30` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 71 | `0x760b30` | **CBRANCH** | `` | `(ram, 0x760b68, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 72 | `0x760b34` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x760b34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x760b38` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 75 | `0x760b3c` | **CBRANCH** | `` | `(ram, 0x760b68, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 76 | `0x760b40` | **LOAD** | `(unique, 0x100002a2, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 77 | `0x760b40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x760b40` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100002a2, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 79 | `0x760b44` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000a8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 80 | `0x760b44` | **CBRANCH** | `` | `(ram, 0x760b4c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 81 | `0x760b44` | **INT_RIGHT** | `(unique, 0x100000a7, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 82 | `0x760b44` | **INT_AND** | `(unique, 0x100000a8, 1)` | `(unique, 0x100000a7, 1), (const, 0x1, 1)` | Bitwise AND |
| 83 | `0x760b48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4)` | Store value to memory address |
| 84 | `0x760b48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x760b4c` | **LOAD** | `(unique, 0x100002ae, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 86 | `0x760b4c` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x760b4c` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(unique, 0x10000162, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x760b4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000027a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x760b4c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002ae, 8)` | Type cast without changing bit representation |
| 90 | `0x760b50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x760b50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x630, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x760b54` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5100, 4)` | Floating-point negation (unary minus) |
| 93 | `0x760b5c` | **CALL** | `` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 94 | `0x760b64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 95 | `0x760b64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6a4, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x760b68` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 97 | `0x760b6c` | **CBRANCH** | `` | `(ram, 0x760b88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 98 | `0x760b74` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 99 | `0x760b74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x760b80` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x100000c2, 8), (...` | Direct function call |
| 101 | `0x760b80` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x760b84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 103 | `0x760b84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x760b88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x760b88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x760b8c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 107 | `0x760b8c` | **CBRANCH** | `` | `(ram, 0x760bf4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 108 | `0x760b90` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 109 | `0x760b90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x760b98` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 111 | `0x760b98` | **CBRANCH** | `` | `(ram, 0x760bd4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 112 | `0x760b9c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 113 | `0x760b9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x760ba0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 115 | `0x760ba4` | **CBRANCH** | `` | `(ram, 0x760bd4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 116 | `0x760ba8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 117 | `0x760bac` | **CBRANCH** | `` | `(ram, 0x760bc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 118 | `0x760bb0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 119 | `0x760bb0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x760bb4` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4bb00, 2), (const, 0x2, 2)` | Bitwise OR |
| 121 | `0x760bb8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100002b6, 2), (const, 0x3a, 2)` | Integer inequality comparison (!=) |
| 122 | `0x760bb8` | **CAST** | `(unique, 0x100002b6, 2)` | `(unique, 0x59b00, 2)` | Type cast without changing bit representation |
| 123 | `0x760bbc` | **CBRANCH** | `` | `(ram, 0x760bf4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 124 | `0x760bc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4)` | Store value to memory address |
| 125 | `0x760bc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x760bc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 127 | `0x760bc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x760bc8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 129 | `0x760bc8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x760bcc` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0xfffe, 2)` | Bitwise AND |
| 131 | `0x760bd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24300, 2)` | Store value to memory address |
| 132 | `0x760bd0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x760bd4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 134 | `0x760bd8` | **CBRANCH** | `` | `(ram, 0x760bf4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 135 | `0x760be0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 136 | `0x760be0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x760bec` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x100000ca, 8), (...` | Direct function call |
| 138 | `0x760bec` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x760bf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 140 | `0x760bf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x760bf4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 142 | `0x760bf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x760bf8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322720, 8), (register, 0x4000, 8)` | Direct function call |
| 144 | `0x760bfc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 145 | `0x760bfc` | **CBRANCH** | `` | `(ram, 0x760c10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 146 | `0x760c00` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 147 | `0x760c00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x760c04` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322720, 8), (register, 0x4000, 8)` | Direct function call |
| 149 | `0x760c0c` | **CALL** | `` | `(ram, 0x32d5d0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 150 | `0x760c10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 151 | `0x760c14` | **CBRANCH** | `` | `(ram, 0x760ca0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 152 | `0x760c1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x760c20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 154 | `0x760c20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x760c24` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100002b8, 8)` | Load value from memory address |
| 156 | `0x760c24` | **CAST** | `(unique, 0x100002b8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 157 | `0x760c28` | **BRANCH** | `` | `(ram, 0x760c80, 1)` | Unconditional jump to target address |
| 158 | `0x760c30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 159 | `0x760c30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x760c38` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 161 | `0x760c38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x760c44` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x100000d2, 8), (...` | Direct function call |
| 163 | `0x760c44` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x760c48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 165 | `0x760c48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x760c4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 167 | `0x760c4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x760c50` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 169 | `0x760c50` | **CBRANCH** | `` | `(ram, 0x760c74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 170 | `0x760c58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 171 | `0x760c58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x760c60` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 173 | `0x760c60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x760c6c` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x100000da, 8), (...` | Direct function call |
| 175 | `0x760c6c` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x760c70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 177 | `0x760c70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x760c74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x760c78` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100002c8, 8)` | Load value from memory address |
| 180 | `0x760c78` | **CAST** | `(unique, 0x100002c8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 181 | `0x760c80` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffbffffff, 8)` | Bitwise AND |
| 182 | `0x760c80` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x760c80` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x760c84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d0, 8), (register, 0x4048, 8)` | Store value to memory address |
| 185 | `0x760c84` | **CAST** | `(unique, 0x100002d0, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 186 | `0x760c88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 187 | `0x760c88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x760c9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 189 | `0x760c9c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 190 | `0x760c9c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 191 | `0x760c9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 192 | `0x760c9c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 193 | `0x760c9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 194 | `0x760ca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 195 | `0x760ca8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| INT_SLESS | Signed integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_OR | Bitwise OR |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| STORE | Store value to memory address |
| FLOAT_NEG | Floating-point negation (unary minus) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar5 | (register, 0x5100, 4) | ? | — | 326 | 1499 | 1173 |
| fVar5 | (register, 0x5100, 4) | ? | — | 1407 | 1499 | 92 |
| fVar5 | (register, 0x5100, 4) | ? | — | 1499 | 1500 | 1 |
| iPriority | (register, 0x4010, 4) | ? | — | 35 | 496 | 461 |
| pPed | (register, 0x4008, 8) | ? | — | 490 | 1781 | 1291 |
| uVar4 | (register, 0x4048, 8) | ? | — | 112 | 1147 | 1035 |
| uVar4 | (register, 0x4048, 8) | ? | — | 110 | 1147 | 1037 |
| uVar4 | (register, 0x4048, 8) | ? | — | 515 | 1147 | 632 |
| pEvent | (register, 0x4018, 8) | ? | — | 159 | 1745 | 1586 |
| iVar1 | (register, 0x4000, 4) | ? | — | 176 | 182 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 211 | 212 | 1 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 239 | 1752 | 1513 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 369 | 1763 | 1394 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 44 | 1773 | 1729 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 481 | 482 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 487 | 490 | 3 |
| this | (register, 0x4000, 8) | ? | — | 1737 | 1783 | 46 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iPriority | int | 1 |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |
| this | CTaskSimpleDuck * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar5 | (register, 0x5100, 4) | 0x760b24 | STORE@0x760b48, FLOAT_NEG@0x760b54, STORE@0x760bc0 |
| uVar4 | (register, 0x4048, 8) | 0x760c80 | INT_AND@0x760c80 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 80

## Decompiler AST

Nodes: 435 | Edges: 434

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x760a4c | — |
| block_1 | BlockNode | B1 | 0x760aa4 | — |
| block_2 | BlockNode | B2 | 0x760aac | — |
| block_3 | BlockNode | B3 | 0x760ab0 | — |
| block_4 | BlockNode | B4 | 0x760ab8 | — |
| block_5 | BlockNode | B5 | 0x760ad0 | — |
| block_6 | BlockNode | B6 | 0x760adc | — |
| block_7 | BlockNode | B7 | 0x760af0 | — |
| block_8 | BlockNode | B8 | 0x760af8 | — |
| block_9 | BlockNode | B9 | 0x760b08 | — |
| block_10 | BlockNode | B10 | 0x760b10 | — |
| block_11 | BlockNode | B11 | 0x760b20 | — |
| block_12 | BlockNode | B12 | 0x760b24 | — |
| block_13 | BlockNode | B13 | 0x760b28 | — |
| block_14 | BlockNode | B14 | 0x760b34 | — |
| block_15 | BlockNode | B15 | 0x760b40 | — |
| block_16 | BlockNode | B16 | 0x760b48 | — |
| block_17 | BlockNode | B17 | 0x760b4c | — |
| block_18 | BlockNode | B18 | 0x760b68 | — |
| block_19 | BlockNode | B19 | 0x760b70 | — |
| block_20 | BlockNode | B20 | 0x760b88 | — |
| block_21 | BlockNode | B21 | 0x760b90 | — |
| block_22 | BlockNode | B22 | 0x760b9c | — |
| block_23 | BlockNode | B23 | 0x760ba8 | — |
| block_24 | BlockNode | B24 | 0x760bb0 | — |
| block_25 | BlockNode | B25 | 0x760bc0 | — |
| block_26 | BlockNode | B26 | 0x760bd4 | — |
| block_27 | BlockNode | B27 | 0x760bdc | — |
| block_28 | BlockNode | B28 | 0x760bf4 | — |
| block_29 | BlockNode | B29 | 0x760c00 | — |
| block_30 | BlockNode | B30 | 0x760c10 | — |
| block_31 | BlockNode | B31 | 0x760c8c | — |
| block_32 | BlockNode | B32 | 0x760c18 | — |
| block_33 | BlockNode | B33 | 0x760a78 | — |
| block_34 | BlockNode | B34 | 0x760a80 | — |
| block_35 | BlockNode | B35 | 0x760c2c | — |
| block_36 | BlockNode | B36 | 0x760a88 | — |
| block_37 | BlockNode | B37 | 0x760c34 | — |
| block_38 | BlockNode | B38 | 0x760c4c | — |
| block_39 | BlockNode | B39 | 0x760c54 | — |
| block_40 | BlockNode | B40 | 0x760c74 | — |
| block_41 | BlockNode | B41 | 0x760c80 | — |
| stmt_0 | StmtNode | assignment | 0x760a6c | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x760a74 | 1 |
| expr_3 | ExprNode | None (ram, 0x760aa4, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | load | 0x760a78 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x760a78 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x760a7c | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x760a7c | 5 |
| expr_11 | ExprNode | None (ram, 0x760c4c, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x760a80 | 6 |
| expr_13 | ExprNode | (unique, 0x100002a0, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x760a80 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x760a80 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100002a0, 2), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x760a84 | 9 |
| expr_19 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000a2, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x760a84 | 10 |
| expr_21 | ExprNode | None (ram, 0x760c2c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x760a84 | 11 |
| expr_23 | ExprNode | (unique, 0x100000a1, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x760a84 | 12 |
| expr_25 | ExprNode | (unique, 0x100000a2, 1) (unique, 0x100000a1, 1), (const, 0x1, 1) | — | — |
| stmt_26 | StmtNode | load | 0x760a8c | 13 |
| expr_27 | ExprNode | (unique, 0x100002c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x760a8c | 14 |
| expr_29 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x760a8c | 15 |
| expr_31 | ExprNode | (unique, 0x1000025a, 8) (unique, 0x100000f2, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x760a8c | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000025a, 8), (const, 0x20, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x760a8c | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (unique, 0x100002c0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x760a90 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x760a90 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x630, 8) | — | — |
| stmt_40 | StmtNode | call | 0x760a9c | 20 |
| expr_41 | ExprNode | None (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (const,... | — | — |
| stmt_42 | StmtNode | branch | 0x760aa0 | 21 |
| expr_43 | ExprNode | None (ram, 0x760c34, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x760aa4 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x760aa8 | 23 |
| expr_47 | ExprNode | None (ram, 0x760af0, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x760aac | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x760aac | 25 |
| expr_51 | ExprNode | None (ram, 0x760af0, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | load | 0x760ab0 | 26 |
| expr_53 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x760ab0 | 27 |
| expr_55 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x16, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x760ab4 | 28 |
| expr_57 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4bb00, 2), (const, 0x0, 2) | — | — |
| stmt_58 | StmtNode | branch | 0x760ab4 | 29 |
| expr_59 | ExprNode | None (ram, 0x760af0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_60 | StmtNode | load | 0x760ab8 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000112, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x760ab8 | 31 |
| expr_63 | ExprNode | (unique, 0x10000112, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | load | 0x760ac0 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x760ac0 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | call | 0x760ac4 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x760ac8 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x31, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x760acc | 36 |
| expr_73 | ExprNode | None (ram, 0x760af0, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | load | 0x760ad0 | 37 |
| expr_75 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100002a4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x760ad0 | 38 |
| expr_77 | ExprNode | (unique, 0xbe00, 8) (register, 0x4018, 8), (const, 0xe, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x760ad0 | 39 |
| expr_79 | ExprNode | (unique, 0x100002a4, 8) (unique, 0xbe00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x760ad4 | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x137, 2) | — | — |
| stmt_82 | StmtNode | branch | 0x760ad8 | 41 |
| expr_83 | ExprNode | None (ram, 0x760af0, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | load | 0x760adc | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000122, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x760adc | 43 |
| expr_87 | ExprNode | (unique, 0x10000122, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | load | 0x760ae4 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x760ae4 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | call | 0x760ae8 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x760aec | 47 |
| expr_95 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x760aec | 48 |
| expr_97 | ExprNode | None (ram, 0x760c74, 1), (unique, 0x31400, 1) | — | — |
| stmt_98 | StmtNode | load | 0x760af0 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x760af0 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x760af4 | 51 |
| expr_103 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x760af4 | 52 |
| expr_105 | ExprNode | None (ram, 0x760b10, 1), (unique, 0x31600, 1) | — | — |
| stmt_106 | StmtNode | load | 0x760af8 | 53 |
| expr_107 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x760af8 | 54 |
| expr_109 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x44, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x760afc | 55 |
| expr_111 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4bb00, 2), (const, 0x2, 2) | — | — |
| stmt_112 | StmtNode | assignment | 0x760b00 | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (unique, 0x100002ac, 2), (const, 0x3b, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x760b00 | 57 |
| expr_115 | ExprNode | (unique, 0x100002ac, 2) (unique, 0x59b00, 2) | — | — |
| stmt_116 | StmtNode | branch | 0x760b04 | 58 |
| expr_117 | ExprNode | None (ram, 0x760b10, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | load | 0x760b10 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x760b10 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x760b14 | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x760b20 | 62 |
| expr_125 | ExprNode | None (ram, 0x760b24, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x760b20 | 63 |
| expr_127 | ExprNode | (register, 0x5100, 4) (const, 0xc1000000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x760b20 | 64 |
| expr_129 | ExprNode | (register, 0x5100, 4) (const, 0xc0800000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x760b24 | 65 |
| expr_131 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x760b24 | 66 |
| expr_133 | ExprNode | None (ram, 0x760b88, 1), (unique, 0x31600, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x760b24 | 67 |
| expr_135 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_136 | StmtNode | load | 0x760b28 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x760b28 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x760b30 | 70 |
| expr_141 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x760b30 | 71 |
| expr_143 | ExprNode | None (ram, 0x760b68, 1), (unique, 0x2b00, 1) | — | — |
| stmt_144 | StmtNode | load | 0x760b34 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x760b34 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x760b38 | 74 |
| expr_149 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x760b3c | 75 |
| expr_151 | ExprNode | None (ram, 0x760b68, 1), (register, 0x100, 1) | — | — |
| stmt_152 | StmtNode | load | 0x760b40 | 76 |
| expr_153 | ExprNode | (unique, 0x100002a2, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x760b40 | 77 |
| expr_155 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x760b40 | 78 |
| expr_157 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100002a2, 2), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x760b44 | 79 |
| expr_159 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000a8, 1), (const, 0x0, 1) | — | — |
| stmt_160 | StmtNode | branch | 0x760b44 | 80 |
| expr_161 | ExprNode | None (ram, 0x760b4c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x760b44 | 81 |
| expr_163 | ExprNode | (unique, 0x100000a7, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x760b44 | 82 |
| expr_165 | ExprNode | (unique, 0x100000a8, 1) (unique, 0x100000a7, 1), (const, 0x1, 1) | — | — |
| stmt_166 | StmtNode | store | 0x760b48 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x760b48 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_170 | StmtNode | load | 0x760b4c | 85 |
| expr_171 | ExprNode | (unique, 0x100002ae, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x760b4c | 86 |
| expr_173 | ExprNode | (unique, 0x10000162, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x760b4c | 87 |
| expr_175 | ExprNode | (unique, 0x1000027a, 8) (unique, 0x10000162, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x760b4c | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000027a, 8), (const, 0x20, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x760b4c | 89 |
| expr_179 | ExprNode | (register, 0x4000, 8) (unique, 0x100002ae, 8) | — | — |
| stmt_180 | StmtNode | load | 0x760b50 | 90 |
| expr_181 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x760b50 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x630, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x760b54 | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4) | — | — |
| stmt_186 | StmtNode | call | 0x760b5c | 93 |
| expr_187 | ExprNode | None (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (const,... | — | — |
| stmt_188 | StmtNode | store | 0x760b64 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x760b64 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6a4, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x760b68 | 96 |
| expr_193 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x760b6c | 97 |
| expr_195 | ExprNode | None (ram, 0x760b88, 1), (register, 0x108, 1) | — | — |
| stmt_196 | StmtNode | load | 0x760b74 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x760b74 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_200 | StmtNode | call | 0x760b80 | 100 |
| expr_201 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x100000c2, 8), (con... | — | — |
| stmt_202 | StmtNode | assignment | 0x760b80 | 101 |
| expr_203 | ExprNode | (unique, 0x100000c2, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_204 | StmtNode | store | 0x760b84 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x760b84 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_208 | StmtNode | load | 0x760b88 | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x760b88 | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x760b8c | 106 |
| expr_213 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x760b8c | 107 |
| expr_215 | ExprNode | None (ram, 0x760bf4, 1), (unique, 0x31600, 1) | — | — |
| stmt_216 | StmtNode | load | 0x760b90 | 108 |
| expr_217 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x760b90 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x760b98 | 110 |
| expr_221 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x760b98 | 111 |
| expr_223 | ExprNode | None (ram, 0x760bd4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_224 | StmtNode | load | 0x760b9c | 112 |
| expr_225 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x760b9c | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x760ba0 | 114 |
| expr_229 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x760ba4 | 115 |
| expr_231 | ExprNode | None (ram, 0x760bd4, 1), (register, 0x100, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x760ba8 | 116 |
| expr_233 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x760bac | 117 |
| expr_235 | ExprNode | None (ram, 0x760bc0, 1), (register, 0x108, 1) | — | — |
| stmt_236 | StmtNode | load | 0x760bb0 | 118 |
| expr_237 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x760bb0 | 119 |
| expr_239 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x44, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x760bb4 | 120 |
| expr_241 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4bb00, 2), (const, 0x2, 2) | — | — |
| stmt_242 | StmtNode | assignment | 0x760bb8 | 121 |
| expr_243 | ExprNode | (register, 0x108, 1) (unique, 0x100002b6, 2), (const, 0x3a, 2) | — | — |
| stmt_244 | StmtNode | assignment | 0x760bb8 | 122 |
| expr_245 | ExprNode | (unique, 0x100002b6, 2) (unique, 0x59b00, 2) | — | — |
| stmt_246 | StmtNode | branch | 0x760bbc | 123 |
| expr_247 | ExprNode | None (ram, 0x760bf4, 1), (register, 0x108, 1) | — | — |
| stmt_248 | StmtNode | store | 0x760bc0 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x760bc0 | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_252 | StmtNode | load | 0x760bc4 | 126 |
| expr_253 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x760bc4 | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_256 | StmtNode | load | 0x760bc8 | 128 |
| expr_257 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x760bc8 | 129 |
| expr_259 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x760bcc | 130 |
| expr_261 | ExprNode | (unique, 0x24300, 2) (unique, 0x4a500, 2), (const, 0xfffe, 2) | — | — |
| stmt_262 | StmtNode | store | 0x760bd0 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24300, 2) | — | — |
| stmt_264 | StmtNode | assignment | 0x760bd0 | 132 |
| expr_265 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x760bd4 | 133 |
| expr_267 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x760bd8 | 134 |
| expr_269 | ExprNode | None (ram, 0x760bf4, 1), (register, 0x108, 1) | — | — |
| stmt_270 | StmtNode | load | 0x760be0 | 135 |
| expr_271 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x760be0 | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_274 | StmtNode | call | 0x760bec | 137 |
| expr_275 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x100000ca, 8), (con... | — | — |
| stmt_276 | StmtNode | assignment | 0x760bec | 138 |
| expr_277 | ExprNode | (unique, 0x100000ca, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_278 | StmtNode | store | 0x760bf0 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x760bf0 | 140 |
| expr_281 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_282 | StmtNode | load | 0x760bf4 | 141 |
| expr_283 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x760bf4 | 142 |
| expr_285 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_286 | StmtNode | call | 0x760bf8 | 143 |
| expr_287 | ExprNode | (register, 0x4000, 8) (ram, 0x322720, 8), (register, 0x4000, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x760bfc | 144 |
| expr_289 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | branch | 0x760bfc | 145 |
| expr_291 | ExprNode | None (ram, 0x760c10, 1), (unique, 0x31600, 1) | — | — |
| stmt_292 | StmtNode | load | 0x760c00 | 146 |
| expr_293 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x760c00 | 147 |
| expr_295 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_296 | StmtNode | call | 0x760c04 | 148 |
| expr_297 | ExprNode | (register, 0x4000, 8) (ram, 0x322720, 8), (register, 0x4000, 8) | — | — |
| stmt_298 | StmtNode | call | 0x760c0c | 149 |
| expr_299 | ExprNode | None (ram, 0x32d5d0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x760c10 | 150 |
| expr_301 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_302 | StmtNode | branch | 0x760c14 | 151 |
| expr_303 | ExprNode | None (ram, 0x760ca0, 1), (register, 0x108, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x760c1c | 152 |
| expr_305 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_306 | StmtNode | store | 0x760c20 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x760c20 | 154 |
| expr_309 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_310 | StmtNode | load | 0x760c24 | 155 |
| expr_311 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100002b8, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x760c24 | 156 |
| expr_313 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x23700, 8) | — | — |
| stmt_314 | StmtNode | branch | 0x760c28 | 157 |
| expr_315 | ExprNode | None (ram, 0x760c80, 1) | — | — |
| stmt_316 | StmtNode | store | 0x760c30 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x760c30 | 159 |
| expr_319 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_320 | StmtNode | load | 0x760c38 | 160 |
| expr_321 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x760c38 | 161 |
| expr_323 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_324 | StmtNode | call | 0x760c44 | 162 |
| expr_325 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x100000d2, 8), (con... | — | — |
| stmt_326 | StmtNode | assignment | 0x760c44 | 163 |
| expr_327 | ExprNode | (unique, 0x100000d2, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_328 | StmtNode | store | 0x760c48 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x760c48 | 165 |
| expr_331 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_332 | StmtNode | load | 0x760c4c | 166 |
| expr_333 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x760c4c | 167 |
| expr_335 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x760c50 | 168 |
| expr_337 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | branch | 0x760c50 | 169 |
| expr_339 | ExprNode | None (ram, 0x760c74, 1), (unique, 0x31600, 1) | — | — |
| stmt_340 | StmtNode | store | 0x760c58 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x760c58 | 171 |
| expr_343 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_344 | StmtNode | load | 0x760c60 | 172 |
| expr_345 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x760c60 | 173 |
| expr_347 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_348 | StmtNode | call | 0x760c6c | 174 |
| expr_349 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x100000da, 8), (con... | — | — |
| stmt_350 | StmtNode | assignment | 0x760c6c | 175 |
| expr_351 | ExprNode | (unique, 0x100000da, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_352 | StmtNode | store | 0x760c70 | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x760c70 | 177 |
| expr_355 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x760c74 | 178 |
| expr_357 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_358 | StmtNode | load | 0x760c78 | 179 |
| expr_359 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100002c8, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x760c78 | 180 |
| expr_361 | ExprNode | (unique, 0x100002c8, 8) (unique, 0x23700, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x760c80 | 181 |
| expr_363 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xfffffffffbffffff, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x760c80 | 182 |
| expr_365 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x760c80 | 183 |
| expr_367 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_368 | StmtNode | store | 0x760c84 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d0, 8), (register, 0x4048, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x760c84 | 185 |
| expr_371 | ExprNode | (unique, 0x100002d0, 8) (register, 0x4040, 8) | — | — |
| stmt_372 | StmtNode | store | 0x760c88 | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x760c88 | 187 |
| expr_375 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a, 8) | — | — |
| stmt_376 | StmtNode | return | 0x760c9c | 188 |
| expr_377 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x760c9c | 189 |
| expr_379 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x760c9c | 190 |
| expr_381 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_382 | StmtNode | return | 0x760c9c | 191 |
| expr_383 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x760c9c | 192 |
| expr_385 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_386 | StmtNode | return | 0x760c9c | 193 |
| expr_387 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_388 | StmtNode | store | 0x760ca8 | 194 |
| expr_389 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x760ca8 | 195 |
| expr_391 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x760a6c | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 1 | 0x760a74 | if ((register, 0x108, 1)) goto (ram, 0x760aa4, 1) |  | (ram, 0x760aa4, 1), (register, 0x108, 1) | inferred |
| 2 | 0x760a78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x760a78 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x760a7c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x760a7c | if ((unique, 0x31600, 1)) goto (ram, 0x760c4c, 1) |  | (ram, 0x760c4c, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x760a80 | (unique, 0x100002a0, 2) = *((const, 0x1b1, 4)) | (unique, 0x100002a0, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x760a80 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 8 | 0x760a80 | (unique, 0x4a100, 1) = subpiece((unique, 0x100002a0, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100002a0, 2), (const, 0x0, 4) | inferred |
| 9 | 0x760a84 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000a2, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000a2, 1), (const, 0x0, 1) | inferred |
| 10 | 0x760a84 | if ((unique, 0x30c00, 1)) goto (ram, 0x760c2c, 1) |  | (ram, 0x760c2c, 1), (unique, 0x30c00, 1) | inferred |
| 11 | 0x760a84 | (unique, 0x100000a1, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x100000a1, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 12 | 0x760a84 | (unique, 0x100000a2, 1) = int_and((unique, 0x100000a1, 1), (const, 0x1, 1)) | (unique, 0x100000a2, 1) | (unique, 0x100000a1, 1), (const, 0x1, 1) | inferred |
| 13 | 0x760a8c | (unique, 0x100002c0, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x760a8c | (unique, 0x100000f2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 15 | 0x760a8c | (unique, 0x1000025a, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x0, 8)) | (unique, 0x1000025a, 8) | (unique, 0x100000f2, 8), (const, 0x0, 8) | inferred |
| 16 | 0x760a8c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000025a, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000025a, 8), (const, 0x20, 8) | inferred |
| 17 | 0x760a8c | (register, 0x4000, 8) = cast((unique, 0x100002c0, 8)) | (register, 0x4000, 8) | (unique, 0x100002c0, 8) | inferred |
| 18 | 0x760a90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x760a90 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x630, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x630, 8) | inferred |
| 20 | 0x760a9c | (ram, 0x327a90, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (const, 0x3, 4), (const, 0x447a0000, 4)) |  | (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (c... | inferred |
| 21 | 0x760aa0 | branch((ram, 0x760c34, 1)) |  | (ram, 0x760c34, 1) | inferred |
| 22 | 0x760aa4 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 23 | 0x760aa8 | if ((register, 0x108, 1)) goto (ram, 0x760af0, 1) |  | (ram, 0x760af0, 1), (register, 0x108, 1) | inferred |
| 24 | 0x760aac | (unique, 0x31600, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 25 | 0x760aac | if ((unique, 0x31600, 1)) goto (ram, 0x760af0, 1) |  | (ram, 0x760af0, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x760ab0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 27 | 0x760ab0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x16, 8) | inferred |
| 28 | 0x760ab4 | (unique, 0x30c00, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4bb00, 2), (const, 0x0, 2) | inferred |
| 29 | 0x760ab4 | if ((unique, 0x30c00, 1)) goto (ram, 0x760af0, 1) |  | (ram, 0x760af0, 1), (unique, 0x30c00, 1) | inferred |
| 30 | 0x760ab8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000112, 8) | exact |
| 31 | 0x760ab8 | (unique, 0x10000112, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 32 | 0x760ac0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x760ac0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 34 | 0x760ac4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 35 | 0x760ac8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x31, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x31, 4) | inferred |
| 36 | 0x760acc | if ((register, 0x108, 1)) goto (ram, 0x760af0, 1) |  | (ram, 0x760af0, 1), (register, 0x108, 1) | inferred |
| 37 | 0x760ad0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100002a4, 8) | exact |
| 38 | 0x760ad0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0xe, 8) | inferred |
| 39 | 0x760ad0 | (unique, 0x100002a4, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100002a4, 8) | (unique, 0xbe00, 8) | inferred |
| 40 | 0x760ad4 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x137, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x137, 2) | inferred |
| 41 | 0x760ad8 | if ((register, 0x108, 1)) goto (ram, 0x760af0, 1) |  | (ram, 0x760af0, 1), (register, 0x108, 1) | inferred |
| 42 | 0x760adc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000122, 8) | exact |
| 43 | 0x760adc | (unique, 0x10000122, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 44 | 0x760ae4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x760ae4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 46 | 0x760ae8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 47 | 0x760aec | (unique, 0x31400, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31400, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 48 | 0x760aec | if ((unique, 0x31400, 1)) goto (ram, 0x760c74, 1) |  | (ram, 0x760c74, 1), (unique, 0x31400, 1) | inferred |
| 49 | 0x760af0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x760af0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 51 | 0x760af4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 52 | 0x760af4 | if ((unique, 0x31600, 1)) goto (ram, 0x760b10, 1) |  | (ram, 0x760b10, 1), (unique, 0x31600, 1) | inferred |
| 53 | 0x760af8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 54 | 0x760af8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x44, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x44, 8) | inferred |
| 55 | 0x760afc | (unique, 0x59b00, 2) = int_or((unique, 0x4bb00, 2), (const, 0x2, 2)) | (unique, 0x59b00, 2) | (unique, 0x4bb00, 2), (const, 0x2, 2) | inferred |
| 56 | 0x760b00 | (register, 0x108, 1) = int_equal((unique, 0x100002ac, 2), (const, 0x3b, 2)) | (register, 0x108, 1) | (unique, 0x100002ac, 2), (const, 0x3b, 2) | inferred |
| 57 | 0x760b00 | (unique, 0x100002ac, 2) = cast((unique, 0x59b00, 2)) | (unique, 0x100002ac, 2) | (unique, 0x59b00, 2) | inferred |
| 58 | 0x760b04 | if ((register, 0x108, 1)) goto (ram, 0x760b10, 1) |  | (ram, 0x760b10, 1), (register, 0x108, 1) | inferred |
| 59 | 0x760b10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x760b10 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 61 | 0x760b14 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 62 | 0x760b20 | if ((register, 0x108, 1)) goto (ram, 0x760b24, 1) |  | (ram, 0x760b24, 1), (register, 0x108, 1) | inferred |
| 63 | 0x760b20 | (register, 0x5100, 4) = copy((const, 0xc1000000, 4)) | (register, 0x5100, 4) | (const, 0xc1000000, 4) | inferred |
| 64 | 0x760b20 | (register, 0x5100, 4) = copy((const, 0xc0800000, 4)) | (register, 0x5100, 4) | (const, 0xc0800000, 4) | inferred |
| 65 | 0x760b24 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 66 | 0x760b24 | if ((unique, 0x31600, 1)) goto (ram, 0x760b88, 1) |  | (ram, 0x760b88, 1), (unique, 0x31600, 1) | inferred |
| 67 | 0x760b24 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 68 | 0x760b28 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x760b28 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 70 | 0x760b30 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 71 | 0x760b30 | if ((unique, 0x2b00, 1)) goto (ram, 0x760b68, 1) |  | (ram, 0x760b68, 1), (unique, 0x2b00, 1) | inferred |
| 72 | 0x760b34 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x760b34 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 74 | 0x760b38 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 75 | 0x760b3c | if ((register, 0x100, 1)) goto (ram, 0x760b68, 1) |  | (ram, 0x760b68, 1), (register, 0x100, 1) | inferred |
| 76 | 0x760b40 | (unique, 0x100002a2, 2) = *((const, 0x1b1, 4)) | (unique, 0x100002a2, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 77 | 0x760b40 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 78 | 0x760b40 | (unique, 0x4a100, 1) = subpiece((unique, 0x100002a2, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100002a2, 2), (const, 0x0, 4) | inferred |
| 79 | 0x760b44 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000a8, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000a8, 1), (const, 0x0, 1) | inferred |
| 80 | 0x760b44 | if ((unique, 0x30c00, 1)) goto (ram, 0x760b4c, 1) |  | (ram, 0x760b4c, 1), (unique, 0x30c00, 1) | inferred |
| 81 | 0x760b44 | (unique, 0x100000a7, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x100000a7, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 82 | 0x760b44 | (unique, 0x100000a8, 1) = int_and((unique, 0x100000a7, 1), (const, 0x1, 1)) | (unique, 0x100000a8, 1) | (unique, 0x100000a7, 1), (const, 0x1, 1) | inferred |
| 83 | 0x760b48 | *((unique, 0xc000, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4) | exact |
| 84 | 0x760b48 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 85 | 0x760b4c | (unique, 0x100002ae, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002ae, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 86 | 0x760b4c | (unique, 0x10000162, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 87 | 0x760b4c | (unique, 0x1000027a, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x0, 8)) | (unique, 0x1000027a, 8) | (unique, 0x10000162, 8), (const, 0x0, 8) | inferred |
| 88 | 0x760b4c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000027a, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000027a, 8), (const, 0x20, 8) | inferred |
| 89 | 0x760b4c | (register, 0x4000, 8) = cast((unique, 0x100002ae, 8)) | (register, 0x4000, 8) | (unique, 0x100002ae, 8) | inferred |
| 90 | 0x760b50 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 91 | 0x760b50 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x630, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x630, 8) | inferred |
| 92 | 0x760b54 | (register, 0x5000, 4) = float_neg((register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4) | inferred |
| 93 | 0x760b5c | (ram, 0x327a90, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (const, 0x3, 4), (register, 0x5000, 4)) |  | (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (c... | inferred |
| 94 | 0x760b64 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 95 | 0x760b64 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6a4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6a4, 8) | inferred |
| 96 | 0x760b68 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 97 | 0x760b6c | if ((register, 0x108, 1)) goto (ram, 0x760b88, 1) |  | (ram, 0x760b88, 1), (register, 0x108, 1) | inferred |
| 98 | 0x760b74 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 99 | 0x760b74 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 100 | 0x760b80 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x100000c2, 8), (const, 0x0, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x100000c2, 8),... | inferred |
| 101 | 0x760b80 | (unique, 0x100000c2, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x100000c2, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 102 | 0x760b84 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 103 | 0x760b84 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 104 | 0x760b88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x760b88 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 106 | 0x760b8c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 107 | 0x760b8c | if ((unique, 0x31600, 1)) goto (ram, 0x760bf4, 1) |  | (ram, 0x760bf4, 1), (unique, 0x31600, 1) | inferred |
| 108 | 0x760b90 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 109 | 0x760b90 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 110 | 0x760b98 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 111 | 0x760b98 | if ((unique, 0x2b00, 1)) goto (ram, 0x760bd4, 1) |  | (ram, 0x760bd4, 1), (unique, 0x2b00, 1) | inferred |
| 112 | 0x760b9c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 113 | 0x760b9c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 114 | 0x760ba0 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 115 | 0x760ba4 | if ((register, 0x100, 1)) goto (ram, 0x760bd4, 1) |  | (ram, 0x760bd4, 1), (register, 0x100, 1) | inferred |
| 116 | 0x760ba8 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 117 | 0x760bac | if ((register, 0x108, 1)) goto (ram, 0x760bc0, 1) |  | (ram, 0x760bc0, 1), (register, 0x108, 1) | inferred |
| 118 | 0x760bb0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 119 | 0x760bb0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x44, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x44, 8) | inferred |
| 120 | 0x760bb4 | (unique, 0x59b00, 2) = int_or((unique, 0x4bb00, 2), (const, 0x2, 2)) | (unique, 0x59b00, 2) | (unique, 0x4bb00, 2), (const, 0x2, 2) | inferred |
| 121 | 0x760bb8 | (register, 0x108, 1) = int_notequal((unique, 0x100002b6, 2), (const, 0x3a, 2)) | (register, 0x108, 1) | (unique, 0x100002b6, 2), (const, 0x3a, 2) | inferred |
| 122 | 0x760bb8 | (unique, 0x100002b6, 2) = cast((unique, 0x59b00, 2)) | (unique, 0x100002b6, 2) | (unique, 0x59b00, 2) | inferred |
| 123 | 0x760bbc | if ((register, 0x108, 1)) goto (ram, 0x760bf4, 1) |  | (ram, 0x760bf4, 1), (register, 0x108, 1) | inferred |
| 124 | 0x760bc0 | *((unique, 0xc000, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4) | exact |
| 125 | 0x760bc0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 126 | 0x760bc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 127 | 0x760bc4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 128 | 0x760bc8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 129 | 0x760bc8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 130 | 0x760bcc | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0xfffe, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0xfffe, 2) | inferred |
| 131 | 0x760bd0 | *((unique, 0xbe00, 8)) = (unique, 0x24300, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24300, 2) | exact |
| 132 | 0x760bd0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 133 | 0x760bd4 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 134 | 0x760bd8 | if ((register, 0x108, 1)) goto (ram, 0x760bf4, 1) |  | (ram, 0x760bf4, 1), (register, 0x108, 1) | inferred |
| 135 | 0x760be0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 136 | 0x760be0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 137 | 0x760bec | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x100000ca, 8), (const, 0x0, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x100000ca, 8),... | inferred |
| 138 | 0x760bec | (unique, 0x100000ca, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x100000ca, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 139 | 0x760bf0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 140 | 0x760bf0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 141 | 0x760bf4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 142 | 0x760bf4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 143 | 0x760bf8 | (register, 0x4000, 8) = (ram, 0x322720, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x322720, 8), (register, 0x4000, 8) | inferred |
| 144 | 0x760bfc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 145 | 0x760bfc | if ((unique, 0x31600, 1)) goto (ram, 0x760c10, 1) |  | (ram, 0x760c10, 1), (unique, 0x31600, 1) | inferred |
| 146 | 0x760c00 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 147 | 0x760c00 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 148 | 0x760c04 | (register, 0x4000, 8) = (ram, 0x322720, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x322720, 8), (register, 0x4000, 8) | inferred |
| 149 | 0x760c0c | (ram, 0x32d5d0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32d5d0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 150 | 0x760c10 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 151 | 0x760c14 | if ((register, 0x108, 1)) goto (ram, 0x760ca0, 1) |  | (ram, 0x760ca0, 1), (register, 0x108, 1) | inferred |
| 152 | 0x760c1c | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 153 | 0x760c20 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 154 | 0x760c20 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 155 | 0x760c24 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100002b8, 8) | exact |
| 156 | 0x760c24 | (unique, 0x100002b8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002b8, 8) | (unique, 0x23700, 8) | inferred |
| 157 | 0x760c28 | branch((ram, 0x760c80, 1)) |  | (ram, 0x760c80, 1) | inferred |
| 158 | 0x760c30 | *((unique, 0xc000, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | exact |
| 159 | 0x760c30 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 160 | 0x760c38 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 161 | 0x760c38 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 162 | 0x760c44 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x100000d2, 8), (const, 0x0, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x100000d2, 8),... | inferred |
| 163 | 0x760c44 | (unique, 0x100000d2, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x100000d2, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 164 | 0x760c48 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 165 | 0x760c48 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 166 | 0x760c4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 167 | 0x760c4c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 168 | 0x760c50 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 169 | 0x760c50 | if ((unique, 0x31600, 1)) goto (ram, 0x760c74, 1) |  | (ram, 0x760c74, 1), (unique, 0x31600, 1) | inferred |
| 170 | 0x760c58 | *((unique, 0xc000, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | exact |
| 171 | 0x760c58 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 172 | 0x760c60 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 173 | 0x760c60 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 174 | 0x760c6c | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x100000da, 8), (const, 0x0, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x100000da, 8),... | inferred |
| 175 | 0x760c6c | (unique, 0x100000da, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x100000da, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 176 | 0x760c70 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 177 | 0x760c70 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 178 | 0x760c74 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 179 | 0x760c78 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100002c8, 8) | exact |
| 180 | 0x760c78 | (unique, 0x100002c8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002c8, 8) | (unique, 0x23700, 8) | inferred |
| 181 | 0x760c80 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xfffffffffbffffff, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xfffffffffbffffff, 8) | inferred |
| 182 | 0x760c80 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 183 | 0x760c80 | (register, 0x4040, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (register, 0x4040, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 184 | 0x760c84 | *((unique, 0x100002d0, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100002d0, 8), (register, 0x4048, 8) | exact |
| 185 | 0x760c84 | (unique, 0x100002d0, 8) = cast((register, 0x4040, 8)) | (unique, 0x100002d0, 8) | (register, 0x4040, 8) | inferred |
| 186 | 0x760c88 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 187 | 0x760c88 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a, 8) | inferred |
| 188 | 0x760c9c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 189 | 0x760c9c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 190 | 0x760c9c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 191 | 0x760c9c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 192 | 0x760c9c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 193 | 0x760c9c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 194 | 0x760ca8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 195 | 0x760ca8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 42 | **Edges:** 65

```mermaid
flowchart TD
    BB0["Block 0\n0x760a4c\n0x760a74"]
    BB1["Block 1\n0x760aa4\n0x760aa8"]
    BB2["Block 2\n0x760aac\n0x760aac"]
    BB3["Block 3\n0x760ab0\n0x760ab4"]
    BB4["Block 4\n0x760ab8\n0x760acc"]
    BB5["Block 5\n0x760ad0\n0x760ad8"]
    BB6["Block 6\n0x760adc\n0x760aec"]
    BB7["Block 7\n0x760af0\n0x760af4"]
    BB8["Block 8\n0x760af8\n0x760b04"]
    BB9["Block 9\n0x760b08\n0x760c9c"]
    BB10["Block 10\n0x760b10\n0x760b20"]
    BB11["Block 11\n0x760b20\n0x760b20"]
    BB12["Block 12\n0x760b24\n0x760b24"]
    BB13["Block 13\n0x760b28\n0x760b30"]
    BB14["Block 14\n0x760b34\n0x760b3c"]
    BB15["Block 15\n0x760b40\n0x760b44"]
    BB16["Block 16\n0x760b48\n0x760b48"]
    BB17["Block 17\n0x760b4c\n0x760b64"]
    BB18["Block 18\n0x760b68\n0x760b6c"]
    BB19["Block 19\n0x760b70\n0x760b84"]
    BB20["Block 20\n0x760b88\n0x760b8c"]
    BB21["Block 21\n0x760b90\n0x760b98"]
    BB22["Block 22\n0x760b9c\n0x760ba4"]
    BB23["Block 23\n0x760ba8\n0x760bac"]
    BB24["Block 24\n0x760bb0\n0x760bbc"]
    BB25["Block 25\n0x760bc0\n0x760bd0"]
    BB26["Block 26\n0x760bd4\n0x760bd8"]
    BB27["Block 27\n0x760bdc\n0x760bf0"]
    BB28["Block 28\n0x760bf4\n0x760bfc"]
    BB29["Block 29\n0x760c00\n0x760c0c"]
    BB30["Block 30\n0x760c10\n0x760c14"]
    BB31["Block 31\n0x760c8c\n0x760cac"]
    BB32["Block 32\n0x760c18\n0x760c28"]
    BB33["Block 33\n0x760a78\n0x760a7c"]
    BB34["Block 34\n0x760a80\n0x760a84"]
    BB35["Block 35\n0x760c2c\n0x760c30"]
    BB36["Block 36\n0x760a88\n0x760aa0"]
    BB37["Block 37\n0x760c34\n0x760c48"]
    BB38["Block 38\n0x760c4c\n0x760c50"]
    BB39["Block 39\n0x760c54\n0x760c70"]
    BB40["Block 40\n0x760c74\n0x760c7c"]
    BB41["Block 41\n0x760c80\n0x760c9c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB33
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB40
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB20
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB28
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB28
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB32 -->|"fallthrough"| BB41
    BB33 -->|"branch false"| BB38
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB41
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x760a4c | 0x760a74 | 0 | 2 |
| 1 | 0x760aa4 | 0x760aa8 | 1 | 2 |
| 2 | 0x760aac | 0x760aac | 1 | 2 |
| 3 | 0x760ab0 | 0x760ab4 | 1 | 2 |
| 4 | 0x760ab8 | 0x760acc | 1 | 2 |
| 5 | 0x760ad0 | 0x760ad8 | 1 | 2 |
| 6 | 0x760adc | 0x760aec | 1 | 2 |
| 7 | 0x760af0 | 0x760af4 | 6 | 2 |
| 8 | 0x760af8 | 0x760b04 | 1 | 2 |
| 9 | 0x760b08 | 0x760c9c | 1 | 0 |
| 10 | 0x760b10 | 0x760b20 | 2 | 2 |
| 11 | 0x760b20 | 0x760b20 | 1 | 1 |
| 12 | 0x760b24 | 0x760b24 | 2 | 2 |
| 13 | 0x760b28 | 0x760b30 | 1 | 2 |
| 14 | 0x760b34 | 0x760b3c | 1 | 2 |
| 15 | 0x760b40 | 0x760b44 | 1 | 2 |
| 16 | 0x760b48 | 0x760b48 | 1 | 1 |
| 17 | 0x760b4c | 0x760b64 | 2 | 1 |
| 18 | 0x760b68 | 0x760b6c | 3 | 2 |
| 19 | 0x760b70 | 0x760b84 | 1 | 1 |
| 20 | 0x760b88 | 0x760b8c | 3 | 2 |
| 21 | 0x760b90 | 0x760b98 | 1 | 2 |
| 22 | 0x760b9c | 0x760ba4 | 1 | 2 |
| 23 | 0x760ba8 | 0x760bac | 1 | 2 |
| 24 | 0x760bb0 | 0x760bbc | 1 | 2 |
| 25 | 0x760bc0 | 0x760bd0 | 2 | 1 |
| 26 | 0x760bd4 | 0x760bd8 | 3 | 2 |
| 27 | 0x760bdc | 0x760bf0 | 1 | 1 |
| 28 | 0x760bf4 | 0x760bfc | 4 | 2 |
| 29 | 0x760c00 | 0x760c0c | 1 | 1 |
| 30 | 0x760c10 | 0x760c14 | 2 | 2 |
| 31 | 0x760c8c | 0x760cac | 1 | 0 |
| 32 | 0x760c18 | 0x760c28 | 1 | 1 |
| 33 | 0x760a78 | 0x760a7c | 1 | 2 |
| 34 | 0x760a80 | 0x760a84 | 1 | 2 |
| 35 | 0x760c2c | 0x760c30 | 1 | 1 |
| 36 | 0x760a88 | 0x760aa0 | 1 | 1 |
| 37 | 0x760c34 | 0x760c48 | 2 | 1 |
| 38 | 0x760c4c | 0x760c50 | 2 | 2 |
| 39 | 0x760c54 | 0x760c70 | 1 | 1 |
| 40 | 0x760c74 | 0x760c7c | 3 | 1 |
| 41 | 0x760c80 | 0x760c9c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 41 | **Edges:** 65

```mermaid
flowchart TD
    BB0["Block 0\n0x760a4c\n0x760a77"]
    BB1["Block 1\n0x760a78\n0x760a7f"]
    BB2["Block 2\n0x760a80\n0x760a87"]
    BB3["Block 3\n0x760a88\n0x760aa3"]
    BB4["Block 4\n0x760aa4\n0x760aab"]
    BB5["Block 5\n0x760aac\n0x760aaf"]
    BB6["Block 6\n0x760ab0\n0x760ab7"]
    BB7["Block 7\n0x760ab8\n0x760acf"]
    BB8["Block 8\n0x760ad0\n0x760adb"]
    BB9["Block 9\n0x760adc\n0x760aef"]
    BB10["Block 10\n0x760af0\n0x760af7"]
    BB11["Block 11\n0x760af8\n0x760b07"]
    BB12["Block 12\n0x760b08\n0x760b0f"]
    BB13["Block 13\n0x760b10\n0x760b27"]
    BB14["Block 14\n0x760b28\n0x760b33"]
    BB15["Block 15\n0x760b34\n0x760b3f"]
    BB16["Block 16\n0x760b40\n0x760b47"]
    BB17["Block 17\n0x760b48\n0x760b4b"]
    BB18["Block 18\n0x760b4c\n0x760b67"]
    BB19["Block 19\n0x760b68\n0x760b6f"]
    BB20["Block 20\n0x760b70\n0x760b87"]
    BB21["Block 21\n0x760b88\n0x760b8f"]
    BB22["Block 22\n0x760b90\n0x760b9b"]
    BB23["Block 23\n0x760b9c\n0x760ba7"]
    BB24["Block 24\n0x760ba8\n0x760baf"]
    BB25["Block 25\n0x760bb0\n0x760bbf"]
    BB26["Block 26\n0x760bc0\n0x760bd3"]
    BB27["Block 27\n0x760bd4\n0x760bdb"]
    BB28["Block 28\n0x760bdc\n0x760bf3"]
    BB29["Block 29\n0x760bf4\n0x760bff"]
    BB30["Block 30\n0x760c00\n0x760c0f"]
    BB31["Block 31\n0x760c10\n0x760c17"]
    BB32["Block 32\n0x760c18\n0x760c2b"]
    BB33["Block 33\n0x760c2c\n0x760c33"]
    BB34["Block 34\n0x760c34\n0x760c4b"]
    BB35["Block 35\n0x760c4c\n0x760c53"]
    BB36["Block 36\n0x760c54\n0x760c73"]
    BB37["Block 37\n0x760c74\n0x760c7f"]
    BB38["Block 38\n0x760c80\n0x760c8b"]
    BB39["Block 39\n0x760c8c\n0x760c9f"]
    BB40["Block 40\n0x760ca0\n0x760caf"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB35
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB33
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB34
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB37
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB39
    BB13 -->|"CONDITIONAL JUMP"| BB21
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB29
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB27
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB27
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB29
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB40
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB38
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB40 -->|"UNCONDITIONAL JUMP"| BB39
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x760a4c | 0x760a77 | 11 |
| 1 | 0x760a78 | 0x760a7f | 2 |
| 2 | 0x760a80 | 0x760a87 | 2 |
| 3 | 0x760a88 | 0x760aa3 | 7 |
| 4 | 0x760aa4 | 0x760aab | 2 |
| 5 | 0x760aac | 0x760aaf | 1 |
| 6 | 0x760ab0 | 0x760ab7 | 2 |
| 7 | 0x760ab8 | 0x760acf | 6 |
| 8 | 0x760ad0 | 0x760adb | 3 |
| 9 | 0x760adc | 0x760aef | 5 |
| 10 | 0x760af0 | 0x760af7 | 2 |
| 11 | 0x760af8 | 0x760b07 | 4 |
| 12 | 0x760b08 | 0x760b0f | 2 |
| 13 | 0x760b10 | 0x760b27 | 6 |
| 14 | 0x760b28 | 0x760b33 | 3 |
| 15 | 0x760b34 | 0x760b3f | 3 |
| 16 | 0x760b40 | 0x760b47 | 2 |
| 17 | 0x760b48 | 0x760b4b | 1 |
| 18 | 0x760b4c | 0x760b67 | 7 |
| 19 | 0x760b68 | 0x760b6f | 2 |
| 20 | 0x760b70 | 0x760b87 | 6 |
| 21 | 0x760b88 | 0x760b8f | 2 |
| 22 | 0x760b90 | 0x760b9b | 3 |
| 23 | 0x760b9c | 0x760ba7 | 3 |
| 24 | 0x760ba8 | 0x760baf | 2 |
| 25 | 0x760bb0 | 0x760bbf | 4 |
| 26 | 0x760bc0 | 0x760bd3 | 5 |
| 27 | 0x760bd4 | 0x760bdb | 2 |
| 28 | 0x760bdc | 0x760bf3 | 6 |
| 29 | 0x760bf4 | 0x760bff | 3 |
| 30 | 0x760c00 | 0x760c0f | 4 |
| 31 | 0x760c10 | 0x760c17 | 2 |
| 32 | 0x760c18 | 0x760c2b | 5 |
| 33 | 0x760c2c | 0x760c33 | 2 |
| 34 | 0x760c34 | 0x760c4b | 6 |
| 35 | 0x760c4c | 0x760c53 | 2 |
| 36 | 0x760c54 | 0x760c73 | 8 |
| 37 | 0x760c74 | 0x760c7f | 3 |
| 38 | 0x760c80 | 0x760c8b | 3 |
| 39 | 0x760c8c | 0x760c9f | 5 |
| 40 | 0x760ca0 | 0x760caf | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 1 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 13 | 18 |
| 18 | 19 |
| 12 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 23 | 25 |
| 21 | 26 |
| 26 | 27 |
| 20 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 30 | 32 |
| 0 | 33 |
| 33 | 34 |
| 34 | 35 |
| 34 | 36 |
| 34 | 37 |
| 33 | 38 |
| 38 | 39 |
| 0 | 40 |
| 0 | 41 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iPriority | int |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |
| parameter | this | CTaskSimpleDuck * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327a90, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x322720, 8) |
| call_arg | callee: (ram, 0x322720, 8) |
| call_arg | callee: (ram, 0x32d5d0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100002d0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xbc00, 8) |

## Call Graph

```mermaid
flowchart LR
    MakeAbortable["MakeAbortable"]
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> MakeAbortable
    BlendAnimation_callee["BlendAnimation"]
    MakeAbortable -->|"call"| BlendAnimation_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    BlendAnimation_callee["BlendAnimation"]
    MakeAbortable -->|"call"| BlendAnimation_callee
    SetFinishCallback_callee["SetFinishCallback"]
    MakeAbortable -->|"call"| SetFinishCallback_callee
    SetFinishCallback_callee["SetFinishCallback"]
    MakeAbortable -->|"call"| SetFinishCallback_callee
    GetTaskUseGun_callee["GetTaskUseGun"]
    MakeAbortable -->|"call"| GetTaskUseGun_callee
    GetTaskUseGun_callee["GetTaskUseGun"]
    MakeAbortable -->|"call"| GetTaskUseGun_callee
    ClearAnim_callee["ClearAnim"]
    MakeAbortable -->|"call"| ClearAnim_callee
    SetFinishCallback_callee["SetFinishCallback"]
    MakeAbortable -->|"call"| SetFinishCallback_callee
    SetFinishCallback_callee["SetFinishCallback"]
    MakeAbortable -->|"call"| SetFinishCallback_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MakeAbortable` | `CTaskSimpleDuckWhileShotsWhizzing` | `0x761634` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x760a9c` | No | Yes | BlendAnimation |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x760ac4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x760ae8` | Yes | No |  |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x760b5c` | No | Yes | BlendAnimation |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x760b80` | No | Yes | SetFinishCallback |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x760bec` | No | Yes | SetFinishCallback |
| `GetTaskUseGun` | `CPedIntelligence` | `0x322720` | `0x760bf8` | No | Yes | GetTaskUseGun |
| `GetTaskUseGun` | `CPedIntelligence` | `0x322720` | `0x760c04` | No | Yes | GetTaskUseGun |
| `ClearAnim` | `CTaskSimpleUseGun` | `0x32d5d0` | `0x760c0c` | No | Yes | ClearAnim |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x760c44` | No | Yes | SetFinishCallback |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x760c6c` | No | Yes | SetFinishCallback |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884038` | — | — | INDIRECTION | No | Yes |
| `0x900358` | — | — | DATA | No | Yes |
| `0x7616fc` | CTaskSimpleDuckWhileShotsWhizzing::MakeAbortable | CTaskSimpleDuckWhileShotsWhizzing | UNCONDITIONAL_CALL | Yes | Yes |
| `0x93b290` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskSimpleDuck::MakeAbortable | CTaskSimpleDuck | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleDuck`

```mermaid
classDiagram
    class CTaskSimpleDuck {
        CTaskSimple super_CTaskSimple
        uint32 m_nStartTime
        uint16 m_nLengthOfDuck
        int16 m_nShotWhizzingCounter
        CAnimBlendAssociation * m_pDuckAnim
        ControlDuckMove()
        CanPedDuck()
        SetControlType()
        AbortBecauseOfOtherDuck()
        ForceStopMove()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b248`
