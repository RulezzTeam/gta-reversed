# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexChat::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x750ea8` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexChat * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexChat` |
| **Class** | `CTaskComplexChat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 70 |
| **Body Range** | `0x750ea8` .. `0x750fbf` |

## Function Metadata

**Comment:**

TaskPartner.cpp:1250
DWARF DIE: 101a173
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexChat * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x750ea8
 * Qualified namespace: CTaskComplexChat
 * Class / struct (namespace): CTaskComplexChat
 * Signature: CTask * ControlSubTask(CTaskComplexChat * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: FindTaskByType @ 0x328e20 | CPedIntelligence
 * CALLEE: GetPedTalking @ 0x322320 | CPed
 * TYPE: CPed * | CPed
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: int | int
 * TYPE: CTaskComplexChat * | CTaskComplexChat
 * TYPE: CTask * | CTask
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPartner.cpp:1250
   DWARF DIE: 101a173
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexChat * this, CPed * pPed) */

CTask * __thiscall CTaskComplexChat::ControlSubTask(CTaskComplexChat *this,CPed *pPed)

{
  int iVar1;
  Bool8 BVar2;
  uint uVar3;
  CTask *pCVar4;
  CPed *pCVar5;
  
                    /* Unresolved local var: CTaskComplexChat * pPartnerChatTask@[???] */
  pCVar5 = this->m_pPartner;
  if (pCVar5 == (CPed *)0x0) {
    pCVar4 = (CTask *)0x0;
  }
  else {
    if (this->m_taskFinished != '\0') {
      pCVar4 = (this->super_CTaskComplex).m_pSubTask;
      uVar3 = (*pCVar4->_vptr_CTask[7])(pCVar4,pPed,1,0);
      if ((uVar3 & 1) != 0) {
        return (CTask *)0x0;
      }
      pCVar5 = this->m_pPartner;
    }
    pCVar4 = CPedIntelligence::FindTaskByType(pCVar5->m_pPedIntelligence,0x4c2);
    if (pCVar4 != (CTask *)0x0) {
      if (*(int *)&pCVar4[2].m_pParent < this->m_stage) {
        this->m_taskFinished = '\x01';
      }
      if ((*(char *)((long)&pCVar4[2].m_pParent + 6) == '\0') &&
         (this->m_isChatter == *(bool8 *)&pCVar4[1].m_pParent)) {
        this->m_taskFinished = '\x01';
      }
    }
    if ((this->m_isChatter != '\0') && (BVar2 = CPed::GetPedTalking(pPed), BVar2 == '\0')) {
      if ((pCVar4 != (CTask *)0x0) &&
         ((*(char *)((long)&pCVar4[2].m_pParent + 6) == '\0' &&
          (*(char *)&pCVar4[1].m_pParent == '\0')))) {
        this->m_taskFinished = '\x01';
        *(undefined1 *)((long)&pCVar4[2].m_pParent + 6) = 1;
      }
      iVar1 = this->m_timeout;
      this->m_timeout = iVar1 + 1;
      if ((0x31 < iVar1) && (this->m_taskFinished = '\x01', pCVar4 != (CTask *)0x0)) {
        *(undefined1 *)((long)&pCVar4[2].m_pParent + 6) = 1;
      }
    }
    pCVar4 = (this->super_CTaskComplex).m_pSubTask;
  }
  return pCVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x750ebc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x750ebc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x750ec4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x750ec4` | **CBRANCH** | `` | `(ram, 0x750fac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x750ec8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x750ec8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x750ecc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x750ecc` | **CBRANCH** | `` | `(ram, 0x750efc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x750ed0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x750ed0` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x750ed0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000004f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x750ee0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005f, 8)` | Load value from memory address |
| 12 | `0x750ee0` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x750ee4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x750ee4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x750ee8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 16 | `0x750ef4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000002f, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 17 | `0x750ef4` | **CBRANCH** | `` | `(ram, 0x750fb0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x750ef4` | **INT_AND** | `(unique, 0x1000002f, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 19 | `0x750ef8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x750ef8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x750efc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x750efc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x750efc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x750f04` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x4c2, 4)` | Direct function call |
| 25 | `0x750f0c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x750f0c` | **CBRANCH** | `` | `(ram, 0x750f48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 27 | `0x750f10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000177, 8)` | Load value from memory address |
| 28 | `0x750f10` | **PTRADD** | `(unique, 0x10000077, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x750f10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000077, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x750f10` | **CAST** | `(unique, 0x10000177, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 31 | `0x750f14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x750f14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x750f1c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 34 | `0x750f1c` | **CBRANCH** | `` | `(ram, 0x750f28, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 35 | `0x750f24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 36 | `0x750f24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x750f28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 38 | `0x750f28` | **PTRADD** | `(unique, 0x10000097, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x750f28` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(unique, 0x10000097, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x750f28` | **INT_ADD** | `(unique, 0x10000187, 8)` | `(unique, 0x1000017f, 8), (const, 0x6, 8)` | Integer addition |
| 41 | `0x750f28` | **CAST** | `(unique, 0x1000017f, 8)` | `(unique, 0x1000009f, 8)` | Type cast without changing bit representation |
| 42 | `0x750f28` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000187, 8)` | Type cast without changing bit representation |
| 43 | `0x750f2c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 44 | `0x750f2c` | **CBRANCH** | `` | `(ram, 0x750f48, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 45 | `0x750f30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 46 | `0x750f30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x750f34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000018f, 8)` | Load value from memory address |
| 48 | `0x750f34` | **PTRADD** | `(unique, 0x100000b7, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x750f34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000b7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x750f34` | **CAST** | `(unique, 0x1000018f, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 51 | `0x750f38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 52 | `0x750f3c` | **CBRANCH** | `` | `(ram, 0x750f48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x750f44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 54 | `0x750f44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x750f48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 56 | `0x750f48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x750f4c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 58 | `0x750f4c` | **CBRANCH** | `` | `(ram, 0x750fa4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 59 | `0x750f54` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322320, 8), (register, 0x4008, 8)` | Direct function call |
| 60 | `0x750f5c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 61 | `0x750f5c` | **CBRANCH** | `` | `(ram, 0x750fa4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 62 | `0x750f60` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 63 | `0x750f60` | **CBRANCH** | `` | `(ram, 0x750f80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 64 | `0x750f64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 65 | `0x750f64` | **PTRADD** | `(unique, 0x100000d7, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x750f64` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(unique, 0x100000d7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x750f64` | **INT_ADD** | `(unique, 0x1000019f, 8)` | `(unique, 0x10000197, 8), (const, 0x6, 8)` | Integer addition |
| 68 | `0x750f64` | **CAST** | `(unique, 0x10000197, 8)` | `(unique, 0x100000df, 8)` | Type cast without changing bit representation |
| 69 | `0x750f64` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000019f, 8)` | Type cast without changing bit representation |
| 70 | `0x750f68` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 71 | `0x750f68` | **CBRANCH** | `` | `(ram, 0x750f80, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 72 | `0x750f6c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100001a7, 8)` | Load value from memory address |
| 73 | `0x750f6c` | **PTRADD** | `(unique, 0x100000ef, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x750f6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ef, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x750f6c` | **CAST** | `(unique, 0x100001a7, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 76 | `0x750f70` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 77 | `0x750f70` | **CBRANCH** | `` | `(ram, 0x750f80, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 78 | `0x750f78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 79 | `0x750f78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x750f7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 81 | `0x750f7c` | **PTRADD** | `(unique, 0x10000107, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x750f7c` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(unique, 0x10000107, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x750f7c` | **INT_ADD** | `(unique, 0x100001b7, 8)` | `(unique, 0x100001af, 8), (const, 0x6, 8)` | Integer addition |
| 84 | `0x750f7c` | **CAST** | `(unique, 0x100001af, 8)` | `(unique, 0x1000010f, 8)` | Type cast without changing bit representation |
| 85 | `0x750f7c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001b7, 8)` | Type cast without changing bit representation |
| 86 | `0x750f80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 87 | `0x750f80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x750f84` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 89 | `0x750f8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 90 | `0x750f8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x750f90` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x31, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 92 | `0x750f90` | **CBRANCH** | `` | `(ram, 0x750fa4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 93 | `0x750f98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 94 | `0x750f98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x750f9c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 96 | `0x750f9c` | **CBRANCH** | `` | `(ram, 0x750fa4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 97 | `0x750fa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 98 | `0x750fa0` | **PTRADD** | `(unique, 0x10000137, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x750fa0` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(unique, 0x10000137, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x750fa0` | **INT_ADD** | `(unique, 0x100001c7, 8)` | `(unique, 0x100001bf, 8), (const, 0x6, 8)` | Integer addition |
| 101 | `0x750fa0` | **CAST** | `(unique, 0x100001bf, 8)` | `(unique, 0x1000013f, 8)` | Type cast without changing bit representation |
| 102 | `0x750fa0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001c7, 8)` | Type cast without changing bit representation |
| 103 | `0x750fa4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 104 | `0x750fa4` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x750fa4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000014f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x750fa8` | **BRANCH** | `` | `(ram, 0x750fb0, 1)` | Unconditional jump to target address |
| 107 | `0x750fac` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 108 | `0x750fb0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x750fb0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 110 | `0x750fbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 111 | `0x750fbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 44 | 116 | 72 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 391 | 490 | 99 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 24 | 391 | 367 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 53 | 391 | 338 |
| BVar2 | (register, 0x4000, 1) | ? | — | 116 | 119 | 3 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 141 | 162 | 21 |
| this | (register, 0x4000, 8) | ? | — | 484 | 518 | 34 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 192 | 337 | 145 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 174 | 337 | 163 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 193 | 337 | 144 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 34 | 488 | 454 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 58 | 515 | 457 |
| uVar3 | (register, 0x4000, 4) | ? | — | 44 | 437 | 393 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexChat * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexChat * | (register, 0x4000, 8) |
| pCVar4 | CTask * | (register, 0x4000, 8) |
| pCVar4 | CTask * | (register, 0x4000, 8) |
| pCVar4 | CTask * | (register, 0x4000, 8) |
| pCVar4 | CTask * | (register, 0x4000, 8) |
| pCVar4 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar5 | (register, 0x4040, 8) | 0x750efc | PTRSUB@0x750efc |
| pCVar4 | (register, 0x4000, 8) | 0x750fb0 | RETURN@0x750fbc |

### SSA Def-Use Graph

Nodes: 13 | Edges: 50

## Decompiler AST

Nodes: 248 | Edges: 247

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x750ea8 | — |
| block_1 | BlockNode | B1 | 0x750fac | — |
| block_2 | BlockNode | B2 | 0x750ec8 | — |
| block_3 | BlockNode | B3 | 0x750ed0 | — |
| block_4 | BlockNode | B4 | 0x750fb0 | — |
| block_5 | BlockNode | B5 | 0x750ef8 | — |
| block_6 | BlockNode | B6 | 0x750efc | — |
| block_7 | BlockNode | B7 | 0x750f10 | — |
| block_8 | BlockNode | B8 | 0x750f20 | — |
| block_9 | BlockNode | B9 | 0x750f28 | — |
| block_10 | BlockNode | B10 | 0x750f30 | — |
| block_11 | BlockNode | B11 | 0x750f40 | — |
| block_12 | BlockNode | B12 | 0x750f48 | — |
| block_13 | BlockNode | B13 | 0x750f50 | — |
| block_14 | BlockNode | B14 | 0x750f60 | — |
| block_15 | BlockNode | B15 | 0x750f64 | — |
| block_16 | BlockNode | B16 | 0x750f6c | — |
| block_17 | BlockNode | B17 | 0x750f74 | — |
| block_18 | BlockNode | B18 | 0x750f80 | — |
| block_19 | BlockNode | B19 | 0x750f94 | — |
| block_20 | BlockNode | B20 | 0x750fa0 | — |
| block_21 | BlockNode | B21 | 0x750fa4 | — |
| block_22 | BlockNode | B22 | 0x750fb0 | — |
| stmt_0 | StmtNode | load | 0x750ebc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x750ebc | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x750ec4 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x750ec4 | 3 |
| expr_7 | ExprNode | None (ram, 0x750fac, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x750ec8 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x750ec8 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2e, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x750ecc | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x750ecc | 7 |
| expr_15 | ExprNode | None (ram, 0x750efc, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | load | 0x750ed0 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x750ed0 | 9 |
| expr_19 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x750ed0 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004f, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | load | 0x750ee0 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000005f, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x750ee0 | 12 |
| expr_25 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | load | 0x750ee4 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x750ee4 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | call | 0x750ee8 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_32 | StmtNode | assignment | 0x750ef4 | 16 |
| expr_33 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000002f, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x750ef4 | 17 |
| expr_35 | ExprNode | None (ram, 0x750fb0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x750ef4 | 18 |
| expr_37 | ExprNode | (unique, 0x1000002f, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | load | 0x750ef8 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x750ef8 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_42 | StmtNode | load | 0x750efc | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x750efc | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x750efc | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_48 | StmtNode | call | 0x750f04 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x4c... | — | — |
| stmt_50 | StmtNode | assignment | 0x750f0c | 25 |
| expr_51 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x750f0c | 26 |
| expr_53 | ExprNode | None (ram, 0x750f48, 1), (unique, 0x31600, 1) | — | — |
| stmt_54 | StmtNode | load | 0x750f10 | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000177, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x750f10 | 28 |
| expr_57 | ExprNode | (unique, 0x10000077, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x750f10 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000077, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x750f10 | 30 |
| expr_61 | ExprNode | (unique, 0x10000177, 8) (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | load | 0x750f14 | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x750f14 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x750f1c | 33 |
| expr_67 | ExprNode | (unique, 0x2200, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x750f1c | 34 |
| expr_69 | ExprNode | None (ram, 0x750f28, 1), (unique, 0x2200, 1) | — | — |
| stmt_70 | StmtNode | store | 0x750f24 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x750f24 | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2e, 8) | — | — |
| stmt_74 | StmtNode | load | 0x750f28 | 37 |
| expr_75 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x750f28 | 38 |
| expr_77 | ExprNode | (unique, 0x10000097, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x750f28 | 39 |
| expr_79 | ExprNode | (unique, 0x1000009f, 8) (unique, 0x10000097, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x750f28 | 40 |
| expr_81 | ExprNode | (unique, 0x10000187, 8) (unique, 0x1000017f, 8), (const, 0x6, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x750f28 | 41 |
| expr_83 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x1000009f, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x750f28 | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000187, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x750f2c | 43 |
| expr_87 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x750f2c | 44 |
| expr_89 | ExprNode | None (ram, 0x750f48, 1), (unique, 0x31300, 1) | — | — |
| stmt_90 | StmtNode | load | 0x750f30 | 45 |
| expr_91 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x750f30 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_94 | StmtNode | load | 0x750f34 | 47 |
| expr_95 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000018f, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x750f34 | 48 |
| expr_97 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x750f34 | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000b7, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x750f34 | 50 |
| expr_101 | ExprNode | (unique, 0x1000018f, 8) (unique, 0xbc00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x750f38 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x750f3c | 52 |
| expr_105 | ExprNode | None (ram, 0x750f48, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | store | 0x750f44 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x750f44 | 54 |
| expr_109 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2e, 8) | — | — |
| stmt_110 | StmtNode | load | 0x750f48 | 55 |
| expr_111 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x750f48 | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x750f4c | 57 |
| expr_115 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | branch | 0x750f4c | 58 |
| expr_117 | ExprNode | None (ram, 0x750fa4, 1), (unique, 0x31500, 1) | — | — |
| stmt_118 | StmtNode | call | 0x750f54 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 1) (ram, 0x322320, 8), (register, 0x4008, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x750f5c | 60 |
| expr_121 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x750f5c | 61 |
| expr_123 | ExprNode | None (ram, 0x750fa4, 1), (unique, 0x31300, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x750f60 | 62 |
| expr_125 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x750f60 | 63 |
| expr_127 | ExprNode | None (ram, 0x750f80, 1), (unique, 0x31600, 1) | — | — |
| stmt_128 | StmtNode | load | 0x750f64 | 64 |
| expr_129 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x750f64 | 65 |
| expr_131 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x750f64 | 66 |
| expr_133 | ExprNode | (unique, 0x100000df, 8) (unique, 0x100000d7, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x750f64 | 67 |
| expr_135 | ExprNode | (unique, 0x1000019f, 8) (unique, 0x10000197, 8), (const, 0x6, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x750f64 | 68 |
| expr_137 | ExprNode | (unique, 0x10000197, 8) (unique, 0x100000df, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x750f64 | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000019f, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x750f68 | 70 |
| expr_141 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_142 | StmtNode | branch | 0x750f68 | 71 |
| expr_143 | ExprNode | None (ram, 0x750f80, 1), (unique, 0x31300, 1) | — | — |
| stmt_144 | StmtNode | load | 0x750f6c | 72 |
| expr_145 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100001a7, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x750f6c | 73 |
| expr_147 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x750f6c | 74 |
| expr_149 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ef, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x750f6c | 75 |
| expr_151 | ExprNode | (unique, 0x100001a7, 8) (unique, 0xbc00, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x750f70 | 76 |
| expr_153 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | branch | 0x750f70 | 77 |
| expr_155 | ExprNode | None (ram, 0x750f80, 1), (unique, 0x31300, 1) | — | — |
| stmt_156 | StmtNode | store | 0x750f78 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x750f78 | 79 |
| expr_159 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2e, 8) | — | — |
| stmt_160 | StmtNode | store | 0x750f7c | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x750f7c | 81 |
| expr_163 | ExprNode | (unique, 0x10000107, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x750f7c | 82 |
| expr_165 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x10000107, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x750f7c | 83 |
| expr_167 | ExprNode | (unique, 0x100001b7, 8) (unique, 0x100001af, 8), (const, 0x6, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x750f7c | 84 |
| expr_169 | ExprNode | (unique, 0x100001af, 8) (unique, 0x1000010f, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x750f7c | 85 |
| expr_171 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001b7, 8) | — | — |
| stmt_172 | StmtNode | load | 0x750f80 | 86 |
| expr_173 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x750f80 | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x750f84 | 88 |
| expr_177 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_178 | StmtNode | store | 0x750f8c | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x750f8c | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x750f90 | 91 |
| expr_183 | ExprNode | (unique, 0x2400, 1) (const, 0x31, 4), (unique, 0x48f00, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x750f90 | 92 |
| expr_185 | ExprNode | None (ram, 0x750fa4, 1), (unique, 0x2400, 1) | — | — |
| stmt_186 | StmtNode | store | 0x750f98 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x750f98 | 94 |
| expr_189 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2e, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x750f9c | 95 |
| expr_191 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x750f9c | 96 |
| expr_193 | ExprNode | None (ram, 0x750fa4, 1), (unique, 0x31600, 1) | — | — |
| stmt_194 | StmtNode | store | 0x750fa0 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x750fa0 | 98 |
| expr_197 | ExprNode | (unique, 0x10000137, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x750fa0 | 99 |
| expr_199 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x10000137, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x750fa0 | 100 |
| expr_201 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x100001bf, 8), (const, 0x6, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x750fa0 | 101 |
| expr_203 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x1000013f, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x750fa0 | 102 |
| expr_205 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001c7, 8) | — | — |
| stmt_206 | StmtNode | load | 0x750fa4 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x750fa4 | 104 |
| expr_209 | ExprNode | (unique, 0x1000014f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x750fa4 | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000014f, 8), (const, 0x10, 8) | — | — |
| stmt_212 | StmtNode | branch | 0x750fa8 | 106 |
| expr_213 | ExprNode | None (ram, 0x750fb0, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x750fac | 107 |
| expr_215 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x750fb0 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x750fb0 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | return | 0x750fbc | 110 |
| expr_221 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_222 | StmtNode | return | 0x750fbc | 111 |
| expr_223 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x750ebc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x750ebc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x750ec4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x750ec4 | if ((unique, 0x31600, 1)) goto (ram, 0x750fac, 1) |  | (ram, 0x750fac, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x750ec8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x750ec8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2e, 8) | inferred |
| 6 | 0x750ecc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x750ecc | if ((unique, 0x31500, 1)) goto (ram, 0x750efc, 1) |  | (ram, 0x750efc, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x750ed0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x750ed0 | (unique, 0x1000004f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x750ed0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004f, 8), (const, 0x10, 8) | inferred |
| 11 | 0x750ee0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000005f, 8) | exact |
| 12 | 0x750ee0 | (unique, 0x1000005f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x750ee4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x750ee4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 15 | 0x750ee8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 16 | 0x750ef4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000002f, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x1000002f, 4), (const, 0x0, 4) | inferred |
| 17 | 0x750ef4 | if ((unique, 0x30c00, 1)) goto (ram, 0x750fb0, 1) |  | (ram, 0x750fb0, 1), (unique, 0x30c00, 1) | inferred |
| 18 | 0x750ef4 | (unique, 0x1000002f, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x1000002f, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 19 | 0x750ef8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x750ef8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 21 | 0x750efc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x750efc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 23 | 0x750efc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 24 | 0x750f04 | (register, 0x4000, 8) = (ram, 0x328e20, 8)((register, 0x4000, 8), (const, 0x4c2, 4)) | (register, 0x4000, 8) | (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x4c2, 4) | inferred |
| 25 | 0x750f0c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x750f0c | if ((unique, 0x31600, 1)) goto (ram, 0x750f48, 1) |  | (ram, 0x750f48, 1), (unique, 0x31600, 1) | inferred |
| 27 | 0x750f10 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000177, 8) | exact |
| 28 | 0x750f10 | (unique, 0x10000077, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000077, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 29 | 0x750f10 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000077, 8), (const, 0x8, 8) | inferred |
| 30 | 0x750f10 | (unique, 0x10000177, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000177, 8) | (unique, 0xc000, 8) | inferred |
| 31 | 0x750f14 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x750f14 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 33 | 0x750f1c | (unique, 0x2200, 1) = int_sless((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x2200, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 34 | 0x750f1c | if ((unique, 0x2200, 1)) goto (ram, 0x750f28, 1) |  | (ram, 0x750f28, 1), (unique, 0x2200, 1) | inferred |
| 35 | 0x750f24 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 36 | 0x750f24 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2e, 8) | inferred |
| 37 | 0x750f28 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 38 | 0x750f28 | (unique, 0x10000097, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000097, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 39 | 0x750f28 | (unique, 0x1000009f, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x8, 8)) | (unique, 0x1000009f, 8) | (unique, 0x10000097, 8), (const, 0x8, 8) | inferred |
| 40 | 0x750f28 | (unique, 0x10000187, 8) = (unique, 0x1000017f, 8) + (const, 0x6, 8) | (unique, 0x10000187, 8) | (unique, 0x1000017f, 8), (const, 0x6, 8) | exact |
| 41 | 0x750f28 | (unique, 0x1000017f, 8) = cast((unique, 0x1000009f, 8)) | (unique, 0x1000017f, 8) | (unique, 0x1000009f, 8) | inferred |
| 42 | 0x750f28 | (unique, 0xbc00, 8) = cast((unique, 0x10000187, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000187, 8) | inferred |
| 43 | 0x750f2c | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 44 | 0x750f2c | if ((unique, 0x31300, 1)) goto (ram, 0x750f48, 1) |  | (ram, 0x750f48, 1), (unique, 0x31300, 1) | inferred |
| 45 | 0x750f30 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 46 | 0x750f30 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 47 | 0x750f34 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000018f, 8) | exact |
| 48 | 0x750f34 | (unique, 0x100000b7, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000b7, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 49 | 0x750f34 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000b7, 8), (const, 0x8, 8) | inferred |
| 50 | 0x750f34 | (unique, 0x1000018f, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000018f, 8) | (unique, 0xbc00, 8) | inferred |
| 51 | 0x750f38 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 52 | 0x750f3c | if ((register, 0x108, 1)) goto (ram, 0x750f48, 1) |  | (ram, 0x750f48, 1), (register, 0x108, 1) | inferred |
| 53 | 0x750f44 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 54 | 0x750f44 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2e, 8) | inferred |
| 55 | 0x750f48 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 56 | 0x750f48 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 57 | 0x750f4c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 58 | 0x750f4c | if ((unique, 0x31500, 1)) goto (ram, 0x750fa4, 1) |  | (ram, 0x750fa4, 1), (unique, 0x31500, 1) | inferred |
| 59 | 0x750f54 | (register, 0x4000, 1) = (ram, 0x322320, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x322320, 8), (register, 0x4008, 8) | inferred |
| 60 | 0x750f5c | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 61 | 0x750f5c | if ((unique, 0x31300, 1)) goto (ram, 0x750fa4, 1) |  | (ram, 0x750fa4, 1), (unique, 0x31300, 1) | inferred |
| 62 | 0x750f60 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x750f60 | if ((unique, 0x31600, 1)) goto (ram, 0x750f80, 1) |  | (ram, 0x750f80, 1), (unique, 0x31600, 1) | inferred |
| 64 | 0x750f64 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 65 | 0x750f64 | (unique, 0x100000d7, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000d7, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 66 | 0x750f64 | (unique, 0x100000df, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x8, 8)) | (unique, 0x100000df, 8) | (unique, 0x100000d7, 8), (const, 0x8, 8) | inferred |
| 67 | 0x750f64 | (unique, 0x1000019f, 8) = (unique, 0x10000197, 8) + (const, 0x6, 8) | (unique, 0x1000019f, 8) | (unique, 0x10000197, 8), (const, 0x6, 8) | exact |
| 68 | 0x750f64 | (unique, 0x10000197, 8) = cast((unique, 0x100000df, 8)) | (unique, 0x10000197, 8) | (unique, 0x100000df, 8) | inferred |
| 69 | 0x750f64 | (unique, 0xbc00, 8) = cast((unique, 0x1000019f, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000019f, 8) | inferred |
| 70 | 0x750f68 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 71 | 0x750f68 | if ((unique, 0x31300, 1)) goto (ram, 0x750f80, 1) |  | (ram, 0x750f80, 1), (unique, 0x31300, 1) | inferred |
| 72 | 0x750f6c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100001a7, 8) | exact |
| 73 | 0x750f6c | (unique, 0x100000ef, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000ef, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 74 | 0x750f6c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ef, 8), (const, 0x8, 8) | inferred |
| 75 | 0x750f6c | (unique, 0x100001a7, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100001a7, 8) | (unique, 0xbc00, 8) | inferred |
| 76 | 0x750f70 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 77 | 0x750f70 | if ((unique, 0x31300, 1)) goto (ram, 0x750f80, 1) |  | (ram, 0x750f80, 1), (unique, 0x31300, 1) | inferred |
| 78 | 0x750f78 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 79 | 0x750f78 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2e, 8) | inferred |
| 80 | 0x750f7c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 81 | 0x750f7c | (unique, 0x10000107, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000107, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 82 | 0x750f7c | (unique, 0x1000010f, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x8, 8)) | (unique, 0x1000010f, 8) | (unique, 0x10000107, 8), (const, 0x8, 8) | inferred |
| 83 | 0x750f7c | (unique, 0x100001b7, 8) = (unique, 0x100001af, 8) + (const, 0x6, 8) | (unique, 0x100001b7, 8) | (unique, 0x100001af, 8), (const, 0x6, 8) | exact |
| 84 | 0x750f7c | (unique, 0x100001af, 8) = cast((unique, 0x1000010f, 8)) | (unique, 0x100001af, 8) | (unique, 0x1000010f, 8) | inferred |
| 85 | 0x750f7c | (unique, 0xbc00, 8) = cast((unique, 0x100001b7, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001b7, 8) | inferred |
| 86 | 0x750f80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 87 | 0x750f80 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 88 | 0x750f84 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 89 | 0x750f8c | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 90 | 0x750f8c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 91 | 0x750f90 | (unique, 0x2400, 1) = int_sless((const, 0x31, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x31, 4), (unique, 0x48f00, 4) | inferred |
| 92 | 0x750f90 | if ((unique, 0x2400, 1)) goto (ram, 0x750fa4, 1) |  | (ram, 0x750fa4, 1), (unique, 0x2400, 1) | inferred |
| 93 | 0x750f98 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 94 | 0x750f98 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2e, 8) | inferred |
| 95 | 0x750f9c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x750f9c | if ((unique, 0x31600, 1)) goto (ram, 0x750fa4, 1) |  | (ram, 0x750fa4, 1), (unique, 0x31600, 1) | inferred |
| 97 | 0x750fa0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 98 | 0x750fa0 | (unique, 0x10000137, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000137, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 99 | 0x750fa0 | (unique, 0x1000013f, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x8, 8)) | (unique, 0x1000013f, 8) | (unique, 0x10000137, 8), (const, 0x8, 8) | inferred |
| 100 | 0x750fa0 | (unique, 0x100001c7, 8) = (unique, 0x100001bf, 8) + (const, 0x6, 8) | (unique, 0x100001c7, 8) | (unique, 0x100001bf, 8), (const, 0x6, 8) | exact |
| 101 | 0x750fa0 | (unique, 0x100001bf, 8) = cast((unique, 0x1000013f, 8)) | (unique, 0x100001bf, 8) | (unique, 0x1000013f, 8) | inferred |
| 102 | 0x750fa0 | (unique, 0xbc00, 8) = cast((unique, 0x100001c7, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001c7, 8) | inferred |
| 103 | 0x750fa4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 104 | 0x750fa4 | (unique, 0x1000014f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x750fa4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000014f, 8), (const, 0x10, 8) | inferred |
| 106 | 0x750fa8 | branch((ram, 0x750fb0, 1)) |  | (ram, 0x750fb0, 1) | inferred |
| 107 | 0x750fac | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 108 | 0x750fb0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 109 | 0x750fb0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 110 | 0x750fbc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 111 | 0x750fbc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x750ea8\n0x750ec4"]
    BB1["Block 1\n0x750fac\n0x750fac"]
    BB2["Block 2\n0x750ec8\n0x750ecc"]
    BB3["Block 3\n0x750ed0\n0x750ef4"]
    BB4["Block 4\n0x750fb0\n0x750fbc"]
    BB5["Block 5\n0x750ef8\n0x750ef8"]
    BB6["Block 6\n0x750efc\n0x750f0c"]
    BB7["Block 7\n0x750f10\n0x750f1c"]
    BB8["Block 8\n0x750f20\n0x750f24"]
    BB9["Block 9\n0x750f28\n0x750f2c"]
    BB10["Block 10\n0x750f30\n0x750f3c"]
    BB11["Block 11\n0x750f40\n0x750f44"]
    BB12["Block 12\n0x750f48\n0x750f4c"]
    BB13["Block 13\n0x750f50\n0x750f5c"]
    BB14["Block 14\n0x750f60\n0x750f60"]
    BB15["Block 15\n0x750f64\n0x750f68"]
    BB16["Block 16\n0x750f6c\n0x750f70"]
    BB17["Block 17\n0x750f74\n0x750f7c"]
    BB18["Block 18\n0x750f80\n0x750f90"]
    BB19["Block 19\n0x750f94\n0x750f9c"]
    BB20["Block 20\n0x750fa0\n0x750fa0"]
    BB21["Block 21\n0x750fa4\n0x750fa8"]
    BB22["Block 22\n0x750fb0\n0x750fbc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB22
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB22
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB21
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB21
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x750ea8 | 0x750ec4 | 0 | 2 |
| 1 | 0x750fac | 0x750fac | 1 | 1 |
| 2 | 0x750ec8 | 0x750ecc | 1 | 2 |
| 3 | 0x750ed0 | 0x750ef4 | 1 | 2 |
| 4 | 0x750fb0 | 0x750fbc | 1 | 0 |
| 5 | 0x750ef8 | 0x750ef8 | 1 | 1 |
| 6 | 0x750efc | 0x750f0c | 2 | 2 |
| 7 | 0x750f10 | 0x750f1c | 1 | 2 |
| 8 | 0x750f20 | 0x750f24 | 1 | 1 |
| 9 | 0x750f28 | 0x750f2c | 2 | 2 |
| 10 | 0x750f30 | 0x750f3c | 1 | 2 |
| 11 | 0x750f40 | 0x750f44 | 1 | 1 |
| 12 | 0x750f48 | 0x750f4c | 4 | 2 |
| 13 | 0x750f50 | 0x750f5c | 1 | 2 |
| 14 | 0x750f60 | 0x750f60 | 1 | 2 |
| 15 | 0x750f64 | 0x750f68 | 1 | 2 |
| 16 | 0x750f6c | 0x750f70 | 1 | 2 |
| 17 | 0x750f74 | 0x750f7c | 1 | 1 |
| 18 | 0x750f80 | 0x750f90 | 4 | 2 |
| 19 | 0x750f94 | 0x750f9c | 1 | 2 |
| 20 | 0x750fa0 | 0x750fa0 | 1 | 1 |
| 21 | 0x750fa4 | 0x750fa8 | 5 | 1 |
| 22 | 0x750fb0 | 0x750fbc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x750ea8\n0x750ec7"]
    BB1["Block 1\n0x750ec8\n0x750ecf"]
    BB2["Block 2\n0x750ed0\n0x750ef7"]
    BB3["Block 3\n0x750ef8\n0x750efb"]
    BB4["Block 4\n0x750efc\n0x750f0f"]
    BB5["Block 5\n0x750f10\n0x750f1f"]
    BB6["Block 6\n0x750f20\n0x750f27"]
    BB7["Block 7\n0x750f28\n0x750f2f"]
    BB8["Block 8\n0x750f30\n0x750f3f"]
    BB9["Block 9\n0x750f40\n0x750f47"]
    BB10["Block 10\n0x750f48\n0x750f4f"]
    BB11["Block 11\n0x750f50\n0x750f5f"]
    BB12["Block 12\n0x750f60\n0x750f63"]
    BB13["Block 13\n0x750f64\n0x750f6b"]
    BB14["Block 14\n0x750f6c\n0x750f73"]
    BB15["Block 15\n0x750f74\n0x750f7f"]
    BB16["Block 16\n0x750f80\n0x750f93"]
    BB17["Block 17\n0x750f94\n0x750f9f"]
    BB18["Block 18\n0x750fa0\n0x750fa3"]
    BB19["Block 19\n0x750fa4\n0x750fab"]
    BB20["Block 20\n0x750fac\n0x750faf"]
    BB21["Block 21\n0x750fb0\n0x750fbf"]
    BB0 -->|"CONDITIONAL JUMP"| BB20
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB21
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB19
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB19
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x750ea8 | 0x750ec7 | 8 |
| 1 | 0x750ec8 | 0x750ecf | 2 |
| 2 | 0x750ed0 | 0x750ef7 | 10 |
| 3 | 0x750ef8 | 0x750efb | 1 |
| 4 | 0x750efc | 0x750f0f | 5 |
| 5 | 0x750f10 | 0x750f1f | 4 |
| 6 | 0x750f20 | 0x750f27 | 2 |
| 7 | 0x750f28 | 0x750f2f | 2 |
| 8 | 0x750f30 | 0x750f3f | 4 |
| 9 | 0x750f40 | 0x750f47 | 2 |
| 10 | 0x750f48 | 0x750f4f | 2 |
| 11 | 0x750f50 | 0x750f5f | 4 |
| 12 | 0x750f60 | 0x750f63 | 1 |
| 13 | 0x750f64 | 0x750f6b | 2 |
| 14 | 0x750f6c | 0x750f73 | 2 |
| 15 | 0x750f74 | 0x750f7f | 3 |
| 16 | 0x750f80 | 0x750f93 | 5 |
| 17 | 0x750f94 | 0x750f9f | 3 |
| 18 | 0x750fa0 | 0x750fa3 | 1 |
| 19 | 0x750fa4 | 0x750fab | 2 |
| 20 | 0x750fac | 0x750faf | 1 |
| 21 | 0x750fb0 | 0x750fbf | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 5 |
| 2 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 6 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 14 | 18 |
| 18 | 19 |
| 19 | 20 |
| 12 | 21 |
| 0 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexChat * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x328e20, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x322320, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    FindTaskByType_callee["FindTaskByType"]
    ControlSubTask -->|"call"| FindTaskByType_callee
    GetPedTalking_callee["GetPedTalking"]
    ControlSubTask -->|"call"| GetPedTalking_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x750ee8` | Yes | No |  |
| `FindTaskByType` | `CPedIntelligence` | `0x328e20` | `0x750f04` | No | Yes | FindTaskByType |
| `GetPedTalking` | `CPed` | `0x322320` | `0x750f54` | No | Yes | GetPedTalking |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883a60` | — | — | INDIRECTION | No | Yes |
| `0x8fea30` | — | — | DATA | No | Yes |
| `0x93aaa0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexChat::ControlSubTask | CTaskComplexChat | WRITE | Yes | Yes |

## Class Context: `CTaskComplexChat`

```mermaid
classDiagram
    class CTaskComplexChat {
        CTaskComplex super_CTaskComplex
        bool8 m_isChatter
        CPed * m_pPartner
        int32 m_stage
        Int16 m_GlobalSpeechContext
        CTaskComplexChat()
        virtual ~CTaskComplexChat()
        virtual ~CTaskComplexChat()
        virtual Clone()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93aa30`
