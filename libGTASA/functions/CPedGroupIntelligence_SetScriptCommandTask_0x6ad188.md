# Function: `SetScriptCommandTask`

> **Qualified Name:** `CPedGroupIntelligence::SetScriptCommandTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ad188` |
| **Signature** | `void SetScriptCommandTask(CPedGroupIntelligence * this, CPed * pPed, CTask * Task)` |
| **Return Type** | `void` |
| **Namespace** | `CPedGroupIntelligence` |
| **Class** | `CPedGroupIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 61 |
| **Body Range** | `0x6ad188` .. `0x6ad27b` |

## Function Metadata

**Comment:**

PedGroup.cpp:1023
DWARF DIE: db0d42
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetScriptCommandTask(CPedGroupIntelligence * this, CPed * pPed, CTask * Task)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ad188
 * Qualified namespace: CPedGroupIntelligence
 * Class / struct (namespace): CPedGroupIntelligence
 * Signature: void SetScriptCommandTask(CPedGroupIntelligence * this, CPed * pPed, CTask * Task)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: CTask * | CTask
 * TYPE: CPed * | CPed
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: CPedGroupIntelligence * | CPedGroupIntelligence
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:1023
   DWARF DIE: db0d42
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetScriptCommandTask(CPedGroupIntelligence * this, CPed * pPed,
   CTask * Task) */

void __thiscall
CPedGroupIntelligence::SetScriptCommandTask(CPedGroupIntelligence *this,CPed *pPed,CTask *Task)

{
  uint uVar1;
  long lVar2;
  CTask *pCVar3;
  
                    /* Begin: inline void SetTask(CPedGroupIntelligence * this, CPed * pPed, CTask *
                       Task, CPedTaskPair * p, int iSlot, bool bForce) */
  if (this->m_scriptCommandPedTaskPairs[0].m_pPed == pPed) {
    lVar2 = 0;
  }
  else if (this->m_scriptCommandPedTaskPairs[1].m_pPed == pPed) {
    lVar2 = 1;
  }
  else if (this->m_scriptCommandPedTaskPairs[2].m_pPed == pPed) {
    lVar2 = 2;
  }
  else if (this->m_scriptCommandPedTaskPairs[3].m_pPed == pPed) {
    lVar2 = 3;
  }
  else if (this->m_scriptCommandPedTaskPairs[4].m_pPed == pPed) {
    lVar2 = 4;
  }
  else if (this->m_scriptCommandPedTaskPairs[5].m_pPed == pPed) {
    lVar2 = 5;
  }
  else if (this->m_scriptCommandPedTaskPairs[6].m_pPed == pPed) {
    lVar2 = 6;
  }
  else {
    if (this->m_scriptCommandPedTaskPairs[7].m_pPed != pPed) {
      return;
    }
    lVar2 = 7;
  }
  pCVar3 = this->m_scriptCommandPedTaskPairs[lVar2].m_pTask;
  uVar1 = (*Task->_vptr_CTask[2])(Task);
  this->m_scriptCommandPedTaskPairs[lVar2].m_pTask = (CTask *)(ulong)uVar1;
  this->m_scriptCommandPedTaskPairs[lVar2].m_iSlot = -1;
  if (pCVar3 == (CTask *)0x0) {
    return;
  }
                    /* Begin: lexical_block_0_0
                       Unresolved local var: CTask * pTask@[???] */
                    /* WARNING: Could not recover jumptable at 0x006ad26c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pCVar3->_vptr_CTask[1])(pCVar3);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ad194` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005b, 8)` | Load value from memory address |
| 1 | `0x6ad194` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6ad194` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6ad198` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 4 | `0x6ad19c` | **CBRANCH** | `` | `(ram, 0x6ad1fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6ad1a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000073, 8)` | Load value from memory address |
| 6 | `0x6ad1a0` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6ad1a0` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6ad1a0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000063, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x6ad1a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 10 | `0x6ad1a8` | **CBRANCH** | `` | `(ram, 0x6ad204, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6ad1ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008b, 8)` | Load value from memory address |
| 12 | `0x6ad1ac` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6ad1ac` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6ad1ac` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000007b, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x6ad1b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 16 | `0x6ad1b4` | **CBRANCH** | `` | `(ram, 0x6ad20c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6ad1b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a3, 8)` | Load value from memory address |
| 18 | `0x6ad1b8` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6ad1b8` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6ad1b8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000093, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x6ad1bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 22 | `0x6ad1c0` | **CBRANCH** | `` | `(ram, 0x6ad214, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x6ad1c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000bb, 8)` | Load value from memory address |
| 24 | `0x6ad1c4` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6ad1c4` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6ad1c4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000ab, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x6ad1c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 28 | `0x6ad1cc` | **CBRANCH** | `` | `(ram, 0x6ad21c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6ad1d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d3, 8)` | Load value from memory address |
| 30 | `0x6ad1d0` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6ad1d0` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6ad1d0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000c3, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x6ad1d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 34 | `0x6ad1d8` | **CBRANCH** | `` | `(ram, 0x6ad224, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x6ad1dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000eb, 8)` | Load value from memory address |
| 36 | `0x6ad1dc` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6ad1dc` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6ad1dc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000db, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x6ad1e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 40 | `0x6ad1e4` | **CBRANCH** | `` | `(ram, 0x6ad22c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x6ad1e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000103, 8)` | Load value from memory address |
| 42 | `0x6ad1e8` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6ad1e8` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6ad1e8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000f3, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x6ad1ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 46 | `0x6ad1f0` | **CBRANCH** | `` | `(ram, 0x6ad270, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x6ad1f4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 48 | `0x6ad1f8` | **BRANCH** | `` | `(ram, 0x6ad230, 1)` | Unconditional jump to target address |
| 49 | `0x6ad1fc` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 50 | `0x6ad200` | **BRANCH** | `` | `(ram, 0x6ad230, 1)` | Unconditional jump to target address |
| 51 | `0x6ad204` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 52 | `0x6ad208` | **BRANCH** | `` | `(ram, 0x6ad230, 1)` | Unconditional jump to target address |
| 53 | `0x6ad20c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 54 | `0x6ad210` | **BRANCH** | `` | `(ram, 0x6ad230, 1)` | Unconditional jump to target address |
| 55 | `0x6ad214` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 56 | `0x6ad218` | **BRANCH** | `` | `(ram, 0x6ad230, 1)` | Unconditional jump to target address |
| 57 | `0x6ad21c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 58 | `0x6ad220` | **BRANCH** | `` | `(ram, 0x6ad230, 1)` | Unconditional jump to target address |
| 59 | `0x6ad224` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 60 | `0x6ad228` | **BRANCH** | `` | `(ram, 0x6ad230, 1)` | Unconditional jump to target address |
| 61 | `0x6ad22c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 62 | `0x6ad230` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000010b, 8)` | Load value from memory address |
| 63 | `0x6ad230` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x6ad230` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6ad238` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x6ad238` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6ad238` | **PTRADD** | `(unique, 0x100001c4, 8)` | `(unique, 0x1000014b, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x6ad238` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6ad240` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x6ad240` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x6ad244` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4010, 8)` | Indirect (virtual/computed) function call |
| 72 | `0x6ad244` | **INT_ZEXT** | `(unique, 0x1000020c, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 73 | `0x6ad244` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000020c, 8)` | Type cast without changing bit representation |
| 74 | `0x6ad24c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 75 | `0x6ad24c` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6ad24c` | **PTRADD** | `(unique, 0x100001dc, 8)` | `(unique, 0x10000163, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x6ad24c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001dc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6ad250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 79 | `0x6ad250` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6ad250` | **PTRADD** | `(unique, 0x100001ec, 8)` | `(unique, 0x1000017b, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x6ad250` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ec, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6ad254` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 83 | `0x6ad254` | **CBRANCH** | `` | `(ram, 0x6ad270, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 84 | `0x6ad258` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001fc, 8)` | Load value from memory address |
| 85 | `0x6ad258` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6ad264` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x6ad264` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x6ad26c` | **CALLIND** | `` | `(register, 0x4008, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 89 | `0x6ad26c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 90 | `0x6ad278` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 91 | `0x6ad278` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Task | (register, 0x4010, 8) | ? | — | 137 | 326 | 189 |
| pPed | (register, 0x4008, 8) | ? | — | 25 | 109 | 84 |
| lVar2 | (register, 0x4040, 8) | ? | — | 273 | 355 | 82 |
| lVar2 | (register, 0x4040, 8) | ? | — | 118 | 273 | 155 |
| lVar2 | (register, 0x4040, 8) | ? | — | 182 | 273 | 91 |
| lVar2 | (register, 0x4040, 8) | ? | — | 183 | 273 | 90 |
| lVar2 | (register, 0x4040, 8) | ? | — | 185 | 273 | 88 |
| lVar2 | (register, 0x4040, 8) | ? | — | 189 | 273 | 84 |
| lVar2 | (register, 0x4040, 8) | ? | — | 191 | 273 | 82 |
| lVar2 | (register, 0x4040, 8) | ? | — | 193 | 273 | 80 |
| lVar2 | (register, 0x4040, 8) | ? | — | 195 | 273 | 78 |
| uVar1 | (register, 0x4000, 4) | ? | — | 137 | 258 | 121 |
| pCVar3 | (register, 0x4098, 8) | ? | — | 131 | 357 | 226 |
| this | (register, 0x4000, 8) | ? | — | 303 | 340 | 37 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Task | CTask * | 1 |
| pPed | CPed * | 1 |
| this | CPedGroupIntelligence * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4040, 8) | 0x6ad230 | PTRADD@0x6ad238, PTRADD@0x6ad24c, PTRADD@0x6ad250 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 47

