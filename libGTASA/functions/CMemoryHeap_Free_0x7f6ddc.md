# Function: `Free`

> **Qualified Name:** `CMemoryHeap::Free`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f6ddc` |
| **Signature** | `void Free(CMemoryHeap * this, void * pMem)` |
| **Return Type** | `void` |
| **Namespace** | `CMemoryHeap` |
| **Class** | `CMemoryHeap` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 69 |
| **Body Range** | `0x7f6ddc` .. `0x7f6eef` |

## Function Metadata

**Comment:**

MemoryHeap.cpp:355
DWARF DIE: 12d5a1d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Free(CMemoryHeap * this, void * pMem)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f6ddc
 * Qualified namespace: CMemoryHeap
 * Class / struct (namespace): CMemoryHeap
 * Signature: void Free(CMemoryHeap * this, void * pMem)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CMemoryHeap * | CMemoryHeap
 * TYPE: int | int
 * TYPE: HeapFreeBlockDesc * | HeapFreeBlockDesc
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: long * | long
 * TYPE: CommonSize * | CommonSize
 * TYPE: ulong | ulong
 * TYPE: void * | void
 */

/* MemoryHeap.cpp:355
   DWARF DIE: 12d5a1d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Free(CMemoryHeap * this, void * pMem) */

void __thiscall CMemoryHeap::Free(CMemoryHeap *this,void *pMem)

{
  int iVar1;
  HeapFreeBlockDesc *pHVar2;
  size_t sVar3;
  long *plVar4;
  CommonSize *pCVar5;
  HeapFreeBlockDesc *pHVar6;
  ulong uVar7;
  
                    /* Unresolved local var: HeapFreeBlockDesc * pDesc@[???] */
  if (pMem != (void *)0x0) {
                    /* Begin: inline void RegisterFree(CMemoryHeap * this, HeapFreeBlockDesc *
                       pBlock) */
    pHVar2 = (HeapFreeBlockDesc *)((long)pMem + -0x18);
    this->m_memUsed = (-0x18 - (int)(pHVar2->hb).blockSize) + this->m_memUsed;
                    /* Begin: inline HeapFreeBlockDesc * AppendFreeBlocks(CMemoryHeap * this,
                       HeapFreeBlockDesc * pBlock)
                       Unresolved local var: HeapBlockDesc * pPrevBlock@[???]
                       Unresolved local var: HeapBlockDesc * pNextBlock@[???]
                       Begin: inline HeapBlockDesc * GetNextHeapBlock(HeapBlockDesc * pB) */
    sVar3 = (pHVar2->hb).blockSize;
    *(undefined1 *)((long)pMem + -0x10) = 0;
    pHVar6 = *(HeapFreeBlockDesc **)((long)pMem + -8);
    plVar4 = (long *)((long)&pHVar2->m_pNextFreeBlock + sVar3);
    if (*(char *)((long)&pHVar2->m_pPrevFreeBlock + sVar3) == '\0') {
                    /* Begin: inline void RemoveHeapFreeBlock(HeapFreeBlockDesc * this) */
      *(undefined8 *)(*(long *)(&pHVar2[1].hb.isAllocated + sVar3) + 0x20) =
           *(undefined8 *)((long)&pHVar2[1].hb.m_pPrevBlock + sVar3);
      *(undefined8 *)(*(long *)((long)&pHVar2[1].hb.m_pPrevBlock + sVar3) + 0x18) =
           *(undefined8 *)(&pHVar2[1].hb.isAllocated + sVar3);
                    /* Begin: inline HeapBlockDesc * GetNextHeapBlock(HeapBlockDesc * pB) */
      plVar4 = (long *)((long)plVar4 + *plVar4 + 0x18);
    }
    if ((pHVar6 != (HeapFreeBlockDesc *)0x0) && ((pHVar6->hb).isAllocated == '\0')) {
                    /* Begin: inline void RemoveHeapFreeBlock(HeapFreeBlockDesc * this) */
      pHVar6->m_pNextFreeBlock->m_pPrevFreeBlock = pHVar6->m_pPrevFreeBlock;
      pHVar6->m_pPrevFreeBlock->m_pNextFreeBlock = pHVar6->m_pNextFreeBlock;
      pHVar2 = pHVar6;
    }
    (pHVar2->hb).blockSize = (long)plVar4 + (-0x18 - (long)pHVar2);
    plVar4[2] = (long)pHVar2;
    uVar7 = (pHVar2->hb).blockSize;
    if ((this->m_pCommonSizes != (CommonSize *)0x0) && (uVar7 < 0x401)) {
                    /* Begin: lexical_block_2
                       Unresolved local var: int32 index@[???] */
                    /* Begin: inline void Free(CommonSize * this, HeapFreeBlockDesc * pData) */
      pCVar5 = this->m_pCommonSizes +
               ((long)((uVar7 & 0xffffffff0) * 0x10000000 + -0x100000000) >> 0x20);
                    /* Begin: inline void InsertHeapFreeBlock(HeapFreeBlockDesc * this,
                       HeapFreeBlockDesc * pBlock) */
      pHVar2->m_pNextFreeBlock = (pCVar5->m_startBlock).m_pNextFreeBlock;
      ((pCVar5->m_startBlock).m_pNextFreeBlock)->m_pPrevFreeBlock = pHVar2;
      pHVar2->m_pPrevFreeBlock = &pCVar5->m_startBlock;
      iVar1 = pCVar5->m_free;
      (pCVar5->m_startBlock).m_pNextFreeBlock = pHVar2;
      pCVar5->m_free = iVar1 + 1;
      return;
    }
    pHVar6 = &this->m_startFreeBlock;
    do {
      pHVar6 = pHVar6->m_pNextFreeBlock;
                    /* Begin: inline void InsertOrderedHeapFreeBlock(HeapFreeBlockDesc * this,
                       HeapFreeBlockDesc * pBlock)
                       Unresolved local var: HeapFreeBlockDesc * pBlock2@[???]
                       Begin: inline HeapFreeBlockDesc * FindSmallestFreeBlock(HeapFreeBlockDesc *
                       this, int32 size)
                       Unresolved local var: HeapFreeBlockDesc * pBlock@[???] */
    } while ((pHVar6->hb).blockSize < (ulong)(long)(int)uVar7);
    pHVar6 = pHVar6->m_pPrevFreeBlock;
                    /* Begin: inline void InsertHeapFreeBlock(HeapFreeBlockDesc * this,
                       HeapFreeBlockDesc * pBlock) */
    pHVar2->m_pNextFreeBlock = pHVar6->m_pNextFreeBlock;
    pHVar6->m_pNextFreeBlock->m_pPrevFreeBlock = pHVar2;
    pHVar2->m_pPrevFreeBlock = pHVar6;
    pHVar6->m_pNextFreeBlock = pHVar2;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f6ddc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x7f6ddc` | **CBRANCH** | `` | `(ram, 0x7f6eec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7f6de0` | **INT_ADD** | `(unique, 0x10000322, 8)` | `(unique, 0x1000031a, 8), (const, 0xffffffffffffffe8, 8)` | Integer addition |
