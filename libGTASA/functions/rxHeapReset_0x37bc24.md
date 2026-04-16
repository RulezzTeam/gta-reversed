# Function: `_rxHeapReset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37bc24` |
| **Signature** | `RwBool _rxHeapReset(RxHeap * heap)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 97 |
| **Body Range** | `0x37bc24` .. `0x37bda7` |

## Function Metadata

**Comment:**

p2heap.cpp:1024
DWARF DIE: 10fc5e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37bc24
 * Signature: RwBool _rxHeapReset(RxHeap * heap)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: HeapFreeBlocksNewEntry @ 0x37b670 | (global)
 * TYPE: long * | long
 * TYPE: rxHeapFreeBlock * | rxHeapFreeBlock
 * TYPE: void * | void
 * TYPE: rxHeapSuperBlockDescriptor * | rxHeapSuperBlockDescriptor
 * TYPE: RxHeap * | RxHeap
 * TYPE: rxHeapBlockHeader * | rxHeapBlockHeader
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: uint | uint
 */

/* p2heap.cpp:1024
   DWARF DIE: 10fc5e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rxHeapReset(RxHeap *heap)

{
  rxHeapBlockHeader *prVar1;
  uint uVar2;
  RwBool RVar3;
  rxHeapFreeBlock *prVar4;
  long *plVar5;
  void *pvVar6;
  long lVar7;
  rxHeapSuperBlockDescriptor *prVar8;
  rxHeapSuperBlockDescriptor *prVar9;
  rxHeapSuperBlockDescriptor *prVar10;
  long lVar11;
  
                    /* Unresolved local var: rxHeapSuperBlockDescriptor * iter@[???]
                       Unresolved local var: rxHeapSuperBlockDescriptor * prev@[???] */
  prVar9 = heap->head;
  heap->entriesUsed = 0;
  if (prVar9->next == (rxHeapSuperBlockDescriptor *)0x0) {
    prVar8 = (rxHeapSuperBlockDescriptor *)0x0;
  }
  else {
    prVar9 = prVar9->next;
    prVar10 = (rxHeapSuperBlockDescriptor *)0x0;
    do {
                    /* Begin: inline RwBool HeapSuperBlockReset(rxHeapSuperBlockDescriptor *
                       superBlock, rxHeapSuperBlockDescriptor * attach2SuperBlock, RxHeap * heap)
                       Unresolved local var: rxHeapFreeBlock * freeEntry@[???] */
      prVar8 = prVar9;
      prVar4 = HeapFreeBlocksNewEntry(heap);
      if (prVar4 == (rxHeapFreeBlock *)0x0) {
        return 0;
      }
                    /* Begin: lexical_block_0_0
                       Unresolved local var: rxHeapBlockHeader * blockHdrBeg@[???]
                       Unresolved local var: rxHeapBlockHeader * blockHdrEnd@[???]
                       Unresolved local var: rxHeapBlockHeader * blockHdrPrincipal@[???] */
      plVar5 = prVar8->start;
      uVar2 = prVar8->size;
      lVar7 = plVar5[4];
      plVar5[3] = 0;
      *(undefined4 *)(plVar5 + 2) = 0;
      *plVar5 = 0;
      plVar5[1] = 0;
      *(long *)((long)plVar5 + ((ulong)uVar2 - 8)) = plVar5[5];
      *(long *)((long)plVar5 + ((ulong)uVar2 - 0x10)) = lVar7;
      lVar11 = plVar5[2];
      lVar7 = (long)plVar5 + ((ulong)uVar2 - 0x30);
      *(long *)((long)plVar5 + ((ulong)uVar2 - 0x18)) = plVar5[3];
      *(long *)((long)plVar5 + ((ulong)uVar2 - 0x20)) = lVar11;
      lVar11 = *plVar5;
      *(long *)((long)plVar5 + ((ulong)uVar2 - 0x28)) = plVar5[1];
      *(long *)((long)plVar5 + ((ulong)uVar2 - 0x30)) = lVar11;
      plVar5[6] = (long)plVar5;
      plVar5[7] = lVar7;
      prVar1 = (rxHeapBlockHeader *)(plVar5 + 6);
      plVar5[1] = (long)prVar1;
      *(rxHeapBlockHeader **)((long)plVar5 + ((ulong)uVar2 - 0x30)) = prVar1;
      *(int *)(plVar5 + 8) = (int)lVar7 - ((int)plVar5 + 0x60);
      plVar5[9] = (long)prVar4;
      prVar4->ptr = prVar1;
      prVar4->size = *(RwUInt32 *)(plVar5 + 8);
      if (prVar10 == (rxHeapSuperBlockDescriptor *)0x0) {
        heap->headBlock = prVar8->start;
      }
      else {
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: rxHeapBlockHeader * blockHdrAttach2@[???] */
        pvVar6 = prVar10->start;
        uVar2 = prVar10->size;
        *(long **)((long)pvVar6 + ((ulong)uVar2 - 0x28)) = plVar5;
        *plVar5 = (long)pvVar6 + ((ulong)uVar2 - 0x30);
      }
      prVar9 = prVar8->next;
      prVar10 = prVar8;
    } while (prVar8->next != (rxHeapSuperBlockDescriptor *)0x0);
    prVar9 = heap->head;
  }
                    /* Begin: inline RwBool HeapSuperBlockReset(rxHeapSuperBlockDescriptor *
                       superBlock, rxHeapSuperBlockDescriptor * attach2SuperBlock, RxHeap * heap)
                       Unresolved local var: rxHeapFreeBlock * freeEntry@[???] */
  prVar4 = HeapFreeBlocksNewEntry(heap);
  RVar3 = 0;
  if (prVar4 != (rxHeapFreeBlock *)0x0) {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: rxHeapBlockHeader * blockHdrBeg@[???]
                       Unresolved local var: rxHeapBlockHeader * blockHdrEnd@[???]
                       Unresolved local var: rxHeapBlockHeader * blockHdrPrincipal@[???] */
    plVar5 = prVar9->start;
    uVar2 = prVar9->size;
    lVar7 = plVar5[4];
    plVar5[3] = 0;
    *(undefined4 *)(plVar5 + 2) = 0;
    *plVar5 = 0;
    plVar5[1] = 0;
    *(long *)((long)plVar5 + ((ulong)uVar2 - 8)) = plVar5[5];
    *(long *)((long)plVar5 + ((ulong)uVar2 - 0x10)) = lVar7;
    lVar11 = plVar5[2];
    lVar7 = (long)plVar5 + ((ulong)uVar2 - 0x30);
    *(long *)((long)plVar5 + ((ulong)uVar2 - 0x18)) = plVar5[3];
    *(long *)((long)plVar5 + ((ulong)uVar2 - 0x20)) = lVar11;
    lVar11 = *plVar5;
    *(long *)((long)plVar5 + ((ulong)uVar2 - 0x28)) = plVar5[1];
    *(long *)((long)plVar5 + ((ulong)uVar2 - 0x30)) = lVar11;
    plVar5[6] = (long)plVar5;
    plVar5[7] = lVar7;
    prVar1 = (rxHeapBlockHeader *)(plVar5 + 6);
    plVar5[1] = (long)prVar1;
    *(rxHeapBlockHeader **)((long)plVar5 + ((ulong)uVar2 - 0x30)) = prVar1;
    *(int *)(plVar5 + 8) = (int)lVar7 - ((int)plVar5 + 0x60);
    plVar5[9] = (long)prVar4;
    prVar4->ptr = prVar1;
    prVar4->size = *(RwUInt32 *)(plVar5 + 8);
    if (prVar8 == (rxHeapSuperBlockDescriptor *)0x0) {
      heap->headBlock = prVar9->start;
    }
    else {
                    /* Begin: lexical_block_1_0_0
                       Unresolved local var: rxHeapBlockHeader * blockHdrAttach2@[???] */
      pvVar6 = prVar8->start;
      uVar2 = prVar8->size;
      *(long **)((long)pvVar6 + ((ulong)uVar2 - 0x28)) = plVar5;
      *plVar5 = (long)pvVar6 + ((ulong)uVar2 - 0x30);
    }
    RVar3 = 1;
    heap->dirty = 0;
  }
  return RVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37bc38` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x37bc38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x37bc3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 3 | `0x37bc3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x37bc40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x37bc40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x37bc44` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x37bc44` | **CBRANCH** | `` | `(ram, 0x37bcf8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x37bc48` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x37bc48` | **COPY** | `(unique, 0x100002eb, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 10 | `0x37bc48` | **COPY** | `(unique, 0x10000303, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 11 | `0x37bc4c` | **MULTIEQUAL** | `(unique, 0x100002fb, 8)` | `(unique, 0x100002eb, 8), (unique, 0x100002f3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x37bc4c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000303, 8), (unique, 0x1000030b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x37bc4c` | **COPY** | `(register, 0x4040, 8)` | `(unique, 0x100002fb, 8)` | Direct copy/assignment of a value |
| 14 | `0x37bc54` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x37b670, 8), (register, 0x4000, 8)` | Direct function call |
| 15 | `0x37bc58` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 16 | `0x37bc58` | **CBRANCH** | `` | `(ram, 0x37bd98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x37bc5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c3, 8)` | Load value from memory address |
| 18 | `0x37bc5c` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x37bc60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x37bc60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x37bc60` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 22 | `0x37bc60` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 23 | `0x37bc60` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 24 | `0x37bc60` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 25 | `0x37bc60` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 26 | `0x37bc60` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 27 | `0x37bc60` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 28 | `0x37bc60` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 29 | `0x37bc64` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000012, 8)` | Load value from memory address |
| 30 | `0x37bc64` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 31 | `0x37bc64` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x37bc64` | **PTRADD** | `(unique, 0x10000012, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x37bc6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 34 | `0x37bc6c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x37bc70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000313, 8), (const, 0x0, 4)` | Store value to memory address |
| 36 | `0x37bc70` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x37bc70` | **CAST** | `(unique, 0x10000313, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 38 | `0x37bc74` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8)` | Store value to memory address |
| 39 | `0x37bc74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 40 | `0x37bc74` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x37bc78` | **INT_ADD** | `(unique, 0x10000323, 8)` | `(unique, 0x1000031b, 8), (unique, 0x100000e3, 8)` | Integer addition |
| 42 | `0x37bc78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000042, 8), (register, 0x5008, 8)` | Store value to memory address |
| 43 | `0x37bc78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 8)` | Store value to memory address |
| 44 | `0x37bc78` | **INT_ADD** | `(unique, 0x10000333, 8)` | `(unique, 0x1000032b, 8), (unique, 0x100000eb, 8)` | Integer addition |
| 45 | `0x37bc78` | **INT_SUB** | `(unique, 0x100000e3, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Integer subtraction |
| 46 | `0x37bc78` | **INT_SUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer subtraction |
| 47 | `0x37bc78` | **CAST** | `(unique, 0x1000031b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 48 | `0x37bc78` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000323, 8)` | Type cast without changing bit representation |
| 49 | `0x37bc78` | **CAST** | `(unique, 0x1000032b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 50 | `0x37bc78` | **CAST** | `(unique, 0x10000042, 8)` | `(unique, 0x10000333, 8)` | Type cast without changing bit representation |
| 51 | `0x37bc7c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001a, 8)` | Load value from memory address |
| 52 | `0x37bc7c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 53 | `0x37bc7c` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x37bc7c` | **PTRADD** | `(unique, 0x1000001a, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x37bc80` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x60, 4)` | Integer addition |
| 56 | `0x37bc80` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 57 | `0x37bc84` | **INT_ADD** | `(register, 0x4058, 8)` | `(unique, 0x1000033b, 8), (unique, 0x100000f3, 8)` | Integer addition |
| 58 | `0x37bc84` | **INT_SUB** | `(unique, 0x100000f3, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Integer subtraction |
| 59 | `0x37bc84` | **CAST** | `(unique, 0x1000033b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 60 | `0x37bc88` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4058, 4), (unique, 0x22f00, 4)` | Integer subtraction |
| 61 | `0x37bc88` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 62 | `0x37bc8c` | **INT_ADD** | `(unique, 0x1000034b, 8)` | `(unique, 0x10000343, 8), (unique, 0x100000fb, 8)` | Integer addition |
| 63 | `0x37bc8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004a, 8), (register, 0x5008, 8)` | Store value to memory address |
| 64 | `0x37bc8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 8)` | Store value to memory address |
| 65 | `0x37bc8c` | **INT_ADD** | `(unique, 0x1000035b, 8)` | `(unique, 0x10000353, 8), (unique, 0x10000103, 8)` | Integer addition |
| 66 | `0x37bc8c` | **INT_SUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Integer subtraction |
| 67 | `0x37bc8c` | **INT_SUB** | `(unique, 0x10000103, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Integer subtraction |
| 68 | `0x37bc8c` | **CAST** | `(unique, 0x10000343, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 69 | `0x37bc8c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000034b, 8)` | Type cast without changing bit representation |
| 70 | `0x37bc8c` | **CAST** | `(unique, 0x10000353, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 71 | `0x37bc8c` | **CAST** | `(unique, 0x1000004a, 8)` | `(unique, 0x1000035b, 8)` | Type cast without changing bit representation |
| 72 | `0x37bc90` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000022, 8)` | Load value from memory address |
| 73 | `0x37bc90` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 74 | `0x37bc90` | **PTRADD** | `(unique, 0x10000022, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x37bc94` | **INT_ADD** | `(unique, 0x1000036b, 8)` | `(unique, 0x10000363, 8), (unique, 0x1000010b, 8)` | Integer addition |
| 76 | `0x37bc94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000052, 8), (register, 0x5008, 8)` | Store value to memory address |
| 77 | `0x37bc94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 8)` | Store value to memory address |
| 78 | `0x37bc94` | **INT_ADD** | `(unique, 0x1000037b, 8)` | `(unique, 0x10000373, 8), (unique, 0x10000113, 8)` | Integer addition |
| 79 | `0x37bc94` | **INT_SUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Integer subtraction |
| 80 | `0x37bc94` | **INT_SUB** | `(unique, 0x10000113, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Integer subtraction |
| 81 | `0x37bc94` | **CAST** | `(unique, 0x10000363, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 82 | `0x37bc94` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000036b, 8)` | Type cast without changing bit representation |
| 83 | `0x37bc94` | **CAST** | `(unique, 0x10000373, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 84 | `0x37bc94` | **CAST** | `(unique, 0x10000052, 8)` | `(unique, 0x1000037b, 8)` | Type cast without changing bit representation |
| 85 | `0x37bc98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000383, 8)` | Store value to memory address |
| 86 | `0x37bc98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4058, 8)` | Store value to memory address |
| 87 | `0x37bc98` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x37bc98` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x37bc98` | **CAST** | `(unique, 0x10000383, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 90 | `0x37bc9c` | **PTRADD** | `(unique, 0x1000038b, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x37bc9c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000038b, 8)` | Type cast without changing bit representation |
| 92 | `0x37bca0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000393, 8)` | Store value to memory address |
| 93 | `0x37bca0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x37bca0` | **CAST** | `(unique, 0x10000393, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 95 | `0x37bca4` | **INT_ADD** | `(unique, 0x100003a3, 8)` | `(unique, 0x1000039b, 8), (unique, 0x1000011b, 8)` | Integer addition |
| 96 | `0x37bca4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 97 | `0x37bca4` | **INT_SUB** | `(unique, 0x1000011b, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Integer subtraction |
| 98 | `0x37bca4` | **CAST** | `(unique, 0x1000039b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 99 | `0x37bca4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100003a3, 8)` | Type cast without changing bit representation |
| 100 | `0x37bca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ab, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 101 | `0x37bca8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x37bca8` | **CAST** | `(unique, 0x100003ab, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 103 | `0x37bcac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100003b3, 8)` | Store value to memory address |
| 104 | `0x37bcac` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x37bcac` | **CAST** | `(unique, 0x100003b3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 106 | `0x37bcb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 107 | `0x37bcb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x37bcb4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003bb, 8)` | Load value from memory address |
| 109 | `0x37bcb4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x37bcb4` | **CAST** | `(unique, 0x100003bb, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 111 | `0x37bcb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000193, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 112 | `0x37bcb8` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x37bcbc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 114 | `0x37bcbc` | **CBRANCH** | `` | `(ram, 0x37bcdc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 115 | `0x37bcc0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000019b, 8)` | Load value from memory address |
| 116 | `0x37bcc0` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x37bcc4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 118 | `0x37bcc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x37bcc4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 120 | `0x37bcc4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 121 | `0x37bccc` | **INT_ADD** | `(register, 0x4050, 8)` | `(unique, 0x100003c3, 8), (unique, 0x100002cb, 8)` | Integer addition |
| 122 | `0x37bccc` | **INT_SUB** | `(unique, 0x100002cb, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Integer subtraction |
| 123 | `0x37bccc` | **CAST** | `(unique, 0x100003c3, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 124 | `0x37bcd0` | **INT_ADD** | `(unique, 0x100003d3, 8)` | `(unique, 0x100003cb, 8), (unique, 0x100002d3, 8)` | Integer addition |
| 125 | `0x37bcd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8)` | Store value to memory address |
| 126 | `0x37bcd0` | **INT_SUB** | `(unique, 0x100002d3, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Integer subtraction |
| 127 | `0x37bcd0` | **CAST** | `(unique, 0x100003cb, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 128 | `0x37bcd0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100003d3, 8)` | Type cast without changing bit representation |
| 129 | `0x37bcd4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4050, 8)` | Store value to memory address |
| 130 | `0x37bcd8` | **BRANCH** | `` | `(ram, 0x37bce4, 1)` | Unconditional jump to target address |
| 131 | `0x37bcdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ab, 8)` | Load value from memory address |
| 132 | `0x37bcdc` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x37bce0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 134 | `0x37bce0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x37bce4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 136 | `0x37bce4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x37bcec` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 138 | `0x37bcec` | **CBRANCH** | `` | `(ram, 0x37bc4c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 139 | `0x37bcec` | **COPY** | `(unique, 0x100002f3, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 140 | `0x37bcec` | **COPY** | `(unique, 0x1000030b, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 141 | `0x37bcf0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 142 | `0x37bcf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x37bcf4` | **BRANCH** | `` | `(ram, 0x37bcfc, 1)` | Unconditional jump to target address |
| 144 | `0x37bcf8` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 145 | `0x37bcfc` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x37bcfc` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x37bd00` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x37b670, 8), (register, 0x4000, 8)` | Direct function call |
| 148 | `0x37bd04` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 149 | `0x37bd04` | **CBRANCH** | `` | `(ram, 0x37bd98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 150 | `0x37bd04` | **COPY** | `(unique, 0x100000a3, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 151 | `0x37bd08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001cb, 8)` | Load value from memory address |
| 152 | `0x37bd08` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x37bd0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 154 | `0x37bd0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x37bd0c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 156 | `0x37bd0c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 157 | `0x37bd0c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 158 | `0x37bd0c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 159 | `0x37bd0c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 160 | `0x37bd0c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 161 | `0x37bd0c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 162 | `0x37bd0c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 163 | `0x37bd10` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002a, 8)` | Load value from memory address |
| 164 | `0x37bd10` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 165 | `0x37bd10` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x37bd10` | **PTRADD** | `(unique, 0x1000002a, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x37bd18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 168 | `0x37bd18` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x37bd1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003db, 8), (const, 0x0, 4)` | Store value to memory address |
| 170 | `0x37bd1c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x37bd1c` | **CAST** | `(unique, 0x100003db, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 172 | `0x37bd20` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8)` | Store value to memory address |
| 173 | `0x37bd20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 174 | `0x37bd20` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x37bd24` | **INT_ADD** | `(unique, 0x100003eb, 8)` | `(unique, 0x100003e3, 8), (unique, 0x100001eb, 8)` | Integer addition |
| 176 | `0x37bd24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005a, 8), (register, 0x5008, 8)` | Store value to memory address |
| 177 | `0x37bd24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 8)` | Store value to memory address |
| 178 | `0x37bd24` | **INT_ADD** | `(unique, 0x100003fb, 8)` | `(unique, 0x100003f3, 8), (unique, 0x100001f3, 8)` | Integer addition |
| 179 | `0x37bd24` | **INT_SUB** | `(unique, 0x100001eb, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Integer subtraction |
| 180 | `0x37bd24` | **INT_SUB** | `(unique, 0x100001f3, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer subtraction |
| 181 | `0x37bd24` | **CAST** | `(unique, 0x100003e3, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 182 | `0x37bd24` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100003eb, 8)` | Type cast without changing bit representation |
| 183 | `0x37bd24` | **CAST** | `(unique, 0x100003f3, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 184 | `0x37bd24` | **CAST** | `(unique, 0x1000005a, 8)` | `(unique, 0x100003fb, 8)` | Type cast without changing bit representation |
| 185 | `0x37bd28` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000032, 8)` | Load value from memory address |
| 186 | `0x37bd28` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 187 | `0x37bd28` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x37bd28` | **PTRADD** | `(unique, 0x10000032, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x37bd2c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x60, 4)` | Integer addition |
| 190 | `0x37bd2c` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 191 | `0x37bd30` | **INT_ADD** | `(register, 0x4058, 8)` | `(unique, 0x10000403, 8), (unique, 0x100001fb, 8)` | Integer addition |
| 192 | `0x37bd30` | **INT_SUB** | `(unique, 0x100001fb, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Integer subtraction |
| 193 | `0x37bd30` | **CAST** | `(unique, 0x10000403, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 194 | `0x37bd34` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4058, 4), (unique, 0x22f00, 4)` | Integer subtraction |
| 195 | `0x37bd34` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 196 | `0x37bd38` | **INT_ADD** | `(unique, 0x10000413, 8)` | `(unique, 0x1000040b, 8), (unique, 0x10000203, 8)` | Integer addition |
| 197 | `0x37bd38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000062, 8), (register, 0x5008, 8)` | Store value to memory address |
| 198 | `0x37bd38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 8)` | Store value to memory address |
| 199 | `0x37bd38` | **INT_ADD** | `(unique, 0x10000423, 8)` | `(unique, 0x1000041b, 8), (unique, 0x1000020b, 8)` | Integer addition |
| 200 | `0x37bd38` | **INT_SUB** | `(unique, 0x10000203, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Integer subtraction |
| 201 | `0x37bd38` | **INT_SUB** | `(unique, 0x1000020b, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Integer subtraction |
| 202 | `0x37bd38` | **CAST** | `(unique, 0x1000040b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 203 | `0x37bd38` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000413, 8)` | Type cast without changing bit representation |
| 204 | `0x37bd38` | **CAST** | `(unique, 0x1000041b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 205 | `0x37bd38` | **CAST** | `(unique, 0x10000062, 8)` | `(unique, 0x10000423, 8)` | Type cast without changing bit representation |
| 206 | `0x37bd3c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003a, 8)` | Load value from memory address |
| 207 | `0x37bd3c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 208 | `0x37bd3c` | **PTRADD** | `(unique, 0x1000003a, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x37bd40` | **INT_ADD** | `(unique, 0x10000433, 8)` | `(unique, 0x1000042b, 8), (unique, 0x10000213, 8)` | Integer addition |
| 210 | `0x37bd40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8), (register, 0x5008, 8)` | Store value to memory address |
| 211 | `0x37bd40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 8)` | Store value to memory address |
| 212 | `0x37bd40` | **INT_ADD** | `(unique, 0x10000443, 8)` | `(unique, 0x1000043b, 8), (unique, 0x1000021b, 8)` | Integer addition |
| 213 | `0x37bd40` | **INT_SUB** | `(unique, 0x10000213, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Integer subtraction |
| 214 | `0x37bd40` | **INT_SUB** | `(unique, 0x1000021b, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Integer subtraction |
| 215 | `0x37bd40` | **CAST** | `(unique, 0x1000042b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 216 | `0x37bd40` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000433, 8)` | Type cast without changing bit representation |
| 217 | `0x37bd40` | **CAST** | `(unique, 0x1000043b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 218 | `0x37bd40` | **CAST** | `(unique, 0x1000006a, 8)` | `(unique, 0x10000443, 8)` | Type cast without changing bit representation |
| 219 | `0x37bd44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000044b, 8)` | Store value to memory address |
| 220 | `0x37bd44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4058, 8)` | Store value to memory address |
| 221 | `0x37bd44` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x37bd44` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 223 | `0x37bd44` | **CAST** | `(unique, 0x1000044b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 224 | `0x37bd48` | **PTRADD** | `(unique, 0x10000453, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x37bd48` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000453, 8)` | Type cast without changing bit representation |
| 226 | `0x37bd4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000045b, 8)` | Store value to memory address |
| 227 | `0x37bd4c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 228 | `0x37bd4c` | **CAST** | `(unique, 0x1000045b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 229 | `0x37bd50` | **INT_ADD** | `(unique, 0x1000046b, 8)` | `(unique, 0x10000463, 8), (unique, 0x10000223, 8)` | Integer addition |
| 230 | `0x37bd50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 231 | `0x37bd50` | **INT_SUB** | `(unique, 0x10000223, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Integer subtraction |
| 232 | `0x37bd50` | **CAST** | `(unique, 0x10000463, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 233 | `0x37bd50` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000046b, 8)` | Type cast without changing bit representation |
| 234 | `0x37bd54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000473, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 235 | `0x37bd54` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x37bd54` | **CAST** | `(unique, 0x10000473, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 237 | `0x37bd58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000047b, 8)` | Store value to memory address |
| 238 | `0x37bd58` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x37bd58` | **CAST** | `(unique, 0x1000047b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 240 | `0x37bd5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 241 | `0x37bd5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x37bd60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000483, 8)` | Load value from memory address |
| 243 | `0x37bd60` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 244 | `0x37bd60` | **CAST** | `(unique, 0x10000483, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 245 | `0x37bd64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000029b, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 246 | `0x37bd64` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x37bd68` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 248 | `0x37bd68` | **CBRANCH** | `` | `(ram, 0x37bd88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 249 | `0x37bd6c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100002a3, 8)` | Load value from memory address |
| 250 | `0x37bd6c` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x37bd70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 252 | `0x37bd70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x37bd70` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 254 | `0x37bd70` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 255 | `0x37bd78` | **INT_ADD** | `(register, 0x4050, 8)` | `(unique, 0x1000048b, 8), (unique, 0x100002db, 8)` | Integer addition |
| 256 | `0x37bd78` | **INT_SUB** | `(unique, 0x100002db, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Integer subtraction |
| 257 | `0x37bd78` | **CAST** | `(unique, 0x1000048b, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 258 | `0x37bd7c` | **INT_ADD** | `(unique, 0x1000049b, 8)` | `(unique, 0x10000493, 8), (unique, 0x100002e3, 8)` | Integer addition |
| 259 | `0x37bd7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8)` | Store value to memory address |
| 260 | `0x37bd7c` | **INT_SUB** | `(unique, 0x100002e3, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Integer subtraction |
| 261 | `0x37bd7c` | **CAST** | `(unique, 0x10000493, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 262 | `0x37bd7c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000049b, 8)` | Type cast without changing bit representation |
| 263 | `0x37bd80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4050, 8)` | Store value to memory address |
| 264 | `0x37bd84` | **BRANCH** | `` | `(ram, 0x37bd90, 1)` | Unconditional jump to target address |
| 265 | `0x37bd88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002b3, 8)` | Load value from memory address |
| 266 | `0x37bd88` | **PTRSUB** | `(unique, 0x100002b3, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x37bd8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 268 | `0x37bd8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x37bd90` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 270 | `0x37bd94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 271 | `0x37bd94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x37bd98` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x100000a3, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x37bda4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 274 | `0x37bda4` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 275 | `0x37bda4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 276 | `0x37bda4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| plVar5 | (register, 0x4040, 8) | ? | — | 40 | 691 | 651 |
| plVar5 | (register, 0x4040, 8) | ? | — | 157 | 716 | 559 |
| prVar4 | (register, 0x4000, 8) | ? | — | 36 | 694 | 658 |
| prVar4 | (register, 0x4000, 8) | ? | — | 153 | 719 | 566 |
| lVar7 | (register, 0x4058, 8) | ? | — | 82 | 494 | 412 |
| lVar7 | (register, 0x4058, 8) | ? | — | 199 | 495 | 296 |
| lVar7 | (register, 0x5000, 8) | ? | — | 295 | 313 | 18 |
| lVar7 | (register, 0x5000, 8) | ? | — | 304 | 322 | 18 |
| pvVar6 | (register, 0x4048, 8) | ? | — | 125 | 697 | 572 |
| pvVar6 | (register, 0x4048, 8) | ? | — | 242 | 722 | 480 |
| prVar9 | (unique, 0x100002eb, 8) | ? | — | 469 | 669 | 200 |
| prVar9 | (unique, 0x100002f3, 8) | ? | — | 469 | 670 | 201 |
| prVar9 | (unique, 0x100002fb, 8) | ? | — | 469 | 671 | 202 |
| prVar9 | (register, 0x40a8, 8) | ? | — | 504 | 658 | 154 |
| prVar9 | (register, 0x40a8, 8) | ? | — | 149 | 504 | 355 |
| prVar9 | (register, 0x40a8, 8) | ? | — | 24 | 579 | 555 |
| prVar8 | (register, 0x4040, 8) | ? | — | 502 | 673 | 171 |
| prVar8 | (register, 0x40a0, 8) | ? | — | 239 | 657 | 418 |
| prVar8 | (register, 0x40a0, 8) | ? | — | 289 | 502 | 213 |
| lVar11 | (register, 0x5000, 8) | ? | — | 298 | 316 | 18 |
| lVar11 | (register, 0x5000, 8) | ? | — | 301 | 319 | 18 |
| lVar11 | (register, 0x5000, 8) | ? | — | 307 | 325 | 18 |
| lVar11 | (register, 0x5000, 8) | ? | — | 310 | 328 | 18 |
| prVar10 | (unique, 0x10000303, 8) | ? | — | 505 | 672 | 167 |
| prVar10 | (unique, 0x1000030b, 8) | ? | — | 505 | 673 | 168 |
| prVar10 | (register, 0x40a8, 8) | ? | — | 122 | 616 | 494 |
| heap | (register, 0x4000, 8) | ? | — | 36 | 660 | 624 |
| prVar1 | (unique, 0x23700, 8) | ? | — | 110 | 690 | 580 |
| prVar1 | (unique, 0x23700, 8) | ? | — | 227 | 715 | 488 |
| RVar3 | (unique, 0x100000a3, 4) | ? | — | 571 | 573 | 2 |
| RVar3 | (register, 0x4000, 4) | ? | — | 457 | 573 | 116 |
| RVar3 | (register, 0x4000, 4) | ? | — | 572 | 573 | 1 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 42 | 599 | 557 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 127 | 664 | 537 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 159 | 640 | 481 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 244 | 668 | 424 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| heap | RxHeap * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar3 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar3 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| prVar9 | (unique, 0x100002fb, 8) | 0x37bc4c | COPY@0x37bc4c |
| prVar9 | (register, 0x40a8, 8) | 0x37bcfc | PTRSUB@0x37bd08, PTRSUB@0x37bd0c, PTRSUB@0x37bd88 |
| prVar8 | (register, 0x40a0, 8) | 0x37bcfc | INT_EQUAL@0x37bd68, PTRSUB@0x37bd6c, PTRSUB@0x37bd70 |
| prVar10 | (register, 0x40a8, 8) | 0x37bc4c | INT_EQUAL@0x37bcbc, PTRSUB@0x37bcc0, PTRSUB@0x37bcc4 |
| RVar3 | (register, 0x4000, 4) | 0x37bd98 | COPY@0x37bda4 |

### SSA Def-Use Graph

Nodes: 36 | Edges: 176

## Decompiler AST

Nodes: 571 | Edges: 570

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37bc24 | — |
| block_1 | BlockNode | B1 | 0x37bcf8 | — |
| block_2 | BlockNode | B2 | 0x37bc48 | — |
| block_3 | BlockNode | B3 | 0x37bc4c | — |
| block_4 | BlockNode | B4 | 0x37bd98 | — |
| block_5 | BlockNode | B5 | 0x37bc5c | — |
| block_6 | BlockNode | B6 | 0x37bcdc | — |
| block_7 | BlockNode | B7 | 0x37bcc0 | — |
| block_8 | BlockNode | B8 | 0x37bce4 | — |
| block_9 | BlockNode | B9 | 0x37bcf0 | — |
| block_10 | BlockNode | B10 | 0x37bcfc | — |
| block_11 | BlockNode | B11 | 0x37bd08 | — |
| block_12 | BlockNode | B12 | 0x37bd88 | — |
| block_13 | BlockNode | B13 | 0x37bd6c | — |
| block_14 | BlockNode | B14 | 0x37bd90 | — |
| block_15 | BlockNode | B15 | 0x37bd98 | — |
| stmt_0 | StmtNode | load | 0x37bc38 | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x37bc38 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | store | 0x37bc3c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x37bc3c | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_8 | StmtNode | load | 0x37bc40 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x37bc40 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x37bc44 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x37bc44 | 7 |
| expr_15 | ExprNode | None (ram, 0x37bcf8, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x37bc48 | 8 |
| expr_17 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x37bc48 | 9 |
| expr_19 | ExprNode | (unique, 0x100002eb, 8) (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x37bc48 | 10 |
| expr_21 | ExprNode | (unique, 0x10000303, 8) (register, 0x40a8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x37bc4c | 11 |
| expr_23 | ExprNode | (unique, 0x100002fb, 8) (unique, 0x100002eb, 8), (unique, 0x100002f3, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x37bc4c | 12 |
| expr_25 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000303, 8), (unique, 0x1000030b, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x37bc4c | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (unique, 0x100002fb, 8) | — | — |
| stmt_28 | StmtNode | call | 0x37bc54 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x37b670, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x37bc58 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x37bc58 | 16 |
| expr_33 | ExprNode | None (ram, 0x37bd98, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | load | 0x37bc5c | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c3, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x37bc5c | 18 |
| expr_37 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | load | 0x37bc60 | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x37bc60 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x37bc60 | 21 |
| expr_43 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x37bc60 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x37bc60 | 23 |
| expr_47 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x37bc60 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x37bc60 | 25 |
| expr_51 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x37bc60 | 26 |
| expr_53 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x37bc60 | 27 |
| expr_55 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x37bc60 | 28 |
| expr_57 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_58 | StmtNode | load | 0x37bc64 | 29 |
| expr_59 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000012, 8) | — | — |
| stmt_60 | StmtNode | load | 0x37bc64 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x37bc64 | 31 |
| expr_63 | ExprNode | (unique, 0xc400, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x37bc64 | 32 |
| expr_65 | ExprNode | (unique, 0x10000012, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | store | 0x37bc6c | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x37bc6c | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | store | 0x37bc70 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000313, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x37bc70 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x37bc70 | 37 |
| expr_75 | ExprNode | (unique, 0x10000313, 8) (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | store | 0x37bc74 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | store | 0x37bc74 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x37bc74 | 40 |
| expr_81 | ExprNode | (unique, 0x74100, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x37bc78 | 41 |
| expr_83 | ExprNode | (unique, 0x10000323, 8) (unique, 0x1000031b, 8), (unique, 0x100000e3, 8) | — | — |
| stmt_84 | StmtNode | store | 0x37bc78 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000042, 8), (register, 0x5008, 8) | — | — |
| stmt_86 | StmtNode | store | 0x37bc78 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x37bc78 | 44 |
| expr_89 | ExprNode | (unique, 0x10000333, 8) (unique, 0x1000032b, 8), (unique, 0x100000eb, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x37bc78 | 45 |
| expr_91 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x37bc78 | 46 |
| expr_93 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x37bc78 | 47 |
| expr_95 | ExprNode | (unique, 0x1000031b, 8) (register, 0x4040, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x37bc78 | 48 |
| expr_97 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000323, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x37bc78 | 49 |
| expr_99 | ExprNode | (unique, 0x1000032b, 8) (register, 0x4040, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x37bc78 | 50 |
| expr_101 | ExprNode | (unique, 0x10000042, 8) (unique, 0x10000333, 8) | — | — |
| stmt_102 | StmtNode | load | 0x37bc7c | 51 |
| expr_103 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000001a, 8) | — | — |
| stmt_104 | StmtNode | load | 0x37bc7c | 52 |
| expr_105 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x37bc7c | 53 |
| expr_107 | ExprNode | (unique, 0xc400, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x37bc7c | 54 |
| expr_109 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x37bc80 | 55 |
| expr_111 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x60, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x37bc80 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x37bc84 | 57 |
| expr_115 | ExprNode | (register, 0x4058, 8) (unique, 0x1000033b, 8), (unique, 0x100000f3, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x37bc84 | 58 |
| expr_117 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x37bc84 | 59 |
| expr_119 | ExprNode | (unique, 0x1000033b, 8) (register, 0x4040, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x37bc88 | 60 |
| expr_121 | ExprNode | (unique, 0x79a00, 4) (register, 0x4058, 4), (unique, 0x22f00, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x37bc88 | 61 |
| expr_123 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x37bc8c | 62 |
| expr_125 | ExprNode | (unique, 0x1000034b, 8) (unique, 0x10000343, 8), (unique, 0x100000fb, 8) | — | — |
| stmt_126 | StmtNode | store | 0x37bc8c | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004a, 8), (register, 0x5008, 8) | — | — |
| stmt_128 | StmtNode | store | 0x37bc8c | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x37bc8c | 65 |
| expr_131 | ExprNode | (unique, 0x1000035b, 8) (unique, 0x10000353, 8), (unique, 0x10000103, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x37bc8c | 66 |
| expr_133 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x37bc8c | 67 |
| expr_135 | ExprNode | (unique, 0x10000103, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x37bc8c | 68 |
| expr_137 | ExprNode | (unique, 0x10000343, 8) (register, 0x4040, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x37bc8c | 69 |
| expr_139 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000034b, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x37bc8c | 70 |
| expr_141 | ExprNode | (unique, 0x10000353, 8) (register, 0x4040, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x37bc8c | 71 |
| expr_143 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x1000035b, 8) | — | — |
| stmt_144 | StmtNode | load | 0x37bc90 | 72 |
| expr_145 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000022, 8) | — | — |
| stmt_146 | StmtNode | load | 0x37bc90 | 73 |
| expr_147 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x37bc90 | 74 |
| expr_149 | ExprNode | (unique, 0x10000022, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x37bc94 | 75 |
| expr_151 | ExprNode | (unique, 0x1000036b, 8) (unique, 0x10000363, 8), (unique, 0x1000010b, 8) | — | — |
| stmt_152 | StmtNode | store | 0x37bc94 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000052, 8), (register, 0x5008, 8) | — | — |
| stmt_154 | StmtNode | store | 0x37bc94 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x37bc94 | 78 |
| expr_157 | ExprNode | (unique, 0x1000037b, 8) (unique, 0x10000373, 8), (unique, 0x10000113, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x37bc94 | 79 |
| expr_159 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x37bc94 | 80 |
| expr_161 | ExprNode | (unique, 0x10000113, 8) (register, 0x4048, 8), (const, 0x28, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x37bc94 | 81 |
| expr_163 | ExprNode | (unique, 0x10000363, 8) (register, 0x4040, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x37bc94 | 82 |
| expr_165 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000036b, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x37bc94 | 83 |
| expr_167 | ExprNode | (unique, 0x10000373, 8) (register, 0x4040, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x37bc94 | 84 |
| expr_169 | ExprNode | (unique, 0x10000052, 8) (unique, 0x1000037b, 8) | — | — |
| stmt_170 | StmtNode | store | 0x37bc98 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000383, 8) | — | — |
| stmt_172 | StmtNode | store | 0x37bc98 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4058, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x37bc98 | 87 |
| expr_175 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x37bc98 | 88 |
| expr_177 | ExprNode | (unique, 0x74100, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x37bc98 | 89 |
| expr_179 | ExprNode | (unique, 0x10000383, 8) (register, 0x4040, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x37bc9c | 90 |
| expr_181 | ExprNode | (unique, 0x1000038b, 8) (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x37bc9c | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000038b, 8) | — | — |
| stmt_184 | StmtNode | store | 0x37bca0 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000393, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x37bca0 | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x37bca0 | 94 |
| expr_189 | ExprNode | (unique, 0x10000393, 8) (unique, 0x23700, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x37bca4 | 95 |
| expr_191 | ExprNode | (unique, 0x100003a3, 8) (unique, 0x1000039b, 8), (unique, 0x1000011b, 8) | — | — |
| stmt_192 | StmtNode | store | 0x37bca4 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x23700, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x37bca4 | 97 |
| expr_195 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x37bca4 | 98 |
| expr_197 | ExprNode | (unique, 0x1000039b, 8) (register, 0x4040, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x37bca4 | 99 |
| expr_199 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100003a3, 8) | — | — |
| stmt_200 | StmtNode | store | 0x37bca8 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ab, 8), (unique, 0x79a00, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x37bca8 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x37bca8 | 102 |
| expr_205 | ExprNode | (unique, 0x100003ab, 8) (unique, 0xc000, 8) | — | — |
| stmt_206 | StmtNode | store | 0x37bcac | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100003b3, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x37bcac | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x37bcac | 105 |
| expr_211 | ExprNode | (unique, 0x100003b3, 8) (register, 0x4000, 8) | — | — |
| stmt_212 | StmtNode | store | 0x37bcb0 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x37bcb0 | 107 |
| expr_215 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | load | 0x37bcb4 | 108 |
| expr_217 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100003bb, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x37bcb4 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x37bcb4 | 110 |
| expr_221 | ExprNode | (unique, 0x100003bb, 8) (unique, 0xc000, 8) | — | — |
| stmt_222 | StmtNode | store | 0x37bcb8 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000193, 8), (unique, 0x48f00, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x37bcb8 | 112 |
| expr_225 | ExprNode | (unique, 0x10000193, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x37bcbc | 113 |
| expr_227 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | branch | 0x37bcbc | 114 |
| expr_229 | ExprNode | None (ram, 0x37bcdc, 1), (unique, 0x31600, 1) | — | — |
| stmt_230 | StmtNode | load | 0x37bcc0 | 115 |
| expr_231 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000019b, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x37bcc0 | 116 |
| expr_233 | ExprNode | (unique, 0x1000019b, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | load | 0x37bcc4 | 117 |
| expr_235 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x37bcc4 | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x37bcc4 | 119 |
| expr_239 | ExprNode | (register, 0x4050, 8) (unique, 0x48f00, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x37bcc4 | 120 |
| expr_241 | ExprNode | (register, 0x4050, 8) (unique, 0x48f00, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x37bccc | 121 |
| expr_243 | ExprNode | (register, 0x4050, 8) (unique, 0x100003c3, 8), (unique, 0x100002cb, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x37bccc | 122 |
| expr_245 | ExprNode | (unique, 0x100002cb, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x37bccc | 123 |
| expr_247 | ExprNode | (unique, 0x100003c3, 8) (register, 0x4048, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x37bcd0 | 124 |
| expr_249 | ExprNode | (unique, 0x100003d3, 8) (unique, 0x100003cb, 8), (unique, 0x100002d3, 8) | — | — |
| stmt_250 | StmtNode | store | 0x37bcd0 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x37bcd0 | 126 |
| expr_253 | ExprNode | (unique, 0x100002d3, 8) (register, 0x4050, 8), (const, 0x28, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x37bcd0 | 127 |
| expr_255 | ExprNode | (unique, 0x100003cb, 8) (register, 0x4048, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x37bcd0 | 128 |
| expr_257 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100003d3, 8) | — | — |
| stmt_258 | StmtNode | store | 0x37bcd4 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4050, 8) | — | — |
| stmt_260 | StmtNode | branch | 0x37bcd8 | 130 |
| expr_261 | ExprNode | None (ram, 0x37bce4, 1) | — | — |
| stmt_262 | StmtNode | load | 0x37bcdc | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001ab, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x37bcdc | 132 |
| expr_265 | ExprNode | (unique, 0x100001ab, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | store | 0x37bce0 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x37bce0 | 134 |
| expr_269 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_270 | StmtNode | load | 0x37bce4 | 135 |
| expr_271 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x37bce4 | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x37bcec | 137 |
| expr_275 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | branch | 0x37bcec | 138 |
| expr_277 | ExprNode | None (ram, 0x37bc4c, 1), (unique, 0x31400, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x37bcec | 139 |
| expr_279 | ExprNode | (unique, 0x100002f3, 8) (register, 0x4040, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x37bcec | 140 |
| expr_281 | ExprNode | (unique, 0x1000030b, 8) (register, 0x4040, 8) | — | — |
| stmt_282 | StmtNode | load | 0x37bcf0 | 141 |
| expr_283 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x37bcf0 | 142 |
| expr_285 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | branch | 0x37bcf4 | 143 |
| expr_287 | ExprNode | None (ram, 0x37bcfc, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x37bcf8 | 144 |
| expr_289 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x37bcfc | 145 |
| expr_291 | ExprNode | (register, 0x40a0, 8) (register, 0x4040, 8), (register, 0x40a0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x37bcfc | 146 |
| expr_293 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_294 | StmtNode | call | 0x37bd00 | 147 |
| expr_295 | ExprNode | (register, 0x4000, 8) (ram, 0x37b670, 8), (register, 0x4000, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x37bd04 | 148 |
| expr_297 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | branch | 0x37bd04 | 149 |
| expr_299 | ExprNode | None (ram, 0x37bd98, 1), (unique, 0x31600, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x37bd04 | 150 |
| expr_301 | ExprNode | (unique, 0x100000a3, 4) (const, 0x0, 4) | — | — |
| stmt_302 | StmtNode | load | 0x37bd08 | 151 |
| expr_303 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001cb, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x37bd08 | 152 |
| expr_305 | ExprNode | (unique, 0x100001cb, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | load | 0x37bd0c | 153 |
| expr_307 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x37bd0c | 154 |
| expr_309 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x37bd0c | 155 |
| expr_311 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x37bd0c | 156 |
| expr_313 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x37bd0c | 157 |
| expr_315 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x37bd0c | 158 |
| expr_317 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x37bd0c | 159 |
| expr_319 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x37bd0c | 160 |
| expr_321 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x37bd0c | 161 |
| expr_323 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x37bd0c | 162 |
| expr_325 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_326 | StmtNode | load | 0x37bd10 | 163 |
| expr_327 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000002a, 8) | — | — |
| stmt_328 | StmtNode | load | 0x37bd10 | 164 |
| expr_329 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x37bd10 | 165 |
| expr_331 | ExprNode | (unique, 0xc400, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x37bd10 | 166 |
| expr_333 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_334 | StmtNode | store | 0x37bd18 | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x37bd18 | 168 |
| expr_337 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_338 | StmtNode | store | 0x37bd1c | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003db, 8), (const, 0x0, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x37bd1c | 170 |
| expr_341 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x37bd1c | 171 |
| expr_343 | ExprNode | (unique, 0x100003db, 8) (unique, 0xc000, 8) | — | — |
| stmt_344 | StmtNode | store | 0x37bd20 | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | store | 0x37bd20 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x37bd20 | 174 |
| expr_349 | ExprNode | (unique, 0x74100, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x37bd24 | 175 |
| expr_351 | ExprNode | (unique, 0x100003eb, 8) (unique, 0x100003e3, 8), (unique, 0x100001eb, 8) | — | — |
| stmt_352 | StmtNode | store | 0x37bd24 | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005a, 8), (register, 0x5008, 8) | — | — |
| stmt_354 | StmtNode | store | 0x37bd24 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x37bd24 | 178 |
| expr_357 | ExprNode | (unique, 0x100003fb, 8) (unique, 0x100003f3, 8), (unique, 0x100001f3, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x37bd24 | 179 |
| expr_359 | ExprNode | (unique, 0x100001eb, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x37bd24 | 180 |
| expr_361 | ExprNode | (unique, 0x100001f3, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x37bd24 | 181 |
| expr_363 | ExprNode | (unique, 0x100003e3, 8) (register, 0x4040, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x37bd24 | 182 |
| expr_365 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100003eb, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x37bd24 | 183 |
| expr_367 | ExprNode | (unique, 0x100003f3, 8) (register, 0x4040, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x37bd24 | 184 |
| expr_369 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x100003fb, 8) | — | — |
| stmt_370 | StmtNode | load | 0x37bd28 | 185 |
| expr_371 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000032, 8) | — | — |
| stmt_372 | StmtNode | load | 0x37bd28 | 186 |
| expr_373 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x37bd28 | 187 |
| expr_375 | ExprNode | (unique, 0xc400, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x37bd28 | 188 |
| expr_377 | ExprNode | (unique, 0x10000032, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x37bd2c | 189 |
| expr_379 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x60, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x37bd2c | 190 |
| expr_381 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x37bd30 | 191 |
| expr_383 | ExprNode | (register, 0x4058, 8) (unique, 0x10000403, 8), (unique, 0x100001fb, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x37bd30 | 192 |
| expr_385 | ExprNode | (unique, 0x100001fb, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x37bd30 | 193 |
| expr_387 | ExprNode | (unique, 0x10000403, 8) (register, 0x4040, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x37bd34 | 194 |
| expr_389 | ExprNode | (unique, 0x79a00, 4) (register, 0x4058, 4), (unique, 0x22f00, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x37bd34 | 195 |
| expr_391 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 8), (const, 0x0, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x37bd38 | 196 |
| expr_393 | ExprNode | (unique, 0x10000413, 8) (unique, 0x1000040b, 8), (unique, 0x10000203, 8) | — | — |
| stmt_394 | StmtNode | store | 0x37bd38 | 197 |
| expr_395 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000062, 8), (register, 0x5008, 8) | — | — |
| stmt_396 | StmtNode | store | 0x37bd38 | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x37bd38 | 199 |
| expr_399 | ExprNode | (unique, 0x10000423, 8) (unique, 0x1000041b, 8), (unique, 0x1000020b, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x37bd38 | 200 |
| expr_401 | ExprNode | (unique, 0x10000203, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x37bd38 | 201 |
| expr_403 | ExprNode | (unique, 0x1000020b, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x37bd38 | 202 |
| expr_405 | ExprNode | (unique, 0x1000040b, 8) (register, 0x4040, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x37bd38 | 203 |
| expr_407 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000413, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x37bd38 | 204 |
| expr_409 | ExprNode | (unique, 0x1000041b, 8) (register, 0x4040, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x37bd38 | 205 |
| expr_411 | ExprNode | (unique, 0x10000062, 8) (unique, 0x10000423, 8) | — | — |
| stmt_412 | StmtNode | load | 0x37bd3c | 206 |
| expr_413 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000003a, 8) | — | — |
| stmt_414 | StmtNode | load | 0x37bd3c | 207 |
| expr_415 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x37bd3c | 208 |
| expr_417 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x37bd40 | 209 |
| expr_419 | ExprNode | (unique, 0x10000433, 8) (unique, 0x1000042b, 8), (unique, 0x10000213, 8) | — | — |
| stmt_420 | StmtNode | store | 0x37bd40 | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006a, 8), (register, 0x5008, 8) | — | — |
| stmt_422 | StmtNode | store | 0x37bd40 | 211 |
| expr_423 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x37bd40 | 212 |
| expr_425 | ExprNode | (unique, 0x10000443, 8) (unique, 0x1000043b, 8), (unique, 0x1000021b, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x37bd40 | 213 |
| expr_427 | ExprNode | (unique, 0x10000213, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x37bd40 | 214 |
| expr_429 | ExprNode | (unique, 0x1000021b, 8) (register, 0x4048, 8), (const, 0x28, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x37bd40 | 215 |
| expr_431 | ExprNode | (unique, 0x1000042b, 8) (register, 0x4040, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x37bd40 | 216 |
| expr_433 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000433, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x37bd40 | 217 |
| expr_435 | ExprNode | (unique, 0x1000043b, 8) (register, 0x4040, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x37bd40 | 218 |
| expr_437 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x10000443, 8) | — | — |
| stmt_438 | StmtNode | store | 0x37bd44 | 219 |
| expr_439 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000044b, 8) | — | — |
| stmt_440 | StmtNode | store | 0x37bd44 | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4058, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x37bd44 | 221 |
| expr_443 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x37bd44 | 222 |
| expr_445 | ExprNode | (unique, 0x74100, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x37bd44 | 223 |
| expr_447 | ExprNode | (unique, 0x1000044b, 8) (register, 0x4040, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x37bd48 | 224 |
| expr_449 | ExprNode | (unique, 0x10000453, 8) (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x37bd48 | 225 |
| expr_451 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000453, 8) | — | — |
| stmt_452 | StmtNode | store | 0x37bd4c | 226 |
| expr_453 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000045b, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x37bd4c | 227 |
| expr_455 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x37bd4c | 228 |
| expr_457 | ExprNode | (unique, 0x1000045b, 8) (unique, 0x23700, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x37bd50 | 229 |
| expr_459 | ExprNode | (unique, 0x1000046b, 8) (unique, 0x10000463, 8), (unique, 0x10000223, 8) | — | — |
| stmt_460 | StmtNode | store | 0x37bd50 | 230 |
| expr_461 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x23700, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x37bd50 | 231 |
| expr_463 | ExprNode | (unique, 0x10000223, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x37bd50 | 232 |
| expr_465 | ExprNode | (unique, 0x10000463, 8) (register, 0x4040, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x37bd50 | 233 |
| expr_467 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000046b, 8) | — | — |
| stmt_468 | StmtNode | store | 0x37bd54 | 234 |
| expr_469 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000473, 8), (unique, 0x79a00, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x37bd54 | 235 |
| expr_471 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x37bd54 | 236 |
| expr_473 | ExprNode | (unique, 0x10000473, 8) (unique, 0xc000, 8) | — | — |
| stmt_474 | StmtNode | store | 0x37bd58 | 237 |
| expr_475 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000047b, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x37bd58 | 238 |
| expr_477 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x37bd58 | 239 |
| expr_479 | ExprNode | (unique, 0x1000047b, 8) (register, 0x4000, 8) | — | — |
| stmt_480 | StmtNode | store | 0x37bd5c | 240 |
| expr_481 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x37bd5c | 241 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37bc38 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x37bc38 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x37bc3c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 3 | 0x37bc3c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 4 | 0x37bc40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x37bc40 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 6 | 0x37bc44 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x37bc44 | if ((unique, 0x31600, 1)) goto (ram, 0x37bcf8, 1) |  | (ram, 0x37bcf8, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x37bc48 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x37bc48 | (unique, 0x100002eb, 8) = copy((register, 0x4040, 8)) | (unique, 0x100002eb, 8) | (register, 0x4040, 8) | inferred |
| 10 | 0x37bc48 | (unique, 0x10000303, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000303, 8) | (register, 0x40a8, 8) | inferred |
| 11 | 0x37bc4c | (unique, 0x100002fb, 8) = phi((unique, 0x100002eb, 8), (unique, 0x100002f3, 8)) | (unique, 0x100002fb, 8) | (unique, 0x100002eb, 8), (unique, 0x100002f3, 8) | inferred |
| 12 | 0x37bc4c | (register, 0x40a8, 8) = phi((unique, 0x10000303, 8), (unique, 0x1000030b, 8)) | (register, 0x40a8, 8) | (unique, 0x10000303, 8), (unique, 0x1000030b, 8) | inferred |
| 13 | 0x37bc4c | (register, 0x4040, 8) = copy((unique, 0x100002fb, 8)) | (register, 0x4040, 8) | (unique, 0x100002fb, 8) | inferred |
| 14 | 0x37bc54 | (register, 0x4000, 8) = (ram, 0x37b670, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x37b670, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x37bc58 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x37bc58 | if ((unique, 0x31600, 1)) goto (ram, 0x37bd98, 1) |  | (ram, 0x37bd98, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x37bc5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c3, 8) | exact |
| 18 | 0x37bc5c | (unique, 0x100000c3, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 19 | 0x37bc60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x37bc60 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 21 | 0x37bc60 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 22 | 0x37bc60 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 23 | 0x37bc60 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 24 | 0x37bc60 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 25 | 0x37bc60 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 26 | 0x37bc60 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 27 | 0x37bc60 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 28 | 0x37bc60 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 29 | 0x37bc64 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000012, 8) | exact |
| 30 | 0x37bc64 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 31 | 0x37bc64 | (unique, 0xc400, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 32 | 0x37bc64 | (unique, 0x10000012, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x10000012, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 33 | 0x37bc6c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 34 | 0x37bc6c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 35 | 0x37bc70 | *((unique, 0x10000313, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000313, 8), (const, 0x0, 4) | exact |
| 36 | 0x37bc70 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 37 | 0x37bc70 | (unique, 0x10000313, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000313, 8) | (unique, 0xc000, 8) | inferred |
| 38 | 0x37bc74 | *((register, 0x4040, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8) | exact |
| 39 | 0x37bc74 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 40 | 0x37bc74 | (unique, 0x74100, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 41 | 0x37bc78 | (unique, 0x10000323, 8) = (unique, 0x1000031b, 8) + (unique, 0x100000e3, 8) | (unique, 0x10000323, 8) | (unique, 0x1000031b, 8), (unique, 0x100000e3, 8) | exact |
| 42 | 0x37bc78 | *((unique, 0x10000042, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000042, 8), (register, 0x5008, 8) | exact |
| 43 | 0x37bc78 | *((unique, 0xcb00, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 8) | exact |
| 44 | 0x37bc78 | (unique, 0x10000333, 8) = (unique, 0x1000032b, 8) + (unique, 0x100000eb, 8) | (unique, 0x10000333, 8) | (unique, 0x1000032b, 8), (unique, 0x100000eb, 8) | exact |
| 45 | 0x37bc78 | (unique, 0x100000e3, 8) = (register, 0x4048, 8) - (const, 0x10, 8) | (unique, 0x100000e3, 8) | (register, 0x4048, 8), (const, 0x10, 8) | exact |
| 46 | 0x37bc78 | (unique, 0x100000eb, 8) = (register, 0x4048, 8) - (const, 0x8, 8) | (unique, 0x100000eb, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 47 | 0x37bc78 | (unique, 0x1000031b, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000031b, 8) | (register, 0x4040, 8) | inferred |
| 48 | 0x37bc78 | (unique, 0xcb00, 8) = cast((unique, 0x10000323, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000323, 8) | inferred |
| 49 | 0x37bc78 | (unique, 0x1000032b, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000032b, 8) | (register, 0x4040, 8) | inferred |
| 50 | 0x37bc78 | (unique, 0x10000042, 8) = cast((unique, 0x10000333, 8)) | (unique, 0x10000042, 8) | (unique, 0x10000333, 8) | inferred |
| 51 | 0x37bc7c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000001a, 8) | exact |
| 52 | 0x37bc7c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 53 | 0x37bc7c | (unique, 0xc400, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 54 | 0x37bc7c | (unique, 0x1000001a, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x1000001a, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 55 | 0x37bc80 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x60, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x60, 4) | exact |
| 56 | 0x37bc80 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 57 | 0x37bc84 | (register, 0x4058, 8) = (unique, 0x1000033b, 8) + (unique, 0x100000f3, 8) | (register, 0x4058, 8) | (unique, 0x1000033b, 8), (unique, 0x100000f3, 8) | exact |
| 58 | 0x37bc84 | (unique, 0x100000f3, 8) = (register, 0x4048, 8) - (const, 0x30, 8) | (unique, 0x100000f3, 8) | (register, 0x4048, 8), (const, 0x30, 8) | exact |
| 59 | 0x37bc84 | (unique, 0x1000033b, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000033b, 8) | (register, 0x4040, 8) | inferred |
| 60 | 0x37bc88 | (unique, 0x79a00, 4) = (register, 0x4058, 4) - (unique, 0x22f00, 4) | (unique, 0x79a00, 4) | (register, 0x4058, 4), (unique, 0x22f00, 4) | exact |
| 61 | 0x37bc88 | (register, 0x4058, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 62 | 0x37bc8c | (unique, 0x1000034b, 8) = (unique, 0x10000343, 8) + (unique, 0x100000fb, 8) | (unique, 0x1000034b, 8) | (unique, 0x10000343, 8), (unique, 0x100000fb, 8) | exact |
| 63 | 0x37bc8c | *((unique, 0x1000004a, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004a, 8), (register, 0x5008, 8) | exact |
| 64 | 0x37bc8c | *((unique, 0xcb00, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 8) | exact |
| 65 | 0x37bc8c | (unique, 0x1000035b, 8) = (unique, 0x10000353, 8) + (unique, 0x10000103, 8) | (unique, 0x1000035b, 8) | (unique, 0x10000353, 8), (unique, 0x10000103, 8) | exact |
| 66 | 0x37bc8c | (unique, 0x100000fb, 8) = (register, 0x4048, 8) - (const, 0x20, 8) | (unique, 0x100000fb, 8) | (register, 0x4048, 8), (const, 0x20, 8) | exact |
| 67 | 0x37bc8c | (unique, 0x10000103, 8) = (register, 0x4048, 8) - (const, 0x18, 8) | (unique, 0x10000103, 8) | (register, 0x4048, 8), (const, 0x18, 8) | exact |
| 68 | 0x37bc8c | (unique, 0x10000343, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000343, 8) | (register, 0x4040, 8) | inferred |
| 69 | 0x37bc8c | (unique, 0xcb00, 8) = cast((unique, 0x1000034b, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000034b, 8) | inferred |
| 70 | 0x37bc8c | (unique, 0x10000353, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000353, 8) | (register, 0x4040, 8) | inferred |
| 71 | 0x37bc8c | (unique, 0x1000004a, 8) = cast((unique, 0x1000035b, 8)) | (unique, 0x1000004a, 8) | (unique, 0x1000035b, 8) | inferred |
| 72 | 0x37bc90 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000022, 8) | exact |
| 73 | 0x37bc90 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 74 | 0x37bc90 | (unique, 0x10000022, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000022, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 75 | 0x37bc94 | (unique, 0x1000036b, 8) = (unique, 0x10000363, 8) + (unique, 0x1000010b, 8) | (unique, 0x1000036b, 8) | (unique, 0x10000363, 8), (unique, 0x1000010b, 8) | exact |
| 76 | 0x37bc94 | *((unique, 0x10000052, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000052, 8), (register, 0x5008, 8) | exact |
| 77 | 0x37bc94 | *((unique, 0xcb00, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 8) | exact |
| 78 | 0x37bc94 | (unique, 0x1000037b, 8) = (unique, 0x10000373, 8) + (unique, 0x10000113, 8) | (unique, 0x1000037b, 8) | (unique, 0x10000373, 8), (unique, 0x10000113, 8) | exact |
| 79 | 0x37bc94 | (unique, 0x1000010b, 8) = (register, 0x4048, 8) - (const, 0x30, 8) | (unique, 0x1000010b, 8) | (register, 0x4048, 8), (const, 0x30, 8) | exact |
| 80 | 0x37bc94 | (unique, 0x10000113, 8) = (register, 0x4048, 8) - (const, 0x28, 8) | (unique, 0x10000113, 8) | (register, 0x4048, 8), (const, 0x28, 8) | exact |
| 81 | 0x37bc94 | (unique, 0x10000363, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000363, 8) | (register, 0x4040, 8) | inferred |
| 82 | 0x37bc94 | (unique, 0xcb00, 8) = cast((unique, 0x1000036b, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000036b, 8) | inferred |
| 83 | 0x37bc94 | (unique, 0x10000373, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000373, 8) | (register, 0x4040, 8) | inferred |
| 84 | 0x37bc94 | (unique, 0x10000052, 8) = cast((unique, 0x1000037b, 8)) | (unique, 0x10000052, 8) | (unique, 0x1000037b, 8) | inferred |
| 85 | 0x37bc98 | *((unique, 0xef00, 8)) = (unique, 0x10000383, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000383, 8) | exact |
| 86 | 0x37bc98 | *((unique, 0x74100, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4058, 8) | exact |
| 87 | 0x37bc98 | (unique, 0xef00, 8) = ptradd((register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 88 | 0x37bc98 | (unique, 0x74100, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 89 | 0x37bc98 | (unique, 0x10000383, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000383, 8) | (register, 0x4040, 8) | inferred |
| 90 | 0x37bc9c | (unique, 0x1000038b, 8) = ptradd((register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0x1000038b, 8) | (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 91 | 0x37bc9c | (unique, 0x23700, 8) = cast((unique, 0x1000038b, 8)) | (unique, 0x23700, 8) | (unique, 0x1000038b, 8) | inferred |
| 92 | 0x37bca0 | *((unique, 0xc200, 8)) = (unique, 0x10000393, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000393, 8) | exact |
| 93 | 0x37bca0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 94 | 0x37bca0 | (unique, 0x10000393, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000393, 8) | (unique, 0x23700, 8) | inferred |
| 95 | 0x37bca4 | (unique, 0x100003a3, 8) = (unique, 0x1000039b, 8) + (unique, 0x1000011b, 8) | (unique, 0x100003a3, 8) | (unique, 0x1000039b, 8), (unique, 0x1000011b, 8) | exact |
| 96 | 0x37bca4 | *((unique, 0xcb00, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x23700, 8) | exact |
| 97 | 0x37bca4 | (unique, 0x1000011b, 8) = (register, 0x4048, 8) - (const, 0x30, 8) | (unique, 0x1000011b, 8) | (register, 0x4048, 8), (const, 0x30, 8) | exact |
| 98 | 0x37bca4 | (unique, 0x1000039b, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000039b, 8) | (register, 0x4040, 8) | inferred |
| 99 | 0x37bca4 | (unique, 0xcb00, 8) = cast((unique, 0x100003a3, 8)) | (unique, 0xcb00, 8) | (unique, 0x100003a3, 8) | inferred |
| 100 | 0x37bca8 | *((unique, 0x100003ab, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0x100003ab, 8), (unique, 0x79a00, 4) | exact |
| 101 | 0x37bca8 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 102 | 0x37bca8 | (unique, 0x100003ab, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100003ab, 8) | (unique, 0xc000, 8) | inferred |
| 103 | 0x37bcac | *((unique, 0xc200, 8)) = (unique, 0x100003b3, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100003b3, 8) | exact |
| 104 | 0x37bcac | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 105 | 0x37bcac | (unique, 0x100003b3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003b3, 8) | (register, 0x4000, 8) | inferred |
| 106 | 0x37bcb0 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 107 | 0x37bcb0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 108 | 0x37bcb4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100003bb, 8) | exact |
| 109 | 0x37bcb4 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 110 | 0x37bcb4 | (unique, 0x100003bb, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100003bb, 8) | (unique, 0xc000, 8) | inferred |
| 111 | 0x37bcb8 | *((unique, 0x10000193, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000193, 8), (unique, 0x48f00, 4) | exact |
| 112 | 0x37bcb8 | (unique, 0x10000193, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000193, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 113 | 0x37bcbc | (unique, 0x31600, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 114 | 0x37bcbc | if ((unique, 0x31600, 1)) goto (ram, 0x37bcdc, 1) |  | (ram, 0x37bcdc, 1), (unique, 0x31600, 1) | inferred |
| 115 | 0x37bcc0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000019b, 8) | exact |
| 116 | 0x37bcc0 | (unique, 0x1000019b, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 117 | 0x37bcc4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 118 | 0x37bcc4 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 119 | 0x37bcc4 | (register, 0x4050, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4050, 8) | (unique, 0x48f00, 4) | inferred |
| 120 | 0x37bcc4 | (register, 0x4050, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4050, 8) | (unique, 0x48f00, 4) | inferred |
| 121 | 0x37bccc | (register, 0x4050, 8) = (unique, 0x100003c3, 8) + (unique, 0x100002cb, 8) | (register, 0x4050, 8) | (unique, 0x100003c3, 8), (unique, 0x100002cb, 8) | exact |
| 122 | 0x37bccc | (unique, 0x100002cb, 8) = (register, 0x4050, 8) - (const, 0x30, 8) | (unique, 0x100002cb, 8) | (register, 0x4050, 8), (const, 0x30, 8) | exact |
| 123 | 0x37bccc | (unique, 0x100003c3, 8) = cast((register, 0x4048, 8)) | (unique, 0x100003c3, 8) | (register, 0x4048, 8) | inferred |
| 124 | 0x37bcd0 | (unique, 0x100003d3, 8) = (unique, 0x100003cb, 8) + (unique, 0x100002d3, 8) | (unique, 0x100003d3, 8) | (unique, 0x100003cb, 8), (unique, 0x100002d3, 8) | exact |
| 125 | 0x37bcd0 | *((unique, 0xcb00, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8) | exact |
| 126 | 0x37bcd0 | (unique, 0x100002d3, 8) = (register, 0x4050, 8) - (const, 0x28, 8) | (unique, 0x100002d3, 8) | (register, 0x4050, 8), (const, 0x28, 8) | exact |
| 127 | 0x37bcd0 | (unique, 0x100003cb, 8) = cast((register, 0x4048, 8)) | (unique, 0x100003cb, 8) | (register, 0x4048, 8) | inferred |
| 128 | 0x37bcd0 | (unique, 0xcb00, 8) = cast((unique, 0x100003d3, 8)) | (unique, 0xcb00, 8) | (unique, 0x100003d3, 8) | inferred |
| 129 | 0x37bcd4 | *((register, 0x4040, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4050, 8) | exact |
| 130 | 0x37bcd8 | branch((ram, 0x37bce4, 1)) |  | (ram, 0x37bce4, 1) | inferred |
| 131 | 0x37bcdc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001ab, 8) | exact |
| 132 | 0x37bcdc | (unique, 0x100001ab, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001ab, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 133 | 0x37bce0 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 134 | 0x37bce0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 135 | 0x37bce4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 136 | 0x37bce4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 137 | 0x37bcec | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 138 | 0x37bcec | if ((unique, 0x31400, 1)) goto (ram, 0x37bc4c, 1) |  | (ram, 0x37bc4c, 1), (unique, 0x31400, 1) | inferred |
| 139 | 0x37bcec | (unique, 0x100002f3, 8) = copy((register, 0x4040, 8)) | (unique, 0x100002f3, 8) | (register, 0x4040, 8) | inferred |
| 140 | 0x37bcec | (unique, 0x1000030b, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000030b, 8) | (register, 0x4040, 8) | inferred |
| 141 | 0x37bcf0 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 142 | 0x37bcf0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 143 | 0x37bcf4 | branch((ram, 0x37bcfc, 1)) |  | (ram, 0x37bcfc, 1) | inferred |
| 144 | 0x37bcf8 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 145 | 0x37bcfc | (register, 0x40a0, 8) = phi((register, 0x4040, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x4040, 8), (register, 0x40a0, 8) | inferred |
| 146 | 0x37bcfc | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 147 | 0x37bd00 | (register, 0x4000, 8) = (ram, 0x37b670, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x37b670, 8), (register, 0x4000, 8) | inferred |
| 148 | 0x37bd04 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 149 | 0x37bd04 | if ((unique, 0x31600, 1)) goto (ram, 0x37bd98, 1) |  | (ram, 0x37bd98, 1), (unique, 0x31600, 1) | inferred |
| 150 | 0x37bd04 | (unique, 0x100000a3, 4) = copy((const, 0x0, 4)) | (unique, 0x100000a3, 4) | (const, 0x0, 4) | inferred |
| 151 | 0x37bd08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001cb, 8) | exact |
| 152 | 0x37bd08 | (unique, 0x100001cb, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100001cb, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 153 | 0x37bd0c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 154 | 0x37bd0c | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 155 | 0x37bd0c | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 156 | 0x37bd0c | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 157 | 0x37bd0c | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 158 | 0x37bd0c | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 159 | 0x37bd0c | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 160 | 0x37bd0c | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 161 | 0x37bd0c | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 162 | 0x37bd0c | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 163 | 0x37bd10 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000002a, 8) | exact |
| 164 | 0x37bd10 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 165 | 0x37bd10 | (unique, 0xc400, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 166 | 0x37bd10 | (unique, 0x1000002a, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x1000002a, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 167 | 0x37bd18 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 168 | 0x37bd18 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 169 | 0x37bd1c | *((unique, 0x100003db, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003db, 8), (const, 0x0, 4) | exact |
| 170 | 0x37bd1c | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 171 | 0x37bd1c | (unique, 0x100003db, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100003db, 8) | (unique, 0xc000, 8) | inferred |
| 172 | 0x37bd20 | *((register, 0x4040, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8) | exact |
| 173 | 0x37bd20 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 174 | 0x37bd20 | (unique, 0x74100, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 175 | 0x37bd24 | (unique, 0x100003eb, 8) = (unique, 0x100003e3, 8) + (unique, 0x100001eb, 8) | (unique, 0x100003eb, 8) | (unique, 0x100003e3, 8), (unique, 0x100001eb, 8) | exact |
| 176 | 0x37bd24 | *((unique, 0x1000005a, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000005a, 8), (register, 0x5008, 8) | exact |
| 177 | 0x37bd24 | *((unique, 0xcb00, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 8) | exact |
| 178 | 0x37bd24 | (unique, 0x100003fb, 8) = (unique, 0x100003f3, 8) + (unique, 0x100001f3, 8) | (unique, 0x100003fb, 8) | (unique, 0x100003f3, 8), (unique, 0x100001f3, 8) | exact |
| 179 | 0x37bd24 | (unique, 0x100001eb, 8) = (register, 0x4048, 8) - (const, 0x10, 8) | (unique, 0x100001eb, 8) | (register, 0x4048, 8), (const, 0x10, 8) | exact |
| 180 | 0x37bd24 | (unique, 0x100001f3, 8) = (register, 0x4048, 8) - (const, 0x8, 8) | (unique, 0x100001f3, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 181 | 0x37bd24 | (unique, 0x100003e3, 8) = cast((register, 0x4040, 8)) | (unique, 0x100003e3, 8) | (register, 0x4040, 8) | inferred |
| 182 | 0x37bd24 | (unique, 0xcb00, 8) = cast((unique, 0x100003eb, 8)) | (unique, 0xcb00, 8) | (unique, 0x100003eb, 8) | inferred |
| 183 | 0x37bd24 | (unique, 0x100003f3, 8) = cast((register, 0x4040, 8)) | (unique, 0x100003f3, 8) | (register, 0x4040, 8) | inferred |
| 184 | 0x37bd24 | (unique, 0x1000005a, 8) = cast((unique, 0x100003fb, 8)) | (unique, 0x1000005a, 8) | (unique, 0x100003fb, 8) | inferred |
| 185 | 0x37bd28 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000032, 8) | exact |
| 186 | 0x37bd28 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 187 | 0x37bd28 | (unique, 0xc400, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 188 | 0x37bd28 | (unique, 0x10000032, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000032, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 189 | 0x37bd2c | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x60, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x60, 4) | exact |
| 190 | 0x37bd2c | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 191 | 0x37bd30 | (register, 0x4058, 8) = (unique, 0x10000403, 8) + (unique, 0x100001fb, 8) | (register, 0x4058, 8) | (unique, 0x10000403, 8), (unique, 0x100001fb, 8) | exact |
| 192 | 0x37bd30 | (unique, 0x100001fb, 8) = (register, 0x4048, 8) - (const, 0x30, 8) | (unique, 0x100001fb, 8) | (register, 0x4048, 8), (const, 0x30, 8) | exact |
| 193 | 0x37bd30 | (unique, 0x10000403, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000403, 8) | (register, 0x4040, 8) | inferred |
| 194 | 0x37bd34 | (unique, 0x79a00, 4) = (register, 0x4058, 4) - (unique, 0x22f00, 4) | (unique, 0x79a00, 4) | (register, 0x4058, 4), (unique, 0x22f00, 4) | exact |
| 195 | 0x37bd34 | (register, 0x4058, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 196 | 0x37bd38 | (unique, 0x10000413, 8) = (unique, 0x1000040b, 8) + (unique, 0x10000203, 8) | (unique, 0x10000413, 8) | (unique, 0x1000040b, 8), (unique, 0x10000203, 8) | exact |
| 197 | 0x37bd38 | *((unique, 0x10000062, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000062, 8), (register, 0x5008, 8) | exact |
| 198 | 0x37bd38 | *((unique, 0xcb00, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 8) | exact |
| 199 | 0x37bd38 | (unique, 0x10000423, 8) = (unique, 0x1000041b, 8) + (unique, 0x1000020b, 8) | (unique, 0x10000423, 8) | (unique, 0x1000041b, 8), (unique, 0x1000020b, 8) | exact |
| 200 | 0x37bd38 | (unique, 0x10000203, 8) = (register, 0x4048, 8) - (const, 0x20, 8) | (unique, 0x10000203, 8) | (register, 0x4048, 8), (const, 0x20, 8) | exact |
| 201 | 0x37bd38 | (unique, 0x1000020b, 8) = (register, 0x4048, 8) - (const, 0x18, 8) | (unique, 0x1000020b, 8) | (register, 0x4048, 8), (const, 0x18, 8) | exact |
| 202 | 0x37bd38 | (unique, 0x1000040b, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000040b, 8) | (register, 0x4040, 8) | inferred |
| 203 | 0x37bd38 | (unique, 0xcb00, 8) = cast((unique, 0x10000413, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000413, 8) | inferred |
| 204 | 0x37bd38 | (unique, 0x1000041b, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000041b, 8) | (register, 0x4040, 8) | inferred |
| 205 | 0x37bd38 | (unique, 0x10000062, 8) = cast((unique, 0x10000423, 8)) | (unique, 0x10000062, 8) | (unique, 0x10000423, 8) | inferred |
| 206 | 0x37bd3c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000003a, 8) | exact |
| 207 | 0x37bd3c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 208 | 0x37bd3c | (unique, 0x1000003a, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1000003a, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 209 | 0x37bd40 | (unique, 0x10000433, 8) = (unique, 0x1000042b, 8) + (unique, 0x10000213, 8) | (unique, 0x10000433, 8) | (unique, 0x1000042b, 8), (unique, 0x10000213, 8) | exact |
| 210 | 0x37bd40 | *((unique, 0x1000006a, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000006a, 8), (register, 0x5008, 8) | exact |
| 211 | 0x37bd40 | *((unique, 0xcb00, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 8) | exact |
| 212 | 0x37bd40 | (unique, 0x10000443, 8) = (unique, 0x1000043b, 8) + (unique, 0x1000021b, 8) | (unique, 0x10000443, 8) | (unique, 0x1000043b, 8), (unique, 0x1000021b, 8) | exact |
| 213 | 0x37bd40 | (unique, 0x10000213, 8) = (register, 0x4048, 8) - (const, 0x30, 8) | (unique, 0x10000213, 8) | (register, 0x4048, 8), (const, 0x30, 8) | exact |
| 214 | 0x37bd40 | (unique, 0x1000021b, 8) = (register, 0x4048, 8) - (const, 0x28, 8) | (unique, 0x1000021b, 8) | (register, 0x4048, 8), (const, 0x28, 8) | exact |
| 215 | 0x37bd40 | (unique, 0x1000042b, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000042b, 8) | (register, 0x4040, 8) | inferred |
| 216 | 0x37bd40 | (unique, 0xcb00, 8) = cast((unique, 0x10000433, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000433, 8) | inferred |
| 217 | 0x37bd40 | (unique, 0x1000043b, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000043b, 8) | (register, 0x4040, 8) | inferred |
| 218 | 0x37bd40 | (unique, 0x1000006a, 8) = cast((unique, 0x10000443, 8)) | (unique, 0x1000006a, 8) | (unique, 0x10000443, 8) | inferred |
| 219 | 0x37bd44 | *((unique, 0xef00, 8)) = (unique, 0x1000044b, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000044b, 8) | exact |
| 220 | 0x37bd44 | *((unique, 0x74100, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4058, 8) | exact |
| 221 | 0x37bd44 | (unique, 0xef00, 8) = ptradd((register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 222 | 0x37bd44 | (unique, 0x74100, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 223 | 0x37bd44 | (unique, 0x1000044b, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000044b, 8) | (register, 0x4040, 8) | inferred |
| 224 | 0x37bd48 | (unique, 0x10000453, 8) = ptradd((register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0x10000453, 8) | (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 225 | 0x37bd48 | (unique, 0x23700, 8) = cast((unique, 0x10000453, 8)) | (unique, 0x23700, 8) | (unique, 0x10000453, 8) | inferred |
| 226 | 0x37bd4c | *((unique, 0xc200, 8)) = (unique, 0x1000045b, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000045b, 8) | exact |
| 227 | 0x37bd4c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 228 | 0x37bd4c | (unique, 0x1000045b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000045b, 8) | (unique, 0x23700, 8) | inferred |
| 229 | 0x37bd50 | (unique, 0x1000046b, 8) = (unique, 0x10000463, 8) + (unique, 0x10000223, 8) | (unique, 0x1000046b, 8) | (unique, 0x10000463, 8), (unique, 0x10000223, 8) | exact |
| 230 | 0x37bd50 | *((unique, 0xcb00, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x23700, 8) | exact |
| 231 | 0x37bd50 | (unique, 0x10000223, 8) = (register, 0x4048, 8) - (const, 0x30, 8) | (unique, 0x10000223, 8) | (register, 0x4048, 8), (const, 0x30, 8) | exact |
| 232 | 0x37bd50 | (unique, 0x10000463, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000463, 8) | (register, 0x4040, 8) | inferred |
| 233 | 0x37bd50 | (unique, 0xcb00, 8) = cast((unique, 0x1000046b, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000046b, 8) | inferred |
| 234 | 0x37bd54 | *((unique, 0x10000473, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000473, 8), (unique, 0x79a00, 4) | exact |
| 235 | 0x37bd54 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 236 | 0x37bd54 | (unique, 0x10000473, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000473, 8) | (unique, 0xc000, 8) | inferred |
| 237 | 0x37bd58 | *((unique, 0xc200, 8)) = (unique, 0x1000047b, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000047b, 8) | exact |
| 238 | 0x37bd58 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 239 | 0x37bd58 | (unique, 0x1000047b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000047b, 8) | (register, 0x4000, 8) | inferred |
| 240 | 0x37bd5c | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 241 | 0x37bd5c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 242 | 0x37bd60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000483, 8) | exact |
| 243 | 0x37bd60 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 244 | 0x37bd60 | (unique, 0x10000483, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000483, 8) | (unique, 0xc000, 8) | inferred |
| 245 | 0x37bd64 | *((unique, 0x1000029b, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000029b, 8), (unique, 0x48f00, 4) | exact |
| 246 | 0x37bd64 | (unique, 0x1000029b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000029b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 247 | 0x37bd68 | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 248 | 0x37bd68 | if ((unique, 0x31600, 1)) goto (ram, 0x37bd88, 1) |  | (ram, 0x37bd88, 1), (unique, 0x31600, 1) | inferred |
| 249 | 0x37bd6c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100002a3, 8) | exact |
| 250 | 0x37bd6c | (unique, 0x100002a3, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100002a3, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 251 | 0x37bd70 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 252 | 0x37bd70 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 253 | 0x37bd70 | (register, 0x4050, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4050, 8) | (unique, 0x48f00, 4) | inferred |
| 254 | 0x37bd70 | (register, 0x4050, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4050, 8) | (unique, 0x48f00, 4) | inferred |
| 255 | 0x37bd78 | (register, 0x4050, 8) = (unique, 0x1000048b, 8) + (unique, 0x100002db, 8) | (register, 0x4050, 8) | (unique, 0x1000048b, 8), (unique, 0x100002db, 8) | exact |
| 256 | 0x37bd78 | (unique, 0x100002db, 8) = (register, 0x4050, 8) - (const, 0x30, 8) | (unique, 0x100002db, 8) | (register, 0x4050, 8), (const, 0x30, 8) | exact |
| 257 | 0x37bd78 | (unique, 0x1000048b, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000048b, 8) | (register, 0x4048, 8) | inferred |
| 258 | 0x37bd7c | (unique, 0x1000049b, 8) = (unique, 0x10000493, 8) + (unique, 0x100002e3, 8) | (unique, 0x1000049b, 8) | (unique, 0x10000493, 8), (unique, 0x100002e3, 8) | exact |
| 259 | 0x37bd7c | *((unique, 0xcb00, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8) | exact |
| 260 | 0x37bd7c | (unique, 0x100002e3, 8) = (register, 0x4050, 8) - (const, 0x28, 8) | (unique, 0x100002e3, 8) | (register, 0x4050, 8), (const, 0x28, 8) | exact |
| 261 | 0x37bd7c | (unique, 0x10000493, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000493, 8) | (register, 0x4048, 8) | inferred |
| 262 | 0x37bd7c | (unique, 0xcb00, 8) = cast((unique, 0x1000049b, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000049b, 8) | inferred |
| 263 | 0x37bd80 | *((register, 0x4040, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4050, 8) | exact |
| 264 | 0x37bd84 | branch((ram, 0x37bd90, 1)) |  | (ram, 0x37bd90, 1) | inferred |
| 265 | 0x37bd88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002b3, 8) | exact |
| 266 | 0x37bd88 | (unique, 0x100002b3, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100002b3, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 267 | 0x37bd8c | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 268 | 0x37bd8c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 269 | 0x37bd90 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 270 | 0x37bd94 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 271 | 0x37bd94 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 272 | 0x37bd98 | (register, 0x4000, 4) = phi((unique, 0x100000a3, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x100000a3, 4), (register, 0x4000, 4) | inferred |
| 273 | 0x37bda4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 274 | 0x37bda4 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 275 | 0x37bda4 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 276 | 0x37bda4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x37bc24\n0x37bc44"]
    BB1["Block 1\n0x37bcf8\n0x37bcf8"]
    BB2["Block 2\n0x37bc48\n0x37bc48"]
    BB3["Block 3\n0x37bc4c\n0x37bc58"]
    BB4["Block 4\n0x37bd98\n0x37bda4"]
    BB5["Block 5\n0x37bc5c\n0x37bcbc"]
    BB6["Block 6\n0x37bcdc\n0x37bce0"]
    BB7["Block 7\n0x37bcc0\n0x37bcd8"]
    BB8["Block 8\n0x37bce4\n0x37bcec"]
    BB9["Block 9\n0x37bcf0\n0x37bcf4"]
    BB10["Block 10\n0x37bcfc\n0x37bd04"]
    BB11["Block 11\n0x37bd08\n0x37bd68"]
    BB12["Block 12\n0x37bd88\n0x37bd8c"]
    BB13["Block 13\n0x37bd6c\n0x37bd84"]
    BB14["Block 14\n0x37bd90\n0x37bd94"]
    BB15["Block 15\n0x37bd98\n0x37bda4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB10
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB15
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB3
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37bc24 | 0x37bc44 | 0 | 2 |
| 1 | 0x37bcf8 | 0x37bcf8 | 1 | 1 |
| 2 | 0x37bc48 | 0x37bc48 | 1 | 1 |
| 3 | 0x37bc4c | 0x37bc58 | 2 | 2 |
| 4 | 0x37bd98 | 0x37bda4 | 1 | 0 |
| 5 | 0x37bc5c | 0x37bcbc | 1 | 2 |
| 6 | 0x37bcdc | 0x37bce0 | 1 | 1 |
| 7 | 0x37bcc0 | 0x37bcd8 | 1 | 1 |
| 8 | 0x37bce4 | 0x37bcec | 2 | 2 |
| 9 | 0x37bcf0 | 0x37bcf4 | 1 | 1 |
| 10 | 0x37bcfc | 0x37bd04 | 2 | 2 |
| 11 | 0x37bd08 | 0x37bd68 | 1 | 2 |
| 12 | 0x37bd88 | 0x37bd8c | 1 | 1 |
| 13 | 0x37bd6c | 0x37bd84 | 1 | 1 |
| 14 | 0x37bd90 | 0x37bd94 | 2 | 1 |
| 15 | 0x37bd98 | 0x37bda4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x37bc24\n0x37bc47"]
    BB1["Block 1\n0x37bc48\n0x37bc4b"]
    BB2["Block 2\n0x37bc4c\n0x37bc5b"]
    BB3["Block 3\n0x37bc5c\n0x37bcbf"]
    BB4["Block 4\n0x37bcc0\n0x37bcdb"]
    BB5["Block 5\n0x37bcdc\n0x37bce3"]
    BB6["Block 6\n0x37bce4\n0x37bcef"]
    BB7["Block 7\n0x37bcf0\n0x37bcf7"]
    BB8["Block 8\n0x37bcf8\n0x37bcfb"]
    BB9["Block 9\n0x37bcfc\n0x37bd07"]
    BB10["Block 10\n0x37bd08\n0x37bd6b"]
    BB11["Block 11\n0x37bd6c\n0x37bd87"]
    BB12["Block 12\n0x37bd88\n0x37bd8f"]
    BB13["Block 13\n0x37bd90\n0x37bd97"]
    BB14["Block 14\n0x37bd98\n0x37bda7"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37bc24 | 0x37bc47 | 9 |
| 1 | 0x37bc48 | 0x37bc4b | 1 |
| 2 | 0x37bc4c | 0x37bc5b | 4 |
| 3 | 0x37bc5c | 0x37bcbf | 25 |
| 4 | 0x37bcc0 | 0x37bcdb | 7 |
| 5 | 0x37bcdc | 0x37bce3 | 2 |
| 6 | 0x37bce4 | 0x37bcef | 3 |
| 7 | 0x37bcf0 | 0x37bcf7 | 2 |
| 8 | 0x37bcf8 | 0x37bcfb | 1 |
| 9 | 0x37bcfc | 0x37bd07 | 3 |
| 10 | 0x37bd08 | 0x37bd6b | 25 |
| 11 | 0x37bd6c | 0x37bd87 | 7 |
| 12 | 0x37bd88 | 0x37bd8f | 2 |
| 13 | 0x37bd90 | 0x37bd97 | 2 |
| 14 | 0x37bd98 | 0x37bda7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 5 | 8 |
| 8 | 9 |
| 0 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 11 | 14 |
| 0 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | heap | RxHeap * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x37b670, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000313, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x10000042, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x1000004a, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000052, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x100003ab, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000193, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x37b670, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100003db, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x1000005a, 8) |
| global_write | addr: (unique, 0xcb00, 8) |

## Call Graph

```mermaid
flowchart LR
    _rxHeapReset["_rxHeapReset"]
    _rxHeapReset_caller["_rxHeapReset"]
    _rxHeapReset_caller --> _rxHeapReset
    RxHeapCreate_caller["RxHeapCreate"]
    RxHeapCreate_caller --> _rxHeapReset
    HeapFreeBlocksNewEntry_callee["HeapFreeBlocksNewEntry"]
    _rxHeapReset -->|"call"| HeapFreeBlocksNewEntry_callee
    HeapFreeBlocksNewEntry_callee["HeapFreeBlocksNewEntry"]
    _rxHeapReset -->|"call"| HeapFreeBlocksNewEntry_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rxHeapReset` | `—` | `0x32eba0` |
| `RxHeapCreate` | `—` | `0x37be3c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `HeapFreeBlocksNewEntry` | `—` | `0x37b670` | `0x37bc54` | No | No |  |
| `HeapFreeBlocksNewEntry` | `—` | `0x37b670` | `0x37bd00` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948680` | — | — | DATA | No | Yes |
| `0x32ebac` | _rxHeapReset | — | COMPUTED_CALL | Yes | Yes |
| `0x869190` | — | — | INDIRECTION | No | Yes |
| `0x891080` | — | — | DATA | No | Yes |
| `0x37bed4` | RxHeapCreate | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | _rxHeapReset | — | WRITE | Yes | Yes |
