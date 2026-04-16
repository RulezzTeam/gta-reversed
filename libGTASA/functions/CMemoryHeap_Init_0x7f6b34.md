# Function: `Init`

> **Qualified Name:** `CMemoryHeap::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f6b34` |
| **Signature** | `void Init(CMemoryHeap * this, void * pBuffer, size_t size, bool bIncludeCommonSizes)` |
| **Return Type** | `void` |
| **Namespace** | `CMemoryHeap` |
| **Class** | `CMemoryHeap` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 66 |
| **Body Range** | `0x7f6b34` .. `0x7f6c3b` |

## Function Metadata

**Comment:**

MemoryHeap.cpp:135
DWARF DIE: 12d5528
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Init(CMemoryHeap * this, void * pBuffer, size_t size, bool bIncludeCommonSizes)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f6b34
 * Qualified namespace: CMemoryHeap
 * Class / struct (namespace): CMemoryHeap
 * Signature: void Init(CMemoryHeap * this, void * pBuffer, size_t size, bool bIncludeCommonSizes)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Malloc @ 0x7f6c3c | CMemoryHeap
 * TYPE: long | long
 * TYPE: HeapFreeBlockDesc * | HeapFreeBlockDesc
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: void * | void
 * TYPE: CMemoryHeap * | CMemoryHeap
 * TYPE: bool | bool
 * TYPE: CommonSize * | CommonSize
 * TYPE: int | int
 * TYPE: uint8 * | uint8
 */

/* MemoryHeap.cpp:135
   DWARF DIE: 12d5528
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Init(CMemoryHeap * this, void * pBuffer, size_t size, bool
   bIncludeCommonSizes) */

void __thiscall
CMemoryHeap::Init(CMemoryHeap *this,void *pBuffer,size_t size,bool bIncludeCommonSizes)

