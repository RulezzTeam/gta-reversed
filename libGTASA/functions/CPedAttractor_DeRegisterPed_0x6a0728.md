# Function: `DeRegisterPed`

> **Qualified Name:** `CPedAttractor::DeRegisterPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a0728` |
| **Signature** | `bool DeRegisterPed(CPedAttractor * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedAttractor` |
| **Class** | `CPedAttractor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 58 |
| **Body Range** | `0x6a0728` .. `0x6a080f` |

## Function Metadata

**Comment:**

PedAttractor.cpp:479
DWARF DIE: d67cf8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool DeRegisterPed(CPedAttractor * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a0728
 * Qualified namespace: CPedAttractor
 * Class / struct (namespace): CPedAttractor
 * Signature: bool DeRegisterPed(CPedAttractor * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memmove @ 0x328e30 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * TYPE: CPed * * | CPed
 * TYPE: CPedTaskPair * | CPedTaskPair
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: CPedAttractor * | CPedAttractor
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedAttractor.cpp:479
   DWARF DIE: d67cf8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool DeRegisterPed(CPedAttractor * this, CPed * pPed) */

bool __thiscall CPedAttractor::DeRegisterPed(CPedAttractor *this,CPed *pPed)

{
  CPed **__dest;
  CPedTaskPair *__dest_00;
  int iVar1;
  uint uVar2;
  uint uVar3;
  
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: uint it2@[???]
                       Begin: inline uint n(SArray<CPedTaskPair> * this) */
  uVar2 = (this->m_pedTaskPairs).numEntries;
  if (uVar2 != 0) {
    uVar3 = 0;
    do {
                    /* Begin: lexical_block_0_1 - Disjoint
                       Unresolved local var: CPedTaskPair * r@[???]
                       Begin: inline CPedTaskPair * operator[](SArray<CPedTaskPair> * this, uint
                       index) */
      __dest_00 = (this->m_pedTaskPairs).dataPtr + uVar3;
      if (__dest_00->m_pPed == pPed) {
                    /* Begin: inline void Remove(SArray<CPedTaskPair> * this, uint index) */
        memmove(__dest_00,__dest_00 + 1,(ulong)((uVar2 - 1) - uVar3) << 5);
        (this->m_pedTaskPairs).numEntries = (this->m_pedTaskPairs).numEntries - 1;
        uVar2 = (this->m_attractPeds).numEntries;
        if (uVar2 == 0) goto LAB_006a07c4;
        goto LAB_006a07a0;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar2);
  }
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: uint it@[???]
                       Begin: inline uint n(SArray<CPed_*> * this) */
  uVar2 = (this->m_attractPeds).numEntries;
  if (uVar2 != 0) {
LAB_006a07a0:
    uVar3 = 0;
    do {
                    /* Begin: lexical_block_1_1 - Disjoint
                       Unresolved local var: CPed * p@[???] */
      __dest = (this->m_attractPeds).dataPtr + uVar3;
      if (*__dest == pPed) {
                    /* Begin: inline void Remove(SArray<CPed_*> * this, uint index) */
        memmove(__dest,__dest + 1,(ulong)((uVar2 - 1) - uVar3) << 3);
        (this->m_attractPeds).numEntries = (this->m_attractPeds).numEntries - 1;
        return true;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar2);
  }
LAB_006a07c4:
                    /* WARNING: Could not recover jumptable at 0x006a07dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*this->_vptr_CPedAttractor[6])(this,pPed);
  return SUB41(iVar1,0);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a0738` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x6a0738` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6a0738` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000045, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6a0740` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x6a0740` | **CBRANCH** | `` | `(ram, 0x6a076c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6a0744` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x6a0744` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6a0744` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000055, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6a0748` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9 | `0x6a074c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 10 | `0x6a074c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x6a0750` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x6a0754` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006d, 8)` | Load value from memory address |
