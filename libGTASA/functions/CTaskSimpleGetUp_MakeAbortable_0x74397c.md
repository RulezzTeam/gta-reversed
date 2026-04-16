# Function: `MakeAbortable`

> **Qualified Name:** `CTaskSimpleGetUp::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74397c` |
| **Signature** | `bool MakeAbortable(CTaskSimpleGetUp * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleGetUp` |
| **Class** | `CTaskSimpleGetUp` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 95 |
| **Body Range** | `0x74397c` .. `0x743af7` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:79
DWARF DIE: ff3381
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskSimpleGetUp * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74397c
 * Qualified namespace: CTaskSimpleGetUp
 * Class / struct (namespace): CTaskSimpleGetUp
 * Signature: bool MakeAbortable(CTaskSimpleGetUp * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * TYPE: int | int
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 * TYPE: CTaskSimpleGetUp * | CTaskSimpleGetUp
 * TYPE: CEvent * | CEvent
 * TYPE: undefined1 * | undefined1
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskJumpFall.cpp:79
   DWARF DIE: ff3381
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskSimpleGetUp * this, CPed * pPed, int iPriority,
   CEvent * pEvent) */

bool __thiscall
CTaskSimpleGetUp::MakeAbortable(CTaskSimpleGetUp *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  undefined1 *puVar1;
  bool bVar2;
  int iVar3;
  CAnimBlendAssociation *this_00;
  
  if (iPriority != 1) {
    if (iPriority != 2) {
      return false;
    }
    if (this->m_pAnim != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
      this->m_pAnim->m_fBlendDelta = -1000.0;
    }
    goto LAB_00743acc;
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: bool bInvalidDamage@[???]
                       Unresolved local var: bool bKillDamage@[???] */
  if (pEvent == (CEvent *)0x0) {
    bVar2 = false;
    this_00 = this->m_pAnim;
joined_r0x00743a00:
    if (this_00 != (CAnimBlendAssociation *)0x0) {
      CAnimBlendAssociation::SetFinishCallback
                (this_00,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
      this->m_pAnim = (CAnimBlendAssociation *)0x0;
      puVar1 = &(pPed->m_nPedFlags).field_0x8;
      this->m_bHasPedGotUp = true;
      this->m_bIsFinished = true;
      *(ulong *)puVar1 = *(ulong *)puVar1 & 0xfffffff7ffffffff;
      return true;
    }
  }
  else {
    iVar3 = (*pEvent->_vptr_CEvent[2])(pEvent);
    if (iVar3 != 9) {
      iVar3 = (*pEvent->_vptr_CEvent[3])(pEvent);
      if (iVar3 < 0x3d) {
        return false;
      }
LAB_00743a84:
      bVar2 = false;
      this_00 = this->m_pAnim;
      goto joined_r0x00743a00;
    }
                    /* Begin: inline bool HasKilledPed(CEventDamage * this) */
    if (((char)pEvent[4].m_iAccumulatedTime != '\0') && (pEvent->field_0xd != '\0')) {
      bVar2 = true;
      this_00 = this->m_pAnim;
      goto joined_r0x00743a00;
    }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
    bVar2 = false;
    if ((float)(CTimer::m_snTimeInMilliseconds - *(int *)&pEvent[2]._vptr_CEvent) <=
        (float)(uint)(int)((CTimer::ms_fTimeStep / 50.0) * 1000.0) * 3.0) goto LAB_00743a84;
  }
  if ((this->m_bHasPedGotUp == false) && (!bVar2)) {
    return false;
  }
LAB_00743acc:
  puVar1 = &(pPed->m_nPedFlags).field_0x8;
  *(ulong *)puVar1 = *(ulong *)puVar1 & 0xfffffff7ffffffff;
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x743994` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 1 | `0x74399c` | **CBRANCH** | `` | `(ram, 0x7439bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7439a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 3 | `0x7439a4` | **CBRANCH** | `` | `(ram, 0x743ae4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7439a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x7439a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7439ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x7439ac` | **CBRANCH** | `` | `(ram, 0x743acc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7439b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 9 | `0x7439b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7439b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7439b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7439b8` | **BRANCH** | `` | `(ram, 0x743acc, 1)` | Unconditional jump to target address |
| 13 | `0x7439bc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14 | `0x7439bc` | **CBRANCH** | `` | `(ram, 0x7439f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7439c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000059, 8)` | Load value from memory address |
| 16 | `0x7439c0` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7439c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x7439c8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x7439cc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 20 | `0x7439cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7439cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7439d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 23 | `0x7439d4` | **CBRANCH** | `` | `(ram, 0x743a08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x7439d8` | **LOAD** | `(unique, 0x1000012b, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 25 | `0x7439d8` | **PTRADD** | `(unique, 0x10000061, 8)` | `(register, 0x4018, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x7439d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000061, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7439d8` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000012b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 28 | `0x7439dc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 29 | `0x7439dc` | **CBRANCH** | `` | `(ram, 0x743a2c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 30 | `0x7439e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 31 | `0x7439e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4018, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7439e4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 33 | `0x7439e4` | **CBRANCH** | `` | `(ram, 0x743a2c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 34 | `0x7439e8` | **COPY** | `(unique, 0x10000040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 35 | `0x7439ec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x7439ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7439f8` | **COPY** | `(unique, 0x1000003d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 38 | `0x7439fc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x7439fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x743a00` | **INT_NOTEQUAL** | `(unique, 0x1000011d, 1)` | `(unique, 0x10000115, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 41 | `0x743a00` | **CBRANCH** | `` | `(ram, 0x743a8c, 1), (unique, 0x1000011d, 1)` | Conditional branch based on boolean condition |
| 42 | `0x743a00` | **MULTIEQUAL** | `(unique, 0x10000115, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x743a00` | **MULTIEQUAL** | `(unique, 0x1000011e, 1)` | `(unique, 0x1000003d, 1), (unique, 0x1000003e, 1), (unique, 0x10000040...` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x743a00` | **MULTIEQUAL** | `(unique, 0x1000011f, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x743a00` | **MULTIEQUAL** | `(unique, 0x10000123, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x743a08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000089, 8)` | Load value from memory address |
| 47 | `0x743a08` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x743a10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x743a10` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x743a14` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 51 | `0x743a14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x743a14` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x743a24` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4000, 4), (const, 0x3d, 4)` | Signed integer less-than (<) |
| 54 | `0x743a24` | **CBRANCH** | `` | `(ram, 0x743a84, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 55 | `0x743a38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000013f, 8)` | Load value from memory address |
| 56 | `0x743a38` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x743a38` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x743a38` | **CAST** | `(unique, 0x1000013f, 8)` | `(unique, 0x10000099, 8)` | Type cast without changing bit representation |
| 59 | `0x743a58` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 60 | `0x743a5c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 61 | `0x743a60` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 62 | `0x743a60` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 63 | `0x743a64` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 64 | `0x743a68` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 65 | `0x743a6c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x10000147, 4)` | Zero-extend integer to a larger bit-width |
| 66 | `0x743a6c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 67 | `0x743a6c` | **CAST** | `(unique, 0x10000147, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 68 | `0x743a74` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 69 | `0x743a78` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 70 | `0x743a7c` | **COPY** | `(unique, 0x1000003f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 71 | `0x743a80` | **CBRANCH** | `` | `(ram, 0x743ac0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 72 | `0x743a84` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x743a84` | **COPY** | `(unique, 0x1000003e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 74 | `0x743a84` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x743a84` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x743a84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x743a98` | **CALL** | `` | `(ram, 0x31b550, 8), (unique, 0x10000115, 8), (unique, 0x10000041, 8),...` | Direct function call |
| 78 | `0x743a98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000123, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x743a98` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x1000011f, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x743a98` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x743aa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 82 | `0x743aa0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x743aa0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x743aa0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x743aa4` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x743aa4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000b1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x743aa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012f, 8), (const, 0x1, 1)` | Store value to memory address |
| 88 | `0x743aa8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x743aa8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x743aa8` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x743aa8` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(register, 0x4000, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x743aa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000137, 8), (const, 0x1, 1)` | Store value to memory address |
| 93 | `0x743aac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000014b, 8)` | Load value from memory address |
| 94 | `0x743aac` | **CAST** | `(unique, 0x1000014b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 95 | `0x743ab4` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xfffffff7ffffffff, 8)` | Bitwise AND |
| 96 | `0x743ab8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000153, 8), (register, 0x4040, 8)` | Store value to memory address |
| 97 | `0x743ab8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x743ab8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x743ab8` | **CAST** | `(unique, 0x10000153, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 100 | `0x743ac0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 101 | `0x743ac0` | **MULTIEQUAL** | `(unique, 0x1000003b, 1)` | `(unique, 0x1000003f, 1), (unique, 0x1000011e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x743ac0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (unique, 0x10000123, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x743ac0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (unique, 0x1000011f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x743ac0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x743ac4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 106 | `0x743ac4` | **CBRANCH** | `` | `(ram, 0x743acc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 107 | `0x743ac8` | **CBRANCH** | `` | `(ram, 0x743ae4, 1), (unique, 0x1000003c, 1)` | Conditional branch based on boolean condition |
| 108 | `0x743ac8` | **BOOL_NEGATE** | `(unique, 0x1000003c, 1)` | `(unique, 0x1000003b, 1)` | Boolean NOT (logical negation) |
| 109 | `0x743acc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x743acc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x743acc` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x743acc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000d1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x743ad0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000015b, 8)` | Load value from memory address |
| 114 | `0x743ad0` | **CAST** | `(unique, 0x1000015b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 115 | `0x743ad8` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfffffff7ffffffff, 8)` | Bitwise AND |
| 116 | `0x743adc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000163, 8), (register, 0x4048, 8)` | Store value to memory address |
| 117 | `0x743adc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x743adc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x743adc` | **CAST** | `(unique, 0x10000163, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 120 | `0x743ae8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 121 | `0x743ae8` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 122 | `0x743af4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 123 | `0x743af4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 124 | `0x743af4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 125 | `0x743af4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 126 | `0x743af4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 127 | `0x743af4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 128 | `0x743af4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 129 | `0x743af4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 130 | `0x743af4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 131 | `0x743af4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 132 | `0x743af4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 133 | `0x743af4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 134 | `0x743af4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 135 | `0x743af4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 136 | `0x743af4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 137 | `0x743af4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 138 | `0x743af4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 139 | `0x743af4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 140 | `0x743af4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 141 | `0x743af4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| FLOAT_DIV | Floating-point division |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALL | Direct function call |
| INT_AND | Bitwise AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iPriority | (register, 0x4010, 4) | ? | — | 29 | 41 | 12 |
| this_00 | (unique, 0x10000115, 8) | ? | — | 139 | 907 | 768 |
| this_00 | (register, 0x4000, 8) | ? | — | 277 | 907 | 630 |
| this_00 | (register, 0x4000, 8) | ? | — | 246 | 907 | 661 |
| this_00 | (register, 0x4000, 8) | ? | — | 123 | 907 | 784 |
| pPed | (register, 0x4008, 8) | ? | — | 890 | 894 | 4 |
| bVar2 | (unique, 0x1000003b, 1) | ? | — | 835 | 836 | 1 |
| bVar2 | (unique, 0x1000003d, 1) | ? | — | 837 | 909 | 72 |
| bVar2 | (unique, 0x1000003e, 1) | ? | — | 838 | 909 | 71 |
| bVar2 | (unique, 0x1000003f, 1) | ? | — | 835 | 839 | 4 |
| bVar2 | (unique, 0x10000040, 1) | ? | — | 840 | 909 | 69 |
| bVar2 | (unique, 0x1000011e, 1) | ? | — | 835 | 909 | 74 |
| this | (register, 0x4000, 8) | ? | — | 877 | 945 | 68 |
| iVar3 | (register, 0x4000, 4) | ? | — | 98 | 104 | 6 |
| iVar3 | (register, 0x4000, 4) | ? | — | 256 | 271 | 15 |
| pEvent | (register, 0x4018, 8) | ? | — | 89 | 886 | 797 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 903 | 950 | 47 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 904 | 952 | 48 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iPriority | int | 1 |
| pPed | CPed * | 1 |
| this | CTaskSimpleGetUp * | 1 |
| pEvent | CEvent * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (unique, 0x10000115, 8) | 0x743a00 | INT_NOTEQUAL@0x743a00, CALL@0x743a98 |
| bVar2 | (unique, 0x1000003b, 1) | 0x743ac0 | BOOL_NEGATE@0x743ac8 |
| bVar2 | (unique, 0x1000011e, 1) | 0x743a00 | MULTIEQUAL@0x743ac0 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 51

## Decompiler AST

Nodes: 306 | Edges: 305

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74397c | — |
| block_1 | BlockNode | B1 | 0x7439a0 | — |
| block_2 | BlockNode | B2 | 0x743ae4 | — |
| block_3 | BlockNode | B3 | 0x7439a8 | — |
| block_4 | BlockNode | B4 | 0x7439b0 | — |
| block_5 | BlockNode | B5 | 0x7439bc | — |
| block_6 | BlockNode | B6 | 0x7439f8 | — |
| block_7 | BlockNode | B7 | 0x7439c0 | — |
| block_8 | BlockNode | B8 | 0x743a08 | — |
| block_9 | BlockNode | B9 | 0x743ae8 | — |
| block_10 | BlockNode | B10 | 0x7439d8 | — |
| block_11 | BlockNode | B11 | 0x7439e0 | — |
| block_12 | BlockNode | B12 | 0x7439e8 | — |
| block_13 | BlockNode | B13 | 0x743a2c | — |
| block_14 | BlockNode | B14 | 0x743a84 | — |
| block_15 | BlockNode | B15 | 0x743a00 | — |
| block_16 | BlockNode | B16 | 0x743a8c | — |
| block_17 | BlockNode | B17 | 0x743ac0 | — |
| block_18 | BlockNode | B18 | 0x743ac8 | — |
| block_19 | BlockNode | B19 | 0x743ae4 | — |
| block_20 | BlockNode | B20 | 0x743acc | — |
| stmt_0 | StmtNode | assignment | 0x743994 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x74399c | 1 |
| expr_3 | ExprNode | None (ram, 0x7439bc, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7439a0 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x7439a4 | 3 |
| expr_7 | ExprNode | None (ram, 0x743ae4, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x7439a8 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7439a8 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7439ac | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x7439ac | 7 |
| expr_15 | ExprNode | None (ram, 0x743acc, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | store | 0x7439b4 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7439b4 | 9 |
| expr_19 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x36, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7439b4 | 10 |
| expr_21 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x36, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7439b4 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x7439b8 | 12 |
| expr_25 | ExprNode | None (ram, 0x743acc, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7439bc | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x7439bc | 14 |
| expr_29 | ExprNode | None (ram, 0x7439f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | load | 0x7439c0 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000059, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7439c0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000059, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | load | 0x7439c8 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7439c8 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | call | 0x7439cc | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7439cc | 20 |
| expr_41 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x62, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7439cc | 21 |
| expr_43 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x62, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7439d0 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x9, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x7439d4 | 23 |
| expr_47 | ExprNode | None (ram, 0x743a08, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | load | 0x7439d8 | 24 |
| expr_49 | ExprNode | (unique, 0x1000012b, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7439d8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000061, 8) (register, 0x4018, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7439d8 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000061, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7439d8 | 27 |
| expr_55 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000012b, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7439dc | 28 |
| expr_57 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x7439dc | 29 |
| expr_59 | ExprNode | None (ram, 0x743a2c, 1), (unique, 0x31500, 1) | — | — |
| stmt_60 | StmtNode | load | 0x7439e0 | 30 |
| expr_61 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7439e0 | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (register, 0x4018, 8), (const, 0xd, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7439e4 | 32 |
| expr_65 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x7439e4 | 33 |
| expr_67 | ExprNode | None (ram, 0x743a2c, 1), (unique, 0x31500, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x7439e8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000040, 1) (const, 0x1, 1) | — | — |
| stmt_70 | StmtNode | load | 0x7439ec | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7439ec | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7439f8 | 37 |
| expr_75 | ExprNode | (unique, 0x1000003d, 1) (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | load | 0x7439fc | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7439fc | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x743a00 | 40 |
| expr_81 | ExprNode | (unique, 0x1000011d, 1) (unique, 0x10000115, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x743a00 | 41 |
| expr_83 | ExprNode | None (ram, 0x743a8c, 1), (unique, 0x1000011d, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x743a00 | 42 |
| expr_85 | ExprNode | (unique, 0x10000115, 8) (register, 0x4000, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_86 | StmtNode | assignment | 0x743a00 | 43 |
| expr_87 | ExprNode | (unique, 0x1000011e, 1) (unique, 0x1000003d, 1), (unique, 0x1000003e, 1), (un... | — | — |
| stmt_88 | StmtNode | assignment | 0x743a00 | 44 |
| expr_89 | ExprNode | (unique, 0x1000011f, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc58... | — | — |
| stmt_90 | StmtNode | assignment | 0x743a00 | 45 |
| expr_91 | ExprNode | (unique, 0x10000123, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc55... | — | — |
| stmt_92 | StmtNode | load | 0x743a08 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000089, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x743a08 | 47 |
| expr_95 | ExprNode | (unique, 0x10000089, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | load | 0x743a10 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x743a10 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | call | 0x743a14 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x743a14 | 51 |
| expr_103 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x100, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x743a14 | 52 |
| expr_105 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x100, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x743a24 | 53 |
| expr_107 | ExprNode | (unique, 0x2200, 1) (register, 0x4000, 4), (const, 0x3d, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x743a24 | 54 |
| expr_109 | ExprNode | None (ram, 0x743a84, 1), (unique, 0x2200, 1) | — | — |
| stmt_110 | StmtNode | load | 0x743a38 | 55 |
| expr_111 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000013f, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x743a38 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (register, 0x4018, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x743a38 | 57 |
| expr_115 | ExprNode | (unique, 0x10000099, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x743a38 | 58 |
| expr_117 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x10000099, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x743a58 | 59 |
| expr_119 | ExprNode | (unique, 0x79a00, 4) (ram, 0xcdc558, 4), (unique, 0x48f00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x743a5c | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (ram, 0xcdc580, 4), (const, 0x42480000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x743a60 | 61 |
| expr_123 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x79a00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x743a60 | 62 |
| expr_125 | ExprNode | (register, 0x5020, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x743a64 | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x743a68 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x743a6c | 65 |
| expr_131 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x10000147, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x743a6c | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x743a6c | 67 |
| expr_135 | ExprNode | (unique, 0x10000147, 4) (register, 0x4040, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x743a74 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40400000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x743a78 | 69 |
| expr_139 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x743a7c | 70 |
| expr_141 | ExprNode | (unique, 0x1000003f, 1) (const, 0x0, 1) | — | — |
| stmt_142 | StmtNode | branch | 0x743a80 | 71 |
| expr_143 | ExprNode | None (ram, 0x743ac0, 1), (register, 0x100, 1) | — | — |
| stmt_144 | StmtNode | load | 0x743a84 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x743a84 | 73 |
| expr_147 | ExprNode | (unique, 0x1000003e, 1) (const, 0x0, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x743a84 | 74 |
| expr_149 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x743a84 | 75 |
| expr_151 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x743a84 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_154 | StmtNode | call | 0x743a98 | 77 |
| expr_155 | ExprNode | None (ram, 0x31b550, 8), (unique, 0x10000115, 8), (unique, 0x10000041, 8), (c... | — | — |
| stmt_156 | StmtNode | assignment | 0x743a98 | 78 |
| expr_157 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x10000123, 4), (const, 0x8b, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x743a98 | 79 |
| expr_159 | ExprNode | (ram, 0xcdc580, 4) (unique, 0x1000011f, 4), (const, 0x8b, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x743a98 | 80 |
| expr_161 | ExprNode | (unique, 0x10000041, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_162 | StmtNode | store | 0x743aa0 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x743aa0 | 82 |
| expr_165 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8f, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x743aa0 | 83 |
| expr_167 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x8f, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x743aa0 | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x743aa4 | 85 |
| expr_171 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x743aa4 | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000b1, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | store | 0x743aa8 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012f, 8), (const, 0x1, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x743aa8 | 88 |
| expr_177 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x99, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x743aa8 | 89 |
| expr_179 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x99, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x743aa8 | 90 |
| expr_181 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x743aa8 | 91 |
| expr_183 | ExprNode | (unique, 0x10000137, 8) (register, 0x4000, 8), (const, 0x11, 8) | — | — |
| stmt_184 | StmtNode | store | 0x743aa8 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000137, 8), (const, 0x1, 1) | — | — |
| stmt_186 | StmtNode | load | 0x743aac | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000014b, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x743aac | 94 |
| expr_189 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x23700, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x743ab4 | 95 |
| expr_191 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xfffffff7ffffffff, 8) | — | — |
| stmt_192 | StmtNode | store | 0x743ab8 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000153, 8), (register, 0x4040, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x743ab8 | 97 |
| expr_195 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9f, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x743ab8 | 98 |
| expr_197 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x9f, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x743ab8 | 99 |
| expr_199 | ExprNode | (unique, 0x10000153, 8) (unique, 0x23700, 8) | — | — |
| stmt_200 | StmtNode | load | 0x743ac0 | 100 |
| expr_201 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x743ac0 | 101 |
| expr_203 | ExprNode | (unique, 0x1000003b, 1) (unique, 0x1000003f, 1), (unique, 0x1000011e, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x743ac0 | 102 |
| expr_205 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (unique, 0x10000123, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x743ac0 | 103 |
| expr_207 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (unique, 0x1000011f, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x743ac0 | 104 |
| expr_209 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x743ac4 | 105 |
| expr_211 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_212 | StmtNode | branch | 0x743ac4 | 106 |
| expr_213 | ExprNode | None (ram, 0x743acc, 1), (unique, 0x31300, 1) | — | — |
| stmt_214 | StmtNode | branch | 0x743ac8 | 107 |
| expr_215 | ExprNode | None (ram, 0x743ae4, 1), (unique, 0x1000003c, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x743ac8 | 108 |
| expr_217 | ExprNode | (unique, 0x1000003c, 1) (unique, 0x1000003b, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x743acc | 109 |
| expr_219 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_220 | StmtNode | assignment | 0x743acc | 110 |
| expr_221 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_222 | StmtNode | assignment | 0x743acc | 111 |
| expr_223 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x743acc | 112 |
| expr_225 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000d1, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | load | 0x743ad0 | 113 |
| expr_227 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000015b, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x743ad0 | 114 |
| expr_229 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x23700, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x743ad8 | 115 |
| expr_231 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xfffffff7ffffffff, 8) | — | — |
| stmt_232 | StmtNode | store | 0x743adc | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000163, 8), (register, 0x4048, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x743adc | 117 |
| expr_235 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x44, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x743adc | 118 |
| expr_237 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x44, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x743adc | 119 |
| expr_239 | ExprNode | (unique, 0x10000163, 8) (unique, 0x23700, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x743ae8 | 120 |
| expr_241 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x743ae8 | 121 |
| expr_243 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_244 | StmtNode | return | 0x743af4 | 122 |
| expr_245 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x743af4 | 123 |
| expr_247 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x743af4 | 124 |
| expr_249 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x743af4 | 125 |
| expr_251 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x743af4 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x743af4 | 127 |
| expr_255 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x743af4 | 128 |
| expr_257 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_258 | StmtNode | return | 0x743af4 | 129 |
| expr_259 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x743af4 | 130 |
| expr_261 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x743af4 | 131 |
| expr_263 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x743af4 | 132 |
| expr_265 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_266 | StmtNode | return | 0x743af4 | 133 |
| expr_267 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x743af4 | 134 |
| expr_269 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x743af4 | 135 |
| expr_271 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x743af4 | 136 |
| expr_273 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_274 | StmtNode | return | 0x743af4 | 137 |
| expr_275 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x743af4 | 138 |
| expr_277 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x743af4 | 139 |
| expr_279 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x743af4 | 140 |
| expr_281 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_282 | StmtNode | return | 0x743af4 | 141 |
| expr_283 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x743994 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 1 | 0x74399c | if ((register, 0x108, 1)) goto (ram, 0x7439bc, 1) |  | (ram, 0x7439bc, 1), (register, 0x108, 1) | inferred |
| 2 | 0x7439a0 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 3 | 0x7439a4 | if ((register, 0x108, 1)) goto (ram, 0x743ae4, 1) |  | (ram, 0x743ae4, 1), (register, 0x108, 1) | inferred |
| 4 | 0x7439a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x7439a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 6 | 0x7439ac | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7439ac | if ((unique, 0x31600, 1)) goto (ram, 0x743acc, 1) |  | (ram, 0x743acc, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x7439b4 | *((unique, 0xc000, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | exact |
| 9 | 0x7439b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x36, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x36, 4) | inferred |
| 10 | 0x7439b4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x36, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x36, 4) | inferred |
| 11 | 0x7439b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 12 | 0x7439b8 | branch((ram, 0x743acc, 1)) |  | (ram, 0x743acc, 1) | inferred |
| 13 | 0x7439bc | (unique, 0x31600, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7439bc | if ((unique, 0x31600, 1)) goto (ram, 0x7439f8, 1) |  | (ram, 0x7439f8, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x7439c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000059, 8) | exact |
| 16 | 0x7439c0 | (unique, 0x10000059, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7439c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x7439c8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 19 | 0x7439cc | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 20 | 0x7439cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x62, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x62, 4) | inferred |
| 21 | 0x7439cc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x62, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x62, 4) | inferred |
| 22 | 0x7439d0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x9, 4) | inferred |
| 23 | 0x7439d4 | if ((register, 0x108, 1)) goto (ram, 0x743a08, 1) |  | (ram, 0x743a08, 1), (register, 0x108, 1) | inferred |
| 24 | 0x7439d8 | (unique, 0x1000012b, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000012b, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 25 | 0x7439d8 | (unique, 0x10000061, 8) = ptradd((register, 0x4018, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x10000061, 8) | (register, 0x4018, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 26 | 0x7439d8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000061, 8), (const, 0x8, 8) | inferred |
| 27 | 0x7439d8 | (unique, 0x4a100, 1) = subpiece((unique, 0x1000012b, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000012b, 4), (const, 0x0, 4) | inferred |
| 28 | 0x7439dc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 29 | 0x7439dc | if ((unique, 0x31500, 1)) goto (ram, 0x743a2c, 1) |  | (ram, 0x743a2c, 1), (unique, 0x31500, 1) | inferred |
| 30 | 0x7439e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 31 | 0x7439e0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4018, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (register, 0x4018, 8), (const, 0xd, 8) | inferred |
| 32 | 0x7439e4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 33 | 0x7439e4 | if ((unique, 0x31500, 1)) goto (ram, 0x743a2c, 1) |  | (ram, 0x743a2c, 1), (unique, 0x31500, 1) | inferred |
| 34 | 0x7439e8 | (unique, 0x10000040, 1) = copy((const, 0x1, 1)) | (unique, 0x10000040, 1) | (const, 0x1, 1) | inferred |
| 35 | 0x7439ec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x7439ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 37 | 0x7439f8 | (unique, 0x1000003d, 1) = copy((const, 0x0, 1)) | (unique, 0x1000003d, 1) | (const, 0x0, 1) | inferred |
| 38 | 0x7439fc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x7439fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 40 | 0x743a00 | (unique, 0x1000011d, 1) = int_notequal((unique, 0x10000115, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 1) | (unique, 0x10000115, 8), (const, 0x0, 8) | inferred |
| 41 | 0x743a00 | if ((unique, 0x1000011d, 1)) goto (ram, 0x743a8c, 1) |  | (ram, 0x743a8c, 1), (unique, 0x1000011d, 1) | inferred |
| 42 | 0x743a00 | (unique, 0x10000115, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x10000115, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 43 | 0x743a00 | (unique, 0x1000011e, 1) = phi((unique, 0x1000003d, 1), (unique, 0x1000003e, 1), (unique, 0x10000040, 1)) | (unique, 0x1000011e, 1) | (unique, 0x1000003d, 1), (unique, 0x1000003e, 1), (unique, 0x100000... | inferred |
| 44 | 0x743a00 | (unique, 0x1000011f, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (unique, 0x1000011f, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 45 | 0x743a00 | (unique, 0x10000123, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x10000123, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 46 | 0x743a08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000089, 8) | exact |
| 47 | 0x743a08 | (unique, 0x10000089, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 48 | 0x743a10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x743a10 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 50 | 0x743a14 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 51 | 0x743a14 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x100, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x100, 4) | inferred |
| 52 | 0x743a14 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x100, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x100, 4) | inferred |
| 53 | 0x743a24 | (unique, 0x2200, 1) = int_sless((register, 0x4000, 4), (const, 0x3d, 4)) | (unique, 0x2200, 1) | (register, 0x4000, 4), (const, 0x3d, 4) | inferred |
| 54 | 0x743a24 | if ((unique, 0x2200, 1)) goto (ram, 0x743a84, 1) |  | (ram, 0x743a84, 1), (unique, 0x2200, 1) | inferred |
| 55 | 0x743a38 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000013f, 8) | exact |
| 56 | 0x743a38 | (unique, 0xc000, 8) = ptradd((register, 0x4018, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 57 | 0x743a38 | (unique, 0x10000099, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x743a38 | (unique, 0x1000013f, 8) = cast((unique, 0x10000099, 8)) | (unique, 0x1000013f, 8) | (unique, 0x10000099, 8) | inferred |
| 59 | 0x743a58 | (unique, 0x79a00, 4) = (ram, 0xcdc558, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (ram, 0xcdc558, 4), (unique, 0x48f00, 4) | exact |
| 60 | 0x743a5c | (register, 0x5000, 4) = float_div((ram, 0xcdc580, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (const, 0x42480000, 4) | inferred |
| 61 | 0x743a60 | (unique, 0x2b9700, 8) = int_zext((unique, 0x79a00, 4)) | (unique, 0x2b9700, 8) | (unique, 0x79a00, 4) | inferred |
| 62 | 0x743a60 | (register, 0x5020, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5020, 4) | (unique, 0x2b9700, 8) | inferred |
| 63 | 0x743a64 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 64 | 0x743a68 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 65 | 0x743a6c | (unique, 0x2b9700, 8) = int_zext((unique, 0x10000147, 4)) | (unique, 0x2b9700, 8) | (unique, 0x10000147, 4) | inferred |
| 66 | 0x743a6c | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 67 | 0x743a6c | (unique, 0x10000147, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000147, 4) | (register, 0x4040, 4) | inferred |
| 68 | 0x743a74 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40400000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40400000, 4) | inferred |
| 69 | 0x743a78 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 70 | 0x743a7c | (unique, 0x1000003f, 1) = copy((const, 0x0, 1)) | (unique, 0x1000003f, 1) | (const, 0x0, 1) | inferred |
| 71 | 0x743a80 | if ((register, 0x100, 1)) goto (ram, 0x743ac0, 1) |  | (ram, 0x743ac0, 1), (register, 0x100, 1) | inferred |
| 72 | 0x743a84 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x743a84 | (unique, 0x1000003e, 1) = copy((const, 0x0, 1)) | (unique, 0x1000003e, 1) | (const, 0x0, 1) | inferred |
| 74 | 0x743a84 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 75 | 0x743a84 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 76 | 0x743a84 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 77 | 0x743a98 | (ram, 0x31b550, 8)((unique, 0x10000115, 8), (unique, 0x10000041, 8), (const, 0x0, 8)) |  | (ram, 0x31b550, 8), (unique, 0x10000115, 8), (unique, 0x10000041, 8... | inferred |
| 78 | 0x743a98 | (ram, 0xcdc558, 4) = indirect((unique, 0x10000123, 4), (const, 0x8b, 4)) | (ram, 0xcdc558, 4) | (unique, 0x10000123, 4), (const, 0x8b, 4) | inferred |
| 79 | 0x743a98 | (ram, 0xcdc580, 4) = indirect((unique, 0x1000011f, 4), (const, 0x8b, 4)) | (ram, 0xcdc580, 4) | (unique, 0x1000011f, 4), (const, 0x8b, 4) | inferred |
| 80 | 0x743a98 | (unique, 0x10000041, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x10000041, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 81 | 0x743aa0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 82 | 0x743aa0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8f, 4) | inferred |
| 83 | 0x743aa0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x8f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x8f, 4) | inferred |
| 84 | 0x743aa0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 85 | 0x743aa4 | (unique, 0x100000b1, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100000b1, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 86 | 0x743aa4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000b1, 8), (const, 0x8, 8) | inferred |
| 87 | 0x743aa8 | *((unique, 0x1000012f, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x1000012f, 8), (const, 0x1, 1) | exact |
| 88 | 0x743aa8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x99, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x99, 4) | inferred |
| 89 | 0x743aa8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x99, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x99, 4) | inferred |
| 90 | 0x743aa8 | (unique, 0x1000012f, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000012f, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 91 | 0x743aa8 | (unique, 0x10000137, 8) = ptrsub((register, 0x4000, 8), (const, 0x11, 8)) | (unique, 0x10000137, 8) | (register, 0x4000, 8), (const, 0x11, 8) | inferred |
| 92 | 0x743aa8 | *((unique, 0x10000137, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000137, 8), (const, 0x1, 1) | exact |
| 93 | 0x743aac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000014b, 8) | exact |
| 94 | 0x743aac | (unique, 0x1000014b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000014b, 8) | (unique, 0x23700, 8) | inferred |
| 95 | 0x743ab4 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xfffffff7ffffffff, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xfffffff7ffffffff, 8) | inferred |
| 96 | 0x743ab8 | *((unique, 0x10000153, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000153, 8), (register, 0x4040, 8) | exact |
| 97 | 0x743ab8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9f, 4) | inferred |
| 98 | 0x743ab8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x9f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x9f, 4) | inferred |
| 99 | 0x743ab8 | (unique, 0x10000153, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000153, 8) | (unique, 0x23700, 8) | inferred |
| 100 | 0x743ac0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 101 | 0x743ac0 | (unique, 0x1000003b, 1) = phi((unique, 0x1000003f, 1), (unique, 0x1000011e, 1)) | (unique, 0x1000003b, 1) | (unique, 0x1000003f, 1), (unique, 0x1000011e, 1) | inferred |
| 102 | 0x743ac0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (unique, 0x10000123, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (unique, 0x10000123, 4) | inferred |
| 103 | 0x743ac0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (unique, 0x1000011f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (unique, 0x1000011f, 4) | inferred |
| 104 | 0x743ac0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 105 | 0x743ac4 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 106 | 0x743ac4 | if ((unique, 0x31300, 1)) goto (ram, 0x743acc, 1) |  | (ram, 0x743acc, 1), (unique, 0x31300, 1) | inferred |
| 107 | 0x743ac8 | if ((unique, 0x1000003c, 1)) goto (ram, 0x743ae4, 1) |  | (ram, 0x743ae4, 1), (unique, 0x1000003c, 1) | inferred |
| 108 | 0x743ac8 | (unique, 0x1000003c, 1) = bool_negate((unique, 0x1000003b, 1)) | (unique, 0x1000003c, 1) | (unique, 0x1000003b, 1) | inferred |
| 109 | 0x743acc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 110 | 0x743acc | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 111 | 0x743acc | (unique, 0x100000d1, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100000d1, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 112 | 0x743acc | (unique, 0x23700, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000d1, 8), (const, 0x8, 8) | inferred |
| 113 | 0x743ad0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000015b, 8) | exact |
| 114 | 0x743ad0 | (unique, 0x1000015b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000015b, 8) | (unique, 0x23700, 8) | inferred |
| 115 | 0x743ad8 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xfffffff7ffffffff, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xfffffff7ffffffff, 8) | inferred |
| 116 | 0x743adc | *((unique, 0x10000163, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000163, 8), (register, 0x4048, 8) | exact |
| 117 | 0x743adc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x44, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x44, 4) | inferred |
| 118 | 0x743adc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x44, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x44, 4) | inferred |
| 119 | 0x743adc | (unique, 0x10000163, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000163, 8) | (unique, 0x23700, 8) | inferred |
| 120 | 0x743ae8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 121 | 0x743ae8 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 122 | 0x743af4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 123 | 0x743af4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 124 | 0x743af4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 125 | 0x743af4 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 126 | 0x743af4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 127 | 0x743af4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 128 | 0x743af4 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 129 | 0x743af4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 130 | 0x743af4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 131 | 0x743af4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 132 | 0x743af4 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 133 | 0x743af4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 134 | 0x743af4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 135 | 0x743af4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 136 | 0x743af4 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 137 | 0x743af4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 138 | 0x743af4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 139 | 0x743af4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 140 | 0x743af4 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 141 | 0x743af4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x74397c\n0x74399c"]
    BB1["Block 1\n0x7439a0\n0x7439a4"]
    BB2["Block 2\n0x743ae4\n0x743af4"]
    BB3["Block 3\n0x7439a8\n0x7439ac"]
    BB4["Block 4\n0x7439b0\n0x7439b8"]
    BB5["Block 5\n0x7439bc\n0x7439bc"]
    BB6["Block 6\n0x7439f8\n0x743a00"]
    BB7["Block 7\n0x7439c0\n0x7439d4"]
    BB8["Block 8\n0x743a08\n0x743a24"]
    BB9["Block 9\n0x743ae8\n0x743af4"]
    BB10["Block 10\n0x7439d8\n0x7439dc"]
    BB11["Block 11\n0x7439e0\n0x7439e4"]
    BB12["Block 12\n0x7439e8\n0x7439f0"]
    BB13["Block 13\n0x743a2c\n0x743a80"]
    BB14["Block 14\n0x743a84\n0x743a88"]
    BB15["Block 15\n0x743a00\n0x743a00"]
    BB16["Block 16\n0x743a8c\n0x743af4"]
    BB17["Block 17\n0x743ac0\n0x743ac4"]
    BB18["Block 18\n0x743ac8\n0x743ac8"]
    BB19["Block 19\n0x743ae4\n0x743af4"]
    BB20["Block 20\n0x743acc\n0x743af4"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB19
    BB3 -->|"branch false"| BB20
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB20
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB15
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB15
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74397c | 0x74399c | 0 | 2 |
| 1 | 0x7439a0 | 0x7439a4 | 1 | 2 |
| 2 | 0x743ae4 | 0x743af4 | 1 | 0 |
| 3 | 0x7439a8 | 0x7439ac | 1 | 2 |
| 4 | 0x7439b0 | 0x7439b8 | 1 | 1 |
| 5 | 0x7439bc | 0x7439bc | 1 | 2 |
| 6 | 0x7439f8 | 0x743a00 | 1 | 1 |
| 7 | 0x7439c0 | 0x7439d4 | 1 | 2 |
| 8 | 0x743a08 | 0x743a24 | 1 | 2 |
| 9 | 0x743ae8 | 0x743af4 | 1 | 0 |
| 10 | 0x7439d8 | 0x7439dc | 1 | 2 |
| 11 | 0x7439e0 | 0x7439e4 | 1 | 2 |
| 12 | 0x7439e8 | 0x7439f0 | 1 | 1 |
| 13 | 0x743a2c | 0x743a80 | 2 | 2 |
| 14 | 0x743a84 | 0x743a88 | 2 | 1 |
| 15 | 0x743a00 | 0x743a00 | 3 | 2 |
| 16 | 0x743a8c | 0x743af4 | 1 | 0 |
| 17 | 0x743ac0 | 0x743ac4 | 2 | 2 |
| 18 | 0x743ac8 | 0x743ac8 | 1 | 2 |
| 19 | 0x743ae4 | 0x743af4 | 1 | 0 |
| 20 | 0x743acc | 0x743af4 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x74397c\n0x74399f"]
    BB1["Block 1\n0x7439a0\n0x7439a7"]
    BB2["Block 2\n0x7439a8\n0x7439af"]
    BB3["Block 3\n0x7439b0\n0x7439bb"]
    BB4["Block 4\n0x7439bc\n0x7439bf"]
    BB5["Block 5\n0x7439c0\n0x7439d7"]
    BB6["Block 6\n0x7439d8\n0x7439df"]
    BB7["Block 7\n0x7439e0\n0x7439e7"]
    BB8["Block 8\n0x7439e8\n0x7439f3"]
    BB9["Block 9\n0x7439f4\n0x7439f7"]
    BB10["Block 10\n0x7439f8\n0x743a03"]
    BB11["Block 11\n0x743a04\n0x743a07"]
    BB12["Block 12\n0x743a08\n0x743a27"]
    BB13["Block 13\n0x743a28\n0x743a2b"]
    BB14["Block 14\n0x743a2c\n0x743a83"]
    BB15["Block 15\n0x743a84\n0x743a8b"]
    BB16["Block 16\n0x743a8c\n0x743abf"]
    BB17["Block 17\n0x743ac0\n0x743ac7"]
    BB18["Block 18\n0x743ac8\n0x743acb"]
    BB19["Block 19\n0x743acc\n0x743ae3"]
    BB20["Block 20\n0x743ae4\n0x743ae7"]
    BB21["Block 21\n0x743ae8\n0x743af7"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB20
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB19
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB19
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB14
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB17
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB17
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB21
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB21
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74397c | 0x74399f | 9 |
| 1 | 0x7439a0 | 0x7439a7 | 2 |
| 2 | 0x7439a8 | 0x7439af | 2 |
| 3 | 0x7439b0 | 0x7439bb | 3 |
| 4 | 0x7439bc | 0x7439bf | 1 |
| 5 | 0x7439c0 | 0x7439d7 | 6 |
| 6 | 0x7439d8 | 0x7439df | 2 |
| 7 | 0x7439e0 | 0x7439e7 | 2 |
| 8 | 0x7439e8 | 0x7439f3 | 3 |
| 9 | 0x7439f4 | 0x7439f7 | 1 |
| 10 | 0x7439f8 | 0x743a03 | 3 |
| 11 | 0x743a04 | 0x743a07 | 1 |
| 12 | 0x743a08 | 0x743a27 | 8 |
| 13 | 0x743a28 | 0x743a2b | 1 |
| 14 | 0x743a2c | 0x743a83 | 22 |
| 15 | 0x743a84 | 0x743a8b | 2 |
| 16 | 0x743a8c | 0x743abf | 13 |
| 17 | 0x743ac0 | 0x743ac7 | 2 |
| 18 | 0x743ac8 | 0x743acb | 1 |
| 19 | 0x743acc | 0x743ae3 | 6 |
| 20 | 0x743ae4 | 0x743ae7 | 1 |
| 21 | 0x743ae8 | 0x743af7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 3 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |
| 7 | 14 |
| 5 | 15 |
| 15 | 16 |
| 5 | 17 |
| 17 | 18 |
| 0 | 19 |
| 0 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iPriority | int |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleGetUp * |
| parameter | pEvent | CEvent * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000012f, 8) |
| global_write | addr: (unique, 0x10000137, 8) |
| global_write | addr: (unique, 0x10000153, 8) |
| global_write | addr: (unique, 0x10000163, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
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
    SetFinishCallback_callee["SetFinishCallback"]
    MakeAbortable -->|"call"| SetFinishCallback_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7439cc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x743a14` | Yes | No |  |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x743a98` | No | Yes | SetFinishCallback |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883390` | — | — | INDIRECTION | No | Yes |
| `0x8fccb8` | — | — | DATA | No | Yes |
| `0x93a1b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleGetUp::MakeAbortable | CTaskSimpleGetUp | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleGetUp`

```mermaid
classDiagram
    class CTaskSimpleGetUp {
        CTaskSimple super_CTaskSimple
        bool m_bHasPedGotUp
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CTaskSimpleGetUp()
        CTaskSimpleGetUp()
        virtual ~CTaskSimpleGetUp()
        virtual ~CTaskSimpleGetUp()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a170`
