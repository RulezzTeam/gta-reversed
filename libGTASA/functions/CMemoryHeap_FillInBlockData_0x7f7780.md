# Function: `FillInBlockData`

> **Qualified Name:** `CMemoryHeap::FillInBlockData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f7780` |
| **Signature** | `void FillInBlockData(CMemoryHeap * this, HeapBlockDesc * pBlock, HeapBlockDesc * pNextBlock, size_t size)` |
| **Return Type** | `void` |
| **Namespace** | `CMemoryHeap` |
| **Class** | `CMemoryHeap` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 96 |
| **Body Range** | `0x7f7780` .. `0x7f78ff` |

## Function Metadata

**Comment:**

MemoryHeap.cpp:231
DWARF DIE: 12d5804
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void FillInBlockData(CMemoryHeap * this, HeapBlockDesc * pBlock, HeapBlockDesc * pNextBlock, size_t size)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f7780
 * Qualified namespace: CMemoryHeap
 * Class / struct (namespace): CMemoryHeap
 * Signature: void FillInBlockData(CMemoryHeap * this, HeapBlockDesc * pBlock, HeapBlockDesc * pNextBlock, size_t size)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: HeapBlockDesc * | HeapBlockDesc
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: ulong | ulong
 * TYPE: HeapFreeBlockDesc * | HeapFreeBlockDesc
 * TYPE: CommonSize * | CommonSize
 * TYPE: long * | long
 * TYPE: int | int
 * TYPE: CMemoryHeap * | CMemoryHeap
 */

/* MemoryHeap.cpp:231
   DWARF DIE: 12d5804
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void FillInBlockData(CMemoryHeap * this, HeapBlockDesc * pBlock,
   HeapBlockDesc * pNextBlock, size_t size) */

void __thiscall
CMemoryHeap::FillInBlockData
          (CMemoryHeap *this,HeapBlockDesc *pBlock,HeapBlockDesc *pNextBlock,size_t size)

