# Function: `RxHeapRealloc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37ba5c` |
| **Signature** | `void * RxHeapRealloc(RxHeap * heap, void * block, RwUInt32 newSize, RwBool allowCopy)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 114 |
| **Body Range** | `0x37ba5c` .. `0x37bc23` |

## Function Metadata

**Comment:**

p2heap.cpp:948
DWARF DIE: 10faa3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37ba5c
 * Signature: void * RxHeapRealloc(RxHeap * heap, void * block, RwUInt32 newSize, RwBool allowCopy)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RxHeapAlloc @ 0x37b74c | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: RxHeapFree @ 0x37b4e0 | (global)
 * CALLEE: HeapFreeBlocksNewEntry @ 0x37b670 | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32  | /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32   4   errorCode   ""
}
Length: 8 Alignment: 4
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: RxHeap * | RxHeap
 * TYPE: rxHeapBlockHeader * | rxHeapBlockHeader
 * TYPE: rxHeapFreeBlock * | rxHeapFreeBlock
 * TYPE: int | int
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: long | long
 * TYPE: undefined8 * | undefined8
 */

/* p2heap.cpp:948
   DWARF DIE: 10faa3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * RxHeapRealloc(RxHeap *heap,void *block,RwUInt32 newSize,RwBool allowCopy)

{
  rxHeapBlockHeader *prVar1;
  rxHeapFreeBlock *prVar2;
  int iVar3;
  uint size;
  uint uVar4;
  undefined4 uVar5;
  void *__dest;
  rxHeapFreeBlock *prVar6;
  undefined8 *puVar7;
  long *plVar8;
  RwUInt32 RVar9;
  long lVar10;
  rxHeapBlockHeader *prVar11;
  rxHeapBlockHeader *prVar12;
  RwError local_38;
  
                    /* Unresolved local var: void * result@[???] */
                    /* Begin: inline void * HeapRealloc(RxHeap * heap, void * block, RwUInt32
                       newSize, RwBool allowCopy)
                       Unresolved local var: RwInt32 delta@[???]
                       Unresolved local var: rxHeapBlockHeader * blockHdr@[???] */
  size = newSize + 0x1f & 0xffffffe0;
  uVar4 = size - *(int *)((long)block + -0x20);
  prVar12 = (rxHeapBlockHeader *)((long)block + -0x30);
  if ((int)uVar4 < 1) {
                    /* Begin: inline void * HeapReallocSmaller(RxHeap * heap, void * block, RwUInt32
                       newSize, rxHeapBlockHeader * blockHdr, RwInt32 delta) */
                    /* Begin: lexical_block_0_1_0
                       Unresolved local var: rxHeapFreeBlock * freeEntry@[???]
                       Unresolved local var: rxHeapBlockHeader * newBlock@[???] */
    if (((int)uVar4 < -0xff) &&
       (prVar6 = HeapFreeBlocksNewEntry(heap), prVar6 != (rxHeapFreeBlock *)0x0)) {
      prVar1 = (rxHeapBlockHeader *)((long)block + (ulong)size);
      prVar1->size = -uVar4 - 0x30;
      prVar11 = *(rxHeapBlockHeader **)((long)block + -0x28);
      prVar1->freeEntry = prVar6;
      prVar1->prev = prVar12;
      prVar1->next = prVar11;
      *(uint *)((long)block + -0x20) = size;
      *(rxHeapBlockHeader **)((long)block + -0x28) = prVar1;
      if (prVar11 != (rxHeapBlockHeader *)0x0) {
        prVar11->prev = prVar1;
      }
      prVar6->ptr = prVar1;
      prVar6->size = prVar1->size;
    }
  }
  else {
                    /* Begin: inline void * HeapReallocLarger(RxHeap * heap, void * block, RwUInt32
                       newSize, rxHeapBlockHeader * blockHdr, RwInt32 delta) */
    lVar10 = *(long *)((long)block + -0x28);
    if (((lVar10 == 0) ||
        (prVar6 = *(rxHeapFreeBlock **)(lVar10 + 0x18), prVar6 == (rxHeapFreeBlock *)0x0)) ||
       ((ulong)*(uint *)(lVar10 + 0x10) + 0x30 < (ulong)uVar4)) {
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: void * newBlock@[???] */
      __dest = RxHeapAlloc(heap,size);
      if (__dest == (void *)0x0) {
                    /* Begin: lexical_block_0_0_2
                       Unresolved local var: RwError _rwErrorCode@[???] */
        local_38.pluginID = 0;
        local_38.errorCode = _rwerror(-0x7fffffed,(ulong)size);
        RwErrorSet(&local_38);
        block = (void *)0x0;
      }
      else {
        memcpy(__dest,block,(ulong)*(uint *)((long)block + -0x20));
        RxHeapFree(heap,block);
        block = __dest;
      }
    }
    else {
                    /* Begin: lexical_block_0_0_1
                       Unresolved local var: RwUInt32 newBlockSize@[???]
                       Unresolved local var: RwUInt32 xs@[???] */
      iVar3 = *(int *)((long)block + -0x20) + *(uint *)(lVar10 + 0x10) + 0x30;
      if (iVar3 - size < 0x100) {
                    /* Begin: inline void HeapFreeBlocksDeleteEntry(RxHeap * heap, rxHeapFreeBlock *
                       freeEntry) */
        RVar9 = heap->entriesUsed;
        prVar2 = heap->freeBlocks + (RVar9 - 1);
        if (prVar2 != prVar6) {
          RVar9 = prVar2->size;
          uVar5 = *(undefined4 *)&prVar2->field_0x4;
          prVar6->ptr = prVar2->ptr;
          prVar6->size = RVar9;
          *(undefined4 *)&prVar6->field_0x4 = uVar5;
          prVar6->ptr->freeEntry = prVar6;
          RVar9 = heap->entriesUsed;
        }
        heap->entriesUsed = RVar9 - 1;
        *(int *)((long)block + -0x20) = iVar3;
        puVar7 = *(undefined8 **)(*(long *)((long)block + -0x28) + 8);
        *(undefined8 **)((long)block + -0x28) = puVar7;
        if (puVar7 != (undefined8 *)0x0) {
          *puVar7 = prVar12;
        }
      }
      else {
                    /* Begin: lexical_block_0_0_1_1
                       Unresolved local var: rxHeapBlockHeader * shiftedPartition@[???] */
        puVar7 = (undefined8 *)((long)block + (ulong)size);
        puVar7[3] = prVar6;
        iVar3 = *(int *)(lVar10 + 0x10);
        *puVar7 = prVar12;
        *(uint *)(puVar7 + 2) = iVar3 - uVar4;
        plVar8 = *(long **)(lVar10 + 8);
        puVar7[1] = plVar8;
        if (plVar8 != (long *)0x0) {
          *plVar8 = (long)puVar7;
        }
        *(uint *)((long)block + -0x20) = size;
        *(undefined8 **)((long)block + -0x28) = puVar7;
        *(undefined8 **)(puVar7[3] + 8) = puVar7;
        *(undefined4 *)puVar7[3] = *(undefined4 *)(puVar7 + 2);
      }
    }
  }
  return block;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37ba74` | **INT_ADD** | `(unique, 0x10000175, 8)` | `(unique, 0x1000016d, 8), (const, 0xffffffffffffffe0, 8)` | Integer addition |
