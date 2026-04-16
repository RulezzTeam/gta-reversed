# Function: `MoveMemory`

> **Qualified Name:** `CMemoryHeap::MoveMemory`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f7498` |
| **Signature** | `void * MoveMemory(CMemoryHeap * this, void * pMem)` |
| **Return Type** | `void *` |
| **Namespace** | `CMemoryHeap` |
| **Class** | `CMemoryHeap` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 82 |
| **Body Range** | `0x7f7498` .. `0x7f75df` |

## Function Metadata

**Comment:**

MemoryHeap.cpp:955
DWARF DIE: 12d6197
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void * MoveMemory(CMemoryHeap * this, void * pMem)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f7498
 * Qualified namespace: CMemoryHeap
 * Class / struct (namespace): CMemoryHeap
 * Signature: void * MoveMemory(CMemoryHeap * this, void * pMem)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FillInBlockData @ 0x32fd50 | CMemoryHeap
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: Free @ 0x7f6ddc | CMemoryHeap
 * TYPE: ulong | ulong
 * TYPE: HeapFreeBlockDesc * * | HeapFreeBlockDesc
 * TYPE: int | int
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: void * | void
 * TYPE: CMemoryHeap * | CMemoryHeap
 */

/* MemoryHeap.cpp:955
   DWARF DIE: 12d6197
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void * MoveMemory(CMemoryHeap * this, void * pMem) */

void * __thiscall CMemoryHeap::MoveMemory(CMemoryHeap *this,void *pMem)

{
  int32 iVar1;
  HeapFreeBlockDesc *pBlock;
  ulong uVar2;
  int iVar3;
  ulong *puVar4;
  ulong uVar5;
  HeapFreeBlockDesc **__dest;
  
                    /* Unresolved local var: HeapFreeBlockDesc * pNewBlock@[???] */
                    /* Begin: inline HeapFreeBlockDesc * WhereShouldMemoryMove(CMemoryHeap * this,
                       void * pMem)
                       Unresolved local var: HeapBlockDesc * pBlock@[???]
                       Unresolved local var: HeapFreeBlockDesc * pNewBlock@[???] */
  puVar4 = (ulong *)((long)pMem + -0x18);
  uVar2 = *puVar4;
  uVar5 = uVar2;
  if (*(char *)((long)puVar4 + uVar2 + 0x20) == '\0') {
    uVar5 = *(long *)((long)puVar4 + uVar2 + 0x18) + (uVar2 & 0xffffffff) + 0x18;
  }
  iVar3 = (int)uVar5;
  if (*(char *)(*(undefined8 **)((long)pMem + -8) + 1) == '\0') {
    iVar3 = (int)**(undefined8 **)((long)pMem + -8) + iVar3 + 0x18;
  }
  __dest = pMem;
  if ((long)iVar3 != uVar2) {
    pBlock = &this->m_startFreeBlock;
    do {
      pBlock = pBlock->m_pNextFreeBlock;
                    /* Begin: inline HeapFreeBlockDesc * FindSmallestFreeBlock(HeapFreeBlockDesc *
                       this, int32 size)
                       Unresolved local var: HeapFreeBlockDesc * pBlock@[???] */
      uVar5 = (pBlock->hb).blockSize;
    } while (uVar5 < (ulong)(long)(int)uVar2);
    if (uVar5 < (long)iVar3 - 0x18U) {
      if (this->m_restrictMemoryMove == false) {
        if (pBlock == (HeapFreeBlockDesc *)0x0) {
          return pMem;
        }
      }
      else {
        if (pBlock == (HeapFreeBlockDesc *)0x0) {
          return pMem;
        }
        if ((float)uVar2 * 1.25 + 24.0 <= (float)uVar5) {
          return pMem;
        }
      }
                    /* Begin: inline char * MoveHeapBlock(CMemoryHeap * this, HeapFreeBlockDesc *
                       pNewBlock, HeapBlockDesc * pOldBlock)
                       Unresolved local var: int32 id@[???] */
      iVar1 = this->m_id;
                    /* Begin: inline void RemoveHeapFreeBlock(HeapFreeBlockDesc * this) */
      this->m_id = (int)*(short *)((long)pMem + -0xe);
      __dest = &pBlock->m_pNextFreeBlock;
      (*__dest)->m_pPrevFreeBlock = pBlock->m_pPrevFreeBlock;
      pBlock->m_pPrevFreeBlock->m_pNextFreeBlock = *__dest;
                    /* Begin: inline HeapBlockDesc * GetNextHeapBlock(HeapBlockDesc * pB) */
      FillInBlockData(this,&pBlock->hb,
                      (HeapBlockDesc *)((long)&pBlock->m_pNextFreeBlock + (pBlock->hb).blockSize),
                      *(size_t *)((long)pMem + -0x18));
      this->m_id = iVar1;
      memcpy(__dest,pMem,*(size_t *)((long)pMem + -0x18));
      memMoved = *(int *)((long)pMem + -0x18) + memMoved;
      Free(this,pMem);
    }
  }
  return __dest;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f74b0` | **INT_ADD** | `(unique, 0x10000128, 8)` | `(unique, 0x10000120, 8), (const, 0xffffffffffffffe8, 8)` | Integer addition |