{
  int iVar1;
  HeapFreeBlockDesc *pHVar2;
  size_t sVar3;
  long *plVar4;
  CommonSize *pCVar5;
  HeapFreeBlockDesc *pHVar6;
  ulong uVar7;
  
                    /* Unresolved local var: HeapFreeBlockDesc * pNewBlock@[???]
                       Begin: inline HeapBlockDesc * GetNextHeapBlock(HeapBlockDesc * pB) */
  pHVar2 = (HeapFreeBlockDesc *)((long)&pBlock[1].blockSize + size);
  sVar3 = (long)(pNextBlock + -1) - (long)pHVar2;
  pBlock->blockSize = size;
  if ((HeapFreeBlockDesc *)(pNextBlock + -1) < pHVar2 || sVar3 == 0) {
    if (pHVar2 < pNextBlock) {
      pBlock->blockSize = (-0x18 - (long)pBlock) + (long)pNextBlock;
    }
                    /* Begin: inline void RegisterMalloc(CMemoryHeap * this, HeapBlockDesc * pBlock)
                        */
    pNextBlock->m_pPrevBlock = pBlock;
    pBlock->isAllocated = '\x01';
    pBlock->refId = (int16)this->m_id;
    this->m_memUsed = (int)pBlock->blockSize + this->m_memUsed + 0x18;
    return;
  }
                    /* Begin: inline void RegisterMalloc(CMemoryHeap * this, HeapBlockDesc * pBlock)
                        */
  pBlock->isAllocated = '\x01';
  pBlock->refId = (int16)this->m_id;
  this->m_memUsed = (int)size + this->m_memUsed + 0x18;
  (pHVar2->hb).blockSize = sVar3;
  (&pBlock[1].isAllocated)[size] = '\0';
  *(HeapBlockDesc **)((long)&pBlock[1].m_pPrevBlock + size) = pBlock;
  pNextBlock->m_pPrevBlock = (HeapBlockDesc *)pHVar2;
                    /* Begin: inline HeapFreeBlockDesc * AppendFreeBlocks(CMemoryHeap * this,
                       HeapFreeBlockDesc * pBlock)
                       Unresolved local var: HeapBlockDesc * pPrevBlock@[???]
                       Unresolved local var: HeapBlockDesc * pNextBlock@[???]
                       Begin: inline HeapBlockDesc * GetNextHeapBlock(HeapBlockDesc * pB) */
  sVar3 = (pHVar2->hb).blockSize;
  pHVar6 = *(HeapFreeBlockDesc **)((long)&pBlock[1].m_pPrevBlock + size);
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
                    /* Begin: lexical_block_3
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
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f7780` | **SUBPIECE** | `(register, 0x4018, 4)` | `(register, 0x4018, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x7f7784` | **PTRADD** | `(unique, 0x10000076, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x7f7784` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(unique, 0x10000076, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7f7784` | **INT_ADD** | `(unique, 0x1000044e, 8)` | `(unique, 0x10000446, 8), (register, 0x4018, 8)` | Integer addition |
| 4 | `0x7f7784` | **CAST** | `(unique, 0x10000446, 8)` | `(unique, 0x1000007e, 8)` | Type cast without changing bit representation |
| 5 | `0x7f7784` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000044e, 8)` | Type cast without changing bit representation |
| 6 | `0x7f7788` | **PTRADD** | `(unique, 0x10000456, 8)` | `(register, 0x4010, 8), (const, 0xffffffffffffffff, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x7f7788` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000456, 8)` | Type cast without changing bit representation |
| 8 | `0x7f778c` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 9 | `0x7f778c` | **INT_SUB** | `(unique, 0x7ba00, 8)` | `(unique, 0x1000045e, 8), (unique, 0x10000466, 8)` | Integer subtraction |
| 10 | `0x7f778c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7ba00, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x7f778c` | **CAST** | `(unique, 0x1000045e, 8)` | `(unique, 0x10000456, 8)` | Type cast without changing bit representation |
| 12 | `0x7f778c` | **CAST** | `(unique, 0x10000466, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 13 | `0x7f7790` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000096, 8), (register, 0x4018, 8)` | Store value to memory address |
| 14 | `0x7f7790` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7f7794` | **BOOL_OR** | `(unique, 0x2000, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean OR |
| 16 | `0x7f7794` | **CBRANCH** | `` | `(ram, 0x7f7884, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 17 | `0x7f779c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 18 | `0x7f779c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7f77a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x7f77a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7f77a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 22 | `0x7f77a4` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 23 | `0x7f77a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7f77a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x7f77a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7f77ac` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4018, 4), (unique, 0x48f00, 4)` | Integer addition |
| 27 | `0x7f77b0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x18, 4)` | Integer addition |
| 28 | `0x7f77b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 29 | `0x7f77b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7f77b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000037e, 8), (unique, 0x7ba00, 8)` | Store value to memory address |
| 31 | `0x7f77b8` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7f77b8` | **PTRSUB** | `(unique, 0x1000037e, 8)` | `(unique, 0x100000c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7f77bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 34 | `0x7f77bc` | **PTRADD** | `(unique, 0x100000d6, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x7f77bc` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(unique, 0x100000d6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7f77bc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000de, 8), (register, 0x4018, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x7f77c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 38 | `0x7f77c0` | **PTRADD** | `(unique, 0x100000f6, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x7f77c0` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(unique, 0x100000f6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7f77c0` | **INT_ADD** | `(unique, 0x10000486, 8)` | `(unique, 0x1000047e, 8), (register, 0x4018, 8)` | Integer addition |
| 41 | `0x7f77c0` | **CAST** | `(unique, 0x1000047e, 8)` | `(unique, 0x100000fe, 8)` | Type cast without changing bit representation |
| 42 | `0x7f77c0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000486, 8)` | Type cast without changing bit representation |
| 43 | `0x7f77c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000048e, 8)` | Store value to memory address |
| 44 | `0x7f77c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7f77c4` | **CAST** | `(unique, 0x1000048e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 46 | `0x7f77c8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000386, 8)` | Load value from memory address |
| 47 | `0x7f77c8` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7f77c8` | **PTRSUB** | `(unique, 0x10000386, 8)` | `(unique, 0x10000116, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7f77cc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x7f77cc` | **PTRADD** | `(unique, 0x10000126, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x7f77cc` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(unique, 0x10000126, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7f77cc` | **INT_ADD** | `(unique, 0x1000049e, 8)` | `(unique, 0x10000496, 8), (register, 0x4018, 8)` | Integer addition |
| 53 | `0x7f77cc` | **CAST** | `(unique, 0x10000496, 8)` | `(unique, 0x1000012e, 8)` | Type cast without changing bit representation |
| 54 | `0x7f77cc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000049e, 8)` | Type cast without changing bit representation |
| 55 | `0x7f77d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 56 | `0x7f77d4` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(unique, 0x23700, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7f77d4` | **INT_ADD** | `(unique, 0x100004ae, 8)` | `(unique, 0x100004a6, 8), (register, 0x4048, 8)` | Integer addition |
| 58 | `0x7f77d4` | **CAST** | `(unique, 0x100004a6, 8)` | `(unique, 0x10000176, 8)` | Type cast without changing bit representation |
| 59 | `0x7f77d4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100004ae, 8)` | Type cast without changing bit representation |
| 60 | `0x7f77d8` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(unique, 0x23700, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7f77d8` | **INT_ADD** | `(unique, 0x100004be, 8)` | `(unique, 0x100004b6, 8), (register, 0x4048, 8)` | Integer addition |
| 62 | `0x7f77d8` | **CAST** | `(unique, 0x100004b6, 8)` | `(unique, 0x1000018e, 8)` | Type cast without changing bit representation |
| 63 | `0x7f77d8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100004be, 8)` | Type cast without changing bit representation |
| 64 | `0x7f77dc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 65 | `0x7f77dc` | **CBRANCH** | `` | `(ram, 0x7f77fc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 66 | `0x7f77e0` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100004c6, 8)` | Load value from memory address |
| 67 | `0x7f77e0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 68 | `0x7f77e0` | **PTRADD** | `(unique, 0x100001a6, 8)` | `(unique, 0x23700, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x7f77e0` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(unique, 0x100001a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7f77e0` | **PTRADD** | `(unique, 0x100001c6, 8)` | `(unique, 0x23700, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x7f77e0` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(unique, 0x100001c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7f77e0` | **PTRSUB** | `(unique, 0x10000396, 8)` | `(unique, 0x100001ae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7f77e0` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000396, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x7f77e0` | **PTRSUB** | `(unique, 0x100003ae, 8)` | `(unique, 0x100001ce, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7f77e0` | **INT_ADD** | `(unique, 0x100004d6, 8)` | `(unique, 0x100004ce, 8), (register, 0x4048, 8)` | Integer addition |
| 76 | `0x7f77e0` | **CAST** | `(unique, 0x100004c6, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 77 | `0x7f77e0` | **CAST** | `(unique, 0x100004ce, 8)` | `(unique, 0x100003ae, 8)` | Type cast without changing bit representation |
| 78 | `0x7f77e0` | **CAST** | `(unique, 0x48500, 8)` | `(unique, 0x100004d6, 8)` | Type cast without changing bit representation |
| 79 | `0x7f77e4` | **INT_ADD** | `(unique, 0x100004de, 8)` | `(unique, 0x48400, 8), (const, 0x20, 8)` | Integer addition |
| 80 | `0x7f77e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 81 | `0x7f77e4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100004de, 8)` | Type cast without changing bit representation |
| 82 | `0x7f77e8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100004e6, 8)` | Load value from memory address |
| 83 | `0x7f77e8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 84 | `0x7f77e8` | **PTRADD** | `(unique, 0x100001e6, 8)` | `(unique, 0x23700, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x7f77e8` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(unique, 0x100001e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7f77e8` | **PTRADD** | `(unique, 0x10000206, 8)` | `(unique, 0x23700, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x7f77e8` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(unique, 0x10000206, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7f77e8` | **PTRSUB** | `(unique, 0x100003c6, 8)` | `(unique, 0x100001ee, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7f77e8` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100003c6, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x7f77e8` | **PTRSUB** | `(unique, 0x100003de, 8)` | `(unique, 0x1000020e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7f77e8` | **INT_ADD** | `(unique, 0x100004f6, 8)` | `(unique, 0x100004ee, 8), (register, 0x4048, 8)` | Integer addition |
| 92 | `0x7f77e8` | **CAST** | `(unique, 0x100004e6, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 93 | `0x7f77e8` | **CAST** | `(unique, 0x100004ee, 8)` | `(unique, 0x100003de, 8)` | Type cast without changing bit representation |
| 94 | `0x7f77e8` | **CAST** | `(unique, 0x48500, 8)` | `(unique, 0x100004f6, 8)` | Type cast without changing bit representation |
| 95 | `0x7f77ec` | **INT_ADD** | `(unique, 0x100004fe, 8)` | `(unique, 0x48700, 8), (const, 0x18, 8)` | Integer addition |
| 96 | `0x7f77ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 97 | `0x7f77ec` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100004fe, 8)` | Type cast without changing bit representation |
| 98 | `0x7f77f0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 99 | `0x7f77f8` | **INT_ADD** | `(unique, 0x1000050e, 8)` | `(unique, 0x10000506, 8), (unique, 0x1000021e, 8)` | Integer addition |
| 100 | `0x7f77f8` | **INT_ADD** | `(unique, 0x1000021e, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Integer addition |
| 101 | `0x7f77f8` | **CAST** | `(unique, 0x10000506, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 102 | `0x7f77f8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000050e, 8)` | Type cast without changing bit representation |
| 103 | `0x7f77fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 104 | `0x7f77fc` | **CBRANCH** | `` | `(ram, 0x7f781c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 105 | `0x7f77fc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x7f77fc` | **COPY** | `(unique, 0x1000042e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 107 | `0x7f7800` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 108 | `0x7f7800` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7f7800` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000226, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7f7804` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 111 | `0x7f7804` | **CBRANCH** | `` | `(ram, 0x7f781c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 112 | `0x7f7804` | **COPY** | `(unique, 0x10000436, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 113 | `0x7f7808` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 114 | `0x7f7808` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 115 | `0x7f7808` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4050, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7f7808` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4050, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7f780c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 118 | `0x7f780c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7f7810` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 120 | `0x7f7810` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 121 | `0x7f7810` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4050, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x7f7810` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4050, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7f7814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 124 | `0x7f7814` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7f7818` | **COPY** | `(unique, 0x1000043e, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 126 | `0x7f781c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000042e, 8), (unique, 0x10000436, 8), (unique, 0x1000043e...` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x7f7820` | **INT_ADD** | `(register, 0x4050, 8)` | `(unique, 0x1000051e, 8), (unique, 0x10000266, 8)` | Integer addition |
| 128 | `0x7f7820` | **INT_SUB** | `(unique, 0x10000266, 8)` | `(const, 0xffffffffffffffe8, 8), (unique, 0x10000516, 8)` | Integer subtraction |
| 129 | `0x7f7820` | **CAST** | `(unique, 0x10000516, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 130 | `0x7f7820` | **CAST** | `(unique, 0x1000051e, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 131 | `0x7f7824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f6, 8), (register, 0x4050, 8)` | Store value to memory address |
| 132 | `0x7f7824` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x7f7824` | **PTRSUB** | `(unique, 0x100003f6, 8)` | `(unique, 0x1000026e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7f7828` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000526, 8)` | Store value to memory address |
| 135 | `0x7f7828` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x7f7828` | **CAST** | `(unique, 0x10000526, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 137 | `0x7f782c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 138 | `0x7f782c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x7f7830` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100003fe, 8)` | Load value from memory address |
| 140 | `0x7f7830` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x7f7830` | **PTRSUB** | `(unique, 0x100003fe, 8)` | `(unique, 0x10000286, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x7f7834` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 143 | `0x7f7834` | **CBRANCH** | `` | `(ram, 0x7f78c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 144 | `0x7f783c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4050, 8), (const, 0x401, 8)` | Unsigned integer less-than (<) |
| 145 | `0x7f783c` | **CBRANCH** | `` | `(ram, 0x7f78c8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 146 | `0x7f7848` | **INT_MULT** | `(register, 0x4050, 8)` | `(unique, 0x10000040, 8), (const, 0x10000000, 8)` | Integer multiplication |
| 147 | `0x7f7848` | **INT_AND** | `(unique, 0x10000040, 8)` | `(register, 0x4050, 8), (const, 0xffffffff0, 8)` | Bitwise AND |
| 148 | `0x7f784c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (const, 0xffffffff00000000, 8)` | Integer addition |
| 149 | `0x7f7854` | **INT_SRIGHT** | `(register, 0x4050, 8)` | `(unique, 0x10000536, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 150 | `0x7f7854` | **CAST** | `(unique, 0x10000536, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 151 | `0x7f7858` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x7f785c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 153 | `0x7f785c` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x7f785c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000296, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x7f7860` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8)` | Store value to memory address |
| 156 | `0x7f7860` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x7f7864` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 158 | `0x7f7864` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x7f7864` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002ae, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x7f7868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 161 | `0x7f7868` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x7f786c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000053e, 8)` | Store value to memory address |
| 163 | `0x7f786c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x7f786c` | **PTRSUB** | `(unique, 0x1000053e, 8)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 165 | `0x7f7870` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 166 | `0x7f7870` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x7f7874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 168 | `0x7f7874` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x7f7874` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002d6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x7f7878` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 171 | `0x7f787c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 172 | `0x7f787c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x7f7880` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 174 | `0x7f7884` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4010, 8)` | Unsigned integer less-than (<) |
| 175 | `0x7f7888` | **CBRANCH** | `` | `(ram, 0x7f789c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 176 | `0x7f7890` | **INT_SUB** | `(register, 0x4040, 8)` | `(const, 0xffffffffffffffe8, 8), (unique, 0x1000046e, 8)` | Integer subtraction |
| 177 | `0x7f7890` | **CAST** | `(unique, 0x1000046e, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 178 | `0x7f7894` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x10000476, 8)` | Integer addition |
| 179 | `0x7f7894` | **CAST** | `(unique, 0x10000476, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 180 | `0x7f7898` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ee, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 181 | `0x7f7898` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x7f78a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 183 | `0x7f78a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x7f78a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 185 | `0x7f78a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x7f78a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 187 | `0x7f78a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x7f78ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 189 | `0x7f78ac` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 190 | `0x7f78ac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x7f78b0` | **LOAD** | `(unique, 0x10000426, 8)` | `(const, 0x1b1, 4), (unique, 0x10000316, 8)` | Load value from memory address |
| 192 | `0x7f78b0` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x7f78b0` | **SUBPIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x10000426, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 194 | `0x7f78b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 195 | `0x7f78b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x7f78b8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 197 | `0x7f78bc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x18, 4)` | Integer addition |
| 198 | `0x7f78c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 199 | `0x7f78c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x7f78c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 201 | `0x7f78c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x7f78cc` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 203 | `0x7f78cc` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 204 | `0x7f78d0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 205 | `0x7f78d0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x7f78d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x7f78d4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x1000041e, 8)` | Load value from memory address |
| 208 | `0x7f78d4` | **PTRSUB** | `(unique, 0x1000033e, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x7f78d4` | **PTRSUB** | `(unique, 0x1000041e, 8)` | `(unique, 0x1000033e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x7f78d8` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4058, 8), (unique, 0x1000052e, 8)` | Unsigned integer less-than (<) |
| 211 | `0x7f78d8` | **CAST** | `(unique, 0x1000052e, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 212 | `0x7f78dc` | **CBRANCH** | `` | `(ram, 0x7f78d0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 213 | `0x7f78e0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 214 | `0x7f78e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x7f78e4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 216 | `0x7f78e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x7f78e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8)` | Store value to memory address |
| 218 | `0x7f78e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x7f78ec` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 220 | `0x7f78ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x7f78f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 222 | `0x7f78f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x7f78f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 224 | `0x7f78f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x7f78f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 226 | `0x7f78f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x7f78fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SUB | Integer subtraction |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| BOOL_OR | Boolean OR |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_MULT | Integer multiplication |
| INT_AND | Bitwise AND |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| RETURN | Return from current function |
| INT_SEXT | Sign-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pBlock | (register, 0x4008, 8) | ? | — | 67 | 569 | 502 |
| size | (register, 0x4018, 8) | ? | — | 27 | 466 | 439 |
| pNextBlock | (register, 0x4010, 8) | ? | — | 256 | 570 | 314 |
| uVar7 | (register, 0x4050, 8) | ? | — | 158 | 420 | 262 |
| pHVar6 | (unique, 0x23700, 8) | ? | — | 388 | 529 | 141 |
| pHVar6 | (register, 0x4048, 8) | ? | — | 388 | 530 | 142 |
| pHVar6 | (register, 0x4048, 8) | ? | — | 226 | 532 | 306 |
| pHVar6 | (register, 0x4048, 8) | ? | — | 241 | 538 | 297 |
| pHVar6 | (register, 0x4050, 8) | ? | — | 73 | 563 | 490 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 509 | 595 | 86 |
| plVar4 | (unique, 0x23700, 8) | ? | — | 110 | 588 | 478 |
| plVar4 | (unique, 0x23700, 8) | ? | — | 389 | 589 | 200 |
| plVar4 | (register, 0x4048, 8) | ? | — | 389 | 591 | 202 |
| sVar3 | (unique, 0x7ba00, 8) | ? | — | 18 | 61 | 43 |
| sVar3 | (register, 0x4048, 8) | ? | — | 71 | 552 | 481 |
| pHVar2 | (unique, 0x23700, 8) | ? | — | 16 | 573 | 557 |
| pHVar2 | (unique, 0x1000042e, 8) | ? | — | 385 | 561 | 176 |
| pHVar2 | (unique, 0x10000436, 8) | ? | — | 385 | 562 | 177 |
| pHVar2 | (unique, 0x1000043e, 8) | ? | — | 385 | 563 | 178 |
| pHVar2 | (register, 0x4040, 8) | ? | — | 198 | 592 | 394 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 202 | 209 | 7 |
| this | (register, 0x4000, 8) | ? | — | 448 | 529 | 81 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pBlock | HeapBlockDesc * | 1 |
| size | typedef size_t ulong | 1 |
| pNextBlock | HeapBlockDesc * | 1 |
| this | CMemoryHeap * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pHVar6 | (register, 0x4048, 8) | 0x7f78d0 | PTRSUB@0x7f78d0 |
| plVar4 | (register, 0x4048, 8) | 0x7f77fc | CAST@0x7f7820, PTRADD@0x7f7828 |
| pHVar2 | (register, 0x4040, 8) | 0x7f781c | CAST@0x7f7820, PTRSUB@0x7f7824, CAST@0x7f7828, PTRSUB@0x7f7830, PTRSUB@0x7f78e8, STORE@... |

### SSA Def-Use Graph

Nodes: 22 | Edges: 120

## Decompiler AST

Nodes: 472 | Edges: 471

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f7780 | — |
| block_1 | BlockNode | B1 | 0x7f7884 | — |
| block_2 | BlockNode | B2 | 0x7f788c | — |
| block_3 | BlockNode | B3 | 0x7f789c | — |
| block_4 | BlockNode | B4 | 0x7f7798 | — |
| block_5 | BlockNode | B5 | 0x7f77e0 | — |
| block_6 | BlockNode | B6 | 0x7f77fc | — |
| block_7 | BlockNode | B7 | 0x7f7800 | — |
| block_8 | BlockNode | B8 | 0x7f7808 | — |
| block_9 | BlockNode | B9 | 0x7f781c | — |
| block_10 | BlockNode | B10 | 0x7f7838 | — |
| block_11 | BlockNode | B11 | 0x7f78c8 | — |
| block_12 | BlockNode | B12 | 0x7f78d0 | — |
| block_13 | BlockNode | B13 | 0x7f78e0 | — |
| block_14 | BlockNode | B14 | 0x7f7840 | — |
| stmt_0 | StmtNode | assignment | 0x7f7780 | 0 |
| expr_1 | ExprNode | (register, 0x4018, 4) (register, 0x4018, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f7784 | 1 |
| expr_3 | ExprNode | (unique, 0x10000076, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f7784 | 2 |
| expr_5 | ExprNode | (unique, 0x1000007e, 8) (unique, 0x10000076, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f7784 | 3 |
| expr_7 | ExprNode | (unique, 0x1000044e, 8) (unique, 0x10000446, 8), (register, 0x4018, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f7784 | 4 |
| expr_9 | ExprNode | (unique, 0x10000446, 8) (unique, 0x1000007e, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f7784 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000044e, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f7788 | 6 |
| expr_13 | ExprNode | (unique, 0x10000456, 8) (register, 0x4010, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_14 | StmtNode | assignment | 0x7f7788 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (unique, 0x10000456, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f778c | 8 |
| expr_17 | ExprNode | (register, 0x105, 1) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f778c | 9 |
| expr_19 | ExprNode | (unique, 0x7ba00, 8) (unique, 0x1000045e, 8), (unique, 0x10000466, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f778c | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x7ba00, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f778c | 11 |
| expr_23 | ExprNode | (unique, 0x1000045e, 8) (unique, 0x10000456, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f778c | 12 |
| expr_25 | ExprNode | (unique, 0x10000466, 8) (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | store | 0x7f7790 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000096, 8), (register, 0x4018, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f7790 | 14 |
| expr_29 | ExprNode | (unique, 0x10000096, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f7794 | 15 |
| expr_31 | ExprNode | (unique, 0x2000, 1) (register, 0x105, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x7f7794 | 16 |
| expr_33 | ExprNode | None (ram, 0x7f7884, 1), (unique, 0x2000, 1) | — | — |
| stmt_34 | StmtNode | store | 0x7f779c | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f779c | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | load | 0x7f77a0 | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f77a0 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_42 | StmtNode | store | 0x7f77a4 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x7f77a4 | 22 |
| expr_45 | ExprNode | (unique, 0x74a00, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7f77a4 | 23 |
| expr_47 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0xa, 8) | — | — |
| stmt_48 | StmtNode | load | 0x7f77a8 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7f77a8 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f77ac | 26 |
| expr_53 | ExprNode | (unique, 0x23d00, 4) (register, 0x4018, 4), (unique, 0x48f00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7f77b0 | 27 |
| expr_55 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x18, 4) | — | — |
| stmt_56 | StmtNode | store | 0x7f77b4 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7f77b4 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_60 | StmtNode | store | 0x7f77b8 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000037e, 8), (unique, 0x7ba00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7f77b8 | 31 |
| expr_63 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7f77b8 | 32 |
| expr_65 | ExprNode | (unique, 0x1000037e, 8) (unique, 0x100000c6, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | store | 0x7f77bc | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x7f77bc | 34 |
| expr_69 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7f77bc | 35 |
| expr_71 | ExprNode | (unique, 0x100000de, 8) (unique, 0x100000d6, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7f77bc | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000de, 8), (register, 0x4018, 8), (const, 0... | — | — |
| stmt_74 | StmtNode | store | 0x7f77c0 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7f77c0 | 38 |
| expr_77 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7f77c0 | 39 |
| expr_79 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x100000f6, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7f77c0 | 40 |
| expr_81 | ExprNode | (unique, 0x10000486, 8) (unique, 0x1000047e, 8), (register, 0x4018, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7f77c0 | 41 |
| expr_83 | ExprNode | (unique, 0x1000047e, 8) (unique, 0x100000fe, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7f77c0 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000486, 8) | — | — |
| stmt_86 | StmtNode | store | 0x7f77c4 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000048e, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7f77c4 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7f77c4 | 45 |
| expr_91 | ExprNode | (unique, 0x1000048e, 8) (unique, 0x23700, 8) | — | — |
| stmt_92 | StmtNode | load | 0x7f77c8 | 46 |
| expr_93 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000386, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7f77c8 | 47 |
| expr_95 | ExprNode | (unique, 0x10000116, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7f77c8 | 48 |
| expr_97 | ExprNode | (unique, 0x10000386, 8) (unique, 0x10000116, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | load | 0x7f77cc | 49 |
| expr_99 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7f77cc | 50 |
| expr_101 | ExprNode | (unique, 0x10000126, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7f77cc | 51 |
| expr_103 | ExprNode | (unique, 0x1000012e, 8) (unique, 0x10000126, 8), (const, 0x10, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7f77cc | 52 |
| expr_105 | ExprNode | (unique, 0x1000049e, 8) (unique, 0x10000496, 8), (register, 0x4018, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7f77cc | 53 |
| expr_107 | ExprNode | (unique, 0x10000496, 8) (unique, 0x1000012e, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7f77cc | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000049e, 8) | — | — |
| stmt_110 | StmtNode | load | 0x7f77d4 | 55 |
| expr_111 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7f77d4 | 56 |
| expr_113 | ExprNode | (unique, 0x10000176, 8) (unique, 0x23700, 8), (const, 0x20, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7f77d4 | 57 |
| expr_115 | ExprNode | (unique, 0x100004ae, 8) (unique, 0x100004a6, 8), (register, 0x4048, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7f77d4 | 58 |
| expr_117 | ExprNode | (unique, 0x100004a6, 8) (unique, 0x10000176, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7f77d4 | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004ae, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7f77d8 | 60 |
| expr_121 | ExprNode | (unique, 0x1000018e, 8) (unique, 0x23700, 8), (const, 0x18, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7f77d8 | 61 |
| expr_123 | ExprNode | (unique, 0x100004be, 8) (unique, 0x100004b6, 8), (register, 0x4048, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7f77d8 | 62 |
| expr_125 | ExprNode | (unique, 0x100004b6, 8) (unique, 0x1000018e, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7f77d8 | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004be, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7f77dc | 64 |
| expr_129 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x7f77dc | 65 |
| expr_131 | ExprNode | None (ram, 0x7f77fc, 1), (unique, 0x31300, 1) | — | — |
| stmt_132 | StmtNode | load | 0x7f77e0 | 66 |
| expr_133 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100004c6, 8) | — | — |
| stmt_134 | StmtNode | load | 0x7f77e0 | 67 |
| expr_135 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7f77e0 | 68 |
| expr_137 | ExprNode | (unique, 0x100001a6, 8) (unique, 0x23700, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7f77e0 | 69 |
| expr_139 | ExprNode | (unique, 0x100001ae, 8) (unique, 0x100001a6, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7f77e0 | 70 |
| expr_141 | ExprNode | (unique, 0x100001c6, 8) (unique, 0x23700, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7f77e0 | 71 |
| expr_143 | ExprNode | (unique, 0x100001ce, 8) (unique, 0x100001c6, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7f77e0 | 72 |
| expr_145 | ExprNode | (unique, 0x10000396, 8) (unique, 0x100001ae, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7f77e0 | 73 |
| expr_147 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000396, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_148 | StmtNode | assignment | 0x7f77e0 | 74 |
| expr_149 | ExprNode | (unique, 0x100003ae, 8) (unique, 0x100001ce, 8), (const, 0x10, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7f77e0 | 75 |
| expr_151 | ExprNode | (unique, 0x100004d6, 8) (unique, 0x100004ce, 8), (register, 0x4048, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7f77e0 | 76 |
| expr_153 | ExprNode | (unique, 0x100004c6, 8) (unique, 0xef00, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7f77e0 | 77 |
| expr_155 | ExprNode | (unique, 0x100004ce, 8) (unique, 0x100003ae, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7f77e0 | 78 |
| expr_157 | ExprNode | (unique, 0x48500, 8) (unique, 0x100004d6, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7f77e4 | 79 |
| expr_159 | ExprNode | (unique, 0x100004de, 8) (unique, 0x48400, 8), (const, 0x20, 8) | — | — |
| stmt_160 | StmtNode | store | 0x7f77e4 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7f77e4 | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004de, 8) | — | — |
| stmt_164 | StmtNode | load | 0x7f77e8 | 82 |
| expr_165 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100004e6, 8) | — | — |
| stmt_166 | StmtNode | load | 0x7f77e8 | 83 |
| expr_167 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7f77e8 | 84 |
| expr_169 | ExprNode | (unique, 0x100001e6, 8) (unique, 0x23700, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7f77e8 | 85 |
| expr_171 | ExprNode | (unique, 0x100001ee, 8) (unique, 0x100001e6, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7f77e8 | 86 |
| expr_173 | ExprNode | (unique, 0x10000206, 8) (unique, 0x23700, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7f77e8 | 87 |
| expr_175 | ExprNode | (unique, 0x1000020e, 8) (unique, 0x10000206, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7f77e8 | 88 |
| expr_177 | ExprNode | (unique, 0x100003c6, 8) (unique, 0x100001ee, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7f77e8 | 89 |
| expr_179 | ExprNode | (unique, 0xef00, 8) (unique, 0x100003c6, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_180 | StmtNode | assignment | 0x7f77e8 | 90 |
| expr_181 | ExprNode | (unique, 0x100003de, 8) (unique, 0x1000020e, 8), (const, 0x10, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7f77e8 | 91 |
| expr_183 | ExprNode | (unique, 0x100004f6, 8) (unique, 0x100004ee, 8), (register, 0x4048, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7f77e8 | 92 |
| expr_185 | ExprNode | (unique, 0x100004e6, 8) (unique, 0xef00, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7f77e8 | 93 |
| expr_187 | ExprNode | (unique, 0x100004ee, 8) (unique, 0x100003de, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7f77e8 | 94 |
| expr_189 | ExprNode | (unique, 0x48500, 8) (unique, 0x100004f6, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7f77ec | 95 |
| expr_191 | ExprNode | (unique, 0x100004fe, 8) (unique, 0x48700, 8), (const, 0x18, 8) | — | — |
| stmt_192 | StmtNode | store | 0x7f77ec | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7f77ec | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004fe, 8) | — | — |
| stmt_196 | StmtNode | load | 0x7f77f0 | 98 |
| expr_197 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7f77f8 | 99 |
| expr_199 | ExprNode | (unique, 0x1000050e, 8) (unique, 0x10000506, 8), (unique, 0x1000021e, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7f77f8 | 100 |
| expr_201 | ExprNode | (unique, 0x1000021e, 8) (register, 0x4058, 8), (const, 0x18, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7f77f8 | 101 |
| expr_203 | ExprNode | (unique, 0x10000506, 8) (unique, 0x23700, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7f77f8 | 102 |
| expr_205 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000050e, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7f77fc | 103 |
| expr_207 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x7f77fc | 104 |
| expr_209 | ExprNode | None (ram, 0x7f781c, 1), (unique, 0x31600, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x7f77fc | 105 |
| expr_211 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7f77fc | 106 |
| expr_213 | ExprNode | (unique, 0x1000042e, 8) (unique, 0x23700, 8) | — | — |
| stmt_214 | StmtNode | load | 0x7f7800 | 107 |
| expr_215 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7f7800 | 108 |
| expr_217 | ExprNode | (unique, 0x10000226, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7f7800 | 109 |
| expr_219 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000226, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7f7804 | 110 |
| expr_221 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_222 | StmtNode | branch | 0x7f7804 | 111 |
| expr_223 | ExprNode | None (ram, 0x7f781c, 1), (unique, 0x31300, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x7f7804 | 112 |
| expr_225 | ExprNode | (unique, 0x10000436, 8) (unique, 0x23700, 8) | — | — |
| stmt_226 | StmtNode | load | 0x7f7808 | 113 |
| expr_227 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_228 | StmtNode | load | 0x7f7808 | 114 |
| expr_229 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7f7808 | 115 |
| expr_231 | ExprNode | (unique, 0xef00, 8) (register, 0x4050, 8), (const, 0x18, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7f7808 | 116 |
| expr_233 | ExprNode | (unique, 0x48500, 8) (register, 0x4050, 8), (const, 0x20, 8) | — | — |
| stmt_234 | StmtNode | store | 0x7f780c | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7f780c | 118 |
| expr_237 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x20, 8) | — | — |
| stmt_238 | StmtNode | load | 0x7f7810 | 119 |
| expr_239 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_240 | StmtNode | load | 0x7f7810 | 120 |
| expr_241 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7f7810 | 121 |
| expr_243 | ExprNode | (unique, 0xef00, 8) (register, 0x4050, 8), (const, 0x18, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7f7810 | 122 |
| expr_245 | ExprNode | (unique, 0x48500, 8) (register, 0x4050, 8), (const, 0x20, 8) | — | — |
| stmt_246 | StmtNode | store | 0x7f7814 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7f7814 | 124 |
| expr_249 | ExprNode | (unique, 0xc200, 8) (unique, 0x48700, 8), (const, 0x18, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7f7818 | 125 |
| expr_251 | ExprNode | (unique, 0x1000043e, 8) (register, 0x4050, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7f781c | 126 |
| expr_253 | ExprNode | (register, 0x4040, 8) (unique, 0x1000042e, 8), (unique, 0x10000436, 8), (uniq... | — | — |
| stmt_254 | StmtNode | assignment | 0x7f7820 | 127 |
| expr_255 | ExprNode | (register, 0x4050, 8) (unique, 0x1000051e, 8), (unique, 0x10000266, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7f7820 | 128 |
| expr_257 | ExprNode | (unique, 0x10000266, 8) (const, 0xffffffffffffffe8, 8), (unique, 0x10000516, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7f7820 | 129 |
| expr_259 | ExprNode | (unique, 0x10000516, 8) (register, 0x4040, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7f7820 | 130 |
| expr_261 | ExprNode | (unique, 0x1000051e, 8) (register, 0x4048, 8) | — | — |
| stmt_262 | StmtNode | store | 0x7f7824 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003f6, 8), (register, 0x4050, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7f7824 | 132 |
| expr_265 | ExprNode | (unique, 0x1000026e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7f7824 | 133 |
| expr_267 | ExprNode | (unique, 0x100003f6, 8) (unique, 0x1000026e, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | store | 0x7f7828 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000526, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7f7828 | 135 |
| expr_271 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7f7828 | 136 |
| expr_273 | ExprNode | (unique, 0x10000526, 8) (register, 0x4040, 8) | — | — |
| stmt_274 | StmtNode | load | 0x7f782c | 137 |
| expr_275 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7f782c | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_278 | StmtNode | load | 0x7f7830 | 139 |
| expr_279 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100003fe, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7f7830 | 140 |
| expr_281 | ExprNode | (unique, 0x10000286, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7f7830 | 141 |
| expr_283 | ExprNode | (unique, 0x100003fe, 8) (unique, 0x10000286, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7f7834 | 142 |
| expr_285 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | branch | 0x7f7834 | 143 |
| expr_287 | ExprNode | None (ram, 0x7f78c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x7f783c | 144 |
| expr_289 | ExprNode | (unique, 0x1d00, 1) (register, 0x4050, 8), (const, 0x401, 8) | — | — |
| stmt_290 | StmtNode | branch | 0x7f783c | 145 |
| expr_291 | ExprNode | None (ram, 0x7f78c8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x7f7848 | 146 |
| expr_293 | ExprNode | (register, 0x4050, 8) (unique, 0x10000040, 8), (const, 0x10000000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7f7848 | 147 |
| expr_295 | ExprNode | (unique, 0x10000040, 8) (register, 0x4050, 8), (const, 0xffffffff0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7f784c | 148 |
| expr_297 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (const, 0xffffffff00000000, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7f7854 | 149 |
| expr_299 | ExprNode | (register, 0x4050, 8) (unique, 0x10000536, 8), (const, 0x20, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7f7854 | 150 |
| expr_301 | ExprNode | (unique, 0x10000536, 8) (unique, 0x24100, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7f7858 | 151 |
| expr_303 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_304 | StmtNode | load | 0x7f785c | 152 |
| expr_305 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7f785c | 153 |
| expr_307 | ExprNode | (unique, 0x10000296, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7f785c | 154 |
| expr_309 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000296, 8), (const, 0x18, 8) | — | — |
| stmt_310 | StmtNode | store | 0x7f7860 | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7f7860 | 156 |
| expr_313 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_314 | StmtNode | load | 0x7f7864 | 157 |
| expr_315 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7f7864 | 158 |
| expr_317 | ExprNode | (unique, 0x100002ae, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7f7864 | 159 |
| expr_319 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ae, 8), (const, 0x18, 8) | — | — |
| stmt_320 | StmtNode | store | 0x7f7868 | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7f7868 | 161 |
| expr_323 | ExprNode | (unique, 0xc200, 8) (register, 0x4050, 8), (const, 0x20, 8) | — | — |
| stmt_324 | StmtNode | store | 0x7f786c | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000053e, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7f786c | 163 |
| expr_327 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7f786c | 164 |
| expr_329 | ExprNode | (unique, 0x1000053e, 8) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_330 | StmtNode | load | 0x7f7870 | 165 |
| expr_331 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7f7870 | 166 |
| expr_333 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x58, 8) | — | — |
| stmt_334 | StmtNode | store | 0x7f7874 | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7f7874 | 168 |
| expr_337 | ExprNode | (unique, 0x100002d6, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7f7874 | 169 |
| expr_339 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002d6, 8), (const, 0x18, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7f7878 | 170 |
| expr_341 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_342 | StmtNode | store | 0x7f787c | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7f787c | 172 |
| expr_345 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x58, 8) | — | — |
| stmt_346 | StmtNode | return | 0x7f7880 | 173 |
| expr_347 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7f7884 | 174 |
| expr_349 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4010, 8) | — | — |
| stmt_350 | StmtNode | branch | 0x7f7888 | 175 |
| expr_351 | ExprNode | None (ram, 0x7f789c, 1), (register, 0x105, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x7f7890 | 176 |
| expr_353 | ExprNode | (register, 0x4040, 8) (const, 0xffffffffffffffe8, 8), (unique, 0x1000046e, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7f7890 | 177 |
| expr_355 | ExprNode | (unique, 0x1000046e, 8) (register, 0x4008, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7f7894 | 178 |
| expr_357 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (unique, 0x10000476, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7f7894 | 179 |
| expr_359 | ExprNode | (unique, 0x10000476, 8) (register, 0x4010, 8) | — | — |
| stmt_360 | StmtNode | store | 0x7f7898 | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ee, 8), (unique, 0x24100, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7f7898 | 181 |
| expr_363 | ExprNode | (unique, 0x100002ee, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | store | 0x7f78a0 | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7f78a0 | 183 |
| expr_367 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_368 | StmtNode | store | 0x7f78a4 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x7f78a4 | 185 |
| expr_371 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_372 | StmtNode | load | 0x7f78a8 | 186 |
| expr_373 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7f78a8 | 187 |
| expr_375 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_376 | StmtNode | store | 0x7f78ac | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_378 | StmtNode | assignment | 0x7f78ac | 189 |
| expr_379 | ExprNode | (unique, 0x74a00, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7f78ac | 190 |
| expr_381 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0xa, 8) | — | — |
| stmt_382 | StmtNode | load | 0x7f78b0 | 191 |
| expr_383 | ExprNode | (unique, 0x10000426, 8) (const, 0x1b1, 4), (unique, 0x10000316, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x7f78b0 | 192 |
| expr_385 | ExprNode | (unique, 0x10000316, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7f78b0 | 193 |
| expr_387 | ExprNode | (unique, 0x48f00, 4) (unique, 0x10000426, 8), (const, 0x0, 4) | — | — |
| stmt_388 | StmtNode | load | 0x7f78b4 | 194 |
| expr_389 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x7f78b4 | 195 |
| expr_391 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x7f78b8 | 196 |
| expr_393 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7f78bc | 197 |
| expr_395 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x18, 4) | — | — |
| stmt_396 | StmtNode | store | 0x7f78c0 | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7f78c0 | 199 |
| expr_399 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_400 | StmtNode | return | 0x7f78c4 | 200 |
| expr_401 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x7f78c8 | 201 |
| expr_403 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x7f78cc | 202 |
| expr_405 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7f78cc | 203 |
| expr_407 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_408 | StmtNode | load | 0x7f78d0 | 204 |
| expr_409 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x7f78d0 | 205 |
| expr_411 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x7f78d0 | 206 |
| expr_413 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_414 | StmtNode | load | 0x7f78d4 | 207 |
| expr_415 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x1000041e, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x7f78d4 | 208 |
| expr_417 | ExprNode | (unique, 0x1000033e, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x7f78d4 | 209 |
| expr_419 | ExprNode | (unique, 0x1000041e, 8) (unique, 0x1000033e, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x7f78d8 | 210 |
| expr_421 | ExprNode | (register, 0x105, 1) (register, 0x4058, 8), (unique, 0x1000052e, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x7f78d8 | 211 |
| expr_423 | ExprNode | (unique, 0x1000052e, 8) (register, 0x4050, 8) | — | — |
| stmt_424 | StmtNode | branch | 0x7f78dc | 212 |
| expr_425 | ExprNode | None (ram, 0x7f78d0, 1), (register, 0x105, 1) | — | — |
| stmt_426 | StmtNode | load | 0x7f78e0 | 213 |
| expr_427 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x7f78e0 | 214 |
| expr_429 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_430 | StmtNode | load | 0x7f78e4 | 215 |
| expr_431 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x7f78e4 | 216 |
| expr_433 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_434 | StmtNode | store | 0x7f78e8 | 217 |
| expr_435 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x7f78e8 | 218 |
| expr_437 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_438 | StmtNode | load | 0x7f78ec | 219 |
| expr_439 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x7f78ec | 220 |
| expr_441 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_442 | StmtNode | store | 0x7f78f0 | 221 |
| expr_443 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x7f78f0 | 222 |
| expr_445 | ExprNode | (unique, 0xc200, 8) (register, 0x4050, 8), (const, 0x20, 8) | — | — |
| stmt_446 | StmtNode | store | 0x7f78f4 | 223 |
| expr_447 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x7f78f4 | 224 |
| expr_449 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_450 | StmtNode | store | 0x7f78f8 | 225 |
| expr_451 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x7f78f8 | 226 |
| expr_453 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_454 | StmtNode | return | 0x7f78fc | 227 |
| expr_455 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f7780 | (register, 0x4018, 4) = subpiece((register, 0x4018, 8), (const, 0x0, 4)) | (register, 0x4018, 4) | (register, 0x4018, 8), (const, 0x0, 4) | inferred |
| 1 | 0x7f7784 | (unique, 0x10000076, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000076, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 2 | 0x7f7784 | (unique, 0x1000007e, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (unique, 0x10000076, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7f7784 | (unique, 0x1000044e, 8) = (unique, 0x10000446, 8) + (register, 0x4018, 8) | (unique, 0x1000044e, 8) | (unique, 0x10000446, 8), (register, 0x4018, 8) | exact |
| 4 | 0x7f7784 | (unique, 0x10000446, 8) = cast((unique, 0x1000007e, 8)) | (unique, 0x10000446, 8) | (unique, 0x1000007e, 8) | inferred |
| 5 | 0x7f7784 | (unique, 0x23700, 8) = cast((unique, 0x1000044e, 8)) | (unique, 0x23700, 8) | (unique, 0x1000044e, 8) | inferred |
| 6 | 0x7f7788 | (unique, 0x10000456, 8) = ptradd((register, 0x4010, 8), (const, 0xffffffffffffffff, 8), (const, 0x18, 8)) | (unique, 0x10000456, 8) | (register, 0x4010, 8), (const, 0xffffffffffffffff, 8), (const, 0x18... | inferred |
| 7 | 0x7f7788 | (register, 0x4048, 8) = cast((unique, 0x10000456, 8)) | (register, 0x4048, 8) | (unique, 0x10000456, 8) | inferred |
| 8 | 0x7f778c | (register, 0x105, 1) = int_less((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x105, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x7f778c | (unique, 0x7ba00, 8) = (unique, 0x1000045e, 8) - (unique, 0x10000466, 8) | (unique, 0x7ba00, 8) | (unique, 0x1000045e, 8), (unique, 0x10000466, 8) | exact |
| 10 | 0x7f778c | (register, 0x108, 1) = int_equal((unique, 0x7ba00, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x7ba00, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7f778c | (unique, 0x1000045e, 8) = cast((unique, 0x10000456, 8)) | (unique, 0x1000045e, 8) | (unique, 0x10000456, 8) | inferred |
| 12 | 0x7f778c | (unique, 0x10000466, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000466, 8) | (unique, 0x23700, 8) | inferred |
| 13 | 0x7f7790 | *((unique, 0x10000096, 8)) = (register, 0x4018, 8) |  | (const, 0x1b1, 4), (unique, 0x10000096, 8), (register, 0x4018, 8) | exact |
| 14 | 0x7f7790 | (unique, 0x10000096, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7f7794 | (unique, 0x2000, 1) = bool_or((register, 0x105, 1), (register, 0x108, 1)) | (unique, 0x2000, 1) | (register, 0x105, 1), (register, 0x108, 1) | inferred |
| 16 | 0x7f7794 | if ((unique, 0x2000, 1)) goto (ram, 0x7f7884, 1) |  | (ram, 0x7f7884, 1), (unique, 0x2000, 1) | inferred |
| 17 | 0x7f779c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 18 | 0x7f779c | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 19 | 0x7f77a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x7f77a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 21 | 0x7f77a4 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 22 | 0x7f77a4 | (unique, 0x74a00, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 23 | 0x7f77a4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0xa, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0xa, 8) | inferred |
| 24 | 0x7f77a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x7f77a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 26 | 0x7f77ac | (unique, 0x23d00, 4) = (register, 0x4018, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (register, 0x4018, 4), (unique, 0x48f00, 4) | exact |
| 27 | 0x7f77b0 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x18, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x18, 4) | exact |
| 28 | 0x7f77b4 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 29 | 0x7f77b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 30 | 0x7f77b8 | *((unique, 0x1000037e, 8)) = (unique, 0x7ba00, 8) |  | (const, 0x1b1, 4), (unique, 0x1000037e, 8), (unique, 0x7ba00, 8) | exact |
| 31 | 0x7f77b8 | (unique, 0x100000c6, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 32 | 0x7f77b8 | (unique, 0x1000037e, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x0, 8)) | (unique, 0x1000037e, 8) | (unique, 0x100000c6, 8), (const, 0x0, 8) | inferred |
| 33 | 0x7f77bc | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 34 | 0x7f77bc | (unique, 0x100000d6, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000d6, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 35 | 0x7f77bc | (unique, 0x100000de, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x8, 8)) | (unique, 0x100000de, 8) | (unique, 0x100000d6, 8), (const, 0x8, 8) | inferred |
| 36 | 0x7f77bc | (unique, 0xbc00, 8) = ptradd((unique, 0x100000de, 8), (register, 0x4018, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000de, 8), (register, 0x4018, 8), (const, 0x1, 8) | inferred |
| 37 | 0x7f77c0 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 38 | 0x7f77c0 | (unique, 0x100000f6, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000f6, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 39 | 0x7f77c0 | (unique, 0x100000fe, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x10, 8)) | (unique, 0x100000fe, 8) | (unique, 0x100000f6, 8), (const, 0x10, 8) | inferred |
| 40 | 0x7f77c0 | (unique, 0x10000486, 8) = (unique, 0x1000047e, 8) + (register, 0x4018, 8) | (unique, 0x10000486, 8) | (unique, 0x1000047e, 8), (register, 0x4018, 8) | exact |
| 41 | 0x7f77c0 | (unique, 0x1000047e, 8) = cast((unique, 0x100000fe, 8)) | (unique, 0x1000047e, 8) | (unique, 0x100000fe, 8) | inferred |
| 42 | 0x7f77c0 | (unique, 0xc200, 8) = cast((unique, 0x10000486, 8)) | (unique, 0xc200, 8) | (unique, 0x10000486, 8) | inferred |
| 43 | 0x7f77c4 | *((unique, 0xc200, 8)) = (unique, 0x1000048e, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000048e, 8) | exact |
| 44 | 0x7f77c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 45 | 0x7f77c4 | (unique, 0x1000048e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000048e, 8) | (unique, 0x23700, 8) | inferred |
| 46 | 0x7f77c8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000386, 8) | exact |
| 47 | 0x7f77c8 | (unique, 0x10000116, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000116, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 48 | 0x7f77c8 | (unique, 0x10000386, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x0, 8)) | (unique, 0x10000386, 8) | (unique, 0x10000116, 8), (const, 0x0, 8) | inferred |
| 49 | 0x7f77cc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x7f77cc | (unique, 0x10000126, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000126, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 51 | 0x7f77cc | (unique, 0x1000012e, 8) = ptrsub((unique, 0x10000126, 8), (const, 0x10, 8)) | (unique, 0x1000012e, 8) | (unique, 0x10000126, 8), (const, 0x10, 8) | inferred |
| 52 | 0x7f77cc | (unique, 0x1000049e, 8) = (unique, 0x10000496, 8) + (register, 0x4018, 8) | (unique, 0x1000049e, 8) | (unique, 0x10000496, 8), (register, 0x4018, 8) | exact |
| 53 | 0x7f77cc | (unique, 0x10000496, 8) = cast((unique, 0x1000012e, 8)) | (unique, 0x10000496, 8) | (unique, 0x1000012e, 8) | inferred |
| 54 | 0x7f77cc | (unique, 0xc200, 8) = cast((unique, 0x1000049e, 8)) | (unique, 0xc200, 8) | (unique, 0x1000049e, 8) | inferred |
| 55 | 0x7f77d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 56 | 0x7f77d4 | (unique, 0x10000176, 8) = ptrsub((unique, 0x23700, 8), (const, 0x20, 8)) | (unique, 0x10000176, 8) | (unique, 0x23700, 8), (const, 0x20, 8) | inferred |
| 57 | 0x7f77d4 | (unique, 0x100004ae, 8) = (unique, 0x100004a6, 8) + (register, 0x4048, 8) | (unique, 0x100004ae, 8) | (unique, 0x100004a6, 8), (register, 0x4048, 8) | exact |
| 58 | 0x7f77d4 | (unique, 0x100004a6, 8) = cast((unique, 0x10000176, 8)) | (unique, 0x100004a6, 8) | (unique, 0x10000176, 8) | inferred |
| 59 | 0x7f77d4 | (unique, 0xbc00, 8) = cast((unique, 0x100004ae, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004ae, 8) | inferred |
| 60 | 0x7f77d8 | (unique, 0x1000018e, 8) = ptrsub((unique, 0x23700, 8), (const, 0x18, 8)) | (unique, 0x1000018e, 8) | (unique, 0x23700, 8), (const, 0x18, 8) | inferred |
| 61 | 0x7f77d8 | (unique, 0x100004be, 8) = (unique, 0x100004b6, 8) + (register, 0x4048, 8) | (unique, 0x100004be, 8) | (unique, 0x100004b6, 8), (register, 0x4048, 8) | exact |
| 62 | 0x7f77d8 | (unique, 0x100004b6, 8) = cast((unique, 0x1000018e, 8)) | (unique, 0x100004b6, 8) | (unique, 0x1000018e, 8) | inferred |
| 63 | 0x7f77d8 | (unique, 0x23700, 8) = cast((unique, 0x100004be, 8)) | (unique, 0x23700, 8) | (unique, 0x100004be, 8) | inferred |
| 64 | 0x7f77dc | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 65 | 0x7f77dc | if ((unique, 0x31300, 1)) goto (ram, 0x7f77fc, 1) |  | (ram, 0x7f77fc, 1), (unique, 0x31300, 1) | inferred |
| 66 | 0x7f77e0 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100004c6, 8) | exact |
| 67 | 0x7f77e0 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 68 | 0x7f77e0 | (unique, 0x100001a6, 8) = ptradd((unique, 0x23700, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x100001a6, 8) | (unique, 0x23700, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 69 | 0x7f77e0 | (unique, 0x100001ae, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 8) | (unique, 0x100001a6, 8), (const, 0x0, 8) | inferred |
| 70 | 0x7f77e0 | (unique, 0x100001c6, 8) = ptradd((unique, 0x23700, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x100001c6, 8) | (unique, 0x23700, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 71 | 0x7f77e0 | (unique, 0x100001ce, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x0, 8)) | (unique, 0x100001ce, 8) | (unique, 0x100001c6, 8), (const, 0x0, 8) | inferred |
| 72 | 0x7f77e0 | (unique, 0x10000396, 8) = ptrsub((unique, 0x100001ae, 8), (const, 0x8, 8)) | (unique, 0x10000396, 8) | (unique, 0x100001ae, 8), (const, 0x8, 8) | inferred |
| 73 | 0x7f77e0 | (unique, 0xef00, 8) = ptradd((unique, 0x10000396, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xef00, 8) | (unique, 0x10000396, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 74 | 0x7f77e0 | (unique, 0x100003ae, 8) = ptrsub((unique, 0x100001ce, 8), (const, 0x10, 8)) | (unique, 0x100003ae, 8) | (unique, 0x100001ce, 8), (const, 0x10, 8) | inferred |
| 75 | 0x7f77e0 | (unique, 0x100004d6, 8) = (unique, 0x100004ce, 8) + (register, 0x4048, 8) | (unique, 0x100004d6, 8) | (unique, 0x100004ce, 8), (register, 0x4048, 8) | exact |
| 76 | 0x7f77e0 | (unique, 0x100004c6, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100004c6, 8) | (unique, 0xef00, 8) | inferred |
| 77 | 0x7f77e0 | (unique, 0x100004ce, 8) = cast((unique, 0x100003ae, 8)) | (unique, 0x100004ce, 8) | (unique, 0x100003ae, 8) | inferred |
| 78 | 0x7f77e0 | (unique, 0x48500, 8) = cast((unique, 0x100004d6, 8)) | (unique, 0x48500, 8) | (unique, 0x100004d6, 8) | inferred |
| 79 | 0x7f77e4 | (unique, 0x100004de, 8) = (unique, 0x48400, 8) + (const, 0x20, 8) | (unique, 0x100004de, 8) | (unique, 0x48400, 8), (const, 0x20, 8) | exact |
| 80 | 0x7f77e4 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 81 | 0x7f77e4 | (unique, 0xc200, 8) = cast((unique, 0x100004de, 8)) | (unique, 0xc200, 8) | (unique, 0x100004de, 8) | inferred |
| 82 | 0x7f77e8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100004e6, 8) | exact |
| 83 | 0x7f77e8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 84 | 0x7f77e8 | (unique, 0x100001e6, 8) = ptradd((unique, 0x23700, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x100001e6, 8) | (unique, 0x23700, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 85 | 0x7f77e8 | (unique, 0x100001ee, 8) = ptrsub((unique, 0x100001e6, 8), (const, 0x0, 8)) | (unique, 0x100001ee, 8) | (unique, 0x100001e6, 8), (const, 0x0, 8) | inferred |
| 86 | 0x7f77e8 | (unique, 0x10000206, 8) = ptradd((unique, 0x23700, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x10000206, 8) | (unique, 0x23700, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 87 | 0x7f77e8 | (unique, 0x1000020e, 8) = ptrsub((unique, 0x10000206, 8), (const, 0x0, 8)) | (unique, 0x1000020e, 8) | (unique, 0x10000206, 8), (const, 0x0, 8) | inferred |
| 88 | 0x7f77e8 | (unique, 0x100003c6, 8) = ptrsub((unique, 0x100001ee, 8), (const, 0x8, 8)) | (unique, 0x100003c6, 8) | (unique, 0x100001ee, 8), (const, 0x8, 8) | inferred |
| 89 | 0x7f77e8 | (unique, 0xef00, 8) = ptradd((unique, 0x100003c6, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xef00, 8) | (unique, 0x100003c6, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 90 | 0x7f77e8 | (unique, 0x100003de, 8) = ptrsub((unique, 0x1000020e, 8), (const, 0x10, 8)) | (unique, 0x100003de, 8) | (unique, 0x1000020e, 8), (const, 0x10, 8) | inferred |
| 91 | 0x7f77e8 | (unique, 0x100004f6, 8) = (unique, 0x100004ee, 8) + (register, 0x4048, 8) | (unique, 0x100004f6, 8) | (unique, 0x100004ee, 8), (register, 0x4048, 8) | exact |
| 92 | 0x7f77e8 | (unique, 0x100004e6, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100004e6, 8) | (unique, 0xef00, 8) | inferred |
| 93 | 0x7f77e8 | (unique, 0x100004ee, 8) = cast((unique, 0x100003de, 8)) | (unique, 0x100004ee, 8) | (unique, 0x100003de, 8) | inferred |
| 94 | 0x7f77e8 | (unique, 0x48500, 8) = cast((unique, 0x100004f6, 8)) | (unique, 0x48500, 8) | (unique, 0x100004f6, 8) | inferred |
| 95 | 0x7f77ec | (unique, 0x100004fe, 8) = (unique, 0x48700, 8) + (const, 0x18, 8) | (unique, 0x100004fe, 8) | (unique, 0x48700, 8), (const, 0x18, 8) | exact |
| 96 | 0x7f77ec | *((unique, 0xc200, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | exact |
| 97 | 0x7f77ec | (unique, 0xc200, 8) = cast((unique, 0x100004fe, 8)) | (unique, 0xc200, 8) | (unique, 0x100004fe, 8) | inferred |
| 98 | 0x7f77f0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 99 | 0x7f77f8 | (unique, 0x1000050e, 8) = (unique, 0x10000506, 8) + (unique, 0x1000021e, 8) | (unique, 0x1000050e, 8) | (unique, 0x10000506, 8), (unique, 0x1000021e, 8) | exact |
| 100 | 0x7f77f8 | (unique, 0x1000021e, 8) = (register, 0x4058, 8) + (const, 0x18, 8) | (unique, 0x1000021e, 8) | (register, 0x4058, 8), (const, 0x18, 8) | exact |
| 101 | 0x7f77f8 | (unique, 0x10000506, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000506, 8) | (unique, 0x23700, 8) | inferred |
| 102 | 0x7f77f8 | (unique, 0x23700, 8) = cast((unique, 0x1000050e, 8)) | (unique, 0x23700, 8) | (unique, 0x1000050e, 8) | inferred |
| 103 | 0x7f77fc | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 104 | 0x7f77fc | if ((unique, 0x31600, 1)) goto (ram, 0x7f781c, 1) |  | (ram, 0x7f781c, 1), (unique, 0x31600, 1) | inferred |
| 105 | 0x7f77fc | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 106 | 0x7f77fc | (unique, 0x1000042e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000042e, 8) | (unique, 0x23700, 8) | inferred |
| 107 | 0x7f7800 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 108 | 0x7f7800 | (unique, 0x10000226, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000226, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 109 | 0x7f7800 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000226, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000226, 8), (const, 0x8, 8) | inferred |
| 110 | 0x7f7804 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 111 | 0x7f7804 | if ((unique, 0x31300, 1)) goto (ram, 0x7f781c, 1) |  | (ram, 0x7f781c, 1), (unique, 0x31300, 1) | inferred |
| 112 | 0x7f7804 | (unique, 0x10000436, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000436, 8) | (unique, 0x23700, 8) | inferred |
| 113 | 0x7f7808 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 114 | 0x7f7808 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 115 | 0x7f7808 | (unique, 0xef00, 8) = ptrsub((register, 0x4050, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4050, 8), (const, 0x18, 8) | inferred |
| 116 | 0x7f7808 | (unique, 0x48500, 8) = ptrsub((register, 0x4050, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (register, 0x4050, 8), (const, 0x20, 8) | inferred |
| 117 | 0x7f780c | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 118 | 0x7f780c | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x20, 8) | inferred |
| 119 | 0x7f7810 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 120 | 0x7f7810 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 121 | 0x7f7810 | (unique, 0xef00, 8) = ptrsub((register, 0x4050, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4050, 8), (const, 0x18, 8) | inferred |
| 122 | 0x7f7810 | (unique, 0x48500, 8) = ptrsub((register, 0x4050, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (register, 0x4050, 8), (const, 0x20, 8) | inferred |
| 123 | 0x7f7814 | *((unique, 0xc200, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | exact |
| 124 | 0x7f7814 | (unique, 0xc200, 8) = ptrsub((unique, 0x48700, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x18, 8) | inferred |
| 125 | 0x7f7818 | (unique, 0x1000043e, 8) = copy((register, 0x4050, 8)) | (unique, 0x1000043e, 8) | (register, 0x4050, 8) | inferred |
| 126 | 0x7f781c | (register, 0x4040, 8) = phi((unique, 0x1000042e, 8), (unique, 0x10000436, 8), (unique, 0x1000043e, 8)) | (register, 0x4040, 8) | (unique, 0x1000042e, 8), (unique, 0x10000436, 8), (unique, 0x100004... | inferred |
| 127 | 0x7f7820 | (register, 0x4050, 8) = (unique, 0x1000051e, 8) + (unique, 0x10000266, 8) | (register, 0x4050, 8) | (unique, 0x1000051e, 8), (unique, 0x10000266, 8) | exact |
| 128 | 0x7f7820 | (unique, 0x10000266, 8) = (const, 0xffffffffffffffe8, 8) - (unique, 0x10000516, 8) | (unique, 0x10000266, 8) | (const, 0xffffffffffffffe8, 8), (unique, 0x10000516, 8) | exact |
| 129 | 0x7f7820 | (unique, 0x10000516, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000516, 8) | (register, 0x4040, 8) | inferred |
| 130 | 0x7f7820 | (unique, 0x1000051e, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000051e, 8) | (register, 0x4048, 8) | inferred |
| 131 | 0x7f7824 | *((unique, 0x100003f6, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x100003f6, 8), (register, 0x4050, 8) | exact |
| 132 | 0x7f7824 | (unique, 0x1000026e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000026e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 133 | 0x7f7824 | (unique, 0x100003f6, 8) = ptrsub((unique, 0x1000026e, 8), (const, 0x0, 8)) | (unique, 0x100003f6, 8) | (unique, 0x1000026e, 8), (const, 0x0, 8) | inferred |
| 134 | 0x7f7828 | *((unique, 0xc200, 8)) = (unique, 0x10000526, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000526, 8) | exact |
| 135 | 0x7f7828 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 136 | 0x7f7828 | (unique, 0x10000526, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000526, 8) | (register, 0x4040, 8) | inferred |
| 137 | 0x7f782c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 138 | 0x7f782c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 139 | 0x7f7830 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100003fe, 8) | exact |
| 140 | 0x7f7830 | (unique, 0x10000286, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000286, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 141 | 0x7f7830 | (unique, 0x100003fe, 8) = ptrsub((unique, 0x10000286, 8), (const, 0x0, 8)) | (unique, 0x100003fe, 8) | (unique, 0x10000286, 8), (const, 0x0, 8) | inferred |
| 142 | 0x7f7834 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 143 | 0x7f7834 | if ((unique, 0x31600, 1)) goto (ram, 0x7f78c8, 1) |  | (ram, 0x7f78c8, 1), (unique, 0x31600, 1) | inferred |
| 144 | 0x7f783c | (unique, 0x1d00, 1) = int_less((register, 0x4050, 8), (const, 0x401, 8)) | (unique, 0x1d00, 1) | (register, 0x4050, 8), (const, 0x401, 8) | inferred |
| 145 | 0x7f783c | if ((unique, 0x1d00, 1)) goto (ram, 0x7f78c8, 1) |  | (ram, 0x7f78c8, 1), (unique, 0x1d00, 1) | inferred |
| 146 | 0x7f7848 | (register, 0x4050, 8) = int_mult((unique, 0x10000040, 8), (const, 0x10000000, 8)) | (register, 0x4050, 8) | (unique, 0x10000040, 8), (const, 0x10000000, 8) | inferred |
| 147 | 0x7f7848 | (unique, 0x10000040, 8) = int_and((register, 0x4050, 8), (const, 0xffffffff0, 8)) | (unique, 0x10000040, 8) | (register, 0x4050, 8), (const, 0xffffffff0, 8) | inferred |
| 148 | 0x7f784c | (unique, 0x24100, 8) = (register, 0x4050, 8) + (const, 0xffffffff00000000, 8) | (unique, 0x24100, 8) | (register, 0x4050, 8), (const, 0xffffffff00000000, 8) | exact |
| 149 | 0x7f7854 | (register, 0x4050, 8) = int_sright((unique, 0x10000536, 8), (const, 0x20, 8)) | (register, 0x4050, 8) | (unique, 0x10000536, 8), (const, 0x20, 8) | inferred |
| 150 | 0x7f7854 | (unique, 0x10000536, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000536, 8) | (unique, 0x24100, 8) | inferred |
| 151 | 0x7f7858 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x60, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x60, 8) | inferred |
| 152 | 0x7f785c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 153 | 0x7f785c | (unique, 0x10000296, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000296, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 154 | 0x7f785c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000296, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000296, 8), (const, 0x18, 8) | inferred |
| 155 | 0x7f7860 | *((unique, 0xc200, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | exact |
| 156 | 0x7f7860 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 157 | 0x7f7864 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 158 | 0x7f7864 | (unique, 0x100002ae, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100002ae, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 159 | 0x7f7864 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002ae, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ae, 8), (const, 0x18, 8) | inferred |
| 160 | 0x7f7868 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 161 | 0x7f7868 | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x20, 8) | inferred |
| 162 | 0x7f786c | *((unique, 0xc200, 8)) = (unique, 0x1000053e, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000053e, 8) | exact |
| 163 | 0x7f786c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 164 | 0x7f786c | (unique, 0x1000053e, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 4)) | (unique, 0x1000053e, 8) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 165 | 0x7f7870 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 166 | 0x7f7870 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x58, 8) | inferred |
| 167 | 0x7f7874 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 168 | 0x7f7874 | (unique, 0x100002d6, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100002d6, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 169 | 0x7f7874 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002d6, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d6, 8), (const, 0x18, 8) | inferred |
| 170 | 0x7f7878 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 171 | 0x7f787c | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 172 | 0x7f787c | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x58, 8) | inferred |
| 173 | 0x7f7880 | return  |  | (const, 0x0, 8) | inferred |
| 174 | 0x7f7884 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4010, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4010, 8) | inferred |
| 175 | 0x7f7888 | if ((register, 0x105, 1)) goto (ram, 0x7f789c, 1) |  | (ram, 0x7f789c, 1), (register, 0x105, 1) | inferred |
| 176 | 0x7f7890 | (register, 0x4040, 8) = (const, 0xffffffffffffffe8, 8) - (unique, 0x1000046e, 8) | (register, 0x4040, 8) | (const, 0xffffffffffffffe8, 8), (unique, 0x1000046e, 8) | exact |
| 177 | 0x7f7890 | (unique, 0x1000046e, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000046e, 8) | (register, 0x4008, 8) | inferred |
| 178 | 0x7f7894 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (unique, 0x10000476, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (unique, 0x10000476, 8) | exact |
| 179 | 0x7f7894 | (unique, 0x10000476, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000476, 8) | (register, 0x4010, 8) | inferred |
| 180 | 0x7f7898 | *((unique, 0x100002ee, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x100002ee, 8), (unique, 0x24100, 8) | exact |
| 181 | 0x7f7898 | (unique, 0x100002ee, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002ee, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 182 | 0x7f78a0 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 183 | 0x7f78a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 184 | 0x7f78a4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 185 | 0x7f78a4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 186 | 0x7f78a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 187 | 0x7f78a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 188 | 0x7f78ac | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 189 | 0x7f78ac | (unique, 0x74a00, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 190 | 0x7f78ac | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0xa, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0xa, 8) | inferred |
| 191 | 0x7f78b0 | (unique, 0x10000426, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000426, 8) | (const, 0x1b1, 4), (unique, 0x10000316, 8) | exact |
| 192 | 0x7f78b0 | (unique, 0x10000316, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000316, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 193 | 0x7f78b0 | (unique, 0x48f00, 4) = subpiece((unique, 0x10000426, 8), (const, 0x0, 4)) | (unique, 0x48f00, 4) | (unique, 0x10000426, 8), (const, 0x0, 4) | inferred |
| 194 | 0x7f78b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 195 | 0x7f78b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 196 | 0x7f78b8 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 197 | 0x7f78bc | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x18, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x18, 4) | exact |
| 198 | 0x7f78c0 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 199 | 0x7f78c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 200 | 0x7f78c4 | return  |  | (const, 0x0, 8) | inferred |
| 201 | 0x7f78c8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 202 | 0x7f78cc | (register, 0x4050, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4050, 8) | (register, 0x4050, 4) | inferred |
| 203 | 0x7f78cc | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 204 | 0x7f78d0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 205 | 0x7f78d0 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 206 | 0x7f78d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 207 | 0x7f78d4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x1000041e, 8) | exact |
| 208 | 0x7f78d4 | (unique, 0x1000033e, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000033e, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 209 | 0x7f78d4 | (unique, 0x1000041e, 8) = ptrsub((unique, 0x1000033e, 8), (const, 0x0, 8)) | (unique, 0x1000041e, 8) | (unique, 0x1000033e, 8), (const, 0x0, 8) | inferred |
| 210 | 0x7f78d8 | (register, 0x105, 1) = int_less((register, 0x4058, 8), (unique, 0x1000052e, 8)) | (register, 0x105, 1) | (register, 0x4058, 8), (unique, 0x1000052e, 8) | inferred |
| 211 | 0x7f78d8 | (unique, 0x1000052e, 8) = cast((register, 0x4050, 8)) | (unique, 0x1000052e, 8) | (register, 0x4050, 8) | inferred |
| 212 | 0x7f78dc | if ((register, 0x105, 1)) goto (ram, 0x7f78d0, 1) |  | (ram, 0x7f78d0, 1), (register, 0x105, 1) | inferred |
| 213 | 0x7f78e0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 214 | 0x7f78e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 215 | 0x7f78e4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 216 | 0x7f78e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 217 | 0x7f78e8 | *((unique, 0xc200, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | exact |
| 218 | 0x7f78e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 219 | 0x7f78ec | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 220 | 0x7f78ec | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 221 | 0x7f78f0 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 222 | 0x7f78f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x20, 8) | inferred |
| 223 | 0x7f78f4 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 224 | 0x7f78f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 225 | 0x7f78f8 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 226 | 0x7f78f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 227 | 0x7f78fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x7f7780\n0x7f7794"]
    BB1["Block 1\n0x7f7884\n0x7f7888"]
    BB2["Block 2\n0x7f788c\n0x7f7898"]
    BB3["Block 3\n0x7f789c\n0x7f78c4"]
    BB4["Block 4\n0x7f7798\n0x7f77dc"]
    BB5["Block 5\n0x7f77e0\n0x7f77f8"]
    BB6["Block 6\n0x7f77fc\n0x7f77fc"]
    BB7["Block 7\n0x7f7800\n0x7f7804"]
    BB8["Block 8\n0x7f7808\n0x7f7818"]
    BB9["Block 9\n0x7f781c\n0x7f7834"]
    BB10["Block 10\n0x7f7838\n0x7f783c"]
    BB11["Block 11\n0x7f78c8\n0x7f78cc"]
    BB12["Block 12\n0x7f78d0\n0x7f78dc"]
    BB13["Block 13\n0x7f78e0\n0x7f78fc"]
    BB14["Block 14\n0x7f7840\n0x7f7880"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB14
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f7780 | 0x7f7794 | 0 | 2 |
| 1 | 0x7f7884 | 0x7f7888 | 1 | 2 |
| 2 | 0x7f788c | 0x7f7898 | 1 | 1 |
| 3 | 0x7f789c | 0x7f78c4 | 2 | 0 |
| 4 | 0x7f7798 | 0x7f77dc | 1 | 2 |
| 5 | 0x7f77e0 | 0x7f77f8 | 1 | 1 |
| 6 | 0x7f77fc | 0x7f77fc | 2 | 2 |
| 7 | 0x7f7800 | 0x7f7804 | 1 | 2 |
| 8 | 0x7f7808 | 0x7f7818 | 1 | 1 |
| 9 | 0x7f781c | 0x7f7834 | 3 | 2 |
| 10 | 0x7f7838 | 0x7f783c | 1 | 2 |
| 11 | 0x7f78c8 | 0x7f78cc | 2 | 1 |
| 12 | 0x7f78d0 | 0x7f78dc | 2 | 2 |
| 13 | 0x7f78e0 | 0x7f78fc | 1 | 0 |
| 14 | 0x7f7840 | 0x7f7880 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x7f7780\n0x7f7797"]
    BB1["Block 1\n0x7f7798\n0x7f77df"]
    BB2["Block 2\n0x7f77e0\n0x7f77fb"]
    BB3["Block 3\n0x7f77fc\n0x7f77ff"]
    BB4["Block 4\n0x7f7800\n0x7f7807"]
    BB5["Block 5\n0x7f7808\n0x7f781b"]
    BB6["Block 6\n0x7f781c\n0x7f7837"]
    BB7["Block 7\n0x7f7838\n0x7f783f"]
    BB8["Block 8\n0x7f7840\n0x7f7883"]
    BB9["Block 9\n0x7f7884\n0x7f788b"]
    BB10["Block 10\n0x7f788c\n0x7f789b"]
    BB11["Block 11\n0x7f789c\n0x7f78c7"]
    BB12["Block 12\n0x7f78c8\n0x7f78cf"]
    BB13["Block 13\n0x7f78d0\n0x7f78df"]
    BB14["Block 14\n0x7f78e0\n0x7f78ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB13
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f7780 | 0x7f7797 | 6 |
| 1 | 0x7f7798 | 0x7f77df | 18 |
| 2 | 0x7f77e0 | 0x7f77fb | 7 |
| 3 | 0x7f77fc | 0x7f77ff | 1 |
| 4 | 0x7f7800 | 0x7f7807 | 2 |
| 5 | 0x7f7808 | 0x7f781b | 5 |
| 6 | 0x7f781c | 0x7f7837 | 7 |
| 7 | 0x7f7838 | 0x7f783f | 2 |
| 8 | 0x7f7840 | 0x7f7883 | 17 |
| 9 | 0x7f7884 | 0x7f788b | 2 |
| 10 | 0x7f788c | 0x7f789b | 4 |
| 11 | 0x7f789c | 0x7f78c7 | 11 |
| 12 | 0x7f78c8 | 0x7f78cf | 2 |
| 13 | 0x7f78d0 | 0x7f78df | 4 |
| 14 | 0x7f78e0 | 0x7f78ff | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 10 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pBlock | HeapBlockDesc * |
| parameter | size | typedef size_t ulong |
| parameter | pNextBlock | HeapBlockDesc * |
| parameter | this | CMemoryHeap * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000096, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000037e, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100003f6, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x100002ee, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |

## Call Graph

```mermaid
flowchart LR
    FillInBlockData["FillInBlockData"]
    FillInBlockData_caller["FillInBlockData"]
    FillInBlockData_caller --> FillInBlockData
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FillInBlockData` | `CMemoryHeap` | `0x32fd50` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948f58` | — | — | DATA | No | Yes |
| `0x32fd5c` | CMemoryHeap::FillInBlockData | CMemoryHeap | COMPUTED_CALL | Yes | Yes |
| `0x887468` | — | — | INDIRECTION | No | Yes |
| `0x90e578` | — | — | DATA | No | Yes |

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