| 3 | `0x7f6de0` | **LOAD** | `(unique, 0x100002fa, 8)` | `(const, 0x1b1, 4), (unique, 0x10000252, 8)` | Load value from memory address |
| 4 | `0x7f6de0` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7f6de0` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7f6de0` | **SUBPIECE** | `(unique, 0x49300, 4)` | `(unique, 0x100002fa, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x7f6de0` | **CAST** | `(unique, 0x1000031a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 8 | `0x7f6de0` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000322, 8)` | Type cast without changing bit representation |
| 9 | `0x7f6de4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x7f6de4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7f6dec` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0xffffffe8, 4), (unique, 0x49300, 4)` | Integer subtraction |
| 12 | `0x7f6df0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x79a00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 13 | `0x7f6df4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 14 | `0x7f6df4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7f6df8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000025a, 8)` | Load value from memory address |
| 16 | `0x7f6df8` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7f6df8` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7f6dfc` | **INT_ADD** | `(unique, 0x10000332, 8)` | `(unique, 0x1000032a, 8), (const, 0xfffffffffffffff0, 8)` | Integer addition |
| 19 | `0x7f6dfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 20 | `0x7f6dfc` | **CAST** | `(unique, 0x1000032a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 21 | `0x7f6dfc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000332, 8)` | Type cast without changing bit representation |
| 22 | `0x7f6e00` | **INT_ADD** | `(unique, 0x10000342, 8)` | `(unique, 0x1000033a, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 23 | `0x7f6e00` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x7f6e00` | **CAST** | `(unique, 0x1000033a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 25 | `0x7f6e00` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000342, 8)` | Type cast without changing bit representation |
| 26 | `0x7f6e08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 27 | `0x7f6e08` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7f6e08` | **INT_ADD** | `(unique, 0x10000352, 8)` | `(unique, 0x1000034a, 8), (register, 0x4040, 8)` | Integer addition |
| 29 | `0x7f6e08` | **CAST** | `(unique, 0x1000034a, 8)` | `(unique, 0x1000008a, 8)` | Type cast without changing bit representation |
| 30 | `0x7f6e08` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000352, 8)` | Type cast without changing bit representation |
| 31 | `0x7f6e0c` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7f6e0c` | **INT_ADD** | `(unique, 0x10000362, 8)` | `(unique, 0x1000035a, 8), (register, 0x4040, 8)` | Integer addition |
| 33 | `0x7f6e0c` | **CAST** | `(unique, 0x1000035a, 8)` | `(unique, 0x100000a2, 8)` | Type cast without changing bit representation |
| 34 | `0x7f6e0c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000362, 8)` | Type cast without changing bit representation |
| 35 | `0x7f6e10` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 36 | `0x7f6e10` | **CBRANCH** | `` | `(ram, 0x7f6e30, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 37 | `0x7f6e14` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000036a, 8)` | Load value from memory address |
| 38 | `0x7f6e14` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 39 | `0x7f6e14` | **PTRADD** | `(unique, 0x100000ba, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x7f6e14` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(unique, 0x100000ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7f6e14` | **PTRADD** | `(unique, 0x100000da, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x7f6e14` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(unique, 0x100000da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7f6e14` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(unique, 0x100000c2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7f6e14` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x1000026a, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x7f6e14` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(unique, 0x100000e2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7f6e14` | **INT_ADD** | `(unique, 0x1000037a, 8)` | `(unique, 0x10000372, 8), (register, 0x4040, 8)` | Integer addition |
| 47 | `0x7f6e14` | **CAST** | `(unique, 0x1000036a, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 48 | `0x7f6e14` | **CAST** | `(unique, 0x10000372, 8)` | `(unique, 0x10000282, 8)` | Type cast without changing bit representation |
| 49 | `0x7f6e14` | **CAST** | `(unique, 0x48500, 8)` | `(unique, 0x1000037a, 8)` | Type cast without changing bit representation |
| 50 | `0x7f6e18` | **INT_ADD** | `(unique, 0x10000382, 8)` | `(unique, 0x48400, 8), (const, 0x20, 8)` | Integer addition |
| 51 | `0x7f6e18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 52 | `0x7f6e18` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000382, 8)` | Type cast without changing bit representation |
| 53 | `0x7f6e1c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000038a, 8)` | Load value from memory address |
| 54 | `0x7f6e1c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 55 | `0x7f6e1c` | **PTRADD** | `(unique, 0x100000fa, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x7f6e1c` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(unique, 0x100000fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7f6e1c` | **PTRADD** | `(unique, 0x1000011a, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x7f6e1c` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(unique, 0x1000011a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7f6e1c` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(unique, 0x10000102, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7f6e1c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x1000029a, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x7f6e1c` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(unique, 0x10000122, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7f6e1c` | **INT_ADD** | `(unique, 0x1000039a, 8)` | `(unique, 0x10000392, 8), (register, 0x4040, 8)` | Integer addition |
| 63 | `0x7f6e1c` | **CAST** | `(unique, 0x1000038a, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 64 | `0x7f6e1c` | **CAST** | `(unique, 0x10000392, 8)` | `(unique, 0x100002b2, 8)` | Type cast without changing bit representation |
| 65 | `0x7f6e1c` | **CAST** | `(unique, 0x48500, 8)` | `(unique, 0x1000039a, 8)` | Type cast without changing bit representation |
| 66 | `0x7f6e20` | **INT_ADD** | `(unique, 0x100003a2, 8)` | `(unique, 0x48700, 8), (const, 0x18, 8)` | Integer addition |
| 67 | `0x7f6e20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 68 | `0x7f6e20` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003a2, 8)` | Type cast without changing bit representation |
| 69 | `0x7f6e24` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 70 | `0x7f6e2c` | **INT_ADD** | `(unique, 0x100003b2, 8)` | `(unique, 0x100003aa, 8), (unique, 0x10000132, 8)` | Integer addition |
| 71 | `0x7f6e2c` | **INT_ADD** | `(unique, 0x10000132, 8)` | `(register, 0x4050, 8), (const, 0x18, 8)` | Integer addition |
| 72 | `0x7f6e2c` | **CAST** | `(unique, 0x100003aa, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 73 | `0x7f6e2c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100003b2, 8)` | Type cast without changing bit representation |
| 74 | `0x7f6e30` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 75 | `0x7f6e30` | **CBRANCH** | `` | `(ram, 0x7f6e50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 76 | `0x7f6e30` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x7f6e30` | **COPY** | `(unique, 0x10000302, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 78 | `0x7f6e34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 79 | `0x7f6e34` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7f6e34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000013a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7f6e38` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 82 | `0x7f6e38` | **CBRANCH** | `` | `(ram, 0x7f6e50, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 83 | `0x7f6e38` | **COPY** | `(unique, 0x1000030a, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 84 | `0x7f6e3c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 85 | `0x7f6e3c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 86 | `0x7f6e3c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7f6e3c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7f6e44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 89 | `0x7f6e44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7f6e48` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 91 | `0x7f6e48` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 92 | `0x7f6e48` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7f6e48` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7f6e4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 95 | `0x7f6e4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7f6e4c` | **COPY** | `(unique, 0x10000312, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 97 | `0x7f6e50` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x10000302, 8), (unique, 0x1000030a, 8), (unique, 0x10000312...` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x7f6e54` | **INT_ADD** | `(register, 0x4048, 8)` | `(unique, 0x100003c2, 8), (unique, 0x1000017a, 8)` | Integer addition |
| 99 | `0x7f6e54` | **INT_SUB** | `(unique, 0x1000017a, 8)` | `(const, 0xffffffffffffffe8, 8), (unique, 0x100003ba, 8)` | Integer subtraction |
| 100 | `0x7f6e54` | **CAST** | `(unique, 0x100003ba, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 101 | `0x7f6e54` | **CAST** | `(unique, 0x100003c2, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 102 | `0x7f6e58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ca, 8), (register, 0x4048, 8)` | Store value to memory address |
| 103 | `0x7f6e58` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7f6e58` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(unique, 0x10000182, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x7f6e5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100003ca, 8)` | Store value to memory address |
| 106 | `0x7f6e5c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x7f6e5c` | **CAST** | `(unique, 0x100003ca, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 108 | `0x7f6e60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 109 | `0x7f6e60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7f6e64` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100002d2, 8)` | Load value from memory address |
| 111 | `0x7f6e64` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7f6e64` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(unique, 0x1000019a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7f6e68` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 114 | `0x7f6e68` | **CBRANCH** | `` | `(ram, 0x7f6eb8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 115 | `0x7f6e70` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4048, 8), (const, 0x401, 8)` | Unsigned integer less-than (<) |
| 116 | `0x7f6e70` | **CBRANCH** | `` | `(ram, 0x7f6eb8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 117 | `0x7f6e7c` | **INT_MULT** | `(register, 0x4048, 8)` | `(unique, 0x10000024, 8), (const, 0x10000000, 8)` | Integer multiplication |
| 118 | `0x7f6e7c` | **INT_AND** | `(unique, 0x10000024, 8)` | `(register, 0x4048, 8), (const, 0xffffffff0, 8)` | Bitwise AND |
| 119 | `0x7f6e80` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (const, 0xffffffff00000000, 8)` | Integer addition |
| 120 | `0x7f6e88` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(unique, 0x100003da, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 121 | `0x7f6e88` | **CAST** | `(unique, 0x100003da, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 122 | `0x7f6e8c` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x7f6e90` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 124 | `0x7f6e90` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7f6e90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001aa, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7f6e94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 127 | `0x7f6e94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x7f6e98` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 129 | `0x7f6e98` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x7f6e98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x7f6e9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 132 | `0x7f6e9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x7f6ea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100003e2, 8)` | Store value to memory address |
| 134 | `0x7f6ea0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7f6ea0` | **PTRSUB** | `(unique, 0x100003e2, 8)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 136 | `0x7f6ea4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 137 | `0x7f6ea4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x7f6ea8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 139 | `0x7f6ea8` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x7f6ea8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ea, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x7f6eac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 142 | `0x7f6eb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 143 | `0x7f6eb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x7f6eb4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 145 | `0x7f6eb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x7f6ebc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 147 | `0x7f6ebc` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 148 | `0x7f6ec0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 149 | `0x7f6ec0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x7f6ec0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x7f6ec4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100002f2, 8)` | Load value from memory address |
| 152 | `0x7f6ec4` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x7f6ec4` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(unique, 0x10000212, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x7f6ec8` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4050, 8), (unique, 0x100003d2, 8)` | Unsigned integer less-than (<) |
| 155 | `0x7f6ec8` | **CAST** | `(unique, 0x100003d2, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 156 | `0x7f6ecc` | **CBRANCH** | `` | `(ram, 0x7f6ec0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 157 | `0x7f6ed0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 158 | `0x7f6ed0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x7f6ed4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 160 | `0x7f6ed4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x7f6ed8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 162 | `0x7f6ed8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x7f6edc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 164 | `0x7f6edc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x7f6ee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 166 | `0x7f6ee0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x7f6ee4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 168 | `0x7f6ee4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x7f6ee8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 170 | `0x7f6ee8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x7f6eec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_LESS | Unsigned integer less-than (<) |
| INT_MULT | Integer multiplication |
| INT_AND | Bitwise AND |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| RETURN | Return from current function |
| INT_SEXT | Sign-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 339 | 396 | 57 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 156 | 163 | 7 |
| pHVar2 | (unique, 0x10000302, 8) | ? | — | 293 | 428 | 135 |
| pHVar2 | (unique, 0x1000030a, 8) | ? | — | 293 | 429 | 136 |
| pHVar2 | (unique, 0x10000312, 8) | ? | — | 293 | 430 | 137 |
| pHVar2 | (register, 0x4008, 8) | ? | — | 152 | 453 | 301 |
| pHVar2 | (register, 0x4008, 8) | ? | — | 338 | 432 | 94 |
| sVar3 | (register, 0x4040, 8) | ? | — | 21 | 419 | 398 |
| plVar4 | (unique, 0x23700, 8) | ? | — | 64 | 449 | 385 |
| plVar4 | (unique, 0x23700, 8) | ? | — | 302 | 450 | 148 |
| plVar4 | (register, 0x4040, 8) | ? | — | 302 | 452 | 150 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 384 | 456 | 72 |
| pHVar6 | (unique, 0x23700, 8) | ? | — | 301 | 396 | 95 |
| pHVar6 | (register, 0x4040, 8) | ? | — | 301 | 397 | 96 |
| pHVar6 | (register, 0x4040, 8) | ? | — | 180 | 399 | 219 |
| pHVar6 | (register, 0x4040, 8) | ? | — | 195 | 405 | 210 |
| pHVar6 | (register, 0x4048, 8) | ? | — | 27 | 430 | 403 |
| uVar7 | (register, 0x4048, 8) | ? | — | 112 | 329 | 217 |
| pMem | (register, 0x4008, 8) | ? | — | 0 | 435 | 435 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMemoryHeap * | 1 |
| pMem | void * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pHVar2 | (register, 0x4008, 8) | 0x7f6e50 | CAST@0x7f6e54, PTRSUB@0x7f6e58, CAST@0x7f6e5c, PTRSUB@0x7f6e64, PTRSUB@0x7f6ed8, STORE@... |
| plVar4 | (register, 0x4040, 8) | 0x7f6e30 | CAST@0x7f6e54, PTRADD@0x7f6e5c |
| pHVar6 | (register, 0x4040, 8) | 0x7f6ec0 | PTRSUB@0x7f6ec0 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 88

## Decompiler AST

Nodes: 358 | Edges: 357

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f6ddc | — |
| block_1 | BlockNode | B1 | 0x7f6de0 | — |
| block_2 | BlockNode | B2 | 0x7f6e14 | — |
| block_3 | BlockNode | B3 | 0x7f6e30 | — |
| block_4 | BlockNode | B4 | 0x7f6e34 | — |
| block_5 | BlockNode | B5 | 0x7f6e3c | — |
| block_6 | BlockNode | B6 | 0x7f6e50 | — |
| block_7 | BlockNode | B7 | 0x7f6e6c | — |
| block_8 | BlockNode | B8 | 0x7f6eb8 | — |
| block_9 | BlockNode | B9 | 0x7f6ec0 | — |
| block_10 | BlockNode | B10 | 0x7f6ed0 | — |
| block_11 | BlockNode | B11 | 0x7f6eec | — |
| block_12 | BlockNode | B12 | 0x7f6e74 | — |
| stmt_0 | StmtNode | assignment | 0x7f6ddc | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x7f6ddc | 1 |
| expr_3 | ExprNode | None (ram, 0x7f6eec, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f6de0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000322, 8) (unique, 0x1000031a, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_6 | StmtNode | load | 0x7f6de0 | 3 |
| expr_7 | ExprNode | (unique, 0x100002fa, 8) (const, 0x1b1, 4), (unique, 0x10000252, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f6de0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000032, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f6de0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000252, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f6de0 | 6 |
| expr_13 | ExprNode | (unique, 0x49300, 4) (unique, 0x100002fa, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f6de0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000031a, 8) (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f6de0 | 8 |
| expr_17 | ExprNode | (register, 0x4008, 8) (unique, 0x10000322, 8) | — | — |
| stmt_18 | StmtNode | load | 0x7f6de4 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f6de4 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f6dec | 11 |
| expr_23 | ExprNode | (unique, 0x79a00, 4) (const, 0xffffffe8, 4), (unique, 0x49300, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f6df0 | 12 |
| expr_25 | ExprNode | (unique, 0x23d00, 4) (unique, 0x79a00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_26 | StmtNode | store | 0x7f6df4 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f6df4 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_30 | StmtNode | load | 0x7f6df8 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000025a, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f6df8 | 16 |
| expr_33 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f6df8 | 17 |
| expr_35 | ExprNode | (unique, 0x1000025a, 8) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f6dfc | 18 |
| expr_37 | ExprNode | (unique, 0x10000332, 8) (unique, 0x1000032a, 8), (const, 0xfffffffffffffff0, 8) | — | — |
| stmt_38 | StmtNode | store | 0x7f6dfc | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f6dfc | 20 |
| expr_41 | ExprNode | (unique, 0x1000032a, 8) (register, 0x4008, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7f6dfc | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000332, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7f6e00 | 22 |
| expr_45 | ExprNode | (unique, 0x10000342, 8) (unique, 0x1000033a, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_46 | StmtNode | load | 0x7f6e00 | 23 |
| expr_47 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7f6e00 | 24 |
| expr_49 | ExprNode | (unique, 0x1000033a, 8) (register, 0x4008, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7f6e00 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000342, 8) | — | — |
| stmt_52 | StmtNode | load | 0x7f6e08 | 26 |
| expr_53 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7f6e08 | 27 |
| expr_55 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7f6e08 | 28 |
| expr_57 | ExprNode | (unique, 0x10000352, 8) (unique, 0x1000034a, 8), (register, 0x4040, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7f6e08 | 29 |
| expr_59 | ExprNode | (unique, 0x1000034a, 8) (unique, 0x1000008a, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7f6e08 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000352, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7f6e0c | 31 |
| expr_63 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7f6e0c | 32 |
| expr_65 | ExprNode | (unique, 0x10000362, 8) (unique, 0x1000035a, 8), (register, 0x4040, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7f6e0c | 33 |
| expr_67 | ExprNode | (unique, 0x1000035a, 8) (unique, 0x100000a2, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7f6e0c | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000362, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7f6e10 | 35 |
| expr_71 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x7f6e10 | 36 |
| expr_73 | ExprNode | None (ram, 0x7f6e30, 1), (unique, 0x31300, 1) | — | — |
| stmt_74 | StmtNode | load | 0x7f6e14 | 37 |
| expr_75 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000036a, 8) | — | — |
| stmt_76 | StmtNode | load | 0x7f6e14 | 38 |
| expr_77 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7f6e14 | 39 |
| expr_79 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7f6e14 | 40 |
| expr_81 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x100000ba, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7f6e14 | 41 |
| expr_83 | ExprNode | (unique, 0x100000da, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7f6e14 | 42 |
| expr_85 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x100000da, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7f6e14 | 43 |
| expr_87 | ExprNode | (unique, 0x1000026a, 8) (unique, 0x100000c2, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7f6e14 | 44 |
| expr_89 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000026a, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_90 | StmtNode | assignment | 0x7f6e14 | 45 |
| expr_91 | ExprNode | (unique, 0x10000282, 8) (unique, 0x100000e2, 8), (const, 0x10, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7f6e14 | 46 |
| expr_93 | ExprNode | (unique, 0x1000037a, 8) (unique, 0x10000372, 8), (register, 0x4040, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7f6e14 | 47 |
| expr_95 | ExprNode | (unique, 0x1000036a, 8) (unique, 0xef00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7f6e14 | 48 |
| expr_97 | ExprNode | (unique, 0x10000372, 8) (unique, 0x10000282, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7f6e14 | 49 |
| expr_99 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000037a, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7f6e18 | 50 |
| expr_101 | ExprNode | (unique, 0x10000382, 8) (unique, 0x48400, 8), (const, 0x20, 8) | — | — |
| stmt_102 | StmtNode | store | 0x7f6e18 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7f6e18 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000382, 8) | — | — |
| stmt_106 | StmtNode | load | 0x7f6e1c | 53 |
| expr_107 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000038a, 8) | — | — |
| stmt_108 | StmtNode | load | 0x7f6e1c | 54 |
| expr_109 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7f6e1c | 55 |
| expr_111 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7f6e1c | 56 |
| expr_113 | ExprNode | (unique, 0x10000102, 8) (unique, 0x100000fa, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7f6e1c | 57 |
| expr_115 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7f6e1c | 58 |
| expr_117 | ExprNode | (unique, 0x10000122, 8) (unique, 0x1000011a, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7f6e1c | 59 |
| expr_119 | ExprNode | (unique, 0x1000029a, 8) (unique, 0x10000102, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7f6e1c | 60 |
| expr_121 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000029a, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_122 | StmtNode | assignment | 0x7f6e1c | 61 |
| expr_123 | ExprNode | (unique, 0x100002b2, 8) (unique, 0x10000122, 8), (const, 0x10, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7f6e1c | 62 |
| expr_125 | ExprNode | (unique, 0x1000039a, 8) (unique, 0x10000392, 8), (register, 0x4040, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7f6e1c | 63 |
| expr_127 | ExprNode | (unique, 0x1000038a, 8) (unique, 0xef00, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7f6e1c | 64 |
| expr_129 | ExprNode | (unique, 0x10000392, 8) (unique, 0x100002b2, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7f6e1c | 65 |
| expr_131 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000039a, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7f6e20 | 66 |
| expr_133 | ExprNode | (unique, 0x100003a2, 8) (unique, 0x48700, 8), (const, 0x18, 8) | — | — |
| stmt_134 | StmtNode | store | 0x7f6e20 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7f6e20 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003a2, 8) | — | — |
| stmt_138 | StmtNode | load | 0x7f6e24 | 69 |
| expr_139 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7f6e2c | 70 |
| expr_141 | ExprNode | (unique, 0x100003b2, 8) (unique, 0x100003aa, 8), (unique, 0x10000132, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7f6e2c | 71 |
| expr_143 | ExprNode | (unique, 0x10000132, 8) (register, 0x4050, 8), (const, 0x18, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7f6e2c | 72 |
| expr_145 | ExprNode | (unique, 0x100003aa, 8) (unique, 0x23700, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7f6e2c | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003b2, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7f6e30 | 74 |
| expr_149 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x7f6e30 | 75 |
| expr_151 | ExprNode | None (ram, 0x7f6e50, 1), (unique, 0x31600, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x7f6e30 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7f6e30 | 77 |
| expr_155 | ExprNode | (unique, 0x10000302, 8) (register, 0x4008, 8) | — | — |
| stmt_156 | StmtNode | load | 0x7f6e34 | 78 |
| expr_157 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7f6e34 | 79 |
| expr_159 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7f6e34 | 80 |
| expr_161 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000013a, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7f6e38 | 81 |
| expr_163 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | branch | 0x7f6e38 | 82 |
| expr_165 | ExprNode | None (ram, 0x7f6e50, 1), (unique, 0x31300, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x7f6e38 | 83 |
| expr_167 | ExprNode | (unique, 0x1000030a, 8) (register, 0x4008, 8) | — | — |
| stmt_168 | StmtNode | load | 0x7f6e3c | 84 |
| expr_169 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_170 | StmtNode | load | 0x7f6e3c | 85 |
| expr_171 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7f6e3c | 86 |
| expr_173 | ExprNode | (unique, 0xef00, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7f6e3c | 87 |
| expr_175 | ExprNode | (unique, 0x48500, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_176 | StmtNode | store | 0x7f6e44 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7f6e44 | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x20, 8) | — | — |
| stmt_180 | StmtNode | load | 0x7f6e48 | 90 |
| expr_181 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_182 | StmtNode | load | 0x7f6e48 | 91 |
| expr_183 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7f6e48 | 92 |
| expr_185 | ExprNode | (unique, 0xef00, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7f6e48 | 93 |
| expr_187 | ExprNode | (unique, 0x48500, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_188 | StmtNode | store | 0x7f6e4c | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7f6e4c | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (unique, 0x48700, 8), (const, 0x18, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7f6e4c | 96 |
| expr_193 | ExprNode | (unique, 0x10000312, 8) (register, 0x4048, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7f6e50 | 97 |
| expr_195 | ExprNode | (register, 0x4008, 8) (unique, 0x10000302, 8), (unique, 0x1000030a, 8), (uniq... | — | — |
| stmt_196 | StmtNode | assignment | 0x7f6e54 | 98 |
| expr_197 | ExprNode | (register, 0x4048, 8) (unique, 0x100003c2, 8), (unique, 0x1000017a, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7f6e54 | 99 |
| expr_199 | ExprNode | (unique, 0x1000017a, 8) (const, 0xffffffffffffffe8, 8), (unique, 0x100003ba, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7f6e54 | 100 |
| expr_201 | ExprNode | (unique, 0x100003ba, 8) (register, 0x4008, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7f6e54 | 101 |
| expr_203 | ExprNode | (unique, 0x100003c2, 8) (register, 0x4040, 8) | — | — |
| stmt_204 | StmtNode | store | 0x7f6e58 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ca, 8), (register, 0x4048, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7f6e58 | 103 |
| expr_207 | ExprNode | (unique, 0x10000182, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7f6e58 | 104 |
| expr_209 | ExprNode | (unique, 0x100002ca, 8) (unique, 0x10000182, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | store | 0x7f6e5c | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100003ca, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7f6e5c | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7f6e5c | 107 |
| expr_215 | ExprNode | (unique, 0x100003ca, 8) (register, 0x4008, 8) | — | — |
| stmt_216 | StmtNode | load | 0x7f6e60 | 108 |
| expr_217 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7f6e60 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_220 | StmtNode | load | 0x7f6e64 | 110 |
| expr_221 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100002d2, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7f6e64 | 111 |
| expr_223 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7f6e64 | 112 |
| expr_225 | ExprNode | (unique, 0x100002d2, 8) (unique, 0x1000019a, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7f6e68 | 113 |
| expr_227 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | branch | 0x7f6e68 | 114 |
| expr_229 | ExprNode | None (ram, 0x7f6eb8, 1), (unique, 0x31600, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x7f6e70 | 115 |
| expr_231 | ExprNode | (unique, 0x1d00, 1) (register, 0x4048, 8), (const, 0x401, 8) | — | — |
| stmt_232 | StmtNode | branch | 0x7f6e70 | 116 |
| expr_233 | ExprNode | None (ram, 0x7f6eb8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x7f6e7c | 117 |
| expr_235 | ExprNode | (register, 0x4048, 8) (unique, 0x10000024, 8), (const, 0x10000000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7f6e7c | 118 |
| expr_237 | ExprNode | (unique, 0x10000024, 8) (register, 0x4048, 8), (const, 0xffffffff0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7f6e80 | 119 |
| expr_239 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (const, 0xffffffff00000000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7f6e88 | 120 |
| expr_241 | ExprNode | (register, 0x4048, 8) (unique, 0x100003da, 8), (const, 0x20, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7f6e88 | 121 |
| expr_243 | ExprNode | (unique, 0x100003da, 8) (unique, 0x24100, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7f6e8c | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_246 | StmtNode | load | 0x7f6e90 | 123 |
| expr_247 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7f6e90 | 124 |
| expr_249 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7f6e90 | 125 |
| expr_251 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001aa, 8), (const, 0x18, 8) | — | — |
| stmt_252 | StmtNode | store | 0x7f6e94 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7f6e94 | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_256 | StmtNode | load | 0x7f6e98 | 128 |
| expr_257 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7f6e98 | 129 |
| expr_259 | ExprNode | (unique, 0x100001c2, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7f6e98 | 130 |
| expr_261 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c2, 8), (const, 0x18, 8) | — | — |
| stmt_262 | StmtNode | store | 0x7f6e9c | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7f6e9c | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_266 | StmtNode | store | 0x7f6ea0 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100003e2, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7f6ea0 | 134 |
| expr_269 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7f6ea0 | 135 |
| expr_271 | ExprNode | (unique, 0x100003e2, 8) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | load | 0x7f6ea4 | 136 |
| expr_273 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7f6ea4 | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_276 | StmtNode | store | 0x7f6ea8 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7f6ea8 | 139 |
| expr_279 | ExprNode | (unique, 0x100001ea, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7f6ea8 | 140 |
| expr_281 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ea, 8), (const, 0x18, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7f6eac | 141 |
| expr_283 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_284 | StmtNode | store | 0x7f6eb0 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7f6eb0 | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_288 | StmtNode | return | 0x7f6eb4 | 144 |
| expr_289 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7f6eb8 | 145 |
| expr_291 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7f6ebc | 146 |
| expr_293 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7f6ebc | 147 |
| expr_295 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | load | 0x7f6ec0 | 148 |
| expr_297 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7f6ec0 | 149 |
| expr_299 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7f6ec0 | 150 |
| expr_301 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_302 | StmtNode | load | 0x7f6ec4 | 151 |
| expr_303 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100002f2, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7f6ec4 | 152 |
| expr_305 | ExprNode | (unique, 0x10000212, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7f6ec4 | 153 |
| expr_307 | ExprNode | (unique, 0x100002f2, 8) (unique, 0x10000212, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7f6ec8 | 154 |
| expr_309 | ExprNode | (register, 0x105, 1) (register, 0x4050, 8), (unique, 0x100003d2, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7f6ec8 | 155 |
| expr_311 | ExprNode | (unique, 0x100003d2, 8) (register, 0x4048, 8) | — | — |
| stmt_312 | StmtNode | branch | 0x7f6ecc | 156 |
| expr_313 | ExprNode | None (ram, 0x7f6ec0, 1), (register, 0x105, 1) | — | — |
| stmt_314 | StmtNode | load | 0x7f6ed0 | 157 |
| expr_315 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7f6ed0 | 158 |
| expr_317 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_318 | StmtNode | load | 0x7f6ed4 | 159 |
| expr_319 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7f6ed4 | 160 |
| expr_321 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_322 | StmtNode | store | 0x7f6ed8 | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7f6ed8 | 162 |
| expr_325 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_326 | StmtNode | load | 0x7f6edc | 163 |
| expr_327 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7f6edc | 164 |
| expr_329 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_330 | StmtNode | store | 0x7f6ee0 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7f6ee0 | 166 |
| expr_333 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_334 | StmtNode | store | 0x7f6ee4 | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7f6ee4 | 168 |
| expr_337 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_338 | StmtNode | store | 0x7f6ee8 | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7f6ee8 | 170 |
| expr_341 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_342 | StmtNode | return | 0x7f6eec | 171 |
| expr_343 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f6ddc | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x7f6ddc | if ((unique, 0x31600, 1)) goto (ram, 0x7f6eec, 1) |  | (ram, 0x7f6eec, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x7f6de0 | (unique, 0x10000322, 8) = (unique, 0x1000031a, 8) + (const, 0xffffffffffffffe8, 8) | (unique, 0x10000322, 8) | (unique, 0x1000031a, 8), (const, 0xffffffffffffffe8, 8) | exact |
| 3 | 0x7f6de0 | (unique, 0x100002fa, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002fa, 8) | (const, 0x1b1, 4), (unique, 0x10000252, 8) | exact |
| 4 | 0x7f6de0 | (unique, 0x10000032, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7f6de0 | (unique, 0x10000252, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x10000252, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7f6de0 | (unique, 0x49300, 4) = subpiece((unique, 0x100002fa, 8), (const, 0x0, 4)) | (unique, 0x49300, 4) | (unique, 0x100002fa, 8), (const, 0x0, 4) | inferred |
| 7 | 0x7f6de0 | (unique, 0x1000031a, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000031a, 8) | (register, 0x4008, 8) | inferred |
| 8 | 0x7f6de0 | (register, 0x4008, 8) = cast((unique, 0x10000322, 8)) | (register, 0x4008, 8) | (unique, 0x10000322, 8) | inferred |
| 9 | 0x7f6de4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x7f6de4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 11 | 0x7f6dec | (unique, 0x79a00, 4) = (const, 0xffffffe8, 4) - (unique, 0x49300, 4) | (unique, 0x79a00, 4) | (const, 0xffffffe8, 4), (unique, 0x49300, 4) | exact |
| 12 | 0x7f6df0 | (unique, 0x23d00, 4) = (unique, 0x79a00, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x79a00, 4), (unique, 0x48f00, 4) | exact |
| 13 | 0x7f6df4 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 14 | 0x7f6df4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 15 | 0x7f6df8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000025a, 8) | exact |
| 16 | 0x7f6df8 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7f6df8 | (unique, 0x1000025a, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x1000025a, 8) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7f6dfc | (unique, 0x10000332, 8) = (unique, 0x1000032a, 8) + (const, 0xfffffffffffffff0, 8) | (unique, 0x10000332, 8) | (unique, 0x1000032a, 8), (const, 0xfffffffffffffff0, 8) | exact |
| 19 | 0x7f6dfc | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 20 | 0x7f6dfc | (unique, 0x1000032a, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000032a, 8) | (register, 0x4008, 8) | inferred |
| 21 | 0x7f6dfc | (unique, 0xbc00, 8) = cast((unique, 0x10000332, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000332, 8) | inferred |
| 22 | 0x7f6e00 | (unique, 0x10000342, 8) = (unique, 0x1000033a, 8) + (const, 0xfffffffffffffff8, 8) | (unique, 0x10000342, 8) | (unique, 0x1000033a, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 23 | 0x7f6e00 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x7f6e00 | (unique, 0x1000033a, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000033a, 8) | (register, 0x4008, 8) | inferred |
| 25 | 0x7f6e00 | (unique, 0xc200, 8) = cast((unique, 0x10000342, 8)) | (unique, 0xc200, 8) | (unique, 0x10000342, 8) | inferred |
| 26 | 0x7f6e08 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 27 | 0x7f6e08 | (unique, 0x1000008a, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x1000008a, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 28 | 0x7f6e08 | (unique, 0x10000352, 8) = (unique, 0x1000034a, 8) + (register, 0x4040, 8) | (unique, 0x10000352, 8) | (unique, 0x1000034a, 8), (register, 0x4040, 8) | exact |
| 29 | 0x7f6e08 | (unique, 0x1000034a, 8) = cast((unique, 0x1000008a, 8)) | (unique, 0x1000034a, 8) | (unique, 0x1000008a, 8) | inferred |
| 30 | 0x7f6e08 | (unique, 0xbc00, 8) = cast((unique, 0x10000352, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000352, 8) | inferred |
| 31 | 0x7f6e0c | (unique, 0x100000a2, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x100000a2, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 32 | 0x7f6e0c | (unique, 0x10000362, 8) = (unique, 0x1000035a, 8) + (register, 0x4040, 8) | (unique, 0x10000362, 8) | (unique, 0x1000035a, 8), (register, 0x4040, 8) | exact |
| 33 | 0x7f6e0c | (unique, 0x1000035a, 8) = cast((unique, 0x100000a2, 8)) | (unique, 0x1000035a, 8) | (unique, 0x100000a2, 8) | inferred |
| 34 | 0x7f6e0c | (unique, 0x23700, 8) = cast((unique, 0x10000362, 8)) | (unique, 0x23700, 8) | (unique, 0x10000362, 8) | inferred |
| 35 | 0x7f6e10 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 36 | 0x7f6e10 | if ((unique, 0x31300, 1)) goto (ram, 0x7f6e30, 1) |  | (ram, 0x7f6e30, 1), (unique, 0x31300, 1) | inferred |
| 37 | 0x7f6e14 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000036a, 8) | exact |
| 38 | 0x7f6e14 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 39 | 0x7f6e14 | (unique, 0x100000ba, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x100000ba, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 40 | 0x7f6e14 | (unique, 0x100000c2, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (unique, 0x100000ba, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7f6e14 | (unique, 0x100000da, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x100000da, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 42 | 0x7f6e14 | (unique, 0x100000e2, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (unique, 0x100000da, 8), (const, 0x0, 8) | inferred |
| 43 | 0x7f6e14 | (unique, 0x1000026a, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x8, 8)) | (unique, 0x1000026a, 8) | (unique, 0x100000c2, 8), (const, 0x8, 8) | inferred |
| 44 | 0x7f6e14 | (unique, 0xef00, 8) = ptradd((unique, 0x1000026a, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xef00, 8) | (unique, 0x1000026a, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 45 | 0x7f6e14 | (unique, 0x10000282, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x10, 8)) | (unique, 0x10000282, 8) | (unique, 0x100000e2, 8), (const, 0x10, 8) | inferred |
| 46 | 0x7f6e14 | (unique, 0x1000037a, 8) = (unique, 0x10000372, 8) + (register, 0x4040, 8) | (unique, 0x1000037a, 8) | (unique, 0x10000372, 8), (register, 0x4040, 8) | exact |
| 47 | 0x7f6e14 | (unique, 0x1000036a, 8) = cast((unique, 0xef00, 8)) | (unique, 0x1000036a, 8) | (unique, 0xef00, 8) | inferred |
| 48 | 0x7f6e14 | (unique, 0x10000372, 8) = cast((unique, 0x10000282, 8)) | (unique, 0x10000372, 8) | (unique, 0x10000282, 8) | inferred |
| 49 | 0x7f6e14 | (unique, 0x48500, 8) = cast((unique, 0x1000037a, 8)) | (unique, 0x48500, 8) | (unique, 0x1000037a, 8) | inferred |
| 50 | 0x7f6e18 | (unique, 0x10000382, 8) = (unique, 0x48400, 8) + (const, 0x20, 8) | (unique, 0x10000382, 8) | (unique, 0x48400, 8), (const, 0x20, 8) | exact |
| 51 | 0x7f6e18 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 52 | 0x7f6e18 | (unique, 0xc200, 8) = cast((unique, 0x10000382, 8)) | (unique, 0xc200, 8) | (unique, 0x10000382, 8) | inferred |
| 53 | 0x7f6e1c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000038a, 8) | exact |
| 54 | 0x7f6e1c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 55 | 0x7f6e1c | (unique, 0x100000fa, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x100000fa, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 56 | 0x7f6e1c | (unique, 0x10000102, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (unique, 0x100000fa, 8), (const, 0x0, 8) | inferred |
| 57 | 0x7f6e1c | (unique, 0x1000011a, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x1000011a, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 58 | 0x7f6e1c | (unique, 0x10000122, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (unique, 0x1000011a, 8), (const, 0x0, 8) | inferred |
| 59 | 0x7f6e1c | (unique, 0x1000029a, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x8, 8)) | (unique, 0x1000029a, 8) | (unique, 0x10000102, 8), (const, 0x8, 8) | inferred |
| 60 | 0x7f6e1c | (unique, 0xef00, 8) = ptradd((unique, 0x1000029a, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xef00, 8) | (unique, 0x1000029a, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 61 | 0x7f6e1c | (unique, 0x100002b2, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x10, 8)) | (unique, 0x100002b2, 8) | (unique, 0x10000122, 8), (const, 0x10, 8) | inferred |
| 62 | 0x7f6e1c | (unique, 0x1000039a, 8) = (unique, 0x10000392, 8) + (register, 0x4040, 8) | (unique, 0x1000039a, 8) | (unique, 0x10000392, 8), (register, 0x4040, 8) | exact |
| 63 | 0x7f6e1c | (unique, 0x1000038a, 8) = cast((unique, 0xef00, 8)) | (unique, 0x1000038a, 8) | (unique, 0xef00, 8) | inferred |
| 64 | 0x7f6e1c | (unique, 0x10000392, 8) = cast((unique, 0x100002b2, 8)) | (unique, 0x10000392, 8) | (unique, 0x100002b2, 8) | inferred |
| 65 | 0x7f6e1c | (unique, 0x48500, 8) = cast((unique, 0x1000039a, 8)) | (unique, 0x48500, 8) | (unique, 0x1000039a, 8) | inferred |
| 66 | 0x7f6e20 | (unique, 0x100003a2, 8) = (unique, 0x48700, 8) + (const, 0x18, 8) | (unique, 0x100003a2, 8) | (unique, 0x48700, 8), (const, 0x18, 8) | exact |
| 67 | 0x7f6e20 | *((unique, 0xc200, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | exact |
| 68 | 0x7f6e20 | (unique, 0xc200, 8) = cast((unique, 0x100003a2, 8)) | (unique, 0xc200, 8) | (unique, 0x100003a2, 8) | inferred |
| 69 | 0x7f6e24 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 70 | 0x7f6e2c | (unique, 0x100003b2, 8) = (unique, 0x100003aa, 8) + (unique, 0x10000132, 8) | (unique, 0x100003b2, 8) | (unique, 0x100003aa, 8), (unique, 0x10000132, 8) | exact |
| 71 | 0x7f6e2c | (unique, 0x10000132, 8) = (register, 0x4050, 8) + (const, 0x18, 8) | (unique, 0x10000132, 8) | (register, 0x4050, 8), (const, 0x18, 8) | exact |
| 72 | 0x7f6e2c | (unique, 0x100003aa, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003aa, 8) | (unique, 0x23700, 8) | inferred |
| 73 | 0x7f6e2c | (unique, 0x23700, 8) = cast((unique, 0x100003b2, 8)) | (unique, 0x23700, 8) | (unique, 0x100003b2, 8) | inferred |
| 74 | 0x7f6e30 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 75 | 0x7f6e30 | if ((unique, 0x31600, 1)) goto (ram, 0x7f6e50, 1) |  | (ram, 0x7f6e50, 1), (unique, 0x31600, 1) | inferred |
| 76 | 0x7f6e30 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 77 | 0x7f6e30 | (unique, 0x10000302, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000302, 8) | (register, 0x4008, 8) | inferred |
| 78 | 0x7f6e34 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 79 | 0x7f6e34 | (unique, 0x1000013a, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 80 | 0x7f6e34 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000013a, 8), (const, 0x8, 8) | inferred |
| 81 | 0x7f6e38 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 82 | 0x7f6e38 | if ((unique, 0x31300, 1)) goto (ram, 0x7f6e50, 1) |  | (ram, 0x7f6e50, 1), (unique, 0x31300, 1) | inferred |
| 83 | 0x7f6e38 | (unique, 0x1000030a, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000030a, 8) | (register, 0x4008, 8) | inferred |
| 84 | 0x7f6e3c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 85 | 0x7f6e3c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 86 | 0x7f6e3c | (unique, 0xef00, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 87 | 0x7f6e3c | (unique, 0x48500, 8) = ptrsub((register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 88 | 0x7f6e44 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 89 | 0x7f6e44 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x20, 8) | inferred |
| 90 | 0x7f6e48 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 91 | 0x7f6e48 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 92 | 0x7f6e48 | (unique, 0xef00, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 93 | 0x7f6e48 | (unique, 0x48500, 8) = ptrsub((register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 94 | 0x7f6e4c | *((unique, 0xc200, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | exact |
| 95 | 0x7f6e4c | (unique, 0xc200, 8) = ptrsub((unique, 0x48700, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x18, 8) | inferred |
| 96 | 0x7f6e4c | (unique, 0x10000312, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000312, 8) | (register, 0x4048, 8) | inferred |
| 97 | 0x7f6e50 | (register, 0x4008, 8) = phi((unique, 0x10000302, 8), (unique, 0x1000030a, 8), (unique, 0x10000312, 8)) | (register, 0x4008, 8) | (unique, 0x10000302, 8), (unique, 0x1000030a, 8), (unique, 0x100003... | inferred |
| 98 | 0x7f6e54 | (register, 0x4048, 8) = (unique, 0x100003c2, 8) + (unique, 0x1000017a, 8) | (register, 0x4048, 8) | (unique, 0x100003c2, 8), (unique, 0x1000017a, 8) | exact |
| 99 | 0x7f6e54 | (unique, 0x1000017a, 8) = (const, 0xffffffffffffffe8, 8) - (unique, 0x100003ba, 8) | (unique, 0x1000017a, 8) | (const, 0xffffffffffffffe8, 8), (unique, 0x100003ba, 8) | exact |
| 100 | 0x7f6e54 | (unique, 0x100003ba, 8) = cast((register, 0x4008, 8)) | (unique, 0x100003ba, 8) | (register, 0x4008, 8) | inferred |
| 101 | 0x7f6e54 | (unique, 0x100003c2, 8) = cast((register, 0x4040, 8)) | (unique, 0x100003c2, 8) | (register, 0x4040, 8) | inferred |
| 102 | 0x7f6e58 | *((unique, 0x100002ca, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100002ca, 8), (register, 0x4048, 8) | exact |
| 103 | 0x7f6e58 | (unique, 0x10000182, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 104 | 0x7f6e58 | (unique, 0x100002ca, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x0, 8)) | (unique, 0x100002ca, 8) | (unique, 0x10000182, 8), (const, 0x0, 8) | inferred |
| 105 | 0x7f6e5c | *((unique, 0xc200, 8)) = (unique, 0x100003ca, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100003ca, 8) | exact |
| 106 | 0x7f6e5c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 107 | 0x7f6e5c | (unique, 0x100003ca, 8) = cast((register, 0x4008, 8)) | (unique, 0x100003ca, 8) | (register, 0x4008, 8) | inferred |
| 108 | 0x7f6e60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 109 | 0x7f6e60 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 110 | 0x7f6e64 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100002d2, 8) | exact |
| 111 | 0x7f6e64 | (unique, 0x1000019a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 112 | 0x7f6e64 | (unique, 0x100002d2, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x0, 8)) | (unique, 0x100002d2, 8) | (unique, 0x1000019a, 8), (const, 0x0, 8) | inferred |
| 113 | 0x7f6e68 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 114 | 0x7f6e68 | if ((unique, 0x31600, 1)) goto (ram, 0x7f6eb8, 1) |  | (ram, 0x7f6eb8, 1), (unique, 0x31600, 1) | inferred |
| 115 | 0x7f6e70 | (unique, 0x1d00, 1) = int_less((register, 0x4048, 8), (const, 0x401, 8)) | (unique, 0x1d00, 1) | (register, 0x4048, 8), (const, 0x401, 8) | inferred |
| 116 | 0x7f6e70 | if ((unique, 0x1d00, 1)) goto (ram, 0x7f6eb8, 1) |  | (ram, 0x7f6eb8, 1), (unique, 0x1d00, 1) | inferred |
| 117 | 0x7f6e7c | (register, 0x4048, 8) = int_mult((unique, 0x10000024, 8), (const, 0x10000000, 8)) | (register, 0x4048, 8) | (unique, 0x10000024, 8), (const, 0x10000000, 8) | inferred |
| 118 | 0x7f6e7c | (unique, 0x10000024, 8) = int_and((register, 0x4048, 8), (const, 0xffffffff0, 8)) | (unique, 0x10000024, 8) | (register, 0x4048, 8), (const, 0xffffffff0, 8) | inferred |
| 119 | 0x7f6e80 | (unique, 0x24100, 8) = (register, 0x4048, 8) + (const, 0xffffffff00000000, 8) | (unique, 0x24100, 8) | (register, 0x4048, 8), (const, 0xffffffff00000000, 8) | exact |
| 120 | 0x7f6e88 | (register, 0x4048, 8) = int_sright((unique, 0x100003da, 8), (const, 0x20, 8)) | (register, 0x4048, 8) | (unique, 0x100003da, 8), (const, 0x20, 8) | inferred |
| 121 | 0x7f6e88 | (unique, 0x100003da, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100003da, 8) | (unique, 0x24100, 8) | inferred |
| 122 | 0x7f6e8c | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x60, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x60, 8) | inferred |
| 123 | 0x7f6e90 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 124 | 0x7f6e90 | (unique, 0x100001aa, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 125 | 0x7f6e90 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001aa, 8), (const, 0x18, 8) | inferred |
| 126 | 0x7f6e94 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 127 | 0x7f6e94 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 128 | 0x7f6e98 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 129 | 0x7f6e98 | (unique, 0x100001c2, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 130 | 0x7f6e98 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c2, 8), (const, 0x18, 8) | inferred |
| 131 | 0x7f6e9c | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 132 | 0x7f6e9c | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 133 | 0x7f6ea0 | *((unique, 0xc200, 8)) = (unique, 0x100003e2, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100003e2, 8) | exact |
| 134 | 0x7f6ea0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 135 | 0x7f6ea0 | (unique, 0x100003e2, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 4)) | (unique, 0x100003e2, 8) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 136 | 0x7f6ea4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 137 | 0x7f6ea4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 138 | 0x7f6ea8 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 139 | 0x7f6ea8 | (unique, 0x100001ea, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001ea, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 140 | 0x7f6ea8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ea, 8), (const, 0x18, 8) | inferred |
| 141 | 0x7f6eac | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 142 | 0x7f6eb0 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 143 | 0x7f6eb0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 144 | 0x7f6eb4 | return  |  | (const, 0x0, 8) | inferred |
| 145 | 0x7f6eb8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 146 | 0x7f6ebc | (register, 0x4048, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x4048, 4) | inferred |
| 147 | 0x7f6ebc | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 148 | 0x7f6ec0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 149 | 0x7f6ec0 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 150 | 0x7f6ec0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 151 | 0x7f6ec4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100002f2, 8) | exact |
| 152 | 0x7f6ec4 | (unique, 0x10000212, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000212, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 153 | 0x7f6ec4 | (unique, 0x100002f2, 8) = ptrsub((unique, 0x10000212, 8), (const, 0x0, 8)) | (unique, 0x100002f2, 8) | (unique, 0x10000212, 8), (const, 0x0, 8) | inferred |
| 154 | 0x7f6ec8 | (register, 0x105, 1) = int_less((register, 0x4050, 8), (unique, 0x100003d2, 8)) | (register, 0x105, 1) | (register, 0x4050, 8), (unique, 0x100003d2, 8) | inferred |
| 155 | 0x7f6ec8 | (unique, 0x100003d2, 8) = cast((register, 0x4048, 8)) | (unique, 0x100003d2, 8) | (register, 0x4048, 8) | inferred |
| 156 | 0x7f6ecc | if ((register, 0x105, 1)) goto (ram, 0x7f6ec0, 1) |  | (ram, 0x7f6ec0, 1), (register, 0x105, 1) | inferred |
| 157 | 0x7f6ed0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 158 | 0x7f6ed0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 159 | 0x7f6ed4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 160 | 0x7f6ed4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 161 | 0x7f6ed8 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 162 | 0x7f6ed8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 163 | 0x7f6edc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 164 | 0x7f6edc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 165 | 0x7f6ee0 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 166 | 0x7f6ee0 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 167 | 0x7f6ee4 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 168 | 0x7f6ee4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 169 | 0x7f6ee8 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 170 | 0x7f6ee8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 171 | 0x7f6eec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x7f6ddc\n0x7f6ddc"]
    BB1["Block 1\n0x7f6de0\n0x7f6e10"]
    BB2["Block 2\n0x7f6e14\n0x7f6e2c"]
    BB3["Block 3\n0x7f6e30\n0x7f6e30"]
    BB4["Block 4\n0x7f6e34\n0x7f6e38"]
    BB5["Block 5\n0x7f6e3c\n0x7f6e4c"]
    BB6["Block 6\n0x7f6e50\n0x7f6e68"]
    BB7["Block 7\n0x7f6e6c\n0x7f6e70"]
    BB8["Block 8\n0x7f6eb8\n0x7f6ebc"]
    BB9["Block 9\n0x7f6ec0\n0x7f6ecc"]
    BB10["Block 10\n0x7f6ed0\n0x7f6ee8"]
    BB11["Block 11\n0x7f6eec\n0x7f6eec"]
    BB12["Block 12\n0x7f6e74\n0x7f6eb4"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB12
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f6ddc | 0x7f6ddc | 0 | 2 |
| 1 | 0x7f6de0 | 0x7f6e10 | 1 | 2 |
| 2 | 0x7f6e14 | 0x7f6e2c | 1 | 1 |
| 3 | 0x7f6e30 | 0x7f6e30 | 2 | 2 |
| 4 | 0x7f6e34 | 0x7f6e38 | 1 | 2 |
| 5 | 0x7f6e3c | 0x7f6e4c | 1 | 1 |
| 6 | 0x7f6e50 | 0x7f6e68 | 3 | 2 |
| 7 | 0x7f6e6c | 0x7f6e70 | 1 | 2 |
| 8 | 0x7f6eb8 | 0x7f6ebc | 2 | 1 |
| 9 | 0x7f6ec0 | 0x7f6ecc | 2 | 2 |
| 10 | 0x7f6ed0 | 0x7f6ee8 | 1 | 1 |
| 11 | 0x7f6eec | 0x7f6eec | 2 | 0 |
| 12 | 0x7f6e74 | 0x7f6eb4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x7f6ddc\n0x7f6ddf"]
    BB1["Block 1\n0x7f6de0\n0x7f6e13"]
    BB2["Block 2\n0x7f6e14\n0x7f6e2f"]
    BB3["Block 3\n0x7f6e30\n0x7f6e33"]
    BB4["Block 4\n0x7f6e34\n0x7f6e3b"]
    BB5["Block 5\n0x7f6e3c\n0x7f6e4f"]
    BB6["Block 6\n0x7f6e50\n0x7f6e6b"]
    BB7["Block 7\n0x7f6e6c\n0x7f6e73"]
    BB8["Block 8\n0x7f6e74\n0x7f6eb7"]
    BB9["Block 9\n0x7f6eb8\n0x7f6ebf"]
    BB10["Block 10\n0x7f6ec0\n0x7f6ecf"]
    BB11["Block 11\n0x7f6ed0\n0x7f6eeb"]
    BB12["Block 12\n0x7f6eec\n0x7f6eef"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f6ddc | 0x7f6ddf | 1 |
| 1 | 0x7f6de0 | 0x7f6e13 | 13 |
| 2 | 0x7f6e14 | 0x7f6e2f | 7 |
| 3 | 0x7f6e30 | 0x7f6e33 | 1 |
| 4 | 0x7f6e34 | 0x7f6e3b | 2 |
| 5 | 0x7f6e3c | 0x7f6e4f | 5 |
| 6 | 0x7f6e50 | 0x7f6e6b | 7 |
| 7 | 0x7f6e6c | 0x7f6e73 | 2 |
| 8 | 0x7f6e74 | 0x7f6eb7 | 17 |
| 9 | 0x7f6eb8 | 0x7f6ebf | 2 |
| 10 | 0x7f6ec0 | 0x7f6ecf | 4 |
| 11 | 0x7f6ed0 | 0x7f6eeb | 7 |
| 12 | 0x7f6eec | 0x7f6eef | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 0 | 11 |
| 7 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMemoryHeap * |
| parameter | pMem | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100002ca, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Free["Free"]
    MoveHeapBlock_caller["MoveHeapBlock"]
    MoveHeapBlock_caller --> Free
    MoveMemory_caller["MoveMemory"]
    MoveMemory_caller --> Free
    MoveMemory_caller["MoveMemory"]
    MoveMemory_caller --> Free
    Realloc_caller["Realloc"]
    Realloc_caller --> Free
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MoveHeapBlock` | `CMemoryHeap` | `0x7f7354` |
| `MoveMemory` | `CMemoryHeap` | `0x7f7498` |
| `MoveMemory` | `CMemoryHeap` | `0x7f75e0` |
| `Realloc` | `CMemoryHeap` | `0x7f6f0c` |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887400` | — | — | INDIRECTION | No | Yes |
| `0x90e590` | — | — | DATA | No | Yes |
| `0x7f6f9c` | CMemoryHeap::Realloc | CMemoryHeap | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f73e0` | CMemoryHeap::MoveHeapBlock | CMemoryHeap | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f75bc` | CMemoryHeap::MoveMemory | CMemoryHeap | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f7754` | CMemoryHeap::MoveMemory | CMemoryHeap | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x7f6eec` | CMemoryHeap::Free | CMemoryHeap::Free | CMemoryHeap | CONDITIONAL_JUMP | No | Yes |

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

