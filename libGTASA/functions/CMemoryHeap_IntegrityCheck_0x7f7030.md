# Function: `IntegrityCheck`

> **Qualified Name:** `CMemoryHeap::IntegrityCheck`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f7030` |
| **Signature** | `void IntegrityCheck(CMemoryHeap * this)` |
| **Return Type** | `void` |
| **Namespace** | `CMemoryHeap` |
| **Class** | `CMemoryHeap` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 61 |
| **Body Range** | `0x7f7030` .. `0x7f7123` |

## Function Metadata

**Comment:**

MemoryHeap.cpp:491
DWARF DIE: 12d5d0e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void IntegrityCheck(CMemoryHeap * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f7030
 * Qualified namespace: CMemoryHeap
 * Class / struct (namespace): CMemoryHeap
 * Signature: void IntegrityCheck(CMemoryHeap * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: HeapBlockDesc * | HeapBlockDesc
 * TYPE: HeapFreeBlockDesc * | HeapFreeBlockDesc
 * TYPE: CommonSize * | CommonSize
 * TYPE: CMemoryHeap * | CMemoryHeap
 * TYPE: long | long
 * TYPE: typedef size_t ulong | typedef size_t ulong
 */

/* MemoryHeap.cpp:491
   DWARF DIE: 12d5d0e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void IntegrityCheck(CMemoryHeap * this) */

void __thiscall CMemoryHeap::IntegrityCheck(CMemoryHeap *this)

{
  HeapBlockDesc *pHVar1;
  HeapFreeBlockDesc *pHVar2;
  CommonSize *pCVar3;
  HeapBlockDesc *pHVar4;
  long lVar5;
  size_t sVar6;
  int aiStack_70 [20];
  
                    /* Unresolved local var: int32[20] blockMemUsed@[DW_OP_breg31(sp): 0]
                       Unresolved local var: int32 numBlocks2@[???]
                       Unresolved local var: int32 numBlocks@[???]
                       Unresolved local var: int32 allocatedSize2@[???]
                       Unresolved local var: int32 allocatedSize@[???]
                       Unresolved local var: int32 count@[???]
                       Unresolved local var: int32 size@[???]
                       Unresolved local var: int32 freeListCount@[???]
                       Unresolved local var: int32 freeListSize@[???]
                       Unresolved local var: HeapFreeBlockDesc * pFreeBlock@[???]
                       Unresolved local var: HeapBlockDesc * pBlock@[???]
                       Unresolved local var: int32 i@[???] */
  for (pHVar2 = (this->m_startFreeBlock).m_pNextFreeBlock; pHVar2 != &this->m_endFreeBlock;
      pHVar2 = pHVar2->m_pNextFreeBlock) {
  }
  pCVar3 = this->m_pCommonSizes;
  if (pCVar3 != (CommonSize *)0x0) {
    lVar5 = 0;
    do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_0_0
                       Unresolved local var: HeapFreeBlockDesc * pFreeBlock@[???] */
      for (pHVar2 = pCVar3[lVar5].m_startBlock.m_pNextFreeBlock; pHVar2 != &pCVar3[lVar5].m_endBlock
          ; pHVar2 = pHVar2->m_pNextFreeBlock) {
      }
      lVar5 = lVar5 + 1;
    } while (lVar5 != 0x40);
  }
  memset(aiStack_70,0,0x50);
  pHVar4 = (HeapBlockDesc *)this->m_pHeap;
  pHVar1 = this->m_pHeapEnd;
  if (pHVar4 == pHVar1) goto LAB_007f710c;
  do {
    sVar6 = pHVar4->blockSize;
    if ((pHVar4->isAllocated != '\0') && (lVar5 = (long)pHVar4->refId, lVar5 != -1)) {
      aiStack_70[lVar5] = (int)sVar6 + 0x18 + aiStack_70[lVar5];
      sVar6 = pHVar4->blockSize;
    }
                    /* Begin: inline HeapBlockDesc * GetNextHeapBlock(HeapBlockDesc * pB) */
    pHVar4 = (HeapBlockDesc *)((long)&pHVar4[1].blockSize + sVar6);
  } while (pHVar1 != pHVar4);
  for (pHVar4 = pHVar1->m_pPrevBlock; pHVar4 != (HeapBlockDesc *)0x0; pHVar4 = pHVar4->m_pPrevBlock)
  {
LAB_007f710c:
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f7030` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7f7044` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x7f7044` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7f7044` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000008a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7f7048` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7f704c` | **INT_NOTEQUAL** | `(unique, 0x1000005f, 1)` | `(unique, 0x10000057, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 6 | `0x7f7050` | **CBRANCH** | `` | `(ram, 0x7f7060, 1), (unique, 0x1000005f, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7f7050` | **MULTIEQUAL** | `(unique, 0x10000057, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x7f7054` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x7f7054` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000057, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7f7060` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x7f7060` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7f7064` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x7f7064` | **CBRANCH** | `` | `(ram, 0x7f709c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7f7068` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 15 | `0x7f7070` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x7f7074` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x7f7074` | **PTRADD** | `(unique, 0x100000d2, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x7f7074` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(unique, 0x100000d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7f7074` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000da, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7f7078` | **PTRADD** | `(unique, 0x100000ea, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x7f7078` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000ea, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7f707c` | **INT_NOTEQUAL** | `(unique, 0x10000068, 1)` | `(unique, 0x10000060, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 23 | `0x7f7080` | **CBRANCH** | `` | `(ram, 0x7f7090, 1), (unique, 0x10000068, 1)` | Conditional branch based on boolean condition |
| 24 | `0x7f7080` | **MULTIEQUAL** | `(unique, 0x10000060, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x7f7084` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x7f7084` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000060, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7f7090` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 28 | `0x7f7094` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x40, 8)` | Integer inequality comparison (!=) |
| 29 | `0x7f7098` | **CBRANCH** | `` | `(ram, 0x7f7070, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x7f70ac` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x8, 8), (const, 0x0, 4), (const, 0x50...` | Direct function call |
| 31 | `0x7f70b0` | **LOAD** | `(unique, 0x100001b2, 8)` | `(const, 0x1b1, 4), (unique, 0x10000102, 8)` | Load value from memory address |
| 32 | `0x7f70b0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 33 | `0x7f70b0` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7f70b0` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7f70b0` | **CAST** | `(unique, 0x48400, 8)` | `(unique, 0x100001b2, 8)` | Type cast without changing bit representation |
| 36 | `0x7f70b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48400, 8), (unique, 0x48700, 8)` | Integer equality comparison (==) |
| 37 | `0x7f70b8` | **CBRANCH** | `` | `(ram, 0x7f710c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x7f70bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 39 | `0x7f70bc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x48400, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x7f70bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7f70c0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000011a, 8)` | Load value from memory address |
| 42 | `0x7f70c0` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7f70c4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 44 | `0x7f70c4` | **CBRANCH** | `` | `(ram, 0x7f70ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 45 | `0x7f70c8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 46 | `0x7f70c8` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 47 | `0x7f70c8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7f70cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8)` | Integer inequality comparison (!=) |
| 49 | `0x7f70d0` | **CBRANCH** | `` | `(ram, 0x7f70ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x7f70d8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 51 | `0x7f70d8` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7f70d8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000132, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x7f70dc` | **INT_ADD** | `(register, 0x4050, 4)` | `(unique, 0x10000049, 4), (const, 0x18, 4)` | Integer addition |
| 54 | `0x7f70e0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4050, 4), (unique, 0x49a00, 4)` | Integer addition |
| 55 | `0x7f70e0` | **SUBPIECE** | `(unique, 0x10000049, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 56 | `0x7f70e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 57 | `0x7f70e4` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7f70e4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000014a, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x7f70e8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000015a, 8)` | Load value from memory address |
| 60 | `0x7f70e8` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7f70ec` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x7f70f0` | **PTRADD** | `(unique, 0x1000016a, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x7f70f0` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(unique, 0x1000016a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7f70f0` | **INT_ADD** | `(unique, 0x100001c2, 8)` | `(unique, 0x100001ba, 8), (register, 0x4050, 8)` | Integer addition |
| 65 | `0x7f70f0` | **CAST** | `(unique, 0x100001ba, 8)` | `(unique, 0x10000172, 8)` | Type cast without changing bit representation |
| 66 | `0x7f70f0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100001c2, 8)` | Type cast without changing bit representation |
| 67 | `0x7f70f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48700, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 68 | `0x7f70f8` | **CBRANCH** | `` | `(ram, 0x7f70bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 69 | `0x7f7100` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x7f7100` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7f7104` | **INT_NOTEQUAL** | `(unique, 0x10000071, 1)` | `(unique, 0x10000069, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 72 | `0x7f7104` | **CBRANCH** | `` | `(ram, 0x7f7114, 1), (unique, 0x10000071, 1)` | Conditional branch based on boolean condition |
| 73 | `0x7f7104` | **MULTIEQUAL** | `(unique, 0x10000069, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x7f710c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x7f710c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x48400, 8), (unique, 0x10000069, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x7f710c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7f7120` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pHVar1 | (unique, 0x48700, 8) | ? | — | 124 | 622 | 498 |
| pHVar2 | (unique, 0x10000057, 8) | ? | — | 34 | 594 | 560 |
| pHVar2 | (unique, 0x10000060, 8) | ? | — | 76 | 605 | 529 |
| pHVar2 | (register, 0x4040, 8) | ? | — | 22 | 582 | 560 |
| pHVar2 | (register, 0x4040, 8) | ? | — | 41 | 582 | 541 |
| pHVar2 | (register, 0x4058, 8) | ? | — | 64 | 584 | 520 |
| pHVar2 | (register, 0x4058, 8) | ? | — | 83 | 584 | 501 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 54 | 603 | 549 |
| pHVar4 | (unique, 0x23700, 8) | ? | — | 205 | 630 | 425 |
| pHVar4 | (unique, 0x48400, 8) | ? | — | 131 | 628 | 497 |
| pHVar4 | (unique, 0x10000069, 8) | ? | — | 215 | 586 | 371 |
| pHVar4 | (register, 0x4040, 8) | ? | — | 488 | 623 | 135 |
| pHVar4 | (register, 0x4040, 8) | ? | — | 487 | 619 | 132 |
| pHVar4 | (register, 0x4040, 8) | ? | — | 214 | 586 | 372 |
| pHVar4 | (register, 0x4040, 8) | ? | — | 221 | 586 | 365 |
| this | (register, 0x4000, 8) | ? | — | 591 | 607 | 16 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 98 | 493 | 395 |
| lVar5 | (register, 0x4048, 8) | ? | — | 98 | 603 | 505 |
| lVar5 | (register, 0x4048, 8) | ? | — | 57 | 493 | 436 |
| lVar5 | (register, 0x4058, 8) | ? | — | 146 | 627 | 481 |
| sVar6 | (register, 0x4050, 8) | ? | — | 502 | 621 | 119 |
| sVar6 | (register, 0x4050, 8) | ? | — | 141 | 539 | 398 |
| sVar6 | (register, 0x4050, 8) | ? | — | 186 | 502 | 316 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMemoryHeap * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pHVar2 | (unique, 0x10000057, 8) | 0x7f7050 | INT_NOTEQUAL@0x7f704c, PTRSUB@0x7f7054 |
| pHVar2 | (unique, 0x10000060, 8) | 0x7f7080 | INT_NOTEQUAL@0x7f707c, PTRSUB@0x7f7084 |
| pHVar4 | (unique, 0x10000069, 8) | 0x7f7104 | INT_NOTEQUAL@0x7f7104, MULTIEQUAL@0x7f710c |
| pHVar4 | (register, 0x4040, 8) | 0x7f710c | PTRSUB@0x7f710c |
| pHVar4 | (register, 0x4040, 8) | 0x7f70bc | PTRSUB@0x7f70bc, PTRSUB@0x7f70c0, PTRSUB@0x7f70c8, PTRSUB@0x7f70e8, PTRADD@0x7f70f0 |
| lVar5 | (register, 0x4048, 8) | 0x7f7070 | PTRADD@0x7f7074, PTRADD@0x7f7078, INT_ADD@0x7f7090 |
| sVar6 | (register, 0x4050, 8) | 0x7f70ec | INT_ADD@0x7f70f0 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 70

## Decompiler AST

Nodes: 175 | Edges: 174

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f7030 | — |
| block_1 | BlockNode | B1 | 0x7f7050 | — |
| block_2 | BlockNode | B2 | 0x7f7054 | — |
| block_3 | BlockNode | B3 | 0x7f7060 | — |
| block_4 | BlockNode | B4 | 0x7f7068 | — |
| block_5 | BlockNode | B5 | 0x7f7070 | — |
| block_6 | BlockNode | B6 | 0x7f7080 | — |
| block_7 | BlockNode | B7 | 0x7f7084 | — |
| block_8 | BlockNode | B8 | 0x7f7090 | — |
| block_9 | BlockNode | B9 | 0x7f709c | — |
| block_10 | BlockNode | B10 | 0x7f70bc | — |
| block_11 | BlockNode | B11 | 0x7f70c8 | — |
| block_12 | BlockNode | B12 | 0x7f70d4 | — |
| block_13 | BlockNode | B13 | 0x7f70ec | — |
| block_14 | BlockNode | B14 | 0x7f70fc | — |
| block_15 | BlockNode | B15 | 0x7f7104 | — |
| block_16 | BlockNode | B16 | 0x7f710c | — |
| block_17 | BlockNode | B17 | 0x7f7114 | — |
| stmt_0 | StmtNode | assignment | 0x7f7030 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7f7044 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f7044 | 2 |
| expr_5 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f7044 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008a, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f7048 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f704c | 5 |
| expr_11 | ExprNode | (unique, 0x1000005f, 1) (unique, 0x10000057, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x7f7050 | 6 |
| expr_13 | ExprNode | None (ram, 0x7f7060, 1), (unique, 0x1000005f, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f7050 | 7 |
| expr_15 | ExprNode | (unique, 0x10000057, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | load | 0x7f7054 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f7054 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000057, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | load | 0x7f7060 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f7060 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f7064 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x7f7064 | 13 |
| expr_27 | ExprNode | None (ram, 0x7f709c, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f7068 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f7070 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | load | 0x7f7074 | 16 |
| expr_33 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f7074 | 17 |
| expr_35 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_36 | StmtNode | assignment | 0x7f7074 | 18 |
| expr_37 | ExprNode | (unique, 0x100000da, 8) (unique, 0x100000d2, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f7074 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000da, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f7078 | 20 |
| expr_41 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_42 | StmtNode | assignment | 0x7f7078 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000ea, 8), (const, 0x28, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7f707c | 22 |
| expr_45 | ExprNode | (unique, 0x10000068, 1) (unique, 0x10000060, 8), (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x7f7080 | 23 |
| expr_47 | ExprNode | None (ram, 0x7f7090, 1), (unique, 0x10000068, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x7f7080 | 24 |
| expr_49 | ExprNode | (unique, 0x10000060, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_50 | StmtNode | load | 0x7f7084 | 25 |
| expr_51 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f7084 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000060, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7f7090 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7f7094 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x40, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x7f7098 | 29 |
| expr_59 | ExprNode | None (ram, 0x7f7070, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | call | 0x7f70ac | 30 |
| expr_61 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x8, 8), (const, 0x0, 4), (const, 0x50, 8) | — | — |
| stmt_62 | StmtNode | load | 0x7f70b0 | 31 |
| expr_63 | ExprNode | (unique, 0x100001b2, 8) (const, 0x1b1, 4), (unique, 0x10000102, 8) | — | — |
| stmt_64 | StmtNode | load | 0x7f70b0 | 32 |
| expr_65 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7f70b0 | 33 |
| expr_67 | ExprNode | (unique, 0x10000102, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7f70b0 | 34 |
| expr_69 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7f70b0 | 35 |
| expr_71 | ExprNode | (unique, 0x48400, 8) (unique, 0x100001b2, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7f70b4 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (unique, 0x48400, 8), (unique, 0x48700, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x7f70b8 | 37 |
| expr_75 | ExprNode | None (ram, 0x7f710c, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | load | 0x7f70bc | 38 |
| expr_77 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7f70bc | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (unique, 0x48400, 8), (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7f70bc | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | load | 0x7f70c0 | 41 |
| expr_83 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x1000011a, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7f70c0 | 42 |
| expr_85 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7f70c4 | 43 |
| expr_87 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x7f70c4 | 44 |
| expr_89 | ExprNode | None (ram, 0x7f70ec, 1), (unique, 0x31500, 1) | — | — |
| stmt_90 | StmtNode | load | 0x7f70c8 | 45 |
| expr_91 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7f70c8 | 46 |
| expr_93 | ExprNode | (register, 0x4058, 8) (unique, 0x4c100, 2) | — | — |
| stmt_94 | StmtNode | assignment | 0x7f70c8 | 47 |
| expr_95 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0xa, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7f70cc | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x7f70d0 | 49 |
| expr_99 | ExprNode | None (ram, 0x7f70ec, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | load | 0x7f70d8 | 50 |
| expr_101 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7f70d8 | 51 |
| expr_103 | ExprNode | (unique, 0x10000132, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7f70d8 | 52 |
| expr_105 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000132, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_106 | StmtNode | assignment | 0x7f70dc | 53 |
| expr_107 | ExprNode | (register, 0x4050, 4) (unique, 0x10000049, 4), (const, 0x18, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7f70e0 | 54 |
| expr_109 | ExprNode | (unique, 0x23d00, 4) (register, 0x4050, 4), (unique, 0x49a00, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7f70e0 | 55 |
| expr_111 | ExprNode | (unique, 0x10000049, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | store | 0x7f70e4 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23d00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7f70e4 | 57 |
| expr_115 | ExprNode | (unique, 0x1000014a, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7f70e4 | 58 |
| expr_117 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000014a, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_118 | StmtNode | load | 0x7f70e8 | 59 |
| expr_119 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x1000015a, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7f70e8 | 60 |
| expr_121 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7f70ec | 61 |
| expr_123 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8), (register... | — | — |
| stmt_124 | StmtNode | assignment | 0x7f70f0 | 62 |
| expr_125 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7f70f0 | 63 |
| expr_127 | ExprNode | (unique, 0x10000172, 8) (unique, 0x1000016a, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7f70f0 | 64 |
| expr_129 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x100001ba, 8), (register, 0x4050, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7f70f0 | 65 |
| expr_131 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x10000172, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7f70f0 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001c2, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7f70f4 | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (unique, 0x48700, 8), (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x7f70f8 | 68 |
| expr_137 | ExprNode | None (ram, 0x7f70bc, 1), (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | load | 0x7f7100 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7f7100 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (unique, 0x48700, 8), (const, 0x10, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7f7104 | 71 |
| expr_143 | ExprNode | (unique, 0x10000071, 1) (unique, 0x10000069, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x7f7104 | 72 |
| expr_145 | ExprNode | None (ram, 0x7f7114, 1), (unique, 0x10000071, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x7f7104 | 73 |
| expr_147 | ExprNode | (unique, 0x10000069, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_148 | StmtNode | load | 0x7f710c | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7f710c | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (unique, 0x48400, 8), (unique, 0x10000069, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7f710c | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_154 | StmtNode | return | 0x7f7120 | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f7030 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x7f7044 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x7f7044 | (unique, 0x1000008a, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000008a, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 3 | 0x7f7044 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008a, 8), (const, 0x18, 8) | inferred |
| 4 | 0x7f7048 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 5 | 0x7f704c | (unique, 0x1000005f, 1) = int_notequal((unique, 0x10000057, 8), (unique, 0x23700, 8)) | (unique, 0x1000005f, 1) | (unique, 0x10000057, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x7f7050 | if ((unique, 0x1000005f, 1)) goto (ram, 0x7f7060, 1) |  | (ram, 0x7f7060, 1), (unique, 0x1000005f, 1) | inferred |
| 7 | 0x7f7050 | (unique, 0x10000057, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x10000057, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 8 | 0x7f7054 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x7f7054 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000057, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000057, 8), (const, 0x18, 8) | inferred |
| 10 | 0x7f7060 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x7f7060 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 12 | 0x7f7064 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7f7064 | if ((unique, 0x31600, 1)) goto (ram, 0x7f709c, 1) |  | (ram, 0x7f709c, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x7f7068 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 15 | 0x7f7070 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 16 | 0x7f7074 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x7f7074 | (unique, 0x100000d2, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x60, 8)) | (unique, 0x100000d2, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x60, 8) | inferred |
| 18 | 0x7f7074 | (unique, 0x100000da, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (unique, 0x100000d2, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7f7074 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000da, 8), (const, 0x18, 8) | inferred |
| 20 | 0x7f7078 | (unique, 0x100000ea, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x60, 8)) | (unique, 0x100000ea, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x60, 8) | inferred |
| 21 | 0x7f7078 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (unique, 0x100000ea, 8), (const, 0x28, 8) | inferred |
| 22 | 0x7f707c | (unique, 0x10000068, 1) = int_notequal((unique, 0x10000060, 8), (unique, 0x23700, 8)) | (unique, 0x10000068, 1) | (unique, 0x10000060, 8), (unique, 0x23700, 8) | inferred |
| 23 | 0x7f7080 | if ((unique, 0x10000068, 1)) goto (ram, 0x7f7090, 1) |  | (ram, 0x7f7090, 1), (unique, 0x10000068, 1) | inferred |
| 24 | 0x7f7080 | (unique, 0x10000060, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (unique, 0x10000060, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 25 | 0x7f7084 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x7f7084 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000060, 8), (const, 0x18, 8) | inferred |
| 27 | 0x7f7090 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 28 | 0x7f7094 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x40, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x40, 8) | inferred |
| 29 | 0x7f7098 | if ((register, 0x108, 1)) goto (ram, 0x7f7070, 1) |  | (ram, 0x7f7070, 1), (register, 0x108, 1) | inferred |
| 30 | 0x7f70ac | (ram, 0x31fff0, 8)((register, 0x8, 8), (const, 0x0, 4), (const, 0x50, 8)) |  | (ram, 0x31fff0, 8), (register, 0x8, 8), (const, 0x0, 4), (const, 0x... | inferred |
| 31 | 0x7f70b0 | (unique, 0x100001b2, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001b2, 8) | (const, 0x1b1, 4), (unique, 0x10000102, 8) | exact |
| 32 | 0x7f70b0 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 33 | 0x7f70b0 | (unique, 0x10000102, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x7f70b0 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 35 | 0x7f70b0 | (unique, 0x48400, 8) = cast((unique, 0x100001b2, 8)) | (unique, 0x48400, 8) | (unique, 0x100001b2, 8) | inferred |
| 36 | 0x7f70b4 | (register, 0x108, 1) = int_equal((unique, 0x48400, 8), (unique, 0x48700, 8)) | (register, 0x108, 1) | (unique, 0x48400, 8), (unique, 0x48700, 8) | inferred |
| 37 | 0x7f70b8 | if ((register, 0x108, 1)) goto (ram, 0x7f710c, 1) |  | (ram, 0x7f710c, 1), (register, 0x108, 1) | inferred |
| 38 | 0x7f70bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 39 | 0x7f70bc | (register, 0x4040, 8) = phi((unique, 0x48400, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x48400, 8), (unique, 0x23700, 8) | inferred |
| 40 | 0x7f70bc | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 41 | 0x7f70c0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000011a, 8) | exact |
| 42 | 0x7f70c0 | (unique, 0x1000011a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 43 | 0x7f70c4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 44 | 0x7f70c4 | if ((unique, 0x31500, 1)) goto (ram, 0x7f70ec, 1) |  | (ram, 0x7f70ec, 1), (unique, 0x31500, 1) | inferred |
| 45 | 0x7f70c8 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 46 | 0x7f70c8 | (register, 0x4058, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4058, 8) | (unique, 0x4c100, 2) | inferred |
| 47 | 0x7f70c8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0xa, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0xa, 8) | inferred |
| 48 | 0x7f70cc | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (const, 0xffffffffffffffff, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8) | inferred |
| 49 | 0x7f70d0 | if ((register, 0x108, 1)) goto (ram, 0x7f70ec, 1) |  | (ram, 0x7f70ec, 1), (register, 0x108, 1) | inferred |
| 50 | 0x7f70d8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 51 | 0x7f70d8 | (unique, 0x10000132, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x10000132, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 52 | 0x7f70d8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000132, 8), (register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000132, 8), (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 53 | 0x7f70dc | (register, 0x4050, 4) = (unique, 0x10000049, 4) + (const, 0x18, 4) | (register, 0x4050, 4) | (unique, 0x10000049, 4), (const, 0x18, 4) | exact |
| 54 | 0x7f70e0 | (unique, 0x23d00, 4) = (register, 0x4050, 4) + (unique, 0x49a00, 4) | (unique, 0x23d00, 4) | (register, 0x4050, 4), (unique, 0x49a00, 4) | exact |
| 55 | 0x7f70e0 | (unique, 0x10000049, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (unique, 0x10000049, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 56 | 0x7f70e4 | *((unique, 0xe300, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23d00, 4) | exact |
| 57 | 0x7f70e4 | (unique, 0x1000014a, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x1000014a, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 58 | 0x7f70e4 | (unique, 0xe300, 8) = ptradd((unique, 0x1000014a, 8), (register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000014a, 8), (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 59 | 0x7f70e8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000015a, 8) | exact |
| 60 | 0x7f70e8 | (unique, 0x1000015a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 61 | 0x7f70ec | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 62 | 0x7f70f0 | (unique, 0x1000016a, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000016a, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 63 | 0x7f70f0 | (unique, 0x10000172, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (unique, 0x1000016a, 8), (const, 0x0, 8) | inferred |
| 64 | 0x7f70f0 | (unique, 0x100001c2, 8) = (unique, 0x100001ba, 8) + (register, 0x4050, 8) | (unique, 0x100001c2, 8) | (unique, 0x100001ba, 8), (register, 0x4050, 8) | exact |
| 65 | 0x7f70f0 | (unique, 0x100001ba, 8) = cast((unique, 0x10000172, 8)) | (unique, 0x100001ba, 8) | (unique, 0x10000172, 8) | inferred |
| 66 | 0x7f70f0 | (unique, 0x23700, 8) = cast((unique, 0x100001c2, 8)) | (unique, 0x23700, 8) | (unique, 0x100001c2, 8) | inferred |
| 67 | 0x7f70f4 | (register, 0x108, 1) = int_notequal((unique, 0x48700, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (unique, 0x48700, 8), (unique, 0x23700, 8) | inferred |
| 68 | 0x7f70f8 | if ((register, 0x108, 1)) goto (ram, 0x7f70bc, 1) |  | (ram, 0x7f70bc, 1), (register, 0x108, 1) | inferred |
| 69 | 0x7f7100 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x7f7100 | (unique, 0xc200, 8) = ptrsub((unique, 0x48700, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x10, 8) | inferred |
| 71 | 0x7f7104 | (unique, 0x10000071, 1) = int_notequal((unique, 0x10000069, 8), (const, 0x0, 8)) | (unique, 0x10000071, 1) | (unique, 0x10000069, 8), (const, 0x0, 8) | inferred |
| 72 | 0x7f7104 | if ((unique, 0x10000071, 1)) goto (ram, 0x7f7114, 1) |  | (ram, 0x7f7114, 1), (unique, 0x10000071, 1) | inferred |
| 73 | 0x7f7104 | (unique, 0x10000069, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x10000069, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 74 | 0x7f710c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x7f710c | (register, 0x4040, 8) = phi((unique, 0x48400, 8), (unique, 0x10000069, 8)) | (register, 0x4040, 8) | (unique, 0x48400, 8), (unique, 0x10000069, 8) | inferred |
| 76 | 0x7f710c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 77 | 0x7f7120 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x7f7030\n0x7f7050"]
    BB1["Block 1\n0x7f7050\n0x7f7050"]
    BB2["Block 2\n0x7f7054\n0x7f705c"]
    BB3["Block 3\n0x7f7060\n0x7f7064"]
    BB4["Block 4\n0x7f7068\n0x7f706c"]
    BB5["Block 5\n0x7f7070\n0x7f7080"]
    BB6["Block 6\n0x7f7080\n0x7f7080"]
    BB7["Block 7\n0x7f7084\n0x7f708c"]
    BB8["Block 8\n0x7f7090\n0x7f7098"]
    BB9["Block 9\n0x7f709c\n0x7f70b8"]
    BB10["Block 10\n0x7f70bc\n0x7f70c4"]
    BB11["Block 11\n0x7f70c8\n0x7f70d0"]
    BB12["Block 12\n0x7f70d4\n0x7f70e8"]
    BB13["Block 13\n0x7f70ec\n0x7f70f8"]
    BB14["Block 14\n0x7f70fc\n0x7f7104"]
    BB15["Block 15\n0x7f7104\n0x7f7104"]
    BB16["Block 16\n0x7f710c\n0x7f7110"]
    BB17["Block 17\n0x7f7114\n0x7f7120"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB6
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB5
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB16
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB10
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f7030 | 0x7f7050 | 0 | 1 |
| 1 | 0x7f7050 | 0x7f7050 | 2 | 2 |
| 2 | 0x7f7054 | 0x7f705c | 1 | 1 |
| 3 | 0x7f7060 | 0x7f7064 | 1 | 2 |
| 4 | 0x7f7068 | 0x7f706c | 1 | 1 |
| 5 | 0x7f7070 | 0x7f7080 | 2 | 1 |
| 6 | 0x7f7080 | 0x7f7080 | 2 | 2 |
| 7 | 0x7f7084 | 0x7f708c | 1 | 1 |
| 8 | 0x7f7090 | 0x7f7098 | 1 | 2 |
| 9 | 0x7f709c | 0x7f70b8 | 2 | 2 |
| 10 | 0x7f70bc | 0x7f70c4 | 2 | 2 |
| 11 | 0x7f70c8 | 0x7f70d0 | 1 | 2 |
| 12 | 0x7f70d4 | 0x7f70e8 | 1 | 1 |
| 13 | 0x7f70ec | 0x7f70f8 | 3 | 2 |
| 14 | 0x7f70fc | 0x7f7104 | 1 | 1 |
| 15 | 0x7f7104 | 0x7f7104 | 2 | 2 |
| 16 | 0x7f710c | 0x7f7110 | 2 | 1 |
| 17 | 0x7f7114 | 0x7f7120 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x7f7030\n0x7f7053"]
    BB1["Block 1\n0x7f7054\n0x7f705f"]
    BB2["Block 2\n0x7f7060\n0x7f7067"]
    BB3["Block 3\n0x7f7068\n0x7f706f"]
    BB4["Block 4\n0x7f7070\n0x7f7083"]
    BB5["Block 5\n0x7f7084\n0x7f708f"]
    BB6["Block 6\n0x7f7090\n0x7f709b"]
    BB7["Block 7\n0x7f709c\n0x7f70bb"]
    BB8["Block 8\n0x7f70bc\n0x7f70c7"]
    BB9["Block 9\n0x7f70c8\n0x7f70d3"]
    BB10["Block 10\n0x7f70d4\n0x7f70eb"]
    BB11["Block 11\n0x7f70ec\n0x7f70fb"]
    BB12["Block 12\n0x7f70fc\n0x7f7107"]
    BB13["Block 13\n0x7f7108\n0x7f710b"]
    BB14["Block 14\n0x7f710c\n0x7f7113"]
    BB15["Block 15\n0x7f7114\n0x7f7123"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB4
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB8
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB13
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f7030 | 0x7f7053 | 9 |
| 1 | 0x7f7054 | 0x7f705f | 3 |
| 2 | 0x7f7060 | 0x7f7067 | 2 |
| 3 | 0x7f7068 | 0x7f706f | 2 |
| 4 | 0x7f7070 | 0x7f7083 | 5 |
| 5 | 0x7f7084 | 0x7f708f | 3 |
| 6 | 0x7f7090 | 0x7f709b | 3 |
| 7 | 0x7f709c | 0x7f70bb | 8 |
| 8 | 0x7f70bc | 0x7f70c7 | 3 |
| 9 | 0x7f70c8 | 0x7f70d3 | 3 |
| 10 | 0x7f70d4 | 0x7f70eb | 6 |
| 11 | 0x7f70ec | 0x7f70fb | 4 |
| 12 | 0x7f70fc | 0x7f7107 | 3 |
| 13 | 0x7f7108 | 0x7f710b | 1 |
| 14 | 0x7f710c | 0x7f7113 | 2 |
| 15 | 0x7f7114 | 0x7f7123 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 3 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |
| 13 | 14 |
| 9 | 15 |
| 9 | 16 |
| 15 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMemoryHeap * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    IntegrityCheck["IntegrityCheck"]
    memset_callee["memset"]
    IntegrityCheck -->|"call"| memset_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x7f70ac` | No | Yes | memset |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887418` | — | — | INDIRECTION | No | Yes |
| `0x90e5e0` | — | — | DATA | No | Yes |

## Class Context: `CMemoryHeap`

```mermaid
classDiagram
    class CMemoryHeap {
        uint8 * m_pHeap
        HeapBlockDesc * m_pHeapEnd
        HeapFreeBlockDesc m_startFreeBlock
        HeapFreeBlockDesc m_endFreeBlock
        CommonSize * m_pCommonSizes
        Realloc()
        CMemoryHeap()
        GetSizeOfHoles()
        Malloc()
        Init()
    }
    note "No inheritance relations found"
```

