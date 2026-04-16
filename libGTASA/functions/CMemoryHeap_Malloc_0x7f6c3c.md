# Function: `Malloc`

> **Qualified Name:** `CMemoryHeap::Malloc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f6c3c` |
| **Signature** | `void * Malloc(CMemoryHeap * this, size_t size)` |
| **Return Type** | `void *` |
| **Namespace** | `CMemoryHeap` |
| **Class** | `CMemoryHeap` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 83 |
| **Body Range** | `0x7f6c3c` .. `0x7f6d87` |

## Function Metadata

**Comment:**

MemoryHeap.cpp:291
DWARF DIE: 12d5619
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void * Malloc(CMemoryHeap * this, size_t size)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f6c3c
 * Qualified namespace: CMemoryHeap
 * Class / struct (namespace): CMemoryHeap
 * Signature: void * Malloc(CMemoryHeap * this, size_t size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FillInBlockData @ 0x32fd50 | CMemoryHeap
 * TYPE: CMemoryHeap * | CMemoryHeap
 * TYPE: long | long
 * TYPE: HeapFreeBlockDesc * | HeapFreeBlockDesc
 * TYPE: CommonSize * | CommonSize
 * TYPE: int * | int
 * TYPE: typedef size_t ulong | typedef size_t ulong
 */

/* MemoryHeap.cpp:291
   DWARF DIE: 12d5619
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void * Malloc(CMemoryHeap * this, size_t size) */

void * __thiscall CMemoryHeap::Malloc(CMemoryHeap *this,size_t size)

{
  HeapFreeBlockDesc *pBlock;
  long lVar1;
  long lVar2;
  CommonSize *pCVar3;
  int *piVar4;
  HeapFreeBlockDesc **ppHVar5;
  
                    /* Unresolved local var: HeapFreeBlockDesc * pBlock@[???] */
  if ((size & 0xf) != 0) {
    size = size + 0x10 & 0xfffffffffffffff0;
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int32 index@[???] */
  if (((size < 0x401) && (pCVar3 = this->m_pCommonSizes, pCVar3 != (CommonSize *)0x0)) &&
     ((int)(size >> 4) < 0x41)) {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: HeapBlockDesc * pSmallBlock@[???] */
    lVar2 = ((size >> 4) << 0x20) + -0x100000000;
    lVar1 = lVar2 >> 0x20;
    lVar2 = (lVar1 + (lVar2 >> 0x1f)) * 0x20;
    while( true ) {
                    /* Begin: inline HeapBlockDesc * Malloc(CommonSize * this)
                       Unresolved local var: HeapFreeBlockDesc * pFreeBlock@[???] */
      piVar4 = *(int **)((long)&(pCVar3->m_startBlock).m_pNextFreeBlock + lVar2);
      if ((int *)((long)&(pCVar3->m_endBlock).hb.blockSize + lVar2) == piVar4) {
        *(int *)((long)&pCVar3->m_count + lVar2) = *(int *)((long)&pCVar3->m_count + lVar2) + 1;
      }
      else {
        *(int *)((long)&pCVar3->m_free + lVar2) = *(int *)((long)&pCVar3->m_free + lVar2) + -1;
                    /* Begin: inline void RemoveHeapFreeBlock(HeapFreeBlockDesc * this) */
        *(undefined8 *)(*(long *)(piVar4 + 6) + 0x20) = *(undefined8 *)(piVar4 + 8);
        *(undefined8 *)(*(long *)(piVar4 + 8) + 0x18) = *(undefined8 *)(piVar4 + 6);
        if (piVar4 != (int *)0x0) {
                    /* Begin: inline void RegisterMalloc(CMemoryHeap * this, HeapBlockDesc * pBlock)
                        */
          *(undefined1 *)(piVar4 + 2) = 1;
          *(short *)((long)piVar4 + 10) = (short)this->m_id;
          this->m_memUsed = *piVar4 + this->m_memUsed + 0x18;
          return piVar4 + 6;
        }
      }
      if (0x3e < lVar1) break;
      pCVar3 = this->m_pCommonSizes;
      lVar1 = lVar1 + 1;
      lVar2 = lVar2 + 0x60;
    }
  }
  pBlock = (this->m_startFreeBlock).m_pNextFreeBlock;
  while( true ) {
    if (pBlock == &this->m_endFreeBlock) {
      return (void *)0x0;
    }
    if (size <= (pBlock->hb).blockSize) break;
    pBlock = pBlock->m_pNextFreeBlock;
  }
                    /* Begin: inline void RemoveHeapFreeBlock(HeapFreeBlockDesc * this) */
  ppHVar5 = &pBlock->m_pNextFreeBlock;
  (*ppHVar5)->m_pPrevFreeBlock = pBlock->m_pPrevFreeBlock;
  pBlock->m_pPrevFreeBlock->m_pNextFreeBlock = *ppHVar5;
                    /* Begin: inline HeapBlockDesc * GetNextHeapBlock(HeapBlockDesc * pB) */
  FillInBlockData(this,&pBlock->hb,
                  (HeapBlockDesc *)((long)&pBlock->m_pNextFreeBlock + (pBlock->hb).blockSize),size);
  return ppHVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f6c48` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Integer addition |
| 1 | `0x7f6c4c` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (const, 0xfffffffffffffff0, 8)` | Bitwise AND |
| 2 | `0x7f6c50` | **INT_AND** | `(unique, 0x7e500, 8)` | `(register, 0x4008, 8), (const, 0xf, 8)` | Bitwise AND |
| 3 | `0x7f6c50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x7f6c54` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7f6c54` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000022c, 8), (unique, 0x10000234, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x7f6c54` | **COPY** | `(unique, 0x1000022c, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 7 | `0x7f6c54` | **COPY** | `(unique, 0x10000234, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 8 | `0x7f6c5c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x3b500, 8), (const, 0x401, 8)` | Unsigned integer less-than (<) |
| 9 | `0x7f6c5c` | **CBRANCH** | `` | `(ram, 0x7f6cec, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7f6c60` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x7f6c60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7f6c64` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x7f6c64` | **CBRANCH** | `` | `(ram, 0x7f6cec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7f6c68` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(unique, 0x3b500, 8), (const, 0x4, 8)` | Unsigned (logical) right bit shift |
| 15 | `0x7f6c6c` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16 | `0x7f6c70` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (const, 0x41, 4)` | Signed integer less-than (<) |
| 17 | `0x7f6c70` | **CBRANCH** | `` | `(ram, 0x7f6cec, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 18 | `0x7f6c78` | **INT_LEFT** | `(unique, 0x8800, 8)` | `(register, 0x4040, 8), (const, 0x20, 4)` | Left bit shift |
| 19 | `0x7f6c78` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x8800, 8), (const, 0xffffffff00000000, 8)` | Integer addition |
| 20 | `0x7f6c7c` | **INT_SRIGHT** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 21 | `0x7f6c80` | **INT_SRIGHT** | `(unique, 0x8c00, 8)` | `(unique, 0x24100, 8), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 22 | `0x7f6c80` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x8c00, 8)` | Integer addition |
| 23 | `0x7f6c84` | **INT_MULT** | `(register, 0x4048, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Integer multiplication |
| 24 | `0x7f6c88` | **BRANCH** | `` | `(ram, 0x7f6c98, 1)` | Unconditional jump to target address |
| 25 | `0x7f6c8c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x7f6c8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7f6c90` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 28 | `0x7f6c94` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x60, 8)` | Integer addition |
| 29 | `0x7f6c98` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x7f6c98` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x7f6c98` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x7f6c9c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x7f6c9c` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7f6c9c` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(unique, 0x10000089, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7f6c9c` | **INT_ADD** | `(unique, 0x10000244, 8)` | `(unique, 0x1000023c, 8), (register, 0x4048, 8)` | Integer addition |
| 36 | `0x7f6c9c` | **CAST** | `(unique, 0x1000023c, 8)` | `(unique, 0x100001e3, 8)` | Type cast without changing bit representation |
| 37 | `0x7f6c9c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000244, 8)` | Type cast without changing bit representation |
| 38 | `0x7f6ca0` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7f6ca0` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(unique, 0x100000a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7f6ca0` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(unique, 0x100001f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7f6ca0` | **INT_ADD** | `(unique, 0x10000254, 8)` | `(unique, 0x1000024c, 8), (register, 0x4048, 8)` | Integer addition |
| 42 | `0x7f6ca0` | **CAST** | `(unique, 0x1000024c, 8)` | `(unique, 0x1000021c, 8)` | Type cast without changing bit representation |
| 43 | `0x7f6ca0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000254, 8)` | Type cast without changing bit representation |
| 44 | `0x7f6ca4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | Integer equality comparison (==) |
| 45 | `0x7f6ca8` | **CBRANCH** | `` | `(ram, 0x7f6cd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x7f6cac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x7f6cac` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4050, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7f6cac` | **INT_ADD** | `(unique, 0x10000284, 8)` | `(unique, 0x1000027c, 8), (register, 0x4048, 8)` | Integer addition |
| 49 | `0x7f6cac` | **CAST** | `(unique, 0x1000027c, 8)` | `(unique, 0x100000b9, 8)` | Type cast without changing bit representation |
| 50 | `0x7f6cac` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000284, 8)` | Type cast without changing bit representation |
| 51 | `0x7f6cb0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 52 | `0x7f6cb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 53 | `0x7f6cb4` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(register, 0x4050, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7f6cb4` | **INT_ADD** | `(unique, 0x10000294, 8)` | `(unique, 0x1000028c, 8), (register, 0x4048, 8)` | Integer addition |
| 55 | `0x7f6cb4` | **CAST** | `(unique, 0x1000028c, 8)` | `(unique, 0x100000d1, 8)` | Type cast without changing bit representation |
| 56 | `0x7f6cb4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000294, 8)` | Type cast without changing bit representation |
| 57 | `0x7f6cb8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000029c, 8)` | Load value from memory address |
| 58 | `0x7f6cb8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x100002a4, 8)` | Load value from memory address |
| 59 | `0x7f6cb8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4050, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x7f6cb8` | **PTRADD** | `(unique, 0x48500, 8)` | `(register, 0x4050, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x7f6cb8` | **CAST** | `(unique, 0x1000029c, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 62 | `0x7f6cb8` | **CAST** | `(unique, 0x100002a4, 8)` | `(unique, 0x48500, 8)` | Type cast without changing bit representation |
| 63 | `0x7f6cbc` | **INT_ADD** | `(unique, 0x100002ac, 8)` | `(unique, 0x48400, 8), (const, 0x20, 8)` | Integer addition |
| 64 | `0x7f6cbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 65 | `0x7f6cbc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002ac, 8)` | Type cast without changing bit representation |
| 66 | `0x7f6cc0` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100002b4, 8)` | Load value from memory address |
| 67 | `0x7f6cc0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x100002bc, 8)` | Load value from memory address |
| 68 | `0x7f6cc0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4050, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x7f6cc0` | **PTRADD** | `(unique, 0x48500, 8)` | `(register, 0x4050, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x7f6cc0` | **CAST** | `(unique, 0x100002b4, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 71 | `0x7f6cc0` | **CAST** | `(unique, 0x100002bc, 8)` | `(unique, 0x48500, 8)` | Type cast without changing bit representation |
| 72 | `0x7f6cc4` | **INT_ADD** | `(unique, 0x100002c4, 8)` | `(unique, 0x48700, 8), (const, 0x18, 8)` | Integer addition |
| 73 | `0x7f6cc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 74 | `0x7f6cc4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002c4, 8)` | Type cast without changing bit representation |
| 75 | `0x7f6cc8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 76 | `0x7f6cc8` | **CBRANCH** | `` | `(ram, 0x7f6d5c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 77 | `0x7f6cd8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 78 | `0x7f6cd8` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(register, 0x4050, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7f6cd8` | **INT_ADD** | `(unique, 0x10000264, 8)` | `(unique, 0x1000025c, 8), (register, 0x4048, 8)` | Integer addition |
| 80 | `0x7f6cd8` | **CAST** | `(unique, 0x1000025c, 8)` | `(unique, 0x10000109, 8)` | Type cast without changing bit representation |
| 81 | `0x7f6cd8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000264, 8)` | Type cast without changing bit representation |
| 82 | `0x7f6cdc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 83 | `0x7f6ce0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 84 | `0x7f6ce0` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(register, 0x4050, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7f6ce0` | **INT_ADD** | `(unique, 0x10000274, 8)` | `(unique, 0x1000026c, 8), (register, 0x4048, 8)` | Integer addition |
| 86 | `0x7f6ce0` | **CAST** | `(unique, 0x1000026c, 8)` | `(unique, 0x10000121, 8)` | Type cast without changing bit representation |
| 87 | `0x7f6ce0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000274, 8)` | Type cast without changing bit representation |
| 88 | `0x7f6ce8` | **INT_SLESS** | `(unique, 0x100001d1, 1)` | `(const, 0x3e, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 89 | `0x7f6ce8` | **CBRANCH** | `` | `(ram, 0x7f6c8c, 1), (unique, 0x100001d1, 1)` | Conditional branch based on boolean condition |
| 90 | `0x7f6cec` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x7f6cec` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7f6cec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000131, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7f6cf0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7f6cf4` | **INT_EQUAL** | `(unique, 0x100001da, 1)` | `(unique, 0x100001d2, 8), (unique, 0x23700, 8)` | Integer equality comparison (==) |
| 95 | `0x7f6cf8` | **CBRANCH** | `` | `(ram, 0x7f6d0c, 1), (unique, 0x100001da, 1)` | Conditional branch based on boolean condition |
| 96 | `0x7f6cf8` | **MULTIEQUAL** | `(unique, 0x100001d2, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x7f6d00` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 98 | `0x7f6d00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001d2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7f6d0c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000020b, 8)` | Load value from memory address |
| 100 | `0x7f6d0c` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(unique, 0x100001d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7f6d0c` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(unique, 0x10000151, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7f6d10` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x3b500, 8), (register, 0x4048, 8)` | Unsigned integer less-than-or-equal (<=) |
| 103 | `0x7f6d14` | **CBRANCH** | `` | `(ram, 0x7f6d00, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 104 | `0x7f6d1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x7f6d1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001d2, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7f6d20` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 107 | `0x7f6d20` | **PTRSUB** | `(register, 0x4098, 8)` | `(unique, 0x100001d2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7f6d24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 109 | `0x7f6d24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7f6d28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 111 | `0x7f6d2c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 112 | `0x7f6d2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001d2, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7f6d30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 114 | `0x7f6d30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7f6d34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000213, 8)` | Load value from memory address |
| 116 | `0x7f6d34` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(unique, 0x100001d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7f6d34` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(unique, 0x10000181, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7f6d3c` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(unique, 0x100001d2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7f6d3c` | **INT_ADD** | `(unique, 0x100002ec, 8)` | `(unique, 0x100002e4, 8), (register, 0x4040, 8)` | Integer addition |
| 120 | `0x7f6d3c` | **CAST** | `(unique, 0x100002e4, 8)` | `(unique, 0x10000199, 8)` | Type cast without changing bit representation |
| 121 | `0x7f6d3c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100002ec, 8)` | Type cast without changing bit representation |
| 122 | `0x7f6d40` | **CALL** | `` | `(ram, 0x32fd50, 8), (register, 0x4000, 8), (unique, 0x100002f4, 8), (...` | Direct function call |
| 123 | `0x7f6d40` | **PTRSUB** | `(unique, 0x100002f4, 8)` | `(unique, 0x100001d2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 124 | `0x7f6d50` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 125 | `0x7f6d50` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 126 | `0x7f6d50` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 127 | `0x7f6d58` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 128 | `0x7f6d58` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 129 | `0x7f6d58` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 130 | `0x7f6d60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002cc, 8), (const, 0x1, 1)` | Store value to memory address |
| 131 | `0x7f6d60` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x7f6d60` | **CAST** | `(unique, 0x100002cc, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 133 | `0x7f6d64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 134 | `0x7f6d64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7f6d68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 136 | `0x7f6d6c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x7f6d70` | **INT_ADD** | `(unique, 0x100002dc, 8)` | `(unique, 0x100002d4, 8), (const, 0xa, 8)` | Integer addition |
| 138 | `0x7f6d70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 139 | `0x7f6d70` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 140 | `0x7f6d70` | **CAST** | `(unique, 0x100002d4, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 141 | `0x7f6d70` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100002dc, 8)` | Type cast without changing bit representation |
| 142 | `0x7f6d74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 143 | `0x7f6d74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x7f6d78` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 145 | `0x7f6d7c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x18, 4)` | Integer addition |
| 146 | `0x7f6d80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 147 | `0x7f6d80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_LESS | Unsigned integer less-than (<) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_RIGHT | Unsigned (logical) right bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| INT_LEFT | Left bit shift |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_MULT | Integer multiplication |
| BRANCH | Unconditional jump to target address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 230 | 637 | 407 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 249 | 521 | 272 |
| lVar1 | (register, 0x4040, 8) | ? | — | 249 | 521 | 272 |
| lVar1 | (register, 0x4040, 8) | ? | — | 77 | 521 | 444 |
| pBlock | (unique, 0x100001d2, 8) | ? | — | 166 | 683 | 517 |
| pBlock | (register, 0x4008, 8) | ? | — | 154 | 639 | 485 |
| pBlock | (register, 0x4008, 8) | ? | — | 233 | 639 | 406 |
| pCVar3 | (register, 0x4050, 8) | ? | — | 539 | 616 | 77 |
| pCVar3 | (register, 0x4050, 8) | ? | — | 49 | 539 | 490 |
| pCVar3 | (register, 0x4050, 8) | ? | — | 245 | 539 | 294 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 256 | 528 | 272 |
| lVar2 | (unique, 0x24100, 8) | ? | — | 73 | 78 | 5 |
| lVar2 | (register, 0x4048, 8) | ? | — | 256 | 651 | 395 |
| lVar2 | (register, 0x4048, 8) | ? | — | 86 | 528 | 442 |
| ppHVar5 | (register, 0x4098, 8) | ? | — | 204 | 656 | 452 |
| piVar4 | (register, 0x4050, 8) | ? | — | 96 | 679 | 583 |
| size | (unique, 0x3b500, 8) | ? | — | 46 | 416 | 370 |
| size | (unique, 0x1000022c, 8) | ? | — | 416 | 658 | 242 |
| size | (unique, 0x10000234, 8) | ? | — | 416 | 659 | 243 |
| size | (register, 0x4008, 8) | ? | — | 19 | 658 | 639 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMemoryHeap * | 1 |
| size | typedef size_t ulong | 4 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CMemoryHeap * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4040, 8) | 0x7f6c98 | INT_SLESS@0x7f6ce8, INT_ADD@0x7f6c90 |
| pBlock | (unique, 0x100001d2, 8) | 0x7f6cf8 | INT_EQUAL@0x7f6cf4, PTRSUB@0x7f6d0c, PTRSUB@0x7f6d1c, PTRSUB@0x7f6d20, PTRSUB@0x7f6d2c,... |
| pCVar3 | (register, 0x4050, 8) | 0x7f6c98 | PTRSUB@0x7f6c9c, PTRSUB@0x7f6ca0, PTRSUB@0x7f6cd8, PTRSUB@0x7f6ce0, PTRSUB@0x7f6cac, PT... |
| lVar2 | (register, 0x4048, 8) | 0x7f6c98 | INT_ADD@0x7f6c9c, INT_ADD@0x7f6ca0, INT_ADD@0x7f6cd8, INT_ADD@0x7f6ce0, INT_ADD@0x7f6ca... |
| size | (unique, 0x3b500, 8) | 0x7f6c54 | INT_LESS@0x7f6c5c, INT_RIGHT@0x7f6c68, INT_LESSEQUAL@0x7f6d10, CALL@0x7f6d40 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 84

## Decompiler AST

Nodes: 315 | Edges: 314

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f6c3c | — |
| block_1 | BlockNode | B1 | 0x7f6c54 | — |
| block_2 | BlockNode | B2 | 0x7f6c54 | — |
| block_3 | BlockNode | B3 | 0x7f6c60 | — |
| block_4 | BlockNode | B4 | 0x7f6c68 | — |
| block_5 | BlockNode | B5 | 0x7f6c74 | — |
| block_6 | BlockNode | B6 | 0x7f6c98 | — |
| block_7 | BlockNode | B7 | 0x7f6cd8 | — |
| block_8 | BlockNode | B8 | 0x7f6cac | — |
| block_9 | BlockNode | B9 | 0x7f6d4c | — |
| block_10 | BlockNode | B10 | 0x7f6ce8 | — |
| block_11 | BlockNode | B11 | 0x7f6c8c | — |
| block_12 | BlockNode | B12 | 0x7f6cec | — |
| block_13 | BlockNode | B13 | 0x7f6cf8 | — |
| block_14 | BlockNode | B14 | 0x7f6d48 | — |
| block_15 | BlockNode | B15 | 0x7f6d0c | — |
| block_16 | BlockNode | B16 | 0x7f6d18 | — |
| block_17 | BlockNode | B17 | 0x7f6d00 | — |
| stmt_0 | StmtNode | assignment | 0x7f6c48 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f6c4c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (const, 0xfffffffffffffff0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f6c50 | 2 |
| expr_5 | ExprNode | (unique, 0x7e500, 8) (register, 0x4008, 8), (const, 0xf, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f6c50 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x7e500, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x7f6c54 | 4 |
| expr_9 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f6c54 | 5 |
| expr_11 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000022c, 8), (unique, 0x10000234, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f6c54 | 6 |
| expr_13 | ExprNode | (unique, 0x1000022c, 8) (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f6c54 | 7 |
| expr_15 | ExprNode | (unique, 0x10000234, 8) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f6c5c | 8 |
| expr_17 | ExprNode | (unique, 0x1d00, 1) (unique, 0x3b500, 8), (const, 0x401, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x7f6c5c | 9 |
| expr_19 | ExprNode | None (ram, 0x7f6cec, 1), (unique, 0x1d00, 1) | — | — |
| stmt_20 | StmtNode | load | 0x7f6c60 | 10 |
| expr_21 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f6c60 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f6c64 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x7f6c64 | 13 |
| expr_27 | ExprNode | None (ram, 0x7f6cec, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f6c68 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (unique, 0x3b500, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f6c6c | 15 |
| expr_31 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f6c70 | 16 |
| expr_33 | ExprNode | (unique, 0x2800, 1) (register, 0x4040, 4), (const, 0x41, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x7f6c70 | 17 |
| expr_35 | ExprNode | None (ram, 0x7f6cec, 1), (unique, 0x2800, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f6c78 | 18 |
| expr_37 | ExprNode | (unique, 0x8800, 8) (register, 0x4040, 8), (const, 0x20, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f6c78 | 19 |
| expr_39 | ExprNode | (unique, 0x24100, 8) (unique, 0x8800, 8), (const, 0xffffffff00000000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f6c7c | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (unique, 0x24100, 8), (const, 0x20, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7f6c80 | 21 |
| expr_43 | ExprNode | (unique, 0x8c00, 8) (unique, 0x24100, 8), (const, 0x1f, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7f6c80 | 22 |
| expr_45 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (unique, 0x8c00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7f6c84 | 23 |
| expr_47 | ExprNode | (register, 0x4048, 8) (unique, 0x24100, 8), (const, 0x20, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x7f6c88 | 24 |
| expr_49 | ExprNode | None (ram, 0x7f6c98, 1) | — | — |
| stmt_50 | StmtNode | load | 0x7f6c8c | 25 |
| expr_51 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f6c8c | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7f6c90 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7f6c94 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x60, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7f6c98 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7f6c98 | 30 |
| expr_61 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7f6c98 | 31 |
| expr_63 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_64 | StmtNode | load | 0x7f6c9c | 32 |
| expr_65 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7f6c9c | 33 |
| expr_67 | ExprNode | (unique, 0x10000089, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7f6c9c | 34 |
| expr_69 | ExprNode | (unique, 0x100001e3, 8) (unique, 0x10000089, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7f6c9c | 35 |
| expr_71 | ExprNode | (unique, 0x10000244, 8) (unique, 0x1000023c, 8), (register, 0x4048, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7f6c9c | 36 |
| expr_73 | ExprNode | (unique, 0x1000023c, 8) (unique, 0x100001e3, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7f6c9c | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000244, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7f6ca0 | 38 |
| expr_77 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4050, 8), (const, 0x28, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7f6ca0 | 39 |
| expr_79 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x100000a1, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7f6ca0 | 40 |
| expr_81 | ExprNode | (unique, 0x1000021c, 8) (unique, 0x100001f3, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7f6ca0 | 41 |
| expr_83 | ExprNode | (unique, 0x10000254, 8) (unique, 0x1000024c, 8), (register, 0x4048, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7f6ca0 | 42 |
| expr_85 | ExprNode | (unique, 0x1000024c, 8) (unique, 0x1000021c, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7f6ca0 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000254, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7f6ca4 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (register, 0x4050, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x7f6ca8 | 45 |
| expr_91 | ExprNode | None (ram, 0x7f6cd8, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | load | 0x7f6cac | 46 |
| expr_93 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7f6cac | 47 |
| expr_95 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4050, 8), (const, 0x58, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7f6cac | 48 |
| expr_97 | ExprNode | (unique, 0x10000284, 8) (unique, 0x1000027c, 8), (register, 0x4048, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7f6cac | 49 |
| expr_99 | ExprNode | (unique, 0x1000027c, 8) (unique, 0x100000b9, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7f6cac | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000284, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7f6cb0 | 51 |
| expr_103 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_104 | StmtNode | store | 0x7f6cb4 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7f6cb4 | 53 |
| expr_107 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4050, 8), (const, 0x58, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7f6cb4 | 54 |
| expr_109 | ExprNode | (unique, 0x10000294, 8) (unique, 0x1000028c, 8), (register, 0x4048, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7f6cb4 | 55 |
| expr_111 | ExprNode | (unique, 0x1000028c, 8) (unique, 0x100000d1, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7f6cb4 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000294, 8) | — | — |
| stmt_114 | StmtNode | load | 0x7f6cb8 | 57 |
| expr_115 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000029c, 8) | — | — |
| stmt_116 | StmtNode | load | 0x7f6cb8 | 58 |
| expr_117 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x100002a4, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7f6cb8 | 59 |
| expr_119 | ExprNode | (unique, 0xef00, 8) (register, 0x4050, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7f6cb8 | 60 |
| expr_121 | ExprNode | (unique, 0x48500, 8) (register, 0x4050, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7f6cb8 | 61 |
| expr_123 | ExprNode | (unique, 0x1000029c, 8) (unique, 0xef00, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7f6cb8 | 62 |
| expr_125 | ExprNode | (unique, 0x100002a4, 8) (unique, 0x48500, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7f6cbc | 63 |
| expr_127 | ExprNode | (unique, 0x100002ac, 8) (unique, 0x48400, 8), (const, 0x20, 8) | — | — |
| stmt_128 | StmtNode | store | 0x7f6cbc | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7f6cbc | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ac, 8) | — | — |
| stmt_132 | StmtNode | load | 0x7f6cc0 | 66 |
| expr_133 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100002b4, 8) | — | — |
| stmt_134 | StmtNode | load | 0x7f6cc0 | 67 |
| expr_135 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x100002bc, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7f6cc0 | 68 |
| expr_137 | ExprNode | (unique, 0xef00, 8) (register, 0x4050, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7f6cc0 | 69 |
| expr_139 | ExprNode | (unique, 0x48500, 8) (register, 0x4050, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7f6cc0 | 70 |
| expr_141 | ExprNode | (unique, 0x100002b4, 8) (unique, 0xef00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7f6cc0 | 71 |
| expr_143 | ExprNode | (unique, 0x100002bc, 8) (unique, 0x48500, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7f6cc4 | 72 |
| expr_145 | ExprNode | (unique, 0x100002c4, 8) (unique, 0x48700, 8), (const, 0x18, 8) | — | — |
| stmt_146 | StmtNode | store | 0x7f6cc4 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7f6cc4 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002c4, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7f6cc8 | 75 |
| expr_151 | ExprNode | (unique, 0x31400, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x7f6cc8 | 76 |
| expr_153 | ExprNode | None (ram, 0x7f6d5c, 1), (unique, 0x31400, 1) | — | — |
| stmt_154 | StmtNode | load | 0x7f6cd8 | 77 |
| expr_155 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7f6cd8 | 78 |
| expr_157 | ExprNode | (unique, 0x10000109, 8) (register, 0x4050, 8), (const, 0x54, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7f6cd8 | 79 |
| expr_159 | ExprNode | (unique, 0x10000264, 8) (unique, 0x1000025c, 8), (register, 0x4048, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7f6cd8 | 80 |
| expr_161 | ExprNode | (unique, 0x1000025c, 8) (unique, 0x10000109, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7f6cd8 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000264, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7f6cdc | 82 |
| expr_165 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_166 | StmtNode | store | 0x7f6ce0 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7f6ce0 | 84 |
| expr_169 | ExprNode | (unique, 0x10000121, 8) (register, 0x4050, 8), (const, 0x54, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7f6ce0 | 85 |
| expr_171 | ExprNode | (unique, 0x10000274, 8) (unique, 0x1000026c, 8), (register, 0x4048, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7f6ce0 | 86 |
| expr_173 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x10000121, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7f6ce0 | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000274, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7f6ce8 | 88 |
| expr_177 | ExprNode | (unique, 0x100001d1, 1) (const, 0x3e, 8), (register, 0x4040, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x7f6ce8 | 89 |
| expr_179 | ExprNode | None (ram, 0x7f6c8c, 1), (unique, 0x100001d1, 1) | — | — |
| stmt_180 | StmtNode | load | 0x7f6cec | 90 |
| expr_181 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7f6cec | 91 |
| expr_183 | ExprNode | (unique, 0x10000131, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7f6cec | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000131, 8), (const, 0x18, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7f6cf0 | 93 |
| expr_187 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7f6cf4 | 94 |
| expr_189 | ExprNode | (unique, 0x100001da, 1) (unique, 0x100001d2, 8), (unique, 0x23700, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x7f6cf8 | 95 |
| expr_191 | ExprNode | None (ram, 0x7f6d0c, 1), (unique, 0x100001da, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x7f6cf8 | 96 |
| expr_193 | ExprNode | (unique, 0x100001d2, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_194 | StmtNode | load | 0x7f6d00 | 97 |
| expr_195 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7f6d00 | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d2, 8), (const, 0x18, 8) | — | — |
| stmt_198 | StmtNode | load | 0x7f6d0c | 99 |
| expr_199 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000020b, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7f6d0c | 100 |
| expr_201 | ExprNode | (unique, 0x10000151, 8) (unique, 0x100001d2, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7f6d0c | 101 |
| expr_203 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x10000151, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7f6d10 | 102 |
| expr_205 | ExprNode | (register, 0x105, 1) (unique, 0x3b500, 8), (register, 0x4048, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x7f6d14 | 103 |
| expr_207 | ExprNode | None (ram, 0x7f6d00, 1), (register, 0x105, 1) | — | — |
| stmt_208 | StmtNode | load | 0x7f6d1c | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7f6d1c | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d2, 8), (const, 0x20, 8) | — | — |
| stmt_212 | StmtNode | load | 0x7f6d20 | 106 |
| expr_213 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7f6d20 | 107 |
| expr_215 | ExprNode | (register, 0x4098, 8) (unique, 0x100001d2, 8), (const, 0x18, 8) | — | — |
| stmt_216 | StmtNode | store | 0x7f6d24 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7f6d24 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_220 | StmtNode | load | 0x7f6d28 | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_222 | StmtNode | load | 0x7f6d2c | 111 |
| expr_223 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7f6d2c | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d2, 8), (const, 0x20, 8) | — | — |
| stmt_226 | StmtNode | store | 0x7f6d30 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7f6d30 | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_230 | StmtNode | load | 0x7f6d34 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000213, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7f6d34 | 116 |
| expr_233 | ExprNode | (unique, 0x10000181, 8) (unique, 0x100001d2, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7f6d34 | 117 |
| expr_235 | ExprNode | (unique, 0x10000213, 8) (unique, 0x10000181, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7f6d3c | 118 |
| expr_237 | ExprNode | (unique, 0x10000199, 8) (unique, 0x100001d2, 8), (const, 0x18, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7f6d3c | 119 |
| expr_239 | ExprNode | (unique, 0x100002ec, 8) (unique, 0x100002e4, 8), (register, 0x4040, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7f6d3c | 120 |
| expr_241 | ExprNode | (unique, 0x100002e4, 8) (unique, 0x10000199, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7f6d3c | 121 |
| expr_243 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002ec, 8) | — | — |
| stmt_244 | StmtNode | call | 0x7f6d40 | 122 |
| expr_245 | ExprNode | None (ram, 0x32fd50, 8), (register, 0x4000, 8), (unique, 0x100002f4, 8), (uni... | — | — |
| stmt_246 | StmtNode | assignment | 0x7f6d40 | 123 |
| expr_247 | ExprNode | (unique, 0x100002f4, 8) (unique, 0x100001d2, 8), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7f6d50 | 124 |
| expr_249 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7f6d50 | 125 |
| expr_251 | ExprNode | (register, 0x4000, 8) (unique, 0x23700, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7f6d50 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_254 | StmtNode | return | 0x7f6d58 | 127 |
| expr_255 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_256 | StmtNode | return | 0x7f6d58 | 128 |
| expr_257 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_258 | StmtNode | return | 0x7f6d58 | 129 |
| expr_259 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_260 | StmtNode | store | 0x7f6d60 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002cc, 8), (const, 0x1, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x7f6d60 | 131 |
| expr_263 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7f6d60 | 132 |
| expr_265 | ExprNode | (unique, 0x100002cc, 8) (unique, 0xbc00, 8) | — | — |
| stmt_266 | StmtNode | load | 0x7f6d64 | 133 |
| expr_267 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7f6d64 | 134 |
| expr_269 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_270 | StmtNode | load | 0x7f6d68 | 135 |
| expr_271 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7f6d6c | 136 |
| expr_273 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7f6d70 | 137 |
| expr_275 | ExprNode | (unique, 0x100002dc, 8) (unique, 0x100002d4, 8), (const, 0xa, 8) | — | — |
| stmt_276 | StmtNode | store | 0x7f6d70 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_278 | StmtNode | assignment | 0x7f6d70 | 139 |
| expr_279 | ExprNode | (unique, 0x74a00, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7f6d70 | 140 |
| expr_281 | ExprNode | (unique, 0x100002d4, 8) (register, 0x4050, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7f6d70 | 141 |
| expr_283 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002dc, 8) | — | — |
| stmt_284 | StmtNode | load | 0x7f6d74 | 142 |
| expr_285 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7f6d74 | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7f6d78 | 144 |
| expr_289 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7f6d7c | 145 |
| expr_291 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x18, 4) | — | — |
| stmt_292 | StmtNode | store | 0x7f6d80 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7f6d80 | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f6c48 | (unique, 0x23700, 8) = (register, 0x4008, 8) + (const, 0x10, 8) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x10, 8) | exact |
| 1 | 0x7f6c4c | (register, 0x4040, 8) = int_and((unique, 0x23700, 8), (const, 0xfffffffffffffff0, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (const, 0xfffffffffffffff0, 8) | inferred |
| 2 | 0x7f6c50 | (unique, 0x7e500, 8) = int_and((register, 0x4008, 8), (const, 0xf, 8)) | (unique, 0x7e500, 8) | (register, 0x4008, 8), (const, 0xf, 8) | inferred |
| 3 | 0x7f6c50 | (register, 0x108, 1) = int_notequal((unique, 0x7e500, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x7e500, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7f6c54 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 5 | 0x7f6c54 | (unique, 0x3b500, 8) = phi((unique, 0x1000022c, 8), (unique, 0x10000234, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000022c, 8), (unique, 0x10000234, 8) | inferred |
| 6 | 0x7f6c54 | (unique, 0x1000022c, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000022c, 8) | (register, 0x4008, 8) | inferred |
| 7 | 0x7f6c54 | (unique, 0x10000234, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000234, 8) | (register, 0x4040, 8) | inferred |
| 8 | 0x7f6c5c | (unique, 0x1d00, 1) = int_less((unique, 0x3b500, 8), (const, 0x401, 8)) | (unique, 0x1d00, 1) | (unique, 0x3b500, 8), (const, 0x401, 8) | inferred |
| 9 | 0x7f6c5c | if ((unique, 0x1d00, 1)) goto (ram, 0x7f6cec, 1) |  | (ram, 0x7f6cec, 1), (unique, 0x1d00, 1) | inferred |
| 10 | 0x7f6c60 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x7f6c60 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 12 | 0x7f6c64 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7f6c64 | if ((unique, 0x31600, 1)) goto (ram, 0x7f6cec, 1) |  | (ram, 0x7f6cec, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x7f6c68 | (register, 0x4040, 8) = int_right((unique, 0x3b500, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (unique, 0x3b500, 8), (const, 0x4, 8) | inferred |
| 15 | 0x7f6c6c | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 16 | 0x7f6c70 | (unique, 0x2800, 1) = int_sless((register, 0x4040, 4), (const, 0x41, 4)) | (unique, 0x2800, 1) | (register, 0x4040, 4), (const, 0x41, 4) | inferred |
| 17 | 0x7f6c70 | if ((unique, 0x2800, 1)) goto (ram, 0x7f6cec, 1) |  | (ram, 0x7f6cec, 1), (unique, 0x2800, 1) | inferred |
| 18 | 0x7f6c78 | (unique, 0x8800, 8) = int_left((register, 0x4040, 8), (const, 0x20, 4)) | (unique, 0x8800, 8) | (register, 0x4040, 8), (const, 0x20, 4) | inferred |
| 19 | 0x7f6c78 | (unique, 0x24100, 8) = (unique, 0x8800, 8) + (const, 0xffffffff00000000, 8) | (unique, 0x24100, 8) | (unique, 0x8800, 8), (const, 0xffffffff00000000, 8) | exact |
| 20 | 0x7f6c7c | (register, 0x4040, 8) = int_sright((unique, 0x24100, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 21 | 0x7f6c80 | (unique, 0x8c00, 8) = int_sright((unique, 0x24100, 8), (const, 0x1f, 4)) | (unique, 0x8c00, 8) | (unique, 0x24100, 8), (const, 0x1f, 4) | inferred |
| 22 | 0x7f6c80 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (unique, 0x8c00, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (unique, 0x8c00, 8) | exact |
| 23 | 0x7f6c84 | (register, 0x4048, 8) = int_mult((unique, 0x24100, 8), (const, 0x20, 8)) | (register, 0x4048, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 24 | 0x7f6c88 | branch((ram, 0x7f6c98, 1)) |  | (ram, 0x7f6c98, 1) | inferred |
| 25 | 0x7f6c8c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x7f6c8c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 27 | 0x7f6c90 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 28 | 0x7f6c94 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x60, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x60, 8) | exact |
| 29 | 0x7f6c98 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 30 | 0x7f6c98 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 31 | 0x7f6c98 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 32 | 0x7f6c9c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x7f6c9c | (unique, 0x10000089, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 34 | 0x7f6c9c | (unique, 0x100001e3, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x18, 8)) | (unique, 0x100001e3, 8) | (unique, 0x10000089, 8), (const, 0x18, 8) | inferred |
| 35 | 0x7f6c9c | (unique, 0x10000244, 8) = (unique, 0x1000023c, 8) + (register, 0x4048, 8) | (unique, 0x10000244, 8) | (unique, 0x1000023c, 8), (register, 0x4048, 8) | exact |
| 36 | 0x7f6c9c | (unique, 0x1000023c, 8) = cast((unique, 0x100001e3, 8)) | (unique, 0x1000023c, 8) | (unique, 0x100001e3, 8) | inferred |
| 37 | 0x7f6c9c | (unique, 0xc200, 8) = cast((unique, 0x10000244, 8)) | (unique, 0xc200, 8) | (unique, 0x10000244, 8) | inferred |
| 38 | 0x7f6ca0 | (unique, 0x100000a1, 8) = ptrsub((register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0x100000a1, 8) | (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 39 | 0x7f6ca0 | (unique, 0x100001f3, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x0, 8)) | (unique, 0x100001f3, 8) | (unique, 0x100000a1, 8), (const, 0x0, 8) | inferred |
| 40 | 0x7f6ca0 | (unique, 0x1000021c, 8) = ptrsub((unique, 0x100001f3, 8), (const, 0x0, 8)) | (unique, 0x1000021c, 8) | (unique, 0x100001f3, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7f6ca0 | (unique, 0x10000254, 8) = (unique, 0x1000024c, 8) + (register, 0x4048, 8) | (unique, 0x10000254, 8) | (unique, 0x1000024c, 8), (register, 0x4048, 8) | exact |
| 42 | 0x7f6ca0 | (unique, 0x1000024c, 8) = cast((unique, 0x1000021c, 8)) | (unique, 0x1000024c, 8) | (unique, 0x1000021c, 8) | inferred |
| 43 | 0x7f6ca0 | (unique, 0x23700, 8) = cast((unique, 0x10000254, 8)) | (unique, 0x23700, 8) | (unique, 0x10000254, 8) | inferred |
| 44 | 0x7f6ca4 | (register, 0x108, 1) = int_equal((unique, 0x23700, 8), (register, 0x4050, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (register, 0x4050, 8) | inferred |
| 45 | 0x7f6ca8 | if ((register, 0x108, 1)) goto (ram, 0x7f6cd8, 1) |  | (ram, 0x7f6cd8, 1), (register, 0x108, 1) | inferred |
| 46 | 0x7f6cac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x7f6cac | (unique, 0x100000b9, 8) = ptrsub((register, 0x4050, 8), (const, 0x58, 8)) | (unique, 0x100000b9, 8) | (register, 0x4050, 8), (const, 0x58, 8) | inferred |
| 48 | 0x7f6cac | (unique, 0x10000284, 8) = (unique, 0x1000027c, 8) + (register, 0x4048, 8) | (unique, 0x10000284, 8) | (unique, 0x1000027c, 8), (register, 0x4048, 8) | exact |
| 49 | 0x7f6cac | (unique, 0x1000027c, 8) = cast((unique, 0x100000b9, 8)) | (unique, 0x1000027c, 8) | (unique, 0x100000b9, 8) | inferred |
| 50 | 0x7f6cac | (unique, 0xc000, 8) = cast((unique, 0x10000284, 8)) | (unique, 0xc000, 8) | (unique, 0x10000284, 8) | inferred |
| 51 | 0x7f6cb0 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | exact |
| 52 | 0x7f6cb4 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 53 | 0x7f6cb4 | (unique, 0x100000d1, 8) = ptrsub((register, 0x4050, 8), (const, 0x58, 8)) | (unique, 0x100000d1, 8) | (register, 0x4050, 8), (const, 0x58, 8) | inferred |
| 54 | 0x7f6cb4 | (unique, 0x10000294, 8) = (unique, 0x1000028c, 8) + (register, 0x4048, 8) | (unique, 0x10000294, 8) | (unique, 0x1000028c, 8), (register, 0x4048, 8) | exact |
| 55 | 0x7f6cb4 | (unique, 0x1000028c, 8) = cast((unique, 0x100000d1, 8)) | (unique, 0x1000028c, 8) | (unique, 0x100000d1, 8) | inferred |
| 56 | 0x7f6cb4 | (unique, 0xc000, 8) = cast((unique, 0x10000294, 8)) | (unique, 0xc000, 8) | (unique, 0x10000294, 8) | inferred |
| 57 | 0x7f6cb8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000029c, 8) | exact |
| 58 | 0x7f6cb8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x100002a4, 8) | exact |
| 59 | 0x7f6cb8 | (unique, 0xef00, 8) = ptradd((register, 0x4050, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4050, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 60 | 0x7f6cb8 | (unique, 0x48500, 8) = ptradd((register, 0x4050, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x48500, 8) | (register, 0x4050, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 61 | 0x7f6cb8 | (unique, 0x1000029c, 8) = cast((unique, 0xef00, 8)) | (unique, 0x1000029c, 8) | (unique, 0xef00, 8) | inferred |
| 62 | 0x7f6cb8 | (unique, 0x100002a4, 8) = cast((unique, 0x48500, 8)) | (unique, 0x100002a4, 8) | (unique, 0x48500, 8) | inferred |
| 63 | 0x7f6cbc | (unique, 0x100002ac, 8) = (unique, 0x48400, 8) + (const, 0x20, 8) | (unique, 0x100002ac, 8) | (unique, 0x48400, 8), (const, 0x20, 8) | exact |
| 64 | 0x7f6cbc | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 65 | 0x7f6cbc | (unique, 0xc200, 8) = cast((unique, 0x100002ac, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ac, 8) | inferred |
| 66 | 0x7f6cc0 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100002b4, 8) | exact |
| 67 | 0x7f6cc0 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x100002bc, 8) | exact |
| 68 | 0x7f6cc0 | (unique, 0xef00, 8) = ptradd((register, 0x4050, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4050, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 69 | 0x7f6cc0 | (unique, 0x48500, 8) = ptradd((register, 0x4050, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x48500, 8) | (register, 0x4050, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 70 | 0x7f6cc0 | (unique, 0x100002b4, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100002b4, 8) | (unique, 0xef00, 8) | inferred |
| 71 | 0x7f6cc0 | (unique, 0x100002bc, 8) = cast((unique, 0x48500, 8)) | (unique, 0x100002bc, 8) | (unique, 0x48500, 8) | inferred |
| 72 | 0x7f6cc4 | (unique, 0x100002c4, 8) = (unique, 0x48700, 8) + (const, 0x18, 8) | (unique, 0x100002c4, 8) | (unique, 0x48700, 8), (const, 0x18, 8) | exact |
| 73 | 0x7f6cc4 | *((unique, 0xc200, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | exact |
| 74 | 0x7f6cc4 | (unique, 0xc200, 8) = cast((unique, 0x100002c4, 8)) | (unique, 0xc200, 8) | (unique, 0x100002c4, 8) | inferred |
| 75 | 0x7f6cc8 | (unique, 0x31400, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 76 | 0x7f6cc8 | if ((unique, 0x31400, 1)) goto (ram, 0x7f6d5c, 1) |  | (ram, 0x7f6d5c, 1), (unique, 0x31400, 1) | inferred |
| 77 | 0x7f6cd8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 78 | 0x7f6cd8 | (unique, 0x10000109, 8) = ptrsub((register, 0x4050, 8), (const, 0x54, 8)) | (unique, 0x10000109, 8) | (register, 0x4050, 8), (const, 0x54, 8) | inferred |
| 79 | 0x7f6cd8 | (unique, 0x10000264, 8) = (unique, 0x1000025c, 8) + (register, 0x4048, 8) | (unique, 0x10000264, 8) | (unique, 0x1000025c, 8), (register, 0x4048, 8) | exact |
| 80 | 0x7f6cd8 | (unique, 0x1000025c, 8) = cast((unique, 0x10000109, 8)) | (unique, 0x1000025c, 8) | (unique, 0x10000109, 8) | inferred |
| 81 | 0x7f6cd8 | (unique, 0xc000, 8) = cast((unique, 0x10000264, 8)) | (unique, 0xc000, 8) | (unique, 0x10000264, 8) | inferred |
| 82 | 0x7f6cdc | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 83 | 0x7f6ce0 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 84 | 0x7f6ce0 | (unique, 0x10000121, 8) = ptrsub((register, 0x4050, 8), (const, 0x54, 8)) | (unique, 0x10000121, 8) | (register, 0x4050, 8), (const, 0x54, 8) | inferred |
| 85 | 0x7f6ce0 | (unique, 0x10000274, 8) = (unique, 0x1000026c, 8) + (register, 0x4048, 8) | (unique, 0x10000274, 8) | (unique, 0x1000026c, 8), (register, 0x4048, 8) | exact |
| 86 | 0x7f6ce0 | (unique, 0x1000026c, 8) = cast((unique, 0x10000121, 8)) | (unique, 0x1000026c, 8) | (unique, 0x10000121, 8) | inferred |
| 87 | 0x7f6ce0 | (unique, 0xc000, 8) = cast((unique, 0x10000274, 8)) | (unique, 0xc000, 8) | (unique, 0x10000274, 8) | inferred |
| 88 | 0x7f6ce8 | (unique, 0x100001d1, 1) = int_sless((const, 0x3e, 8), (register, 0x4040, 8)) | (unique, 0x100001d1, 1) | (const, 0x3e, 8), (register, 0x4040, 8) | inferred |
| 89 | 0x7f6ce8 | if ((unique, 0x100001d1, 1)) goto (ram, 0x7f6c8c, 1) |  | (ram, 0x7f6c8c, 1), (unique, 0x100001d1, 1) | inferred |
| 90 | 0x7f6cec | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x7f6cec | (unique, 0x10000131, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000131, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 92 | 0x7f6cec | (unique, 0xc200, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000131, 8), (const, 0x18, 8) | inferred |
| 93 | 0x7f6cf0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 94 | 0x7f6cf4 | (unique, 0x100001da, 1) = int_equal((unique, 0x100001d2, 8), (unique, 0x23700, 8)) | (unique, 0x100001da, 1) | (unique, 0x100001d2, 8), (unique, 0x23700, 8) | inferred |
| 95 | 0x7f6cf8 | if ((unique, 0x100001da, 1)) goto (ram, 0x7f6d0c, 1) |  | (ram, 0x7f6d0c, 1), (unique, 0x100001da, 1) | inferred |
| 96 | 0x7f6cf8 | (unique, 0x100001d2, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (unique, 0x100001d2, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 97 | 0x7f6d00 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 98 | 0x7f6d00 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d2, 8), (const, 0x18, 8) | inferred |
| 99 | 0x7f6d0c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000020b, 8) | exact |
| 100 | 0x7f6d0c | (unique, 0x10000151, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (unique, 0x100001d2, 8), (const, 0x0, 8) | inferred |
| 101 | 0x7f6d0c | (unique, 0x1000020b, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x0, 8)) | (unique, 0x1000020b, 8) | (unique, 0x10000151, 8), (const, 0x0, 8) | inferred |
| 102 | 0x7f6d10 | (register, 0x105, 1) = int_lessequal((unique, 0x3b500, 8), (register, 0x4048, 8)) | (register, 0x105, 1) | (unique, 0x3b500, 8), (register, 0x4048, 8) | inferred |
| 103 | 0x7f6d14 | if ((register, 0x105, 1)) goto (ram, 0x7f6d00, 1) |  | (ram, 0x7f6d00, 1), (register, 0x105, 1) | inferred |
| 104 | 0x7f6d1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x7f6d1c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d2, 8), (const, 0x20, 8) | inferred |
| 106 | 0x7f6d20 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 107 | 0x7f6d20 | (register, 0x4098, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x18, 8)) | (register, 0x4098, 8) | (unique, 0x100001d2, 8), (const, 0x18, 8) | inferred |
| 108 | 0x7f6d24 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 109 | 0x7f6d24 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 110 | 0x7f6d28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 111 | 0x7f6d2c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 112 | 0x7f6d2c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d2, 8), (const, 0x20, 8) | inferred |
| 113 | 0x7f6d30 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 114 | 0x7f6d30 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 115 | 0x7f6d34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000213, 8) | exact |
| 116 | 0x7f6d34 | (unique, 0x10000181, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x0, 8)) | (unique, 0x10000181, 8) | (unique, 0x100001d2, 8), (const, 0x0, 8) | inferred |
| 117 | 0x7f6d34 | (unique, 0x10000213, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x0, 8)) | (unique, 0x10000213, 8) | (unique, 0x10000181, 8), (const, 0x0, 8) | inferred |
| 118 | 0x7f6d3c | (unique, 0x10000199, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x18, 8)) | (unique, 0x10000199, 8) | (unique, 0x100001d2, 8), (const, 0x18, 8) | inferred |
| 119 | 0x7f6d3c | (unique, 0x100002ec, 8) = (unique, 0x100002e4, 8) + (register, 0x4040, 8) | (unique, 0x100002ec, 8) | (unique, 0x100002e4, 8), (register, 0x4040, 8) | exact |
| 120 | 0x7f6d3c | (unique, 0x100002e4, 8) = cast((unique, 0x10000199, 8)) | (unique, 0x100002e4, 8) | (unique, 0x10000199, 8) | inferred |
| 121 | 0x7f6d3c | (unique, 0x23700, 8) = cast((unique, 0x100002ec, 8)) | (unique, 0x23700, 8) | (unique, 0x100002ec, 8) | inferred |
| 122 | 0x7f6d40 | (ram, 0x32fd50, 8)((register, 0x4000, 8), (unique, 0x100002f4, 8), (unique, 0x23700, 8), (unique, 0x3b500, 8)) |  | (ram, 0x32fd50, 8), (register, 0x4000, 8), (unique, 0x100002f4, 8),... | inferred |
| 123 | 0x7f6d40 | (unique, 0x100002f4, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x0, 4)) | (unique, 0x100002f4, 8) | (unique, 0x100001d2, 8), (const, 0x0, 4) | inferred |
| 124 | 0x7f6d50 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 125 | 0x7f6d50 | (register, 0x4000, 8) = copy((unique, 0x23700, 8)) | (register, 0x4000, 8) | (unique, 0x23700, 8) | inferred |
| 126 | 0x7f6d50 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 127 | 0x7f6d58 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 128 | 0x7f6d58 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 129 | 0x7f6d58 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 130 | 0x7f6d60 | *((unique, 0x100002cc, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x100002cc, 8), (const, 0x1, 1) | exact |
| 131 | 0x7f6d60 | (unique, 0xbc00, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 132 | 0x7f6d60 | (unique, 0x100002cc, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100002cc, 8) | (unique, 0xbc00, 8) | inferred |
| 133 | 0x7f6d64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 134 | 0x7f6d64 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 135 | 0x7f6d68 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 136 | 0x7f6d6c | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 137 | 0x7f6d70 | (unique, 0x100002dc, 8) = (unique, 0x100002d4, 8) + (const, 0xa, 8) | (unique, 0x100002dc, 8) | (unique, 0x100002d4, 8), (const, 0xa, 8) | exact |
| 138 | 0x7f6d70 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 139 | 0x7f6d70 | (unique, 0x74a00, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 140 | 0x7f6d70 | (unique, 0x100002d4, 8) = cast((register, 0x4050, 8)) | (unique, 0x100002d4, 8) | (register, 0x4050, 8) | inferred |
| 141 | 0x7f6d70 | (unique, 0xbe00, 8) = cast((unique, 0x100002dc, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002dc, 8) | inferred |
| 142 | 0x7f6d74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 143 | 0x7f6d74 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 144 | 0x7f6d78 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 145 | 0x7f6d7c | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x18, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x18, 4) | exact |
| 146 | 0x7f6d80 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 147 | 0x7f6d80 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x7f6c3c\n0x7f6c54"]
    BB1["Block 1\n0x7f6c54\n0x7f6c54"]
    BB2["Block 2\n0x7f6c54\n0x7f6c5c"]
    BB3["Block 3\n0x7f6c60\n0x7f6c64"]
    BB4["Block 4\n0x7f6c68\n0x7f6c70"]
    BB5["Block 5\n0x7f6c74\n0x7f6c88"]
    BB6["Block 6\n0x7f6c98\n0x7f6ca8"]
    BB7["Block 7\n0x7f6cd8\n0x7f6ce8"]
    BB8["Block 8\n0x7f6cac\n0x7f6cc8"]
    BB9["Block 9\n0x7f6d4c\n0x7f6d84"]
    BB10["Block 10\n0x7f6ce8\n0x7f6ce8"]
    BB11["Block 11\n0x7f6c8c\n0x7f6c94"]
    BB12["Block 12\n0x7f6cec\n0x7f6cf8"]
    BB13["Block 13\n0x7f6cf8\n0x7f6cf8"]
    BB14["Block 14\n0x7f6d48\n0x7f6d58"]
    BB15["Block 15\n0x7f6d0c\n0x7f6d14"]
    BB16["Block 16\n0x7f6d18\n0x7f6d58"]
    BB17["Block 17\n0x7f6d00\n0x7f6d08"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB6
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f6c3c | 0x7f6c54 | 0 | 2 |
| 1 | 0x7f6c54 | 0x7f6c54 | 1 | 1 |
| 2 | 0x7f6c54 | 0x7f6c5c | 2 | 2 |
| 3 | 0x7f6c60 | 0x7f6c64 | 1 | 2 |
| 4 | 0x7f6c68 | 0x7f6c70 | 1 | 2 |
| 5 | 0x7f6c74 | 0x7f6c88 | 1 | 1 |
| 6 | 0x7f6c98 | 0x7f6ca8 | 2 | 2 |
| 7 | 0x7f6cd8 | 0x7f6ce8 | 1 | 1 |
| 8 | 0x7f6cac | 0x7f6cc8 | 1 | 2 |
| 9 | 0x7f6d4c | 0x7f6d84 | 1 | 0 |
| 10 | 0x7f6ce8 | 0x7f6ce8 | 2 | 2 |
| 11 | 0x7f6c8c | 0x7f6c94 | 1 | 1 |
| 12 | 0x7f6cec | 0x7f6cf8 | 4 | 1 |
| 13 | 0x7f6cf8 | 0x7f6cf8 | 2 | 2 |
| 14 | 0x7f6d48 | 0x7f6d58 | 1 | 0 |
| 15 | 0x7f6d0c | 0x7f6d14 | 1 | 2 |
| 16 | 0x7f6d18 | 0x7f6d58 | 1 | 0 |
| 17 | 0x7f6d00 | 0x7f6d08 | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x7f6c3c\n0x7f6c5f"]
    BB1["Block 1\n0x7f6c60\n0x7f6c67"]
    BB2["Block 2\n0x7f6c68\n0x7f6c73"]
    BB3["Block 3\n0x7f6c74\n0x7f6c8b"]
    BB4["Block 4\n0x7f6c8c\n0x7f6c97"]
    BB5["Block 5\n0x7f6c98\n0x7f6cab"]
    BB6["Block 6\n0x7f6cac\n0x7f6ccb"]
    BB7["Block 7\n0x7f6ccc\n0x7f6cd3"]
    BB8["Block 8\n0x7f6cd4\n0x7f6cd7"]
    BB9["Block 9\n0x7f6cd8\n0x7f6ceb"]
    BB10["Block 10\n0x7f6cec\n0x7f6cfb"]
    BB11["Block 11\n0x7f6cfc\n0x7f6cff"]
    BB12["Block 12\n0x7f6d00\n0x7f6d0b"]
    BB13["Block 13\n0x7f6d0c\n0x7f6d17"]
    BB14["Block 14\n0x7f6d18\n0x7f6d47"]
    BB15["Block 15\n0x7f6d48\n0x7f6d4b"]
    BB16["Block 16\n0x7f6d4c\n0x7f6d5b"]
    BB17["Block 17\n0x7f6d5c\n0x7f6d87"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB17
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB4
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"CONDITIONAL JUMP"| BB4
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB15
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB12
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB17 -->|"UNCONDITIONAL JUMP"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f6c3c | 0x7f6c5f | 9 |
| 1 | 0x7f6c60 | 0x7f6c67 | 2 |
| 2 | 0x7f6c68 | 0x7f6c73 | 3 |
| 3 | 0x7f6c74 | 0x7f6c8b | 6 |
| 4 | 0x7f6c8c | 0x7f6c97 | 3 |
| 5 | 0x7f6c98 | 0x7f6cab | 5 |
| 6 | 0x7f6cac | 0x7f6ccb | 8 |
| 7 | 0x7f6ccc | 0x7f6cd3 | 2 |
| 8 | 0x7f6cd4 | 0x7f6cd7 | 1 |
| 9 | 0x7f6cd8 | 0x7f6ceb | 5 |
| 10 | 0x7f6cec | 0x7f6cfb | 4 |
| 11 | 0x7f6cfc | 0x7f6cff | 1 |
| 12 | 0x7f6d00 | 0x7f6d0b | 3 |
| 13 | 0x7f6d0c | 0x7f6d17 | 3 |
| 14 | 0x7f6d18 | 0x7f6d47 | 12 |
| 15 | 0x7f6d48 | 0x7f6d4b | 1 |
| 16 | 0x7f6d4c | 0x7f6d5b | 4 |
| 17 | 0x7f6d5c | 0x7f6d87 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 6 | 10 |
| 10 | 11 |
| 2 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMemoryHeap * |
| parameter | size | typedef size_t ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32fd50, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0x100002cc, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    Malloc["Malloc"]
    Init_caller["Init"]
    Init_caller --> Malloc
    Malloc_caller["Malloc"]
    Malloc_caller --> Malloc
    Realloc_caller["Realloc"]
    Realloc_caller --> Malloc
    FillInBlockData_callee["FillInBlockData"]
    Malloc -->|"call"| FillInBlockData_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CMemoryHeap` | `0x7f6b34` |
| `Malloc` | `CMemoryHeap` | `0x325e10` |
| `Realloc` | `CMemoryHeap` | `0x7f6f0c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FillInBlockData` | `CMemoryHeap` | `0x32fd50` | `0x7f6d40` | No | Yes | FillInBlockData |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943fb8` | — | — | DATA | No | Yes |
| `0x325e1c` | CMemoryHeap::Malloc | CMemoryHeap | COMPUTED_CALL | Yes | Yes |
| `0x8873e0` | — | — | INDIRECTION | No | Yes |
| `0x90e508` | — | — | DATA | No | Yes |
| `0x7f6bdc` | CMemoryHeap::Init | CMemoryHeap | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f6f78` | CMemoryHeap::Realloc | CMemoryHeap | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f6fbc` | CMemoryHeap::Realloc | CMemoryHeap | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CMemoryHeap::Malloc | CMemoryHeap | WRITE | Yes | Yes |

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

