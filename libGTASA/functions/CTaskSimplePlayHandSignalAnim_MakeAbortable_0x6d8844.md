# Function: `MakeAbortable`

> **Qualified Name:** `CTaskSimplePlayHandSignalAnim::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d8844` |
| **Signature** | `bool MakeAbortable(CTaskSimplePlayHandSignalAnim * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimplePlayHandSignalAnim` |
| **Class** | `CTaskSimplePlayHandSignalAnim` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x6d8844` .. `0x6d8847` |

## Function Metadata

**Comment:**

TaskAnims.cpp:594
DWARF DIE: e89c36
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool MakeAbortable(CTaskSimplePlayHandSignalAnim * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d8844
 * Qualified namespace: CTaskSimplePlayHandSignalAnim
 * Class / struct (namespace): CTaskSimplePlayHandSignalAnim
 * Signature: bool MakeAbortable(CTaskSimplePlayHandSignalAnim * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: byte | byte
 * TYPE: CTaskSimplePlayHandSignalAnim * | CTaskSimplePlayHandSignalAnim
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimplePlayHandSignalAnim": ignoring overlapping field "m_animId" */
/* TaskAnims.cpp:594
   DWARF DIE: e89c36
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool MakeAbortable(CTaskSimplePlayHandSignalAnim * this, CPed * pPed,
   int iPriority, CEvent * pEvent) */

bool __thiscall
CTaskSimplePlayHandSignalAnim::MakeAbortable
          (CTaskSimplePlayHandSignalAnim *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  byte bVar1;
  int iVar2;
  CAnimBlendAssociation *pCVar3;
  float fVar4;
  
  bVar1 = (this->super_CTaskSimpleAnim).field_0x18;
  if (iPriority == 2) {
    fVar4 = -1000.0;
    (this->super_CTaskSimpleAnim).field_0x18 = bVar1 & 0xfb;
LAB_006d7668:
    if (pEvent != (CEvent *)0x0) goto LAB_006d766c;
  }
  else {
    fVar4 = -4.0;
    if ((pEvent == (CEvent *)0x0) || ((bVar1 >> 1 & 1) == 0)) goto LAB_006d7668;
    iVar2 = (*pEvent->_vptr_CEvent[2])(pEvent);
    if (iVar2 != 0x20) {
      return false;
    }
    fVar4 = -4.0;
LAB_006d766c:
    iVar2 = (*pEvent->_vptr_CEvent[2])(pEvent);
    if (((iVar2 == 0x20) && (*(long **)&pEvent[1].m_iAccumulatedTime != (long *)0x0)) &&
       (iVar2 = (**(code **)(**(long **)&pEvent[1].m_iAccumulatedTime + 0x28))(), iVar2 == 0x191)) {
      pCVar3 = (this->super_CTaskSimpleAnim).m_pAnim;
      if (pCVar3 != (CAnimBlendAssociation *)0x0) {
        pCVar3->m_bitsFlag = pCVar3->m_bitsFlag | 4;
      }
      goto LAB_006d76fc;
    }
  }
  pCVar3 = (this->super_CTaskSimpleAnim).m_pAnim;
  if ((pCVar3 != (CAnimBlendAssociation *)0x0) &&
     (pCVar3->m_bitsFlag = pCVar3->m_bitsFlag | 4,
     ((byte)(this->super_CTaskSimpleAnim).field_0x18 >> 2 & 1) == 0)) {
    pCVar3 = (this->super_CTaskSimpleAnim).m_pAnim;
    if (((byte)pCVar3->m_bitsFlag >> 4 & 1) == 0) {
      CAnimManager::BlendAnimation
                ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                 pPed->m_motionAnimGroup,ANIM_STD_IDLE,-fVar4);
    }
    else {
      pCVar3->m_fBlendDelta = fVar4;
    }
  }
LAB_006d76fc:
  if ((1 < iPriority - 1U) && (((byte)(this->super_CTaskSimpleAnim).field_0x18 >> 2 & 1) == 0)) {
    return false;
  }
  pCVar3 = (this->super_CTaskSimpleAnim).m_pAnim;
  if (pCVar3 != (CAnimBlendAssociation *)0x0) {
    CAnimBlendAssociation::SetFinishCallback(pCVar3,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0)
    ;
    (this->super_CTaskSimpleAnim).m_pAnim = (CAnimBlendAssociation *)0x0;
    (this->super_CTaskSimpleAnim).field_0x18 = (this->super_CTaskSimpleAnim).field_0x18 | 1;
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d760c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6d760c` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6d760c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000058, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6d7618` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 4 | `0x6d7620` | **CBRANCH** | `` | `(ram, 0x6d763c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6d7628` | **COPY** | `(register, 0x5100, 4)` | `(const, 0xc47a0000, 4)` | Direct copy/assignment of a value |
| 6 | `0x6d7630` | **INT_AND** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0xfb, 1)` | Bitwise AND |
| 7 | `0x6d7634` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 8 | `0x6d7634` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6d7634` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000068, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6d7638` | **BRANCH** | `` | `(ram, 0x6d7668, 1)` | Unconditional jump to target address |
| 11 | `0x6d763c` | **COPY** | `(register, 0x5100, 4)` | `(const, 0xc0800000, 4)` | Direct copy/assignment of a value |
| 12 | `0x6d7640` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 13 | `0x6d7640` | **CBRANCH** | `` | `(ram, 0x6d7668, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6d7644` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000042, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 15 | `0x6d7644` | **CBRANCH** | `` | `(ram, 0x6d7668, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6d7644` | **INT_RIGHT** | `(unique, 0x10000041, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 17 | `0x6d7644` | **INT_AND** | `(unique, 0x10000042, 1)` | `(unique, 0x10000041, 1), (const, 0x1, 1)` | Bitwise AND |
| 18 | `0x6d7648` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000078, 8)` | Load value from memory address |
| 19 | `0x6d7648` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6d7650` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x6d7650` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x6d7654` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 23 | `0x6d7658` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x20, 4)` | Integer inequality comparison (!=) |
| 24 | `0x6d765c` | **CBRANCH** | `` | `(ram, 0x6d7710, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x6d7660` | **COPY** | `(register, 0x5100, 4)` | `(const, 0xc0800000, 4)` | Direct copy/assignment of a value |
| 26 | `0x6d7664` | **BRANCH** | `` | `(ram, 0x6d766c, 1)` | Unconditional jump to target address |
| 27 | `0x6d7668` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x6d7668` | **CBRANCH** | `` | `(ram, 0x6d76b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6d7668` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x6d766c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000080, 8)` | Load value from memory address |
| 31 | `0x6d766c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x6d766c` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6d7674` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x6d7674` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x6d7678` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 36 | `0x6d767c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x20, 4)` | Integer equality comparison (==) |
| 37 | `0x6d7680` | **CBRANCH** | `` | `(ram, 0x6d76b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x6d7684` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100001f9, 8)` | Load value from memory address |
| 39 | `0x6d7684` | **PTRADD** | `(unique, 0x10000088, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x6d7684` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000088, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6d7684` | **CAST** | `(unique, 0x100001f9, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 42 | `0x6d7688` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 43 | `0x6d7688` | **CBRANCH** | `` | `(ram, 0x6d76b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 44 | `0x6d768c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 45 | `0x6d7690` | **INT_ADD** | `(unique, 0x10000201, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer addition |
| 46 | `0x6d7690` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x6d7690` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000201, 8)` | Type cast without changing bit representation |
| 48 | `0x6d7694` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 49 | `0x6d7698` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x191, 4)` | Integer equality comparison (==) |
| 50 | `0x6d769c` | **CBRANCH** | `` | `(ram, 0x6d76b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x6d76a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x6d76a0` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6d76a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000098, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6d76a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 55 | `0x6d76a4` | **CBRANCH** | `` | `(ram, 0x6d76fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 56 | `0x6d76a8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 57 | `0x6d76a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6d76ac` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Bitwise OR |
| 59 | `0x6d76b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 60 | `0x6d76b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6d76b4` | **BRANCH** | `` | `(ram, 0x6d76fc, 1)` | Unconditional jump to target address |
| 62 | `0x6d76b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x6d76b8` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x6d76b8` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6d76b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6d76bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 67 | `0x6d76bc` | **CBRANCH** | `` | `(ram, 0x6d76fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 68 | `0x6d76c0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 69 | `0x6d76c0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6d76c4` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Bitwise OR |
| 71 | `0x6d76c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 72 | `0x6d76c8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6d76cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 74 | `0x6d76cc` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6d76cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6d76d0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000044, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 77 | `0x6d76d0` | **CBRANCH** | `` | `(ram, 0x6d76fc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 78 | `0x6d76d0` | **INT_RIGHT** | `(unique, 0x10000043, 1)` | `(unique, 0x10000209, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 79 | `0x6d76d0` | **INT_AND** | `(unique, 0x10000044, 1)` | `(unique, 0x10000043, 1), (const, 0x1, 1)` | Bitwise AND |
| 80 | `0x6d76d0` | **CAST** | `(unique, 0x10000209, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 81 | `0x6d76d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x6d76d4` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6d76d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6d76d8` | **LOAD** | `(unique, 0x100001f7, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 85 | `0x6d76d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6d76d8` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100001f7, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 87 | `0x6d76dc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000046, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 88 | `0x6d76dc` | **CBRANCH** | `` | `(ram, 0x6d76f8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 89 | `0x6d76dc` | **INT_RIGHT** | `(unique, 0x10000045, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 90 | `0x6d76dc` | **INT_AND** | `(unique, 0x10000046, 1)` | `(unique, 0x10000045, 1), (const, 0x1, 1)` | Bitwise AND |
| 91 | `0x6d76e0` | **LOAD** | `(unique, 0x1000020a, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 92 | `0x6d76e0` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6d76e0` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(unique, 0x10000100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6d76e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001b2, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6d76e0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000020a, 8)` | Type cast without changing bit representation |
| 96 | `0x6d76e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 97 | `0x6d76e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x630, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6d76e8` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5100, 4)` | Floating-point negation (unary minus) |
| 99 | `0x6d76f0` | **CALL** | `` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 100 | `0x6d76f4` | **BRANCH** | `` | `(ram, 0x6d76fc, 1)` | Unconditional jump to target address |
| 101 | `0x6d76f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4)` | Store value to memory address |
| 102 | `0x6d76f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6d76fc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer subtraction |
| 104 | `0x6d7700` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 105 | `0x6d7704` | **CBRANCH** | `` | `(ram, 0x6d7718, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 106 | `0x6d7708` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 107 | `0x6d7708` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6d7708` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000120, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6d770c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000048, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 110 | `0x6d770c` | **CBRANCH** | `` | `(ram, 0x6d7718, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 111 | `0x6d770c` | **INT_RIGHT** | `(unique, 0x10000047, 1)` | `(unique, 0x10000212, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 112 | `0x6d770c` | **INT_AND** | `(unique, 0x10000048, 1)` | `(unique, 0x10000047, 1), (const, 0x1, 1)` | Bitwise AND |
| 113 | `0x6d770c` | **CAST** | `(unique, 0x10000212, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 114 | `0x6d7718` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 115 | `0x6d7718` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6d7718` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000130, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6d771c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 118 | `0x6d771c` | **CBRANCH** | `` | `(ram, 0x6d7740, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 119 | `0x6d772c` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000050, 8), (...` | Direct function call |
| 120 | `0x6d772c` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6d7730` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 122 | `0x6d7730` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6d7730` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000140, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6d7734` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 125 | `0x6d7734` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6d7734` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000150, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6d7738` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise OR |
| 128 | `0x6d773c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 129 | `0x6d773c` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6d773c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000160, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6d7754` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 132 | `0x6d7754` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 133 | `0x6d7754` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 134 | `0x6d7754` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 135 | `0x6d7754` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 136 | `0x6d7754` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_OR | Bitwise OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_NEG | Floating-point negation (unary minus) |
| CALL | Direct function call |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar4 | (register, 0x5100, 4) | ? | — | 227 | 742 | 515 |
| fVar4 | (register, 0x5100, 4) | ? | — | 741 | 742 | 1 |
| fVar4 | (register, 0x5100, 4) | ? | — | 740 | 742 | 2 |
| fVar4 | (register, 0x5100, 4) | ? | — | 49 | 740 | 691 |
| fVar4 | (register, 0x5100, 4) | ? | — | 740 | 744 | 4 |
| fVar4 | (register, 0x5100, 4) | ? | — | 693 | 741 | 48 |
| iVar2 | (register, 0x4000, 4) | ? | — | 259 | 265 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 70 | 76 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 93 | 99 | 6 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 171 | 179 | 8 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 107 | 893 | 786 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 193 | 897 | 704 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 213 | 906 | 693 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 30 | 783 | 753 |
| iPriority | (register, 0x4010, 4) | ? | — | 39 | 119 | 80 |
| this | (register, 0x4000, 8) | ? | — | 882 | 915 | 33 |
| pPed | (register, 0x4008, 8) | ? | — | 903 | 905 | 2 |
| pEvent | (register, 0x4018, 8) | ? | — | 61 | 888 | 827 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iPriority | int | 1 |
| this | CTaskSimplePlayHandSignalAnim * | 1 |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar4 | (register, 0x5100, 4) | 0x6d76b8 | STORE@0x6d76f8, FLOAT_NEG@0x6d76e8 |
| fVar4 | (register, 0x5100, 4) | 0x6d766c | MULTIEQUAL@0x6d76b8, MULTIEQUAL@0x6d76b8, MULTIEQUAL@0x6d76b8 |
| fVar4 | (register, 0x5100, 4) | 0x6d7668 | MULTIEQUAL@0x6d766c, MULTIEQUAL@0x6d76b8 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 62

## Decompiler AST

Nodes: 299 | Edges: 298

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d75f4 | — |
| block_1 | BlockNode | B1 | 0x6d763c | — |
| block_2 | BlockNode | B2 | 0x6d7644 | — |
| block_3 | BlockNode | B3 | 0x6d7648 | — |
| block_4 | BlockNode | B4 | 0x6d7710 | — |
| block_5 | BlockNode | B5 | 0x6d7660 | — |
| block_6 | BlockNode | B6 | 0x6d7624 | — |
| block_7 | BlockNode | B7 | 0x6d7668 | — |
| block_8 | BlockNode | B8 | 0x6d766c | — |
| block_9 | BlockNode | B9 | 0x6d7684 | — |
| block_10 | BlockNode | B10 | 0x6d768c | — |
| block_11 | BlockNode | B11 | 0x6d76a0 | — |
| block_12 | BlockNode | B12 | 0x6d76a8 | — |
| block_13 | BlockNode | B13 | 0x6d76b8 | — |
| block_14 | BlockNode | B14 | 0x6d76c0 | — |
| block_15 | BlockNode | B15 | 0x6d76d4 | — |
| block_16 | BlockNode | B16 | 0x6d76f8 | — |
| block_17 | BlockNode | B17 | 0x6d76e0 | — |
| block_18 | BlockNode | B18 | 0x6d76fc | — |
| block_19 | BlockNode | B19 | 0x6d7708 | — |
| block_20 | BlockNode | B20 | 0x6d7718 | — |
| block_21 | BlockNode | B21 | 0x6d7720 | — |
| block_22 | BlockNode | B22 | 0x6d7740 | — |
| block_23 | BlockNode | B23 | 0x6d7710 | — |
| stmt_0 | StmtNode | load | 0x6d760c | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d760c | 1 |
| expr_3 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d760c | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000058, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d7618 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x6d7620 | 4 |
| expr_9 | ExprNode | None (ram, 0x6d763c, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d7628 | 5 |
| expr_11 | ExprNode | (register, 0x5100, 4) (const, 0xc47a0000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d7630 | 6 |
| expr_13 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a100, 1), (const, 0xfb, 1) | — | — |
| stmt_14 | StmtNode | store | 0x6d7634 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d7634 | 8 |
| expr_17 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d7634 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000068, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x6d7638 | 10 |
| expr_21 | ExprNode | None (ram, 0x6d7668, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d763c | 11 |
| expr_23 | ExprNode | (register, 0x5100, 4) (const, 0xc0800000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d7640 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x6d7640 | 13 |
| expr_27 | ExprNode | None (ram, 0x6d7668, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d7644 | 14 |
| expr_29 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000042, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x6d7644 | 15 |
| expr_31 | ExprNode | None (ram, 0x6d7668, 1), (unique, 0x30c00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d7644 | 16 |
| expr_33 | ExprNode | (unique, 0x10000041, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d7644 | 17 |
| expr_35 | ExprNode | (unique, 0x10000042, 1) (unique, 0x10000041, 1), (const, 0x1, 1) | — | — |
| stmt_36 | StmtNode | load | 0x6d7648 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000078, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d7648 | 19 |
| expr_39 | ExprNode | (unique, 0x10000078, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | load | 0x6d7650 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d7650 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | call | 0x6d7654 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d7658 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x20, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x6d765c | 24 |
| expr_49 | ExprNode | None (ram, 0x6d7710, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d7660 | 25 |
| expr_51 | ExprNode | (register, 0x5100, 4) (const, 0xc0800000, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x6d7664 | 26 |
| expr_53 | ExprNode | None (ram, 0x6d766c, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d7668 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x6d7668 | 28 |
| expr_57 | ExprNode | None (ram, 0x6d76b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x6d7668 | 29 |
| expr_59 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4), (register... | — | — |
| stmt_60 | StmtNode | load | 0x6d766c | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000080, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d766c | 31 |
| expr_63 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6d766c | 32 |
| expr_65 | ExprNode | (unique, 0x10000080, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | load | 0x6d7674 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6d7674 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | call | 0x6d7678 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6d767c | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x20, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x6d7680 | 37 |
| expr_75 | ExprNode | None (ram, 0x6d76b8, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | load | 0x6d7684 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100001f9, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6d7684 | 39 |
| expr_79 | ExprNode | (unique, 0x10000088, 8) (register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6d7684 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000088, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6d7684 | 41 |
| expr_83 | ExprNode | (unique, 0x100001f9, 8) (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6d7688 | 42 |
| expr_85 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x6d7688 | 43 |
| expr_87 | ExprNode | None (ram, 0x6d76b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_88 | StmtNode | load | 0x6d768c | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6d7690 | 45 |
| expr_91 | ExprNode | (unique, 0x10000201, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_92 | StmtNode | load | 0x6d7690 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6d7690 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000201, 8) | — | — |
| stmt_96 | StmtNode | call | 0x6d7694 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6d7698 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x191, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x6d769c | 50 |
| expr_101 | ExprNode | None (ram, 0x6d76b8, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | load | 0x6d76a0 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6d76a0 | 52 |
| expr_105 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6d76a0 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000098, 8), (const, 0x10, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6d76a4 | 54 |
| expr_109 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x6d76a4 | 55 |
| expr_111 | ExprNode | None (ram, 0x6d76fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_112 | StmtNode | load | 0x6d76a8 | 56 |
| expr_113 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6d76a8 | 57 |
| expr_115 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6d76ac | 58 |
| expr_117 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x4, 2) | — | — |
| stmt_118 | StmtNode | store | 0x6d76b0 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x6d76b0 | 60 |
| expr_121 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x6d76b4 | 61 |
| expr_123 | ExprNode | None (ram, 0x6d76fc, 1) | — | — |
| stmt_124 | StmtNode | load | 0x6d76b8 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6d76b8 | 63 |
| expr_127 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4), (register... | — | — |
| stmt_128 | StmtNode | assignment | 0x6d76b8 | 64 |
| expr_129 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6d76b8 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b8, 8), (const, 0x10, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6d76bc | 66 |
| expr_133 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x6d76bc | 67 |
| expr_135 | ExprNode | None (ram, 0x6d76fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_136 | StmtNode | load | 0x6d76c0 | 68 |
| expr_137 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6d76c0 | 69 |
| expr_139 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6d76c4 | 70 |
| expr_141 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x4, 2) | — | — |
| stmt_142 | StmtNode | store | 0x6d76c8 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_144 | StmtNode | assignment | 0x6d76c8 | 72 |
| expr_145 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_146 | StmtNode | load | 0x6d76cc | 73 |
| expr_147 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6d76cc | 74 |
| expr_149 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6d76cc | 75 |
| expr_151 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d8, 8), (const, 0x18, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6d76d0 | 76 |
| expr_153 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000044, 1), (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | branch | 0x6d76d0 | 77 |
| expr_155 | ExprNode | None (ram, 0x6d76fc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x6d76d0 | 78 |
| expr_157 | ExprNode | (unique, 0x10000043, 1) (unique, 0x10000209, 1), (const, 0x2, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6d76d0 | 79 |
| expr_159 | ExprNode | (unique, 0x10000044, 1) (unique, 0x10000043, 1), (const, 0x1, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x6d76d0 | 80 |
| expr_161 | ExprNode | (unique, 0x10000209, 1) (unique, 0x4a100, 1) | — | — |
| stmt_162 | StmtNode | load | 0x6d76d4 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6d76d4 | 82 |
| expr_165 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6d76d4 | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e8, 8), (const, 0x10, 8) | — | — |
| stmt_168 | StmtNode | load | 0x6d76d8 | 84 |
| expr_169 | ExprNode | (unique, 0x100001f7, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6d76d8 | 85 |
| expr_171 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6d76d8 | 86 |
| expr_173 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100001f7, 2), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6d76dc | 87 |
| expr_175 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000046, 1), (const, 0x0, 1) | — | — |
| stmt_176 | StmtNode | branch | 0x6d76dc | 88 |
| expr_177 | ExprNode | None (ram, 0x6d76f8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x6d76dc | 89 |
| expr_179 | ExprNode | (unique, 0x10000045, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6d76dc | 90 |
| expr_181 | ExprNode | (unique, 0x10000046, 1) (unique, 0x10000045, 1), (const, 0x1, 1) | — | — |
| stmt_182 | StmtNode | load | 0x6d76e0 | 91 |
| expr_183 | ExprNode | (unique, 0x1000020a, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6d76e0 | 92 |
| expr_185 | ExprNode | (unique, 0x10000100, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6d76e0 | 93 |
| expr_187 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x10000100, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6d76e0 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b2, 8), (const, 0x20, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6d76e0 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 8) (unique, 0x1000020a, 8) | — | — |
| stmt_192 | StmtNode | load | 0x6d76e4 | 96 |
| expr_193 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6d76e4 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x630, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6d76e8 | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4) | — | — |
| stmt_198 | StmtNode | call | 0x6d76f0 | 99 |
| expr_199 | ExprNode | None (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (const,... | — | — |
| stmt_200 | StmtNode | branch | 0x6d76f4 | 100 |
| expr_201 | ExprNode | None (ram, 0x6d76fc, 1) | — | — |
| stmt_202 | StmtNode | store | 0x6d76f8 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6d76f8 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6d76fc | 103 |
| expr_207 | ExprNode | (unique, 0x78c00, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6d7700 | 104 |
| expr_209 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x78c00, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x6d7704 | 105 |
| expr_211 | ExprNode | None (ram, 0x6d7718, 1), (register, 0x105, 1) | — | — |
| stmt_212 | StmtNode | load | 0x6d7708 | 106 |
| expr_213 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6d7708 | 107 |
| expr_215 | ExprNode | (unique, 0x10000120, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6d7708 | 108 |
| expr_217 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000120, 8), (const, 0x18, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6d770c | 109 |
| expr_219 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000048, 1), (const, 0x0, 1) | — | — |
| stmt_220 | StmtNode | branch | 0x6d770c | 110 |
| expr_221 | ExprNode | None (ram, 0x6d7718, 1), (unique, 0x30c00, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x6d770c | 111 |
| expr_223 | ExprNode | (unique, 0x10000047, 1) (unique, 0x10000212, 1), (const, 0x2, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6d770c | 112 |
| expr_225 | ExprNode | (unique, 0x10000048, 1) (unique, 0x10000047, 1), (const, 0x1, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x6d770c | 113 |
| expr_227 | ExprNode | (unique, 0x10000212, 1) (unique, 0x4a100, 1) | — | — |
| stmt_228 | StmtNode | load | 0x6d7718 | 114 |
| expr_229 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6d7718 | 115 |
| expr_231 | ExprNode | (unique, 0x10000130, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6d7718 | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000130, 8), (const, 0x10, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6d771c | 117 |
| expr_235 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x6d771c | 118 |
| expr_237 | ExprNode | None (ram, 0x6d7740, 1), (unique, 0x31600, 1) | — | — |
| stmt_238 | StmtNode | call | 0x6d772c | 119 |
| expr_239 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000050, 8), (con... | — | — |
| stmt_240 | StmtNode | assignment | 0x6d772c | 120 |
| expr_241 | ExprNode | (unique, 0x10000050, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_242 | StmtNode | load | 0x6d7730 | 121 |
| expr_243 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6d7730 | 122 |
| expr_245 | ExprNode | (unique, 0x10000140, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6d7730 | 123 |
| expr_247 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000140, 8), (const, 0x18, 8) | — | — |
| stmt_248 | StmtNode | store | 0x6d7734 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6d7734 | 125 |
| expr_251 | ExprNode | (unique, 0x10000150, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6d7734 | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000150, 8), (const, 0x10, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6d7738 | 127 |
| expr_255 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_256 | StmtNode | store | 0x6d773c | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x6d773c | 129 |
| expr_259 | ExprNode | (unique, 0x10000160, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6d773c | 130 |
| expr_261 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000160, 8), (const, 0x18, 8) | — | — |
| stmt_262 | StmtNode | return | 0x6d7754 | 131 |
| expr_263 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x6d7754 | 132 |
| expr_265 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x6d7754 | 133 |
| expr_267 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_268 | StmtNode | return | 0x6d7754 | 134 |
| expr_269 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x6d7754 | 135 |
| expr_271 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_272 | StmtNode | return | 0x6d7754 | 136 |
| expr_273 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d760c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6d760c | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6d760c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000058, 8), (const, 0x18, 8) | inferred |
| 3 | 0x6d7618 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 4 | 0x6d7620 | if ((register, 0x108, 1)) goto (ram, 0x6d763c, 1) |  | (ram, 0x6d763c, 1), (register, 0x108, 1) | inferred |
| 5 | 0x6d7628 | (register, 0x5100, 4) = copy((const, 0xc47a0000, 4)) | (register, 0x5100, 4) | (const, 0xc47a0000, 4) | inferred |
| 6 | 0x6d7630 | (unique, 0x74700, 1) = int_and((unique, 0x4a100, 1), (const, 0xfb, 1)) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (const, 0xfb, 1) | inferred |
| 7 | 0x6d7634 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 8 | 0x6d7634 | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6d7634 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000068, 8), (const, 0x18, 8) | inferred |
| 10 | 0x6d7638 | branch((ram, 0x6d7668, 1)) |  | (ram, 0x6d7668, 1) | inferred |
| 11 | 0x6d763c | (register, 0x5100, 4) = copy((const, 0xc0800000, 4)) | (register, 0x5100, 4) | (const, 0xc0800000, 4) | inferred |
| 12 | 0x6d7640 | (unique, 0x31600, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6d7640 | if ((unique, 0x31600, 1)) goto (ram, 0x6d7668, 1) |  | (ram, 0x6d7668, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x6d7644 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000042, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000042, 1), (const, 0x0, 1) | inferred |
| 15 | 0x6d7644 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d7668, 1) |  | (ram, 0x6d7668, 1), (unique, 0x30c00, 1) | inferred |
| 16 | 0x6d7644 | (unique, 0x10000041, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000041, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 17 | 0x6d7644 | (unique, 0x10000042, 1) = int_and((unique, 0x10000041, 1), (const, 0x1, 1)) | (unique, 0x10000042, 1) | (unique, 0x10000041, 1), (const, 0x1, 1) | inferred |
| 18 | 0x6d7648 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000078, 8) | exact |
| 19 | 0x6d7648 | (unique, 0x10000078, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6d7650 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x6d7650 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 22 | 0x6d7654 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 23 | 0x6d7658 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x20, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x20, 4) | inferred |
| 24 | 0x6d765c | if ((register, 0x108, 1)) goto (ram, 0x6d7710, 1) |  | (ram, 0x6d7710, 1), (register, 0x108, 1) | inferred |
| 25 | 0x6d7660 | (register, 0x5100, 4) = copy((const, 0xc0800000, 4)) | (register, 0x5100, 4) | (const, 0xc0800000, 4) | inferred |
| 26 | 0x6d7664 | branch((ram, 0x6d766c, 1)) |  | (ram, 0x6d766c, 1) | inferred |
| 27 | 0x6d7668 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6d7668 | if ((unique, 0x31600, 1)) goto (ram, 0x6d76b8, 1) |  | (ram, 0x6d76b8, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x6d7668 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 30 | 0x6d766c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000080, 8) | exact |
| 31 | 0x6d766c | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 32 | 0x6d766c | (unique, 0x10000080, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6d7674 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x6d7674 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 35 | 0x6d7678 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 36 | 0x6d767c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x20, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x20, 4) | inferred |
| 37 | 0x6d7680 | if ((register, 0x108, 1)) goto (ram, 0x6d76b8, 1) |  | (ram, 0x6d76b8, 1), (register, 0x108, 1) | inferred |
| 38 | 0x6d7684 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100001f9, 8) | exact |
| 39 | 0x6d7684 | (unique, 0x10000088, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000088, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 40 | 0x6d7684 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000088, 8), (const, 0x8, 8) | inferred |
| 41 | 0x6d7684 | (unique, 0x100001f9, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100001f9, 8) | (unique, 0xc200, 8) | inferred |
| 42 | 0x6d7688 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6d7688 | if ((unique, 0x31600, 1)) goto (ram, 0x6d76b8, 1) |  | (ram, 0x6d76b8, 1), (unique, 0x31600, 1) | inferred |
| 44 | 0x6d768c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 45 | 0x6d7690 | (unique, 0x10000201, 8) = (register, 0x4040, 8) + (const, 0x28, 8) | (unique, 0x10000201, 8) | (register, 0x4040, 8), (const, 0x28, 8) | exact |
| 46 | 0x6d7690 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x6d7690 | (unique, 0xc200, 8) = cast((unique, 0x10000201, 8)) | (unique, 0xc200, 8) | (unique, 0x10000201, 8) | inferred |
| 48 | 0x6d7694 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 49 | 0x6d7698 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x191, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x191, 4) | inferred |
| 50 | 0x6d769c | if ((register, 0x108, 1)) goto (ram, 0x6d76b8, 1) |  | (ram, 0x6d76b8, 1), (register, 0x108, 1) | inferred |
| 51 | 0x6d76a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x6d76a0 | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6d76a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000098, 8), (const, 0x10, 8) | inferred |
| 54 | 0x6d76a4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 55 | 0x6d76a4 | if ((unique, 0x31600, 1)) goto (ram, 0x6d76fc, 1) |  | (ram, 0x6d76fc, 1), (unique, 0x31600, 1) | inferred |
| 56 | 0x6d76a8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 57 | 0x6d76a8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 58 | 0x6d76ac | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x4, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x4, 2) | inferred |
| 59 | 0x6d76b0 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 60 | 0x6d76b0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 61 | 0x6d76b4 | branch((ram, 0x6d76fc, 1)) |  | (ram, 0x6d76fc, 1) | inferred |
| 62 | 0x6d76b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x6d76b8 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)... | inferred |
| 64 | 0x6d76b8 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6d76b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b8, 8), (const, 0x10, 8) | inferred |
| 66 | 0x6d76bc | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6d76bc | if ((unique, 0x31600, 1)) goto (ram, 0x6d76fc, 1) |  | (ram, 0x6d76fc, 1), (unique, 0x31600, 1) | inferred |
| 68 | 0x6d76c0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 69 | 0x6d76c0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 70 | 0x6d76c4 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x4, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x4, 2) | inferred |
| 71 | 0x6d76c8 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 72 | 0x6d76c8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 73 | 0x6d76cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 74 | 0x6d76cc | (unique, 0x100000d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x6d76cc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d8, 8), (const, 0x18, 8) | inferred |
| 76 | 0x6d76d0 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000044, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000044, 1), (const, 0x0, 1) | inferred |
| 77 | 0x6d76d0 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d76fc, 1) |  | (ram, 0x6d76fc, 1), (unique, 0x30c00, 1) | inferred |
| 78 | 0x6d76d0 | (unique, 0x10000043, 1) = int_right((unique, 0x10000209, 1), (const, 0x2, 4)) | (unique, 0x10000043, 1) | (unique, 0x10000209, 1), (const, 0x2, 4) | inferred |
| 79 | 0x6d76d0 | (unique, 0x10000044, 1) = int_and((unique, 0x10000043, 1), (const, 0x1, 1)) | (unique, 0x10000044, 1) | (unique, 0x10000043, 1), (const, 0x1, 1) | inferred |
| 80 | 0x6d76d0 | (unique, 0x10000209, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000209, 1) | (unique, 0x4a100, 1) | inferred |
| 81 | 0x6d76d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x6d76d4 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 83 | 0x6d76d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e8, 8), (const, 0x10, 8) | inferred |
| 84 | 0x6d76d8 | (unique, 0x100001f7, 2) = *((const, 0x1b1, 4)) | (unique, 0x100001f7, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 85 | 0x6d76d8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 86 | 0x6d76d8 | (unique, 0x4a100, 1) = subpiece((unique, 0x100001f7, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100001f7, 2), (const, 0x0, 4) | inferred |
| 87 | 0x6d76dc | (unique, 0x30c00, 1) = int_equal((unique, 0x10000046, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000046, 1), (const, 0x0, 1) | inferred |
| 88 | 0x6d76dc | if ((unique, 0x30c00, 1)) goto (ram, 0x6d76f8, 1) |  | (ram, 0x6d76f8, 1), (unique, 0x30c00, 1) | inferred |
| 89 | 0x6d76dc | (unique, 0x10000045, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x10000045, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 90 | 0x6d76dc | (unique, 0x10000046, 1) = int_and((unique, 0x10000045, 1), (const, 0x1, 1)) | (unique, 0x10000046, 1) | (unique, 0x10000045, 1), (const, 0x1, 1) | inferred |
| 91 | 0x6d76e0 | (unique, 0x1000020a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000020a, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 92 | 0x6d76e0 | (unique, 0x10000100, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 93 | 0x6d76e0 | (unique, 0x100001b2, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x0, 8)) | (unique, 0x100001b2, 8) | (unique, 0x10000100, 8), (const, 0x0, 8) | inferred |
| 94 | 0x6d76e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001b2, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b2, 8), (const, 0x20, 8) | inferred |
| 95 | 0x6d76e0 | (register, 0x4000, 8) = cast((unique, 0x1000020a, 8)) | (register, 0x4000, 8) | (unique, 0x1000020a, 8) | inferred |
| 96 | 0x6d76e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 97 | 0x6d76e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x630, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x630, 8) | inferred |
| 98 | 0x6d76e8 | (register, 0x5000, 4) = float_neg((register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4) | inferred |
| 99 | 0x6d76f0 | (ram, 0x327a90, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (const, 0x3, 4), (register, 0x5000, 4)) |  | (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (c... | inferred |
| 100 | 0x6d76f4 | branch((ram, 0x6d76fc, 1)) |  | (ram, 0x6d76fc, 1) | inferred |
| 101 | 0x6d76f8 | *((unique, 0xc000, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4) | exact |
| 102 | 0x6d76f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 103 | 0x6d76fc | (unique, 0x78c00, 4) = (register, 0x4010, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4010, 4), (const, 0x1, 4) | exact |
| 104 | 0x6d7700 | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 105 | 0x6d7704 | if ((register, 0x105, 1)) goto (ram, 0x6d7718, 1) |  | (ram, 0x6d7718, 1), (register, 0x105, 1) | inferred |
| 106 | 0x6d7708 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 107 | 0x6d7708 | (unique, 0x10000120, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 108 | 0x6d7708 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000120, 8), (const, 0x18, 8) | inferred |
| 109 | 0x6d770c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000048, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000048, 1), (const, 0x0, 1) | inferred |
| 110 | 0x6d770c | if ((unique, 0x30c00, 1)) goto (ram, 0x6d7718, 1) |  | (ram, 0x6d7718, 1), (unique, 0x30c00, 1) | inferred |
| 111 | 0x6d770c | (unique, 0x10000047, 1) = int_right((unique, 0x10000212, 1), (const, 0x2, 4)) | (unique, 0x10000047, 1) | (unique, 0x10000212, 1), (const, 0x2, 4) | inferred |
| 112 | 0x6d770c | (unique, 0x10000048, 1) = int_and((unique, 0x10000047, 1), (const, 0x1, 1)) | (unique, 0x10000048, 1) | (unique, 0x10000047, 1), (const, 0x1, 1) | inferred |
| 113 | 0x6d770c | (unique, 0x10000212, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000212, 1) | (unique, 0x4a100, 1) | inferred |
| 114 | 0x6d7718 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 115 | 0x6d7718 | (unique, 0x10000130, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 116 | 0x6d7718 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000130, 8), (const, 0x10, 8) | inferred |
| 117 | 0x6d771c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 118 | 0x6d771c | if ((unique, 0x31600, 1)) goto (ram, 0x6d7740, 1) |  | (ram, 0x6d7740, 1), (unique, 0x31600, 1) | inferred |
| 119 | 0x6d772c | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x10000050, 8), (const, 0x0, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000050, 8),... | inferred |
| 120 | 0x6d772c | (unique, 0x10000050, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x10000050, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 121 | 0x6d7730 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 122 | 0x6d7730 | (unique, 0x10000140, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 123 | 0x6d7730 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000140, 8), (const, 0x18, 8) | inferred |
| 124 | 0x6d7734 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 125 | 0x6d7734 | (unique, 0x10000150, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 126 | 0x6d7734 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000150, 8), (const, 0x10, 8) | inferred |
| 127 | 0x6d7738 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 128 | 0x6d773c | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 129 | 0x6d773c | (unique, 0x10000160, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000160, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 130 | 0x6d773c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000160, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000160, 8), (const, 0x18, 8) | inferred |
| 131 | 0x6d7754 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 132 | 0x6d7754 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 133 | 0x6d7754 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 134 | 0x6d7754 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 135 | 0x6d7754 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 136 | 0x6d7754 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x6d75f4\n0x6d8844"]
    BB1["Block 1\n0x6d763c\n0x6d7640"]
    BB2["Block 2\n0x6d7644\n0x6d7644"]
    BB3["Block 3\n0x6d7648\n0x6d765c"]
    BB4["Block 4\n0x6d7710\n0x6d7754"]
    BB5["Block 5\n0x6d7660\n0x6d7664"]
    BB6["Block 6\n0x6d7624\n0x6d7638"]
    BB7["Block 7\n0x6d7668\n0x6d7668"]
    BB8["Block 8\n0x6d766c\n0x6d7680"]
    BB9["Block 9\n0x6d7684\n0x6d7688"]
    BB10["Block 10\n0x6d768c\n0x6d769c"]
    BB11["Block 11\n0x6d76a0\n0x6d76a4"]
    BB12["Block 12\n0x6d76a8\n0x6d76b4"]
    BB13["Block 13\n0x6d76b8\n0x6d76bc"]
    BB14["Block 14\n0x6d76c0\n0x6d76d0"]
    BB15["Block 15\n0x6d76d4\n0x6d76dc"]
    BB16["Block 16\n0x6d76f8\n0x6d76f8"]
    BB17["Block 17\n0x6d76e0\n0x6d76f4"]
    BB18["Block 18\n0x6d76fc\n0x6d7704"]
    BB19["Block 19\n0x6d7708\n0x6d770c"]
    BB20["Block 20\n0x6d7718\n0x6d771c"]
    BB21["Block 21\n0x6d7720\n0x6d773c"]
    BB22["Block 22\n0x6d7740\n0x6d7754"]
    BB23["Block 23\n0x6d7710\n0x6d7754"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB23
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB18
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB18
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB23
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d75f4 | 0x6d8844 | 0 | 2 |
| 1 | 0x6d763c | 0x6d7640 | 1 | 2 |
| 2 | 0x6d7644 | 0x6d7644 | 1 | 2 |
| 3 | 0x6d7648 | 0x6d765c | 1 | 2 |
| 4 | 0x6d7710 | 0x6d7754 | 1 | 0 |
| 5 | 0x6d7660 | 0x6d7664 | 1 | 1 |
| 6 | 0x6d7624 | 0x6d7638 | 1 | 1 |
| 7 | 0x6d7668 | 0x6d7668 | 3 | 2 |
| 8 | 0x6d766c | 0x6d7680 | 2 | 2 |
| 9 | 0x6d7684 | 0x6d7688 | 1 | 2 |
| 10 | 0x6d768c | 0x6d769c | 1 | 2 |
| 11 | 0x6d76a0 | 0x6d76a4 | 1 | 2 |
| 12 | 0x6d76a8 | 0x6d76b4 | 1 | 1 |
| 13 | 0x6d76b8 | 0x6d76bc | 4 | 2 |
| 14 | 0x6d76c0 | 0x6d76d0 | 1 | 2 |
| 15 | 0x6d76d4 | 0x6d76dc | 1 | 2 |
| 16 | 0x6d76f8 | 0x6d76f8 | 1 | 1 |
| 17 | 0x6d76e0 | 0x6d76f4 | 1 | 1 |
| 18 | 0x6d76fc | 0x6d7704 | 6 | 2 |
| 19 | 0x6d7708 | 0x6d770c | 1 | 2 |
| 20 | 0x6d7718 | 0x6d771c | 2 | 2 |
| 21 | 0x6d7720 | 0x6d773c | 1 | 1 |
| 22 | 0x6d7740 | 0x6d7754 | 2 | 0 |
| 23 | 0x6d7710 | 0x6d7754 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d8844\n0x6d8847"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d8844 | 0x6d8847 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 5 |
| 0 | 6 |
| 0 | 7 |
| 0 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 0 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 0 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 0 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iPriority | int |
| parameter | this | CTaskSimplePlayHandSignalAnim * |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MakeAbortable["MakeAbortable"]
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    BlendAnimation_callee["BlendAnimation"]
    MakeAbortable -->|"call"| BlendAnimation_callee
    SetFinishCallback_callee["SetFinishCallback"]
    MakeAbortable -->|"call"| SetFinishCallback_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6d7654` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6d7678` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6d7694` | Yes | No |  |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x6d76f0` | No | Yes | BlendAnimation |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x6d772c` | No | Yes | SetFinishCallback |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87eb40` | — | — | INDIRECTION | No | Yes |
| `0x8ea5c0` | — | — | DATA | No | Yes |
| `0x933760` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x6d75f4` | CTaskSimpleAnim::MakeAbortable | CTaskSimplePlayHandSignalAnim::MakeAbortable | CTaskSimplePlayHandSignalAnim | UNCONDITIONAL_JUMP | No | Yes |

## Class Context: `CTaskSimplePlayHandSignalAnim`

```mermaid
classDiagram
    class CTaskSimplePlayHandSignalAnim {
        CTaskSimpleAnim super_CTaskSimpleAnim
        AnimationId m_animId
        float m_fBlendDelta
        bool m_useFatHands
        undefined ?
        CreateTask()
        CTaskSimplePlayHandSignalAnim()
        CreateTask()
        CTaskSimplePlayHandSignalAnim()
        virtual ~CTaskSimplePlayHandSignalAnim()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933718`