| 1 | `0x7f74b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 2 | `0x7f74b0` | **CAST** | `(unique, 0x10000120, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 3 | `0x7f74b0` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000128, 8)` | Type cast without changing bit representation |
| 4 | `0x7f74bc` | **INT_ADD** | `(unique, 0x10000138, 8)` | `(unique, 0x10000130, 8), (unique, 0x10000050, 8)` | Integer addition |
| 5 | `0x7f74bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x7f74bc` | **INT_ADD** | `(unique, 0x10000050, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 7 | `0x7f74bc` | **CAST** | `(unique, 0x10000130, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 8 | `0x7f74bc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000138, 8)` | Type cast without changing bit representation |
| 9 | `0x7f74c0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 10 | `0x7f74c0` | **CBRANCH** | `` | `(ram, 0x7f74cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7f74c0` | **COPY** | `(unique, 0x10000108, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 12 | `0x7f74cc` | **INT_ADD** | `(unique, 0x10000148, 8)` | `(unique, 0x10000140, 8), (unique, 0x10000058, 8)` | Integer addition |
| 13 | `0x7f74cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x7f74cc` | **INT_ADD** | `(unique, 0x10000058, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 15 | `0x7f74cc` | **CAST** | `(unique, 0x10000140, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 16 | `0x7f74cc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000148, 8)` | Type cast without changing bit representation |
| 17 | `0x7f74d0` | **INT_AND** | `(unique, 0xab00, 8)` | `(register, 0x4040, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 18 | `0x7f74d0` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8)` | Integer addition |
| 19 | `0x7f74d4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x22800, 8), (const, 0x18, 8)` | Integer addition |
| 20 | `0x7f74d4` | **COPY** | `(unique, 0x10000100, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 21 | `0x7f74d8` | **INT_ADD** | `(unique, 0x10000158, 8)` | `(unique, 0x10000150, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 22 | `0x7f74d8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 23 | `0x7f74d8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000100, 8), (unique, 0x10000108, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x7f74d8` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 25 | `0x7f74d8` | **CAST** | `(unique, 0x10000150, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 26 | `0x7f74d8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000158, 8)` | Type cast without changing bit representation |
| 27 | `0x7f74dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000160, 8)` | Load value from memory address |
| 28 | `0x7f74dc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x7f74dc` | **CAST** | `(unique, 0x10000160, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 30 | `0x7f74e0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 31 | `0x7f74e0` | **CBRANCH** | `` | `(ram, 0x7f74f0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 32 | `0x7f74e4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 33 | `0x7f74e8` | **INT_ADD** | `(unique, 0x10000031, 4)` | `(unique, 0x10000039, 4), (register, 0x4048, 4)` | Integer addition |
| 34 | `0x7f74ec` | **INT_ADD** | `(register, 0x4048, 4)` | `(unique, 0x10000031, 4), (const, 0x18, 4)` | Integer addition |
| 35 | `0x7f74ec` | **SUBPIECE** | `(unique, 0x10000039, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 36 | `0x7f74f0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 37 | `0x7f74f0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x7f74f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 39 | `0x7f74f8` | **CBRANCH** | `` | `(ram, 0x7f75c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x7f74f8` | **COPY** | `(unique, 0x10000110, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 41 | `0x7f74fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7f7500` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 43 | `0x7f7500` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 44 | `0x7f7504` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x7f7504` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x7f7504` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7f7508` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f0, 8)` | Load value from memory address |
| 48 | `0x7f7508` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7f7508` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(unique, 0x10000078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7f750c` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4050, 8), (unique, 0x10000168, 8)` | Unsigned integer less-than (<) |
| 51 | `0x7f750c` | **CAST** | `(unique, 0x10000168, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 52 | `0x7f7510` | **CBRANCH** | `` | `(ram, 0x7f7504, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 53 | `0x7f7514` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Integer subtraction |
| 54 | `0x7f7518` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4050, 8), (register, 0x4048, 8)` | Unsigned integer less-than (<) |
| 55 | `0x7f751c` | **CBRANCH** | `` | `(ram, 0x7f75c4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 56 | `0x7f7520` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 57 | `0x7f7520` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7f7524` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 59 | `0x7f7524` | **CBRANCH** | `` | `(ram, 0x7f75d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 60 | `0x7f7528` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 61 | `0x7f7528` | **CBRANCH** | `` | `(ram, 0x7f75c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 62 | `0x7f752c` | **INT_ZEXT** | `(unique, 0x2b9a00, 9)` | `(register, 0x4040, 8)` | Zero-extend integer to a larger bit-width |
| 63 | `0x7f752c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9a00, 9)` | P-code operation |
| 64 | `0x7f7538` | **INT_ZEXT** | `(unique, 0x2b9a00, 9)` | `(register, 0x4050, 8)` | Zero-extend integer to a larger bit-width |
| 65 | `0x7f7538` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9a00, 9)` | P-code operation |
| 66 | `0x7f753c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3fa00000, 4)` | Floating-point multiplication |
| 67 | `0x7f753c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x41c00000, 4)` | Floating-point addition |
| 68 | `0x7f7544` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 69 | `0x7f7544` | **CBRANCH** | `` | `(ram, 0x7f75c4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 70 | `0x7f7548` | **INT_ADD** | `(unique, 0x10000178, 8)` | `(unique, 0x10000170, 8), (const, 0xfffffffffffffff2, 8)` | Integer addition |
| 71 | `0x7f7548` | **LOAD** | `(unique, 0x4bd00, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 72 | `0x7f7548` | **CAST** | `(unique, 0x10000170, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 73 | `0x7f7548` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000178, 8)` | Type cast without changing bit representation |
| 74 | `0x7f754c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 75 | `0x7f754c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7f7558` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 77 | `0x7f7558` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bd00, 2)` | Sign-extend integer to a larger bit-width |
| 78 | `0x7f7558` | **INDIRECT** | `(ram, 0xe28368, 4)` | `(ram, 0xe28368, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7f7558` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7f755c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 81 | `0x7f755c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7f7560` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 83 | `0x7f7560` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7f7564` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 85 | `0x7f7564` | **INDIRECT** | `(ram, 0xe28368, 4)` | `(ram, 0xe28368, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7f7564` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7f7568` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 88 | `0x7f756c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x7f756c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7f7570` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 91 | `0x7f7570` | **INDIRECT** | `(ram, 0xe28368, 4)` | `(ram, 0xe28368, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7f7570` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7f7574` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f8, 8)` | Load value from memory address |
| 94 | `0x7f7574` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7f7574` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(unique, 0x100000c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7f7578` | **INT_ADD** | `(unique, 0x10000188, 8)` | `(unique, 0x10000180, 8), (const, 0xffffffffffffffe8, 8)` | Integer addition |
| 97 | `0x7f7578` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 98 | `0x7f7578` | **CAST** | `(unique, 0x10000180, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 99 | `0x7f7578` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000188, 8)` | Type cast without changing bit representation |
| 100 | `0x7f7580` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7f7580` | **INT_ADD** | `(unique, 0x10000198, 8)` | `(unique, 0x10000190, 8), (register, 0x4040, 8)` | Integer addition |
| 102 | `0x7f7580` | **CAST** | `(unique, 0x10000190, 8)` | `(unique, 0x100000d8, 8)` | Type cast without changing bit representation |
| 103 | `0x7f7580` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000198, 8)` | Type cast without changing bit representation |
| 104 | `0x7f7584` | **CALL** | `` | `(ram, 0x32fd50, 8), (register, 0x4000, 8), (unique, 0x100001a0, 8), (...` | Direct function call |
| 105 | `0x7f7584` | **INDIRECT** | `(ram, 0xe28368, 4)` | `(ram, 0xe28368, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7f7584` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 107 | `0x7f7588` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 108 | `0x7f7588` | **INDIRECT** | `(ram, 0xe28368, 4)` | `(ram, 0xe28368, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7f7588` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7f758c` | **INT_ADD** | `(unique, 0x100001b0, 8)` | `(unique, 0x100001a8, 8), (const, 0xffffffffffffffe8, 8)` | Integer addition |
| 111 | `0x7f758c` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 112 | `0x7f758c` | **CAST** | `(unique, 0x100001a8, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 113 | `0x7f758c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001b0, 8)` | Type cast without changing bit representation |
| 114 | `0x7f7598` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40a8, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 115 | `0x7f7598` | **INDIRECT** | `(ram, 0xe28368, 4)` | `(ram, 0xe28368, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7f75a0` | **INT_ADD** | `(unique, 0x100001c0, 8)` | `(unique, 0x100001b8, 8), (const, 0xffffffffffffffe8, 8)` | Integer addition |
| 117 | `0x7f75a0` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 118 | `0x7f75a0` | **CAST** | `(unique, 0x100001b8, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 119 | `0x7f75a0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001c0, 8)` | Type cast without changing bit representation |
| 120 | `0x7f75b4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49100, 4), (ram, 0xe28368, 4)` | Integer addition |
| 121 | `0x7f75bc` | **CALL** | `` | `(ram, 0x7f6ddc, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 122 | `0x7f75bc` | **INDIRECT** | `(ram, 0xe28368, 4)` | `(unique, 0x23d00, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7f75c4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 124 | `0x7f75c4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x10000110, 8), (unique, 0x10000110, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x7f75c4` | **MULTIEQUAL** | `(ram, 0xe28368, 4)` | `(ram, 0xe28368, 4), (ram, 0xe28368, 4), (ram, 0xe28368, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x7f75c4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 127 | `0x7f75c4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 128 | `0x7f75c4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 129 | `0x7f75d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 130 | `0x7f75d4` | **COPY** | `(ram, 0xe28368, 4)` | `(ram, 0xe28368, 4)` | Direct copy/assignment of a value |
| 131 | `0x7f75d4` | **COPY** | `(ram, 0xe28368, 4)` | `(ram, 0xe28368, 4)` | Direct copy/assignment of a value |
| 132 | `0x7f75d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 133 | `0x7f75d4` | **COPY** | `(ram, 0xe28368, 4)` | `(ram, 0xe28368, 4)` | Direct copy/assignment of a value |
| 134 | `0x7f75d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 135 | `0x7f75d4` | **COPY** | `(ram, 0xe28368, 4)` | `(ram, 0xe28368, 4)` | Direct copy/assignment of a value |
| 136 | `0x7f75d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 137 | `0x7f75d8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 138 | `0x7f75d8` | **CBRANCH** | `` | `(ram, 0x7f7548, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar5 | (unique, 0x10000100, 8) | ? | — | 434 | 653 | 219 |
| uVar5 | (unique, 0x10000108, 8) | ? | — | 434 | 654 | 220 |
| uVar5 | (register, 0x4048, 8) | ? | — | 434 | 553 | 119 |
| uVar5 | (register, 0x4050, 8) | ? | — | 92 | 138 | 46 |
| __dest | (unique, 0x10000110, 8) | ? | — | 448 | 655 | 207 |
| __dest | (register, 0x4098, 8) | ? | — | 234 | 448 | 214 |
| __dest | (register, 0x40a8, 8) | ? | — | 174 | 626 | 452 |
| pBlock | (unique, 0x23700, 8) | ? | — | 406 | 619 | 213 |
| pBlock | (register, 0x4008, 8) | ? | — | 406 | 620 | 214 |
| pBlock | (register, 0x4008, 8) | ? | — | 90 | 673 | 583 |
| uVar2 | (register, 0x4040, 8) | ? | — | 28 | 654 | 626 |
| iVar3 | (register, 0x4048, 4) | ? | — | 70 | 555 | 485 |
| iVar3 | (register, 0x4048, 4) | ? | — | 59 | 555 | 496 |
| iVar3 | (register, 0x4048, 4) | ? | — | 66 | 555 | 489 |
| puVar4 | (register, 0x4048, 8) | ? | — | 28 | 661 | 633 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 165 | 204 | 39 |
| pMem | (register, 0x4008, 8) | ? | — | 210 | 676 | 466 |
| this | (register, 0x4000, 8) | ? | — | 202 | 635 | 433 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pMem | void * | 1 |
| this | CMemoryHeap * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CMemoryHeap * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar5 | (register, 0x4048, 8) | 0x7f74d8 | SUBPIECE@0x7f74d8 |
| __dest | (register, 0x4098, 8) | 0x7f75c4 | COPY@0x7f75c4 |
| pBlock | (register, 0x4008, 8) | 0x7f7504 | PTRSUB@0x7f7504 |
| iVar3 | (register, 0x4048, 4) | 0x7f74f0 | INT_SEXT@0x7f74f0 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 75

## Decompiler AST

Nodes: 296 | Edges: 295

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f7498 | — |
| block_1 | BlockNode | B1 | 0x7f74cc | — |
| block_2 | BlockNode | B2 | 0x7f74d8 | — |
| block_3 | BlockNode | B3 | 0x7f74e4 | — |
| block_4 | BlockNode | B4 | 0x7f74f0 | — |
| block_5 | BlockNode | B5 | 0x7f74fc | — |
| block_6 | BlockNode | B6 | 0x7f7504 | — |
| block_7 | BlockNode | B7 | 0x7f7514 | — |
| block_8 | BlockNode | B8 | 0x7f7520 | — |
| block_9 | BlockNode | B9 | 0x7f75d8 | — |
| block_10 | BlockNode | B10 | 0x7f75c4 | — |
| block_11 | BlockNode | B11 | 0x7f7528 | — |
| block_12 | BlockNode | B12 | 0x7f75c4 | — |
| block_13 | BlockNode | B13 | 0x7f752c | — |
| block_14 | BlockNode | B14 | 0x7f75c4 | — |
| block_15 | BlockNode | B15 | 0x7f7548 | — |
| block_16 | BlockNode | B16 | 0x7f75c4 | — |
| stmt_0 | StmtNode | assignment | 0x7f74b0 | 0 |
| expr_1 | ExprNode | (unique, 0x10000128, 8) (unique, 0x10000120, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7f74b0 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f74b0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000120, 8) (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f74b0 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (unique, 0x10000128, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f74bc | 4 |
| expr_9 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000130, 8), (unique, 0x10000050, 8) | — | — |
| stmt_10 | StmtNode | load | 0x7f74bc | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f74bc | 6 |
| expr_13 | ExprNode | (unique, 0x10000050, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f74bc | 7 |
| expr_15 | ExprNode | (unique, 0x10000130, 8) (register, 0x4048, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f74bc | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000138, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f74c0 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x7f74c0 | 10 |
| expr_21 | ExprNode | None (ram, 0x7f74cc, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f74c0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000108, 8) (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f74cc | 12 |
| expr_25 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000140, 8), (unique, 0x10000058, 8) | — | — |
| stmt_26 | StmtNode | load | 0x7f74cc | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f74cc | 14 |
| expr_29 | ExprNode | (unique, 0x10000058, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f74cc | 15 |
| expr_31 | ExprNode | (unique, 0x10000140, 8) (register, 0x4048, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f74cc | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000148, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f74d0 | 17 |
| expr_35 | ExprNode | (unique, 0xab00, 8) (register, 0x4040, 8), (const, 0xffffffff, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f74d0 | 18 |
| expr_37 | ExprNode | (unique, 0x22800, 8) (register, 0x4048, 8), (unique, 0xab00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f74d4 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (unique, 0x22800, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f74d4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000100, 8) (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7f74d8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000150, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_44 | StmtNode | load | 0x7f74d8 | 22 |
| expr_45 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7f74d8 | 23 |
| expr_47 | ExprNode | (register, 0x4048, 8) (unique, 0x10000100, 8), (unique, 0x10000108, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7f74d8 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7f74d8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000150, 8) (register, 0x4008, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f74d8 | 26 |
| expr_53 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000158, 8) | — | — |
| stmt_54 | StmtNode | load | 0x7f74dc | 27 |
| expr_55 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000160, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7f74dc | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7f74dc | 29 |
| expr_59 | ExprNode | (unique, 0x10000160, 8) (unique, 0xbc00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7f74e0 | 30 |
| expr_61 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x7f74e0 | 31 |
| expr_63 | ExprNode | None (ram, 0x7f74f0, 1), (unique, 0x31300, 1) | — | — |
| stmt_64 | StmtNode | load | 0x7f74e4 | 32 |
| expr_65 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7f74e8 | 33 |
| expr_67 | ExprNode | (unique, 0x10000031, 4) (unique, 0x10000039, 4), (register, 0x4048, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7f74ec | 34 |
| expr_69 | ExprNode | (register, 0x4048, 4) (unique, 0x10000031, 4), (const, 0x18, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7f74ec | 35 |
| expr_71 | ExprNode | (unique, 0x10000039, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7f74f0 | 36 |
| expr_73 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7f74f0 | 37 |
| expr_75 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7f74f4 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x7f74f8 | 39 |
| expr_79 | ExprNode | None (ram, 0x7f75c4, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x7f74f8 | 40 |
| expr_81 | ExprNode | (unique, 0x10000110, 8) (register, 0x4008, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7f74fc | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7f7500 | 42 |
| expr_85 | ExprNode | (register, 0x4058, 8) (register, 0x4040, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7f7500 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | load | 0x7f7504 | 44 |
| expr_89 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7f7504 | 45 |
| expr_91 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7f7504 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_94 | StmtNode | load | 0x7f7508 | 47 |
| expr_95 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100000f0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7f7508 | 48 |
| expr_97 | ExprNode | (unique, 0x10000078, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7f7508 | 49 |
| expr_99 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x10000078, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7f750c | 50 |
| expr_101 | ExprNode | (register, 0x105, 1) (register, 0x4050, 8), (unique, 0x10000168, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7f750c | 51 |
| expr_103 | ExprNode | (unique, 0x10000168, 8) (register, 0x4058, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x7f7510 | 52 |
| expr_105 | ExprNode | None (ram, 0x7f7504, 1), (register, 0x105, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x7f7514 | 53 |
| expr_107 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7f7518 | 54 |
| expr_109 | ExprNode | (register, 0x105, 1) (register, 0x4050, 8), (register, 0x4048, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x7f751c | 55 |
| expr_111 | ExprNode | None (ram, 0x7f75c4, 1), (register, 0x105, 1) | — | — |
| stmt_112 | StmtNode | load | 0x7f7520 | 56 |
| expr_113 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7f7520 | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7f7524 | 58 |
| expr_117 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | branch | 0x7f7524 | 59 |
| expr_119 | ExprNode | None (ram, 0x7f75d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x7f7528 | 60 |
| expr_121 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x7f7528 | 61 |
| expr_123 | ExprNode | None (ram, 0x7f75c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x7f752c | 62 |
| expr_125 | ExprNode | (unique, 0x2b9a00, 9) (register, 0x4040, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7f752c | 63 |
| expr_127 | ExprNode | (register, 0x5020, 4) (unique, 0x2b9a00, 9) | — | — |
| stmt_128 | StmtNode | assignment | 0x7f7538 | 64 |
| expr_129 | ExprNode | (unique, 0x2b9a00, 9) (register, 0x4050, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7f7538 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (unique, 0x2b9a00, 9) | — | — |
| stmt_132 | StmtNode | assignment | 0x7f753c | 66 |
| expr_133 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3fa00000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7f753c | 67 |
| expr_135 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0x41c00000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7f7544 | 68 |
| expr_137 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x7f7544 | 69 |
| expr_139 | ExprNode | None (ram, 0x7f75c4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x7f7548 | 70 |
| expr_141 | ExprNode | (unique, 0x10000178, 8) (unique, 0x10000170, 8), (const, 0xfffffffffffffff2, 8) | — | — |
| stmt_142 | StmtNode | load | 0x7f7548 | 71 |
| expr_143 | ExprNode | (unique, 0x4bd00, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7f7548 | 72 |
| expr_145 | ExprNode | (unique, 0x10000170, 8) (register, 0x4008, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7f7548 | 73 |
| expr_147 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000178, 8) | — | — |
| stmt_148 | StmtNode | load | 0x7f754c | 74 |
| expr_149 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7f754c | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_152 | StmtNode | store | 0x7f7558 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7f7558 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 4) (unique, 0x4bd00, 2) | — | — |
| stmt_156 | StmtNode | assignment | 0x7f7558 | 78 |
| expr_157 | ExprNode | (ram, 0xe28368, 4) (ram, 0xe28368, 4), (const, 0xaa, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7f7558 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_160 | StmtNode | load | 0x7f755c | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7f755c | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_164 | StmtNode | load | 0x7f7560 | 82 |
| expr_165 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7f7560 | 83 |
| expr_167 | ExprNode | (register, 0x40a8, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_168 | StmtNode | store | 0x7f7564 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7f7564 | 85 |
| expr_171 | ExprNode | (ram, 0xe28368, 4) (ram, 0xe28368, 4), (const, 0xb0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7f7564 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_174 | StmtNode | load | 0x7f7568 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_176 | StmtNode | load | 0x7f756c | 88 |
| expr_177 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7f756c | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_180 | StmtNode | store | 0x7f7570 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7f7570 | 91 |
| expr_183 | ExprNode | (ram, 0xe28368, 4) (ram, 0xe28368, 4), (const, 0xb6, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7f7570 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_186 | StmtNode | load | 0x7f7574 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7f7574 | 94 |
| expr_189 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7f7574 | 95 |
| expr_191 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x100000c0, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7f7578 | 96 |
| expr_193 | ExprNode | (unique, 0x10000188, 8) (unique, 0x10000180, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_194 | StmtNode | load | 0x7f7578 | 97 |
| expr_195 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7f7578 | 98 |
| expr_197 | ExprNode | (unique, 0x10000180, 8) (register, 0x4008, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7f7578 | 99 |
| expr_199 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000188, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7f7580 | 100 |
| expr_201 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7f7580 | 101 |
| expr_203 | ExprNode | (unique, 0x10000198, 8) (unique, 0x10000190, 8), (register, 0x4040, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7f7580 | 102 |
| expr_205 | ExprNode | (unique, 0x10000190, 8) (unique, 0x100000d8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7f7580 | 103 |
| expr_207 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000198, 8) | — | — |
| stmt_208 | StmtNode | call | 0x7f7584 | 104 |
| expr_209 | ExprNode | None (ram, 0x32fd50, 8), (register, 0x4000, 8), (unique, 0x100001a0, 8), (uni... | — | — |
| stmt_210 | StmtNode | assignment | 0x7f7584 | 105 |
| expr_211 | ExprNode | (ram, 0xe28368, 4) (ram, 0xe28368, 4), (const, 0xca, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7f7584 | 106 |
| expr_213 | ExprNode | (unique, 0x100001a0, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | store | 0x7f7588 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7f7588 | 108 |
| expr_217 | ExprNode | (ram, 0xe28368, 4) (ram, 0xe28368, 4), (const, 0xcc, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7f7588 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7f758c | 110 |
| expr_221 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x100001a8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_222 | StmtNode | load | 0x7f758c | 111 |
| expr_223 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7f758c | 112 |
| expr_225 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4008, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7f758c | 113 |
| expr_227 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001b0, 8) | — | — |
| stmt_228 | StmtNode | call | 0x7f7598 | 114 |
| expr_229 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x40a8, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_230 | StmtNode | assignment | 0x7f7598 | 115 |
| expr_231 | ExprNode | (ram, 0xe28368, 4) (ram, 0xe28368, 4), (const, 0xd2, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7f75a0 | 116 |
| expr_233 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x100001b8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_234 | StmtNode | load | 0x7f75a0 | 117 |
| expr_235 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7f75a0 | 118 |
| expr_237 | ExprNode | (unique, 0x100001b8, 8) (register, 0x4008, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7f75a0 | 119 |
| expr_239 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001c0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7f75b4 | 120 |
| expr_241 | ExprNode | (unique, 0x23d00, 4) (unique, 0x49100, 4), (ram, 0xe28368, 4) | — | — |
| stmt_242 | StmtNode | call | 0x7f75bc | 121 |
| expr_243 | ExprNode | None (ram, 0x7f6ddc, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7f75bc | 122 |
| expr_245 | ExprNode | (ram, 0xe28368, 4) (unique, 0x23d00, 4), (const, 0xe8, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7f75c4 | 123 |
| expr_247 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7f75c4 | 124 |
| expr_249 | ExprNode | (register, 0x4098, 8) (unique, 0x10000110, 8), (unique, 0x10000110, 8), (regi... | — | — |
| stmt_250 | StmtNode | assignment | 0x7f75c4 | 125 |
| expr_251 | ExprNode | (ram, 0xe28368, 4) (ram, 0xe28368, 4), (ram, 0xe28368, 4), (ram, 0xe28368, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7f75c4 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 8) (register, 0x4008, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7f75c4 | 127 |
| expr_255 | ExprNode | (register, 0x4000, 8) (register, 0x4008, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7f75c4 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 8) (register, 0x4008, 8) | — | — |
| stmt_258 | StmtNode | return | 0x7f75d4 | 129 |
| expr_259 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7f75d4 | 130 |
| expr_261 | ExprNode | (ram, 0xe28368, 4) (ram, 0xe28368, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7f75d4 | 131 |
| expr_263 | ExprNode | (ram, 0xe28368, 4) (ram, 0xe28368, 4) | — | — |
| stmt_264 | StmtNode | return | 0x7f75d4 | 132 |
| expr_265 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7f75d4 | 133 |
| expr_267 | ExprNode | (ram, 0xe28368, 4) (ram, 0xe28368, 4) | — | — |
| stmt_268 | StmtNode | return | 0x7f75d4 | 134 |
| expr_269 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7f75d4 | 135 |
| expr_271 | ExprNode | (ram, 0xe28368, 4) (ram, 0xe28368, 4) | — | — |
| stmt_272 | StmtNode | return | 0x7f75d4 | 136 |
| expr_273 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7f75d8 | 137 |
| expr_275 | ExprNode | (unique, 0x31400, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | branch | 0x7f75d8 | 138 |
| expr_277 | ExprNode | None (ram, 0x7f7548, 1), (unique, 0x31400, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f74b0 | (unique, 0x10000128, 8) = (unique, 0x10000120, 8) + (const, 0xffffffffffffffe8, 8) | (unique, 0x10000128, 8) | (unique, 0x10000120, 8), (const, 0xffffffffffffffe8, 8) | exact |
| 1 | 0x7f74b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 2 | 0x7f74b0 | (unique, 0x10000120, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000120, 8) | (register, 0x4008, 8) | inferred |
| 3 | 0x7f74b0 | (register, 0x4048, 8) = cast((unique, 0x10000128, 8)) | (register, 0x4048, 8) | (unique, 0x10000128, 8) | inferred |
| 4 | 0x7f74bc | (unique, 0x10000138, 8) = (unique, 0x10000130, 8) + (unique, 0x10000050, 8) | (unique, 0x10000138, 8) | (unique, 0x10000130, 8), (unique, 0x10000050, 8) | exact |
| 5 | 0x7f74bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x7f74bc | (unique, 0x10000050, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x10000050, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 7 | 0x7f74bc | (unique, 0x10000130, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000130, 8) | (register, 0x4048, 8) | inferred |
| 8 | 0x7f74bc | (unique, 0xbc00, 8) = cast((unique, 0x10000138, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000138, 8) | inferred |
| 9 | 0x7f74c0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 10 | 0x7f74c0 | if ((unique, 0x31500, 1)) goto (ram, 0x7f74cc, 1) |  | (ram, 0x7f74cc, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x7f74c0 | (unique, 0x10000108, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000108, 8) | (register, 0x4040, 8) | inferred |
| 12 | 0x7f74cc | (unique, 0x10000148, 8) = (unique, 0x10000140, 8) + (unique, 0x10000058, 8) | (unique, 0x10000148, 8) | (unique, 0x10000140, 8), (unique, 0x10000058, 8) | exact |
| 13 | 0x7f74cc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x7f74cc | (unique, 0x10000058, 8) = (register, 0x4040, 8) + (const, 0x18, 8) | (unique, 0x10000058, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 15 | 0x7f74cc | (unique, 0x10000140, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000140, 8) | (register, 0x4048, 8) | inferred |
| 16 | 0x7f74cc | (unique, 0xc200, 8) = cast((unique, 0x10000148, 8)) | (unique, 0xc200, 8) | (unique, 0x10000148, 8) | inferred |
| 17 | 0x7f74d0 | (unique, 0xab00, 8) = int_and((register, 0x4040, 8), (const, 0xffffffff, 8)) | (unique, 0xab00, 8) | (register, 0x4040, 8), (const, 0xffffffff, 8) | inferred |
| 18 | 0x7f74d0 | (unique, 0x22800, 8) = (register, 0x4048, 8) + (unique, 0xab00, 8) | (unique, 0x22800, 8) | (register, 0x4048, 8), (unique, 0xab00, 8) | exact |
| 19 | 0x7f74d4 | (unique, 0x23700, 8) = (unique, 0x22800, 8) + (const, 0x18, 8) | (unique, 0x23700, 8) | (unique, 0x22800, 8), (const, 0x18, 8) | exact |
| 20 | 0x7f74d4 | (unique, 0x10000100, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000100, 8) | (unique, 0x23700, 8) | inferred |
| 21 | 0x7f74d8 | (unique, 0x10000158, 8) = (unique, 0x10000150, 8) + (const, 0xfffffffffffffff8, 8) | (unique, 0x10000158, 8) | (unique, 0x10000150, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 22 | 0x7f74d8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 23 | 0x7f74d8 | (register, 0x4048, 8) = phi((unique, 0x10000100, 8), (unique, 0x10000108, 8)) | (register, 0x4048, 8) | (unique, 0x10000100, 8), (unique, 0x10000108, 8) | inferred |
| 24 | 0x7f74d8 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 25 | 0x7f74d8 | (unique, 0x10000150, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000150, 8) | (register, 0x4008, 8) | inferred |
| 26 | 0x7f74d8 | (unique, 0xcb00, 8) = cast((unique, 0x10000158, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000158, 8) | inferred |
| 27 | 0x7f74dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000160, 8) | exact |
| 28 | 0x7f74dc | (unique, 0xbc00, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 29 | 0x7f74dc | (unique, 0x10000160, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000160, 8) | (unique, 0xbc00, 8) | inferred |
| 30 | 0x7f74e0 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 31 | 0x7f74e0 | if ((unique, 0x31300, 1)) goto (ram, 0x7f74f0, 1) |  | (ram, 0x7f74f0, 1), (unique, 0x31300, 1) | inferred |
| 32 | 0x7f74e4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 33 | 0x7f74e8 | (unique, 0x10000031, 4) = (unique, 0x10000039, 4) + (register, 0x4048, 4) | (unique, 0x10000031, 4) | (unique, 0x10000039, 4), (register, 0x4048, 4) | exact |
| 34 | 0x7f74ec | (register, 0x4048, 4) = (unique, 0x10000031, 4) + (const, 0x18, 4) | (register, 0x4048, 4) | (unique, 0x10000031, 4), (const, 0x18, 4) | exact |
| 35 | 0x7f74ec | (unique, 0x10000039, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (unique, 0x10000039, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 36 | 0x7f74f0 | (register, 0x4048, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x4048, 4) | inferred |
| 37 | 0x7f74f0 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 38 | 0x7f74f4 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 39 | 0x7f74f8 | if ((register, 0x108, 1)) goto (ram, 0x7f75c4, 1) |  | (ram, 0x7f75c4, 1), (register, 0x108, 1) | inferred |
| 40 | 0x7f74f8 | (unique, 0x10000110, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000110, 8) | (register, 0x4008, 8) | inferred |
| 41 | 0x7f74fc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 42 | 0x7f7500 | (register, 0x4058, 8) = int_sext((register, 0x4040, 4)) | (register, 0x4058, 8) | (register, 0x4040, 4) | inferred |
| 43 | 0x7f7500 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 44 | 0x7f7504 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x7f7504 | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 46 | 0x7f7504 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 47 | 0x7f7508 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100000f0, 8) | exact |
| 48 | 0x7f7508 | (unique, 0x10000078, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 49 | 0x7f7508 | (unique, 0x100000f0, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (unique, 0x10000078, 8), (const, 0x0, 8) | inferred |
| 50 | 0x7f750c | (register, 0x105, 1) = int_less((register, 0x4050, 8), (unique, 0x10000168, 8)) | (register, 0x105, 1) | (register, 0x4050, 8), (unique, 0x10000168, 8) | inferred |
| 51 | 0x7f750c | (unique, 0x10000168, 8) = cast((register, 0x4058, 8)) | (unique, 0x10000168, 8) | (register, 0x4058, 8) | inferred |
| 52 | 0x7f7510 | if ((register, 0x105, 1)) goto (ram, 0x7f7504, 1) |  | (ram, 0x7f7504, 1), (register, 0x105, 1) | inferred |
| 53 | 0x7f7514 | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x18, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x18, 8) | exact |
| 54 | 0x7f7518 | (register, 0x105, 1) = int_less((register, 0x4050, 8), (register, 0x4048, 8)) | (register, 0x105, 1) | (register, 0x4050, 8), (register, 0x4048, 8) | inferred |
| 55 | 0x7f751c | if ((register, 0x105, 1)) goto (ram, 0x7f75c4, 1) |  | (ram, 0x7f75c4, 1), (register, 0x105, 1) | inferred |
| 56 | 0x7f7520 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 57 | 0x7f7520 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 58 | 0x7f7524 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 59 | 0x7f7524 | if ((unique, 0x31500, 1)) goto (ram, 0x7f75d8, 1) |  | (ram, 0x7f75d8, 1), (unique, 0x31500, 1) | inferred |
| 60 | 0x7f7528 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 61 | 0x7f7528 | if ((unique, 0x31600, 1)) goto (ram, 0x7f75c4, 1) |  | (ram, 0x7f75c4, 1), (unique, 0x31600, 1) | inferred |
| 62 | 0x7f752c | (unique, 0x2b9a00, 9) = int_zext((register, 0x4040, 8)) | (unique, 0x2b9a00, 9) | (register, 0x4040, 8) | inferred |
| 63 | 0x7f752c | (register, 0x5020, 4) = int2float((unique, 0x2b9a00, 9)) | (register, 0x5020, 4) | (unique, 0x2b9a00, 9) | inferred |
| 64 | 0x7f7538 | (unique, 0x2b9a00, 9) = int_zext((register, 0x4050, 8)) | (unique, 0x2b9a00, 9) | (register, 0x4050, 8) | inferred |
| 65 | 0x7f7538 | (register, 0x5000, 4) = int2float((unique, 0x2b9a00, 9)) | (register, 0x5000, 4) | (unique, 0x2b9a00, 9) | inferred |
| 66 | 0x7f753c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3fa00000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3fa00000, 4) | inferred |
| 67 | 0x7f753c | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0x41c00000, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0x41c00000, 4) | inferred |
| 68 | 0x7f7544 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 69 | 0x7f7544 | if ((unique, 0x2b00, 1)) goto (ram, 0x7f75c4, 1) |  | (ram, 0x7f75c4, 1), (unique, 0x2b00, 1) | inferred |
| 70 | 0x7f7548 | (unique, 0x10000178, 8) = (unique, 0x10000170, 8) + (const, 0xfffffffffffffff2, 8) | (unique, 0x10000178, 8) | (unique, 0x10000170, 8), (const, 0xfffffffffffffff2, 8) | exact |
| 71 | 0x7f7548 | (unique, 0x4bd00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bd00, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 72 | 0x7f7548 | (unique, 0x10000170, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000170, 8) | (register, 0x4008, 8) | inferred |
| 73 | 0x7f7548 | (unique, 0xcb00, 8) = cast((unique, 0x10000178, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000178, 8) | inferred |
| 74 | 0x7f754c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 75 | 0x7f754c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 76 | 0x7f7558 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 77 | 0x7f7558 | (register, 0x4040, 4) = int_sext((unique, 0x4bd00, 2)) | (register, 0x4040, 4) | (unique, 0x4bd00, 2) | inferred |
| 78 | 0x7f7558 | (ram, 0xe28368, 4) = indirect((ram, 0xe28368, 4), (const, 0xaa, 4)) | (ram, 0xe28368, 4) | (ram, 0xe28368, 4), (const, 0xaa, 4) | inferred |
| 79 | 0x7f7558 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 80 | 0x7f755c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 81 | 0x7f755c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 82 | 0x7f7560 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 83 | 0x7f7560 | (register, 0x40a8, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (register, 0x40a8, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 84 | 0x7f7564 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 85 | 0x7f7564 | (ram, 0xe28368, 4) = indirect((ram, 0xe28368, 4), (const, 0xb0, 4)) | (ram, 0xe28368, 4) | (ram, 0xe28368, 4), (const, 0xb0, 4) | inferred |
| 86 | 0x7f7564 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 87 | 0x7f7568 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 88 | 0x7f756c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x7f756c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 90 | 0x7f7570 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 91 | 0x7f7570 | (ram, 0xe28368, 4) = indirect((ram, 0xe28368, 4), (const, 0xb6, 4)) | (ram, 0xe28368, 4) | (ram, 0xe28368, 4), (const, 0xb6, 4) | inferred |
| 92 | 0x7f7570 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 93 | 0x7f7574 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f8, 8) | exact |
| 94 | 0x7f7574 | (unique, 0x100000c0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 95 | 0x7f7574 | (unique, 0x100000f8, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (unique, 0x100000c0, 8), (const, 0x0, 8) | inferred |
| 96 | 0x7f7578 | (unique, 0x10000188, 8) = (unique, 0x10000180, 8) + (const, 0xffffffffffffffe8, 8) | (unique, 0x10000188, 8) | (unique, 0x10000180, 8), (const, 0xffffffffffffffe8, 8) | exact |
| 97 | 0x7f7578 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 98 | 0x7f7578 | (unique, 0x10000180, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000180, 8) | (register, 0x4008, 8) | inferred |
| 99 | 0x7f7578 | (unique, 0xcb00, 8) = cast((unique, 0x10000188, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000188, 8) | inferred |
| 100 | 0x7f7580 | (unique, 0x100000d8, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x100000d8, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 101 | 0x7f7580 | (unique, 0x10000198, 8) = (unique, 0x10000190, 8) + (register, 0x4040, 8) | (unique, 0x10000198, 8) | (unique, 0x10000190, 8), (register, 0x4040, 8) | exact |
| 102 | 0x7f7580 | (unique, 0x10000190, 8) = cast((unique, 0x100000d8, 8)) | (unique, 0x10000190, 8) | (unique, 0x100000d8, 8) | inferred |
| 103 | 0x7f7580 | (unique, 0x23700, 8) = cast((unique, 0x10000198, 8)) | (unique, 0x23700, 8) | (unique, 0x10000198, 8) | inferred |
| 104 | 0x7f7584 | (ram, 0x32fd50, 8)((register, 0x4000, 8), (unique, 0x100001a0, 8), (unique, 0x23700, 8), (register, 0x4018, 8)) |  | (ram, 0x32fd50, 8), (register, 0x4000, 8), (unique, 0x100001a0, 8),... | inferred |
| 105 | 0x7f7584 | (ram, 0xe28368, 4) = indirect((ram, 0xe28368, 4), (const, 0xca, 4)) | (ram, 0xe28368, 4) | (ram, 0xe28368, 4), (const, 0xca, 4) | inferred |
| 106 | 0x7f7584 | (unique, 0x100001a0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x100001a0, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 107 | 0x7f7588 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 108 | 0x7f7588 | (ram, 0xe28368, 4) = indirect((ram, 0xe28368, 4), (const, 0xcc, 4)) | (ram, 0xe28368, 4) | (ram, 0xe28368, 4), (const, 0xcc, 4) | inferred |
| 109 | 0x7f7588 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 110 | 0x7f758c | (unique, 0x100001b0, 8) = (unique, 0x100001a8, 8) + (const, 0xffffffffffffffe8, 8) | (unique, 0x100001b0, 8) | (unique, 0x100001a8, 8), (const, 0xffffffffffffffe8, 8) | exact |
| 111 | 0x7f758c | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 112 | 0x7f758c | (unique, 0x100001a8, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001a8, 8) | (register, 0x4008, 8) | inferred |
| 113 | 0x7f758c | (unique, 0xcb00, 8) = cast((unique, 0x100001b0, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001b0, 8) | inferred |
| 114 | 0x7f7598 | (ram, 0x31bd80, 8)((register, 0x40a8, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x40a8, 8), (register, 0x4008, 8), (... | inferred |
| 115 | 0x7f7598 | (ram, 0xe28368, 4) = indirect((ram, 0xe28368, 4), (const, 0xd2, 4)) | (ram, 0xe28368, 4) | (ram, 0xe28368, 4), (const, 0xd2, 4) | inferred |
| 116 | 0x7f75a0 | (unique, 0x100001c0, 8) = (unique, 0x100001b8, 8) + (const, 0xffffffffffffffe8, 8) | (unique, 0x100001c0, 8) | (unique, 0x100001b8, 8), (const, 0xffffffffffffffe8, 8) | exact |
| 117 | 0x7f75a0 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 118 | 0x7f75a0 | (unique, 0x100001b8, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001b8, 8) | (register, 0x4008, 8) | inferred |
| 119 | 0x7f75a0 | (unique, 0xcb00, 8) = cast((unique, 0x100001c0, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001c0, 8) | inferred |
| 120 | 0x7f75b4 | (unique, 0x23d00, 4) = (unique, 0x49100, 4) + (ram, 0xe28368, 4) | (unique, 0x23d00, 4) | (unique, 0x49100, 4), (ram, 0xe28368, 4) | exact |
| 121 | 0x7f75bc | (ram, 0x7f6ddc, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x7f6ddc, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 122 | 0x7f75bc | (ram, 0xe28368, 4) = indirect((unique, 0x23d00, 4), (const, 0xe8, 4)) | (ram, 0xe28368, 4) | (unique, 0x23d00, 4), (const, 0xe8, 4) | inferred |
| 123 | 0x7f75c4 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 124 | 0x7f75c4 | (register, 0x4098, 8) = phi((unique, 0x10000110, 8), (unique, 0x10000110, 8), (register, 0x40a8, 8)) | (register, 0x4098, 8) | (unique, 0x10000110, 8), (unique, 0x10000110, 8), (register, 0x40a8... | inferred |
| 125 | 0x7f75c4 | (ram, 0xe28368, 4) = phi((ram, 0xe28368, 4), (ram, 0xe28368, 4), (ram, 0xe28368, 4)) | (ram, 0xe28368, 4) | (ram, 0xe28368, 4), (ram, 0xe28368, 4), (ram, 0xe28368, 4) | inferred |
| 126 | 0x7f75c4 | (register, 0x4000, 8) = copy((register, 0x4008, 8)) | (register, 0x4000, 8) | (register, 0x4008, 8) | inferred |
| 127 | 0x7f75c4 | (register, 0x4000, 8) = copy((register, 0x4008, 8)) | (register, 0x4000, 8) | (register, 0x4008, 8) | inferred |
| 128 | 0x7f75c4 | (register, 0x4000, 8) = copy((register, 0x4008, 8)) | (register, 0x4000, 8) | (register, 0x4008, 8) | inferred |
| 129 | 0x7f75d4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 130 | 0x7f75d4 | (ram, 0xe28368, 4) = copy((ram, 0xe28368, 4)) | (ram, 0xe28368, 4) | (ram, 0xe28368, 4) | inferred |
| 131 | 0x7f75d4 | (ram, 0xe28368, 4) = copy((ram, 0xe28368, 4)) | (ram, 0xe28368, 4) | (ram, 0xe28368, 4) | inferred |
| 132 | 0x7f75d4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 133 | 0x7f75d4 | (ram, 0xe28368, 4) = copy((ram, 0xe28368, 4)) | (ram, 0xe28368, 4) | (ram, 0xe28368, 4) | inferred |
| 134 | 0x7f75d4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 135 | 0x7f75d4 | (ram, 0xe28368, 4) = copy((ram, 0xe28368, 4)) | (ram, 0xe28368, 4) | (ram, 0xe28368, 4) | inferred |
| 136 | 0x7f75d4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 137 | 0x7f75d8 | (unique, 0x31400, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 138 | 0x7f75d8 | if ((unique, 0x31400, 1)) goto (ram, 0x7f7548, 1) |  | (ram, 0x7f7548, 1), (unique, 0x31400, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x7f7498\n0x7f74c0"]
    BB1["Block 1\n0x7f74cc\n0x7f74d4"]
    BB2["Block 2\n0x7f74d8\n0x7f74e0"]
    BB3["Block 3\n0x7f74e4\n0x7f74ec"]
    BB4["Block 4\n0x7f74f0\n0x7f74f8"]
    BB5["Block 5\n0x7f74fc\n0x7f7500"]
    BB6["Block 6\n0x7f7504\n0x7f7510"]
    BB7["Block 7\n0x7f7514\n0x7f751c"]
    BB8["Block 8\n0x7f7520\n0x7f7524"]
    BB9["Block 9\n0x7f75d8\n0x7f75d8"]
    BB10["Block 10\n0x7f75c4\n0x7f75d4"]
    BB11["Block 11\n0x7f7528\n0x7f7528"]
    BB12["Block 12\n0x7f75c4\n0x7f75d4"]
    BB13["Block 13\n0x7f752c\n0x7f7544"]
    BB14["Block 14\n0x7f75c4\n0x7f75d4"]
    BB15["Block 15\n0x7f7548\n0x7f75c0"]
    BB16["Block 16\n0x7f75c4\n0x7f75d4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB16
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB16
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB16
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB16
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f7498 | 0x7f74c0 | 0 | 2 |
| 1 | 0x7f74cc | 0x7f74d4 | 1 | 1 |
| 2 | 0x7f74d8 | 0x7f74e0 | 2 | 2 |
| 3 | 0x7f74e4 | 0x7f74ec | 1 | 1 |
| 4 | 0x7f74f0 | 0x7f74f8 | 2 | 2 |
| 5 | 0x7f74fc | 0x7f7500 | 1 | 1 |
| 6 | 0x7f7504 | 0x7f7510 | 2 | 2 |
| 7 | 0x7f7514 | 0x7f751c | 1 | 2 |
| 8 | 0x7f7520 | 0x7f7524 | 1 | 2 |
| 9 | 0x7f75d8 | 0x7f75d8 | 1 | 2 |
| 10 | 0x7f75c4 | 0x7f75d4 | 1 | 0 |
| 11 | 0x7f7528 | 0x7f7528 | 1 | 2 |
| 12 | 0x7f75c4 | 0x7f75d4 | 1 | 0 |
| 13 | 0x7f752c | 0x7f7544 | 1 | 2 |
| 14 | 0x7f75c4 | 0x7f75d4 | 1 | 0 |
| 15 | 0x7f7548 | 0x7f75c0 | 2 | 1 |
| 16 | 0x7f75c4 | 0x7f75d4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x7f7498\n0x7f74c3"]
    BB1["Block 1\n0x7f74c4\n0x7f74cb"]
    BB2["Block 2\n0x7f74cc\n0x7f74d7"]
    BB3["Block 3\n0x7f74d8\n0x7f74e3"]
    BB4["Block 4\n0x7f74e4\n0x7f74ef"]
    BB5["Block 5\n0x7f74f0\n0x7f74fb"]
    BB6["Block 6\n0x7f74fc\n0x7f7503"]
    BB7["Block 7\n0x7f7504\n0x7f7513"]
    BB8["Block 8\n0x7f7514\n0x7f751f"]
    BB9["Block 9\n0x7f7520\n0x7f7527"]
    BB10["Block 10\n0x7f7528\n0x7f752b"]
    BB11["Block 11\n0x7f752c\n0x7f7547"]
    BB12["Block 12\n0x7f7548\n0x7f75c3"]
    BB13["Block 13\n0x7f75c4\n0x7f75d7"]
    BB14["Block 14\n0x7f75d8\n0x7f75db"]
    BB15["Block 15\n0x7f75dc\n0x7f75df"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB14 -->|"CONDITIONAL JUMP"| BB12
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f7498 | 0x7f74c3 | 11 |
| 1 | 0x7f74c4 | 0x7f74cb | 2 |
| 2 | 0x7f74cc | 0x7f74d7 | 3 |
| 3 | 0x7f74d8 | 0x7f74e3 | 3 |
| 4 | 0x7f74e4 | 0x7f74ef | 3 |
| 5 | 0x7f74f0 | 0x7f74fb | 3 |
| 6 | 0x7f74fc | 0x7f7503 | 2 |
| 7 | 0x7f7504 | 0x7f7513 | 4 |
| 8 | 0x7f7514 | 0x7f751f | 3 |
| 9 | 0x7f7520 | 0x7f7527 | 2 |
| 10 | 0x7f7528 | 0x7f752b | 1 |
| 11 | 0x7f752c | 0x7f7547 | 7 |
| 12 | 0x7f7548 | 0x7f75c3 | 31 |
| 13 | 0x7f75c4 | 0x7f75d7 | 5 |
| 14 | 0x7f75d8 | 0x7f75db | 1 |
| 15 | 0x7f75dc | 0x7f75df | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 11 |
| 11 | 13 |
| 8 | 15 |
| 4 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pMem | void * |
| parameter | this | CMemoryHeap * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32fd50, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x7f6ddc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MoveMemory["MoveMemory"]
    FillInBlockData_callee["FillInBlockData"]
    MoveMemory -->|"call"| FillInBlockData_callee
    memcpy_callee["memcpy"]
    MoveMemory -->|"call"| memcpy_callee
    Free_callee["Free"]
    MoveMemory -->|"call"| Free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FillInBlockData` | `CMemoryHeap` | `0x32fd50` | `0x7f7584` | No | Yes | FillInBlockData |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x7f7598` | No | Yes | memcpy |
| `Free` | `CMemoryHeap` | `0x7f6ddc` | `0x7f75bc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887458` | — | — | INDIRECTION | No | Yes |
| `0x90e6d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CMemoryHeap::MoveMemory | CMemoryHeap | WRITE | Yes | Yes |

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