| 1 | `0x37ba74` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 2 | `0x37ba74` | **CAST** | `(unique, 0x1000016d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 3 | `0x37ba74` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000175, 8)` | Type cast without changing bit representation |
| 4 | `0x37ba78` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4010, 4), (const, 0x1f, 4)` | Integer addition |
| 5 | `0x37ba7c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xffffffe0, 4)` | Bitwise AND |
| 6 | `0x37ba84` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x24300, 4), (unique, 0x49100, 4)` | Integer subtraction |
| 7 | `0x37ba8c` | **INT_ADD** | `(unique, 0x10000185, 8)` | `(unique, 0x1000017d, 8), (const, 0xffffffffffffffd0, 8)` | Integer addition |
| 8 | `0x37ba8c` | **CAST** | `(unique, 0x1000017d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 9 | `0x37ba8c` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x10000185, 8)` | Type cast without changing bit representation |
| 10 | `0x37ba90` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x1000018d, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 11 | `0x37ba90` | **CBRANCH** | `` | `(ram, 0x37baec, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 12 | `0x37ba90` | **CAST** | `(unique, 0x1000018d, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 13 | `0x37ba94` | **INT_ADD** | `(unique, 0x100001dd, 8)` | `(unique, 0x100001d5, 8), (const, 0xffffffffffffffd8, 8)` | Integer addition |
| 14 | `0x37ba94` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 15 | `0x37ba94` | **CAST** | `(unique, 0x100001d5, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 16 | `0x37ba94` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001dd, 8)` | Type cast without changing bit representation |
| 17 | `0x37ba98` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 18 | `0x37ba98` | **CBRANCH** | `` | `(ram, 0x37bab4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x37ba9c` | **INT_ADD** | `(unique, 0x100001e5, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Integer addition |
| 20 | `0x37ba9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x37ba9c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001e5, 8)` | Type cast without changing bit representation |
| 22 | `0x37baa0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 23 | `0x37baa0` | **CBRANCH** | `` | `(ram, 0x37bab4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x37baa4` | **INT_ADD** | `(unique, 0x100001ed, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Integer addition |
| 25 | `0x37baa4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x37baa4` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 27 | `0x37baa4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001ed, 8)` | Type cast without changing bit representation |
| 28 | `0x37baa8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Integer addition |
| 29 | `0x37baac` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 30 | `0x37baac` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (unique, 0xab00, 8)` | Unsigned integer less-than (<) |
| 31 | `0x37bab0` | **CBRANCH** | `` | `(ram, 0x37bb64, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 32 | `0x37babc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x37b74c, 8), (register, 0x4000, 8), (unique, 0x24300, 4)` | Direct function call |
| 33 | `0x37bac4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 34 | `0x37bac4` | **CBRANCH** | `` | `(ram, 0x37bb3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x37bac8` | **INT_ADD** | `(unique, 0x100002ad, 8)` | `(unique, 0x100002a5, 8), (const, 0xffffffffffffffe0, 8)` | Integer addition |
| 36 | `0x37bac8` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 37 | `0x37bac8` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x49100, 4)` | Zero-extend integer to a larger bit-width |
| 38 | `0x37bac8` | **CAST** | `(unique, 0x100002a5, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 39 | `0x37bac8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100002ad, 8)` | Type cast without changing bit representation |
| 40 | `0x37bad4` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 41 | `0x37bae0` | **CALL** | `` | `(ram, 0x37b4e0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 42 | `0x37bae8` | **BRANCH** | `` | `(ram, 0x37bc0c, 1)` | Unconditional jump to target address |
| 43 | `0x37bae8` | **COPY** | `(unique, 0x10000165, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 44 | `0x37baf0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x10000191, 4), (const, 0xffffff01, 4)` | Signed integer less-than (<) |
| 45 | `0x37baf0` | **CBRANCH** | `` | `(ram, 0x37bc0c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 46 | `0x37baf0` | **CAST** | `(unique, 0x10000191, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 47 | `0x37baf8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x37b670, 8), (register, 0x4000, 8)` | Direct function call |
| 48 | `0x37bafc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 49 | `0x37bafc` | **CBRANCH** | `` | `(ram, 0x37bc0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 50 | `0x37bb04` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 51 | `0x37bb04` | **INT_ADD** | `(unique, 0x1000019d, 8)` | `(unique, 0x10000195, 8), (unique, 0xab00, 8)` | Integer addition |
| 52 | `0x37bb04` | **CAST** | `(unique, 0x10000195, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 53 | `0x37bb04` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x1000019d, 8)` | Type cast without changing bit representation |
| 54 | `0x37bb08` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x10000056, 4), (const, 0x30, 4)` | Integer subtraction |
| 55 | `0x37bb08` | **INT_2COMP** | `(unique, 0x10000056, 4)` | `(unique, 0x79a00, 4)` | Two's complement negation (unary minus) |
| 56 | `0x37bb0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 57 | `0x37bb0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x22800, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x37bb10` | **INT_ADD** | `(unique, 0x100001ad, 8)` | `(unique, 0x100001a5, 8), (const, 0xffffffffffffffd8, 8)` | Integer addition |
| 59 | `0x37bb10` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 60 | `0x37bb10` | **CAST** | `(unique, 0x100001a5, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 61 | `0x37bb10` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001ad, 8)` | Type cast without changing bit representation |
| 62 | `0x37bb14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 63 | `0x37bb14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x22800, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x37bb18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008d, 8), (register, 0x40b0, 8)` | Store value to memory address |
| 65 | `0x37bb18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4048, 8)` | Store value to memory address |
| 66 | `0x37bb18` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x37bb18` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x22800, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x37bb1c` | **INT_ADD** | `(unique, 0x100001bd, 8)` | `(unique, 0x100001b5, 8), (const, 0xffffffffffffffe0, 8)` | Integer addition |
| 69 | `0x37bb1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 70 | `0x37bb1c` | **CAST** | `(unique, 0x100001b5, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 71 | `0x37bb1c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001bd, 8)` | Type cast without changing bit representation |
| 72 | `0x37bb20` | **INT_ADD** | `(unique, 0x100001cd, 8)` | `(unique, 0x100001c5, 8), (const, 0xffffffffffffffd8, 8)` | Integer addition |
| 73 | `0x37bb20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 74 | `0x37bb20` | **CAST** | `(unique, 0x100001c5, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 75 | `0x37bb20` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001cd, 8)` | Type cast without changing bit representation |
| 76 | `0x37bb24` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 77 | `0x37bb24` | **CBRANCH** | `` | `(ram, 0x37bb2c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 78 | `0x37bb28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009d, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 79 | `0x37bb28` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x37bb2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 81 | `0x37bb2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x37bb30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 83 | `0x37bb30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x22800, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x37bb34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b5, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 85 | `0x37bb34` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x37bb38` | **BRANCH** | `` | `(ram, 0x37bc0c, 1)` | Unconditional jump to target address |
| 87 | `0x37bb44` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 88 | `0x37bb48` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 89 | `0x37bb4c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x4008, 8)` | Direct function call |
| 90 | `0x37bb4c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x37bb54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x37bb58` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 93 | `0x37bb58` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x37bb58` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x4000, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x37bb5c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 96 | `0x37bb60` | **BRANCH** | `` | `(ram, 0x37bc0c, 1)` | Unconditional jump to target address |
| 97 | `0x37bb64` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49100, 4), (unique, 0x48f00, 4)` | Integer addition |
| 98 | `0x37bb68` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x30, 4)` | Integer addition |
| 99 | `0x37bb6c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x22f00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 100 | `0x37bb74` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x79a00, 4), (const, 0x100, 4)` | Unsigned integer less-than (<) |
| 101 | `0x37bb74` | **CBRANCH** | `` | `(ram, 0x37bbc8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 102 | `0x37bb78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 103 | `0x37bb78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x37bb7c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x37bb7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x37bb80` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 107 | `0x37bb84` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 108 | `0x37bb84` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4058, 8), (unique, 0xab00, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x37bb88` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22800, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 110 | `0x37bb8c` | **CBRANCH** | `` | `(ram, 0x37bba4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 111 | `0x37bb90` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000036, 8)` | Load value from memory address |
| 112 | `0x37bb90` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(unique, 0x22800, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x37bb90` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x37bb90` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(unique, 0x22800, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x37bb90` | **LOAD** | `(unique, 0x1000014d, 4)` | `(const, 0x1b1, 4), (unique, 0x1000013d, 8)` | Load value from memory address |
| 116 | `0x37bb90` | **LOAD** | `(unique, 0x10000151, 4)` | `(const, 0x1b1, 4), (unique, 0x1000025d, 8)` | Load value from memory address |
| 117 | `0x37bb90` | **CAST** | `(unique, 0x1000025d, 8)` | `(unique, 0x10000145, 8)` | Type cast without changing bit representation |
| 118 | `0x37bb94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003e, 8), (register, 0x5008, 8)` | Store value to memory address |
| 119 | `0x37bb94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000155, 8), (unique, 0x1000014d, 4)` | Store value to memory address |
| 120 | `0x37bb94` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x37bb94` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x37bb94` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x37bb94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000265, 8), (unique, 0x10000151, 4)` | Store value to memory address |
| 124 | `0x37bb94` | **CAST** | `(unique, 0x10000265, 8)` | `(unique, 0x1000015d, 8)` | Type cast without changing bit representation |
| 125 | `0x37bb98` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 126 | `0x37bb98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x37bb9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 128 | `0x37bb9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x37bba0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 130 | `0x37bba0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x37bba4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer subtraction |
| 132 | `0x37bba4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x37bba8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 134 | `0x37bba8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x37bbac` | **INT_ADD** | `(unique, 0x10000275, 8)` | `(unique, 0x1000026d, 8), (const, 0xffffffffffffffd8, 8)` | Integer addition |
| 136 | `0x37bbac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 137 | `0x37bbac` | **CAST** | `(unique, 0x1000026d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 138 | `0x37bbac` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000275, 8)` | Type cast without changing bit representation |
| 139 | `0x37bbb0` | **INT_ADD** | `(unique, 0x10000285, 8)` | `(unique, 0x1000027d, 8), (const, 0xffffffffffffffe0, 8)` | Integer addition |
| 140 | `0x37bbb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 141 | `0x37bbb0` | **CAST** | `(unique, 0x1000027d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 142 | `0x37bbb0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000285, 8)` | Type cast without changing bit representation |
| 143 | `0x37bbb4` | **INT_ADD** | `(unique, 0x1000028d, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 144 | `0x37bbb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 145 | `0x37bbb4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000028d, 8)` | Type cast without changing bit representation |
| 146 | `0x37bbb8` | **INT_ADD** | `(unique, 0x1000029d, 8)` | `(unique, 0x10000295, 8), (const, 0xffffffffffffffd8, 8)` | Integer addition |
| 147 | `0x37bbb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8)` | Store value to memory address |
| 148 | `0x37bbb8` | **CAST** | `(unique, 0x10000295, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 149 | `0x37bbb8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000029d, 8)` | Type cast without changing bit representation |
| 150 | `0x37bbbc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 151 | `0x37bbbc` | **CBRANCH** | `` | `(ram, 0x37bc0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 152 | `0x37bbc0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x40b0, 8)` | Store value to memory address |
| 153 | `0x37bbc4` | **BRANCH** | `` | `(ram, 0x37bc0c, 1)` | Unconditional jump to target address |
| 154 | `0x37bbc8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 155 | `0x37bbc8` | **INT_ADD** | `(unique, 0x100001fd, 8)` | `(unique, 0x100001f5, 8), (unique, 0xab00, 8)` | Integer addition |
| 156 | `0x37bbc8` | **CAST** | `(unique, 0x100001f5, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 157 | `0x37bbc8` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x100001fd, 8)` | Type cast without changing bit representation |
| 158 | `0x37bbcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 159 | `0x37bbcc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x22800, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x37bbd0` | **INT_ADD** | `(unique, 0x10000205, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Integer addition |
| 161 | `0x37bbd0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 162 | `0x37bbd0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000205, 8)` | Type cast without changing bit representation |
| 163 | `0x37bbd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x40b0, 8)` | Store value to memory address |
| 164 | `0x37bbd8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x79a00, 4)` | Integer subtraction |
| 165 | `0x37bbdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000020d, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 166 | `0x37bbdc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x22800, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x37bbdc` | **CAST** | `(unique, 0x1000020d, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 168 | `0x37bbe0` | **INT_ADD** | `(unique, 0x10000215, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 169 | `0x37bbe0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 170 | `0x37bbe0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000215, 8)` | Type cast without changing bit representation |
| 171 | `0x37bbe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 172 | `0x37bbe4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x37bbe8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 174 | `0x37bbe8` | **CBRANCH** | `` | `(ram, 0x37bbf0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 175 | `0x37bbec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x1000021d, 8)` | Store value to memory address |
| 176 | `0x37bbec` | **CAST** | `(unique, 0x1000021d, 8)` | `(unique, 0x22800, 8)` | Type cast without changing bit representation |
| 177 | `0x37bbf0` | **INT_ADD** | `(unique, 0x1000022d, 8)` | `(unique, 0x10000225, 8), (const, 0xffffffffffffffe0, 8)` | Integer addition |
| 178 | `0x37bbf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 179 | `0x37bbf0` | **CAST** | `(unique, 0x10000225, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 180 | `0x37bbf0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000022d, 8)` | Type cast without changing bit representation |
| 181 | `0x37bbf4` | **INT_ADD** | `(unique, 0x1000023d, 8)` | `(unique, 0x10000235, 8), (const, 0xffffffffffffffd8, 8)` | Integer addition |
| 182 | `0x37bbf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 183 | `0x37bbf4` | **CAST** | `(unique, 0x10000235, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 184 | `0x37bbf4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000023d, 8)` | Type cast without changing bit representation |
| 185 | `0x37bbf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 186 | `0x37bbf8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x22800, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x37bbfc` | **INT_ADD** | `(unique, 0x10000245, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 188 | `0x37bbfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 189 | `0x37bbfc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000245, 8)` | Type cast without changing bit representation |
| 190 | `0x37bc00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000024d, 8)` | Load value from memory address |
| 191 | `0x37bc00` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x22800, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x37bc00` | **CAST** | `(unique, 0x1000024d, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 193 | `0x37bc04` | **LOAD** | `(unique, 0x10000255, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 194 | `0x37bc04` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x22800, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x37bc04` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000255, 8)` | Type cast without changing bit representation |
| 196 | `0x37bc08` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 197 | `0x37bc0c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 198 | `0x37bc0c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x10000165, 8), (register, 0x4098, 8), (register, 0x4008, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x37bc20` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_2COMP | Two's complement negation (unary minus) |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_38 | (register, 0x4000, 4) | ? | — | 141 | 697 | 556 |
| local_38 | (stack, 0xffffffffffffffcc, 4) | ? | — | 697 | 697 | 0 |
| size | (unique, 0x24300, 4) | ? | — | 39 | 335 | 296 |
| uVar4 | (unique, 0x79a00, 4) | ? | — | 42 | 787 | 745 |
| uVar5 | (unique, 0x10000151, 4) | ? | — | 777 | 780 | 3 |
| __dest | (register, 0x4000, 8) | ? | — | 91 | 781 | 690 |
| heap | (register, 0x4000, 8) | ? | — | 91 | 767 | 676 |
| prVar1 | (unique, 0x22800, 8) | ? | — | 338 | 789 | 451 |
| block | (unique, 0x10000165, 8) | ? | — | 597 | 781 | 184 |
| block | (register, 0x4008, 8) | ? | — | 101 | 822 | 721 |
| block | (register, 0x4098, 8) | ? | — | 108 | 597 | 489 |
| block | (register, 0x4098, 8) | ? | — | 153 | 597 | 444 |
| prVar2 | (unique, 0x22800, 8) | ? | — | 205 | 775 | 570 |
| iVar3 | (unique, 0x22f00, 4) | ? | — | 165 | 232 | 67 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 256 | 260 | 4 |
| newSize | (register, 0x4010, 4) | ? | — | 35 | 35 | 0 |
| allowCopy | (register, 0x4018, 4) | ? | — | — | — | — |
| lVar10 | (register, 0x4048, 8) | ? | — | 58 | 264 | 206 |
| prVar11 | (register, 0x4048, 8) | ? | — | 324 | 754 | 430 |
| prVar12 | (register, 0x40b0, 8) | ? | — | 241 | 785 | 544 |
| prVar6 | (register, 0x4000, 8) | ? | — | 305 | 757 | 452 |
| prVar6 | (register, 0x4040, 8) | ? | — | 62 | 779 | 717 |
| puVar7 | (unique, 0x22800, 8) | ? | — | 259 | 805 | 546 |
| puVar7 | (register, 0x4040, 8) | ? | — | 234 | 241 | 7 |
| plVar8 | (register, 0x4040, 8) | ? | — | 265 | 271 | 6 |
| RVar9 | (unique, 0x48f00, 4) | ? | — | 185 | 669 | 484 |
| RVar9 | (unique, 0x48f00, 4) | ? | — | 222 | 669 | 447 |
| RVar9 | (unique, 0x1000014d, 4) | ? | — | 370 | 776 | 406 |
| RVar9 | (register, 0x4048, 4) | ? | — | 224 | 669 | 445 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| heap | RxHeap * | 1 |
| block | void * | 4 |
| newSize | typedef RwUInt32 dword | 1 |
| allowCopy | typedef RwBool RwInt32 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| __dest | void * | (register, 0x4000, 8) |
| heap | RxHeap * | (register, 0x4000, 8) |
| prVar6 | rxHeapFreeBlock * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| block | (register, 0x4098, 8) | 0x37bc0c | COPY@0x37bc0c |
| RVar9 | (register, 0x4048, 4) | 0x37bba4 | INT_SUB@0x37bba4 |

