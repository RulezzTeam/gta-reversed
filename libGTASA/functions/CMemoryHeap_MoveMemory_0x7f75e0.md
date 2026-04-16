# Function: `MoveMemory`

> **Qualified Name:** `CMemoryHeap::MoveMemory`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f75e0` |
| **Signature** | `void * MoveMemory(CMemoryHeap * this, void * pMem, void * * ppMemAlign, int32 align)` |
| **Return Type** | `void *` |
| **Namespace** | `CMemoryHeap` |
| **Class** | `CMemoryHeap` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 104 |
| **Body Range** | `0x7f75e0` .. `0x7f777f` |

## Function Metadata

**Comment:**

MemoryHeap.cpp:970
DWARF DIE: 12d62b9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void * MoveMemory(CMemoryHeap * this, void * pMem, void * * ppMemAlign, int32 align)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f75e0
 * Qualified namespace: CMemoryHeap
 * Class / struct (namespace): CMemoryHeap
 * Signature: void * MoveMemory(CMemoryHeap * this, void * pMem, void * * ppMemAlign, int32 align)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FillInBlockData @ 0x32fd50 | CMemoryHeap
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: Free @ 0x7f6ddc | CMemoryHeap
 * TYPE: CMemoryHeap * | CMemoryHeap
 * TYPE: HeapFreeBlockDesc * | HeapFreeBlockDesc
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: void * | void
 * TYPE: ulong | ulong
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: int | int
 */

/* MemoryHeap.cpp:970
   DWARF DIE: 12d62b9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void * MoveMemory(CMemoryHeap * this, void * pMem, void * * ppMemAlign,
   int32 align) */

void * __thiscall
CMemoryHeap::MoveMemory(CMemoryHeap *this,void *pMem,void **ppMemAlign,int32 align)

{
  int32 iVar1;
  HeapFreeBlockDesc *pBlock;
  size_t __n;
  void *pvVar2;
  ulong uVar3;
  int iVar4;
  ulong *puVar5;
  ulong uVar6;
  HeapFreeBlockDesc **__dest;
  
                    /* Unresolved local var: void * pMemAlign@[???]
                       Unresolved local var: HeapFreeBlockDesc * pNewBlock@[???] */
                    /* Begin: inline HeapFreeBlockDesc * WhereShouldMemoryMove(CMemoryHeap * this,
                       void * pMem)
                       Unresolved local var: HeapBlockDesc * pBlock@[???]
                       Unresolved local var: HeapFreeBlockDesc * pNewBlock@[???] */
  pvVar2 = *ppMemAlign;
  puVar5 = (ulong *)((long)pMem + -0x18);
  uVar3 = *puVar5;
  uVar6 = uVar3;
  if (*(char *)((long)puVar5 + uVar3 + 0x20) == '\0') {
    uVar6 = *(long *)((long)puVar5 + uVar3 + 0x18) + (uVar3 & 0xffffffff) + 0x18;
  }
  iVar4 = (int)uVar6;
  if (*(char *)(*(undefined8 **)((long)pMem + -8) + 1) == '\0') {
    iVar4 = (int)**(undefined8 **)((long)pMem + -8) + iVar4 + 0x18;
  }
  __dest = pMem;
  if ((long)iVar4 != uVar3) {
    pBlock = &this->m_startFreeBlock;
    do {
      pBlock = pBlock->m_pNextFreeBlock;
                    /* Begin: inline HeapFreeBlockDesc * FindSmallestFreeBlock(HeapFreeBlockDesc *
                       this, int32 size)
                       Unresolved local var: HeapFreeBlockDesc * pBlock@[???] */
      uVar6 = (pBlock->hb).blockSize;
    } while (uVar6 < (ulong)(long)(int)uVar3);
    if (uVar6 < (long)iVar4 - 0x18U) {
      if (this->m_restrictMemoryMove == false) {
        if (pBlock == (HeapFreeBlockDesc *)0x0) {
          return pMem;
        }
      }
      else {
        if (pBlock == (HeapFreeBlockDesc *)0x0) {
          return pMem;
        }
        if ((float)uVar3 * 1.25 + 24.0 <= (float)uVar6) {
          return pMem;
        }
      }
                    /* Begin: lexical_block_1
                       Unresolved local var: HeapBlockDesc * pBlock@[???]
                       Unresolved local var: int32 id@[???]
                       Unresolved local var: int32 alignedSize@[???]
                       Unresolved local var: uint8 * pNewMem@[???]
                       Unresolved local var: int32 unalignedSize@[???]
                       Unresolved local var: int32 offset@[???] */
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
      memcpy(__dest,pMem,(long)((int)pvVar2 - (int)pMem));
      __n = (size_t)(((int)pMem - (int)pvVar2) + (int)uVar3 & -align);
      pvVar2 = (void *)((long)__dest + (*(long *)((long)pMem + -0x18) - __n) & -(long)align);
      memcpy(pvVar2,*ppMemAlign,__n);
      *ppMemAlign = pvVar2;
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
| 0 | `0x7f7604` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 1 | `0x7f7608` | **INT_ADD** | `(unique, 0x1000014a, 8)` | `(unique, 0x10000142, 8), (const, 0xffffffffffffffe8, 8)` | Integer addition |
| 2 | `0x7f7608` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 3 | `0x7f7608` | **CAST** | `(unique, 0x10000142, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 4 | `0x7f7608` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x1000014a, 8)` | Type cast without changing bit representation |
| 5 | `0x7f7618` | **INT_ADD** | `(unique, 0x1000015a, 8)` | `(unique, 0x10000152, 8), (unique, 0x10000072, 8)` | Integer addition |
| 6 | `0x7f7618` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x7f7618` | **INT_ADD** | `(unique, 0x10000072, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Integer addition |
| 8 | `0x7f7618` | **CAST** | `(unique, 0x10000152, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 9 | `0x7f7618` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000015a, 8)` | Type cast without changing bit representation |
| 10 | `0x7f7620` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 11 | `0x7f7620` | **CBRANCH** | `` | `(ram, 0x7f7630, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7f7620` | **COPY** | `(unique, 0x1000012a, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 13 | `0x7f7624` | **INT_ADD** | `(unique, 0x1000016a, 8)` | `(unique, 0x10000162, 8), (unique, 0x1000007a, 8)` | Integer addition |
| 14 | `0x7f7624` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x7f7624` | **INT_ADD** | `(unique, 0x1000007a, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Integer addition |
| 16 | `0x7f7624` | **CAST** | `(unique, 0x10000162, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 17 | `0x7f7624` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000016a, 8)` | Type cast without changing bit representation |
| 18 | `0x7f7628` | **INT_AND** | `(unique, 0xab00, 8)` | `(register, 0x4048, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 19 | `0x7f7628` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x4050, 8), (unique, 0xab00, 8)` | Integer addition |
| 20 | `0x7f762c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x22800, 8), (const, 0x18, 8)` | Integer addition |
| 21 | `0x7f7630` | **INT_ADD** | `(unique, 0x1000017a, 8)` | `(unique, 0x10000172, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 22 | `0x7f7630` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 23 | `0x7f7630` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1000012a, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x7f7630` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 25 | `0x7f7630` | **CAST** | `(unique, 0x10000172, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 26 | `0x7f7630` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000017a, 8)` | Type cast without changing bit representation |
| 27 | `0x7f7634` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000182, 8)` | Load value from memory address |
| 28 | `0x7f7634` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x7f7634` | **CAST** | `(unique, 0x10000182, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 30 | `0x7f7638` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 31 | `0x7f7638` | **CBRANCH** | `` | `(ram, 0x7f7648, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 32 | `0x7f763c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 33 | `0x7f7640` | **INT_ADD** | `(unique, 0x10000052, 4)` | `(unique, 0x1000005a, 4), (register, 0x4050, 4)` | Integer addition |
| 34 | `0x7f7644` | **INT_ADD** | `(register, 0x4050, 4)` | `(unique, 0x10000052, 4), (const, 0x18, 4)` | Integer addition |
| 35 | `0x7f7644` | **SUBPIECE** | `(unique, 0x1000005a, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 36 | `0x7f7648` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 37 | `0x7f7648` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x7f764c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 39 | `0x7f7650` | **CBRANCH** | `` | `(ram, 0x7f775c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x7f7650` | **COPY** | `(unique, 0x10000132, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 41 | `0x7f7654` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7f7658` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 43 | `0x7f7658` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 44 | `0x7f765c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x7f765c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x7f765c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7f7660` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x1000011a, 8)` | Load value from memory address |
| 48 | `0x7f7660` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7f7660` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(unique, 0x1000009a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7f7664` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4058, 8), (unique, 0x1000018a, 8)` | Unsigned integer less-than (<) |
| 51 | `0x7f7664` | **CAST** | `(unique, 0x1000018a, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 52 | `0x7f7668` | **CBRANCH** | `` | `(ram, 0x7f765c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 53 | `0x7f766c` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x18, 8)` | Integer subtraction |
| 54 | `0x7f7670` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4058, 8), (register, 0x4050, 8)` | Unsigned integer less-than (<) |
| 55 | `0x7f7674` | **CBRANCH** | `` | `(ram, 0x7f775c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 56 | `0x7f7678` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 57 | `0x7f7678` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7f767c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 59 | `0x7f767c` | **CBRANCH** | `` | `(ram, 0x7f7778, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 60 | `0x7f7680` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 61 | `0x7f7680` | **CBRANCH** | `` | `(ram, 0x7f775c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 62 | `0x7f7684` | **INT_ZEXT** | `(unique, 0x2b9a00, 9)` | `(register, 0x4048, 8)` | Zero-extend integer to a larger bit-width |
| 63 | `0x7f7684` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9a00, 9)` | P-code operation |
| 64 | `0x7f7690` | **INT_ZEXT** | `(unique, 0x2b9a00, 9)` | `(register, 0x4058, 8)` | Zero-extend integer to a larger bit-width |
| 65 | `0x7f7690` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9a00, 9)` | P-code operation |
| 66 | `0x7f7694` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3fa00000, 4)` | Floating-point multiplication |
| 67 | `0x7f7694` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x41c00000, 4)` | Floating-point addition |
| 68 | `0x7f769c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 69 | `0x7f769c` | **CBRANCH** | `` | `(ram, 0x7f775c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 70 | `0x7f76a0` | **INT_ADD** | `(unique, 0x1000019a, 8)` | `(unique, 0x10000192, 8), (const, 0xfffffffffffffff2, 8)` | Integer addition |
| 71 | `0x7f76a0` | **LOAD** | `(unique, 0x4bd00, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 72 | `0x7f76a0` | **CAST** | `(unique, 0x10000192, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 73 | `0x7f76a0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000019a, 8)` | Type cast without changing bit representation |
| 74 | `0x7f76a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 75 | `0x7f76a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7f76ac` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4098, 4), (register, 0x4040, 4)` | Integer subtraction |
| 77 | `0x7f76ac` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 78 | `0x7f76ac` | **SUBPIECE** | `(register, 0x4098, 4)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 79 | `0x7f76b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4)` | Store value to memory address |
| 80 | `0x7f76b0` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bd00, 2)` | Sign-extend integer to a larger bit-width |
| 81 | `0x7f76b0` | **INDIRECT** | `(ram, 0xe28368, 4)` | `(ram, 0xe28368, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7f76b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7f76b4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 84 | `0x7f76b4` | **PTRSUB** | `(register, 0x40b8, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7f76b8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 86 | `0x7f76b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7f76bc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (register, 0x4098, 4)` | Integer subtraction |
| 88 | `0x7f76c0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x79a00, 4), (register, 0x4048, 4)` | Integer addition |
| 89 | `0x7f76c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8)` | Store value to memory address |
| 90 | `0x7f76c8` | **INDIRECT** | `(ram, 0xe28368, 4)` | `(ram, 0xe28368, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7f76c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7f76cc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 93 | `0x7f76d0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x7f76d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7f76d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8)` | Store value to memory address |
| 96 | `0x7f76d4` | **INDIRECT** | `(ram, 0xe28368, 4)` | `(ram, 0xe28368, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7f76d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7f76d8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000122, 8)` | Load value from memory address |
| 99 | `0x7f76d8` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7f76d8` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(unique, 0x100000e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7f76dc` | **INT_ADD** | `(unique, 0x100001aa, 8)` | `(unique, 0x100001a2, 8), (const, 0xffffffffffffffe8, 8)` | Integer addition |
| 102 | `0x7f76dc` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 103 | `0x7f76dc` | **CAST** | `(unique, 0x100001a2, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 104 | `0x7f76dc` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001aa, 8)` | Type cast without changing bit representation |
| 105 | `0x7f76e0` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4018, 4)` | Two's complement negation (unary minus) |
| 106 | `0x7f76e4` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x23d00, 4), (unique, 0x56900, 4)` | Bitwise AND |
| 107 | `0x7f76ec` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7f76ec` | **INT_ADD** | `(unique, 0x100001ba, 8)` | `(unique, 0x100001b2, 8), (register, 0x4058, 8)` | Integer addition |
| 109 | `0x7f76ec` | **CAST** | `(unique, 0x100001b2, 8)` | `(unique, 0x100000fa, 8)` | Type cast without changing bit representation |
| 110 | `0x7f76ec` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100001ba, 8)` | Type cast without changing bit representation |
| 111 | `0x7f76f0` | **CALL** | `` | `(ram, 0x32fd50, 8), (register, 0x4000, 8), (unique, 0x100001c2, 8), (...` | Direct function call |
| 112 | `0x7f76f0` | **INDIRECT** | `(ram, 0xe28368, 4)` | `(ram, 0xe28368, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7f76f0` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 114 | `0x7f76f4` | **INT_SEXT** | `(register, 0x4010, 8)` | `(unique, 0x79a00, 4)` | Sign-extend integer to a larger bit-width |
| 115 | `0x7f7700` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 116 | `0x7f7700` | **INDIRECT** | `(ram, 0xe28368, 4)` | `(ram, 0xe28368, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7f7700` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7f7704` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40b8, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 119 | `0x7f7704` | **INDIRECT** | `(ram, 0xe28368, 4)` | `(ram, 0xe28368, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7f7708` | **INT_ADD** | `(unique, 0x100001d2, 8)` | `(unique, 0x100001ca, 8), (const, 0xffffffffffffffe8, 8)` | Integer addition |
| 121 | `0x7f7708` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 122 | `0x7f7708` | **CAST** | `(unique, 0x100001ca, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 123 | `0x7f7708` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001d2, 8)` | Type cast without changing bit representation |
| 124 | `0x7f7710` | **INT_SEXT** | `(register, 0x4010, 8)` | `(unique, 0x24900, 4)` | Sign-extend integer to a larger bit-width |
| 125 | `0x7f7714` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 126 | `0x7f771c` | **INT_ADD** | `(register, 0x4048, 8)` | `(unique, 0x100001da, 8), (unique, 0x10000112, 8)` | Integer addition |
| 127 | `0x7f771c` | **INT_SUB** | `(unique, 0x10000112, 8)` | `(register, 0x4048, 8), (register, 0x4010, 8)` | Integer subtraction |
| 128 | `0x7f771c` | **CAST** | `(unique, 0x100001da, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 129 | `0x7f7720` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4018, 4)` | Sign-extend integer to a larger bit-width |
| 130 | `0x7f7720` | **INT_2COMP** | `(unique, 0x1000004a, 8)` | `(unique, 0xb700, 8)` | Two's complement negation (unary minus) |
| 131 | `0x7f7724` | **INT_AND** | `(unique, 0x100001e2, 8)` | `(register, 0x4048, 8), (unique, 0x1000004a, 8)` | Bitwise AND |
| 132 | `0x7f7724` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x100001e2, 8)` | Type cast without changing bit representation |
| 133 | `0x7f772c` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40b0, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 134 | `0x7f772c` | **INDIRECT** | `(ram, 0xe28368, 4)` | `(ram, 0xe28368, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7f7730` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x40b0, 8)` | Store value to memory address |
| 136 | `0x7f7730` | **INDIRECT** | `(ram, 0xe28368, 4)` | `(ram, 0xe28368, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7f773c` | **INT_ADD** | `(unique, 0x100001f2, 8)` | `(unique, 0x100001ea, 8), (const, 0xffffffffffffffe8, 8)` | Integer addition |
| 138 | `0x7f773c` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 139 | `0x7f773c` | **CAST** | `(unique, 0x100001ea, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 140 | `0x7f773c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001f2, 8)` | Type cast without changing bit representation |
| 141 | `0x7f774c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49100, 4), (ram, 0xe28368, 4)` | Integer addition |
| 142 | `0x7f7754` | **CALL** | `` | `(ram, 0x7f6ddc, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 143 | `0x7f7754` | **INDIRECT** | `(ram, 0xe28368, 4)` | `(unique, 0x23d00, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7f775c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 145 | `0x7f775c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x10000132, 8), (unique, 0x10000132, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x7f775c` | **MULTIEQUAL** | `(ram, 0xe28368, 4)` | `(ram, 0xe28368, 4), (ram, 0xe28368, 4), (ram, 0xe28368, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x7f775c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 148 | `0x7f775c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 149 | `0x7f775c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 150 | `0x7f7774` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 151 | `0x7f7774` | **COPY** | `(ram, 0xe28368, 4)` | `(ram, 0xe28368, 4)` | Direct copy/assignment of a value |
| 152 | `0x7f7774` | **COPY** | `(ram, 0xe28368, 4)` | `(ram, 0xe28368, 4)` | Direct copy/assignment of a value |
| 153 | `0x7f7774` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 154 | `0x7f7774` | **COPY** | `(ram, 0xe28368, 4)` | `(ram, 0xe28368, 4)` | Direct copy/assignment of a value |
| 155 | `0x7f7774` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 156 | `0x7f7774` | **COPY** | `(ram, 0xe28368, 4)` | `(ram, 0xe28368, 4)` | Direct copy/assignment of a value |
| 157 | `0x7f7774` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 158 | `0x7f7778` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 159 | `0x7f7778` | **CBRANCH** | `` | `(ram, 0x7f76a0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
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
| INT_2COMP | Two's complement negation (unary minus) |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 251 | 807 | 556 |
| pBlock | (unique, 0x23700, 8) | ? | — | 489 | 791 | 302 |
| pBlock | (register, 0x4008, 8) | ? | — | 489 | 792 | 303 |
| pBlock | (register, 0x4008, 8) | ? | — | 124 | 845 | 721 |
| __n | (register, 0x4010, 8) | ? | — | 262 | 808 | 546 |
| pvVar2 | (register, 0x4040, 8) | ? | — | 41 | 502 | 461 |
| pvVar2 | (register, 0x40b0, 8) | ? | — | 280 | 849 | 569 |
| uVar3 | (register, 0x4048, 8) | ? | — | 43 | 826 | 783 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 199 | 256 | 57 |
| ppMemAlign | (register, 0x4010, 8) | ? | — | 41 | 282 | 241 |
| pMem | (register, 0x4008, 8) | ? | — | 258 | 850 | 592 |
| align | (register, 0x4018, 4) | ? | — | 232 | 273 | 41 |
| iVar4 | (register, 0x4050, 4) | ? | — | 104 | 689 | 585 |
| iVar4 | (register, 0x4050, 4) | ? | — | 93 | 689 | 596 |
| iVar4 | (register, 0x4050, 4) | ? | — | 100 | 689 | 589 |
| puVar5 | (register, 0x4050, 8) | ? | — | 43 | 833 | 790 |
| uVar6 | (unique, 0x23700, 8) | ? | — | 74 | 534 | 460 |
| uVar6 | (unique, 0x1000012a, 8) | ? | — | 534 | 826 | 292 |
| uVar6 | (register, 0x4050, 8) | ? | — | 534 | 687 | 153 |
| uVar6 | (register, 0x4058, 8) | ? | — | 126 | 172 | 46 |
| __dest | (unique, 0x10000132, 8) | ? | — | 554 | 827 | 273 |
| __dest | (register, 0x4098, 8) | ? | — | 306 | 554 | 248 |
| __dest | (register, 0x40b8, 8) | ? | — | 207 | 848 | 641 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMemoryHeap * | 1 |
| ppMemAlign | void * * | 1 |
| pMem | void * | 1 |
| align | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CMemoryHeap * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pBlock | (register, 0x4008, 8) | 0x7f765c | PTRSUB@0x7f765c |
| iVar4 | (register, 0x4050, 4) | 0x7f7648 | INT_SEXT@0x7f7648 |
| uVar6 | (register, 0x4050, 8) | 0x7f7630 | SUBPIECE@0x7f7630 |
| __dest | (register, 0x4098, 8) | 0x7f775c | COPY@0x7f775c |

### SSA Def-Use Graph

Nodes: 23 | Edges: 90

## Decompiler AST

Nodes: 338 | Edges: 337

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f75e0 | — |
| block_1 | BlockNode | B1 | 0x7f7624 | — |
| block_2 | BlockNode | B2 | 0x7f7630 | — |
| block_3 | BlockNode | B3 | 0x7f763c | — |
| block_4 | BlockNode | B4 | 0x7f7648 | — |
| block_5 | BlockNode | B5 | 0x7f7654 | — |
| block_6 | BlockNode | B6 | 0x7f765c | — |
| block_7 | BlockNode | B7 | 0x7f766c | — |
| block_8 | BlockNode | B8 | 0x7f7678 | — |
| block_9 | BlockNode | B9 | 0x7f7778 | — |
| block_10 | BlockNode | B10 | 0x7f775c | — |
| block_11 | BlockNode | B11 | 0x7f7680 | — |
| block_12 | BlockNode | B12 | 0x7f775c | — |
| block_13 | BlockNode | B13 | 0x7f7684 | — |
| block_14 | BlockNode | B14 | 0x7f775c | — |
| block_15 | BlockNode | B15 | 0x7f76a0 | — |
| block_16 | BlockNode | B16 | 0x7f775c | — |
| stmt_0 | StmtNode | load | 0x7f7604 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f7608 | 1 |
| expr_3 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x10000142, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7f7608 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f7608 | 3 |
| expr_7 | ExprNode | (unique, 0x10000142, 8) (register, 0x4008, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f7608 | 4 |
| expr_9 | ExprNode | (register, 0x4050, 8) (unique, 0x1000014a, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f7618 | 5 |
| expr_11 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x10000152, 8), (unique, 0x10000072, 8) | — | — |
| stmt_12 | StmtNode | load | 0x7f7618 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f7618 | 7 |
| expr_15 | ExprNode | (unique, 0x10000072, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f7618 | 8 |
| expr_17 | ExprNode | (unique, 0x10000152, 8) (register, 0x4050, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f7618 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000015a, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f7620 | 10 |
| expr_21 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x7f7620 | 11 |
| expr_23 | ExprNode | None (ram, 0x7f7630, 1), (unique, 0x31300, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f7620 | 12 |
| expr_25 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4048, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f7624 | 13 |
| expr_27 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x10000162, 8), (unique, 0x1000007a, 8) | — | — |
| stmt_28 | StmtNode | load | 0x7f7624 | 14 |
| expr_29 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f7624 | 15 |
| expr_31 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f7624 | 16 |
| expr_33 | ExprNode | (unique, 0x10000162, 8) (register, 0x4050, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f7624 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016a, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f7628 | 18 |
| expr_37 | ExprNode | (unique, 0xab00, 8) (register, 0x4048, 8), (const, 0xffffffff, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f7628 | 19 |
| expr_39 | ExprNode | (unique, 0x22800, 8) (register, 0x4050, 8), (unique, 0xab00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f762c | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (unique, 0x22800, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7f7630 | 21 |
| expr_43 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x10000172, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_44 | StmtNode | load | 0x7f7630 | 22 |
| expr_45 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7f7630 | 23 |
| expr_47 | ExprNode | (register, 0x4050, 8) (unique, 0x1000012a, 8), (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7f7630 | 24 |
| expr_49 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7f7630 | 25 |
| expr_51 | ExprNode | (unique, 0x10000172, 8) (register, 0x4008, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f7630 | 26 |
| expr_53 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000017a, 8) | — | — |
| stmt_54 | StmtNode | load | 0x7f7634 | 27 |
| expr_55 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000182, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7f7634 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7f7634 | 29 |
| expr_59 | ExprNode | (unique, 0x10000182, 8) (unique, 0xbc00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7f7638 | 30 |
| expr_61 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x7f7638 | 31 |
| expr_63 | ExprNode | None (ram, 0x7f7648, 1), (unique, 0x31300, 1) | — | — |
| stmt_64 | StmtNode | load | 0x7f763c | 32 |
| expr_65 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7f7640 | 33 |
| expr_67 | ExprNode | (unique, 0x10000052, 4) (unique, 0x1000005a, 4), (register, 0x4050, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7f7644 | 34 |
| expr_69 | ExprNode | (register, 0x4050, 4) (unique, 0x10000052, 4), (const, 0x18, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7f7644 | 35 |
| expr_71 | ExprNode | (unique, 0x1000005a, 4) (register, 0x4058, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7f7648 | 36 |
| expr_73 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7f7648 | 37 |
| expr_75 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (register, 0x4050, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7f764c | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4048, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x7f7650 | 39 |
| expr_79 | ExprNode | None (ram, 0x7f775c, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x7f7650 | 40 |
| expr_81 | ExprNode | (unique, 0x10000132, 8) (register, 0x4008, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7f7654 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7f7658 | 42 |
| expr_85 | ExprNode | (register, 0x4060, 8) (register, 0x4048, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7f7658 | 43 |
| expr_87 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | load | 0x7f765c | 44 |
| expr_89 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7f765c | 45 |
| expr_91 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7f765c | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_94 | StmtNode | load | 0x7f7660 | 47 |
| expr_95 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x1000011a, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7f7660 | 48 |
| expr_97 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7f7660 | 49 |
| expr_99 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x1000009a, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7f7664 | 50 |
| expr_101 | ExprNode | (register, 0x105, 1) (register, 0x4058, 8), (unique, 0x1000018a, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7f7664 | 51 |
| expr_103 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4060, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x7f7668 | 52 |
| expr_105 | ExprNode | None (ram, 0x7f765c, 1), (register, 0x105, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x7f766c | 53 |
| expr_107 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x18, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7f7670 | 54 |
| expr_109 | ExprNode | (register, 0x105, 1) (register, 0x4058, 8), (register, 0x4050, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x7f7674 | 55 |
| expr_111 | ExprNode | None (ram, 0x7f775c, 1), (register, 0x105, 1) | — | — |
| stmt_112 | StmtNode | load | 0x7f7678 | 56 |
| expr_113 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7f7678 | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7f767c | 58 |
| expr_117 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | branch | 0x7f767c | 59 |
| expr_119 | ExprNode | None (ram, 0x7f7778, 1), (unique, 0x31500, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x7f7680 | 60 |
| expr_121 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x7f7680 | 61 |
| expr_123 | ExprNode | None (ram, 0x7f775c, 1), (unique, 0x31600, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x7f7684 | 62 |
| expr_125 | ExprNode | (unique, 0x2b9a00, 9) (register, 0x4048, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7f7684 | 63 |
| expr_127 | ExprNode | (register, 0x5020, 4) (unique, 0x2b9a00, 9) | — | — |
| stmt_128 | StmtNode | assignment | 0x7f7690 | 64 |
| expr_129 | ExprNode | (unique, 0x2b9a00, 9) (register, 0x4058, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7f7690 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (unique, 0x2b9a00, 9) | — | — |
| stmt_132 | StmtNode | assignment | 0x7f7694 | 66 |
| expr_133 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3fa00000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7f7694 | 67 |
| expr_135 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0x41c00000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7f769c | 68 |
| expr_137 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x7f769c | 69 |
| expr_139 | ExprNode | None (ram, 0x7f775c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x7f76a0 | 70 |
| expr_141 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x10000192, 8), (const, 0xfffffffffffffff2, 8) | — | — |
| stmt_142 | StmtNode | load | 0x7f76a0 | 71 |
| expr_143 | ExprNode | (unique, 0x4bd00, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7f76a0 | 72 |
| expr_145 | ExprNode | (unique, 0x10000192, 8) (register, 0x4008, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7f76a0 | 73 |
| expr_147 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000019a, 8) | — | — |
| stmt_148 | StmtNode | load | 0x7f76a4 | 74 |
| expr_149 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7f76a4 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7f76ac | 76 |
| expr_153 | ExprNode | (unique, 0x79a00, 4) (register, 0x4098, 4), (register, 0x4040, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7f76ac | 77 |
| expr_155 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7f76ac | 78 |
| expr_157 | ExprNode | (register, 0x4098, 4) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | store | 0x7f76b0 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7f76b0 | 80 |
| expr_161 | ExprNode | (register, 0x4050, 4) (unique, 0x4bd00, 2) | — | — |
| stmt_162 | StmtNode | assignment | 0x7f76b0 | 81 |
| expr_163 | ExprNode | (ram, 0xe28368, 4) (ram, 0xe28368, 4), (const, 0xcd, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7f76b0 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_166 | StmtNode | load | 0x7f76b4 | 83 |
| expr_167 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7f76b4 | 84 |
| expr_169 | ExprNode | (register, 0x40b8, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_170 | StmtNode | load | 0x7f76b8 | 85 |
| expr_171 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7f76b8 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7f76bc | 87 |
| expr_175 | ExprNode | (unique, 0x79a00, 4) (register, 0x4040, 4), (register, 0x4098, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7f76c0 | 88 |
| expr_177 | ExprNode | (unique, 0x23d00, 4) (unique, 0x79a00, 4), (register, 0x4048, 4) | — | — |
| stmt_178 | StmtNode | store | 0x7f76c8 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7f76c8 | 90 |
| expr_181 | ExprNode | (ram, 0xe28368, 4) (ram, 0xe28368, 4), (const, 0xdd, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7f76c8 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (register, 0x4050, 8), (const, 0x20, 8) | — | — |
| stmt_184 | StmtNode | load | 0x7f76cc | 92 |
| expr_185 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_186 | StmtNode | load | 0x7f76d0 | 93 |
| expr_187 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7f76d0 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_190 | StmtNode | store | 0x7f76d4 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7f76d4 | 96 |
| expr_193 | ExprNode | (ram, 0xe28368, 4) (ram, 0xe28368, 4), (const, 0xe3, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7f76d4 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (register, 0x4058, 8), (const, 0x18, 8) | — | — |
| stmt_196 | StmtNode | load | 0x7f76d8 | 98 |
| expr_197 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x10000122, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7f76d8 | 99 |
| expr_199 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7f76d8 | 100 |
| expr_201 | ExprNode | (unique, 0x10000122, 8) (unique, 0x100000e2, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7f76dc | 101 |
| expr_203 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x100001a2, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_204 | StmtNode | load | 0x7f76dc | 102 |
| expr_205 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7f76dc | 103 |
| expr_207 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4008, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7f76dc | 104 |
| expr_209 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001aa, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7f76e0 | 105 |
| expr_211 | ExprNode | (unique, 0x56900, 4) (register, 0x4018, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7f76e4 | 106 |
| expr_213 | ExprNode | (unique, 0x24900, 4) (unique, 0x23d00, 4), (unique, 0x56900, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7f76ec | 107 |
| expr_215 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7f76ec | 108 |
| expr_217 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x100001b2, 8), (register, 0x4058, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7f76ec | 109 |
| expr_219 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x100000fa, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7f76ec | 110 |
| expr_221 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001ba, 8) | — | — |
| stmt_222 | StmtNode | call | 0x7f76f0 | 111 |
| expr_223 | ExprNode | None (ram, 0x32fd50, 8), (register, 0x4000, 8), (unique, 0x100001c2, 8), (uni... | — | — |
| stmt_224 | StmtNode | assignment | 0x7f76f0 | 112 |
| expr_225 | ExprNode | (ram, 0xe28368, 4) (ram, 0xe28368, 4), (const, 0xfb, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7f76f0 | 113 |
| expr_227 | ExprNode | (unique, 0x100001c2, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7f76f4 | 114 |
| expr_229 | ExprNode | (register, 0x4010, 8) (unique, 0x79a00, 4) | — | — |
| stmt_230 | StmtNode | store | 0x7f7700 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7f7700 | 116 |
| expr_233 | ExprNode | (ram, 0xe28368, 4) (ram, 0xe28368, 4), (const, 0x100, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7f7700 | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_236 | StmtNode | call | 0x7f7704 | 118 |
| expr_237 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x40b8, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_238 | StmtNode | assignment | 0x7f7704 | 119 |
| expr_239 | ExprNode | (ram, 0xe28368, 4) (ram, 0xe28368, 4), (const, 0x102, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7f7708 | 120 |
| expr_241 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x100001ca, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_242 | StmtNode | load | 0x7f7708 | 121 |
| expr_243 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7f7708 | 122 |
| expr_245 | ExprNode | (unique, 0x100001ca, 8) (register, 0x4008, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7f7708 | 123 |
| expr_247 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001d2, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7f7710 | 124 |
| expr_249 | ExprNode | (register, 0x4010, 8) (unique, 0x24900, 4) | — | — |
| stmt_250 | StmtNode | load | 0x7f7714 | 125 |
| expr_251 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7f771c | 126 |
| expr_253 | ExprNode | (register, 0x4048, 8) (unique, 0x100001da, 8), (unique, 0x10000112, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7f771c | 127 |
| expr_255 | ExprNode | (unique, 0x10000112, 8) (register, 0x4048, 8), (register, 0x4010, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7f771c | 128 |
| expr_257 | ExprNode | (unique, 0x100001da, 8) (register, 0x40b8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7f7720 | 129 |
| expr_259 | ExprNode | (unique, 0xb700, 8) (register, 0x4018, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7f7720 | 130 |
| expr_261 | ExprNode | (unique, 0x1000004a, 8) (unique, 0xb700, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7f7724 | 131 |
| expr_263 | ExprNode | (unique, 0x100001e2, 8) (register, 0x4048, 8), (unique, 0x1000004a, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7f7724 | 132 |
| expr_265 | ExprNode | (register, 0x40b0, 8) (unique, 0x100001e2, 8) | — | — |
| stmt_266 | StmtNode | call | 0x7f772c | 133 |
| expr_267 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x40b0, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_268 | StmtNode | assignment | 0x7f772c | 134 |
| expr_269 | ExprNode | (ram, 0xe28368, 4) (ram, 0xe28368, 4), (const, 0x118, 4) | — | — |
| stmt_270 | StmtNode | store | 0x7f7730 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x40b0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7f7730 | 136 |
| expr_273 | ExprNode | (ram, 0xe28368, 4) (ram, 0xe28368, 4), (const, 0x11a, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7f773c | 137 |
| expr_275 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x100001ea, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_276 | StmtNode | load | 0x7f773c | 138 |
| expr_277 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7f773c | 139 |
| expr_279 | ExprNode | (unique, 0x100001ea, 8) (register, 0x4008, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7f773c | 140 |
| expr_281 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001f2, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7f774c | 141 |
| expr_283 | ExprNode | (unique, 0x23d00, 4) (unique, 0x49100, 4), (ram, 0xe28368, 4) | — | — |
| stmt_284 | StmtNode | call | 0x7f7754 | 142 |
| expr_285 | ExprNode | None (ram, 0x7f6ddc, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7f7754 | 143 |
| expr_287 | ExprNode | (ram, 0xe28368, 4) (unique, 0x23d00, 4), (const, 0x130, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7f775c | 144 |
| expr_289 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7f775c | 145 |
| expr_291 | ExprNode | (register, 0x4098, 8) (unique, 0x10000132, 8), (unique, 0x10000132, 8), (regi... | — | — |
| stmt_292 | StmtNode | assignment | 0x7f775c | 146 |
| expr_293 | ExprNode | (ram, 0xe28368, 4) (ram, 0xe28368, 4), (ram, 0xe28368, 4), (ram, 0xe28368, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7f775c | 147 |
| expr_295 | ExprNode | (register, 0x4000, 8) (register, 0x4008, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7f775c | 148 |
| expr_297 | ExprNode | (register, 0x4000, 8) (register, 0x4008, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7f775c | 149 |
| expr_299 | ExprNode | (register, 0x4000, 8) (register, 0x4008, 8) | — | — |
| stmt_300 | StmtNode | return | 0x7f7774 | 150 |
| expr_301 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7f7774 | 151 |
| expr_303 | ExprNode | (ram, 0xe28368, 4) (ram, 0xe28368, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7f7774 | 152 |
| expr_305 | ExprNode | (ram, 0xe28368, 4) (ram, 0xe28368, 4) | — | — |
| stmt_306 | StmtNode | return | 0x7f7774 | 153 |
| expr_307 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7f7774 | 154 |
| expr_309 | ExprNode | (ram, 0xe28368, 4) (ram, 0xe28368, 4) | — | — |
| stmt_310 | StmtNode | return | 0x7f7774 | 155 |
| expr_311 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7f7774 | 156 |
| expr_313 | ExprNode | (ram, 0xe28368, 4) (ram, 0xe28368, 4) | — | — |
| stmt_314 | StmtNode | return | 0x7f7774 | 157 |
| expr_315 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7f7778 | 158 |
| expr_317 | ExprNode | (unique, 0x31400, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | branch | 0x7f7778 | 159 |
| expr_319 | ExprNode | None (ram, 0x7f76a0, 1), (unique, 0x31400, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f7604 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 1 | 0x7f7608 | (unique, 0x1000014a, 8) = (unique, 0x10000142, 8) + (const, 0xffffffffffffffe8, 8) | (unique, 0x1000014a, 8) | (unique, 0x10000142, 8), (const, 0xffffffffffffffe8, 8) | exact |
| 2 | 0x7f7608 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 3 | 0x7f7608 | (unique, 0x10000142, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000142, 8) | (register, 0x4008, 8) | inferred |
| 4 | 0x7f7608 | (register, 0x4050, 8) = cast((unique, 0x1000014a, 8)) | (register, 0x4050, 8) | (unique, 0x1000014a, 8) | inferred |
| 5 | 0x7f7618 | (unique, 0x1000015a, 8) = (unique, 0x10000152, 8) + (unique, 0x10000072, 8) | (unique, 0x1000015a, 8) | (unique, 0x10000152, 8), (unique, 0x10000072, 8) | exact |
| 6 | 0x7f7618 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x7f7618 | (unique, 0x10000072, 8) = (register, 0x4048, 8) + (const, 0x20, 8) | (unique, 0x10000072, 8) | (register, 0x4048, 8), (const, 0x20, 8) | exact |
| 8 | 0x7f7618 | (unique, 0x10000152, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000152, 8) | (register, 0x4050, 8) | inferred |
| 9 | 0x7f7618 | (unique, 0xbc00, 8) = cast((unique, 0x1000015a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000015a, 8) | inferred |
| 10 | 0x7f7620 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 11 | 0x7f7620 | if ((unique, 0x31300, 1)) goto (ram, 0x7f7630, 1) |  | (ram, 0x7f7630, 1), (unique, 0x31300, 1) | inferred |
| 12 | 0x7f7620 | (unique, 0x1000012a, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000012a, 8) | (register, 0x4048, 8) | inferred |
| 13 | 0x7f7624 | (unique, 0x1000016a, 8) = (unique, 0x10000162, 8) + (unique, 0x1000007a, 8) | (unique, 0x1000016a, 8) | (unique, 0x10000162, 8), (unique, 0x1000007a, 8) | exact |
| 14 | 0x7f7624 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x7f7624 | (unique, 0x1000007a, 8) = (register, 0x4048, 8) + (const, 0x18, 8) | (unique, 0x1000007a, 8) | (register, 0x4048, 8), (const, 0x18, 8) | exact |
| 16 | 0x7f7624 | (unique, 0x10000162, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000162, 8) | (register, 0x4050, 8) | inferred |
| 17 | 0x7f7624 | (unique, 0xc200, 8) = cast((unique, 0x1000016a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016a, 8) | inferred |
| 18 | 0x7f7628 | (unique, 0xab00, 8) = int_and((register, 0x4048, 8), (const, 0xffffffff, 8)) | (unique, 0xab00, 8) | (register, 0x4048, 8), (const, 0xffffffff, 8) | inferred |
| 19 | 0x7f7628 | (unique, 0x22800, 8) = (register, 0x4050, 8) + (unique, 0xab00, 8) | (unique, 0x22800, 8) | (register, 0x4050, 8), (unique, 0xab00, 8) | exact |
| 20 | 0x7f762c | (unique, 0x23700, 8) = (unique, 0x22800, 8) + (const, 0x18, 8) | (unique, 0x23700, 8) | (unique, 0x22800, 8), (const, 0x18, 8) | exact |
| 21 | 0x7f7630 | (unique, 0x1000017a, 8) = (unique, 0x10000172, 8) + (const, 0xfffffffffffffff8, 8) | (unique, 0x1000017a, 8) | (unique, 0x10000172, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 22 | 0x7f7630 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 23 | 0x7f7630 | (register, 0x4050, 8) = phi((unique, 0x1000012a, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x1000012a, 8), (unique, 0x23700, 8) | inferred |
| 24 | 0x7f7630 | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 25 | 0x7f7630 | (unique, 0x10000172, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000172, 8) | (register, 0x4008, 8) | inferred |
| 26 | 0x7f7630 | (unique, 0xcb00, 8) = cast((unique, 0x1000017a, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000017a, 8) | inferred |
| 27 | 0x7f7634 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000182, 8) | exact |
| 28 | 0x7f7634 | (unique, 0xbc00, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 29 | 0x7f7634 | (unique, 0x10000182, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000182, 8) | (unique, 0xbc00, 8) | inferred |
| 30 | 0x7f7638 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 31 | 0x7f7638 | if ((unique, 0x31300, 1)) goto (ram, 0x7f7648, 1) |  | (ram, 0x7f7648, 1), (unique, 0x31300, 1) | inferred |
| 32 | 0x7f763c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 33 | 0x7f7640 | (unique, 0x10000052, 4) = (unique, 0x1000005a, 4) + (register, 0x4050, 4) | (unique, 0x10000052, 4) | (unique, 0x1000005a, 4), (register, 0x4050, 4) | exact |
| 34 | 0x7f7644 | (register, 0x4050, 4) = (unique, 0x10000052, 4) + (const, 0x18, 4) | (register, 0x4050, 4) | (unique, 0x10000052, 4), (const, 0x18, 4) | exact |
| 35 | 0x7f7644 | (unique, 0x1000005a, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (unique, 0x1000005a, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 36 | 0x7f7648 | (register, 0x4050, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4050, 8) | (register, 0x4050, 4) | inferred |
| 37 | 0x7f7648 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (register, 0x4050, 4) | inferred |
| 38 | 0x7f764c | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4048, 8) | inferred |
| 39 | 0x7f7650 | if ((register, 0x108, 1)) goto (ram, 0x7f775c, 1) |  | (ram, 0x7f775c, 1), (register, 0x108, 1) | inferred |
| 40 | 0x7f7650 | (unique, 0x10000132, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000132, 8) | (register, 0x4008, 8) | inferred |
| 41 | 0x7f7654 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 42 | 0x7f7658 | (register, 0x4060, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4060, 8) | (register, 0x4048, 4) | inferred |
| 43 | 0x7f7658 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 44 | 0x7f765c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x7f765c | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 46 | 0x7f765c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 47 | 0x7f7660 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x1000011a, 8) | exact |
| 48 | 0x7f7660 | (unique, 0x1000009a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 49 | 0x7f7660 | (unique, 0x1000011a, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (unique, 0x1000009a, 8), (const, 0x0, 8) | inferred |
| 50 | 0x7f7664 | (register, 0x105, 1) = int_less((register, 0x4058, 8), (unique, 0x1000018a, 8)) | (register, 0x105, 1) | (register, 0x4058, 8), (unique, 0x1000018a, 8) | inferred |
| 51 | 0x7f7664 | (unique, 0x1000018a, 8) = cast((register, 0x4060, 8)) | (unique, 0x1000018a, 8) | (register, 0x4060, 8) | inferred |
| 52 | 0x7f7668 | if ((register, 0x105, 1)) goto (ram, 0x7f765c, 1) |  | (ram, 0x7f765c, 1), (register, 0x105, 1) | inferred |
| 53 | 0x7f766c | (register, 0x4050, 8) = (register, 0x4050, 8) - (const, 0x18, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x18, 8) | exact |
| 54 | 0x7f7670 | (register, 0x105, 1) = int_less((register, 0x4058, 8), (register, 0x4050, 8)) | (register, 0x105, 1) | (register, 0x4058, 8), (register, 0x4050, 8) | inferred |
| 55 | 0x7f7674 | if ((register, 0x105, 1)) goto (ram, 0x7f775c, 1) |  | (ram, 0x7f775c, 1), (register, 0x105, 1) | inferred |
| 56 | 0x7f7678 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 57 | 0x7f7678 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 58 | 0x7f767c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 59 | 0x7f767c | if ((unique, 0x31500, 1)) goto (ram, 0x7f7778, 1) |  | (ram, 0x7f7778, 1), (unique, 0x31500, 1) | inferred |
| 60 | 0x7f7680 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 61 | 0x7f7680 | if ((unique, 0x31600, 1)) goto (ram, 0x7f775c, 1) |  | (ram, 0x7f775c, 1), (unique, 0x31600, 1) | inferred |
| 62 | 0x7f7684 | (unique, 0x2b9a00, 9) = int_zext((register, 0x4048, 8)) | (unique, 0x2b9a00, 9) | (register, 0x4048, 8) | inferred |
| 63 | 0x7f7684 | (register, 0x5020, 4) = int2float((unique, 0x2b9a00, 9)) | (register, 0x5020, 4) | (unique, 0x2b9a00, 9) | inferred |
| 64 | 0x7f7690 | (unique, 0x2b9a00, 9) = int_zext((register, 0x4058, 8)) | (unique, 0x2b9a00, 9) | (register, 0x4058, 8) | inferred |
| 65 | 0x7f7690 | (register, 0x5000, 4) = int2float((unique, 0x2b9a00, 9)) | (register, 0x5000, 4) | (unique, 0x2b9a00, 9) | inferred |
| 66 | 0x7f7694 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3fa00000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3fa00000, 4) | inferred |
| 67 | 0x7f7694 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0x41c00000, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0x41c00000, 4) | inferred |
| 68 | 0x7f769c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 69 | 0x7f769c | if ((unique, 0x2b00, 1)) goto (ram, 0x7f775c, 1) |  | (ram, 0x7f775c, 1), (unique, 0x2b00, 1) | inferred |
| 70 | 0x7f76a0 | (unique, 0x1000019a, 8) = (unique, 0x10000192, 8) + (const, 0xfffffffffffffff2, 8) | (unique, 0x1000019a, 8) | (unique, 0x10000192, 8), (const, 0xfffffffffffffff2, 8) | exact |
| 71 | 0x7f76a0 | (unique, 0x4bd00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bd00, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 72 | 0x7f76a0 | (unique, 0x10000192, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000192, 8) | (register, 0x4008, 8) | inferred |
| 73 | 0x7f76a0 | (unique, 0xcb00, 8) = cast((unique, 0x1000019a, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000019a, 8) | inferred |
| 74 | 0x7f76a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 75 | 0x7f76a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 76 | 0x7f76ac | (unique, 0x79a00, 4) = (register, 0x4098, 4) - (register, 0x4040, 4) | (unique, 0x79a00, 4) | (register, 0x4098, 4), (register, 0x4040, 4) | exact |
| 77 | 0x7f76ac | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 78 | 0x7f76ac | (register, 0x4098, 4) = subpiece((register, 0x4008, 8), (const, 0x0, 4)) | (register, 0x4098, 4) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 79 | 0x7f76b0 | *((unique, 0xc000, 8)) = (register, 0x4050, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4) | exact |
| 80 | 0x7f76b0 | (register, 0x4050, 4) = int_sext((unique, 0x4bd00, 2)) | (register, 0x4050, 4) | (unique, 0x4bd00, 2) | inferred |
| 81 | 0x7f76b0 | (ram, 0xe28368, 4) = indirect((ram, 0xe28368, 4), (const, 0xcd, 4)) | (ram, 0xe28368, 4) | (ram, 0xe28368, 4), (const, 0xcd, 4) | inferred |
| 82 | 0x7f76b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 83 | 0x7f76b4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 84 | 0x7f76b4 | (register, 0x40b8, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (register, 0x40b8, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 85 | 0x7f76b8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 86 | 0x7f76b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 87 | 0x7f76bc | (unique, 0x79a00, 4) = (register, 0x4040, 4) - (register, 0x4098, 4) | (unique, 0x79a00, 4) | (register, 0x4040, 4), (register, 0x4098, 4) | exact |
| 88 | 0x7f76c0 | (unique, 0x23d00, 4) = (unique, 0x79a00, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (unique, 0x79a00, 4), (register, 0x4048, 4) | exact |
| 89 | 0x7f76c8 | *((unique, 0xc200, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8) | exact |
| 90 | 0x7f76c8 | (ram, 0xe28368, 4) = indirect((ram, 0xe28368, 4), (const, 0xdd, 4)) | (ram, 0xe28368, 4) | (ram, 0xe28368, 4), (const, 0xdd, 4) | inferred |
| 91 | 0x7f76c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x20, 8) | inferred |
| 92 | 0x7f76cc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 93 | 0x7f76d0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 94 | 0x7f76d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 95 | 0x7f76d4 | *((unique, 0xc200, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | exact |
| 96 | 0x7f76d4 | (ram, 0xe28368, 4) = indirect((ram, 0xe28368, 4), (const, 0xe3, 4)) | (ram, 0xe28368, 4) | (ram, 0xe28368, 4), (const, 0xe3, 4) | inferred |
| 97 | 0x7f76d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x18, 8) | inferred |
| 98 | 0x7f76d8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x10000122, 8) | exact |
| 99 | 0x7f76d8 | (unique, 0x100000e2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 100 | 0x7f76d8 | (unique, 0x10000122, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (unique, 0x100000e2, 8), (const, 0x0, 8) | inferred |
| 101 | 0x7f76dc | (unique, 0x100001aa, 8) = (unique, 0x100001a2, 8) + (const, 0xffffffffffffffe8, 8) | (unique, 0x100001aa, 8) | (unique, 0x100001a2, 8), (const, 0xffffffffffffffe8, 8) | exact |
| 102 | 0x7f76dc | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 103 | 0x7f76dc | (unique, 0x100001a2, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001a2, 8) | (register, 0x4008, 8) | inferred |
| 104 | 0x7f76dc | (unique, 0xcb00, 8) = cast((unique, 0x100001aa, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001aa, 8) | inferred |
| 105 | 0x7f76e0 | (unique, 0x56900, 4) = int_2comp((register, 0x4018, 4)) | (unique, 0x56900, 4) | (register, 0x4018, 4) | inferred |
| 106 | 0x7f76e4 | (unique, 0x24900, 4) = int_and((unique, 0x23d00, 4), (unique, 0x56900, 4)) | (unique, 0x24900, 4) | (unique, 0x23d00, 4), (unique, 0x56900, 4) | inferred |
| 107 | 0x7f76ec | (unique, 0x100000fa, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x100000fa, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 108 | 0x7f76ec | (unique, 0x100001ba, 8) = (unique, 0x100001b2, 8) + (register, 0x4058, 8) | (unique, 0x100001ba, 8) | (unique, 0x100001b2, 8), (register, 0x4058, 8) | exact |
| 109 | 0x7f76ec | (unique, 0x100001b2, 8) = cast((unique, 0x100000fa, 8)) | (unique, 0x100001b2, 8) | (unique, 0x100000fa, 8) | inferred |
| 110 | 0x7f76ec | (unique, 0x23700, 8) = cast((unique, 0x100001ba, 8)) | (unique, 0x23700, 8) | (unique, 0x100001ba, 8) | inferred |
| 111 | 0x7f76f0 | (ram, 0x32fd50, 8)((register, 0x4000, 8), (unique, 0x100001c2, 8), (unique, 0x23700, 8), (register, 0x4018, 8)) |  | (ram, 0x32fd50, 8), (register, 0x4000, 8), (unique, 0x100001c2, 8),... | inferred |
| 112 | 0x7f76f0 | (ram, 0xe28368, 4) = indirect((ram, 0xe28368, 4), (const, 0xfb, 4)) | (ram, 0xe28368, 4) | (ram, 0xe28368, 4), (const, 0xfb, 4) | inferred |
| 113 | 0x7f76f0 | (unique, 0x100001c2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x100001c2, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 114 | 0x7f76f4 | (register, 0x4010, 8) = int_sext((unique, 0x79a00, 4)) | (register, 0x4010, 8) | (unique, 0x79a00, 4) | inferred |
| 115 | 0x7f7700 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 116 | 0x7f7700 | (ram, 0xe28368, 4) = indirect((ram, 0xe28368, 4), (const, 0x100, 4)) | (ram, 0xe28368, 4) | (ram, 0xe28368, 4), (const, 0x100, 4) | inferred |
| 117 | 0x7f7700 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 118 | 0x7f7704 | (ram, 0x31bd80, 8)((register, 0x40b8, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x40b8, 8), (register, 0x4008, 8), (... | inferred |
| 119 | 0x7f7704 | (ram, 0xe28368, 4) = indirect((ram, 0xe28368, 4), (const, 0x102, 4)) | (ram, 0xe28368, 4) | (ram, 0xe28368, 4), (const, 0x102, 4) | inferred |
| 120 | 0x7f7708 | (unique, 0x100001d2, 8) = (unique, 0x100001ca, 8) + (const, 0xffffffffffffffe8, 8) | (unique, 0x100001d2, 8) | (unique, 0x100001ca, 8), (const, 0xffffffffffffffe8, 8) | exact |
| 121 | 0x7f7708 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 122 | 0x7f7708 | (unique, 0x100001ca, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001ca, 8) | (register, 0x4008, 8) | inferred |
| 123 | 0x7f7708 | (unique, 0xcb00, 8) = cast((unique, 0x100001d2, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001d2, 8) | inferred |
| 124 | 0x7f7710 | (register, 0x4010, 8) = int_sext((unique, 0x24900, 4)) | (register, 0x4010, 8) | (unique, 0x24900, 4) | inferred |
| 125 | 0x7f7714 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 126 | 0x7f771c | (register, 0x4048, 8) = (unique, 0x100001da, 8) + (unique, 0x10000112, 8) | (register, 0x4048, 8) | (unique, 0x100001da, 8), (unique, 0x10000112, 8) | exact |
| 127 | 0x7f771c | (unique, 0x10000112, 8) = (register, 0x4048, 8) - (register, 0x4010, 8) | (unique, 0x10000112, 8) | (register, 0x4048, 8), (register, 0x4010, 8) | exact |
| 128 | 0x7f771c | (unique, 0x100001da, 8) = cast((register, 0x40b8, 8)) | (unique, 0x100001da, 8) | (register, 0x40b8, 8) | inferred |
| 129 | 0x7f7720 | (unique, 0xb700, 8) = int_sext((register, 0x4018, 4)) | (unique, 0xb700, 8) | (register, 0x4018, 4) | inferred |
| 130 | 0x7f7720 | (unique, 0x1000004a, 8) = int_2comp((unique, 0xb700, 8)) | (unique, 0x1000004a, 8) | (unique, 0xb700, 8) | inferred |
| 131 | 0x7f7724 | (unique, 0x100001e2, 8) = int_and((register, 0x4048, 8), (unique, 0x1000004a, 8)) | (unique, 0x100001e2, 8) | (register, 0x4048, 8), (unique, 0x1000004a, 8) | inferred |
| 132 | 0x7f7724 | (register, 0x40b0, 8) = cast((unique, 0x100001e2, 8)) | (register, 0x40b0, 8) | (unique, 0x100001e2, 8) | inferred |
| 133 | 0x7f772c | (ram, 0x31bd80, 8)((register, 0x40b0, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x40b0, 8), (register, 0x4008, 8), (... | inferred |
| 134 | 0x7f772c | (ram, 0xe28368, 4) = indirect((ram, 0xe28368, 4), (const, 0x118, 4)) | (ram, 0xe28368, 4) | (ram, 0xe28368, 4), (const, 0x118, 4) | inferred |
| 135 | 0x7f7730 | *((register, 0x4010, 8)) = (register, 0x40b0, 8) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x40b0, 8) | exact |
| 136 | 0x7f7730 | (ram, 0xe28368, 4) = indirect((ram, 0xe28368, 4), (const, 0x11a, 4)) | (ram, 0xe28368, 4) | (ram, 0xe28368, 4), (const, 0x11a, 4) | inferred |
| 137 | 0x7f773c | (unique, 0x100001f2, 8) = (unique, 0x100001ea, 8) + (const, 0xffffffffffffffe8, 8) | (unique, 0x100001f2, 8) | (unique, 0x100001ea, 8), (const, 0xffffffffffffffe8, 8) | exact |
| 138 | 0x7f773c | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 139 | 0x7f773c | (unique, 0x100001ea, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001ea, 8) | (register, 0x4008, 8) | inferred |
| 140 | 0x7f773c | (unique, 0xcb00, 8) = cast((unique, 0x100001f2, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001f2, 8) | inferred |
| 141 | 0x7f774c | (unique, 0x23d00, 4) = (unique, 0x49100, 4) + (ram, 0xe28368, 4) | (unique, 0x23d00, 4) | (unique, 0x49100, 4), (ram, 0xe28368, 4) | exact |
| 142 | 0x7f7754 | (ram, 0x7f6ddc, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x7f6ddc, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 143 | 0x7f7754 | (ram, 0xe28368, 4) = indirect((unique, 0x23d00, 4), (const, 0x130, 4)) | (ram, 0xe28368, 4) | (unique, 0x23d00, 4), (const, 0x130, 4) | inferred |
| 144 | 0x7f775c | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 145 | 0x7f775c | (register, 0x4098, 8) = phi((unique, 0x10000132, 8), (unique, 0x10000132, 8), (register, 0x40b8, 8)) | (register, 0x4098, 8) | (unique, 0x10000132, 8), (unique, 0x10000132, 8), (register, 0x40b8... | inferred |
| 146 | 0x7f775c | (ram, 0xe28368, 4) = phi((ram, 0xe28368, 4), (ram, 0xe28368, 4), (ram, 0xe28368, 4)) | (ram, 0xe28368, 4) | (ram, 0xe28368, 4), (ram, 0xe28368, 4), (ram, 0xe28368, 4) | inferred |
| 147 | 0x7f775c | (register, 0x4000, 8) = copy((register, 0x4008, 8)) | (register, 0x4000, 8) | (register, 0x4008, 8) | inferred |
| 148 | 0x7f775c | (register, 0x4000, 8) = copy((register, 0x4008, 8)) | (register, 0x4000, 8) | (register, 0x4008, 8) | inferred |
| 149 | 0x7f775c | (register, 0x4000, 8) = copy((register, 0x4008, 8)) | (register, 0x4000, 8) | (register, 0x4008, 8) | inferred |
| 150 | 0x7f7774 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 151 | 0x7f7774 | (ram, 0xe28368, 4) = copy((ram, 0xe28368, 4)) | (ram, 0xe28368, 4) | (ram, 0xe28368, 4) | inferred |
| 152 | 0x7f7774 | (ram, 0xe28368, 4) = copy((ram, 0xe28368, 4)) | (ram, 0xe28368, 4) | (ram, 0xe28368, 4) | inferred |
| 153 | 0x7f7774 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 154 | 0x7f7774 | (ram, 0xe28368, 4) = copy((ram, 0xe28368, 4)) | (ram, 0xe28368, 4) | (ram, 0xe28368, 4) | inferred |
| 155 | 0x7f7774 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 156 | 0x7f7774 | (ram, 0xe28368, 4) = copy((ram, 0xe28368, 4)) | (ram, 0xe28368, 4) | (ram, 0xe28368, 4) | inferred |
| 157 | 0x7f7774 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 158 | 0x7f7778 | (unique, 0x31400, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 159 | 0x7f7778 | if ((unique, 0x31400, 1)) goto (ram, 0x7f76a0, 1) |  | (ram, 0x7f76a0, 1), (unique, 0x31400, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x7f75e0\n0x7f7620"]
    BB1["Block 1\n0x7f7624\n0x7f762c"]
    BB2["Block 2\n0x7f7630\n0x7f7638"]
    BB3["Block 3\n0x7f763c\n0x7f7644"]
    BB4["Block 4\n0x7f7648\n0x7f7650"]
    BB5["Block 5\n0x7f7654\n0x7f7658"]
    BB6["Block 6\n0x7f765c\n0x7f7668"]
    BB7["Block 7\n0x7f766c\n0x7f7674"]
    BB8["Block 8\n0x7f7678\n0x7f767c"]
    BB9["Block 9\n0x7f7778\n0x7f7778"]
    BB10["Block 10\n0x7f775c\n0x7f7774"]
    BB11["Block 11\n0x7f7680\n0x7f7680"]
    BB12["Block 12\n0x7f775c\n0x7f7774"]
    BB13["Block 13\n0x7f7684\n0x7f769c"]
    BB14["Block 14\n0x7f775c\n0x7f7774"]
    BB15["Block 15\n0x7f76a0\n0x7f7758"]
    BB16["Block 16\n0x7f775c\n0x7f7774"]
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
| 0 | 0x7f75e0 | 0x7f7620 | 0 | 2 |
| 1 | 0x7f7624 | 0x7f762c | 1 | 1 |
| 2 | 0x7f7630 | 0x7f7638 | 2 | 2 |
| 3 | 0x7f763c | 0x7f7644 | 1 | 1 |
| 4 | 0x7f7648 | 0x7f7650 | 2 | 2 |
| 5 | 0x7f7654 | 0x7f7658 | 1 | 1 |
| 6 | 0x7f765c | 0x7f7668 | 2 | 2 |
| 7 | 0x7f766c | 0x7f7674 | 1 | 2 |
| 8 | 0x7f7678 | 0x7f767c | 1 | 2 |
| 9 | 0x7f7778 | 0x7f7778 | 1 | 2 |
| 10 | 0x7f775c | 0x7f7774 | 1 | 0 |
| 11 | 0x7f7680 | 0x7f7680 | 1 | 2 |
| 12 | 0x7f775c | 0x7f7774 | 1 | 0 |
| 13 | 0x7f7684 | 0x7f769c | 1 | 2 |
| 14 | 0x7f775c | 0x7f7774 | 1 | 0 |
| 15 | 0x7f76a0 | 0x7f7758 | 2 | 1 |
| 16 | 0x7f775c | 0x7f7774 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x7f75e0\n0x7f7623"]
    BB1["Block 1\n0x7f7624\n0x7f762f"]
    BB2["Block 2\n0x7f7630\n0x7f763b"]
    BB3["Block 3\n0x7f763c\n0x7f7647"]
    BB4["Block 4\n0x7f7648\n0x7f7653"]
    BB5["Block 5\n0x7f7654\n0x7f765b"]
    BB6["Block 6\n0x7f765c\n0x7f766b"]
    BB7["Block 7\n0x7f766c\n0x7f7677"]
    BB8["Block 8\n0x7f7678\n0x7f767f"]
    BB9["Block 9\n0x7f7680\n0x7f7683"]
    BB10["Block 10\n0x7f7684\n0x7f769f"]
    BB11["Block 11\n0x7f76a0\n0x7f775b"]
    BB12["Block 12\n0x7f775c\n0x7f7777"]
    BB13["Block 13\n0x7f7778\n0x7f777b"]
    BB14["Block 14\n0x7f777c\n0x7f777f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB13 -->|"CONDITIONAL JUMP"| BB11
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f75e0 | 0x7f7623 | 17 |
| 1 | 0x7f7624 | 0x7f762f | 3 |
| 2 | 0x7f7630 | 0x7f763b | 3 |
| 3 | 0x7f763c | 0x7f7647 | 3 |
| 4 | 0x7f7648 | 0x7f7653 | 3 |
| 5 | 0x7f7654 | 0x7f765b | 2 |
| 6 | 0x7f765c | 0x7f766b | 4 |
| 7 | 0x7f766c | 0x7f7677 | 3 |
| 8 | 0x7f7678 | 0x7f767f | 2 |
| 9 | 0x7f7680 | 0x7f7683 | 1 |
| 10 | 0x7f7684 | 0x7f769f | 7 |
| 11 | 0x7f76a0 | 0x7f775b | 47 |
| 12 | 0x7f775c | 0x7f7777 | 7 |
| 13 | 0x7f7778 | 0x7f777b | 1 |
| 14 | 0x7f777c | 0x7f777f | 1 |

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
| parameter | this | CMemoryHeap * |
| parameter | ppMemAlign | void * * |
| parameter | pMem | void * |
| parameter | align | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32fd50, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (register, 0x4010, 8) |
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
    memcpy_callee["memcpy"]
    MoveMemory -->|"call"| memcpy_callee
    Free_callee["Free"]
    MoveMemory -->|"call"| Free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FillInBlockData` | `CMemoryHeap` | `0x32fd50` | `0x7f76f0` | No | Yes | FillInBlockData |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x7f7704` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x7f772c` | No | Yes | memcpy |
| `Free` | `CMemoryHeap` | `0x7f6ddc` | `0x7f7754` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887460` | — | — | INDIRECTION | No | Yes |
| `0x90e6f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CMemoryHeap::MoveMemory | CMemoryHeap | WRITE | Yes | Yes |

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

