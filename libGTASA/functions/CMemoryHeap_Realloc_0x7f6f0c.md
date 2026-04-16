# Function: `Realloc`

> **Qualified Name:** `CMemoryHeap::Realloc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f6f0c` |
| **Signature** | `void * Realloc(CMemoryHeap * this, void * pMem, size_t size)` |
| **Return Type** | `void *` |
| **Namespace** | `CMemoryHeap` |
| **Class** | `CMemoryHeap` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 73 |
| **Body Range** | `0x7f6f0c` .. `0x7f702f` |

## Function Metadata

**Comment:**

MemoryHeap.cpp:394
DWARF DIE: 12d5bda
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void * Realloc(CMemoryHeap * this, void * pMem, size_t size)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f6f0c
 * Qualified namespace: CMemoryHeap
 * Class / struct (namespace): CMemoryHeap
 * Signature: void * Realloc(CMemoryHeap * this, void * pMem, size_t size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Malloc @ 0x7f6c3c | CMemoryHeap
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: Free @ 0x7f6ddc | CMemoryHeap
 * CALLEE: FillInBlockData @ 0x32fd50 | CMemoryHeap
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: void * | void
 * TYPE: long | long
 * TYPE: HeapBlockDesc * | HeapBlockDesc
 * TYPE: ulong | ulong
 * TYPE: CMemoryHeap * | CMemoryHeap
 */

/* MemoryHeap.cpp:394
   DWARF DIE: 12d5bda
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void * Realloc(CMemoryHeap * this, void * pMem, size_t size) */

void * __thiscall CMemoryHeap::Realloc(CMemoryHeap *this,void *pMem,size_t size)

{
  long *plVar1;
  void *pvVar2;
  HeapBlockDesc *pBlock;
  ulong uVar3;
  long lVar4;
  
                    /* Unresolved local var: HeapBlockDesc * pNextDesc@[???]
                       Unresolved local var: void * pNewMem@[???]
                       Unresolved local var: HeapBlockDesc * pDesc@[???] */
  if (pMem == (void *)0x0) {
    pvVar2 = Malloc(this,size);
    return pvVar2;
  }
  pBlock = (HeapBlockDesc *)((long)pMem + -0x18);
  uVar3 = pBlock->blockSize;
  if ((size & 0xf) != 0) {
    size = size + 0x10 & 0xfffffffffffffff0;
  }
  if (uVar3 < size) {
                    /* Begin: inline HeapBlockDesc * GetNextHeapBlock(HeapBlockDesc * pB) */
    if ((&pBlock[1].isAllocated)[uVar3] == '\0') {
      plVar1 = (long *)((long)&pBlock[1].blockSize + uVar3);
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: HeapFreeBlockDesc * pNextFreeDesc@[???]
                       Unresolved local var: HeapBlockDesc * pNextNextDesc@[???]
                       Begin: inline HeapBlockDesc * GetNextHeapBlock(HeapBlockDesc * pB) */
      lVar4 = *plVar1;
      if (size <= uVar3 + lVar4 + 0x18) {
                    /* Begin: inline void RemoveHeapFreeBlock(HeapFreeBlockDesc * this) */
        *(undefined8 *)(*(long *)((long)&pBlock[2].blockSize + uVar3) + 0x20) =
             *(undefined8 *)(&pBlock[2].isAllocated + uVar3);
        lVar4 = (long)plVar1 + lVar4;
        *(undefined8 *)(*(long *)(&pBlock[2].isAllocated + uVar3) + 0x18) =
             *(undefined8 *)((long)&pBlock[2].blockSize + uVar3);
                    /* Begin: inline void RegisterFree(CMemoryHeap * this, HeapFreeBlockDesc *
                       pBlock) */
        this->m_memUsed = (-0x18 - (int)pBlock->blockSize) + this->m_memUsed;
        goto LAB_007f6fdc;
      }
    }
    pvVar2 = Malloc(this,size);
    if (pvVar2 == (void *)0x0) {
      pMem = (void *)0x0;
    }
    else {
      memcpy(pvVar2,pMem,*(size_t *)((long)pMem + -0x18));
      Free(this,pMem);
      pMem = pvVar2;
    }
  }
  else {
                    /* Begin: inline void RegisterFree(CMemoryHeap * this, HeapFreeBlockDesc *
                       pBlock) */
    this->m_memUsed = (-0x18 - (int)uVar3) + this->m_memUsed;
                    /* Begin: inline HeapBlockDesc * GetNextHeapBlock(HeapBlockDesc * pB) */
    lVar4 = (long)&pBlock->blockSize + pBlock->blockSize;
LAB_007f6fdc:
    FillInBlockData(this,pBlock,(HeapBlockDesc *)(lVar4 + 0x18),size);
  }
  return pMem;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f6f24` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x7f6f24` | **CBRANCH** | `` | `(ram, 0x7f6fa8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7f6f2c` | **INT_ADD** | `(unique, 0x10000187, 8)` | `(unique, 0x1000017f, 8), (const, 0xffffffffffffffe8, 8)` | Integer addition |
| 3 | `0x7f6f2c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003f, 8)` | Load value from memory address |
| 4 | `0x7f6f2c` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7f6f2c` | **CAST** | `(unique, 0x1000017f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 6 | `0x7f6f2c` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000187, 8)` | Type cast without changing bit representation |
| 7 | `0x7f6f30` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Integer addition |
| 8 | `0x7f6f34` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (const, 0xfffffffffffffff0, 8)` | Bitwise AND |
| 9 | `0x7f6f38` | **INT_AND** | `(unique, 0x7e500, 8)` | `(register, 0x4010, 8), (const, 0xf, 8)` | Bitwise AND |
| 10 | `0x7f6f38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x7f6f3c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7f6f3c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000167, 8), (unique, 0x1000016f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x7f6f3c` | **COPY** | `(unique, 0x10000167, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 14 | `0x7f6f3c` | **COPY** | `(unique, 0x1000016f, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 15 | `0x7f6f48` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x3b500, 8)` | Unsigned integer less-than (<) |
| 16 | `0x7f6f48` | **CBRANCH** | `` | `(ram, 0x7f6fc0, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 17 | `0x7f6f50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x7f6f50` | **PTRADD** | `(unique, 0x1000007f, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x7f6f50` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(unique, 0x1000007f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7f6f50` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000087, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x7f6f54` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 22 | `0x7f6f54` | **CBRANCH** | `` | `(ram, 0x7f6f70, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 23 | `0x7f6f58` | **PTRADD** | `(unique, 0x10000097, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x7f6f58` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(unique, 0x10000097, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7f6f58` | **INT_ADD** | `(unique, 0x1000019f, 8)` | `(unique, 0x10000197, 8), (register, 0x4048, 8)` | Integer addition |
| 26 | `0x7f6f58` | **CAST** | `(unique, 0x10000197, 8)` | `(unique, 0x1000009f, 8)` | Type cast without changing bit representation |
| 27 | `0x7f6f58` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000019f, 8)` | Type cast without changing bit representation |
| 28 | `0x7f6f5c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 29 | `0x7f6f60` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8)` | Integer addition |
| 30 | `0x7f6f64` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8)` | Integer addition |
| 31 | `0x7f6f68` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x3b500, 8), (unique, 0x23700, 8)` | Unsigned integer less-than-or-equal (<=) |
| 32 | `0x7f6f6c` | **CBRANCH** | `` | `(ram, 0x7f7000, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 33 | `0x7f6f78` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7f6c3c, 8), (register, 0x4000, 8), (unique, 0x3b500, 8)` | Direct function call |
| 34 | `0x7f6f80` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 35 | `0x7f6f80` | **CBRANCH** | `` | `(ram, 0x7f6ff8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x7f6f84` | **INT_ADD** | `(unique, 0x100001ff, 8)` | `(unique, 0x100001f7, 8), (const, 0xffffffffffffffe8, 8)` | Integer addition |
| 37 | `0x7f6f84` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 38 | `0x7f6f84` | **CAST** | `(unique, 0x100001f7, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 39 | `0x7f6f84` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001ff, 8)` | Type cast without changing bit representation |
| 40 | `0x7f6f90` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 41 | `0x7f6f9c` | **CALL** | `` | `(ram, 0x7f6ddc, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 42 | `0x7f6fa4` | **BRANCH** | `` | `(ram, 0x7f6fe4, 1)` | Unconditional jump to target address |
| 43 | `0x7f6fa4` | **COPY** | `(unique, 0x10000177, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 44 | `0x7f6fbc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7f6c3c, 8), (register, 0x4000, 8), (register, 0x4010, 8)` | Direct function call |
| 45 | `0x7f6fbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 46 | `0x7f6fc0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x7f6fc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7f6fc4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0xffffffe8, 4), (register, 0x4048, 4)` | Integer subtraction |
| 49 | `0x7f6fc4` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 50 | `0x7f6fc8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x79a00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 51 | `0x7f6fcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 52 | `0x7f6fcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7f6fd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000bf, 8)` | Load value from memory address |
| 54 | `0x7f6fd0` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7f6fd4` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7f6fd4` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000018f, 8), (register, 0x4040, 8)` | Integer addition |
| 57 | `0x7f6fd4` | **CAST** | `(unique, 0x1000018f, 8)` | `(unique, 0x100000c7, 8)` | Type cast without changing bit representation |
| 58 | `0x7f6fdc` | **MULTIEQUAL** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x7f6fe0` | **CALL** | `` | `(ram, 0x32fd50, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 60 | `0x7f6fe4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 61 | `0x7f6fe4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x10000177, 8), (register, 0x4098, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x7f6ff4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 63 | `0x7f6ff8` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 64 | `0x7f6ffc` | **BRANCH** | `` | `(ram, 0x7f6fe4, 1)` | Unconditional jump to target address |
| 65 | `0x7f7000` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 66 | `0x7f7000` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b7, 8)` | Load value from memory address |
| 67 | `0x7f7000` | **PTRADD** | `(unique, 0x100000d7, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x7f7000` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(unique, 0x100000d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7f7000` | **INT_ADD** | `(unique, 0x100001af, 8)` | `(unique, 0x100001a7, 8), (register, 0x4048, 8)` | Integer addition |
| 70 | `0x7f7000` | **PTRADD** | `(unique, 0x100000f7, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x7f7000` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(unique, 0x100000f7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7f7000` | **PTRADD** | `(unique, 0x48500, 8)` | `(unique, 0x100000ff, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x7f7000` | **CAST** | `(unique, 0x100001a7, 8)` | `(unique, 0x100000df, 8)` | Type cast without changing bit representation |
| 74 | `0x7f7000` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100001af, 8)` | Type cast without changing bit representation |
| 75 | `0x7f7000` | **CAST** | `(unique, 0x100001b7, 8)` | `(unique, 0x48500, 8)` | Type cast without changing bit representation |
| 76 | `0x7f7004` | **INT_ADD** | `(unique, 0x100001bf, 8)` | `(unique, 0x48400, 8), (const, 0x20, 8)` | Integer addition |
| 77 | `0x7f7004` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 78 | `0x7f7004` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001bf, 8)` | Type cast without changing bit representation |
| 79 | `0x7f7008` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 80 | `0x7f7008` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x100001d7, 8)` | Load value from memory address |
| 81 | `0x7f7008` | **PTRADD** | `(unique, 0x1000010f, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x7f7008` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(unique, 0x1000010f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7f7008` | **INT_ADD** | `(unique, 0x100001cf, 8)` | `(unique, 0x100001c7, 8), (register, 0x4048, 8)` | Integer addition |
| 84 | `0x7f7008` | **PTRADD** | `(unique, 0x1000012f, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x7f7008` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(unique, 0x1000012f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7f7008` | **PTRADD** | `(unique, 0x48500, 8)` | `(unique, 0x10000137, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x7f7008` | **CAST** | `(unique, 0x100001c7, 8)` | `(unique, 0x10000117, 8)` | Type cast without changing bit representation |
| 88 | `0x7f7008` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100001cf, 8)` | Type cast without changing bit representation |
| 89 | `0x7f7008` | **CAST** | `(unique, 0x100001d7, 8)` | `(unique, 0x48500, 8)` | Type cast without changing bit representation |
| 90 | `0x7f700c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x100001df, 8), (register, 0x4058, 8)` | Integer addition |
| 91 | `0x7f700c` | **CAST** | `(unique, 0x100001df, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 92 | `0x7f7010` | **INT_ADD** | `(unique, 0x100001ef, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8)` | Integer addition |
| 93 | `0x7f7010` | **CAST** | `(register, 0x4010, 8)` | `(unique, 0x100001ef, 8)` | Type cast without changing bit representation |
| 94 | `0x7f7014` | **INT_ADD** | `(unique, 0x100001e7, 8)` | `(unique, 0x48700, 8), (const, 0x18, 8)` | Integer addition |
| 95 | `0x7f7014` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 96 | `0x7f7014` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001e7, 8)` | Type cast without changing bit representation |
| 97 | `0x7f7018` | **LOAD** | `(unique, 0x1000015f, 8)` | `(const, 0x1b1, 4), (unique, 0x10000147, 8)` | Load value from memory address |
| 98 | `0x7f7018` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7f7018` | **SUBPIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x1000015f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 100 | `0x7f701c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 101 | `0x7f701c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7f7020` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0xffffffe8, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 103 | `0x7f7024` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x79a00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 104 | `0x7f7028` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 105 | `0x7f7028` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7f702c` | **BRANCH** | `` | `(ram, 0x7f6fdc, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_LESS | Unsigned integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| INT_SUB | Integer subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| size | (unique, 0x3b500, 8) | ? | — | 59 | 291 | 232 |
| size | (unique, 0x10000167, 8) | ? | — | 291 | 533 | 242 |
| size | (unique, 0x1000016f, 8) | ? | — | 291 | 534 | 243 |
| size | (register, 0x4010, 8) | ? | — | 32 | 533 | 501 |
| pMem | (unique, 0x10000177, 8) | ? | — | 449 | 535 | 86 |
| pMem | (register, 0x4008, 8) | ? | — | 24 | 551 | 527 |
| pMem | (register, 0x4098, 8) | ? | — | 125 | 449 | 324 |
| pMem | (register, 0x4098, 8) | ? | — | 143 | 449 | 306 |
| lVar4 | (unique, 0x24100, 8) | ? | — | 169 | 463 | 294 |
| lVar4 | (unique, 0x24100, 8) | ? | — | 162 | 463 | 301 |
| lVar4 | (unique, 0x24100, 8) | ? | — | 463 | 514 | 51 |
| lVar4 | (register, 0x4058, 8) | ? | — | 81 | 162 | 81 |
| pBlock | (register, 0x4008, 8) | ? | — | 195 | 537 | 342 |
| uVar3 | (register, 0x4048, 8) | ? | — | 28 | 528 | 500 |
| plVar1 | (unique, 0x23700, 8) | ? | — | 81 | 548 | 467 |
| pvVar2 | (register, 0x4000, 8) | ? | — | 243 | 244 | 1 |
| pvVar2 | (register, 0x4000, 8) | ? | — | 109 | 535 | 426 |
| this | (register, 0x4000, 8) | ? | — | 109 | 531 | 422 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| size | typedef size_t ulong | 4 |
| pMem | void * | 4 |
| this | CMemoryHeap * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pvVar2 | void * | (register, 0x4000, 8) |
| pvVar2 | void * | (register, 0x4000, 8) |
| this | CMemoryHeap * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| size | (unique, 0x3b500, 8) | 0x7f6f3c | INT_LESS@0x7f6f48, INT_LESSEQUAL@0x7f6f68, CALL@0x7f6fe0, CALL@0x7f6f78 |
| pMem | (register, 0x4098, 8) | 0x7f6fe4 | COPY@0x7f6fe4 |
| lVar4 | (unique, 0x24100, 8) | 0x7f6fdc | INT_ADD@0x7f7010 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 73

## Decompiler AST

Nodes: 229 | Edges: 228

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f6f0c | — |
| block_1 | BlockNode | B1 | 0x7f6fa8 | — |
| block_2 | BlockNode | B2 | 0x7f6f28 | — |
| block_3 | BlockNode | B3 | 0x7f6f3c | — |
| block_4 | BlockNode | B4 | 0x7f6f3c | — |
| block_5 | BlockNode | B5 | 0x7f6fc0 | — |
| block_6 | BlockNode | B6 | 0x7f6f4c | — |
| block_7 | BlockNode | B7 | 0x7f6f58 | — |
| block_8 | BlockNode | B8 | 0x7f7000 | — |
| block_9 | BlockNode | B9 | 0x7f6fdc | — |
| block_10 | BlockNode | B10 | 0x7f6f70 | — |
| block_11 | BlockNode | B11 | 0x7f6ff8 | — |
| block_12 | BlockNode | B12 | 0x7f6f84 | — |
| block_13 | BlockNode | B13 | 0x7f6fe4 | — |
| stmt_0 | StmtNode | assignment | 0x7f6f24 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x7f6f24 | 1 |
| expr_3 | ExprNode | None (ram, 0x7f6fa8, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f6f2c | 2 |
| expr_5 | ExprNode | (unique, 0x10000187, 8) (unique, 0x1000017f, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_6 | StmtNode | load | 0x7f6f2c | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000003f, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f6f2c | 4 |
| expr_9 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f6f2c | 5 |
| expr_11 | ExprNode | (unique, 0x1000017f, 8) (register, 0x4008, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f6f2c | 6 |
| expr_13 | ExprNode | (register, 0x4008, 8) (unique, 0x10000187, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f6f30 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f6f34 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (const, 0xfffffffffffffff0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f6f38 | 9 |
| expr_19 | ExprNode | (unique, 0x7e500, 8) (register, 0x4010, 8), (const, 0xf, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f6f38 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x7e500, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x7f6f3c | 11 |
| expr_23 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f6f3c | 12 |
| expr_25 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000167, 8), (unique, 0x1000016f, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f6f3c | 13 |
| expr_27 | ExprNode | (unique, 0x10000167, 8) (register, 0x4010, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f6f3c | 14 |
| expr_29 | ExprNode | (unique, 0x1000016f, 8) (register, 0x4040, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f6f48 | 15 |
| expr_31 | ExprNode | (unique, 0x2000, 1) (register, 0x4048, 8), (unique, 0x3b500, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x7f6f48 | 16 |
| expr_33 | ExprNode | None (ram, 0x7f6fc0, 1), (unique, 0x2000, 1) | — | — |
| stmt_34 | StmtNode | load | 0x7f6f50 | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f6f50 | 18 |
| expr_37 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f6f50 | 19 |
| expr_39 | ExprNode | (unique, 0x10000087, 8) (unique, 0x1000007f, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f6f50 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000087, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_42 | StmtNode | assignment | 0x7f6f54 | 21 |
| expr_43 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x7f6f54 | 22 |
| expr_45 | ExprNode | None (ram, 0x7f6f70, 1), (unique, 0x31300, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x7f6f58 | 23 |
| expr_47 | ExprNode | (unique, 0x10000097, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7f6f58 | 24 |
| expr_49 | ExprNode | (unique, 0x1000009f, 8) (unique, 0x10000097, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7f6f58 | 25 |
| expr_51 | ExprNode | (unique, 0x1000019f, 8) (unique, 0x10000197, 8), (register, 0x4048, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f6f58 | 26 |
| expr_53 | ExprNode | (unique, 0x10000197, 8) (unique, 0x1000009f, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7f6f58 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000019f, 8) | — | — |
| stmt_56 | StmtNode | load | 0x7f6f5c | 28 |
| expr_57 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7f6f60 | 29 |
| expr_59 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (register, 0x4058, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7f6f64 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (unique, 0x24100, 8), (const, 0x18, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7f6f68 | 31 |
| expr_63 | ExprNode | (register, 0x105, 1) (unique, 0x3b500, 8), (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x7f6f6c | 32 |
| expr_65 | ExprNode | None (ram, 0x7f7000, 1), (register, 0x105, 1) | — | — |
| stmt_66 | StmtNode | call | 0x7f6f78 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (ram, 0x7f6c3c, 8), (register, 0x4000, 8), (unique, 0x3... | — | — |
| stmt_68 | StmtNode | assignment | 0x7f6f80 | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x7f6f80 | 35 |
| expr_71 | ExprNode | None (ram, 0x7f6ff8, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x7f6f84 | 36 |
| expr_73 | ExprNode | (unique, 0x100001ff, 8) (unique, 0x100001f7, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_74 | StmtNode | load | 0x7f6f84 | 37 |
| expr_75 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7f6f84 | 38 |
| expr_77 | ExprNode | (unique, 0x100001f7, 8) (register, 0x4008, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7f6f84 | 39 |
| expr_79 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001ff, 8) | — | — |
| stmt_80 | StmtNode | call | 0x7f6f90 | 40 |
| expr_81 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_82 | StmtNode | call | 0x7f6f9c | 41 |
| expr_83 | ExprNode | None (ram, 0x7f6ddc, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x7f6fa4 | 42 |
| expr_85 | ExprNode | None (ram, 0x7f6fe4, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x7f6fa4 | 43 |
| expr_87 | ExprNode | (unique, 0x10000177, 8) (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | call | 0x7f6fbc | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (ram, 0x7f6c3c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_90 | StmtNode | return | 0x7f6fbc | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | load | 0x7f6fc0 | 46 |
| expr_93 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7f6fc0 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7f6fc4 | 48 |
| expr_97 | ExprNode | (unique, 0x79a00, 4) (const, 0xffffffe8, 4), (register, 0x4048, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7f6fc4 | 49 |
| expr_99 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7f6fc8 | 50 |
| expr_101 | ExprNode | (unique, 0x23d00, 4) (unique, 0x79a00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_102 | StmtNode | store | 0x7f6fcc | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7f6fcc | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_106 | StmtNode | load | 0x7f6fd0 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000bf, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7f6fd0 | 54 |
| expr_109 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7f6fd4 | 55 |
| expr_111 | ExprNode | (unique, 0x100000c7, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7f6fd4 | 56 |
| expr_113 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000018f, 8), (register, 0x4040, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7f6fd4 | 57 |
| expr_115 | ExprNode | (unique, 0x1000018f, 8) (unique, 0x100000c7, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7f6fdc | 58 |
| expr_117 | ExprNode | (unique, 0x24100, 8) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_118 | StmtNode | call | 0x7f6fe0 | 59 |
| expr_119 | ExprNode | None (ram, 0x32fd50, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_120 | StmtNode | assignment | 0x7f6fe4 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7f6fe4 | 61 |
| expr_123 | ExprNode | (register, 0x4098, 8) (unique, 0x10000177, 8), (register, 0x4098, 8), (regist... | — | — |
| stmt_124 | StmtNode | return | 0x7f6ff4 | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7f6ff8 | 63 |
| expr_127 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x7f6ffc | 64 |
| expr_129 | ExprNode | None (ram, 0x7f6fe4, 1) | — | — |
| stmt_130 | StmtNode | load | 0x7f7000 | 65 |
| expr_131 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_132 | StmtNode | load | 0x7f7000 | 66 |
| expr_133 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x100001b7, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7f7000 | 67 |
| expr_135 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7f7000 | 68 |
| expr_137 | ExprNode | (unique, 0x100000df, 8) (unique, 0x100000d7, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7f7000 | 69 |
| expr_139 | ExprNode | (unique, 0x100001af, 8) (unique, 0x100001a7, 8), (register, 0x4048, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7f7000 | 70 |
| expr_141 | ExprNode | (unique, 0x100000f7, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7f7000 | 71 |
| expr_143 | ExprNode | (unique, 0x100000ff, 8) (unique, 0x100000f7, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7f7000 | 72 |
| expr_145 | ExprNode | (unique, 0x48500, 8) (unique, 0x100000ff, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_146 | StmtNode | assignment | 0x7f7000 | 73 |
| expr_147 | ExprNode | (unique, 0x100001a7, 8) (unique, 0x100000df, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7f7000 | 74 |
| expr_149 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001af, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7f7000 | 75 |
| expr_151 | ExprNode | (unique, 0x100001b7, 8) (unique, 0x48500, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7f7004 | 76 |
| expr_153 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x48400, 8), (const, 0x20, 8) | — | — |
| stmt_154 | StmtNode | store | 0x7f7004 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7f7004 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001bf, 8) | — | — |
| stmt_158 | StmtNode | load | 0x7f7008 | 79 |
| expr_159 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_160 | StmtNode | load | 0x7f7008 | 80 |
| expr_161 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x100001d7, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7f7008 | 81 |
| expr_163 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7f7008 | 82 |
| expr_165 | ExprNode | (unique, 0x10000117, 8) (unique, 0x1000010f, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7f7008 | 83 |
| expr_167 | ExprNode | (unique, 0x100001cf, 8) (unique, 0x100001c7, 8), (register, 0x4048, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7f7008 | 84 |
| expr_169 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7f7008 | 85 |
| expr_171 | ExprNode | (unique, 0x10000137, 8) (unique, 0x1000012f, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7f7008 | 86 |
| expr_173 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000137, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_174 | StmtNode | assignment | 0x7f7008 | 87 |
| expr_175 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x10000117, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7f7008 | 88 |
| expr_177 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001cf, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7f7008 | 89 |
| expr_179 | ExprNode | (unique, 0x100001d7, 8) (unique, 0x48500, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7f700c | 90 |
| expr_181 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001df, 8), (register, 0x4058, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7f700c | 91 |
| expr_183 | ExprNode | (unique, 0x100001df, 8) (unique, 0x23700, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7f7010 | 92 |
| expr_185 | ExprNode | (unique, 0x100001ef, 8) (unique, 0x24100, 8), (const, 0x18, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7f7010 | 93 |
| expr_187 | ExprNode | (register, 0x4010, 8) (unique, 0x100001ef, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7f7014 | 94 |
| expr_189 | ExprNode | (unique, 0x100001e7, 8) (unique, 0x48700, 8), (const, 0x18, 8) | — | — |
| stmt_190 | StmtNode | store | 0x7f7014 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7f7014 | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e7, 8) | — | — |
| stmt_194 | StmtNode | load | 0x7f7018 | 97 |
| expr_195 | ExprNode | (unique, 0x1000015f, 8) (const, 0x1b1, 4), (unique, 0x10000147, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7f7018 | 98 |
| expr_197 | ExprNode | (unique, 0x10000147, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7f7018 | 99 |
| expr_199 | ExprNode | (unique, 0x48f00, 4) (unique, 0x1000015f, 8), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | load | 0x7f701c | 100 |
| expr_201 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7f701c | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7f7020 | 102 |
| expr_205 | ExprNode | (unique, 0x79a00, 4) (const, 0xffffffe8, 4), (unique, 0x48f00, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7f7024 | 103 |
| expr_207 | ExprNode | (unique, 0x23d00, 4) (unique, 0x79a00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_208 | StmtNode | store | 0x7f7028 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7f7028 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_212 | StmtNode | branch | 0x7f702c | 106 |
| expr_213 | ExprNode | None (ram, 0x7f6fdc, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f6f24 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x7f6f24 | if ((unique, 0x31600, 1)) goto (ram, 0x7f6fa8, 1) |  | (ram, 0x7f6fa8, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x7f6f2c | (unique, 0x10000187, 8) = (unique, 0x1000017f, 8) + (const, 0xffffffffffffffe8, 8) | (unique, 0x10000187, 8) | (unique, 0x1000017f, 8), (const, 0xffffffffffffffe8, 8) | exact |
| 3 | 0x7f6f2c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000003f, 8) | exact |
| 4 | 0x7f6f2c | (unique, 0x1000003f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000003f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7f6f2c | (unique, 0x1000017f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000017f, 8) | (register, 0x4008, 8) | inferred |
| 6 | 0x7f6f2c | (register, 0x4008, 8) = cast((unique, 0x10000187, 8)) | (register, 0x4008, 8) | (unique, 0x10000187, 8) | inferred |
| 7 | 0x7f6f30 | (unique, 0x23700, 8) = (register, 0x4010, 8) + (const, 0x10, 8) | (unique, 0x23700, 8) | (register, 0x4010, 8), (const, 0x10, 8) | exact |
| 8 | 0x7f6f34 | (register, 0x4040, 8) = int_and((unique, 0x23700, 8), (const, 0xfffffffffffffff0, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (const, 0xfffffffffffffff0, 8) | inferred |
| 9 | 0x7f6f38 | (unique, 0x7e500, 8) = int_and((register, 0x4010, 8), (const, 0xf, 8)) | (unique, 0x7e500, 8) | (register, 0x4010, 8), (const, 0xf, 8) | inferred |
| 10 | 0x7f6f38 | (register, 0x108, 1) = int_notequal((unique, 0x7e500, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x7e500, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7f6f3c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 12 | 0x7f6f3c | (unique, 0x3b500, 8) = phi((unique, 0x10000167, 8), (unique, 0x1000016f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000167, 8), (unique, 0x1000016f, 8) | inferred |
| 13 | 0x7f6f3c | (unique, 0x10000167, 8) = copy((register, 0x4010, 8)) | (unique, 0x10000167, 8) | (register, 0x4010, 8) | inferred |
| 14 | 0x7f6f3c | (unique, 0x1000016f, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000016f, 8) | (register, 0x4040, 8) | inferred |
| 15 | 0x7f6f48 | (unique, 0x2000, 1) = int_less((register, 0x4048, 8), (unique, 0x3b500, 8)) | (unique, 0x2000, 1) | (register, 0x4048, 8), (unique, 0x3b500, 8) | inferred |
| 16 | 0x7f6f48 | if ((unique, 0x2000, 1)) goto (ram, 0x7f6fc0, 1) |  | (ram, 0x7f6fc0, 1), (unique, 0x2000, 1) | inferred |
| 17 | 0x7f6f50 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x7f6f50 | (unique, 0x1000007f, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000007f, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 19 | 0x7f6f50 | (unique, 0x10000087, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x8, 8)) | (unique, 0x10000087, 8) | (unique, 0x1000007f, 8), (const, 0x8, 8) | inferred |
| 20 | 0x7f6f50 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000087, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000087, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 21 | 0x7f6f54 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 22 | 0x7f6f54 | if ((unique, 0x31300, 1)) goto (ram, 0x7f6f70, 1) |  | (ram, 0x7f6f70, 1), (unique, 0x31300, 1) | inferred |
| 23 | 0x7f6f58 | (unique, 0x10000097, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000097, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 24 | 0x7f6f58 | (unique, 0x1000009f, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (unique, 0x10000097, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7f6f58 | (unique, 0x1000019f, 8) = (unique, 0x10000197, 8) + (register, 0x4048, 8) | (unique, 0x1000019f, 8) | (unique, 0x10000197, 8), (register, 0x4048, 8) | exact |
| 26 | 0x7f6f58 | (unique, 0x10000197, 8) = cast((unique, 0x1000009f, 8)) | (unique, 0x10000197, 8) | (unique, 0x1000009f, 8) | inferred |
| 27 | 0x7f6f58 | (unique, 0x23700, 8) = cast((unique, 0x1000019f, 8)) | (unique, 0x23700, 8) | (unique, 0x1000019f, 8) | inferred |
| 28 | 0x7f6f5c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 29 | 0x7f6f60 | (unique, 0x24100, 8) = (register, 0x4048, 8) + (register, 0x4058, 8) | (unique, 0x24100, 8) | (register, 0x4048, 8), (register, 0x4058, 8) | exact |
| 30 | 0x7f6f64 | (unique, 0x23700, 8) = (unique, 0x24100, 8) + (const, 0x18, 8) | (unique, 0x23700, 8) | (unique, 0x24100, 8), (const, 0x18, 8) | exact |
| 31 | 0x7f6f68 | (register, 0x105, 1) = int_lessequal((unique, 0x3b500, 8), (unique, 0x23700, 8)) | (register, 0x105, 1) | (unique, 0x3b500, 8), (unique, 0x23700, 8) | inferred |
| 32 | 0x7f6f6c | if ((register, 0x105, 1)) goto (ram, 0x7f7000, 1) |  | (ram, 0x7f7000, 1), (register, 0x105, 1) | inferred |
| 33 | 0x7f6f78 | (register, 0x4000, 8) = (ram, 0x7f6c3c, 8)((register, 0x4000, 8), (unique, 0x3b500, 8)) | (register, 0x4000, 8) | (ram, 0x7f6c3c, 8), (register, 0x4000, 8), (unique, 0x3b500, 8) | inferred |
| 34 | 0x7f6f80 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x7f6f80 | if ((unique, 0x31600, 1)) goto (ram, 0x7f6ff8, 1) |  | (ram, 0x7f6ff8, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x7f6f84 | (unique, 0x100001ff, 8) = (unique, 0x100001f7, 8) + (const, 0xffffffffffffffe8, 8) | (unique, 0x100001ff, 8) | (unique, 0x100001f7, 8), (const, 0xffffffffffffffe8, 8) | exact |
| 37 | 0x7f6f84 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 38 | 0x7f6f84 | (unique, 0x100001f7, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001f7, 8) | (register, 0x4008, 8) | inferred |
| 39 | 0x7f6f84 | (unique, 0xcb00, 8) = cast((unique, 0x100001ff, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001ff, 8) | inferred |
| 40 | 0x7f6f90 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 41 | 0x7f6f9c | (ram, 0x7f6ddc, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x7f6ddc, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 42 | 0x7f6fa4 | branch((ram, 0x7f6fe4, 1)) |  | (ram, 0x7f6fe4, 1) | inferred |
| 43 | 0x7f6fa4 | (unique, 0x10000177, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000177, 8) | (register, 0x4000, 8) | inferred |
| 44 | 0x7f6fbc | (register, 0x4000, 8) = (ram, 0x7f6c3c, 8)((register, 0x4000, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x7f6c3c, 8), (register, 0x4000, 8), (register, 0x4010, 8) | inferred |
| 45 | 0x7f6fbc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 46 | 0x7f6fc0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x7f6fc0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 48 | 0x7f6fc4 | (unique, 0x79a00, 4) = (const, 0xffffffe8, 4) - (register, 0x4048, 4) | (unique, 0x79a00, 4) | (const, 0xffffffe8, 4), (register, 0x4048, 4) | exact |
| 49 | 0x7f6fc4 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 50 | 0x7f6fc8 | (unique, 0x23d00, 4) = (unique, 0x79a00, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x79a00, 4), (unique, 0x48f00, 4) | exact |
| 51 | 0x7f6fcc | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 52 | 0x7f6fcc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 53 | 0x7f6fd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000bf, 8) | exact |
| 54 | 0x7f6fd0 | (unique, 0x100000bf, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 55 | 0x7f6fd4 | (unique, 0x100000c7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 56 | 0x7f6fd4 | (unique, 0x24100, 8) = (unique, 0x1000018f, 8) + (register, 0x4040, 8) | (unique, 0x24100, 8) | (unique, 0x1000018f, 8), (register, 0x4040, 8) | exact |
| 57 | 0x7f6fd4 | (unique, 0x1000018f, 8) = cast((unique, 0x100000c7, 8)) | (unique, 0x1000018f, 8) | (unique, 0x100000c7, 8) | inferred |
| 58 | 0x7f6fdc | (unique, 0x24100, 8) = phi((unique, 0x24100, 8), (unique, 0x24100, 8)) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 59 | 0x7f6fe0 | (ram, 0x32fd50, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (unique, 0x3b500, 8)) |  | (ram, 0x32fd50, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 60 | 0x7f6fe4 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 61 | 0x7f6fe4 | (register, 0x4098, 8) = phi((unique, 0x10000177, 8), (register, 0x4098, 8), (register, 0x4008, 8)) | (register, 0x4098, 8) | (unique, 0x10000177, 8), (register, 0x4098, 8), (register, 0x4008, 8) | inferred |
| 62 | 0x7f6ff4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 63 | 0x7f6ff8 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 64 | 0x7f6ffc | branch((ram, 0x7f6fe4, 1)) |  | (ram, 0x7f6fe4, 1) | inferred |
| 65 | 0x7f7000 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 66 | 0x7f7000 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x100001b7, 8) | exact |
| 67 | 0x7f7000 | (unique, 0x100000d7, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000d7, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 68 | 0x7f7000 | (unique, 0x100000df, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x0, 8)) | (unique, 0x100000df, 8) | (unique, 0x100000d7, 8), (const, 0x0, 8) | inferred |
| 69 | 0x7f7000 | (unique, 0x100001af, 8) = (unique, 0x100001a7, 8) + (register, 0x4048, 8) | (unique, 0x100001af, 8) | (unique, 0x100001a7, 8), (register, 0x4048, 8) | exact |
| 70 | 0x7f7000 | (unique, 0x100000f7, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000f7, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 71 | 0x7f7000 | (unique, 0x100000ff, 8) = ptrsub((unique, 0x100000f7, 8), (const, 0x8, 8)) | (unique, 0x100000ff, 8) | (unique, 0x100000f7, 8), (const, 0x8, 8) | inferred |
| 72 | 0x7f7000 | (unique, 0x48500, 8) = ptradd((unique, 0x100000ff, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x48500, 8) | (unique, 0x100000ff, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 73 | 0x7f7000 | (unique, 0x100001a7, 8) = cast((unique, 0x100000df, 8)) | (unique, 0x100001a7, 8) | (unique, 0x100000df, 8) | inferred |
| 74 | 0x7f7000 | (unique, 0xef00, 8) = cast((unique, 0x100001af, 8)) | (unique, 0xef00, 8) | (unique, 0x100001af, 8) | inferred |
| 75 | 0x7f7000 | (unique, 0x100001b7, 8) = cast((unique, 0x48500, 8)) | (unique, 0x100001b7, 8) | (unique, 0x48500, 8) | inferred |
| 76 | 0x7f7004 | (unique, 0x100001bf, 8) = (unique, 0x48400, 8) + (const, 0x20, 8) | (unique, 0x100001bf, 8) | (unique, 0x48400, 8), (const, 0x20, 8) | exact |
| 77 | 0x7f7004 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 78 | 0x7f7004 | (unique, 0xc200, 8) = cast((unique, 0x100001bf, 8)) | (unique, 0xc200, 8) | (unique, 0x100001bf, 8) | inferred |
| 79 | 0x7f7008 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 80 | 0x7f7008 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x100001d7, 8) | exact |
| 81 | 0x7f7008 | (unique, 0x1000010f, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000010f, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 82 | 0x7f7008 | (unique, 0x10000117, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (unique, 0x1000010f, 8), (const, 0x0, 8) | inferred |
| 83 | 0x7f7008 | (unique, 0x100001cf, 8) = (unique, 0x100001c7, 8) + (register, 0x4048, 8) | (unique, 0x100001cf, 8) | (unique, 0x100001c7, 8), (register, 0x4048, 8) | exact |
| 84 | 0x7f7008 | (unique, 0x1000012f, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000012f, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 85 | 0x7f7008 | (unique, 0x10000137, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x8, 8)) | (unique, 0x10000137, 8) | (unique, 0x1000012f, 8), (const, 0x8, 8) | inferred |
| 86 | 0x7f7008 | (unique, 0x48500, 8) = ptradd((unique, 0x10000137, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x48500, 8) | (unique, 0x10000137, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 87 | 0x7f7008 | (unique, 0x100001c7, 8) = cast((unique, 0x10000117, 8)) | (unique, 0x100001c7, 8) | (unique, 0x10000117, 8) | inferred |
| 88 | 0x7f7008 | (unique, 0xef00, 8) = cast((unique, 0x100001cf, 8)) | (unique, 0xef00, 8) | (unique, 0x100001cf, 8) | inferred |
| 89 | 0x7f7008 | (unique, 0x100001d7, 8) = cast((unique, 0x48500, 8)) | (unique, 0x100001d7, 8) | (unique, 0x48500, 8) | inferred |
| 90 | 0x7f700c | (unique, 0x24100, 8) = (unique, 0x100001df, 8) + (register, 0x4058, 8) | (unique, 0x24100, 8) | (unique, 0x100001df, 8), (register, 0x4058, 8) | exact |
| 91 | 0x7f700c | (unique, 0x100001df, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001df, 8) | (unique, 0x23700, 8) | inferred |
| 92 | 0x7f7010 | (unique, 0x100001ef, 8) = (unique, 0x24100, 8) + (const, 0x18, 8) | (unique, 0x100001ef, 8) | (unique, 0x24100, 8), (const, 0x18, 8) | exact |
| 93 | 0x7f7010 | (register, 0x4010, 8) = cast((unique, 0x100001ef, 8)) | (register, 0x4010, 8) | (unique, 0x100001ef, 8) | inferred |
| 94 | 0x7f7014 | (unique, 0x100001e7, 8) = (unique, 0x48700, 8) + (const, 0x18, 8) | (unique, 0x100001e7, 8) | (unique, 0x48700, 8), (const, 0x18, 8) | exact |
| 95 | 0x7f7014 | *((unique, 0xc200, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | exact |
| 96 | 0x7f7014 | (unique, 0xc200, 8) = cast((unique, 0x100001e7, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e7, 8) | inferred |
| 97 | 0x7f7018 | (unique, 0x1000015f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000015f, 8) | (const, 0x1b1, 4), (unique, 0x10000147, 8) | exact |
| 98 | 0x7f7018 | (unique, 0x10000147, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000147, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 99 | 0x7f7018 | (unique, 0x48f00, 4) = subpiece((unique, 0x1000015f, 8), (const, 0x0, 4)) | (unique, 0x48f00, 4) | (unique, 0x1000015f, 8), (const, 0x0, 4) | inferred |
| 100 | 0x7f701c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 101 | 0x7f701c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 102 | 0x7f7020 | (unique, 0x79a00, 4) = (const, 0xffffffe8, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (const, 0xffffffe8, 4), (unique, 0x48f00, 4) | exact |
| 103 | 0x7f7024 | (unique, 0x23d00, 4) = (unique, 0x79a00, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x79a00, 4), (unique, 0x48f00, 4) | exact |
| 104 | 0x7f7028 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 105 | 0x7f7028 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 106 | 0x7f702c | branch((ram, 0x7f6fdc, 1)) |  | (ram, 0x7f6fdc, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x7f6f0c\n0x7f6f24"]
    BB1["Block 1\n0x7f6fa8\n0x7f6fbc"]
    BB2["Block 2\n0x7f6f28\n0x7f6f3c"]
    BB3["Block 3\n0x7f6f3c\n0x7f6f3c"]
    BB4["Block 4\n0x7f6f3c\n0x7f6f48"]
    BB5["Block 5\n0x7f6fc0\n0x7f6fd8"]
    BB6["Block 6\n0x7f6f4c\n0x7f6f54"]
    BB7["Block 7\n0x7f6f58\n0x7f6f6c"]
    BB8["Block 8\n0x7f7000\n0x7f702c"]
    BB9["Block 9\n0x7f6fdc\n0x7f6fe0"]
    BB10["Block 10\n0x7f6f70\n0x7f6f80"]
    BB11["Block 11\n0x7f6ff8\n0x7f6ffc"]
    BB12["Block 12\n0x7f6f84\n0x7f6fa4"]
    BB13["Block 13\n0x7f6fe4\n0x7f6ff4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f6f0c | 0x7f6f24 | 0 | 2 |
| 1 | 0x7f6fa8 | 0x7f6fbc | 1 | 0 |
| 2 | 0x7f6f28 | 0x7f6f3c | 1 | 2 |
| 3 | 0x7f6f3c | 0x7f6f3c | 1 | 1 |
| 4 | 0x7f6f3c | 0x7f6f48 | 2 | 2 |
| 5 | 0x7f6fc0 | 0x7f6fd8 | 1 | 1 |
| 6 | 0x7f6f4c | 0x7f6f54 | 1 | 2 |
| 7 | 0x7f6f58 | 0x7f6f6c | 1 | 2 |
| 8 | 0x7f7000 | 0x7f702c | 1 | 1 |
| 9 | 0x7f6fdc | 0x7f6fe0 | 2 | 1 |
| 10 | 0x7f6f70 | 0x7f6f80 | 2 | 2 |
| 11 | 0x7f6ff8 | 0x7f6ffc | 1 | 1 |
| 12 | 0x7f6f84 | 0x7f6fa4 | 1 | 1 |
| 13 | 0x7f6fe4 | 0x7f6ff4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x7f6f0c\n0x7f6f27"]
    BB1["Block 1\n0x7f6f28\n0x7f6f4b"]
    BB2["Block 2\n0x7f6f4c\n0x7f6f57"]
    BB3["Block 3\n0x7f6f58\n0x7f6f6f"]
    BB4["Block 4\n0x7f6f70\n0x7f6f83"]
    BB5["Block 5\n0x7f6f84\n0x7f6fa7"]
    BB6["Block 6\n0x7f6fa8\n0x7f6fbf"]
    BB7["Block 7\n0x7f6fc0\n0x7f6fdb"]
    BB8["Block 8\n0x7f6fdc\n0x7f6fe3"]
    BB9["Block 9\n0x7f6fe4\n0x7f6ff7"]
    BB10["Block 10\n0x7f6ff8\n0x7f6fff"]
    BB11["Block 11\n0x7f7000\n0x7f702f"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB10 -->|"UNCONDITIONAL JUMP"| BB9
    BB11 -->|"UNCONDITIONAL JUMP"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f6f0c | 0x7f6f27 | 7 |
| 1 | 0x7f6f28 | 0x7f6f4b | 9 |
| 2 | 0x7f6f4c | 0x7f6f57 | 3 |
| 3 | 0x7f6f58 | 0x7f6f6f | 6 |
| 4 | 0x7f6f70 | 0x7f6f83 | 5 |
| 5 | 0x7f6f84 | 0x7f6fa7 | 9 |
| 6 | 0x7f6fa8 | 0x7f6fbf | 6 |
| 7 | 0x7f6fc0 | 0x7f6fdb | 7 |
| 8 | 0x7f6fdc | 0x7f6fe3 | 2 |
| 9 | 0x7f6fe4 | 0x7f6ff7 | 5 |
| 10 | 0x7f6ff8 | 0x7f6fff | 2 |
| 11 | 0x7f7000 | 0x7f702f | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 4 | 9 |
| 6 | 10 |
| 10 | 11 |
| 10 | 12 |
| 4 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | size | typedef size_t ulong |
| parameter | pMem | void * |
| parameter | this | CMemoryHeap * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f6c3c, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x7f6ddc, 8) |
| call_arg | callee: (ram, 0x7f6c3c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32fd50, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    Realloc["Realloc"]
    Realloc_caller["Realloc"]
    Realloc_caller --> Realloc
    Malloc_callee["Malloc"]
    Realloc -->|"call"| Malloc_callee
    memcpy_callee["memcpy"]
    Realloc -->|"call"| memcpy_callee
    Free_callee["Free"]
    Realloc -->|"call"| Free_callee
    Malloc_callee["Malloc"]
    Realloc -->|"call"| Malloc_callee
    FillInBlockData_callee["FillInBlockData"]
    Realloc -->|"call"| FillInBlockData_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Realloc` | `CMemoryHeap` | `0x31dd30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Malloc` | `CMemoryHeap` | `0x7f6c3c` | `0x7f6f78` | No | No |  |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x7f6f90` | No | Yes | memcpy |
| `Free` | `CMemoryHeap` | `0x7f6ddc` | `0x7f6f9c` | No | No |  |
| `Malloc` | `CMemoryHeap` | `0x7f6c3c` | `0x7f6fbc` | No | No |  |
| `FillInBlockData` | `CMemoryHeap` | `0x32fd50` | `0x7f6fe0` | No | Yes | FillInBlockData |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ff48` | — | — | DATA | No | Yes |
| `0x31dd3c` | CMemoryHeap::Realloc | CMemoryHeap | COMPUTED_CALL | Yes | Yes |
| `0x887410` | — | — | INDIRECTION | No | Yes |
| `0x90e5c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CMemoryHeap::Realloc | CMemoryHeap | WRITE | Yes | Yes |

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