## Decompiler AST

Nodes: 205 | Edges: 204

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ad188 | — |
| block_1 | BlockNode | B1 | 0x6ad1fc | — |
| block_2 | BlockNode | B2 | 0x6ad1a0 | — |
| block_3 | BlockNode | B3 | 0x6ad204 | — |
| block_4 | BlockNode | B4 | 0x6ad1ac | — |
| block_5 | BlockNode | B5 | 0x6ad20c | — |
| block_6 | BlockNode | B6 | 0x6ad1b8 | — |
| block_7 | BlockNode | B7 | 0x6ad214 | — |
| block_8 | BlockNode | B8 | 0x6ad1c4 | — |
| block_9 | BlockNode | B9 | 0x6ad21c | — |
| block_10 | BlockNode | B10 | 0x6ad1d0 | — |
| block_11 | BlockNode | B11 | 0x6ad224 | — |
| block_12 | BlockNode | B12 | 0x6ad1dc | — |
| block_13 | BlockNode | B13 | 0x6ad22c | — |
| block_14 | BlockNode | B14 | 0x6ad1e8 | — |
| block_15 | BlockNode | B15 | 0x6ad270 | — |
| block_16 | BlockNode | B16 | 0x6ad1f4 | — |
| block_17 | BlockNode | B17 | 0x6ad230 | — |
| block_18 | BlockNode | B18 | 0x6ad258 | — |
| block_19 | BlockNode | B19 | 0x6ad270 | — |
| stmt_0 | StmtNode | load | 0x6ad194 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000005b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ad194 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ad194 | 2 |
| expr_5 | ExprNode | (unique, 0x1000005b, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6ad198 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x6ad19c | 4 |
| expr_9 | ExprNode | None (ram, 0x6ad1fc, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | load | 0x6ad1a0 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000073, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ad1a0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ad1a0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000073, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ad1a0 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000063, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6ad1a4 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x6ad1a8 | 10 |
| expr_21 | ExprNode | None (ram, 0x6ad204, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | load | 0x6ad1ac | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000008b, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ad1ac | 12 |
| expr_25 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6ad1ac | 13 |
| expr_27 | ExprNode | (unique, 0x1000008b, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6ad1ac | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007b, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6ad1b0 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x6ad1b4 | 16 |
| expr_33 | ExprNode | None (ram, 0x6ad20c, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | load | 0x6ad1b8 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a3, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6ad1b8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000093, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6ad1b8 | 19 |
| expr_39 | ExprNode | (unique, 0x100000a3, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6ad1b8 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000093, 8), (const, 0x3, 8), (const, 0x20, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6ad1bc | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x6ad1c0 | 22 |
| expr_45 | ExprNode | None (ram, 0x6ad214, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | load | 0x6ad1c4 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000bb, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6ad1c4 | 24 |
| expr_49 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6ad1c4 | 25 |
| expr_51 | ExprNode | (unique, 0x100000bb, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6ad1c4 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ab, 8), (const, 0x4, 8), (const, 0x20, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6ad1c8 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x6ad1cc | 28 |
| expr_57 | ExprNode | None (ram, 0x6ad21c, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | load | 0x6ad1d0 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d3, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6ad1d0 | 30 |
| expr_61 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6ad1d0 | 31 |
| expr_63 | ExprNode | (unique, 0x100000d3, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6ad1d0 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c3, 8), (const, 0x5, 8), (const, 0x20, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6ad1d4 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x6ad1d8 | 34 |
| expr_69 | ExprNode | None (ram, 0x6ad224, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | load | 0x6ad1dc | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000eb, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6ad1dc | 36 |
| expr_73 | ExprNode | (unique, 0x100000db, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6ad1dc | 37 |
| expr_75 | ExprNode | (unique, 0x100000eb, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6ad1dc | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000db, 8), (const, 0x6, 8), (const, 0x20, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6ad1e0 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x6ad1e4 | 40 |
| expr_81 | ExprNode | None (ram, 0x6ad22c, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | load | 0x6ad1e8 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000103, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6ad1e8 | 42 |
| expr_85 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6ad1e8 | 43 |
| expr_87 | ExprNode | (unique, 0x10000103, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6ad1e8 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f3, 8), (const, 0x7, 8), (const, 0x20, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6ad1ec | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x6ad1f0 | 46 |
| expr_93 | ExprNode | None (ram, 0x6ad270, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x6ad1f4 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x7, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x6ad1f8 | 48 |
| expr_97 | ExprNode | None (ram, 0x6ad230, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x6ad1fc | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x6ad200 | 50 |
| expr_101 | ExprNode | None (ram, 0x6ad230, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x6ad204 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x6ad208 | 52 |
| expr_105 | ExprNode | None (ram, 0x6ad230, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x6ad20c | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x2, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x6ad210 | 54 |
| expr_109 | ExprNode | None (ram, 0x6ad230, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x6ad214 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x3, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x6ad218 | 56 |
| expr_113 | ExprNode | None (ram, 0x6ad230, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x6ad21c | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x6ad220 | 58 |
| expr_117 | ExprNode | None (ram, 0x6ad230, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x6ad224 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x5, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x6ad228 | 60 |
| expr_121 | ExprNode | None (ram, 0x6ad230, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x6ad22c | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x6, 8) | — | — |
| stmt_124 | StmtNode | load | 0x6ad230 | 62 |
| expr_125 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000010b, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6ad230 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_128 | StmtNode | assignment | 0x6ad230 | 64 |
| expr_129 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | load | 0x6ad238 | 65 |
| expr_131 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6ad238 | 66 |
| expr_133 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6ad238 | 67 |
| expr_135 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x1000014b, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_136 | StmtNode | assignment | 0x6ad238 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c4, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | load | 0x6ad240 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6ad240 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | call | 0x6ad244 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4010, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6ad244 | 72 |
| expr_145 | ExprNode | (unique, 0x1000020c, 8) (register, 0x4000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6ad244 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (unique, 0x1000020c, 8) | — | — |
| stmt_148 | StmtNode | store | 0x6ad24c | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6ad24c | 75 |
| expr_151 | ExprNode | (unique, 0x10000163, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6ad24c | 76 |
| expr_153 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x10000163, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_154 | StmtNode | assignment | 0x6ad24c | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001dc, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | store | 0x6ad250 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6ad250 | 79 |
| expr_159 | ExprNode | (unique, 0x1000017b, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6ad250 | 80 |
| expr_161 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x1000017b, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_162 | StmtNode | assignment | 0x6ad250 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ec, 8), (const, 0x10, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6ad254 | 82 |
| expr_165 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x6ad254 | 83 |
| expr_167 | ExprNode | None (ram, 0x6ad270, 1), (unique, 0x31600, 1) | — | — |
| stmt_168 | StmtNode | load | 0x6ad258 | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001fc, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6ad258 | 85 |
| expr_171 | ExprNode | (unique, 0x100001fc, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | load | 0x6ad264 | 86 |
| expr_173 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6ad264 | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | call | 0x6ad26c | 88 |
| expr_177 | ExprNode | None (register, 0x4008, 8), (register, 0x4098, 8) | — | — |
| stmt_178 | StmtNode | return | 0x6ad26c | 89 |
| expr_179 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_180 | StmtNode | return | 0x6ad278 | 90 |
| expr_181 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | return | 0x6ad278 | 91 |
| expr_183 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ad194 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000005b, 8) | exact |
| 1 | 0x6ad194 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 2 | 0x6ad194 | (unique, 0x1000005b, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6ad198 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 4 | 0x6ad19c | if ((register, 0x108, 1)) goto (ram, 0x6ad1fc, 1) |  | (ram, 0x6ad1fc, 1), (register, 0x108, 1) | inferred |
| 5 | 0x6ad1a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000073, 8) | exact |
| 6 | 0x6ad1a0 | (unique, 0x10000063, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x10000063, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 7 | 0x6ad1a0 | (unique, 0x10000073, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6ad1a0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000063, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000063, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 9 | 0x6ad1a4 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 10 | 0x6ad1a8 | if ((register, 0x108, 1)) goto (ram, 0x6ad204, 1) |  | (ram, 0x6ad204, 1), (register, 0x108, 1) | inferred |
| 11 | 0x6ad1ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000008b, 8) | exact |
| 12 | 0x6ad1ac | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 13 | 0x6ad1ac | (unique, 0x1000008b, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6ad1ac | (unique, 0xc200, 8) = ptradd((unique, 0x1000007b, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007b, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 15 | 0x6ad1b0 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 16 | 0x6ad1b4 | if ((register, 0x108, 1)) goto (ram, 0x6ad20c, 1) |  | (ram, 0x6ad20c, 1), (register, 0x108, 1) | inferred |
| 17 | 0x6ad1b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a3, 8) | exact |
| 18 | 0x6ad1b8 | (unique, 0x10000093, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x10000093, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 19 | 0x6ad1b8 | (unique, 0x100000a3, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6ad1b8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000093, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000093, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 21 | 0x6ad1bc | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 22 | 0x6ad1c0 | if ((register, 0x108, 1)) goto (ram, 0x6ad214, 1) |  | (ram, 0x6ad214, 1), (register, 0x108, 1) | inferred |
| 23 | 0x6ad1c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000bb, 8) | exact |
| 24 | 0x6ad1c4 | (unique, 0x100000ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x100000ab, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 25 | 0x6ad1c4 | (unique, 0x100000bb, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6ad1c4 | (unique, 0xc200, 8) = ptradd((unique, 0x100000ab, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ab, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 27 | 0x6ad1c8 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 28 | 0x6ad1cc | if ((register, 0x108, 1)) goto (ram, 0x6ad21c, 1) |  | (ram, 0x6ad21c, 1), (register, 0x108, 1) | inferred |
| 29 | 0x6ad1d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d3, 8) | exact |
| 30 | 0x6ad1d0 | (unique, 0x100000c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x100000c3, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 31 | 0x6ad1d0 | (unique, 0x100000d3, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6ad1d0 | (unique, 0xc200, 8) = ptradd((unique, 0x100000c3, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c3, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 33 | 0x6ad1d4 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 34 | 0x6ad1d8 | if ((register, 0x108, 1)) goto (ram, 0x6ad224, 1) |  | (ram, 0x6ad224, 1), (register, 0x108, 1) | inferred |
| 35 | 0x6ad1dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000eb, 8) | exact |
| 36 | 0x6ad1dc | (unique, 0x100000db, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x100000db, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 37 | 0x6ad1dc | (unique, 0x100000eb, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6ad1dc | (unique, 0xc200, 8) = ptradd((unique, 0x100000db, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100000db, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 39 | 0x6ad1e0 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 40 | 0x6ad1e4 | if ((register, 0x108, 1)) goto (ram, 0x6ad22c, 1) |  | (ram, 0x6ad22c, 1), (register, 0x108, 1) | inferred |
| 41 | 0x6ad1e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000103, 8) | exact |
| 42 | 0x6ad1e8 | (unique, 0x100000f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x100000f3, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 43 | 0x6ad1e8 | (unique, 0x10000103, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6ad1e8 | (unique, 0xc200, 8) = ptradd((unique, 0x100000f3, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f3, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 45 | 0x6ad1ec | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 46 | 0x6ad1f0 | if ((register, 0x108, 1)) goto (ram, 0x6ad270, 1) |  | (ram, 0x6ad270, 1), (register, 0x108, 1) | inferred |
| 47 | 0x6ad1f4 | (register, 0x4040, 8) = copy((const, 0x7, 8)) | (register, 0x4040, 8) | (const, 0x7, 8) | inferred |
| 48 | 0x6ad1f8 | branch((ram, 0x6ad230, 1)) |  | (ram, 0x6ad230, 1) | inferred |
| 49 | 0x6ad1fc | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 50 | 0x6ad200 | branch((ram, 0x6ad230, 1)) |  | (ram, 0x6ad230, 1) | inferred |
| 51 | 0x6ad204 | (register, 0x4040, 8) = copy((const, 0x1, 8)) | (register, 0x4040, 8) | (const, 0x1, 8) | inferred |
| 52 | 0x6ad208 | branch((ram, 0x6ad230, 1)) |  | (ram, 0x6ad230, 1) | inferred |
| 53 | 0x6ad20c | (register, 0x4040, 8) = copy((const, 0x2, 8)) | (register, 0x4040, 8) | (const, 0x2, 8) | inferred |
| 54 | 0x6ad210 | branch((ram, 0x6ad230, 1)) |  | (ram, 0x6ad230, 1) | inferred |
| 55 | 0x6ad214 | (register, 0x4040, 8) = copy((const, 0x3, 8)) | (register, 0x4040, 8) | (const, 0x3, 8) | inferred |
| 56 | 0x6ad218 | branch((ram, 0x6ad230, 1)) |  | (ram, 0x6ad230, 1) | inferred |
| 57 | 0x6ad21c | (register, 0x4040, 8) = copy((const, 0x4, 8)) | (register, 0x4040, 8) | (const, 0x4, 8) | inferred |
| 58 | 0x6ad220 | branch((ram, 0x6ad230, 1)) |  | (ram, 0x6ad230, 1) | inferred |
| 59 | 0x6ad224 | (register, 0x4040, 8) = copy((const, 0x5, 8)) | (register, 0x4040, 8) | (const, 0x5, 8) | inferred |
| 60 | 0x6ad228 | branch((ram, 0x6ad230, 1)) |  | (ram, 0x6ad230, 1) | inferred |
| 61 | 0x6ad22c | (register, 0x4040, 8) = copy((const, 0x6, 8)) | (register, 0x4040, 8) | (const, 0x6, 8) | inferred |
| 62 | 0x6ad230 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000010b, 8) | exact |
| 63 | 0x6ad230 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 64 | 0x6ad230 | (unique, 0x1000010b, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6ad238 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x6ad238 | (unique, 0x1000014b, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x1000014b, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 67 | 0x6ad238 | (unique, 0x100001c4, 8) = ptradd((unique, 0x1000014b, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100001c4, 8) | (unique, 0x1000014b, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 68 | 0x6ad238 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c4, 8), (const, 0x8, 8) | inferred |
| 69 | 0x6ad240 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x6ad240 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 71 | 0x6ad244 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4010, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4010, 8) | inferred |
| 72 | 0x6ad244 | (unique, 0x1000020c, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x1000020c, 8) | (register, 0x4000, 4) | inferred |
| 73 | 0x6ad244 | (register, 0x4000, 8) = cast((unique, 0x1000020c, 8)) | (register, 0x4000, 8) | (unique, 0x1000020c, 8) | inferred |
| 74 | 0x6ad24c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 75 | 0x6ad24c | (unique, 0x10000163, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x10000163, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 76 | 0x6ad24c | (unique, 0x100001dc, 8) = ptradd((unique, 0x10000163, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100001dc, 8) | (unique, 0x10000163, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 77 | 0x6ad24c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001dc, 8), (const, 0x8, 8) | inferred |
| 78 | 0x6ad250 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 79 | 0x6ad250 | (unique, 0x1000017b, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x1000017b, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 80 | 0x6ad250 | (unique, 0x100001ec, 8) = ptradd((unique, 0x1000017b, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100001ec, 8) | (unique, 0x1000017b, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 81 | 0x6ad250 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ec, 8), (const, 0x10, 8) | inferred |
| 82 | 0x6ad254 | (unique, 0x31600, 1) = int_equal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 83 | 0x6ad254 | if ((unique, 0x31600, 1)) goto (ram, 0x6ad270, 1) |  | (ram, 0x6ad270, 1), (unique, 0x31600, 1) | inferred |
| 84 | 0x6ad258 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001fc, 8) | exact |
| 85 | 0x6ad258 | (unique, 0x100001fc, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100001fc, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 86 | 0x6ad264 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x6ad264 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 88 | 0x6ad26c | (register, 0x4008, 8)((register, 0x4098, 8)) |  | (register, 0x4008, 8), (register, 0x4098, 8) | inferred |
| 89 | 0x6ad26c | return  |  | (const, 0x1, 4) | inferred |
| 90 | 0x6ad278 | return  |  | (const, 0x0, 8) | inferred |
| 91 | 0x6ad278 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x6ad188\n0x6ad19c"]
    BB1["Block 1\n0x6ad1fc\n0x6ad200"]
    BB2["Block 2\n0x6ad1a0\n0x6ad1a8"]
    BB3["Block 3\n0x6ad204\n0x6ad208"]
    BB4["Block 4\n0x6ad1ac\n0x6ad1b4"]
    BB5["Block 5\n0x6ad20c\n0x6ad210"]
    BB6["Block 6\n0x6ad1b8\n0x6ad1c0"]
    BB7["Block 7\n0x6ad214\n0x6ad218"]
    BB8["Block 8\n0x6ad1c4\n0x6ad1cc"]
    BB9["Block 9\n0x6ad21c\n0x6ad220"]
    BB10["Block 10\n0x6ad1d0\n0x6ad1d8"]
    BB11["Block 11\n0x6ad224\n0x6ad228"]
    BB12["Block 12\n0x6ad1dc\n0x6ad1e4"]
    BB13["Block 13\n0x6ad22c\n0x6ad22c"]
    BB14["Block 14\n0x6ad1e8\n0x6ad1f0"]
    BB15["Block 15\n0x6ad270\n0x6ad278"]
    BB16["Block 16\n0x6ad1f4\n0x6ad1f8"]
    BB17["Block 17\n0x6ad230\n0x6ad254"]
    BB18["Block 18\n0x6ad258\n0x6ad26c"]
    BB19["Block 19\n0x6ad270\n0x6ad278"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB17
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB17
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB17
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB17
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB17
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB17
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB17
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB19
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ad188 | 0x6ad19c | 0 | 2 |
| 1 | 0x6ad1fc | 0x6ad200 | 1 | 1 |
| 2 | 0x6ad1a0 | 0x6ad1a8 | 1 | 2 |
| 3 | 0x6ad204 | 0x6ad208 | 1 | 1 |
| 4 | 0x6ad1ac | 0x6ad1b4 | 1 | 2 |
| 5 | 0x6ad20c | 0x6ad210 | 1 | 1 |
| 6 | 0x6ad1b8 | 0x6ad1c0 | 1 | 2 |
| 7 | 0x6ad214 | 0x6ad218 | 1 | 1 |
| 8 | 0x6ad1c4 | 0x6ad1cc | 1 | 2 |
| 9 | 0x6ad21c | 0x6ad220 | 1 | 1 |
| 10 | 0x6ad1d0 | 0x6ad1d8 | 1 | 2 |
| 11 | 0x6ad224 | 0x6ad228 | 1 | 1 |
| 12 | 0x6ad1dc | 0x6ad1e4 | 1 | 2 |
| 13 | 0x6ad22c | 0x6ad22c | 1 | 1 |
| 14 | 0x6ad1e8 | 0x6ad1f0 | 1 | 2 |
| 15 | 0x6ad270 | 0x6ad278 | 1 | 0 |
| 16 | 0x6ad1f4 | 0x6ad1f8 | 1 | 1 |
| 17 | 0x6ad230 | 0x6ad254 | 8 | 2 |
| 18 | 0x6ad258 | 0x6ad26c | 1 | 0 |
| 19 | 0x6ad270 | 0x6ad278 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x6ad188\n0x6ad19f"]
    BB1["Block 1\n0x6ad1a0\n0x6ad1ab"]
    BB2["Block 2\n0x6ad1ac\n0x6ad1b7"]
    BB3["Block 3\n0x6ad1b8\n0x6ad1c3"]
    BB4["Block 4\n0x6ad1c4\n0x6ad1cf"]
    BB5["Block 5\n0x6ad1d0\n0x6ad1db"]
    BB6["Block 6\n0x6ad1dc\n0x6ad1e7"]
    BB7["Block 7\n0x6ad1e8\n0x6ad1f3"]
    BB8["Block 8\n0x6ad1f4\n0x6ad1fb"]
    BB9["Block 9\n0x6ad1fc\n0x6ad203"]
    BB10["Block 10\n0x6ad204\n0x6ad20b"]
    BB11["Block 11\n0x6ad20c\n0x6ad213"]
    BB12["Block 12\n0x6ad214\n0x6ad21b"]
    BB13["Block 13\n0x6ad21c\n0x6ad223"]
    BB14["Block 14\n0x6ad224\n0x6ad22b"]
    BB15["Block 15\n0x6ad22c\n0x6ad22f"]
    BB16["Block 16\n0x6ad230\n0x6ad257"]
    BB17["Block 17\n0x6ad258\n0x6ad26f"]
    BB18["Block 18\n0x6ad270\n0x6ad27b"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB15
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB18
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB16
    BB9 -->|"UNCONDITIONAL JUMP"| BB16
    BB10 -->|"UNCONDITIONAL JUMP"| BB16
    BB11 -->|"UNCONDITIONAL JUMP"| BB16
    BB12 -->|"UNCONDITIONAL JUMP"| BB16
    BB13 -->|"UNCONDITIONAL JUMP"| BB16
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ad188 | 0x6ad19f | 6 |
| 1 | 0x6ad1a0 | 0x6ad1ab | 3 |
| 2 | 0x6ad1ac | 0x6ad1b7 | 3 |
| 3 | 0x6ad1b8 | 0x6ad1c3 | 3 |
| 4 | 0x6ad1c4 | 0x6ad1cf | 3 |
| 5 | 0x6ad1d0 | 0x6ad1db | 3 |
| 6 | 0x6ad1dc | 0x6ad1e7 | 3 |
| 7 | 0x6ad1e8 | 0x6ad1f3 | 3 |
| 8 | 0x6ad1f4 | 0x6ad1fb | 2 |
| 9 | 0x6ad1fc | 0x6ad203 | 2 |
| 10 | 0x6ad204 | 0x6ad20b | 2 |
| 11 | 0x6ad20c | 0x6ad213 | 2 |
| 12 | 0x6ad214 | 0x6ad21b | 2 |
| 13 | 0x6ad21c | 0x6ad223 | 2 |
| 14 | 0x6ad224 | 0x6ad22b | 2 |
| 15 | 0x6ad22c | 0x6ad22f | 1 |
| 16 | 0x6ad230 | 0x6ad257 | 10 |
| 17 | 0x6ad258 | 0x6ad26f | 6 |
| 18 | 0x6ad270 | 0x6ad27b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 16 |
| 0 | 17 |
| 17 | 18 |
| 0 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Task | CTask * |
| parameter | pPed | CPed * |
| parameter | this | CPedGroupIntelligence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetScriptCommandTask["SetScriptCommandTask"]
    SetScriptCommandTask_caller["SetScriptCommandTask"]
    SetScriptCommandTask_caller --> SetScriptCommandTask
    None_callee[""]
    SetScriptCommandTask --->|"indirect"| None_callee
    None_callee[""]
    SetScriptCommandTask --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetScriptCommandTask` | `CPedGroupIntelligence` | `0x3298d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6ad244` | Yes | No |  |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x6ad26c` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945d18` | — | — | DATA | No | Yes |
| `0x3298dc` | CPedGroupIntelligence::SetScriptCommandTask | CPedGroupIntelligence | COMPUTED_CALL | Yes | Yes |
| `0x87d508` | — | — | INDIRECTION | No | Yes |
| `0x8e49d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPedGroupIntelligence::SetScriptCommandTask | CPedGroupIntelligence | WRITE | Yes | Yes |

## Class Context: `CPedGroupIntelligence`

```mermaid
classDiagram
    class CPedGroupIntelligence {
        CPedGroup * m_pPedGroup
        CEventGroupEvent * m_pCurrentEvent
        CEventGroupEvent * m_pHighestPriorityEvent
        CPedTaskPair[8] m_pedTaskPairs
        CPedTaskPair[8] m_secondaryPedTaskPairs
        SetGroupDecisionMakerType()
        FlushTasks()
        SetDefaultTaskAllocatorType()
        ComputeDefaultTasks()
        Flush()
    }
    note "No inheritance relations found"
```