| 13 | `0x6a0754` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6a0758` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 15 | `0x6a075c` | **CBRANCH** | `` | `(ram, 0x6a0778, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6a0760` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 17 | `0x6a0764` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 18 | `0x6a0768` | **CBRANCH** | `` | `(ram, 0x6a074c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6a076c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x6a076c` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6a076c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000075, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6a0770` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 23 | `0x6a0770` | **CBRANCH** | `` | `(ram, 0x6a07a0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6a0778` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 25 | `0x6a077c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x78c00, 4), (register, 0x4048, 4)` | Integer subtraction |
| 26 | `0x6a077c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 27 | `0x6a0780` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x6a0784` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x4040, 8), (const, 0x5, 8)` | Left bit shift |
| 29 | `0x6a0788` | **CALL** | `` | `(ram, 0x328e30, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 30 | `0x6a078c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x6a078c` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6a078c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000008d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6a0790` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 34 | `0x6a0794` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 35 | `0x6a0794` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6a0794` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000009d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6a0798` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x6a0798` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6a0798` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ad, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6a079c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 41 | `0x6a079c` | **CBRANCH** | `` | `(ram, 0x6a07c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 42 | `0x6a07a0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x6a07a0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x6a07a0` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6a07a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000bd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6a07a4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 47 | `0x6a07a8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 48 | `0x6a07a8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x6a07a8` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x6a07ac` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x22800, 8)` | Load value from memory address |
| 51 | `0x6a07b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 52 | `0x6a07b4` | **CBRANCH** | `` | `(ram, 0x6a07e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x6a07b8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 54 | `0x6a07bc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (register, 0x4040, 4)` | Unsigned integer less-than (<) |
| 55 | `0x6a07c0` | **CBRANCH** | `` | `(ram, 0x6a07a8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 56 | `0x6a07c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d5, 8)` | Load value from memory address |
| 57 | `0x6a07c4` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6a07d4` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x6a07d4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x6a07dc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 61 | `0x6a07dc` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 1)` | Return from current function |
| 62 | `0x6a07dc` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 63 | `0x6a07e0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 64 | `0x6a07e4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x78c00, 4), (register, 0x4048, 4)` | Integer subtraction |
| 65 | `0x6a07e4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 66 | `0x6a07e8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x6a07ec` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Left bit shift |
| 68 | `0x6a07f0` | **CALL** | `` | `(ram, 0x328e30, 8), (unique, 0x22800, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 69 | `0x6a07f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 70 | `0x6a07f4` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6a07f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6a07fc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 73 | `0x6a0800` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 74 | `0x6a0800` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6a0800` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6a080c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 77 | `0x6a080c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SUB | Integer subtraction |
| INT_LEFT | Left bit shift |
| CALL | Direct function call |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __dest | (unique, 0x22800, 8) | ? | — | 111 | 500 | 389 |
| __dest_00 | (unique, 0x24100, 8) | ? | — | 190 | 489 | 299 |
| pPed | (register, 0x4008, 8) | ? | — | 45 | 116 | 71 |
| uVar3 | (unique, 0x22f00, 4) | ? | — | 54 | 437 | 383 |
| uVar3 | (unique, 0x22f00, 4) | ? | — | 125 | 450 | 325 |
| uVar3 | (register, 0x4048, 4) | ? | — | 30 | 437 | 407 |
| uVar3 | (register, 0x4048, 4) | ? | — | 436 | 437 | 1 |
| uVar3 | (register, 0x4048, 4) | ? | — | 100 | 450 | 350 |
| uVar3 | (register, 0x4048, 4) | ? | — | 449 | 450 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 95 | 353 | 258 |
| this | (register, 0x4000, 8) | ? | — | 95 | 503 | 408 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 21 | 177 | 156 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 70 | 441 | 371 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 199 | 441 | 242 |
| uVar2 | (register, 0x4040, 4) | ? | — | 129 | 441 | 312 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CPedAttractor * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (register, 0x4048, 4) | 0x6a074c | INT_ZEXT@0x6a074c, INT_SUB@0x6a077c, INT_ADD@0x6a0760 |
| uVar3 | (register, 0x4048, 4) | 0x6a07a8 | INT_ZEXT@0x6a07a8, INT_SUB@0x6a07e4, INT_ADD@0x6a07b8 |
| uVar2 | (register, 0x4040, 4) | 0x6a07a0 | INT_SUB@0x6a07e0, INT_LESS@0x6a07bc |

### SSA Def-Use Graph

Nodes: 15 | Edges: 55

## Decompiler AST

Nodes: 168 | Edges: 167

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a0728 | — |
| block_1 | BlockNode | B1 | 0x6a0744 | — |
| block_2 | BlockNode | B2 | 0x6a074c | — |
| block_3 | BlockNode | B3 | 0x6a0778 | — |
| block_4 | BlockNode | B4 | 0x6a0760 | — |
| block_5 | BlockNode | B5 | 0x6a076c | — |
| block_6 | BlockNode | B6 | 0x6a07a0 | — |
| block_7 | BlockNode | B7 | 0x6a07a8 | — |
| block_8 | BlockNode | B8 | 0x6a07e0 | — |
| block_9 | BlockNode | B9 | 0x6a07b8 | — |
| block_10 | BlockNode | B10 | 0x6a07c4 | — |
| stmt_0 | StmtNode | load | 0x6a0738 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6a0738 | 1 |
| expr_3 | ExprNode | (unique, 0x10000045, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6a0738 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000045, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6a0740 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x6a0740 | 4 |
| expr_9 | ExprNode | None (ram, 0x6a076c, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | load | 0x6a0744 | 5 |
| expr_11 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6a0744 | 6 |
| expr_13 | ExprNode | (unique, 0x10000055, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6a0744 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000055, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6a0748 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6a074c | 9 |
| expr_19 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6a074c | 10 |
| expr_21 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x22f00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6a0750 | 11 |
| expr_23 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x... | — | — |
| stmt_24 | StmtNode | load | 0x6a0754 | 12 |
| expr_25 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x1000006d, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6a0754 | 13 |
| expr_27 | ExprNode | (unique, 0x1000006d, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6a0758 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x6a075c | 15 |
| expr_31 | ExprNode | None (ram, 0x6a0778, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x6a0760 | 16 |
| expr_33 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6a0764 | 17 |
| expr_35 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x6a0768 | 18 |
| expr_37 | ExprNode | None (ram, 0x6a074c, 1), (register, 0x105, 1) | — | — |
| stmt_38 | StmtNode | load | 0x6a076c | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6a076c | 20 |
| expr_41 | ExprNode | (unique, 0x10000075, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6a076c | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000075, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6a0770 | 22 |
| expr_45 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x6a0770 | 23 |
| expr_47 | ExprNode | None (ram, 0x6a07a0, 1), (unique, 0x31300, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x6a0778 | 24 |
| expr_49 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6a077c | 25 |
| expr_51 | ExprNode | (unique, 0x79a00, 4) (unique, 0x78c00, 4), (register, 0x4048, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6a077c | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (unique, 0x79a00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6a0780 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6a0784 | 28 |
| expr_57 | ExprNode | (register, 0x4010, 8) (register, 0x4040, 8), (const, 0x5, 8) | — | — |
| stmt_58 | StmtNode | call | 0x6a0788 | 29 |
| expr_59 | ExprNode | None (ram, 0x328e30, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (registe... | — | — |
| stmt_60 | StmtNode | load | 0x6a078c | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6a078c | 31 |
| expr_63 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6a078c | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000008d, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6a0790 | 33 |
| expr_67 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_68 | StmtNode | store | 0x6a0794 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6a0794 | 35 |
| expr_71 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6a0794 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009d, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | load | 0x6a0798 | 37 |
| expr_75 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6a0798 | 38 |
| expr_77 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6a0798 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ad, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6a079c | 40 |
| expr_81 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x6a079c | 41 |
| expr_83 | ExprNode | None (ram, 0x6a07c4, 1), (unique, 0x31500, 1) | — | — |
| stmt_84 | StmtNode | load | 0x6a07a0 | 42 |
| expr_85 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6a07a0 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6a07a0 | 44 |
| expr_89 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6a07a0 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000bd, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6a07a4 | 46 |
| expr_93 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6a07a8 | 47 |
| expr_95 | ExprNode | (unique, 0xab00, 8) (register, 0x4048, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6a07a8 | 48 |
| expr_97 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x22f00, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6a07a8 | 49 |
| expr_99 | ExprNode | (unique, 0x22800, 8) (register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | load | 0x6a07ac | 50 |
| expr_101 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x22800, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6a07b0 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4008, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x6a07b4 | 52 |
| expr_105 | ExprNode | None (ram, 0x6a07e0, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x6a07b8 | 53 |
| expr_107 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6a07bc | 54 |
| expr_109 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (register, 0x4040, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x6a07c0 | 55 |
| expr_111 | ExprNode | None (ram, 0x6a07a8, 1), (register, 0x105, 1) | — | — |
| stmt_112 | StmtNode | load | 0x6a07c4 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d5, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6a07c4 | 57 |
| expr_115 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | load | 0x6a07d4 | 58 |
| expr_117 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6a07d4 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | call | 0x6a07dc | 60 |
| expr_121 | ExprNode | (register, 0x4000, 4) (register, 0x4010, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_122 | StmtNode | return | 0x6a07dc | 61 |
| expr_123 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x6a07dc | 62 |
| expr_125 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6a07e0 | 63 |
| expr_127 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6a07e4 | 64 |
| expr_129 | ExprNode | (unique, 0x79a00, 4) (unique, 0x78c00, 4), (register, 0x4048, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6a07e4 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (unique, 0x79a00, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6a07e8 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6a07ec | 67 |
| expr_135 | ExprNode | (register, 0x4010, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_136 | StmtNode | call | 0x6a07f0 | 68 |
| expr_137 | ExprNode | None (ram, 0x328e30, 8), (unique, 0x22800, 8), (unique, 0x23700, 8), (registe... | — | — |
| stmt_138 | StmtNode | load | 0x6a07f4 | 69 |
| expr_139 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6a07f4 | 70 |
| expr_141 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6a07f4 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e5, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6a07fc | 72 |
| expr_145 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_146 | StmtNode | store | 0x6a0800 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6a0800 | 74 |
| expr_149 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6a0800 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f5, 8), (const, 0x4, 8) | — | — |
| stmt_152 | StmtNode | return | 0x6a080c | 76 |
| expr_153 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x6a080c | 77 |
| expr_155 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a0738 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x6a0738 | (unique, 0x10000045, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000045, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 2 | 0x6a0738 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000045, 8), (const, 0x4, 8) | inferred |
| 3 | 0x6a0740 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x6a0740 | if ((unique, 0x31500, 1)) goto (ram, 0x6a076c, 1) |  | (ram, 0x6a076c, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x6a0744 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x6a0744 | (unique, 0x10000055, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000055, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 7 | 0x6a0744 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000055, 8), (const, 0x8, 8) | inferred |
| 8 | 0x6a0748 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 9 | 0x6a074c | (register, 0x4058, 8) = int_zext((register, 0x4048, 4)) | (register, 0x4058, 8) | (register, 0x4048, 4) | inferred |
| 10 | 0x6a074c | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 11 | 0x6a0750 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x20, 8) | inferred |
| 12 | 0x6a0754 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x1000006d, 8) | exact |
| 13 | 0x6a0754 | (unique, 0x1000006d, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6a0758 | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4008, 8) | inferred |
| 15 | 0x6a075c | if ((register, 0x108, 1)) goto (ram, 0x6a0778, 1) |  | (ram, 0x6a0778, 1), (register, 0x108, 1) | inferred |
| 16 | 0x6a0760 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 17 | 0x6a0764 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 18 | 0x6a0768 | if ((register, 0x105, 1)) goto (ram, 0x6a074c, 1) |  | (ram, 0x6a074c, 1), (register, 0x105, 1) | inferred |
| 19 | 0x6a076c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x6a076c | (unique, 0x10000075, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000075, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 21 | 0x6a076c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000075, 8), (const, 0x4, 8) | inferred |
| 22 | 0x6a0770 | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 23 | 0x6a0770 | if ((unique, 0x31300, 1)) goto (ram, 0x6a07a0, 1) |  | (ram, 0x6a07a0, 1), (unique, 0x31300, 1) | inferred |
| 24 | 0x6a0778 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 25 | 0x6a077c | (unique, 0x79a00, 4) = (unique, 0x78c00, 4) - (register, 0x4048, 4) | (unique, 0x79a00, 4) | (unique, 0x78c00, 4), (register, 0x4048, 4) | exact |
| 26 | 0x6a077c | (register, 0x4040, 8) = int_zext((unique, 0x79a00, 4)) | (register, 0x4040, 8) | (unique, 0x79a00, 4) | inferred |
| 27 | 0x6a0780 | (unique, 0x23700, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 28 | 0x6a0784 | (register, 0x4010, 8) = int_left((register, 0x4040, 8), (const, 0x5, 8)) | (register, 0x4010, 8) | (register, 0x4040, 8), (const, 0x5, 8) | inferred |
| 29 | 0x6a0788 | (ram, 0x328e30, 8)((unique, 0x24100, 8), (unique, 0x23700, 8), (register, 0x4010, 8)) |  | (ram, 0x328e30, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (re... | inferred |
| 30 | 0x6a078c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x6a078c | (unique, 0x1000008d, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000008d, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 32 | 0x6a078c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000008d, 8), (const, 0x4, 8) | inferred |
| 33 | 0x6a0790 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 34 | 0x6a0794 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 35 | 0x6a0794 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 36 | 0x6a0794 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009d, 8), (const, 0x4, 8) | inferred |
| 37 | 0x6a0798 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x6a0798 | (unique, 0x100000ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100000ad, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 39 | 0x6a0798 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ad, 8), (const, 0x4, 8) | inferred |
| 40 | 0x6a079c | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 41 | 0x6a079c | if ((unique, 0x31500, 1)) goto (ram, 0x6a07c4, 1) |  | (ram, 0x6a07c4, 1), (unique, 0x31500, 1) | inferred |
| 42 | 0x6a07a0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x6a07a0 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 44 | 0x6a07a0 | (unique, 0x100000bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100000bd, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 45 | 0x6a07a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bd, 8), (const, 0x8, 8) | inferred |
| 46 | 0x6a07a4 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 47 | 0x6a07a8 | (unique, 0xab00, 8) = int_zext((register, 0x4048, 4)) | (unique, 0xab00, 8) | (register, 0x4048, 4) | inferred |
| 48 | 0x6a07a8 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 49 | 0x6a07a8 | (unique, 0x22800, 8) = ptradd((register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 50 | 0x6a07ac | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x22800, 8) | exact |
| 51 | 0x6a07b0 | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4008, 8) | inferred |
| 52 | 0x6a07b4 | if ((register, 0x108, 1)) goto (ram, 0x6a07e0, 1) |  | (ram, 0x6a07e0, 1), (register, 0x108, 1) | inferred |
| 53 | 0x6a07b8 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 54 | 0x6a07bc | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (register, 0x4040, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (register, 0x4040, 4) | inferred |
| 55 | 0x6a07c0 | if ((register, 0x105, 1)) goto (ram, 0x6a07a8, 1) |  | (ram, 0x6a07a8, 1), (register, 0x105, 1) | inferred |
| 56 | 0x6a07c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d5, 8) | exact |
| 57 | 0x6a07c4 | (unique, 0x100000d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6a07d4 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x6a07d4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 60 | 0x6a07dc | (register, 0x4000, 4) = (register, 0x4010, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 61 | 0x6a07dc | return (register, 0x4000, 1) |  | (const, 0x1, 4), (register, 0x4000, 1) | inferred |
| 62 | 0x6a07dc | (register, 0x4000, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 63 | 0x6a07e0 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 64 | 0x6a07e4 | (unique, 0x79a00, 4) = (unique, 0x78c00, 4) - (register, 0x4048, 4) | (unique, 0x79a00, 4) | (unique, 0x78c00, 4), (register, 0x4048, 4) | exact |
| 65 | 0x6a07e4 | (register, 0x4040, 8) = int_zext((unique, 0x79a00, 4)) | (register, 0x4040, 8) | (unique, 0x79a00, 4) | inferred |
| 66 | 0x6a07e8 | (unique, 0x23700, 8) = ptradd((unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 67 | 0x6a07ec | (register, 0x4010, 8) = int_left((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x4010, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 68 | 0x6a07f0 | (ram, 0x328e30, 8)((unique, 0x22800, 8), (unique, 0x23700, 8), (register, 0x4010, 8)) |  | (ram, 0x328e30, 8), (unique, 0x22800, 8), (unique, 0x23700, 8), (re... | inferred |
| 69 | 0x6a07f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 70 | 0x6a07f4 | (unique, 0x100000e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100000e5, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 71 | 0x6a07f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e5, 8), (const, 0x4, 8) | inferred |
| 72 | 0x6a07fc | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 73 | 0x6a0800 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 74 | 0x6a0800 | (unique, 0x100000f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100000f5, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 75 | 0x6a0800 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f5, 8), (const, 0x4, 8) | inferred |
| 76 | 0x6a080c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 77 | 0x6a080c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x6a0728\n0x6a0740"]
    BB1["Block 1\n0x6a0744\n0x6a0748"]
    BB2["Block 2\n0x6a074c\n0x6a075c"]
    BB3["Block 3\n0x6a0778\n0x6a079c"]
    BB4["Block 4\n0x6a0760\n0x6a0768"]
    BB5["Block 5\n0x6a076c\n0x6a0770"]
    BB6["Block 6\n0x6a07a0\n0x6a07a4"]
    BB7["Block 7\n0x6a07a8\n0x6a07b4"]
    BB8["Block 8\n0x6a07e0\n0x6a080c"]
    BB9["Block 9\n0x6a07b8\n0x6a07c0"]
    BB10["Block 10\n0x6a07c4\n0x6a07dc"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB10
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a0728 | 0x6a0740 | 0 | 2 |
| 1 | 0x6a0744 | 0x6a0748 | 1 | 1 |
| 2 | 0x6a074c | 0x6a075c | 2 | 2 |
| 3 | 0x6a0778 | 0x6a079c | 1 | 2 |
| 4 | 0x6a0760 | 0x6a0768 | 1 | 2 |
| 5 | 0x6a076c | 0x6a0770 | 2 | 2 |
| 6 | 0x6a07a0 | 0x6a07a4 | 2 | 1 |
| 7 | 0x6a07a8 | 0x6a07b4 | 2 | 2 |
| 8 | 0x6a07e0 | 0x6a080c | 1 | 0 |
| 9 | 0x6a07b8 | 0x6a07c0 | 1 | 2 |
| 10 | 0x6a07c4 | 0x6a07dc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x6a0728\n0x6a0743"]
    BB1["Block 1\n0x6a0744\n0x6a074b"]
    BB2["Block 2\n0x6a074c\n0x6a075f"]
    BB3["Block 3\n0x6a0760\n0x6a076b"]
    BB4["Block 4\n0x6a076c\n0x6a0773"]
    BB5["Block 5\n0x6a0774\n0x6a0777"]
    BB6["Block 6\n0x6a0778\n0x6a079f"]
    BB7["Block 7\n0x6a07a0\n0x6a07a7"]
    BB8["Block 8\n0x6a07a8\n0x6a07b7"]
    BB9["Block 9\n0x6a07b8\n0x6a07c3"]
    BB10["Block 10\n0x6a07c4\n0x6a07df"]
    BB11["Block 11\n0x6a07e0\n0x6a080f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB10
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB8
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a0728 | 0x6a0743 | 7 |
| 1 | 0x6a0744 | 0x6a074b | 2 |
| 2 | 0x6a074c | 0x6a075f | 5 |
| 3 | 0x6a0760 | 0x6a076b | 3 |
| 4 | 0x6a076c | 0x6a0773 | 2 |
| 5 | 0x6a0774 | 0x6a0777 | 1 |
| 6 | 0x6a0778 | 0x6a079f | 10 |
| 7 | 0x6a07a0 | 0x6a07a7 | 2 |
| 8 | 0x6a07a8 | 0x6a07b7 | 4 |
| 9 | 0x6a07b8 | 0x6a07c3 | 3 |
| 10 | 0x6a07c4 | 0x6a07df | 7 |
| 11 | 0x6a07e0 | 0x6a080f | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |
| 0 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CPedAttractor * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328e30, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x328e30, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    DeRegisterPed["DeRegisterPed"]
    memmove_callee["memmove"]
    DeRegisterPed -->|"call"| memmove_callee
    None_callee[""]
    DeRegisterPed --->|"indirect"| None_callee
    memmove_callee["memmove"]
    DeRegisterPed -->|"call"| memmove_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x6a0788` | No | Yes | memmove |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x6a07dc` | Yes | No |  |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x6a07f0` | No | Yes | memmove |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87cf98` | — | — | INDIRECTION | No | Yes |
| `0x8e33d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPedAttractor::DeRegisterPed | CPedAttractor | WRITE | Yes | Yes |

## Class Context: `CPedAttractor`

```mermaid
classDiagram
    class CPedAttractor {
        _func_int * * _vptr$CPedAttractor
        C2dEffect * m_pEffect
        CEntity * m_pEntity
        SArray<CPed_*> m_attractPeds
        SArray<CPed_*> m_arrivedPeds
        GetTaskForPed()
        GetHeadOfQueue()
        CPedAttractor()
        ComputeFreeSlot()
        GetNoOfRegisteredPeds()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9322d0`