### SSA Def-Use Graph

Nodes: 29 | Edges: 135

## Decompiler AST

Nodes: 422 | Edges: 421

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37ba5c | — |
| block_1 | BlockNode | B1 | 0x37baec | — |
| block_2 | BlockNode | B2 | 0x37baf4 | — |
| block_3 | BlockNode | B3 | 0x37bb00 | — |
| block_4 | BlockNode | B4 | 0x37bb28 | — |
| block_5 | BlockNode | B5 | 0x37bb2c | — |
| block_6 | BlockNode | B6 | 0x37ba94 | — |
| block_7 | BlockNode | B7 | 0x37ba9c | — |
| block_8 | BlockNode | B8 | 0x37baa4 | — |
| block_9 | BlockNode | B9 | 0x37bb64 | — |
| block_10 | BlockNode | B10 | 0x37bbc8 | — |
| block_11 | BlockNode | B11 | 0x37bbec | — |
| block_12 | BlockNode | B12 | 0x37bbf0 | — |
| block_13 | BlockNode | B13 | 0x37bb78 | — |
| block_14 | BlockNode | B14 | 0x37bb90 | — |
| block_15 | BlockNode | B15 | 0x37bba4 | — |
| block_16 | BlockNode | B16 | 0x37bbc0 | — |
| block_17 | BlockNode | B17 | 0x37bab4 | — |
| block_18 | BlockNode | B18 | 0x37bb3c | — |
| block_19 | BlockNode | B19 | 0x37bac8 | — |
| block_20 | BlockNode | B20 | 0x37bc0c | — |
| stmt_0 | StmtNode | assignment | 0x37ba74 | 0 |
| expr_1 | ExprNode | (unique, 0x10000175, 8) (unique, 0x1000016d, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x37ba74 | 1 |
| expr_3 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x37ba74 | 2 |
| expr_5 | ExprNode | (unique, 0x1000016d, 8) (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x37ba74 | 3 |
| expr_7 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000175, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x37ba78 | 4 |
| expr_9 | ExprNode | (unique, 0x22f00, 4) (register, 0x4010, 4), (const, 0x1f, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x37ba7c | 5 |
| expr_11 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0xffffffe0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x37ba84 | 6 |
| expr_13 | ExprNode | (unique, 0x79a00, 4) (unique, 0x24300, 4), (unique, 0x49100, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x37ba8c | 7 |
| expr_15 | ExprNode | (unique, 0x10000185, 8) (unique, 0x1000017d, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x37ba8c | 8 |
| expr_17 | ExprNode | (unique, 0x1000017d, 8) (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x37ba8c | 9 |
| expr_19 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000185, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x37ba90 | 10 |
| expr_21 | ExprNode | (unique, 0x2400, 1) (unique, 0x1000018d, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x37ba90 | 11 |
| expr_23 | ExprNode | None (ram, 0x37baec, 1), (unique, 0x2400, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x37ba90 | 12 |
| expr_25 | ExprNode | (unique, 0x1000018d, 4) (unique, 0x79a00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x37ba94 | 13 |
| expr_27 | ExprNode | (unique, 0x100001dd, 8) (unique, 0x100001d5, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_28 | StmtNode | load | 0x37ba94 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x37ba94 | 15 |
| expr_31 | ExprNode | (unique, 0x100001d5, 8) (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x37ba94 | 16 |
| expr_33 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001dd, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x37ba98 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x37ba98 | 18 |
| expr_37 | ExprNode | None (ram, 0x37bab4, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x37ba9c | 19 |
| expr_39 | ExprNode | (unique, 0x100001e5, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | load | 0x37ba9c | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x37ba9c | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e5, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x37baa0 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x37baa0 | 23 |
| expr_47 | ExprNode | None (ram, 0x37bab4, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x37baa4 | 24 |
| expr_49 | ExprNode | (unique, 0x100001ed, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | load | 0x37baa4 | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x37baa4 | 26 |
| expr_53 | ExprNode | (register, 0x4058, 8) (unique, 0x48f00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x37baa4 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ed, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x37baa8 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x30, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x37baac | 29 |
| expr_59 | ExprNode | (unique, 0xab00, 8) (unique, 0x79a00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x37baac | 30 |
| expr_61 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (unique, 0xab00, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x37bab0 | 31 |
| expr_63 | ExprNode | None (ram, 0x37bb64, 1), (register, 0x105, 1) | — | — |
| stmt_64 | StmtNode | call | 0x37babc | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (ram, 0x37b74c, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_66 | StmtNode | assignment | 0x37bac4 | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x37bac4 | 34 |
| expr_69 | ExprNode | None (ram, 0x37bb3c, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x37bac8 | 35 |
| expr_71 | ExprNode | (unique, 0x100002ad, 8) (unique, 0x100002a5, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_72 | StmtNode | load | 0x37bac8 | 36 |
| expr_73 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x37bac8 | 37 |
| expr_75 | ExprNode | (register, 0x4010, 8) (unique, 0x49100, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x37bac8 | 38 |
| expr_77 | ExprNode | (unique, 0x100002a5, 8) (register, 0x4008, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x37bac8 | 39 |
| expr_79 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100002ad, 8) | — | — |
| stmt_80 | StmtNode | call | 0x37bad4 | 40 |
| expr_81 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_82 | StmtNode | call | 0x37bae0 | 41 |
| expr_83 | ExprNode | None (ram, 0x37b4e0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x37bae8 | 42 |
| expr_85 | ExprNode | None (ram, 0x37bc0c, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x37bae8 | 43 |
| expr_87 | ExprNode | (unique, 0x10000165, 8) (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x37baf0 | 44 |
| expr_89 | ExprNode | (unique, 0x2800, 1) (unique, 0x10000191, 4), (const, 0xffffff01, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x37baf0 | 45 |
| expr_91 | ExprNode | None (ram, 0x37bc0c, 1), (unique, 0x2800, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x37baf0 | 46 |
| expr_93 | ExprNode | (unique, 0x10000191, 4) (unique, 0x79a00, 4) | — | — |
| stmt_94 | StmtNode | call | 0x37baf8 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (ram, 0x37b670, 8), (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x37bafc | 48 |
| expr_97 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x37bafc | 49 |
| expr_99 | ExprNode | None (ram, 0x37bc0c, 1), (unique, 0x31600, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x37bb04 | 50 |
| expr_101 | ExprNode | (unique, 0xab00, 8) (unique, 0x24300, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x37bb04 | 51 |
| expr_103 | ExprNode | (unique, 0x1000019d, 8) (unique, 0x10000195, 8), (unique, 0xab00, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x37bb04 | 52 |
| expr_105 | ExprNode | (unique, 0x10000195, 8) (register, 0x4008, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x37bb04 | 53 |
| expr_107 | ExprNode | (unique, 0x22800, 8) (unique, 0x1000019d, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x37bb08 | 54 |
| expr_109 | ExprNode | (unique, 0x79a00, 4) (unique, 0x10000056, 4), (const, 0x30, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x37bb08 | 55 |
| expr_111 | ExprNode | (unique, 0x10000056, 4) (unique, 0x79a00, 4) | — | — |
| stmt_112 | StmtNode | store | 0x37bb0c | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x37bb0c | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (unique, 0x22800, 8), (const, 0x10, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x37bb10 | 58 |
| expr_117 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x100001a5, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_118 | StmtNode | load | 0x37bb10 | 59 |
| expr_119 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x37bb10 | 60 |
| expr_121 | ExprNode | (unique, 0x100001a5, 8) (register, 0x4008, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x37bb10 | 61 |
| expr_123 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001ad, 8) | — | — |
| stmt_124 | StmtNode | store | 0x37bb14 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x37bb14 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (unique, 0x22800, 8), (const, 0x18, 8) | — | — |
| stmt_128 | StmtNode | store | 0x37bb18 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008d, 8), (register, 0x40b0, 8) | — | — |
| stmt_130 | StmtNode | store | 0x37bb18 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4048, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x37bb18 | 66 |
| expr_133 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x22800, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x37bb18 | 67 |
| expr_135 | ExprNode | (unique, 0x74100, 8) (unique, 0x22800, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x37bb1c | 68 |
| expr_137 | ExprNode | (unique, 0x100001bd, 8) (unique, 0x100001b5, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_138 | StmtNode | store | 0x37bb1c | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x24300, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x37bb1c | 70 |
| expr_141 | ExprNode | (unique, 0x100001b5, 8) (register, 0x4008, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x37bb1c | 71 |
| expr_143 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001bd, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x37bb20 | 72 |
| expr_145 | ExprNode | (unique, 0x100001cd, 8) (unique, 0x100001c5, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_146 | StmtNode | store | 0x37bb20 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x22800, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x37bb20 | 74 |
| expr_149 | ExprNode | (unique, 0x100001c5, 8) (register, 0x4008, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x37bb20 | 75 |
| expr_151 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001cd, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x37bb24 | 76 |
| expr_153 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x37bb24 | 77 |
| expr_155 | ExprNode | None (ram, 0x37bb2c, 1), (unique, 0x31600, 1) | — | — |
| stmt_156 | StmtNode | store | 0x37bb28 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009d, 8), (unique, 0x22800, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x37bb28 | 79 |
| expr_159 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | store | 0x37bb2c | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x22800, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x37bb2c | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | load | 0x37bb30 | 82 |
| expr_165 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x37bb30 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (unique, 0x22800, 8), (const, 0x10, 8) | — | — |
| stmt_168 | StmtNode | store | 0x37bb34 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b5, 8), (unique, 0x48f00, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x37bb34 | 85 |
| expr_171 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x37bb38 | 86 |
| expr_173 | ExprNode | None (ram, 0x37bc0c, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x37bb44 | 87 |
| expr_175 | ExprNode | (register, 0x4008, 8) (unique, 0x24300, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x37bb48 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | call | 0x37bb4c | 89 |
| expr_179 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000013, 4), (register, ... | — | — |
| stmt_180 | StmtNode | assignment | 0x37bb4c | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x8d, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x37bb54 | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_184 | StmtNode | call | 0x37bb58 | 92 |
| expr_185 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x37bb58 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x98, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x37bb58 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffcc, 4) (register, 0x4000, 4), (const, 0x98, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x37bb5c | 95 |
| expr_191 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x37bb60 | 96 |
| expr_193 | ExprNode | None (ram, 0x37bc0c, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x37bb64 | 97 |
| expr_195 | ExprNode | (unique, 0x23d00, 4) (unique, 0x49100, 4), (unique, 0x48f00, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x37bb68 | 98 |
| expr_197 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x30, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x37bb6c | 99 |
| expr_199 | ExprNode | (unique, 0x79a00, 4) (unique, 0x22f00, 4), (unique, 0x24300, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x37bb74 | 100 |
| expr_201 | ExprNode | (unique, 0x1d00, 1) (unique, 0x79a00, 4), (const, 0x100, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x37bb74 | 101 |
| expr_203 | ExprNode | None (ram, 0x37bbc8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_204 | StmtNode | load | 0x37bb78 | 102 |
| expr_205 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x37bb78 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_208 | StmtNode | load | 0x37bb7c | 104 |
| expr_209 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x37bb7c | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x37bb80 | 106 |
| expr_213 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x37bb84 | 107 |
| expr_215 | ExprNode | (unique, 0xab00, 8) (unique, 0x78c00, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x37bb84 | 108 |
| expr_217 | ExprNode | (unique, 0x22800, 8) (register, 0x4058, 8), (unique, 0xab00, 8), (const, 0x10... | — | — |
| stmt_218 | StmtNode | assignment | 0x37bb88 | 109 |
| expr_219 | ExprNode | (register, 0x108, 1) (unique, 0x22800, 8), (register, 0x4040, 8) | — | — |
| stmt_220 | StmtNode | branch | 0x37bb8c | 110 |
| expr_221 | ExprNode | None (ram, 0x37bba4, 1), (register, 0x108, 1) | — | — |
| stmt_222 | StmtNode | load | 0x37bb90 | 111 |
| expr_223 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000036, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x37bb90 | 112 |
| expr_225 | ExprNode | (unique, 0x10000036, 8) (unique, 0x22800, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x37bb90 | 113 |
| expr_227 | ExprNode | (unique, 0x1000013d, 8) (unique, 0x22800, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x37bb90 | 114 |
| expr_229 | ExprNode | (unique, 0x10000145, 8) (unique, 0x22800, 8), (const, 0x4, 8) | — | — |
| stmt_230 | StmtNode | load | 0x37bb90 | 115 |
| expr_231 | ExprNode | (unique, 0x1000014d, 4) (const, 0x1b1, 4), (unique, 0x1000013d, 8) | — | — |
| stmt_232 | StmtNode | load | 0x37bb90 | 116 |
| expr_233 | ExprNode | (unique, 0x10000151, 4) (const, 0x1b1, 4), (unique, 0x1000025d, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x37bb90 | 117 |
| expr_235 | ExprNode | (unique, 0x1000025d, 8) (unique, 0x10000145, 8) | — | — |
| stmt_236 | StmtNode | store | 0x37bb94 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003e, 8), (register, 0x5008, 8) | — | — |
| stmt_238 | StmtNode | store | 0x37bb94 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000155, 8), (unique, 0x1000014d, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x37bb94 | 120 |
| expr_241 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x37bb94 | 121 |
| expr_243 | ExprNode | (unique, 0x10000155, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x37bb94 | 122 |
| expr_245 | ExprNode | (unique, 0x1000015d, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_246 | StmtNode | store | 0x37bb94 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000265, 8), (unique, 0x10000151, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x37bb94 | 124 |
| expr_249 | ExprNode | (unique, 0x10000265, 8) (unique, 0x1000015d, 8) | — | — |
| stmt_250 | StmtNode | load | 0x37bb98 | 125 |
| expr_251 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x37bb98 | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_254 | StmtNode | store | 0x37bb9c | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x37bb9c | 128 |
| expr_257 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_258 | StmtNode | load | 0x37bba0 | 129 |
| expr_259 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x37bba0 | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x37bba4 | 131 |
| expr_263 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x37bba4 | 132 |
| expr_265 | ExprNode | (register, 0x4048, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_266 | StmtNode | store | 0x37bba8 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x37bba8 | 134 |
| expr_269 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x37bbac | 135 |
| expr_271 | ExprNode | (unique, 0x10000275, 8) (unique, 0x1000026d, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_272 | StmtNode | load | 0x37bbac | 136 |
| expr_273 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x37bbac | 137 |
| expr_275 | ExprNode | (unique, 0x1000026d, 8) (register, 0x4008, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x37bbac | 138 |
| expr_277 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000275, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x37bbb0 | 139 |
| expr_279 | ExprNode | (unique, 0x10000285, 8) (unique, 0x1000027d, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_280 | StmtNode | store | 0x37bbb0 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x22f00, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x37bbb0 | 141 |
| expr_283 | ExprNode | (unique, 0x1000027d, 8) (register, 0x4008, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x37bbb0 | 142 |
| expr_285 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000285, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x37bbb4 | 143 |
| expr_287 | ExprNode | (unique, 0x1000028d, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_288 | StmtNode | load | 0x37bbb4 | 144 |
| expr_289 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x37bbb4 | 145 |
| expr_291 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000028d, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x37bbb8 | 146 |
| expr_293 | ExprNode | (unique, 0x1000029d, 8) (unique, 0x10000295, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_294 | StmtNode | store | 0x37bbb8 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x37bbb8 | 148 |
| expr_297 | ExprNode | (unique, 0x10000295, 8) (register, 0x4008, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x37bbb8 | 149 |
| expr_299 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000029d, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x37bbbc | 150 |
| expr_301 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | branch | 0x37bbbc | 151 |
| expr_303 | ExprNode | None (ram, 0x37bc0c, 1), (unique, 0x31600, 1) | — | — |
| stmt_304 | StmtNode | store | 0x37bbc0 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x40b0, 8) | — | — |
| stmt_306 | StmtNode | branch | 0x37bbc4 | 153 |
| expr_307 | ExprNode | None (ram, 0x37bc0c, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x37bbc8 | 154 |
| expr_309 | ExprNode | (unique, 0xab00, 8) (unique, 0x24300, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x37bbc8 | 155 |
| expr_311 | ExprNode | (unique, 0x100001fd, 8) (unique, 0x100001f5, 8), (unique, 0xab00, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x37bbc8 | 156 |
| expr_313 | ExprNode | (unique, 0x100001f5, 8) (register, 0x4008, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x37bbc8 | 157 |
| expr_315 | ExprNode | (unique, 0x22800, 8) (unique, 0x100001fd, 8) | — | — |
| stmt_316 | StmtNode | store | 0x37bbcc | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x37bbcc | 159 |
| expr_319 | ExprNode | (unique, 0xc200, 8) (unique, 0x22800, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x37bbd0 | 160 |
| expr_321 | ExprNode | (unique, 0x10000205, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_322 | StmtNode | load | 0x37bbd0 | 161 |
| expr_323 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x37bbd0 | 162 |
| expr_325 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000205, 8) | — | — |
| stmt_326 | StmtNode | store | 0x37bbd4 | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x40b0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x37bbd8 | 164 |
| expr_329 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (unique, 0x79a00, 4) | — | — |
| stmt_330 | StmtNode | store | 0x37bbdc | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000020d, 8), (unique, 0x79a00, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x37bbdc | 166 |
| expr_333 | ExprNode | (unique, 0xc000, 8) (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x37bbdc | 167 |
| expr_335 | ExprNode | (unique, 0x1000020d, 8) (unique, 0xc000, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x37bbe0 | 168 |
| expr_337 | ExprNode | (unique, 0x10000215, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_338 | StmtNode | load | 0x37bbe0 | 169 |
| expr_339 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x37bbe0 | 170 |
| expr_341 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000215, 8) | — | — |
| stmt_342 | StmtNode | store | 0x37bbe4 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x37bbe4 | 172 |
| expr_345 | ExprNode | (unique, 0xc200, 8) (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x37bbe8 | 173 |
| expr_347 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | branch | 0x37bbe8 | 174 |
| expr_349 | ExprNode | None (ram, 0x37bbf0, 1), (unique, 0x31600, 1) | — | — |
| stmt_350 | StmtNode | store | 0x37bbec | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x1000021d, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x37bbec | 176 |
| expr_353 | ExprNode | (unique, 0x1000021d, 8) (unique, 0x22800, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x37bbf0 | 177 |
| expr_355 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x10000225, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_356 | StmtNode | store | 0x37bbf0 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x24300, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x37bbf0 | 179 |
| expr_359 | ExprNode | (unique, 0x10000225, 8) (register, 0x4008, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x37bbf0 | 180 |
| expr_361 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000022d, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x37bbf4 | 181 |
| expr_363 | ExprNode | (unique, 0x1000023d, 8) (unique, 0x10000235, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_364 | StmtNode | store | 0x37bbf4 | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x22800, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x37bbf4 | 183 |
| expr_367 | ExprNode | (unique, 0x10000235, 8) (register, 0x4008, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x37bbf4 | 184 |
| expr_369 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000023d, 8) | — | — |
| stmt_370 | StmtNode | load | 0x37bbf8 | 185 |
| expr_371 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x37bbf8 | 186 |
| expr_373 | ExprNode | (unique, 0xc200, 8) (unique, 0x22800, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x37bbfc | 187 |
| expr_375 | ExprNode | (unique, 0x10000245, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_376 | StmtNode | store | 0x37bbfc | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x22800, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x37bbfc | 189 |
| expr_379 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000245, 8) | — | — |
| stmt_380 | StmtNode | load | 0x37bc00 | 190 |
| expr_381 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000024d, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x37bc00 | 191 |
| expr_383 | ExprNode | (unique, 0xc000, 8) (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x37bc00 | 192 |
| expr_385 | ExprNode | (unique, 0x1000024d, 8) (unique, 0xc000, 8) | — | — |
| stmt_386 | StmtNode | load | 0x37bc04 | 193 |
| expr_387 | ExprNode | (unique, 0x10000255, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x37bc04 | 194 |
| expr_389 | ExprNode | (unique, 0xc200, 8) (unique, 0x22800, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x37bc04 | 195 |
| expr_391 | ExprNode | (register, 0x4048, 8) (unique, 0x10000255, 8) | — | — |
| stmt_392 | StmtNode | store | 0x37bc08 | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x48f00, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x37bc0c | 197 |
| expr_395 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x37bc0c | 198 |
| expr_397 | ExprNode | (register, 0x4098, 8) (unique, 0x10000165, 8), (register, 0x4098, 8), (regist... | — | — |
| stmt_398 | StmtNode | return | 0x37bc20 | 199 |
| expr_399 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37ba74 | (unique, 0x10000175, 8) = (unique, 0x1000016d, 8) + (const, 0xffffffffffffffe0, 8) | (unique, 0x10000175, 8) | (unique, 0x1000016d, 8), (const, 0xffffffffffffffe0, 8) | exact |
| 1 | 0x37ba74 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 2 | 0x37ba74 | (unique, 0x1000016d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000016d, 8) | (register, 0x4008, 8) | inferred |
| 3 | 0x37ba74 | (unique, 0xcb00, 8) = cast((unique, 0x10000175, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000175, 8) | inferred |
| 4 | 0x37ba78 | (unique, 0x22f00, 4) = (register, 0x4010, 4) + (const, 0x1f, 4) | (unique, 0x22f00, 4) | (register, 0x4010, 4), (const, 0x1f, 4) | exact |
| 5 | 0x37ba7c | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xffffffe0, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xffffffe0, 4) | inferred |
| 6 | 0x37ba84 | (unique, 0x79a00, 4) = (unique, 0x24300, 4) - (unique, 0x49100, 4) | (unique, 0x79a00, 4) | (unique, 0x24300, 4), (unique, 0x49100, 4) | exact |
| 7 | 0x37ba8c | (unique, 0x10000185, 8) = (unique, 0x1000017d, 8) + (const, 0xffffffffffffffd0, 8) | (unique, 0x10000185, 8) | (unique, 0x1000017d, 8), (const, 0xffffffffffffffd0, 8) | exact |
| 8 | 0x37ba8c | (unique, 0x1000017d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000017d, 8) | (register, 0x4008, 8) | inferred |
| 9 | 0x37ba8c | (register, 0x40b0, 8) = cast((unique, 0x10000185, 8)) | (register, 0x40b0, 8) | (unique, 0x10000185, 8) | inferred |
| 10 | 0x37ba90 | (unique, 0x2400, 1) = int_sless((unique, 0x1000018d, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x1000018d, 4), (const, 0x1, 4) | inferred |
| 11 | 0x37ba90 | if ((unique, 0x2400, 1)) goto (ram, 0x37baec, 1) |  | (ram, 0x37baec, 1), (unique, 0x2400, 1) | inferred |
| 12 | 0x37ba90 | (unique, 0x1000018d, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x1000018d, 4) | (unique, 0x79a00, 4) | inferred |
| 13 | 0x37ba94 | (unique, 0x100001dd, 8) = (unique, 0x100001d5, 8) + (const, 0xffffffffffffffd8, 8) | (unique, 0x100001dd, 8) | (unique, 0x100001d5, 8), (const, 0xffffffffffffffd8, 8) | exact |
| 14 | 0x37ba94 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 15 | 0x37ba94 | (unique, 0x100001d5, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001d5, 8) | (register, 0x4008, 8) | inferred |
| 16 | 0x37ba94 | (unique, 0xcb00, 8) = cast((unique, 0x100001dd, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001dd, 8) | inferred |
| 17 | 0x37ba98 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 18 | 0x37ba98 | if ((unique, 0x31600, 1)) goto (ram, 0x37bab4, 1) |  | (ram, 0x37bab4, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x37ba9c | (unique, 0x100001e5, 8) = (register, 0x4048, 8) + (const, 0x18, 8) | (unique, 0x100001e5, 8) | (register, 0x4048, 8), (const, 0x18, 8) | exact |
| 20 | 0x37ba9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x37ba9c | (unique, 0xc200, 8) = cast((unique, 0x100001e5, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e5, 8) | inferred |
| 22 | 0x37baa0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 23 | 0x37baa0 | if ((unique, 0x31600, 1)) goto (ram, 0x37bab4, 1) |  | (ram, 0x37bab4, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x37baa4 | (unique, 0x100001ed, 8) = (register, 0x4048, 8) + (const, 0x10, 8) | (unique, 0x100001ed, 8) | (register, 0x4048, 8), (const, 0x10, 8) | exact |
| 25 | 0x37baa4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x37baa4 | (register, 0x4058, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4058, 8) | (unique, 0x48f00, 4) | inferred |
| 27 | 0x37baa4 | (unique, 0xc000, 8) = cast((unique, 0x100001ed, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ed, 8) | inferred |
| 28 | 0x37baa8 | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x30, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x30, 8) | exact |
| 29 | 0x37baac | (unique, 0xab00, 8) = int_zext((unique, 0x79a00, 4)) | (unique, 0xab00, 8) | (unique, 0x79a00, 4) | inferred |
| 30 | 0x37baac | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (unique, 0xab00, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (unique, 0xab00, 8) | inferred |
| 31 | 0x37bab0 | if ((register, 0x105, 1)) goto (ram, 0x37bb64, 1) |  | (ram, 0x37bb64, 1), (register, 0x105, 1) | inferred |
| 32 | 0x37babc | (register, 0x4000, 8) = (ram, 0x37b74c, 8)((register, 0x4000, 8), (unique, 0x24300, 4)) | (register, 0x4000, 8) | (ram, 0x37b74c, 8), (register, 0x4000, 8), (unique, 0x24300, 4) | inferred |
| 33 | 0x37bac4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x37bac4 | if ((unique, 0x31600, 1)) goto (ram, 0x37bb3c, 1) |  | (ram, 0x37bb3c, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x37bac8 | (unique, 0x100002ad, 8) = (unique, 0x100002a5, 8) + (const, 0xffffffffffffffe0, 8) | (unique, 0x100002ad, 8) | (unique, 0x100002a5, 8), (const, 0xffffffffffffffe0, 8) | exact |
| 36 | 0x37bac8 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 37 | 0x37bac8 | (register, 0x4010, 8) = int_zext((unique, 0x49100, 4)) | (register, 0x4010, 8) | (unique, 0x49100, 4) | inferred |
| 38 | 0x37bac8 | (unique, 0x100002a5, 8) = cast((register, 0x4008, 8)) | (unique, 0x100002a5, 8) | (register, 0x4008, 8) | inferred |
| 39 | 0x37bac8 | (unique, 0xcb00, 8) = cast((unique, 0x100002ad, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002ad, 8) | inferred |
| 40 | 0x37bad4 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 41 | 0x37bae0 | (ram, 0x37b4e0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x37b4e0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 42 | 0x37bae8 | branch((ram, 0x37bc0c, 1)) |  | (ram, 0x37bc0c, 1) | inferred |
| 43 | 0x37bae8 | (unique, 0x10000165, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000165, 8) | (register, 0x4000, 8) | inferred |
| 44 | 0x37baf0 | (unique, 0x2800, 1) = int_sless((unique, 0x10000191, 4), (const, 0xffffff01, 4)) | (unique, 0x2800, 1) | (unique, 0x10000191, 4), (const, 0xffffff01, 4) | inferred |
| 45 | 0x37baf0 | if ((unique, 0x2800, 1)) goto (ram, 0x37bc0c, 1) |  | (ram, 0x37bc0c, 1), (unique, 0x2800, 1) | inferred |
| 46 | 0x37baf0 | (unique, 0x10000191, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x10000191, 4) | (unique, 0x79a00, 4) | inferred |
| 47 | 0x37baf8 | (register, 0x4000, 8) = (ram, 0x37b670, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x37b670, 8), (register, 0x4000, 8) | inferred |
| 48 | 0x37bafc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x37bafc | if ((unique, 0x31600, 1)) goto (ram, 0x37bc0c, 1) |  | (ram, 0x37bc0c, 1), (unique, 0x31600, 1) | inferred |
| 50 | 0x37bb04 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 51 | 0x37bb04 | (unique, 0x1000019d, 8) = (unique, 0x10000195, 8) + (unique, 0xab00, 8) | (unique, 0x1000019d, 8) | (unique, 0x10000195, 8), (unique, 0xab00, 8) | exact |
| 52 | 0x37bb04 | (unique, 0x10000195, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000195, 8) | (register, 0x4008, 8) | inferred |
| 53 | 0x37bb04 | (unique, 0x22800, 8) = cast((unique, 0x1000019d, 8)) | (unique, 0x22800, 8) | (unique, 0x1000019d, 8) | inferred |
| 54 | 0x37bb08 | (unique, 0x79a00, 4) = (unique, 0x10000056, 4) - (const, 0x30, 4) | (unique, 0x79a00, 4) | (unique, 0x10000056, 4), (const, 0x30, 4) | exact |
| 55 | 0x37bb08 | (unique, 0x10000056, 4) = int_2comp((unique, 0x79a00, 4)) | (unique, 0x10000056, 4) | (unique, 0x79a00, 4) | inferred |
| 56 | 0x37bb0c | *((unique, 0xc000, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | exact |
| 57 | 0x37bb0c | (unique, 0xc000, 8) = ptrsub((unique, 0x22800, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x22800, 8), (const, 0x10, 8) | inferred |
| 58 | 0x37bb10 | (unique, 0x100001ad, 8) = (unique, 0x100001a5, 8) + (const, 0xffffffffffffffd8, 8) | (unique, 0x100001ad, 8) | (unique, 0x100001a5, 8), (const, 0xffffffffffffffd8, 8) | exact |
| 59 | 0x37bb10 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 60 | 0x37bb10 | (unique, 0x100001a5, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001a5, 8) | (register, 0x4008, 8) | inferred |
| 61 | 0x37bb10 | (unique, 0xcb00, 8) = cast((unique, 0x100001ad, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001ad, 8) | inferred |
| 62 | 0x37bb14 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 63 | 0x37bb14 | (unique, 0xc200, 8) = ptrsub((unique, 0x22800, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x22800, 8), (const, 0x18, 8) | inferred |
| 64 | 0x37bb18 | *((unique, 0x1000008d, 8)) = (register, 0x40b0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000008d, 8), (register, 0x40b0, 8) | exact |
| 65 | 0x37bb18 | *((unique, 0x74100, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4048, 8) | exact |
| 66 | 0x37bb18 | (unique, 0x1000008d, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 67 | 0x37bb18 | (unique, 0x74100, 8) = ptrsub((unique, 0x22800, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x22800, 8), (const, 0x8, 8) | inferred |
| 68 | 0x37bb1c | (unique, 0x100001bd, 8) = (unique, 0x100001b5, 8) + (const, 0xffffffffffffffe0, 8) | (unique, 0x100001bd, 8) | (unique, 0x100001b5, 8), (const, 0xffffffffffffffe0, 8) | exact |
| 69 | 0x37bb1c | *((unique, 0xcb00, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x24300, 4) | exact |
| 70 | 0x37bb1c | (unique, 0x100001b5, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001b5, 8) | (register, 0x4008, 8) | inferred |
| 71 | 0x37bb1c | (unique, 0xcb00, 8) = cast((unique, 0x100001bd, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001bd, 8) | inferred |
| 72 | 0x37bb20 | (unique, 0x100001cd, 8) = (unique, 0x100001c5, 8) + (const, 0xffffffffffffffd8, 8) | (unique, 0x100001cd, 8) | (unique, 0x100001c5, 8), (const, 0xffffffffffffffd8, 8) | exact |
| 73 | 0x37bb20 | *((unique, 0xcb00, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x22800, 8) | exact |
| 74 | 0x37bb20 | (unique, 0x100001c5, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001c5, 8) | (register, 0x4008, 8) | inferred |
| 75 | 0x37bb20 | (unique, 0xcb00, 8) = cast((unique, 0x100001cd, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001cd, 8) | inferred |
| 76 | 0x37bb24 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 77 | 0x37bb24 | if ((unique, 0x31600, 1)) goto (ram, 0x37bb2c, 1) |  | (ram, 0x37bb2c, 1), (unique, 0x31600, 1) | inferred |
| 78 | 0x37bb28 | *((unique, 0x1000009d, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0x1000009d, 8), (unique, 0x22800, 8) | exact |
| 79 | 0x37bb28 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 80 | 0x37bb2c | *((unique, 0xc200, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x22800, 8) | exact |
| 81 | 0x37bb2c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 82 | 0x37bb30 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 83 | 0x37bb30 | (unique, 0xc000, 8) = ptrsub((unique, 0x22800, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x22800, 8), (const, 0x10, 8) | inferred |
| 84 | 0x37bb34 | *((unique, 0x100000b5, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b5, 8), (unique, 0x48f00, 4) | exact |
| 85 | 0x37bb34 | (unique, 0x100000b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 86 | 0x37bb38 | branch((ram, 0x37bc0c, 1)) |  | (ram, 0x37bc0c, 1) | inferred |
| 87 | 0x37bb44 | (register, 0x4008, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4008, 8) | (unique, 0x24300, 4) | inferred |
| 88 | 0x37bb48 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 89 | 0x37bb4c | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000013, 4), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x4008, 8) | inferred |
| 90 | 0x37bb4c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x8d, 4) | inferred |
| 91 | 0x37bb54 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 92 | 0x37bb58 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 93 | 0x37bb58 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x98, 4) | inferred |
| 94 | 0x37bb58 | (stack, 0xffffffffffffffcc, 4) = indirect((register, 0x4000, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffffcc, 4) | (register, 0x4000, 4), (const, 0x98, 4) | inferred |
| 95 | 0x37bb5c | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 96 | 0x37bb60 | branch((ram, 0x37bc0c, 1)) |  | (ram, 0x37bc0c, 1) | inferred |
| 97 | 0x37bb64 | (unique, 0x23d00, 4) = (unique, 0x49100, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x49100, 4), (unique, 0x48f00, 4) | exact |
| 98 | 0x37bb68 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x30, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x30, 4) | exact |
| 99 | 0x37bb6c | (unique, 0x79a00, 4) = (unique, 0x22f00, 4) - (unique, 0x24300, 4) | (unique, 0x79a00, 4) | (unique, 0x22f00, 4), (unique, 0x24300, 4) | exact |
| 100 | 0x37bb74 | (unique, 0x1d00, 1) = int_less((unique, 0x79a00, 4), (const, 0x100, 4)) | (unique, 0x1d00, 1) | (unique, 0x79a00, 4), (const, 0x100, 4) | inferred |
| 101 | 0x37bb74 | if ((unique, 0x1d00, 1)) goto (ram, 0x37bbc8, 1) |  | (ram, 0x37bbc8, 1), (unique, 0x1d00, 1) | inferred |
| 102 | 0x37bb78 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 103 | 0x37bb78 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 104 | 0x37bb7c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x37bb7c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 106 | 0x37bb80 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 107 | 0x37bb84 | (unique, 0xab00, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0xab00, 8) | (unique, 0x78c00, 4) | inferred |
| 108 | 0x37bb84 | (unique, 0x22800, 8) = ptradd((register, 0x4058, 8), (unique, 0xab00, 8), (const, 0x10, 8)) | (unique, 0x22800, 8) | (register, 0x4058, 8), (unique, 0xab00, 8), (const, 0x10, 8) | inferred |
| 109 | 0x37bb88 | (register, 0x108, 1) = int_notequal((unique, 0x22800, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (unique, 0x22800, 8), (register, 0x4040, 8) | inferred |
| 110 | 0x37bb8c | if ((register, 0x108, 1)) goto (ram, 0x37bba4, 1) |  | (ram, 0x37bba4, 1), (register, 0x108, 1) | inferred |
| 111 | 0x37bb90 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000036, 8) | exact |
| 112 | 0x37bb90 | (unique, 0x10000036, 8) = ptrsub((unique, 0x22800, 8), (const, 0x8, 8)) | (unique, 0x10000036, 8) | (unique, 0x22800, 8), (const, 0x8, 8) | inferred |
| 113 | 0x37bb90 | (unique, 0x1000013d, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 114 | 0x37bb90 | (unique, 0x10000145, 8) = ptrsub((unique, 0x22800, 8), (const, 0x4, 8)) | (unique, 0x10000145, 8) | (unique, 0x22800, 8), (const, 0x4, 8) | inferred |
| 115 | 0x37bb90 | (unique, 0x1000014d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000014d, 4) | (const, 0x1b1, 4), (unique, 0x1000013d, 8) | exact |
| 116 | 0x37bb90 | (unique, 0x10000151, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000151, 4) | (const, 0x1b1, 4), (unique, 0x1000025d, 8) | exact |
| 117 | 0x37bb90 | (unique, 0x1000025d, 8) = cast((unique, 0x10000145, 8)) | (unique, 0x1000025d, 8) | (unique, 0x10000145, 8) | inferred |
| 118 | 0x37bb94 | *((unique, 0x1000003e, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000003e, 8), (register, 0x5008, 8) | exact |
| 119 | 0x37bb94 | *((unique, 0x10000155, 8)) = (unique, 0x1000014d, 4) |  | (const, 0x1b1, 4), (unique, 0x10000155, 8), (unique, 0x1000014d, 4) | exact |
| 120 | 0x37bb94 | (unique, 0x1000003e, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x1000003e, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 121 | 0x37bb94 | (unique, 0x10000155, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 122 | 0x37bb94 | (unique, 0x1000015d, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1000015d, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 123 | 0x37bb94 | *((unique, 0x10000265, 8)) = (unique, 0x10000151, 4) |  | (const, 0x1b1, 4), (unique, 0x10000265, 8), (unique, 0x10000151, 4) | exact |
| 124 | 0x37bb94 | (unique, 0x10000265, 8) = cast((unique, 0x1000015d, 8)) | (unique, 0x10000265, 8) | (unique, 0x1000015d, 8) | inferred |
| 125 | 0x37bb98 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 126 | 0x37bb98 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 127 | 0x37bb9c | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 128 | 0x37bb9c | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 129 | 0x37bba0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 130 | 0x37bba0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 131 | 0x37bba4 | (unique, 0x78c00, 4) = (register, 0x4048, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 132 | 0x37bba4 | (register, 0x4048, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4048, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 133 | 0x37bba8 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 134 | 0x37bba8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 135 | 0x37bbac | (unique, 0x10000275, 8) = (unique, 0x1000026d, 8) + (const, 0xffffffffffffffd8, 8) | (unique, 0x10000275, 8) | (unique, 0x1000026d, 8), (const, 0xffffffffffffffd8, 8) | exact |
| 136 | 0x37bbac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 137 | 0x37bbac | (unique, 0x1000026d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000026d, 8) | (register, 0x4008, 8) | inferred |
| 138 | 0x37bbac | (unique, 0xcb00, 8) = cast((unique, 0x10000275, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000275, 8) | inferred |
| 139 | 0x37bbb0 | (unique, 0x10000285, 8) = (unique, 0x1000027d, 8) + (const, 0xffffffffffffffe0, 8) | (unique, 0x10000285, 8) | (unique, 0x1000027d, 8), (const, 0xffffffffffffffe0, 8) | exact |
| 140 | 0x37bbb0 | *((unique, 0xcb00, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x22f00, 4) | exact |
| 141 | 0x37bbb0 | (unique, 0x1000027d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000027d, 8) | (register, 0x4008, 8) | inferred |
| 142 | 0x37bbb0 | (unique, 0xcb00, 8) = cast((unique, 0x10000285, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000285, 8) | inferred |
| 143 | 0x37bbb4 | (unique, 0x1000028d, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x1000028d, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 144 | 0x37bbb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 145 | 0x37bbb4 | (unique, 0xc200, 8) = cast((unique, 0x1000028d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000028d, 8) | inferred |
| 146 | 0x37bbb8 | (unique, 0x1000029d, 8) = (unique, 0x10000295, 8) + (const, 0xffffffffffffffd8, 8) | (unique, 0x1000029d, 8) | (unique, 0x10000295, 8), (const, 0xffffffffffffffd8, 8) | exact |
| 147 | 0x37bbb8 | *((unique, 0xcb00, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8) | exact |
| 148 | 0x37bbb8 | (unique, 0x10000295, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000295, 8) | (register, 0x4008, 8) | inferred |
| 149 | 0x37bbb8 | (unique, 0xcb00, 8) = cast((unique, 0x1000029d, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000029d, 8) | inferred |
| 150 | 0x37bbbc | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 151 | 0x37bbbc | if ((unique, 0x31600, 1)) goto (ram, 0x37bc0c, 1) |  | (ram, 0x37bc0c, 1), (unique, 0x31600, 1) | inferred |
| 152 | 0x37bbc0 | *((register, 0x4040, 8)) = (register, 0x40b0, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x40b0, 8) | exact |
| 153 | 0x37bbc4 | branch((ram, 0x37bc0c, 1)) |  | (ram, 0x37bc0c, 1) | inferred |
| 154 | 0x37bbc8 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 155 | 0x37bbc8 | (unique, 0x100001fd, 8) = (unique, 0x100001f5, 8) + (unique, 0xab00, 8) | (unique, 0x100001fd, 8) | (unique, 0x100001f5, 8), (unique, 0xab00, 8) | exact |
| 156 | 0x37bbc8 | (unique, 0x100001f5, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001f5, 8) | (register, 0x4008, 8) | inferred |
| 157 | 0x37bbc8 | (unique, 0x22800, 8) = cast((unique, 0x100001fd, 8)) | (unique, 0x22800, 8) | (unique, 0x100001fd, 8) | inferred |
| 158 | 0x37bbcc | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 159 | 0x37bbcc | (unique, 0xc200, 8) = ptradd((unique, 0x22800, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x22800, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 160 | 0x37bbd0 | (unique, 0x10000205, 8) = (register, 0x4048, 8) + (const, 0x10, 8) | (unique, 0x10000205, 8) | (register, 0x4048, 8), (const, 0x10, 8) | exact |
| 161 | 0x37bbd0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 162 | 0x37bbd0 | (unique, 0xc000, 8) = cast((unique, 0x10000205, 8)) | (unique, 0xc000, 8) | (unique, 0x10000205, 8) | inferred |
| 163 | 0x37bbd4 | *((unique, 0x22800, 8)) = (register, 0x40b0, 8) |  | (const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x40b0, 8) | exact |
| 164 | 0x37bbd8 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x79a00, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x79a00, 4) | exact |
| 165 | 0x37bbdc | *((unique, 0x1000020d, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000020d, 8), (unique, 0x79a00, 4) | exact |
| 166 | 0x37bbdc | (unique, 0xc000, 8) = ptradd((unique, 0x22800, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 167 | 0x37bbdc | (unique, 0x1000020d, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000020d, 8) | (unique, 0xc000, 8) | inferred |
| 168 | 0x37bbe0 | (unique, 0x10000215, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x10000215, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 169 | 0x37bbe0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 170 | 0x37bbe0 | (unique, 0xc200, 8) = cast((unique, 0x10000215, 8)) | (unique, 0xc200, 8) | (unique, 0x10000215, 8) | inferred |
| 171 | 0x37bbe4 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 172 | 0x37bbe4 | (unique, 0xc200, 8) = ptradd((unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 173 | 0x37bbe8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 174 | 0x37bbe8 | if ((unique, 0x31600, 1)) goto (ram, 0x37bbf0, 1) |  | (ram, 0x37bbf0, 1), (unique, 0x31600, 1) | inferred |
| 175 | 0x37bbec | *((register, 0x4040, 8)) = (unique, 0x1000021d, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x1000021d, 8) | exact |
| 176 | 0x37bbec | (unique, 0x1000021d, 8) = cast((unique, 0x22800, 8)) | (unique, 0x1000021d, 8) | (unique, 0x22800, 8) | inferred |
| 177 | 0x37bbf0 | (unique, 0x1000022d, 8) = (unique, 0x10000225, 8) + (const, 0xffffffffffffffe0, 8) | (unique, 0x1000022d, 8) | (unique, 0x10000225, 8), (const, 0xffffffffffffffe0, 8) | exact |
| 178 | 0x37bbf0 | *((unique, 0xcb00, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x24300, 4) | exact |
| 179 | 0x37bbf0 | (unique, 0x10000225, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000225, 8) | (register, 0x4008, 8) | inferred |
| 180 | 0x37bbf0 | (unique, 0xcb00, 8) = cast((unique, 0x1000022d, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000022d, 8) | inferred |
| 181 | 0x37bbf4 | (unique, 0x1000023d, 8) = (unique, 0x10000235, 8) + (const, 0xffffffffffffffd8, 8) | (unique, 0x1000023d, 8) | (unique, 0x10000235, 8), (const, 0xffffffffffffffd8, 8) | exact |
| 182 | 0x37bbf4 | *((unique, 0xcb00, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x22800, 8) | exact |
| 183 | 0x37bbf4 | (unique, 0x10000235, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000235, 8) | (register, 0x4008, 8) | inferred |
| 184 | 0x37bbf4 | (unique, 0xcb00, 8) = cast((unique, 0x1000023d, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000023d, 8) | inferred |
| 185 | 0x37bbf8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 186 | 0x37bbf8 | (unique, 0xc200, 8) = ptradd((unique, 0x22800, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x22800, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 187 | 0x37bbfc | (unique, 0x10000245, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10000245, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 188 | 0x37bbfc | *((unique, 0xc200, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x22800, 8) | exact |
| 189 | 0x37bbfc | (unique, 0xc200, 8) = cast((unique, 0x10000245, 8)) | (unique, 0xc200, 8) | (unique, 0x10000245, 8) | inferred |
| 190 | 0x37bc00 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000024d, 8) | exact |
| 191 | 0x37bc00 | (unique, 0xc000, 8) = ptradd((unique, 0x22800, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 192 | 0x37bc00 | (unique, 0x1000024d, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000024d, 8) | (unique, 0xc000, 8) | inferred |
| 193 | 0x37bc04 | (unique, 0x10000255, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000255, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 194 | 0x37bc04 | (unique, 0xc200, 8) = ptradd((unique, 0x22800, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x22800, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 195 | 0x37bc04 | (register, 0x4048, 8) = cast((unique, 0x10000255, 8)) | (register, 0x4048, 8) | (unique, 0x10000255, 8) | inferred |
| 196 | 0x37bc08 | *((register, 0x4048, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x48f00, 4) | exact |
| 197 | 0x37bc0c | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 198 | 0x37bc0c | (register, 0x4098, 8) = phi((unique, 0x10000165, 8), (register, 0x4098, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4098, 8) | (unique, 0x10000165, 8), (register, 0x4098, 8), (register, 0x4008, ... | inferred |
| 199 | 0x37bc20 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x37ba5c\n0x37ba90"]
    BB1["Block 1\n0x37baec\n0x37baf0"]
    BB2["Block 2\n0x37baf4\n0x37bafc"]
    BB3["Block 3\n0x37bb00\n0x37bb24"]
    BB4["Block 4\n0x37bb28\n0x37bb28"]
    BB5["Block 5\n0x37bb2c\n0x37bb38"]
    BB6["Block 6\n0x37ba94\n0x37ba98"]
    BB7["Block 7\n0x37ba9c\n0x37baa0"]
    BB8["Block 8\n0x37baa4\n0x37bab0"]
    BB9["Block 9\n0x37bb64\n0x37bb74"]
    BB10["Block 10\n0x37bbc8\n0x37bbe8"]
    BB11["Block 11\n0x37bbec\n0x37bbec"]
    BB12["Block 12\n0x37bbf0\n0x37bc08"]
    BB13["Block 13\n0x37bb78\n0x37bb8c"]
    BB14["Block 14\n0x37bb90\n0x37bba0"]
    BB15["Block 15\n0x37bba4\n0x37bbbc"]
    BB16["Block 16\n0x37bbc0\n0x37bbc4"]
    BB17["Block 17\n0x37bab4\n0x37bac4"]
    BB18["Block 18\n0x37bb3c\n0x37bb60"]
    BB19["Block 19\n0x37bac8\n0x37bae8"]
    BB20["Block 20\n0x37bc0c\n0x37bc20"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB20
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB20
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB20
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB17
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB17
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB17
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB20
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB20
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37ba5c | 0x37ba90 | 0 | 2 |
| 1 | 0x37baec | 0x37baf0 | 1 | 2 |
| 2 | 0x37baf4 | 0x37bafc | 1 | 2 |
| 3 | 0x37bb00 | 0x37bb24 | 1 | 2 |
| 4 | 0x37bb28 | 0x37bb28 | 1 | 1 |
| 5 | 0x37bb2c | 0x37bb38 | 2 | 1 |
| 6 | 0x37ba94 | 0x37ba98 | 1 | 2 |
| 7 | 0x37ba9c | 0x37baa0 | 1 | 2 |
| 8 | 0x37baa4 | 0x37bab0 | 1 | 2 |
| 9 | 0x37bb64 | 0x37bb74 | 1 | 2 |
| 10 | 0x37bbc8 | 0x37bbe8 | 1 | 2 |
| 11 | 0x37bbec | 0x37bbec | 1 | 1 |
| 12 | 0x37bbf0 | 0x37bc08 | 2 | 1 |
| 13 | 0x37bb78 | 0x37bb8c | 1 | 2 |
| 14 | 0x37bb90 | 0x37bba0 | 1 | 1 |
| 15 | 0x37bba4 | 0x37bbbc | 2 | 2 |
| 16 | 0x37bbc0 | 0x37bbc4 | 1 | 1 |
| 17 | 0x37bab4 | 0x37bac4 | 3 | 2 |
| 18 | 0x37bb3c | 0x37bb60 | 1 | 1 |
| 19 | 0x37bac8 | 0x37bae8 | 1 | 1 |
| 20 | 0x37bc0c | 0x37bc20 | 8 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x37ba5c\n0x37ba93"]
    BB1["Block 1\n0x37ba94\n0x37ba9b"]
    BB2["Block 2\n0x37ba9c\n0x37baa3"]
    BB3["Block 3\n0x37baa4\n0x37bab3"]
    BB4["Block 4\n0x37bab4\n0x37bac7"]
    BB5["Block 5\n0x37bac8\n0x37baeb"]
    BB6["Block 6\n0x37baec\n0x37baf3"]
    BB7["Block 7\n0x37baf4\n0x37baff"]
    BB8["Block 8\n0x37bb00\n0x37bb27"]
    BB9["Block 9\n0x37bb28\n0x37bb2b"]
    BB10["Block 10\n0x37bb2c\n0x37bb3b"]
    BB11["Block 11\n0x37bb3c\n0x37bb63"]
    BB12["Block 12\n0x37bb64\n0x37bb77"]
    BB13["Block 13\n0x37bb78\n0x37bb8f"]
    BB14["Block 14\n0x37bb90\n0x37bba3"]
    BB15["Block 15\n0x37bba4\n0x37bbbf"]
    BB16["Block 16\n0x37bbc0\n0x37bbc7"]
    BB17["Block 17\n0x37bbc8\n0x37bbeb"]
    BB18["Block 18\n0x37bbec\n0x37bbef"]
    BB19["Block 19\n0x37bbf0\n0x37bc0b"]
    BB20["Block 20\n0x37bc0c\n0x37bc23"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB20
    BB6 -->|"CONDITIONAL JUMP"| BB20
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB20
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB20
    BB11 -->|"UNCONDITIONAL JUMP"| BB20
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB20
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37ba5c | 0x37ba93 | 14 |
| 1 | 0x37ba94 | 0x37ba9b | 2 |
| 2 | 0x37ba9c | 0x37baa3 | 2 |
| 3 | 0x37baa4 | 0x37bab3 | 4 |
| 4 | 0x37bab4 | 0x37bac7 | 5 |
| 5 | 0x37bac8 | 0x37baeb | 9 |
| 6 | 0x37baec | 0x37baf3 | 2 |
| 7 | 0x37baf4 | 0x37baff | 3 |
| 8 | 0x37bb00 | 0x37bb27 | 10 |
| 9 | 0x37bb28 | 0x37bb2b | 1 |
| 10 | 0x37bb2c | 0x37bb3b | 4 |
| 11 | 0x37bb3c | 0x37bb63 | 10 |
| 12 | 0x37bb64 | 0x37bb77 | 5 |
| 13 | 0x37bb78 | 0x37bb8f | 6 |
| 14 | 0x37bb90 | 0x37bba3 | 5 |
| 15 | 0x37bba4 | 0x37bbbf | 7 |
| 16 | 0x37bbc0 | 0x37bbc7 | 2 |
| 17 | 0x37bbc8 | 0x37bbeb | 9 |
| 18 | 0x37bbec | 0x37bbef | 1 |
| 19 | 0x37bbf0 | 0x37bc0b | 7 |
| 20 | 0x37bc0c | 0x37bc23 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 9 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 6 | 17 |
| 17 | 18 |
| 17 | 19 |
| 0 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | heap | RxHeap * |
| parameter | block | void * |
| parameter | newSize | typedef RwUInt32 dword |
| parameter | allowCopy | typedef RwBool RwInt32 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x37b74c, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x37b4e0, 8) |
| call_arg | callee: (ram, 0x37b670, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000008d, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x1000009d, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000b5, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| global_write | addr: (unique, 0x1000003e, 8) |
| global_write | addr: (unique, 0x10000155, 8) |
| global_write | addr: (unique, 0x10000265, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x22800, 8) |
| global_write | addr: (unique, 0x1000020d, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |

## Call Graph

```mermaid
flowchart LR
    RxHeapRealloc["RxHeapRealloc"]
    RxHeapRealloc_caller["RxHeapRealloc"]
    RxHeapRealloc_caller --> RxHeapRealloc
    RxHeapAlloc_callee["RxHeapAlloc"]
    RxHeapRealloc -->|"call"| RxHeapAlloc_callee
    memcpy_callee["memcpy"]
    RxHeapRealloc -->|"call"| memcpy_callee
    RxHeapFree_callee["RxHeapFree"]
    RxHeapRealloc -->|"call"| RxHeapFree_callee
    HeapFreeBlocksNewEntry_callee["HeapFreeBlocksNewEntry"]
    RxHeapRealloc -->|"call"| HeapFreeBlocksNewEntry_callee
    _rwerror_callee["_rwerror"]
    RxHeapRealloc -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RxHeapRealloc -->|"call"| RwErrorSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RxHeapRealloc` | `—` | `0x323bb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RxHeapAlloc` | `—` | `0x37b74c` | `0x37babc` | No | No |  |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x37bad4` | No | Yes | memcpy |
| `RxHeapFree` | `—` | `0x37b4e0` | `0x37bae0` | No | No |  |
| `HeapFreeBlocksNewEntry` | `—` | `0x37b670` | `0x37baf8` | No | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x37bb4c` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x37bb58` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942e88` | — | — | DATA | No | Yes |
| `0x323bbc` | RxHeapRealloc | — | COMPUTED_CALL | Yes | Yes |
| `0x869188` | — | — | INDIRECTION | No | Yes |
| `0x891058` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | RxHeapRealloc | — | WRITE | Yes | Yes |