{
  CommonSize *pCVar1;
  int iVar2;
  uint8 *puVar3;
  HeapFreeBlockDesc *pHVar4;
  long lVar5;
  long lVar6;
  HeapFreeBlockDesc *pHVar7;
  
  this->m_memUsed = 0;
  this->m_id = -1;
  this->m_restrictMemoryMove = true;
  this->m_pHeap = pBuffer;
  this->m_pHeapEnd = (HeapBlockDesc *)((long)pBuffer + (size - 0x18));
  *(undefined1 *)((long)pBuffer + (size - 0x10)) = 1;
  this->m_pHeapEnd->refId = -1;
  this->m_pHeapEnd->blockSize = 0;
  this->m_pHeapEnd->m_pPrevBlock = (HeapBlockDesc *)this->m_pHeap;
  *(size_t *)this->m_pHeap = size - 0x30;
  this->m_pHeap[8] = '\0';
  puVar3 = this->m_pHeap;
  puVar3[0x10] = '\0';
  puVar3[0x11] = '\0';
  puVar3[0x12] = '\0';
  puVar3[0x13] = '\0';
  puVar3[0x14] = '\0';
  puVar3[0x15] = '\0';
  puVar3[0x16] = '\0';
  puVar3[0x17] = '\0';
  pHVar7 = &this->m_endFreeBlock;
  (pHVar7->hb).blockSize = 0x7fffffff;
  pHVar4 = (HeapFreeBlockDesc *)this->m_pHeap;
  (this->m_endFreeBlock).m_pPrevFreeBlock = &this->m_startFreeBlock;
  (this->m_startFreeBlock).m_pNextFreeBlock = pHVar7;
                    /* Begin: inline void InsertHeapFreeBlock(HeapFreeBlockDesc * this,
                       HeapFreeBlockDesc * pBlock) */
  pHVar4->m_pNextFreeBlock = pHVar7;
  ((this->m_startFreeBlock).m_pNextFreeBlock)->m_pPrevFreeBlock = pHVar4;
  pHVar4->m_pPrevFreeBlock = &this->m_startFreeBlock;
  (this->m_startFreeBlock).m_pNextFreeBlock = pHVar4;
  if (bIncludeCommonSizes) {
    this->m_pCommonSizes = (CommonSize *)0x0;
    pCVar1 = Malloc(this,0x1800);
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int32 i@[???]
                       Begin: inline void Init(CommonSize * this, int32 size) */
    this->m_pCommonSizes = pCVar1;
    lVar5 = -0x3f0;
    (pCVar1->m_startBlock).m_pNextFreeBlock = &pCVar1->m_endBlock;
    pCVar1->m_free = 0;
    (pCVar1->m_endBlock).m_pPrevFreeBlock = &pCVar1->m_startBlock;
    pCVar1->m_size = 0x10;
    pCVar1->m_count = 0;
    lVar6 = 0xb8;
    do {
      pCVar1 = this->m_pCommonSizes;
      iVar2 = (int)lVar5;
      lVar5 = lVar5 + 0x10;
      *(int *)((long)pCVar1 + lVar6 + -8) = iVar2 + 0x410;
      *(undefined8 *)((long)pCVar1 + lVar6 + -4) = 0;
      *(long *)((long)pCVar1 + lVar6 + -0x40) = (long)pCVar1 + lVar6 + -0x30;
      *(long *)((long)pCVar1 + lVar6 + -0x10) = (long)pCVar1 + lVar6 + -0x58;
      lVar6 = lVar6 + 0x60;
    } while (lVar5 != 0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f6b50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e3, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x7f6b50` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7f6b50` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7f6b50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001eb, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 4 | `0x7f6b54` | **INT_ADD** | `(unique, 0x1000025b, 8)` | `(unique, 0x10000253, 8), (unique, 0x10000033, 8)` | Integer addition |
| 5 | `0x7f6b54` | **INT_SUB** | `(unique, 0x10000033, 8)` | `(register, 0x4010, 8), (const, 0x18, 8)` | Integer subtraction |
| 6 | `0x7f6b54` | **CAST** | `(unique, 0x10000253, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 7 | `0x7f6b54` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x1000025b, 8)` | Type cast without changing bit representation |
| 8 | `0x7f6b58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 9 | `0x7f6b58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7f6b5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000053, 8), (register, 0x4008, 8)` | Store value to memory address |
| 11 | `0x7f6b5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4048, 8)` | Store value to memory address |
| 12 | `0x7f6b5c` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7f6b5c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7f6b60` | **INT_ADD** | `(unique, 0x1000026b, 8)` | `(unique, 0x10000263, 8), (unique, 0x1000003b, 8)` | Integer addition |
| 15 | `0x7f6b60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 1)` | Store value to memory address |
| 16 | `0x7f6b60` | **INT_SUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Integer subtraction |
| 17 | `0x7f6b60` | **CAST** | `(unique, 0x10000263, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 18 | `0x7f6b60` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000026b, 8)` | Type cast without changing bit representation |
| 19 | `0x7f6b64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x7f6b64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7f6b70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 22 | `0x7f6b70` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7f6b74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x7f6b74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7f6b78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007b, 8), (const, 0x0, 8)` | Store value to memory address |
| 26 | `0x7f6b78` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7f6b7c` | **LOAD** | `(unique, 0x10000273, 8)` | `(const, 0x1b1, 4), (unique, 0x10000083, 8)` | Load value from memory address |
| 28 | `0x7f6b7c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 29 | `0x7f6b7c` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7f6b7c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7f6b7c` | **CAST** | `(unique, 0x48400, 8)` | `(unique, 0x10000273, 8)` | Type cast without changing bit representation |
| 32 | `0x7f6b80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 33 | `0x7f6b80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7f6b84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009b, 8)` | Load value from memory address |
| 35 | `0x7f6b84` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7f6b88` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Integer subtraction |
| 37 | `0x7f6b8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027b, 8), (register, 0x4048, 8)` | Store value to memory address |
| 38 | `0x7f6b8c` | **CAST** | `(unique, 0x1000027b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 39 | `0x7f6b90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a3, 8)` | Load value from memory address |
| 40 | `0x7f6b90` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7f6b98` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x7f6b98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 43 | `0x7f6b9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ab, 8)` | Load value from memory address |
| 44 | `0x7f6b9c` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7f6ba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f3, 8), (const, 0x0, 1)` | Store value to memory address |
| 46 | `0x7f6ba0` | **PTRADD** | `(unique, 0x100001f3, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x7f6ba0` | **PTRADD** | `(unique, 0x100001fb, 8)` | `(register, 0x4040, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x7f6ba0` | **PTRADD** | `(unique, 0x10000203, 8)` | `(register, 0x4040, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x7f6ba0` | **PTRADD** | `(unique, 0x1000020b, 8)` | `(register, 0x4040, 8), (const, 0x13, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x7f6ba0` | **PTRADD** | `(unique, 0x10000213, 8)` | `(register, 0x4040, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x7f6ba0` | **PTRADD** | `(unique, 0x1000021b, 8)` | `(register, 0x4040, 8), (const, 0x15, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x7f6ba0` | **PTRADD** | `(unique, 0x10000223, 8)` | `(register, 0x4040, 8), (const, 0x16, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x7f6ba0` | **PTRADD** | `(unique, 0x1000022b, 8)` | `(register, 0x4040, 8), (const, 0x17, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x7f6ba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fb, 8), (const, 0x0, 1)` | Store value to memory address |
| 55 | `0x7f6ba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000203, 8), (const, 0x0, 1)` | Store value to memory address |
| 56 | `0x7f6ba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000020b, 8), (const, 0x0, 1)` | Store value to memory address |
| 57 | `0x7f6ba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000213, 8), (const, 0x0, 1)` | Store value to memory address |
| 58 | `0x7f6ba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021b, 8), (const, 0x0, 1)` | Store value to memory address |
| 59 | `0x7f6ba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000223, 8), (const, 0x0, 1)` | Store value to memory address |
| 60 | `0x7f6ba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022b, 8), (const, 0x0, 1)` | Store value to memory address |
| 61 | `0x7f6ba4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ab, 8), (const, 0x7fffffff, 8)` | Store value to memory address |
| 62 | `0x7f6ba4` | **PTRSUB** | `(register, 0x4050, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7f6ba4` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7f6ba4` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(unique, 0x100000bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7f6ba8` | **LOAD** | `(unique, 0x10000283, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c3, 8)` | Load value from memory address |
| 66 | `0x7f6ba8` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7f6ba8` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000283, 8)` | Type cast without changing bit representation |
| 68 | `0x7f6bac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7f6bb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 70 | `0x7f6bb0` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7f6bb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d3, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7f6bb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8)` | Store value to memory address |
| 73 | `0x7f6bb4` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7f6bb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7f6bb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8)` | Store value to memory address |
| 76 | `0x7f6bb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7f6bbc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x7f6bbc` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7f6bbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000fb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7f6bc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 81 | `0x7f6bc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7f6bc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 83 | `0x7f6bc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7f6bc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 85 | `0x7f6bc8` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7f6bc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000011b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7f6bcc` | **CBRANCH** | `` | `(ram, 0x7f6c30, 1), (register, 0x4018, 1)` | Conditional branch based on boolean condition |
| 88 | `0x7f6bd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 89 | `0x7f6bd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7f6bdc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7f6c3c, 8), (register, 0x4000, 8), (const, 0x1800, 8)` | Direct function call |
| 91 | `0x7f6be0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7f6be4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 93 | `0x7f6be4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7f6bec` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xfffffffffffffc10, 8)` | Direct copy/assignment of a value |
| 95 | `0x7f6bf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 96 | `0x7f6bf0` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7f6bf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000143, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7f6bf4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xb8, 8)` | Direct copy/assignment of a value |
| 99 | `0x7f6bf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 100 | `0x7f6bf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7f6bfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000028b, 8)` | Store value to memory address |
| 102 | `0x7f6bfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000233, 8), (const, 0x10, 4)` | Store value to memory address |
| 103 | `0x7f6bfc` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7f6bfc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000015b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x7f6bfc` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7f6bfc` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7f6bfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023b, 8), (const, 0x0, 4)` | Store value to memory address |
| 108 | `0x7f6bfc` | **COPY** | `(unique, 0x10000243, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 109 | `0x7f6bfc` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 110 | `0x7f6c00` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x7f6c00` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x7f6c00` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000243, 8), (unique, 0x1000024b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x7f6c00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x7f6c04` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x410, 4)` | Integer addition |
| 115 | `0x7f6c04` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 116 | `0x7f6c08` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 117 | `0x7f6c10` | **INT_ADD** | `(register, 0x4060, 8)` | `(unique, 0x10000293, 8), (unique, 0x1000017b, 8)` | Integer addition |
| 118 | `0x7f6c10` | **INT_ADD** | `(unique, 0x1000017b, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffd0, 8)` | Integer addition |
| 119 | `0x7f6c10` | **CAST** | `(unique, 0x10000293, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 120 | `0x7f6c14` | **INT_ADD** | `(register, 0x4068, 8)` | `(unique, 0x1000029b, 8), (unique, 0x10000183, 8)` | Integer addition |
| 121 | `0x7f6c14` | **INT_ADD** | `(unique, 0x10000183, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffa8, 8)` | Integer addition |
| 122 | `0x7f6c14` | **CAST** | `(unique, 0x1000029b, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 123 | `0x7f6c18` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x60, 8)` | Integer addition |
| 124 | `0x7f6c1c` | **INT_ADD** | `(unique, 0x100002ab, 8)` | `(unique, 0x100002a3, 8), (unique, 0x1000018b, 8)` | Integer addition |
| 125 | `0x7f6c1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 126 | `0x7f6c1c` | **INT_ADD** | `(unique, 0x1000018b, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 127 | `0x7f6c1c` | **CAST** | `(unique, 0x100002a3, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 128 | `0x7f6c1c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100002ab, 8)` | Type cast without changing bit representation |
| 129 | `0x7f6c20` | **INT_ADD** | `(unique, 0x100002bb, 8)` | `(unique, 0x100002b3, 8), (unique, 0x10000193, 8)` | Integer addition |
| 130 | `0x7f6c20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 131 | `0x7f6c20` | **INT_ADD** | `(unique, 0x10000193, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 132 | `0x7f6c20` | **CAST** | `(unique, 0x100002b3, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 133 | `0x7f6c20` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100002bb, 8)` | Type cast without changing bit representation |
| 134 | `0x7f6c24` | **INT_ADD** | `(unique, 0x100002cb, 8)` | `(unique, 0x100002c3, 8), (unique, 0x1000019b, 8)` | Integer addition |
| 135 | `0x7f6c24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4060, 8)` | Store value to memory address |
| 136 | `0x7f6c24` | **INT_ADD** | `(unique, 0x1000019b, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffc0, 8)` | Integer addition |
| 137 | `0x7f6c24` | **CAST** | `(unique, 0x100002c3, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 138 | `0x7f6c24` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100002cb, 8)` | Type cast without changing bit representation |
| 139 | `0x7f6c28` | **INT_ADD** | `(unique, 0x100002db, 8)` | `(unique, 0x100002d3, 8), (unique, 0x100001a3, 8)` | Integer addition |
| 140 | `0x7f6c28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4068, 8)` | Store value to memory address |
| 141 | `0x7f6c28` | **INT_ADD** | `(unique, 0x100001a3, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff0, 8)` | Integer addition |
| 142 | `0x7f6c28` | **CAST** | `(unique, 0x100002d3, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 143 | `0x7f6c28` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100002db, 8)` | Type cast without changing bit representation |
| 144 | `0x7f6c2c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 145 | `0x7f6c2c` | **CBRANCH** | `` | `(ram, 0x7f6c00, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 146 | `0x7f6c2c` | **COPY** | `(unique, 0x1000024b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 147 | `0x7f6c38` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar5 | (unique, 0x23700, 8) | ? | — | 159 | 272 | 113 |
| lVar5 | (register, 0x4040, 8) | ? | — | 159 | 272 | 113 |
| lVar5 | (register, 0x4040, 8) | ? | — | 134 | 272 | 138 |
| lVar6 | (unique, 0x10000243, 8) | ? | — | 276 | 388 | 112 |
| lVar6 | (unique, 0x1000024b, 8) | ? | — | 276 | 389 | 113 |
| lVar6 | (register, 0x4048, 8) | ? | — | 175 | 359 | 184 |
| pHVar7 | (register, 0x4050, 8) | ? | — | 99 | 330 | 231 |
| size | (register, 0x4010, 8) | ? | — | 67 | 314 | 247 |
| pBuffer | (register, 0x4008, 8) | ? | — | 37 | 392 | 355 |
| this | (register, 0x4000, 8) | ? | — | 123 | 368 | 245 |
| bIncludeCommonSizes | (register, 0x4018, 1) | ? | — | 114 | 114 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 123 | 397 | 274 |
| pCVar1 | (register, 0x4050, 8) | ? | — | 148 | 406 | 258 |
| iVar2 | (register, 0x4040, 4) | ? | — | 152 | 269 | 117 |
| puVar3 | (register, 0x4040, 8) | ? | — | 80 | 377 | 297 |
| pHVar4 | (register, 0x4040, 8) | ? | — | 105 | 396 | 291 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| size | typedef size_t ulong | 1 |
| pBuffer | void * | 1 |
| this | CMemoryHeap * | 1 |
| bIncludeCommonSizes | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar5 | (register, 0x4040, 8) | 0x7f6c00 | SUBPIECE@0x7f6c04, INT_ADD@0x7f6c08 |
| lVar6 | (register, 0x4048, 8) | 0x7f6c00 | INT_ADD@0x7f6c10, INT_ADD@0x7f6c14, INT_ADD@0x7f6c18, INT_ADD@0x7f6c1c, INT_ADD@0x7f6c2... |

### SSA Def-Use Graph

Nodes: 16 | Edges: 86

## Decompiler AST

Nodes: 301 | Edges: 300

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f6b34 | — |
| block_1 | BlockNode | B1 | 0x7f6bd0 | — |
| block_2 | BlockNode | B2 | 0x7f6c00 | — |
| block_3 | BlockNode | B3 | 0x7f6c30 | — |
| stmt_0 | StmtNode | store | 0x7f6b50 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e3, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f6b50 | 1 |
| expr_3 | ExprNode | (unique, 0x100001e3, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f6b50 | 2 |
| expr_5 | ExprNode | (unique, 0x100001eb, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_6 | StmtNode | store | 0x7f6b50 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001eb, 8), (const, 0xffffffff, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f6b54 | 4 |
| expr_9 | ExprNode | (unique, 0x1000025b, 8) (unique, 0x10000253, 8), (unique, 0x10000033, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f6b54 | 5 |
| expr_11 | ExprNode | (unique, 0x10000033, 8) (register, 0x4010, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f6b54 | 6 |
| expr_13 | ExprNode | (unique, 0x10000253, 8) (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f6b54 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (unique, 0x1000025b, 8) | — | — |
| stmt_16 | StmtNode | store | 0x7f6b58 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f6b58 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_20 | StmtNode | store | 0x7f6b5c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000053, 8), (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | store | 0x7f6b5c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4048, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f6b5c | 12 |
| expr_25 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f6b5c | 13 |
| expr_27 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f6b60 | 14 |
| expr_29 | ExprNode | (unique, 0x1000026b, 8) (unique, 0x10000263, 8), (unique, 0x1000003b, 8) | — | — |
| stmt_30 | StmtNode | store | 0x7f6b60 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f6b60 | 16 |
| expr_33 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f6b60 | 17 |
| expr_35 | ExprNode | (unique, 0x10000263, 8) (register, 0x4008, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f6b60 | 18 |
| expr_37 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000026b, 8) | — | — |
| stmt_38 | StmtNode | load | 0x7f6b64 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f6b64 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | store | 0x7f6b70 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x7f6b70 | 22 |
| expr_45 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0xa, 8) | — | — |
| stmt_46 | StmtNode | load | 0x7f6b74 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7f6b74 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | store | 0x7f6b78 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007b, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f6b78 | 26 |
| expr_53 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | load | 0x7f6b7c | 27 |
| expr_55 | ExprNode | (unique, 0x10000273, 8) (const, 0x1b1, 4), (unique, 0x10000083, 8) | — | — |
| stmt_56 | StmtNode | load | 0x7f6b7c | 28 |
| expr_57 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7f6b7c | 29 |
| expr_59 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7f6b7c | 30 |
| expr_61 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7f6b7c | 31 |
| expr_63 | ExprNode | (unique, 0x48400, 8) (unique, 0x10000273, 8) | — | — |
| stmt_64 | StmtNode | store | 0x7f6b80 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7f6b80 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (unique, 0x48700, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | load | 0x7f6b84 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000009b, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7f6b84 | 35 |
| expr_71 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7f6b88 | 36 |
| expr_73 | ExprNode | (register, 0x4048, 8) (register, 0x4010, 8), (const, 0x30, 8) | — | — |
| stmt_74 | StmtNode | store | 0x7f6b8c | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000027b, 8), (register, 0x4048, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7f6b8c | 38 |
| expr_77 | ExprNode | (unique, 0x1000027b, 8) (register, 0x4040, 8) | — | — |
| stmt_78 | StmtNode | load | 0x7f6b90 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a3, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7f6b90 | 40 |
| expr_81 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7f6b98 | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_84 | StmtNode | store | 0x7f6b98 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | load | 0x7f6b9c | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ab, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7f6b9c | 44 |
| expr_89 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | store | 0x7f6ba0 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f3, 8), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x7f6ba0 | 46 |
| expr_93 | ExprNode | (unique, 0x100001f3, 8) (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7f6ba0 | 47 |
| expr_95 | ExprNode | (unique, 0x100001fb, 8) (register, 0x4040, 8), (const, 0x11, 8), (const, 0x1, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7f6ba0 | 48 |
| expr_97 | ExprNode | (unique, 0x10000203, 8) (register, 0x4040, 8), (const, 0x12, 8), (const, 0x1, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7f6ba0 | 49 |
| expr_99 | ExprNode | (unique, 0x1000020b, 8) (register, 0x4040, 8), (const, 0x13, 8), (const, 0x1, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7f6ba0 | 50 |
| expr_101 | ExprNode | (unique, 0x10000213, 8) (register, 0x4040, 8), (const, 0x14, 8), (const, 0x1, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7f6ba0 | 51 |
| expr_103 | ExprNode | (unique, 0x1000021b, 8) (register, 0x4040, 8), (const, 0x15, 8), (const, 0x1, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7f6ba0 | 52 |
| expr_105 | ExprNode | (unique, 0x10000223, 8) (register, 0x4040, 8), (const, 0x16, 8), (const, 0x1, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7f6ba0 | 53 |
| expr_107 | ExprNode | (unique, 0x1000022b, 8) (register, 0x4040, 8), (const, 0x17, 8), (const, 0x1, 8) | — | — |
| stmt_108 | StmtNode | store | 0x7f6ba0 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001fb, 8), (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | store | 0x7f6ba0 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000203, 8), (const, 0x0, 1) | — | — |
| stmt_112 | StmtNode | store | 0x7f6ba0 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000020b, 8), (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | store | 0x7f6ba0 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000213, 8), (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | store | 0x7f6ba0 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000021b, 8), (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | store | 0x7f6ba0 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000223, 8), (const, 0x0, 1) | — | — |
| stmt_120 | StmtNode | store | 0x7f6ba0 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000022b, 8), (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | store | 0x7f6ba4 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ab, 8), (const, 0x7fffffff, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7f6ba4 | 62 |
| expr_125 | ExprNode | (register, 0x4050, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7f6ba4 | 63 |
| expr_127 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7f6ba4 | 64 |
| expr_129 | ExprNode | (unique, 0x100001ab, 8) (unique, 0x100000bb, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | load | 0x7f6ba8 | 65 |
| expr_131 | ExprNode | (unique, 0x10000283, 8) (const, 0x1b1, 4), (unique, 0x100000c3, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7f6ba8 | 66 |
| expr_133 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7f6ba8 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (unique, 0x10000283, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7f6bac | 68 |
| expr_137 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_138 | StmtNode | store | 0x7f6bb0 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7f6bb0 | 70 |
| expr_141 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7f6bb0 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d3, 8), (const, 0x20, 8) | — | — |
| stmt_144 | StmtNode | store | 0x7f6bb4 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7f6bb4 | 73 |
| expr_147 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7f6bb4 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e3, 8), (const, 0x18, 8) | — | — |
| stmt_150 | StmtNode | store | 0x7f6bb8 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7f6bb8 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_154 | StmtNode | load | 0x7f6bbc | 77 |
| expr_155 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7f6bbc | 78 |
| expr_157 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7f6bbc | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fb, 8), (const, 0x18, 8) | — | — |
| stmt_160 | StmtNode | store | 0x7f6bc0 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7f6bc0 | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (register, 0x4050, 8), (const, 0x20, 8) | — | — |
| stmt_164 | StmtNode | store | 0x7f6bc4 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7f6bc4 | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_168 | StmtNode | store | 0x7f6bc8 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7f6bc8 | 85 |
| expr_171 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7f6bc8 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011b, 8), (const, 0x18, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x7f6bcc | 87 |
| expr_175 | ExprNode | None (ram, 0x7f6c30, 1), (register, 0x4018, 1) | — | — |
| stmt_176 | StmtNode | store | 0x7f6bd8 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7f6bd8 | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_180 | StmtNode | call | 0x7f6bdc | 90 |
| expr_181 | ExprNode | (register, 0x4000, 8) (ram, 0x7f6c3c, 8), (register, 0x4000, 8), (const, 0x18... | — | — |
| stmt_182 | StmtNode | assignment | 0x7f6be0 | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_184 | StmtNode | store | 0x7f6be4 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7f6be4 | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7f6bec | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0xfffffffffffffc10, 8) | — | — |
| stmt_190 | StmtNode | store | 0x7f6bf0 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7f6bf0 | 96 |
| expr_193 | ExprNode | (unique, 0x10000143, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7f6bf0 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000143, 8), (const, 0x18, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7f6bf4 | 98 |
| expr_197 | ExprNode | (register, 0x4048, 8) (const, 0xb8, 8) | — | — |
| stmt_198 | StmtNode | store | 0x7f6bf8 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7f6bf8 | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_202 | StmtNode | store | 0x7f6bfc | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000028b, 8) | — | — |
| stmt_204 | StmtNode | store | 0x7f6bfc | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000233, 8), (const, 0x10, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7f6bfc | 103 |
| expr_207 | ExprNode | (unique, 0x1000015b, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7f6bfc | 104 |
| expr_209 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000015b, 8), (const, 0x20, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7f6bfc | 105 |
| expr_211 | ExprNode | (unique, 0x10000233, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7f6bfc | 106 |
| expr_213 | ExprNode | (unique, 0x1000023b, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_214 | StmtNode | store | 0x7f6bfc | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000023b, 8), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7f6bfc | 108 |
| expr_217 | ExprNode | (unique, 0x10000243, 8) (register, 0x4048, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7f6bfc | 109 |
| expr_219 | ExprNode | (unique, 0x1000028b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | load | 0x7f6c00 | 110 |
| expr_221 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7f6c00 | 111 |
| expr_223 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7f6c00 | 112 |
| expr_225 | ExprNode | (register, 0x4048, 8) (unique, 0x10000243, 8), (unique, 0x1000024b, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7f6c00 | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7f6c04 | 114 |
| expr_229 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x410, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7f6c04 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7f6c08 | 116 |
| expr_233 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7f6c10 | 117 |
| expr_235 | ExprNode | (register, 0x4060, 8) (unique, 0x10000293, 8), (unique, 0x1000017b, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7f6c10 | 118 |
| expr_237 | ExprNode | (unique, 0x1000017b, 8) (register, 0x4048, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7f6c10 | 119 |
| expr_239 | ExprNode | (unique, 0x10000293, 8) (register, 0x4050, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7f6c14 | 120 |
| expr_241 | ExprNode | (register, 0x4068, 8) (unique, 0x1000029b, 8), (unique, 0x10000183, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7f6c14 | 121 |
| expr_243 | ExprNode | (unique, 0x10000183, 8) (register, 0x4048, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7f6c14 | 122 |
| expr_245 | ExprNode | (unique, 0x1000029b, 8) (register, 0x4050, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7f6c18 | 123 |
| expr_247 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x60, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7f6c1c | 124 |
| expr_249 | ExprNode | (unique, 0x100002ab, 8) (unique, 0x100002a3, 8), (unique, 0x1000018b, 8) | — | — |
| stmt_250 | StmtNode | store | 0x7f6c1c | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x22f00, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7f6c1c | 126 |
| expr_253 | ExprNode | (unique, 0x1000018b, 8) (register, 0x4048, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7f6c1c | 127 |
| expr_255 | ExprNode | (unique, 0x100002a3, 8) (register, 0x4050, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7f6c1c | 128 |
| expr_257 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100002ab, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7f6c20 | 129 |
| expr_259 | ExprNode | (unique, 0x100002bb, 8) (unique, 0x100002b3, 8), (unique, 0x10000193, 8) | — | — |
| stmt_260 | StmtNode | store | 0x7f6c20 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7f6c20 | 131 |
| expr_263 | ExprNode | (unique, 0x10000193, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffc, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7f6c20 | 132 |
| expr_265 | ExprNode | (unique, 0x100002b3, 8) (register, 0x4050, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7f6c20 | 133 |
| expr_267 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100002bb, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7f6c24 | 134 |
| expr_269 | ExprNode | (unique, 0x100002cb, 8) (unique, 0x100002c3, 8), (unique, 0x1000019b, 8) | — | — |
| stmt_270 | StmtNode | store | 0x7f6c24 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4060, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7f6c24 | 136 |
| expr_273 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4048, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7f6c24 | 137 |
| expr_275 | ExprNode | (unique, 0x100002c3, 8) (register, 0x4050, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7f6c24 | 138 |
| expr_277 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100002cb, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7f6c28 | 139 |
| expr_279 | ExprNode | (unique, 0x100002db, 8) (unique, 0x100002d3, 8), (unique, 0x100001a3, 8) | — | — |
| stmt_280 | StmtNode | store | 0x7f6c28 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4068, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7f6c28 | 141 |
| expr_283 | ExprNode | (unique, 0x100001a3, 8) (register, 0x4048, 8), (const, 0xfffffffffffffff0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7f6c28 | 142 |
| expr_285 | ExprNode | (unique, 0x100002d3, 8) (register, 0x4050, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7f6c28 | 143 |
| expr_287 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100002db, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7f6c2c | 144 |
| expr_289 | ExprNode | (unique, 0x31400, 1) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | branch | 0x7f6c2c | 145 |
| expr_291 | ExprNode | None (ram, 0x7f6c00, 1), (unique, 0x31400, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x7f6c2c | 146 |
| expr_293 | ExprNode | (unique, 0x1000024b, 8) (unique, 0x23700, 8) | — | — |
| stmt_294 | StmtNode | return | 0x7f6c38 | 147 |
| expr_295 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f6b50 | *((unique, 0x100001e3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e3, 8), (const, 0x0, 4) | exact |
| 1 | 0x7f6b50 | (unique, 0x100001e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0x100001e3, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 2 | 0x7f6b50 | (unique, 0x100001eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x100001eb, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 3 | 0x7f6b50 | *((unique, 0x100001eb, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100001eb, 8), (const, 0xffffffff, 4) | exact |
| 4 | 0x7f6b54 | (unique, 0x1000025b, 8) = (unique, 0x10000253, 8) + (unique, 0x10000033, 8) | (unique, 0x1000025b, 8) | (unique, 0x10000253, 8), (unique, 0x10000033, 8) | exact |
| 5 | 0x7f6b54 | (unique, 0x10000033, 8) = (register, 0x4010, 8) - (const, 0x18, 8) | (unique, 0x10000033, 8) | (register, 0x4010, 8), (const, 0x18, 8) | exact |
| 6 | 0x7f6b54 | (unique, 0x10000253, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000253, 8) | (register, 0x4008, 8) | inferred |
| 7 | 0x7f6b54 | (register, 0x4048, 8) = cast((unique, 0x1000025b, 8)) | (register, 0x4048, 8) | (unique, 0x1000025b, 8) | inferred |
| 8 | 0x7f6b58 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 9 | 0x7f6b58 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 10 | 0x7f6b5c | *((unique, 0x10000053, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000053, 8), (register, 0x4008, 8) | exact |
| 11 | 0x7f6b5c | *((unique, 0x74100, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4048, 8) | exact |
| 12 | 0x7f6b5c | (unique, 0x10000053, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7f6b5c | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 14 | 0x7f6b60 | (unique, 0x1000026b, 8) = (unique, 0x10000263, 8) + (unique, 0x1000003b, 8) | (unique, 0x1000026b, 8) | (unique, 0x10000263, 8), (unique, 0x1000003b, 8) | exact |
| 15 | 0x7f6b60 | *((unique, 0xcb00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 1) | exact |
| 16 | 0x7f6b60 | (unique, 0x1000003b, 8) = (register, 0x4010, 8) - (const, 0x10, 8) | (unique, 0x1000003b, 8) | (register, 0x4010, 8), (const, 0x10, 8) | exact |
| 17 | 0x7f6b60 | (unique, 0x10000263, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000263, 8) | (register, 0x4008, 8) | inferred |
| 18 | 0x7f6b60 | (unique, 0xcb00, 8) = cast((unique, 0x1000026b, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000026b, 8) | inferred |
| 19 | 0x7f6b64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x7f6b64 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 21 | 0x7f6b70 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 22 | 0x7f6b70 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0xa, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0xa, 8) | inferred |
| 23 | 0x7f6b74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x7f6b74 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 25 | 0x7f6b78 | *((unique, 0x1000007b, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000007b, 8), (const, 0x0, 8) | exact |
| 26 | 0x7f6b78 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 27 | 0x7f6b7c | (unique, 0x10000273, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000273, 8) | (const, 0x1b1, 4), (unique, 0x10000083, 8) | exact |
| 28 | 0x7f6b7c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 29 | 0x7f6b7c | (unique, 0x10000083, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7f6b7c | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 31 | 0x7f6b7c | (unique, 0x48400, 8) = cast((unique, 0x10000273, 8)) | (unique, 0x48400, 8) | (unique, 0x10000273, 8) | inferred |
| 32 | 0x7f6b80 | *((unique, 0xc200, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | exact |
| 33 | 0x7f6b80 | (unique, 0xc200, 8) = ptrsub((unique, 0x48700, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x10, 8) | inferred |
| 34 | 0x7f6b84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000009b, 8) | exact |
| 35 | 0x7f6b84 | (unique, 0x1000009b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x7f6b88 | (register, 0x4048, 8) = (register, 0x4010, 8) - (const, 0x30, 8) | (register, 0x4048, 8) | (register, 0x4010, 8), (const, 0x30, 8) | exact |
| 37 | 0x7f6b8c | *((unique, 0x1000027b, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x1000027b, 8), (register, 0x4048, 8) | exact |
| 38 | 0x7f6b8c | (unique, 0x1000027b, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000027b, 8) | (register, 0x4040, 8) | inferred |
| 39 | 0x7f6b90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a3, 8) | exact |
| 40 | 0x7f6b90 | (unique, 0x100000a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7f6b98 | (unique, 0xbc00, 8) = ptradd((register, 0x4040, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 42 | 0x7f6b98 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 43 | 0x7f6b9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ab, 8) | exact |
| 44 | 0x7f6b9c | (unique, 0x100000ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x7f6ba0 | *((unique, 0x100001f3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001f3, 8), (const, 0x0, 1) | exact |
| 46 | 0x7f6ba0 | (unique, 0x100001f3, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x100001f3, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 47 | 0x7f6ba0 | (unique, 0x100001fb, 8) = ptradd((register, 0x4040, 8), (const, 0x11, 8), (const, 0x1, 8)) | (unique, 0x100001fb, 8) | (register, 0x4040, 8), (const, 0x11, 8), (const, 0x1, 8) | inferred |
| 48 | 0x7f6ba0 | (unique, 0x10000203, 8) = ptradd((register, 0x4040, 8), (const, 0x12, 8), (const, 0x1, 8)) | (unique, 0x10000203, 8) | (register, 0x4040, 8), (const, 0x12, 8), (const, 0x1, 8) | inferred |
| 49 | 0x7f6ba0 | (unique, 0x1000020b, 8) = ptradd((register, 0x4040, 8), (const, 0x13, 8), (const, 0x1, 8)) | (unique, 0x1000020b, 8) | (register, 0x4040, 8), (const, 0x13, 8), (const, 0x1, 8) | inferred |
| 50 | 0x7f6ba0 | (unique, 0x10000213, 8) = ptradd((register, 0x4040, 8), (const, 0x14, 8), (const, 0x1, 8)) | (unique, 0x10000213, 8) | (register, 0x4040, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 51 | 0x7f6ba0 | (unique, 0x1000021b, 8) = ptradd((register, 0x4040, 8), (const, 0x15, 8), (const, 0x1, 8)) | (unique, 0x1000021b, 8) | (register, 0x4040, 8), (const, 0x15, 8), (const, 0x1, 8) | inferred |
| 52 | 0x7f6ba0 | (unique, 0x10000223, 8) = ptradd((register, 0x4040, 8), (const, 0x16, 8), (const, 0x1, 8)) | (unique, 0x10000223, 8) | (register, 0x4040, 8), (const, 0x16, 8), (const, 0x1, 8) | inferred |
| 53 | 0x7f6ba0 | (unique, 0x1000022b, 8) = ptradd((register, 0x4040, 8), (const, 0x17, 8), (const, 0x1, 8)) | (unique, 0x1000022b, 8) | (register, 0x4040, 8), (const, 0x17, 8), (const, 0x1, 8) | inferred |
| 54 | 0x7f6ba0 | *((unique, 0x100001fb, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001fb, 8), (const, 0x0, 1) | exact |
| 55 | 0x7f6ba0 | *((unique, 0x10000203, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000203, 8), (const, 0x0, 1) | exact |
| 56 | 0x7f6ba0 | *((unique, 0x1000020b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000020b, 8), (const, 0x0, 1) | exact |
| 57 | 0x7f6ba0 | *((unique, 0x10000213, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000213, 8), (const, 0x0, 1) | exact |
| 58 | 0x7f6ba0 | *((unique, 0x1000021b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000021b, 8), (const, 0x0, 1) | exact |
| 59 | 0x7f6ba0 | *((unique, 0x10000223, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000223, 8), (const, 0x0, 1) | exact |
| 60 | 0x7f6ba0 | *((unique, 0x1000022b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000022b, 8), (const, 0x0, 1) | exact |
| 61 | 0x7f6ba4 | *((unique, 0x100001ab, 8)) = (const, 0x7fffffff, 8) |  | (const, 0x1b1, 4), (unique, 0x100001ab, 8), (const, 0x7fffffff, 8) | exact |
| 62 | 0x7f6ba4 | (register, 0x4050, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (register, 0x4050, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 63 | 0x7f6ba4 | (unique, 0x100000bb, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 64 | 0x7f6ba4 | (unique, 0x100001ab, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x0, 8)) | (unique, 0x100001ab, 8) | (unique, 0x100000bb, 8), (const, 0x0, 8) | inferred |
| 65 | 0x7f6ba8 | (unique, 0x10000283, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000283, 8) | (const, 0x1b1, 4), (unique, 0x100000c3, 8) | exact |
| 66 | 0x7f6ba8 | (unique, 0x100000c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x7f6ba8 | (register, 0x4040, 8) = cast((unique, 0x10000283, 8)) | (register, 0x4040, 8) | (unique, 0x10000283, 8) | inferred |
| 68 | 0x7f6bac | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 69 | 0x7f6bb0 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 70 | 0x7f6bb0 | (unique, 0x100000d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100000d3, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 71 | 0x7f6bb0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d3, 8), (const, 0x20, 8) | inferred |
| 72 | 0x7f6bb4 | *((unique, 0xc200, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | exact |
| 73 | 0x7f6bb4 | (unique, 0x100000e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000e3, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 74 | 0x7f6bb4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e3, 8), (const, 0x18, 8) | inferred |
| 75 | 0x7f6bb8 | *((unique, 0xc200, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | exact |
| 76 | 0x7f6bb8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 77 | 0x7f6bbc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x7f6bbc | (unique, 0x100000fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000fb, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 79 | 0x7f6bbc | (unique, 0xc200, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fb, 8), (const, 0x18, 8) | inferred |
| 80 | 0x7f6bc0 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 81 | 0x7f6bc0 | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x20, 8) | inferred |
| 82 | 0x7f6bc4 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 83 | 0x7f6bc4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 84 | 0x7f6bc8 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 85 | 0x7f6bc8 | (unique, 0x1000011b, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000011b, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 86 | 0x7f6bc8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011b, 8), (const, 0x18, 8) | inferred |
| 87 | 0x7f6bcc | if ((register, 0x4018, 1)) goto (ram, 0x7f6c30, 1) |  | (ram, 0x7f6c30, 1), (register, 0x4018, 1) | inferred |
| 88 | 0x7f6bd8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 89 | 0x7f6bd8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 90 | 0x7f6bdc | (register, 0x4000, 8) = (ram, 0x7f6c3c, 8)((register, 0x4000, 8), (const, 0x1800, 8)) | (register, 0x4000, 8) | (ram, 0x7f6c3c, 8), (register, 0x4000, 8), (const, 0x1800, 8) | inferred |
| 91 | 0x7f6be0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 92 | 0x7f6be4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 93 | 0x7f6be4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 94 | 0x7f6bec | (register, 0x4040, 8) = copy((const, 0xfffffffffffffc10, 8)) | (register, 0x4040, 8) | (const, 0xfffffffffffffc10, 8) | inferred |
| 95 | 0x7f6bf0 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 96 | 0x7f6bf0 | (unique, 0x10000143, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 97 | 0x7f6bf0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000143, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000143, 8), (const, 0x18, 8) | inferred |
| 98 | 0x7f6bf4 | (register, 0x4048, 8) = copy((const, 0xb8, 8)) | (register, 0x4048, 8) | (const, 0xb8, 8) | inferred |
| 99 | 0x7f6bf8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 100 | 0x7f6bf8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 101 | 0x7f6bfc | *((unique, 0xef00, 8)) = (unique, 0x1000028b, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000028b, 8) | exact |
| 102 | 0x7f6bfc | *((unique, 0x10000233, 8)) = (const, 0x10, 4) |  | (const, 0x1b1, 4), (unique, 0x10000233, 8), (const, 0x10, 4) | exact |
| 103 | 0x7f6bfc | (unique, 0x1000015b, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000015b, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 104 | 0x7f6bfc | (unique, 0xef00, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (unique, 0x1000015b, 8), (const, 0x20, 8) | inferred |
| 105 | 0x7f6bfc | (unique, 0x10000233, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x10000233, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 106 | 0x7f6bfc | (unique, 0x1000023b, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x1000023b, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 107 | 0x7f6bfc | *((unique, 0x1000023b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000023b, 8), (const, 0x0, 4) | exact |
| 108 | 0x7f6bfc | (unique, 0x10000243, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000243, 8) | (register, 0x4048, 8) | inferred |
| 109 | 0x7f6bfc | (unique, 0x1000028b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000028b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 110 | 0x7f6c00 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x7f6c00 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 112 | 0x7f6c00 | (register, 0x4048, 8) = phi((unique, 0x10000243, 8), (unique, 0x1000024b, 8)) | (register, 0x4048, 8) | (unique, 0x10000243, 8), (unique, 0x1000024b, 8) | inferred |
| 113 | 0x7f6c00 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 114 | 0x7f6c04 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x410, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x410, 4) | exact |
| 115 | 0x7f6c04 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 116 | 0x7f6c08 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x10, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8) | exact |
| 117 | 0x7f6c10 | (register, 0x4060, 8) = (unique, 0x10000293, 8) + (unique, 0x1000017b, 8) | (register, 0x4060, 8) | (unique, 0x10000293, 8), (unique, 0x1000017b, 8) | exact |
| 118 | 0x7f6c10 | (unique, 0x1000017b, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffd0, 8) | (unique, 0x1000017b, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffd0, 8) | exact |
| 119 | 0x7f6c10 | (unique, 0x10000293, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000293, 8) | (register, 0x4050, 8) | inferred |
| 120 | 0x7f6c14 | (register, 0x4068, 8) = (unique, 0x1000029b, 8) + (unique, 0x10000183, 8) | (register, 0x4068, 8) | (unique, 0x1000029b, 8), (unique, 0x10000183, 8) | exact |
| 121 | 0x7f6c14 | (unique, 0x10000183, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffa8, 8) | (unique, 0x10000183, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffa8, 8) | exact |
| 122 | 0x7f6c14 | (unique, 0x1000029b, 8) = cast((register, 0x4050, 8)) | (unique, 0x1000029b, 8) | (register, 0x4050, 8) | inferred |
| 123 | 0x7f6c18 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x60, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x60, 8) | exact |
| 124 | 0x7f6c1c | (unique, 0x100002ab, 8) = (unique, 0x100002a3, 8) + (unique, 0x1000018b, 8) | (unique, 0x100002ab, 8) | (unique, 0x100002a3, 8), (unique, 0x1000018b, 8) | exact |
| 125 | 0x7f6c1c | *((unique, 0xcb00, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x22f00, 4) | exact |
| 126 | 0x7f6c1c | (unique, 0x1000018b, 8) = (register, 0x4048, 8) + (const, 0xfffffffffffffff8, 8) | (unique, 0x1000018b, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 127 | 0x7f6c1c | (unique, 0x100002a3, 8) = cast((register, 0x4050, 8)) | (unique, 0x100002a3, 8) | (register, 0x4050, 8) | inferred |
| 128 | 0x7f6c1c | (unique, 0xcb00, 8) = cast((unique, 0x100002ab, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002ab, 8) | inferred |
| 129 | 0x7f6c20 | (unique, 0x100002bb, 8) = (unique, 0x100002b3, 8) + (unique, 0x10000193, 8) | (unique, 0x100002bb, 8) | (unique, 0x100002b3, 8), (unique, 0x10000193, 8) | exact |
| 130 | 0x7f6c20 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 131 | 0x7f6c20 | (unique, 0x10000193, 8) = (register, 0x4048, 8) + (const, 0xfffffffffffffffc, 8) | (unique, 0x10000193, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffc, 8) | exact |
| 132 | 0x7f6c20 | (unique, 0x100002b3, 8) = cast((register, 0x4050, 8)) | (unique, 0x100002b3, 8) | (register, 0x4050, 8) | inferred |
| 133 | 0x7f6c20 | (unique, 0xcb00, 8) = cast((unique, 0x100002bb, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002bb, 8) | inferred |
| 134 | 0x7f6c24 | (unique, 0x100002cb, 8) = (unique, 0x100002c3, 8) + (unique, 0x1000019b, 8) | (unique, 0x100002cb, 8) | (unique, 0x100002c3, 8), (unique, 0x1000019b, 8) | exact |
| 135 | 0x7f6c24 | *((unique, 0xcb00, 8)) = (register, 0x4060, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4060, 8) | exact |
| 136 | 0x7f6c24 | (unique, 0x1000019b, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffc0, 8) | (unique, 0x1000019b, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffc0, 8) | exact |
| 137 | 0x7f6c24 | (unique, 0x100002c3, 8) = cast((register, 0x4050, 8)) | (unique, 0x100002c3, 8) | (register, 0x4050, 8) | inferred |
| 138 | 0x7f6c24 | (unique, 0xcb00, 8) = cast((unique, 0x100002cb, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002cb, 8) | inferred |
| 139 | 0x7f6c28 | (unique, 0x100002db, 8) = (unique, 0x100002d3, 8) + (unique, 0x100001a3, 8) | (unique, 0x100002db, 8) | (unique, 0x100002d3, 8), (unique, 0x100001a3, 8) | exact |
| 140 | 0x7f6c28 | *((unique, 0xcb00, 8)) = (register, 0x4068, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4068, 8) | exact |
| 141 | 0x7f6c28 | (unique, 0x100001a3, 8) = (register, 0x4048, 8) + (const, 0xfffffffffffffff0, 8) | (unique, 0x100001a3, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffff0, 8) | exact |
| 142 | 0x7f6c28 | (unique, 0x100002d3, 8) = cast((register, 0x4050, 8)) | (unique, 0x100002d3, 8) | (register, 0x4050, 8) | inferred |
| 143 | 0x7f6c28 | (unique, 0xcb00, 8) = cast((unique, 0x100002db, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002db, 8) | inferred |
| 144 | 0x7f6c2c | (unique, 0x31400, 1) = int_notequal((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 145 | 0x7f6c2c | if ((unique, 0x31400, 1)) goto (ram, 0x7f6c00, 1) |  | (ram, 0x7f6c00, 1), (unique, 0x31400, 1) | inferred |
| 146 | 0x7f6c2c | (unique, 0x1000024b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000024b, 8) | (unique, 0x23700, 8) | inferred |
| 147 | 0x7f6c38 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7f6b34\n0x7f6bcc"]
    BB1["Block 1\n0x7f6bd0\n0x7f6bfc"]
    BB2["Block 2\n0x7f6c00\n0x7f6c2c"]
    BB3["Block 3\n0x7f6c30\n0x7f6c38"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f6b34 | 0x7f6bcc | 0 | 2 |
| 1 | 0x7f6bd0 | 0x7f6bfc | 1 | 1 |
| 2 | 0x7f6c00 | 0x7f6c2c | 2 | 2 |
| 3 | 0x7f6c30 | 0x7f6c38 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7f6b34\n0x7f6bcf"]
    BB1["Block 1\n0x7f6bd0\n0x7f6bff"]
    BB2["Block 2\n0x7f6c00\n0x7f6c2f"]
    BB3["Block 3\n0x7f6c30\n0x7f6c3b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f6b34 | 0x7f6bcf | 39 |
| 1 | 0x7f6bd0 | 0x7f6bff | 12 |
| 2 | 0x7f6c00 | 0x7f6c2f | 12 |
| 3 | 0x7f6c30 | 0x7f6c3b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | size | typedef size_t ulong |
| parameter | pBuffer | void * |
| parameter | this | CMemoryHeap * |
| parameter | bIncludeCommonSizes | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100001e3, 8) |
| global_write | addr: (unique, 0x100001eb, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000053, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x1000007b, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000027b, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100001f3, 8) |
| global_write | addr: (unique, 0x100001fb, 8) |
| global_write | addr: (unique, 0x10000203, 8) |
| global_write | addr: (unique, 0x1000020b, 8) |
| global_write | addr: (unique, 0x10000213, 8) |
| global_write | addr: (unique, 0x1000021b, 8) |
| global_write | addr: (unique, 0x10000223, 8) |
| global_write | addr: (unique, 0x1000022b, 8) |
| global_write | addr: (unique, 0x100001ab, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x7f6c3c, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init_caller["Init"]
    Init_caller --> Init
    Malloc_callee["Malloc"]
    Init -->|"call"| Malloc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CMemoryHeap` | `0x326dc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Malloc` | `CMemoryHeap` | `0x7f6c3c` | `0x7f6bdc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944790` | — | — | DATA | No | Yes |
| `0x326dcc` | CMemoryHeap::Init | CMemoryHeap | COMPUTED_CALL | Yes | Yes |
| `0x8873d8` | — | — | INDIRECTION | No | Yes |
| `0x90e4e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CMemoryHeap::Init | CMemoryHeap | WRITE | Yes | Yes |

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

