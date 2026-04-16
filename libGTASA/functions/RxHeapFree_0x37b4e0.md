# Function: `RxHeapFree`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37b4e0` |
| **Signature** | `void RxHeapFree(RxHeap * heap, void * block)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 100 |
| **Body Range** | `0x37b4e0` .. `0x37b66f` |

## Function Metadata

**Comment:**

p2heap.cpp:659
DWARF DIE: 10f3e2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37b4e0
 * Signature: void RxHeapFree(RxHeap * heap, void * block)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: HeapFreeBlocksNewEntry @ 0x37b670 | (global)
 * TYPE: rxHeapBlockHeader * | rxHeapBlockHeader
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: long | long
 * TYPE: undefined8 * | undefined8
 * TYPE: rxHeapFreeBlock * | rxHeapFreeBlock
 * TYPE: RxHeap * | RxHeap
 * TYPE: void * | void
 * TYPE: bool | bool
 * TYPE: undefined4 | undefined4
 */

/* p2heap.cpp:659
   DWARF DIE: 10f3e2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RxHeapFree(RxHeap *heap,void *block)

{
  undefined4 uVar1;
  bool bVar2;
  bool bVar3;
  rxHeapFreeBlock *prVar4;
  RwUInt32 RVar5;
  rxHeapBlockHeader *prVar6;
  undefined8 *puVar7;
  long lVar8;
  rxHeapFreeBlock *prVar9;
  rxHeapBlockHeader *prVar10;
  
                    /* Unresolved local var: rxHeapBlockHeader * blockHdr@[???]
                       Unresolved local var: RwBool mergeBack@[???]
                       Unresolved local var: RwBool mergeFwd@[???] */
  prVar10 = (rxHeapBlockHeader *)((long)block + -0x30);
  prVar6 = prVar10->prev;
  if (prVar6 == (rxHeapBlockHeader *)0x0) {
    bVar2 = false;
    lVar8 = *(long *)((long)block + -0x28);
  }
  else {
    bVar2 = prVar6->freeEntry != (rxHeapFreeBlock *)0x0;
    lVar8 = *(long *)((long)block + -0x28);
  }
  if (lVar8 == 0) {
    bVar3 = false;
  }
  else {
    bVar3 = *(long *)(lVar8 + 0x18) != 0;
  }
  if (bVar2) {
    if (bVar3) {
                    /* Begin: inline void HeapFreeBlocksDeleteEntry(RxHeap * heap, rxHeapFreeBlock *
                       freeEntry) */
      RVar5 = heap->entriesUsed;
      prVar9 = *(rxHeapFreeBlock **)(lVar8 + 0x18);
      prVar4 = heap->freeBlocks + (RVar5 - 1);
      if (prVar4 != prVar9) {
        RVar5 = prVar4->size;
        uVar1 = *(undefined4 *)&prVar4->field_0x4;
        prVar9->ptr = prVar4->ptr;
        prVar9->size = RVar5;
        *(undefined4 *)&prVar9->field_0x4 = uVar1;
        prVar9->ptr->freeEntry = prVar9;
        RVar5 = heap->entriesUsed;
      }
      heap->entriesUsed = RVar5 - 1;
      *(int *)(*(long *)((long)block + -0x30) + 0x10) =
           *(int *)((long)block + -0x20) + *(int *)(*(long *)((long)block + -0x28) + 0x10) +
           *(int *)(*(long *)((long)block + -0x30) + 0x10) + 0x60;
      **(undefined4 **)(*(long *)((long)block + -0x30) + 0x18) =
           *(undefined4 *)(*(long *)((long)block + -0x30) + 0x10);
      *(undefined8 *)(*(long *)((long)block + -0x30) + 8) =
           *(undefined8 *)(*(long *)((long)block + -0x28) + 8);
      puVar7 = *(undefined8 **)(*(long *)((long)block + -0x28) + 8);
    }
    else {
      prVar6->size = *(int *)((long)block + -0x20) + prVar6->size + 0x30;
      **(undefined4 **)(*(long *)((long)block + -0x30) + 0x18) =
           *(undefined4 *)(*(long *)((long)block + -0x30) + 0x10);
      *(undefined8 *)(*(long *)((long)block + -0x30) + 8) = *(undefined8 *)((long)block + -0x28);
      puVar7 = *(undefined8 **)((long)block + -0x28);
    }
    if (puVar7 != (undefined8 *)0x0) {
      *puVar7 = prVar10->prev;
    }
  }
  else if (bVar3) {
    *(int *)((long)block + -0x20) = *(int *)(lVar8 + 0x10) + *(int *)((long)block + -0x20) + 0x30;
    *(undefined8 *)((long)block + -0x18) = *(undefined8 *)(lVar8 + 0x18);
    *(rxHeapBlockHeader **)(*(long *)(lVar8 + 0x18) + 8) = prVar10;
    **(undefined4 **)(*(long *)((long)block + -0x28) + 0x18) = *(undefined4 *)((long)block + -0x20);
    puVar7 = *(undefined8 **)(*(long *)((long)block + -0x28) + 8);
    *(undefined8 **)((long)block + -0x28) = puVar7;
    if (puVar7 != (undefined8 *)0x0) {
      *puVar7 = prVar10;
    }
  }
  else {
                    /* Begin: lexical_block_1
                       Unresolved local var: rxHeapFreeBlock * freeEntry@[???] */
    prVar4 = HeapFreeBlocksNewEntry(heap);
    if (prVar4 != (rxHeapFreeBlock *)0x0) {
      prVar4->ptr = prVar10;
      prVar4->size = *(RwUInt32 *)((long)block + -0x20);
      *(rxHeapFreeBlock **)((long)block + -0x18) = prVar4;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37b4f4` | **INT_ADD** | `(unique, 0x10000125, 8)` | `(unique, 0x1000011d, 8), (const, 0xffffffffffffffd0, 8)` | Integer addition |
| 1 | `0x37b4f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005e, 8)` | Load value from memory address |
| 2 | `0x37b4f4` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x37b4f4` | **CAST** | `(unique, 0x1000011d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 4 | `0x37b4f4` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10000125, 8)` | Type cast without changing bit representation |
| 5 | `0x37b4f8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x37b4f8` | **CBRANCH** | `` | `(ram, 0x37b5a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x37b4fc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x37b4fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x37b500` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x37b508` | **INT_ADD** | `(unique, 0x10000145, 8)` | `(unique, 0x1000013d, 8), (const, 0xffffffffffffffd8, 8)` | Integer addition |
| 11 | `0x37b508` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 12 | `0x37b508` | **CAST** | `(unique, 0x1000013d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 13 | `0x37b508` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000145, 8)` | Type cast without changing bit representation |
| 14 | `0x37b510` | **INT_ADD** | `(unique, 0x1000014d, 8)` | `(unique, 0x100000eb, 8), (const, 0x18, 8)` | Integer addition |
| 15 | `0x37b510` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x37b510` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000014d, 8)` | Type cast without changing bit representation |
| 17 | `0x37b514` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x37b520` | **CBRANCH** | `` | `(ram, 0x37b60c, 1), (unique, 0x10000059, 1)` | Conditional branch based on boolean condition |
| 19 | `0x37b524` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x37b524` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x37b528` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x37b528` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x37b52c` | **INT_ADD** | `(unique, 0x1000027d, 8)` | `(unique, 0x100000eb, 8), (const, 0x18, 8)` | Integer addition |
| 24 | `0x37b52c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x37b52c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000027d, 8)` | Type cast without changing bit representation |
| 26 | `0x37b530` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 27 | `0x37b534` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 28 | `0x37b534` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x37b538` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22800, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 30 | `0x37b53c` | **CBRANCH** | `` | `(ram, 0x37b554, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x37b540` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000009, 8)` | Load value from memory address |
| 32 | `0x37b540` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(unique, 0x22800, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x37b540` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x37b540` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(unique, 0x22800, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x37b540` | **LOAD** | `(unique, 0x10000105, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f5, 8)` | Load value from memory address |
| 36 | `0x37b540` | **LOAD** | `(unique, 0x10000109, 4)` | `(const, 0x1b1, 4), (unique, 0x10000285, 8)` | Load value from memory address |
| 37 | `0x37b540` | **CAST** | `(unique, 0x10000285, 8)` | `(unique, 0x100000fd, 8)` | Type cast without changing bit representation |
| 38 | `0x37b544` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000011, 8), (register, 0x5008, 8)` | Store value to memory address |
| 39 | `0x37b544` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010d, 8), (unique, 0x10000105, 4)` | Store value to memory address |
| 40 | `0x37b544` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x37b544` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x37b544` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x37b544` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000028d, 8), (unique, 0x10000109, 4)` | Store value to memory address |
| 44 | `0x37b544` | **CAST** | `(unique, 0x1000028d, 8)` | `(unique, 0x10000115, 8)` | Type cast without changing bit representation |
| 45 | `0x37b548` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x37b548` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x37b54c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 48 | `0x37b54c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x37b550` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x37b550` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x37b554` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 52 | `0x37b554` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x37b558` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 54 | `0x37b558` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x37b55c` | **INT_ADD** | `(unique, 0x1000029d, 8)` | `(unique, 0x10000295, 8), (const, 0xffffffffffffffd0, 8)` | Integer addition |
| 56 | `0x37b55c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 57 | `0x37b55c` | **INT_ADD** | `(unique, 0x100002ad, 8)` | `(unique, 0x100002a5, 8), (const, 0xffffffffffffffd8, 8)` | Integer addition |
| 58 | `0x37b55c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 59 | `0x37b55c` | **CAST** | `(unique, 0x10000295, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 60 | `0x37b55c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000029d, 8)` | Type cast without changing bit representation |
| 61 | `0x37b55c` | **CAST** | `(unique, 0x100002a5, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 62 | `0x37b55c` | **CAST** | `(unique, 0x48500, 8)` | `(unique, 0x100002ad, 8)` | Type cast without changing bit representation |
| 63 | `0x37b560` | **INT_ADD** | `(unique, 0x100002bd, 8)` | `(unique, 0x100002b5, 8), (const, 0xffffffffffffffe0, 8)` | Integer addition |
| 64 | `0x37b560` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 65 | `0x37b560` | **CAST** | `(unique, 0x100002b5, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 66 | `0x37b560` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100002bd, 8)` | Type cast without changing bit representation |
| 67 | `0x37b564` | **INT_ADD** | `(unique, 0x100002c5, 8)` | `(unique, 0x48700, 8), (const, 0x10, 8)` | Integer addition |
| 68 | `0x37b564` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x37b564` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002c5, 8)` | Type cast without changing bit representation |
| 70 | `0x37b568` | **INT_ADD** | `(unique, 0x100002cd, 8)` | `(unique, 0x48400, 8), (const, 0x10, 8)` | Integer addition |
| 71 | `0x37b568` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 72 | `0x37b568` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002cd, 8)` | Type cast without changing bit representation |
| 73 | `0x37b56c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49100, 4), (unique, 0x48f00, 4)` | Integer addition |
| 74 | `0x37b570` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 75 | `0x37b574` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x60, 4)` | Integer addition |
| 76 | `0x37b578` | **INT_ADD** | `(unique, 0x100002d5, 8)` | `(unique, 0x48400, 8), (const, 0x10, 8)` | Integer addition |
| 77 | `0x37b578` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 78 | `0x37b578` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002d5, 8)` | Type cast without changing bit representation |
| 79 | `0x37b57c` | **INT_ADD** | `(unique, 0x100002e5, 8)` | `(unique, 0x100002dd, 8), (const, 0xffffffffffffffd0, 8)` | Integer addition |
| 80 | `0x37b57c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 81 | `0x37b57c` | **CAST** | `(unique, 0x100002dd, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 82 | `0x37b57c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100002e5, 8)` | Type cast without changing bit representation |
| 83 | `0x37b580` | **INT_ADD** | `(unique, 0x100002ed, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 84 | `0x37b580` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 85 | `0x37b580` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002ed, 8)` | Type cast without changing bit representation |
| 86 | `0x37b584` | **INT_ADD** | `(unique, 0x100002f5, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 87 | `0x37b584` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x37b584` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002f5, 8)` | Type cast without changing bit representation |
| 89 | `0x37b588` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 90 | `0x37b58c` | **INT_ADD** | `(unique, 0x10000305, 8)` | `(unique, 0x100002fd, 8), (const, 0xffffffffffffffd0, 8)` | Integer addition |
| 91 | `0x37b58c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 92 | `0x37b58c` | **INT_ADD** | `(unique, 0x10000315, 8)` | `(unique, 0x1000030d, 8), (const, 0xffffffffffffffd8, 8)` | Integer addition |
| 93 | `0x37b58c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 94 | `0x37b58c` | **CAST** | `(unique, 0x100002fd, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 95 | `0x37b58c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000305, 8)` | Type cast without changing bit representation |
| 96 | `0x37b58c` | **CAST** | `(unique, 0x1000030d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 97 | `0x37b58c` | **CAST** | `(unique, 0x48500, 8)` | `(unique, 0x10000315, 8)` | Type cast without changing bit representation |
| 98 | `0x37b590` | **INT_ADD** | `(unique, 0x1000031d, 8)` | `(unique, 0x48700, 8), (const, 0x8, 8)` | Integer addition |
| 99 | `0x37b590` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 100 | `0x37b590` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000031d, 8)` | Type cast without changing bit representation |
| 101 | `0x37b594` | **INT_ADD** | `(unique, 0x10000325, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Integer addition |
| 102 | `0x37b594` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 103 | `0x37b594` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000325, 8)` | Type cast without changing bit representation |
| 104 | `0x37b598` | **INT_ADD** | `(unique, 0x10000335, 8)` | `(unique, 0x1000032d, 8), (const, 0xffffffffffffffd8, 8)` | Integer addition |
| 105 | `0x37b598` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 106 | `0x37b598` | **CAST** | `(unique, 0x1000032d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 107 | `0x37b598` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000335, 8)` | Type cast without changing bit representation |
| 108 | `0x37b59c` | **INT_ADD** | `(unique, 0x1000033d, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 109 | `0x37b59c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 110 | `0x37b59c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000033d, 8)` | Type cast without changing bit representation |
| 111 | `0x37b5a8` | **COPY** | `(unique, 0x1000002c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 112 | `0x37b5ac` | **INT_ADD** | `(unique, 0x10000135, 8)` | `(unique, 0x1000012d, 8), (const, 0xffffffffffffffd8, 8)` | Integer addition |
| 113 | `0x37b5ac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 114 | `0x37b5ac` | **CAST** | `(unique, 0x1000012d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 115 | `0x37b5ac` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000135, 8)` | Type cast without changing bit representation |
| 116 | `0x37b5b0` | **INT_EQUAL** | `(unique, 0x100000f3, 1)` | `(unique, 0x100000eb, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 117 | `0x37b5b0` | **CBRANCH** | `` | `(ram, 0x37b510, 1), (unique, 0x100000f3, 1)` | Conditional branch based on boolean condition |
| 118 | `0x37b5b0` | **MULTIEQUAL** | `(unique, 0x100000eb, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x37b5b0` | **MULTIEQUAL** | `(unique, 0x100000f4, 1)` | `(unique, 0x1000002c, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x37b5b4` | **COPY** | `(unique, 0x10000034, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 121 | `0x37b5b8` | **CBRANCH** | `` | `(ram, 0x37b520, 1), (unique, 0x100000f4, 1)` | Conditional branch based on boolean condition |
| 122 | `0x37b5b8` | **MULTIEQUAL** | `(unique, 0x10000059, 1)` | `(unique, 0x10000034, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x37b5bc` | **CBRANCH** | `` | `(ram, 0x37b64c, 1), (unique, 0x10000059, 1)` | Conditional branch based on boolean condition |
| 124 | `0x37b5c0` | **INT_ADD** | `(unique, 0x10000175, 8)` | `(unique, 0x100000eb, 8), (const, 0x10, 8)` | Integer addition |
| 125 | `0x37b5c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 126 | `0x37b5c0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000175, 8)` | Type cast without changing bit representation |
| 127 | `0x37b5c4` | **INT_ADD** | `(unique, 0x10000185, 8)` | `(unique, 0x1000017d, 8), (const, 0xffffffffffffffe0, 8)` | Integer addition |
| 128 | `0x37b5c4` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 129 | `0x37b5c4` | **CAST** | `(unique, 0x1000017d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 130 | `0x37b5c4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000185, 8)` | Type cast without changing bit representation |
| 131 | `0x37b5c8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x49100, 4)` | Integer addition |
| 132 | `0x37b5cc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x30, 4)` | Integer addition |
| 133 | `0x37b5d0` | **INT_ADD** | `(unique, 0x10000195, 8)` | `(unique, 0x1000018d, 8), (const, 0xffffffffffffffe0, 8)` | Integer addition |
| 134 | `0x37b5d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 135 | `0x37b5d0` | **CAST** | `(unique, 0x1000018d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 136 | `0x37b5d0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000195, 8)` | Type cast without changing bit representation |
| 137 | `0x37b5d4` | **INT_ADD** | `(unique, 0x1000019d, 8)` | `(unique, 0x100000eb, 8), (const, 0x18, 8)` | Integer addition |
| 138 | `0x37b5d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 139 | `0x37b5d4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000019d, 8)` | Type cast without changing bit representation |
| 140 | `0x37b5d8` | **INT_ADD** | `(unique, 0x100001ad, 8)` | `(unique, 0x100001a5, 8), (const, 0xffffffffffffffe8, 8)` | Integer addition |
| 141 | `0x37b5d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8)` | Store value to memory address |
| 142 | `0x37b5d8` | **CAST** | `(unique, 0x100001a5, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 143 | `0x37b5d8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001ad, 8)` | Type cast without changing bit representation |
| 144 | `0x37b5dc` | **INT_ADD** | `(unique, 0x100001b5, 8)` | `(unique, 0x100000eb, 8), (const, 0x18, 8)` | Integer addition |
| 145 | `0x37b5dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 146 | `0x37b5dc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001b5, 8)` | Type cast without changing bit representation |
| 147 | `0x37b5e0` | **INT_ADD** | `(unique, 0x100001bd, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 148 | `0x37b5e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a0, 8)` | Store value to memory address |
| 149 | `0x37b5e0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001bd, 8)` | Type cast without changing bit representation |
| 150 | `0x37b5e4` | **INT_ADD** | `(unique, 0x100001cd, 8)` | `(unique, 0x100001c5, 8), (const, 0xffffffffffffffd8, 8)` | Integer addition |
| 151 | `0x37b5e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 152 | `0x37b5e4` | **CAST** | `(unique, 0x100001c5, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 153 | `0x37b5e4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001cd, 8)` | Type cast without changing bit representation |
| 154 | `0x37b5e8` | **INT_ADD** | `(unique, 0x100001dd, 8)` | `(unique, 0x100001d5, 8), (const, 0xffffffffffffffe0, 8)` | Integer addition |
| 155 | `0x37b5e8` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 156 | `0x37b5e8` | **CAST** | `(unique, 0x100001d5, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 157 | `0x37b5e8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001dd, 8)` | Type cast without changing bit representation |
| 158 | `0x37b5ec` | **INT_ADD** | `(unique, 0x100001e5, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 159 | `0x37b5ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 160 | `0x37b5ec` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001e5, 8)` | Type cast without changing bit representation |
| 161 | `0x37b5f0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 162 | `0x37b5f4` | **INT_ADD** | `(unique, 0x100001f5, 8)` | `(unique, 0x100001ed, 8), (const, 0xffffffffffffffd8, 8)` | Integer addition |
| 163 | `0x37b5f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 164 | `0x37b5f4` | **CAST** | `(unique, 0x100001ed, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 165 | `0x37b5f4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001f5, 8)` | Type cast without changing bit representation |
| 166 | `0x37b5f8` | **INT_ADD** | `(unique, 0x100001fd, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 167 | `0x37b5f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 168 | `0x37b5f8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001fd, 8)` | Type cast without changing bit representation |
| 169 | `0x37b5fc` | **INT_ADD** | `(unique, 0x1000020d, 8)` | `(unique, 0x10000205, 8), (const, 0xffffffffffffffd8, 8)` | Integer addition |
| 170 | `0x37b5fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8)` | Store value to memory address |
| 171 | `0x37b5fc` | **CAST** | `(unique, 0x10000205, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 172 | `0x37b5fc` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000020d, 8)` | Type cast without changing bit representation |
| 173 | `0x37b600` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 174 | `0x37b600` | **CBRANCH** | `` | `(ram, 0x37b664, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 175 | `0x37b604` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x40a0, 8)` | Store value to memory address |
| 176 | `0x37b608` | **BRANCH** | `` | `(ram, 0x37b664, 1)` | Unconditional jump to target address |
| 177 | `0x37b60c` | **INT_ADD** | `(unique, 0x1000021d, 8)` | `(unique, 0x10000215, 8), (const, 0xffffffffffffffe0, 8)` | Integer addition |
| 178 | `0x37b60c` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 179 | `0x37b60c` | **CAST** | `(unique, 0x10000215, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 180 | `0x37b60c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000021d, 8)` | Type cast without changing bit representation |
| 181 | `0x37b610` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 182 | `0x37b610` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x37b614` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49100, 4), (unique, 0x48f00, 4)` | Integer addition |
| 184 | `0x37b618` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x30, 4)` | Integer addition |
| 185 | `0x37b61c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 186 | `0x37b61c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x37b620` | **INT_ADD** | `(unique, 0x1000022d, 8)` | `(unique, 0x10000225, 8), (const, 0xffffffffffffffd0, 8)` | Integer addition |
| 188 | `0x37b620` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 189 | `0x37b620` | **CAST** | `(unique, 0x10000225, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 190 | `0x37b620` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000022d, 8)` | Type cast without changing bit representation |
| 191 | `0x37b624` | **INT_ADD** | `(unique, 0x10000235, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 192 | `0x37b624` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 193 | `0x37b624` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000235, 8)` | Type cast without changing bit representation |
| 194 | `0x37b628` | **INT_ADD** | `(unique, 0x1000023d, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 195 | `0x37b628` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 196 | `0x37b628` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000023d, 8)` | Type cast without changing bit representation |
| 197 | `0x37b62c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 198 | `0x37b630` | **INT_ADD** | `(unique, 0x1000024d, 8)` | `(unique, 0x10000245, 8), (const, 0xffffffffffffffd0, 8)` | Integer addition |
| 199 | `0x37b630` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 200 | `0x37b630` | **INT_ADD** | `(unique, 0x1000025d, 8)` | `(unique, 0x10000255, 8), (const, 0xffffffffffffffd8, 8)` | Integer addition |
| 201 | `0x37b630` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 202 | `0x37b630` | **CAST** | `(unique, 0x10000245, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 203 | `0x37b630` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000024d, 8)` | Type cast without changing bit representation |
| 204 | `0x37b630` | **CAST** | `(unique, 0x10000255, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 205 | `0x37b630` | **CAST** | `(unique, 0x48500, 8)` | `(unique, 0x1000025d, 8)` | Type cast without changing bit representation |
| 206 | `0x37b634` | **INT_ADD** | `(unique, 0x10000265, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Integer addition |
| 207 | `0x37b634` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 208 | `0x37b634` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000265, 8)` | Type cast without changing bit representation |
| 209 | `0x37b638` | **INT_ADD** | `(unique, 0x10000275, 8)` | `(unique, 0x1000026d, 8), (const, 0xffffffffffffffd8, 8)` | Integer addition |
| 210 | `0x37b638` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 211 | `0x37b638` | **CAST** | `(unique, 0x1000026d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 212 | `0x37b638` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000275, 8)` | Type cast without changing bit representation |
| 213 | `0x37b63c` | **INT_NOTEQUAL** | `(unique, 0x100000ce, 1)` | `(unique, 0x100000c6, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 214 | `0x37b63c` | **CBRANCH** | `` | `(ram, 0x37b664, 1), (unique, 0x100000ce, 1)` | Conditional branch based on boolean condition |
| 215 | `0x37b63c` | **MULTIEQUAL** | `(unique, 0x100000c6, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x37b640` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ae, 8)` | Load value from memory address |
| 217 | `0x37b640` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x37b644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c6, 8), (register, 0x4048, 8)` | Store value to memory address |
| 219 | `0x37b648` | **BRANCH** | `` | `(ram, 0x37b664, 1)` | Unconditional jump to target address |
| 220 | `0x37b64c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x37b670, 8), (register, 0x4000, 8)` | Direct function call |
| 221 | `0x37b650` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 222 | `0x37b650` | **CBRANCH** | `` | `(ram, 0x37b664, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 223 | `0x37b654` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a0, 8)` | Store value to memory address |
| 224 | `0x37b654` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x37b658` | **INT_ADD** | `(unique, 0x1000015d, 8)` | `(unique, 0x10000155, 8), (const, 0xffffffffffffffe0, 8)` | Integer addition |
| 226 | `0x37b658` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 227 | `0x37b658` | **CAST** | `(unique, 0x10000155, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 228 | `0x37b658` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000015d, 8)` | Type cast without changing bit representation |
| 229 | `0x37b65c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000be, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 230 | `0x37b65c` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x37b660` | **INT_ADD** | `(unique, 0x1000016d, 8)` | `(unique, 0x10000165, 8), (const, 0xffffffffffffffe8, 8)` | Integer addition |
| 232 | `0x37b660` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4000, 8)` | Store value to memory address |
| 233 | `0x37b660` | **CAST** | `(unique, 0x10000165, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 234 | `0x37b660` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000016d, 8)` | Type cast without changing bit representation |
| 235 | `0x37b66c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| prVar6 | (register, 0x4040, 8) | ? | — | 22 | 649 | 627 |
| RVar5 | (unique, 0x48f00, 4) | ? | — | 62 | 577 | 515 |
| RVar5 | (unique, 0x48f00, 4) | ? | — | 101 | 577 | 476 |
| RVar5 | (unique, 0x10000105, 4) | ? | — | 319 | 657 | 338 |
| RVar5 | (register, 0x4040, 4) | ? | — | 103 | 577 | 474 |
| lVar8 | (unique, 0x100000eb, 8) | ? | — | 43 | 652 | 609 |
| lVar8 | (register, 0x4048, 8) | ? | — | 310 | 652 | 342 |
| lVar8 | (register, 0x4048, 8) | ? | — | 40 | 652 | 612 |
| puVar7 | (unique, 0x100000c6, 8) | ? | — | 189 | 643 | 454 |
| puVar7 | (register, 0x4040, 8) | ? | — | 280 | 287 | 7 |
| puVar7 | (register, 0x4040, 8) | ? | — | 231 | 643 | 412 |
| puVar7 | (register, 0x4040, 8) | ? | — | 167 | 643 | 476 |
| prVar10 | (register, 0x40a0, 8) | ? | — | 267 | 663 | 396 |
| prVar9 | (register, 0x4048, 8) | ? | — | 67 | 660 | 593 |
| heap | (register, 0x4000, 8) | ? | — | 290 | 639 | 349 |
| block | (register, 0x4008, 8) | ? | — | 662 | 728 | 66 |
| bVar2 | (unique, 0x1000002c, 1) | ? | — | 562 | 654 | 92 |
| bVar2 | (unique, 0x100000f4, 1) | ? | — | 306 | 654 | 348 |
| bVar2 | (register, 0x108, 1) | ? | — | 32 | 654 | 622 |
| uVar1 | (unique, 0x10000109, 4) | ? | — | 658 | 661 | 3 |
| prVar4 | (unique, 0x22800, 8) | ? | — | 84 | 656 | 572 |
| prVar4 | (register, 0x4000, 8) | ? | — | 290 | 642 | 352 |
| bVar3 | (unique, 0x10000034, 1) | ? | — | 570 | 625 | 55 |
| bVar3 | (unique, 0x10000059, 1) | ? | — | 60 | 625 | 565 |
| bVar3 | (register, 0x108, 1) | ? | — | 50 | 625 | 575 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| heap | RxHeap * | 1 |
| block | void * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar5 | (register, 0x4040, 4) | 0x37b554 | INT_SUB@0x37b554 |
| lVar8 | (unique, 0x100000eb, 8) | 0x37b5b0 | INT_EQUAL@0x37b5b0, INT_ADD@0x37b510, INT_ADD@0x37b5c0, INT_ADD@0x37b5d4, INT_ADD@0x37b... |
| puVar7 | (unique, 0x100000c6, 8) | 0x37b63c | INT_NOTEQUAL@0x37b63c, STORE@0x37b644 |
| bVar2 | (unique, 0x100000f4, 1) | 0x37b5b0 | CBRANCH@0x37b5b8 |
| bVar3 | (unique, 0x10000059, 1) | 0x37b5b8 | CBRANCH@0x37b5bc, CBRANCH@0x37b520 |

### SSA Def-Use Graph

Nodes: 25 | Edges: 103

## Decompiler AST

Nodes: 493 | Edges: 492

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37b4e0 | — |
| block_1 | BlockNode | B1 | 0x37b5a8 | — |
| block_2 | BlockNode | B2 | 0x37b4fc | — |
| block_3 | BlockNode | B3 | 0x37b5b0 | — |
| block_4 | BlockNode | B4 | 0x37b510 | — |
| block_5 | BlockNode | B5 | 0x37b5b4 | — |
| block_6 | BlockNode | B6 | 0x37b5b8 | — |
| block_7 | BlockNode | B7 | 0x37b5bc | — |
| block_8 | BlockNode | B8 | 0x37b64c | — |
| block_9 | BlockNode | B9 | 0x37b654 | — |
| block_10 | BlockNode | B10 | 0x37b5c0 | — |
| block_11 | BlockNode | B11 | 0x37b604 | — |
| block_12 | BlockNode | B12 | 0x37b520 | — |
| block_13 | BlockNode | B13 | 0x37b60c | — |
| block_14 | BlockNode | B14 | 0x37b524 | — |
| block_15 | BlockNode | B15 | 0x37b540 | — |
| block_16 | BlockNode | B16 | 0x37b554 | — |
| block_17 | BlockNode | B17 | 0x37b63c | — |
| block_18 | BlockNode | B18 | 0x37b640 | — |
| block_19 | BlockNode | B19 | 0x37b664 | — |
| stmt_0 | StmtNode | assignment | 0x37b4f4 | 0 |
| expr_1 | ExprNode | (unique, 0x10000125, 8) (unique, 0x1000011d, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x37b4f4 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000005e, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x37b4f4 | 2 |
| expr_5 | ExprNode | (unique, 0x1000005e, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x37b4f4 | 3 |
| expr_7 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4008, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x37b4f4 | 4 |
| expr_9 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000125, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x37b4f8 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x37b4f8 | 6 |
| expr_13 | ExprNode | None (ram, 0x37b5a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | load | 0x37b4fc | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x37b4fc | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x37b500 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x37b508 | 10 |
| expr_21 | ExprNode | (unique, 0x10000145, 8) (unique, 0x1000013d, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_22 | StmtNode | load | 0x37b508 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x37b508 | 12 |
| expr_25 | ExprNode | (unique, 0x1000013d, 8) (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x37b508 | 13 |
| expr_27 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000145, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x37b510 | 14 |
| expr_29 | ExprNode | (unique, 0x1000014d, 8) (unique, 0x100000eb, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | load | 0x37b510 | 15 |
| expr_31 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x37b510 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000014d, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x37b514 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x37b520 | 18 |
| expr_37 | ExprNode | None (ram, 0x37b60c, 1), (unique, 0x10000059, 1) | — | — |
| stmt_38 | StmtNode | load | 0x37b524 | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x37b524 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_42 | StmtNode | load | 0x37b528 | 21 |
| expr_43 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x37b528 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x37b52c | 23 |
| expr_47 | ExprNode | (unique, 0x1000027d, 8) (unique, 0x100000eb, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | load | 0x37b52c | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x37b52c | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000027d, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x37b530 | 26 |
| expr_53 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x37b534 | 27 |
| expr_55 | ExprNode | (unique, 0xab00, 8) (unique, 0x78c00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x37b534 | 28 |
| expr_57 | ExprNode | (unique, 0x22800, 8) (register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x10... | — | — |
| stmt_58 | StmtNode | assignment | 0x37b538 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (unique, 0x22800, 8), (register, 0x4048, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x37b53c | 30 |
| expr_61 | ExprNode | None (ram, 0x37b554, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | load | 0x37b540 | 31 |
| expr_63 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000009, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x37b540 | 32 |
| expr_65 | ExprNode | (unique, 0x10000009, 8) (unique, 0x22800, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x37b540 | 33 |
| expr_67 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x22800, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x37b540 | 34 |
| expr_69 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x22800, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | load | 0x37b540 | 35 |
| expr_71 | ExprNode | (unique, 0x10000105, 4) (const, 0x1b1, 4), (unique, 0x100000f5, 8) | — | — |
| stmt_72 | StmtNode | load | 0x37b540 | 36 |
| expr_73 | ExprNode | (unique, 0x10000109, 4) (const, 0x1b1, 4), (unique, 0x10000285, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x37b540 | 37 |
| expr_75 | ExprNode | (unique, 0x10000285, 8) (unique, 0x100000fd, 8) | — | — |
| stmt_76 | StmtNode | store | 0x37b544 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000011, 8), (register, 0x5008, 8) | — | — |
| stmt_78 | StmtNode | store | 0x37b544 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010d, 8), (unique, 0x10000105, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x37b544 | 40 |
| expr_81 | ExprNode | (unique, 0x10000011, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x37b544 | 41 |
| expr_83 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x37b544 | 42 |
| expr_85 | ExprNode | (unique, 0x10000115, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | store | 0x37b544 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000028d, 8), (unique, 0x10000109, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x37b544 | 44 |
| expr_89 | ExprNode | (unique, 0x1000028d, 8) (unique, 0x10000115, 8) | — | — |
| stmt_90 | StmtNode | load | 0x37b548 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x37b548 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | store | 0x37b54c | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x37b54c | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_98 | StmtNode | load | 0x37b550 | 49 |
| expr_99 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x37b550 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x37b554 | 51 |
| expr_103 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x37b554 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_106 | StmtNode | store | 0x37b558 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x37b558 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x37b55c | 55 |
| expr_111 | ExprNode | (unique, 0x1000029d, 8) (unique, 0x10000295, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_112 | StmtNode | load | 0x37b55c | 56 |
| expr_113 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x37b55c | 57 |
| expr_115 | ExprNode | (unique, 0x100002ad, 8) (unique, 0x100002a5, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_116 | StmtNode | load | 0x37b55c | 58 |
| expr_117 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x37b55c | 59 |
| expr_119 | ExprNode | (unique, 0x10000295, 8) (register, 0x4008, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x37b55c | 60 |
| expr_121 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000029d, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x37b55c | 61 |
| expr_123 | ExprNode | (unique, 0x100002a5, 8) (register, 0x4008, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x37b55c | 62 |
| expr_125 | ExprNode | (unique, 0x48500, 8) (unique, 0x100002ad, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x37b560 | 63 |
| expr_127 | ExprNode | (unique, 0x100002bd, 8) (unique, 0x100002b5, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_128 | StmtNode | load | 0x37b560 | 64 |
| expr_129 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x37b560 | 65 |
| expr_131 | ExprNode | (unique, 0x100002b5, 8) (register, 0x4008, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x37b560 | 66 |
| expr_133 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100002bd, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x37b564 | 67 |
| expr_135 | ExprNode | (unique, 0x100002c5, 8) (unique, 0x48700, 8), (const, 0x10, 8) | — | — |
| stmt_136 | StmtNode | load | 0x37b564 | 68 |
| expr_137 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x37b564 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002c5, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x37b568 | 70 |
| expr_141 | ExprNode | (unique, 0x100002cd, 8) (unique, 0x48400, 8), (const, 0x10, 8) | — | — |
| stmt_142 | StmtNode | load | 0x37b568 | 71 |
| expr_143 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x37b568 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002cd, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x37b56c | 73 |
| expr_147 | ExprNode | (unique, 0x23d00, 4) (unique, 0x49100, 4), (unique, 0x48f00, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x37b570 | 74 |
| expr_149 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x37b574 | 75 |
| expr_151 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x60, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x37b578 | 76 |
| expr_153 | ExprNode | (unique, 0x100002d5, 8) (unique, 0x48400, 8), (const, 0x10, 8) | — | — |
| stmt_154 | StmtNode | store | 0x37b578 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x37b578 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002d5, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x37b57c | 79 |
| expr_159 | ExprNode | (unique, 0x100002e5, 8) (unique, 0x100002dd, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_160 | StmtNode | load | 0x37b57c | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x37b57c | 81 |
| expr_163 | ExprNode | (unique, 0x100002dd, 8) (register, 0x4008, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x37b57c | 82 |
| expr_165 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100002e5, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x37b580 | 83 |
| expr_167 | ExprNode | (unique, 0x100002ed, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_168 | StmtNode | load | 0x37b580 | 84 |
| expr_169 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x37b580 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ed, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x37b584 | 86 |
| expr_173 | ExprNode | (unique, 0x100002f5, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_174 | StmtNode | load | 0x37b584 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x37b584 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002f5, 8) | — | — |
| stmt_178 | StmtNode | store | 0x37b588 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x48f00, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x37b58c | 90 |
| expr_181 | ExprNode | (unique, 0x10000305, 8) (unique, 0x100002fd, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_182 | StmtNode | load | 0x37b58c | 91 |
| expr_183 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x37b58c | 92 |
| expr_185 | ExprNode | (unique, 0x10000315, 8) (unique, 0x1000030d, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_186 | StmtNode | load | 0x37b58c | 93 |
| expr_187 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x37b58c | 94 |
| expr_189 | ExprNode | (unique, 0x100002fd, 8) (register, 0x4008, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x37b58c | 95 |
| expr_191 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000305, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x37b58c | 96 |
| expr_193 | ExprNode | (unique, 0x1000030d, 8) (register, 0x4008, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x37b58c | 97 |
| expr_195 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000315, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x37b590 | 98 |
| expr_197 | ExprNode | (unique, 0x1000031d, 8) (unique, 0x48700, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | load | 0x37b590 | 99 |
| expr_199 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x37b590 | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000031d, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x37b594 | 101 |
| expr_203 | ExprNode | (unique, 0x10000325, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | store | 0x37b594 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x37b594 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000325, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x37b598 | 104 |
| expr_209 | ExprNode | (unique, 0x10000335, 8) (unique, 0x1000032d, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_210 | StmtNode | load | 0x37b598 | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x37b598 | 106 |
| expr_213 | ExprNode | (unique, 0x1000032d, 8) (register, 0x4008, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x37b598 | 107 |
| expr_215 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000335, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x37b59c | 108 |
| expr_217 | ExprNode | (unique, 0x1000033d, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | load | 0x37b59c | 109 |
| expr_219 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x37b59c | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000033d, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x37b5a8 | 111 |
| expr_223 | ExprNode | (unique, 0x1000002c, 1) (const, 0x0, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x37b5ac | 112 |
| expr_225 | ExprNode | (unique, 0x10000135, 8) (unique, 0x1000012d, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_226 | StmtNode | load | 0x37b5ac | 113 |
| expr_227 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x37b5ac | 114 |
| expr_229 | ExprNode | (unique, 0x1000012d, 8) (register, 0x4008, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x37b5ac | 115 |
| expr_231 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000135, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x37b5b0 | 116 |
| expr_233 | ExprNode | (unique, 0x100000f3, 1) (unique, 0x100000eb, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | branch | 0x37b5b0 | 117 |
| expr_235 | ExprNode | None (ram, 0x37b510, 1), (unique, 0x100000f3, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x37b5b0 | 118 |
| expr_237 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x37b5b0 | 119 |
| expr_239 | ExprNode | (unique, 0x100000f4, 1) (unique, 0x1000002c, 1), (register, 0x108, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x37b5b4 | 120 |
| expr_241 | ExprNode | (unique, 0x10000034, 1) (const, 0x0, 1) | — | — |
| stmt_242 | StmtNode | branch | 0x37b5b8 | 121 |
| expr_243 | ExprNode | None (ram, 0x37b520, 1), (unique, 0x100000f4, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x37b5b8 | 122 |
| expr_245 | ExprNode | (unique, 0x10000059, 1) (unique, 0x10000034, 1), (register, 0x108, 1) | — | — |
| stmt_246 | StmtNode | branch | 0x37b5bc | 123 |
| expr_247 | ExprNode | None (ram, 0x37b64c, 1), (unique, 0x10000059, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x37b5c0 | 124 |
| expr_249 | ExprNode | (unique, 0x10000175, 8) (unique, 0x100000eb, 8), (const, 0x10, 8) | — | — |
| stmt_250 | StmtNode | load | 0x37b5c0 | 125 |
| expr_251 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x37b5c0 | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000175, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x37b5c4 | 127 |
| expr_255 | ExprNode | (unique, 0x10000185, 8) (unique, 0x1000017d, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_256 | StmtNode | load | 0x37b5c4 | 128 |
| expr_257 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x37b5c4 | 129 |
| expr_259 | ExprNode | (unique, 0x1000017d, 8) (register, 0x4008, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x37b5c4 | 130 |
| expr_261 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000185, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x37b5c8 | 131 |
| expr_263 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x49100, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x37b5cc | 132 |
| expr_265 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x30, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x37b5d0 | 133 |
| expr_267 | ExprNode | (unique, 0x10000195, 8) (unique, 0x1000018d, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_268 | StmtNode | store | 0x37b5d0 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x22f00, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x37b5d0 | 135 |
| expr_271 | ExprNode | (unique, 0x1000018d, 8) (register, 0x4008, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x37b5d0 | 136 |
| expr_273 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000195, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x37b5d4 | 137 |
| expr_275 | ExprNode | (unique, 0x1000019d, 8) (unique, 0x100000eb, 8), (const, 0x18, 8) | — | — |
| stmt_276 | StmtNode | load | 0x37b5d4 | 138 |
| expr_277 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x37b5d4 | 139 |
| expr_279 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000019d, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x37b5d8 | 140 |
| expr_281 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x100001a5, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_282 | StmtNode | store | 0x37b5d8 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x37b5d8 | 142 |
| expr_285 | ExprNode | (unique, 0x100001a5, 8) (register, 0x4008, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x37b5d8 | 143 |
| expr_287 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001ad, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x37b5dc | 144 |
| expr_289 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x100000eb, 8), (const, 0x18, 8) | — | — |
| stmt_290 | StmtNode | load | 0x37b5dc | 145 |
| expr_291 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x37b5dc | 146 |
| expr_293 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b5, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x37b5e0 | 147 |
| expr_295 | ExprNode | (unique, 0x100001bd, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_296 | StmtNode | store | 0x37b5e0 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x37b5e0 | 149 |
| expr_299 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001bd, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x37b5e4 | 150 |
| expr_301 | ExprNode | (unique, 0x100001cd, 8) (unique, 0x100001c5, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_302 | StmtNode | load | 0x37b5e4 | 151 |
| expr_303 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x37b5e4 | 152 |
| expr_305 | ExprNode | (unique, 0x100001c5, 8) (register, 0x4008, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x37b5e4 | 153 |
| expr_307 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001cd, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x37b5e8 | 154 |
| expr_309 | ExprNode | (unique, 0x100001dd, 8) (unique, 0x100001d5, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_310 | StmtNode | load | 0x37b5e8 | 155 |
| expr_311 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x37b5e8 | 156 |
| expr_313 | ExprNode | (unique, 0x100001d5, 8) (register, 0x4008, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x37b5e8 | 157 |
| expr_315 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001dd, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x37b5ec | 158 |
| expr_317 | ExprNode | (unique, 0x100001e5, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_318 | StmtNode | load | 0x37b5ec | 159 |
| expr_319 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x37b5ec | 160 |
| expr_321 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e5, 8) | — | — |
| stmt_322 | StmtNode | store | 0x37b5f0 | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x49100, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x37b5f4 | 162 |
| expr_325 | ExprNode | (unique, 0x100001f5, 8) (unique, 0x100001ed, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_326 | StmtNode | load | 0x37b5f4 | 163 |
| expr_327 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x37b5f4 | 164 |
| expr_329 | ExprNode | (unique, 0x100001ed, 8) (register, 0x4008, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x37b5f4 | 165 |
| expr_331 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001f5, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x37b5f8 | 166 |
| expr_333 | ExprNode | (unique, 0x100001fd, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_334 | StmtNode | load | 0x37b5f8 | 167 |
| expr_335 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x37b5f8 | 168 |
| expr_337 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001fd, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x37b5fc | 169 |
| expr_339 | ExprNode | (unique, 0x1000020d, 8) (unique, 0x10000205, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_340 | StmtNode | store | 0x37b5fc | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x37b5fc | 171 |
| expr_343 | ExprNode | (unique, 0x10000205, 8) (register, 0x4008, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x37b5fc | 172 |
| expr_345 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000020d, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x37b600 | 173 |
| expr_347 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | branch | 0x37b600 | 174 |
| expr_349 | ExprNode | None (ram, 0x37b664, 1), (unique, 0x31600, 1) | — | — |
| stmt_350 | StmtNode | store | 0x37b604 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x40a0, 8) | — | — |
| stmt_352 | StmtNode | branch | 0x37b608 | 176 |
| expr_353 | ExprNode | None (ram, 0x37b664, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x37b60c | 177 |
| expr_355 | ExprNode | (unique, 0x1000021d, 8) (unique, 0x10000215, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_356 | StmtNode | load | 0x37b60c | 178 |
| expr_357 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x37b60c | 179 |
| expr_359 | ExprNode | (unique, 0x10000215, 8) (register, 0x4008, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x37b60c | 180 |
| expr_361 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000021d, 8) | — | — |
| stmt_362 | StmtNode | load | 0x37b610 | 181 |
| expr_363 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x37b610 | 182 |
| expr_365 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x37b614 | 183 |
| expr_367 | ExprNode | (unique, 0x23d00, 4) (unique, 0x49100, 4), (unique, 0x48f00, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x37b618 | 184 |
| expr_369 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x30, 4) | — | — |
| stmt_370 | StmtNode | store | 0x37b61c | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x37b61c | 186 |
| expr_373 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x37b620 | 187 |
| expr_375 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x10000225, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_376 | StmtNode | load | 0x37b620 | 188 |
| expr_377 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x37b620 | 189 |
| expr_379 | ExprNode | (unique, 0x10000225, 8) (register, 0x4008, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x37b620 | 190 |
| expr_381 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000022d, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x37b624 | 191 |
| expr_383 | ExprNode | (unique, 0x10000235, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_384 | StmtNode | load | 0x37b624 | 192 |
| expr_385 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x37b624 | 193 |
| expr_387 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000235, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x37b628 | 194 |
| expr_389 | ExprNode | (unique, 0x1000023d, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_390 | StmtNode | load | 0x37b628 | 195 |
| expr_391 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x37b628 | 196 |
| expr_393 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000023d, 8) | — | — |
| stmt_394 | StmtNode | store | 0x37b62c | 197 |
| expr_395 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x48f00, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x37b630 | 198 |
| expr_397 | ExprNode | (unique, 0x1000024d, 8) (unique, 0x10000245, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_398 | StmtNode | load | 0x37b630 | 199 |
| expr_399 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x37b630 | 200 |
| expr_401 | ExprNode | (unique, 0x1000025d, 8) (unique, 0x10000255, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_402 | StmtNode | load | 0x37b630 | 201 |
| expr_403 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x37b630 | 202 |
| expr_405 | ExprNode | (unique, 0x10000245, 8) (register, 0x4008, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x37b630 | 203 |
| expr_407 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000024d, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x37b630 | 204 |
| expr_409 | ExprNode | (unique, 0x10000255, 8) (register, 0x4008, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x37b630 | 205 |
| expr_411 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000025d, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x37b634 | 206 |
| expr_413 | ExprNode | (unique, 0x10000265, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_414 | StmtNode | store | 0x37b634 | 207 |
| expr_415 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x37b634 | 208 |
| expr_417 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000265, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x37b638 | 209 |
| expr_419 | ExprNode | (unique, 0x10000275, 8) (unique, 0x1000026d, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_420 | StmtNode | load | 0x37b638 | 210 |
| expr_421 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x37b638 | 211 |
| expr_423 | ExprNode | (unique, 0x1000026d, 8) (register, 0x4008, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x37b638 | 212 |
| expr_425 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000275, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x37b63c | 213 |
| expr_427 | ExprNode | (unique, 0x100000ce, 1) (unique, 0x100000c6, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | branch | 0x37b63c | 214 |
| expr_429 | ExprNode | None (ram, 0x37b664, 1), (unique, 0x100000ce, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x37b63c | 215 |
| expr_431 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_432 | StmtNode | load | 0x37b640 | 216 |
| expr_433 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000ae, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x37b640 | 217 |
| expr_435 | ExprNode | (unique, 0x100000ae, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | store | 0x37b644 | 218 |
| expr_437 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c6, 8), (register, 0x4048, 8) | — | — |
| stmt_438 | StmtNode | branch | 0x37b648 | 219 |
| expr_439 | ExprNode | None (ram, 0x37b664, 1) | — | — |
| stmt_440 | StmtNode | call | 0x37b64c | 220 |
| expr_441 | ExprNode | (register, 0x4000, 8) (ram, 0x37b670, 8), (register, 0x4000, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x37b650 | 221 |
| expr_443 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | branch | 0x37b650 | 222 |
| expr_445 | ExprNode | None (ram, 0x37b664, 1), (unique, 0x31600, 1) | — | — |
| stmt_446 | StmtNode | store | 0x37b654 | 223 |
| expr_447 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x37b654 | 224 |
| expr_449 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x37b658 | 225 |
| expr_451 | ExprNode | (unique, 0x1000015d, 8) (unique, 0x10000155, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_452 | StmtNode | load | 0x37b658 | 226 |
| expr_453 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x37b658 | 227 |
| expr_455 | ExprNode | (unique, 0x10000155, 8) (register, 0x4008, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x37b658 | 228 |
| expr_457 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000015d, 8) | — | — |
| stmt_458 | StmtNode | store | 0x37b65c | 229 |
| expr_459 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000be, 8), (unique, 0x49100, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x37b65c | 230 |
| expr_461 | ExprNode | (unique, 0x100000be, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x37b660 | 231 |
| expr_463 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x10000165, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_464 | StmtNode | store | 0x37b660 | 232 |
| expr_465 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4000, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x37b660 | 233 |
| expr_467 | ExprNode | (unique, 0x10000165, 8) (register, 0x4008, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x37b660 | 234 |
| expr_469 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000016d, 8) | — | — |
| stmt_470 | StmtNode | return | 0x37b66c | 235 |
| expr_471 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37b4f4 | (unique, 0x10000125, 8) = (unique, 0x1000011d, 8) + (const, 0xffffffffffffffd0, 8) | (unique, 0x10000125, 8) | (unique, 0x1000011d, 8), (const, 0xffffffffffffffd0, 8) | exact |
| 1 | 0x37b4f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000005e, 8) | exact |
| 2 | 0x37b4f4 | (unique, 0x1000005e, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000005e, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 3 | 0x37b4f4 | (unique, 0x1000011d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000011d, 8) | (register, 0x4008, 8) | inferred |
| 4 | 0x37b4f4 | (register, 0x40a0, 8) = cast((unique, 0x10000125, 8)) | (register, 0x40a0, 8) | (unique, 0x10000125, 8) | inferred |
| 5 | 0x37b4f8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x37b4f8 | if ((unique, 0x31600, 1)) goto (ram, 0x37b5a8, 1) |  | (ram, 0x37b5a8, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x37b4fc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x37b4fc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 9 | 0x37b500 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 10 | 0x37b508 | (unique, 0x10000145, 8) = (unique, 0x1000013d, 8) + (const, 0xffffffffffffffd8, 8) | (unique, 0x10000145, 8) | (unique, 0x1000013d, 8), (const, 0xffffffffffffffd8, 8) | exact |
| 11 | 0x37b508 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 12 | 0x37b508 | (unique, 0x1000013d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000013d, 8) | (register, 0x4008, 8) | inferred |
| 13 | 0x37b508 | (unique, 0xcb00, 8) = cast((unique, 0x10000145, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000145, 8) | inferred |
| 14 | 0x37b510 | (unique, 0x1000014d, 8) = (unique, 0x100000eb, 8) + (const, 0x18, 8) | (unique, 0x1000014d, 8) | (unique, 0x100000eb, 8), (const, 0x18, 8) | exact |
| 15 | 0x37b510 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x37b510 | (unique, 0xc200, 8) = cast((unique, 0x1000014d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000014d, 8) | inferred |
| 17 | 0x37b514 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 18 | 0x37b520 | if ((unique, 0x10000059, 1)) goto (ram, 0x37b60c, 1) |  | (ram, 0x37b60c, 1), (unique, 0x10000059, 1) | inferred |
| 19 | 0x37b524 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x37b524 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 21 | 0x37b528 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x37b528 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 23 | 0x37b52c | (unique, 0x1000027d, 8) = (unique, 0x100000eb, 8) + (const, 0x18, 8) | (unique, 0x1000027d, 8) | (unique, 0x100000eb, 8), (const, 0x18, 8) | exact |
| 24 | 0x37b52c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x37b52c | (unique, 0xc200, 8) = cast((unique, 0x1000027d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000027d, 8) | inferred |
| 26 | 0x37b530 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 27 | 0x37b534 | (unique, 0xab00, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0xab00, 8) | (unique, 0x78c00, 4) | inferred |
| 28 | 0x37b534 | (unique, 0x22800, 8) = ptradd((register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x10, 8)) | (unique, 0x22800, 8) | (register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x10, 8) | inferred |
| 29 | 0x37b538 | (register, 0x108, 1) = int_notequal((unique, 0x22800, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (unique, 0x22800, 8), (register, 0x4048, 8) | inferred |
| 30 | 0x37b53c | if ((register, 0x108, 1)) goto (ram, 0x37b554, 1) |  | (ram, 0x37b554, 1), (register, 0x108, 1) | inferred |
| 31 | 0x37b540 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000009, 8) | exact |
| 32 | 0x37b540 | (unique, 0x10000009, 8) = ptrsub((unique, 0x22800, 8), (const, 0x8, 8)) | (unique, 0x10000009, 8) | (unique, 0x22800, 8), (const, 0x8, 8) | inferred |
| 33 | 0x37b540 | (unique, 0x100000f5, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 34 | 0x37b540 | (unique, 0x100000fd, 8) = ptrsub((unique, 0x22800, 8), (const, 0x4, 8)) | (unique, 0x100000fd, 8) | (unique, 0x22800, 8), (const, 0x4, 8) | inferred |
| 35 | 0x37b540 | (unique, 0x10000105, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000105, 4) | (const, 0x1b1, 4), (unique, 0x100000f5, 8) | exact |
| 36 | 0x37b540 | (unique, 0x10000109, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000109, 4) | (const, 0x1b1, 4), (unique, 0x10000285, 8) | exact |
| 37 | 0x37b540 | (unique, 0x10000285, 8) = cast((unique, 0x100000fd, 8)) | (unique, 0x10000285, 8) | (unique, 0x100000fd, 8) | inferred |
| 38 | 0x37b544 | *((unique, 0x10000011, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000011, 8), (register, 0x5008, 8) | exact |
| 39 | 0x37b544 | *((unique, 0x1000010d, 8)) = (unique, 0x10000105, 4) |  | (const, 0x1b1, 4), (unique, 0x1000010d, 8), (unique, 0x10000105, 4) | exact |
| 40 | 0x37b544 | (unique, 0x10000011, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x10000011, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 41 | 0x37b544 | (unique, 0x1000010d, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 42 | 0x37b544 | (unique, 0x10000115, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x10000115, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 43 | 0x37b544 | *((unique, 0x1000028d, 8)) = (unique, 0x10000109, 4) |  | (const, 0x1b1, 4), (unique, 0x1000028d, 8), (unique, 0x10000109, 4) | exact |
| 44 | 0x37b544 | (unique, 0x1000028d, 8) = cast((unique, 0x10000115, 8)) | (unique, 0x1000028d, 8) | (unique, 0x10000115, 8) | inferred |
| 45 | 0x37b548 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x37b548 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 47 | 0x37b54c | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 48 | 0x37b54c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 49 | 0x37b550 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x37b550 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 51 | 0x37b554 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 52 | 0x37b554 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 53 | 0x37b558 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 54 | 0x37b558 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 55 | 0x37b55c | (unique, 0x1000029d, 8) = (unique, 0x10000295, 8) + (const, 0xffffffffffffffd0, 8) | (unique, 0x1000029d, 8) | (unique, 0x10000295, 8), (const, 0xffffffffffffffd0, 8) | exact |
| 56 | 0x37b55c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 57 | 0x37b55c | (unique, 0x100002ad, 8) = (unique, 0x100002a5, 8) + (const, 0xffffffffffffffd8, 8) | (unique, 0x100002ad, 8) | (unique, 0x100002a5, 8), (const, 0xffffffffffffffd8, 8) | exact |
| 58 | 0x37b55c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 59 | 0x37b55c | (unique, 0x10000295, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000295, 8) | (register, 0x4008, 8) | inferred |
| 60 | 0x37b55c | (unique, 0xef00, 8) = cast((unique, 0x1000029d, 8)) | (unique, 0xef00, 8) | (unique, 0x1000029d, 8) | inferred |
| 61 | 0x37b55c | (unique, 0x100002a5, 8) = cast((register, 0x4008, 8)) | (unique, 0x100002a5, 8) | (register, 0x4008, 8) | inferred |
| 62 | 0x37b55c | (unique, 0x48500, 8) = cast((unique, 0x100002ad, 8)) | (unique, 0x48500, 8) | (unique, 0x100002ad, 8) | inferred |
| 63 | 0x37b560 | (unique, 0x100002bd, 8) = (unique, 0x100002b5, 8) + (const, 0xffffffffffffffe0, 8) | (unique, 0x100002bd, 8) | (unique, 0x100002b5, 8), (const, 0xffffffffffffffe0, 8) | exact |
| 64 | 0x37b560 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 65 | 0x37b560 | (unique, 0x100002b5, 8) = cast((register, 0x4008, 8)) | (unique, 0x100002b5, 8) | (register, 0x4008, 8) | inferred |
| 66 | 0x37b560 | (unique, 0xcb00, 8) = cast((unique, 0x100002bd, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002bd, 8) | inferred |
| 67 | 0x37b564 | (unique, 0x100002c5, 8) = (unique, 0x48700, 8) + (const, 0x10, 8) | (unique, 0x100002c5, 8) | (unique, 0x48700, 8), (const, 0x10, 8) | exact |
| 68 | 0x37b564 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x37b564 | (unique, 0xc000, 8) = cast((unique, 0x100002c5, 8)) | (unique, 0xc000, 8) | (unique, 0x100002c5, 8) | inferred |
| 70 | 0x37b568 | (unique, 0x100002cd, 8) = (unique, 0x48400, 8) + (const, 0x10, 8) | (unique, 0x100002cd, 8) | (unique, 0x48400, 8), (const, 0x10, 8) | exact |
| 71 | 0x37b568 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 72 | 0x37b568 | (unique, 0xc000, 8) = cast((unique, 0x100002cd, 8)) | (unique, 0xc000, 8) | (unique, 0x100002cd, 8) | inferred |
| 73 | 0x37b56c | (unique, 0x23d00, 4) = (unique, 0x49100, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x49100, 4), (unique, 0x48f00, 4) | exact |
| 74 | 0x37b570 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x48f00, 4) | exact |
| 75 | 0x37b574 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x60, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x60, 4) | exact |
| 76 | 0x37b578 | (unique, 0x100002d5, 8) = (unique, 0x48400, 8) + (const, 0x10, 8) | (unique, 0x100002d5, 8) | (unique, 0x48400, 8), (const, 0x10, 8) | exact |
| 77 | 0x37b578 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 78 | 0x37b578 | (unique, 0xc000, 8) = cast((unique, 0x100002d5, 8)) | (unique, 0xc000, 8) | (unique, 0x100002d5, 8) | inferred |
| 79 | 0x37b57c | (unique, 0x100002e5, 8) = (unique, 0x100002dd, 8) + (const, 0xffffffffffffffd0, 8) | (unique, 0x100002e5, 8) | (unique, 0x100002dd, 8), (const, 0xffffffffffffffd0, 8) | exact |
| 80 | 0x37b57c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 81 | 0x37b57c | (unique, 0x100002dd, 8) = cast((register, 0x4008, 8)) | (unique, 0x100002dd, 8) | (register, 0x4008, 8) | inferred |
| 82 | 0x37b57c | (unique, 0xcb00, 8) = cast((unique, 0x100002e5, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002e5, 8) | inferred |
| 83 | 0x37b580 | (unique, 0x100002ed, 8) = (register, 0x4040, 8) + (const, 0x10, 8) | (unique, 0x100002ed, 8) | (register, 0x4040, 8), (const, 0x10, 8) | exact |
| 84 | 0x37b580 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 85 | 0x37b580 | (unique, 0xc000, 8) = cast((unique, 0x100002ed, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ed, 8) | inferred |
| 86 | 0x37b584 | (unique, 0x100002f5, 8) = (register, 0x4040, 8) + (const, 0x18, 8) | (unique, 0x100002f5, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 87 | 0x37b584 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x37b584 | (unique, 0xc200, 8) = cast((unique, 0x100002f5, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f5, 8) | inferred |
| 89 | 0x37b588 | *((register, 0x4040, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x48f00, 4) | exact |
| 90 | 0x37b58c | (unique, 0x10000305, 8) = (unique, 0x100002fd, 8) + (const, 0xffffffffffffffd0, 8) | (unique, 0x10000305, 8) | (unique, 0x100002fd, 8), (const, 0xffffffffffffffd0, 8) | exact |
| 91 | 0x37b58c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 92 | 0x37b58c | (unique, 0x10000315, 8) = (unique, 0x1000030d, 8) + (const, 0xffffffffffffffd8, 8) | (unique, 0x10000315, 8) | (unique, 0x1000030d, 8), (const, 0xffffffffffffffd8, 8) | exact |
| 93 | 0x37b58c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 94 | 0x37b58c | (unique, 0x100002fd, 8) = cast((register, 0x4008, 8)) | (unique, 0x100002fd, 8) | (register, 0x4008, 8) | inferred |
| 95 | 0x37b58c | (unique, 0xef00, 8) = cast((unique, 0x10000305, 8)) | (unique, 0xef00, 8) | (unique, 0x10000305, 8) | inferred |
| 96 | 0x37b58c | (unique, 0x1000030d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000030d, 8) | (register, 0x4008, 8) | inferred |
| 97 | 0x37b58c | (unique, 0x48500, 8) = cast((unique, 0x10000315, 8)) | (unique, 0x48500, 8) | (unique, 0x10000315, 8) | inferred |
| 98 | 0x37b590 | (unique, 0x1000031d, 8) = (unique, 0x48700, 8) + (const, 0x8, 8) | (unique, 0x1000031d, 8) | (unique, 0x48700, 8), (const, 0x8, 8) | exact |
| 99 | 0x37b590 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 100 | 0x37b590 | (unique, 0xc200, 8) = cast((unique, 0x1000031d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000031d, 8) | inferred |
| 101 | 0x37b594 | (unique, 0x10000325, 8) = (unique, 0x48400, 8) + (const, 0x8, 8) | (unique, 0x10000325, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | exact |
| 102 | 0x37b594 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 103 | 0x37b594 | (unique, 0xc200, 8) = cast((unique, 0x10000325, 8)) | (unique, 0xc200, 8) | (unique, 0x10000325, 8) | inferred |
| 104 | 0x37b598 | (unique, 0x10000335, 8) = (unique, 0x1000032d, 8) + (const, 0xffffffffffffffd8, 8) | (unique, 0x10000335, 8) | (unique, 0x1000032d, 8), (const, 0xffffffffffffffd8, 8) | exact |
| 105 | 0x37b598 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 106 | 0x37b598 | (unique, 0x1000032d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000032d, 8) | (register, 0x4008, 8) | inferred |
| 107 | 0x37b598 | (unique, 0xcb00, 8) = cast((unique, 0x10000335, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000335, 8) | inferred |
| 108 | 0x37b59c | (unique, 0x1000033d, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x1000033d, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 109 | 0x37b59c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 110 | 0x37b59c | (unique, 0xc200, 8) = cast((unique, 0x1000033d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000033d, 8) | inferred |
| 111 | 0x37b5a8 | (unique, 0x1000002c, 1) = copy((const, 0x0, 1)) | (unique, 0x1000002c, 1) | (const, 0x0, 1) | inferred |
| 112 | 0x37b5ac | (unique, 0x10000135, 8) = (unique, 0x1000012d, 8) + (const, 0xffffffffffffffd8, 8) | (unique, 0x10000135, 8) | (unique, 0x1000012d, 8), (const, 0xffffffffffffffd8, 8) | exact |
| 113 | 0x37b5ac | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 114 | 0x37b5ac | (unique, 0x1000012d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000012d, 8) | (register, 0x4008, 8) | inferred |
| 115 | 0x37b5ac | (unique, 0xcb00, 8) = cast((unique, 0x10000135, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000135, 8) | inferred |
| 116 | 0x37b5b0 | (unique, 0x100000f3, 1) = int_equal((unique, 0x100000eb, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 1) | (unique, 0x100000eb, 8), (const, 0x0, 8) | inferred |
| 117 | 0x37b5b0 | if ((unique, 0x100000f3, 1)) goto (ram, 0x37b510, 1) |  | (ram, 0x37b510, 1), (unique, 0x100000f3, 1) | inferred |
| 118 | 0x37b5b0 | (unique, 0x100000eb, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (unique, 0x100000eb, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 119 | 0x37b5b0 | (unique, 0x100000f4, 1) = phi((unique, 0x1000002c, 1), (register, 0x108, 1)) | (unique, 0x100000f4, 1) | (unique, 0x1000002c, 1), (register, 0x108, 1) | inferred |
| 120 | 0x37b5b4 | (unique, 0x10000034, 1) = copy((const, 0x0, 1)) | (unique, 0x10000034, 1) | (const, 0x0, 1) | inferred |
| 121 | 0x37b5b8 | if ((unique, 0x100000f4, 1)) goto (ram, 0x37b520, 1) |  | (ram, 0x37b520, 1), (unique, 0x100000f4, 1) | inferred |
| 122 | 0x37b5b8 | (unique, 0x10000059, 1) = phi((unique, 0x10000034, 1), (register, 0x108, 1)) | (unique, 0x10000059, 1) | (unique, 0x10000034, 1), (register, 0x108, 1) | inferred |
| 123 | 0x37b5bc | if ((unique, 0x10000059, 1)) goto (ram, 0x37b64c, 1) |  | (ram, 0x37b64c, 1), (unique, 0x10000059, 1) | inferred |
| 124 | 0x37b5c0 | (unique, 0x10000175, 8) = (unique, 0x100000eb, 8) + (const, 0x10, 8) | (unique, 0x10000175, 8) | (unique, 0x100000eb, 8), (const, 0x10, 8) | exact |
| 125 | 0x37b5c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 126 | 0x37b5c0 | (unique, 0xc000, 8) = cast((unique, 0x10000175, 8)) | (unique, 0xc000, 8) | (unique, 0x10000175, 8) | inferred |
| 127 | 0x37b5c4 | (unique, 0x10000185, 8) = (unique, 0x1000017d, 8) + (const, 0xffffffffffffffe0, 8) | (unique, 0x10000185, 8) | (unique, 0x1000017d, 8), (const, 0xffffffffffffffe0, 8) | exact |
| 128 | 0x37b5c4 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 129 | 0x37b5c4 | (unique, 0x1000017d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000017d, 8) | (register, 0x4008, 8) | inferred |
| 130 | 0x37b5c4 | (unique, 0xcb00, 8) = cast((unique, 0x10000185, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000185, 8) | inferred |
| 131 | 0x37b5c8 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x49100, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x49100, 4) | exact |
| 132 | 0x37b5cc | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x30, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x30, 4) | exact |
| 133 | 0x37b5d0 | (unique, 0x10000195, 8) = (unique, 0x1000018d, 8) + (const, 0xffffffffffffffe0, 8) | (unique, 0x10000195, 8) | (unique, 0x1000018d, 8), (const, 0xffffffffffffffe0, 8) | exact |
| 134 | 0x37b5d0 | *((unique, 0xcb00, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x22f00, 4) | exact |
| 135 | 0x37b5d0 | (unique, 0x1000018d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000018d, 8) | (register, 0x4008, 8) | inferred |
| 136 | 0x37b5d0 | (unique, 0xcb00, 8) = cast((unique, 0x10000195, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000195, 8) | inferred |
| 137 | 0x37b5d4 | (unique, 0x1000019d, 8) = (unique, 0x100000eb, 8) + (const, 0x18, 8) | (unique, 0x1000019d, 8) | (unique, 0x100000eb, 8), (const, 0x18, 8) | exact |
| 138 | 0x37b5d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 139 | 0x37b5d4 | (unique, 0xc200, 8) = cast((unique, 0x1000019d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000019d, 8) | inferred |
| 140 | 0x37b5d8 | (unique, 0x100001ad, 8) = (unique, 0x100001a5, 8) + (const, 0xffffffffffffffe8, 8) | (unique, 0x100001ad, 8) | (unique, 0x100001a5, 8), (const, 0xffffffffffffffe8, 8) | exact |
| 141 | 0x37b5d8 | *((unique, 0xcb00, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8) | exact |
| 142 | 0x37b5d8 | (unique, 0x100001a5, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001a5, 8) | (register, 0x4008, 8) | inferred |
| 143 | 0x37b5d8 | (unique, 0xcb00, 8) = cast((unique, 0x100001ad, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001ad, 8) | inferred |
| 144 | 0x37b5dc | (unique, 0x100001b5, 8) = (unique, 0x100000eb, 8) + (const, 0x18, 8) | (unique, 0x100001b5, 8) | (unique, 0x100000eb, 8), (const, 0x18, 8) | exact |
| 145 | 0x37b5dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 146 | 0x37b5dc | (unique, 0xc200, 8) = cast((unique, 0x100001b5, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b5, 8) | inferred |
| 147 | 0x37b5e0 | (unique, 0x100001bd, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x100001bd, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 148 | 0x37b5e0 | *((unique, 0xc200, 8)) = (register, 0x40a0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a0, 8) | exact |
| 149 | 0x37b5e0 | (unique, 0xc200, 8) = cast((unique, 0x100001bd, 8)) | (unique, 0xc200, 8) | (unique, 0x100001bd, 8) | inferred |
| 150 | 0x37b5e4 | (unique, 0x100001cd, 8) = (unique, 0x100001c5, 8) + (const, 0xffffffffffffffd8, 8) | (unique, 0x100001cd, 8) | (unique, 0x100001c5, 8), (const, 0xffffffffffffffd8, 8) | exact |
| 151 | 0x37b5e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 152 | 0x37b5e4 | (unique, 0x100001c5, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001c5, 8) | (register, 0x4008, 8) | inferred |
| 153 | 0x37b5e4 | (unique, 0xcb00, 8) = cast((unique, 0x100001cd, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001cd, 8) | inferred |
| 154 | 0x37b5e8 | (unique, 0x100001dd, 8) = (unique, 0x100001d5, 8) + (const, 0xffffffffffffffe0, 8) | (unique, 0x100001dd, 8) | (unique, 0x100001d5, 8), (const, 0xffffffffffffffe0, 8) | exact |
| 155 | 0x37b5e8 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 156 | 0x37b5e8 | (unique, 0x100001d5, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001d5, 8) | (register, 0x4008, 8) | inferred |
| 157 | 0x37b5e8 | (unique, 0xcb00, 8) = cast((unique, 0x100001dd, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001dd, 8) | inferred |
| 158 | 0x37b5ec | (unique, 0x100001e5, 8) = (register, 0x4040, 8) + (const, 0x18, 8) | (unique, 0x100001e5, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 159 | 0x37b5ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 160 | 0x37b5ec | (unique, 0xc200, 8) = cast((unique, 0x100001e5, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e5, 8) | inferred |
| 161 | 0x37b5f0 | *((register, 0x4040, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x49100, 4) | exact |
| 162 | 0x37b5f4 | (unique, 0x100001f5, 8) = (unique, 0x100001ed, 8) + (const, 0xffffffffffffffd8, 8) | (unique, 0x100001f5, 8) | (unique, 0x100001ed, 8), (const, 0xffffffffffffffd8, 8) | exact |
| 163 | 0x37b5f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 164 | 0x37b5f4 | (unique, 0x100001ed, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001ed, 8) | (register, 0x4008, 8) | inferred |
| 165 | 0x37b5f4 | (unique, 0xcb00, 8) = cast((unique, 0x100001f5, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001f5, 8) | inferred |
| 166 | 0x37b5f8 | (unique, 0x100001fd, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x100001fd, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 167 | 0x37b5f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 168 | 0x37b5f8 | (unique, 0xc200, 8) = cast((unique, 0x100001fd, 8)) | (unique, 0xc200, 8) | (unique, 0x100001fd, 8) | inferred |
| 169 | 0x37b5fc | (unique, 0x1000020d, 8) = (unique, 0x10000205, 8) + (const, 0xffffffffffffffd8, 8) | (unique, 0x1000020d, 8) | (unique, 0x10000205, 8), (const, 0xffffffffffffffd8, 8) | exact |
| 170 | 0x37b5fc | *((unique, 0xcb00, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8) | exact |
| 171 | 0x37b5fc | (unique, 0x10000205, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000205, 8) | (register, 0x4008, 8) | inferred |
| 172 | 0x37b5fc | (unique, 0xcb00, 8) = cast((unique, 0x1000020d, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000020d, 8) | inferred |
| 173 | 0x37b600 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 174 | 0x37b600 | if ((unique, 0x31600, 1)) goto (ram, 0x37b664, 1) |  | (ram, 0x37b664, 1), (unique, 0x31600, 1) | inferred |
| 175 | 0x37b604 | *((register, 0x4040, 8)) = (register, 0x40a0, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x40a0, 8) | exact |
| 176 | 0x37b608 | branch((ram, 0x37b664, 1)) |  | (ram, 0x37b664, 1) | inferred |
| 177 | 0x37b60c | (unique, 0x1000021d, 8) = (unique, 0x10000215, 8) + (const, 0xffffffffffffffe0, 8) | (unique, 0x1000021d, 8) | (unique, 0x10000215, 8), (const, 0xffffffffffffffe0, 8) | exact |
| 178 | 0x37b60c | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 179 | 0x37b60c | (unique, 0x10000215, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000215, 8) | (register, 0x4008, 8) | inferred |
| 180 | 0x37b60c | (unique, 0xcb00, 8) = cast((unique, 0x1000021d, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000021d, 8) | inferred |
| 181 | 0x37b610 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 182 | 0x37b610 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 183 | 0x37b614 | (unique, 0x23d00, 4) = (unique, 0x49100, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x49100, 4), (unique, 0x48f00, 4) | exact |
| 184 | 0x37b618 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x30, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x30, 4) | exact |
| 185 | 0x37b61c | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 186 | 0x37b61c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 187 | 0x37b620 | (unique, 0x1000022d, 8) = (unique, 0x10000225, 8) + (const, 0xffffffffffffffd0, 8) | (unique, 0x1000022d, 8) | (unique, 0x10000225, 8), (const, 0xffffffffffffffd0, 8) | exact |
| 188 | 0x37b620 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 189 | 0x37b620 | (unique, 0x10000225, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000225, 8) | (register, 0x4008, 8) | inferred |
| 190 | 0x37b620 | (unique, 0xcb00, 8) = cast((unique, 0x1000022d, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000022d, 8) | inferred |
| 191 | 0x37b624 | (unique, 0x10000235, 8) = (register, 0x4040, 8) + (const, 0x10, 8) | (unique, 0x10000235, 8) | (register, 0x4040, 8), (const, 0x10, 8) | exact |
| 192 | 0x37b624 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 193 | 0x37b624 | (unique, 0xc000, 8) = cast((unique, 0x10000235, 8)) | (unique, 0xc000, 8) | (unique, 0x10000235, 8) | inferred |
| 194 | 0x37b628 | (unique, 0x1000023d, 8) = (register, 0x4040, 8) + (const, 0x18, 8) | (unique, 0x1000023d, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 195 | 0x37b628 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 196 | 0x37b628 | (unique, 0xc200, 8) = cast((unique, 0x1000023d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000023d, 8) | inferred |
| 197 | 0x37b62c | *((register, 0x4040, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x48f00, 4) | exact |
| 198 | 0x37b630 | (unique, 0x1000024d, 8) = (unique, 0x10000245, 8) + (const, 0xffffffffffffffd0, 8) | (unique, 0x1000024d, 8) | (unique, 0x10000245, 8), (const, 0xffffffffffffffd0, 8) | exact |
| 199 | 0x37b630 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 200 | 0x37b630 | (unique, 0x1000025d, 8) = (unique, 0x10000255, 8) + (const, 0xffffffffffffffd8, 8) | (unique, 0x1000025d, 8) | (unique, 0x10000255, 8), (const, 0xffffffffffffffd8, 8) | exact |
| 201 | 0x37b630 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 202 | 0x37b630 | (unique, 0x10000245, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000245, 8) | (register, 0x4008, 8) | inferred |
| 203 | 0x37b630 | (unique, 0xef00, 8) = cast((unique, 0x1000024d, 8)) | (unique, 0xef00, 8) | (unique, 0x1000024d, 8) | inferred |
| 204 | 0x37b630 | (unique, 0x10000255, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000255, 8) | (register, 0x4008, 8) | inferred |
| 205 | 0x37b630 | (unique, 0x48500, 8) = cast((unique, 0x1000025d, 8)) | (unique, 0x48500, 8) | (unique, 0x1000025d, 8) | inferred |
| 206 | 0x37b634 | (unique, 0x10000265, 8) = (unique, 0x48400, 8) + (const, 0x8, 8) | (unique, 0x10000265, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | exact |
| 207 | 0x37b634 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 208 | 0x37b634 | (unique, 0xc200, 8) = cast((unique, 0x10000265, 8)) | (unique, 0xc200, 8) | (unique, 0x10000265, 8) | inferred |
| 209 | 0x37b638 | (unique, 0x10000275, 8) = (unique, 0x1000026d, 8) + (const, 0xffffffffffffffd8, 8) | (unique, 0x10000275, 8) | (unique, 0x1000026d, 8), (const, 0xffffffffffffffd8, 8) | exact |
| 210 | 0x37b638 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 211 | 0x37b638 | (unique, 0x1000026d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000026d, 8) | (register, 0x4008, 8) | inferred |
| 212 | 0x37b638 | (unique, 0xcb00, 8) = cast((unique, 0x10000275, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000275, 8) | inferred |
| 213 | 0x37b63c | (unique, 0x100000ce, 1) = int_notequal((unique, 0x100000c6, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 1) | (unique, 0x100000c6, 8), (const, 0x0, 8) | inferred |
| 214 | 0x37b63c | if ((unique, 0x100000ce, 1)) goto (ram, 0x37b664, 1) |  | (ram, 0x37b664, 1), (unique, 0x100000ce, 1) | inferred |
| 215 | 0x37b63c | (unique, 0x100000c6, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x100000c6, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 216 | 0x37b640 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000ae, 8) | exact |
| 217 | 0x37b640 | (unique, 0x100000ae, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 218 | 0x37b644 | *((unique, 0x100000c6, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c6, 8), (register, 0x4048, 8) | exact |
| 219 | 0x37b648 | branch((ram, 0x37b664, 1)) |  | (ram, 0x37b664, 1) | inferred |
| 220 | 0x37b64c | (register, 0x4000, 8) = (ram, 0x37b670, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x37b670, 8), (register, 0x4000, 8) | inferred |
| 221 | 0x37b650 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 222 | 0x37b650 | if ((unique, 0x31600, 1)) goto (ram, 0x37b664, 1) |  | (ram, 0x37b664, 1), (unique, 0x31600, 1) | inferred |
| 223 | 0x37b654 | *((unique, 0xc200, 8)) = (register, 0x40a0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a0, 8) | exact |
| 224 | 0x37b654 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 225 | 0x37b658 | (unique, 0x1000015d, 8) = (unique, 0x10000155, 8) + (const, 0xffffffffffffffe0, 8) | (unique, 0x1000015d, 8) | (unique, 0x10000155, 8), (const, 0xffffffffffffffe0, 8) | exact |
| 226 | 0x37b658 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 227 | 0x37b658 | (unique, 0x10000155, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000155, 8) | (register, 0x4008, 8) | inferred |
| 228 | 0x37b658 | (unique, 0xcb00, 8) = cast((unique, 0x1000015d, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000015d, 8) | inferred |
| 229 | 0x37b65c | *((unique, 0x100000be, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0x100000be, 8), (unique, 0x49100, 4) | exact |
| 230 | 0x37b65c | (unique, 0x100000be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 231 | 0x37b660 | (unique, 0x1000016d, 8) = (unique, 0x10000165, 8) + (const, 0xffffffffffffffe8, 8) | (unique, 0x1000016d, 8) | (unique, 0x10000165, 8), (const, 0xffffffffffffffe8, 8) | exact |
| 232 | 0x37b660 | *((unique, 0xcb00, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4000, 8) | exact |
| 233 | 0x37b660 | (unique, 0x10000165, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000165, 8) | (register, 0x4008, 8) | inferred |
| 234 | 0x37b660 | (unique, 0xcb00, 8) = cast((unique, 0x1000016d, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000016d, 8) | inferred |
| 235 | 0x37b66c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x37b4e0\n0x37b4f8"]
    BB1["Block 1\n0x37b5a8\n0x37b5b0"]
    BB2["Block 2\n0x37b4fc\n0x37b50c"]
    BB3["Block 3\n0x37b5b0\n0x37b5b0"]
    BB4["Block 4\n0x37b510\n0x37b51c"]
    BB5["Block 5\n0x37b5b4\n0x37b5b8"]
    BB6["Block 6\n0x37b5b8\n0x37b5b8"]
    BB7["Block 7\n0x37b5bc\n0x37b5bc"]
    BB8["Block 8\n0x37b64c\n0x37b650"]
    BB9["Block 9\n0x37b654\n0x37b660"]
    BB10["Block 10\n0x37b5c0\n0x37b600"]
    BB11["Block 11\n0x37b604\n0x37b608"]
    BB12["Block 12\n0x37b520\n0x37b520"]
    BB13["Block 13\n0x37b60c\n0x37b63c"]
    BB14["Block 14\n0x37b524\n0x37b53c"]
    BB15["Block 15\n0x37b540\n0x37b550"]
    BB16["Block 16\n0x37b554\n0x37b5a0"]
    BB17["Block 17\n0x37b63c\n0x37b63c"]
    BB18["Block 18\n0x37b640\n0x37b648"]
    BB19["Block 19\n0x37b664\n0x37b66c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB12
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB19
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB19
    BB10 -->|"branch false"| BB19
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB19
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB17
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37b4e0 | 0x37b4f8 | 0 | 2 |
| 1 | 0x37b5a8 | 0x37b5b0 | 1 | 1 |
| 2 | 0x37b4fc | 0x37b50c | 1 | 1 |
| 3 | 0x37b5b0 | 0x37b5b0 | 2 | 2 |
| 4 | 0x37b510 | 0x37b51c | 1 | 1 |
| 5 | 0x37b5b4 | 0x37b5b8 | 1 | 1 |
| 6 | 0x37b5b8 | 0x37b5b8 | 2 | 2 |
| 7 | 0x37b5bc | 0x37b5bc | 1 | 2 |
| 8 | 0x37b64c | 0x37b650 | 1 | 2 |
| 9 | 0x37b654 | 0x37b660 | 1 | 1 |
| 10 | 0x37b5c0 | 0x37b600 | 1 | 2 |
| 11 | 0x37b604 | 0x37b608 | 1 | 1 |
| 12 | 0x37b520 | 0x37b520 | 1 | 2 |
| 13 | 0x37b60c | 0x37b63c | 1 | 1 |
| 14 | 0x37b524 | 0x37b53c | 1 | 2 |
| 15 | 0x37b540 | 0x37b550 | 1 | 1 |
| 16 | 0x37b554 | 0x37b5a0 | 2 | 1 |
| 17 | 0x37b63c | 0x37b63c | 2 | 2 |
| 18 | 0x37b640 | 0x37b648 | 1 | 1 |
| 19 | 0x37b664 | 0x37b66c | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x37b4e0\n0x37b4fb"]
    BB1["Block 1\n0x37b4fc\n0x37b50f"]
    BB2["Block 2\n0x37b510\n0x37b51f"]
    BB3["Block 3\n0x37b520\n0x37b523"]
    BB4["Block 4\n0x37b524\n0x37b53f"]
    BB5["Block 5\n0x37b540\n0x37b553"]
    BB6["Block 6\n0x37b554\n0x37b5a3"]
    BB7["Block 7\n0x37b5a4\n0x37b5a7"]
    BB8["Block 8\n0x37b5a8\n0x37b5b3"]
    BB9["Block 9\n0x37b5b4\n0x37b5bb"]
    BB10["Block 10\n0x37b5bc\n0x37b5bf"]
    BB11["Block 11\n0x37b5c0\n0x37b603"]
    BB12["Block 12\n0x37b604\n0x37b60b"]
    BB13["Block 13\n0x37b60c\n0x37b63f"]
    BB14["Block 14\n0x37b640\n0x37b64b"]
    BB15["Block 15\n0x37b64c\n0x37b653"]
    BB16["Block 16\n0x37b654\n0x37b663"]
    BB17["Block 17\n0x37b664\n0x37b66f"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB14
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB17
    BB8 -->|"CONDITIONAL JUMP"| BB2
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB3
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB17
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB17
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37b4e0 | 0x37b4fb | 7 |
| 1 | 0x37b4fc | 0x37b50f | 5 |
| 2 | 0x37b510 | 0x37b51f | 4 |
| 3 | 0x37b520 | 0x37b523 | 1 |
| 4 | 0x37b524 | 0x37b53f | 7 |
| 5 | 0x37b540 | 0x37b553 | 5 |
| 6 | 0x37b554 | 0x37b5a3 | 20 |
| 7 | 0x37b5a4 | 0x37b5a7 | 1 |
| 8 | 0x37b5a8 | 0x37b5b3 | 3 |
| 9 | 0x37b5b4 | 0x37b5bb | 2 |
| 10 | 0x37b5bc | 0x37b5bf | 1 |
| 11 | 0x37b5c0 | 0x37b603 | 17 |
| 12 | 0x37b604 | 0x37b60b | 2 |
| 13 | 0x37b60c | 0x37b63f | 13 |
| 14 | 0x37b640 | 0x37b64b | 3 |
| 15 | 0x37b64c | 0x37b653 | 2 |
| 16 | 0x37b654 | 0x37b663 | 4 |
| 17 | 0x37b664 | 0x37b66f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 10 | 11 |
| 6 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 12 | 17 |
| 17 | 18 |
| 6 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | heap | RxHeap * |
| parameter | block | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000011, 8) |
| global_write | addr: (unique, 0x1000010d, 8) |
| global_write | addr: (unique, 0x1000028d, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000c6, 8) |
| call_arg | callee: (ram, 0x37b670, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000be, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RxHeapFree["RxHeapFree"]
    RxHeapFree_caller["RxHeapFree"]
    RxHeapFree_caller --> RxHeapFree
    RxHeapRealloc_caller["RxHeapRealloc"]
    RxHeapRealloc_caller --> RxHeapFree
    HeapFreeBlocksNewEntry_callee["HeapFreeBlocksNewEntry"]
    RxHeapFree -->|"call"| HeapFreeBlocksNewEntry_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RxHeapFree` | `—` | `0x3299d0` |
| `RxHeapRealloc` | `—` | `0x37ba5c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `HeapFreeBlocksNewEntry` | `—` | `0x37b670` | `0x37b64c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945d98` | — | — | DATA | No | Yes |
| `0x3299dc` | RxHeapFree | — | COMPUTED_CALL | Yes | Yes |
| `0x869170` | — | — | INDIRECTION | No | Yes |
| `0x890fe8` | — | — | DATA | No | Yes |
| `0x37bae0` | RxHeapRealloc | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RxHeapFree | — | WRITE | Yes | Yes |
