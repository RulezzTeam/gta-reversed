# Function: `RxHeapAlloc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37b74c` |
| **Signature** | `void * RxHeapAlloc(RxHeap * heap, RwUInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 196 |
| **Body Range** | `0x37b74c` .. `0x37ba5b` |

## Function Metadata

**Comment:**

p2heap.cpp:822
DWARF DIE: 10f696
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37b74c
 * Signature: void * RxHeapAlloc(RxHeap * heap, RwUInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: HeapFreeBlocksNewEntry @ 0x37b670 | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: rxHeapSuperBlockDescriptor * | rxHeapSuperBlockDescriptor
 * TYPE: undefined8 | undefined8
 * TYPE: rxHeapBlockHeader * | rxHeapBlockHeader
 * TYPE: long * | long
 * TYPE: int | int
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: void * | void
 * TYPE: uint | uint
 * TYPE: rxHeapFreeBlock * | rxHeapFreeBlock
 * TYPE: undefined4 | undefined4
 * TYPE: RwUInt32 * | RwUInt32
 * TYPE: RwError[32] | RwError[32
 * TYPE: RxHeap * | RxHeap
 */

/* p2heap.cpp:822
   DWARF DIE: 10f696
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * RxHeapAlloc(RxHeap *heap,RwUInt32 size)

{
  RwUInt32 *pRVar1;
  rxHeapFreeBlock *prVar2;
  rxHeapBlockHeader *prVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined4 uVar11;
  rxHeapSuperBlockDescriptor *prVar12;
  rxHeapFreeBlock *prVar13;
  rxHeapBlockHeader *prVar14;
  int iVar15;
  long lVar16;
  long *plVar17;
  rxHeapBlockHeader *prVar18;
  void *pvVar19;
  RwUInt32 RVar20;
  long lVar21;
  RwUInt32 RVar22;
  rxHeapBlockHeader *prVar23;
  long *plVar24;
  rxHeapSuperBlockDescriptor *prVar25;
  undefined8 uVar26;
  RwError local_158 [32];
  long local_58;
  
  lVar10 = tpidr_el0;
  local_58 = *(long *)(lVar10 + 0x28);
  uVar6 = size + 0x1f & 0xffffffe0;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwUInt32 n@[???]
                       Unresolved local var: rxHeapFreeBlock * freeEntry@[???] */
  RVar22 = heap->entriesUsed;
  lVar16 = 0;
  prVar13 = heap->freeBlocks + (RVar22 - 1);
  RVar20 = RVar22;
  do {
    if (uVar6 <= *(uint *)((long)&prVar13->size + lVar16)) {
      heap->dirty = 1;
                    /* Begin: inline void * HeapAllocFrom(RxHeap * heap, rxHeapFreeBlock *
                       freeEntry, RwUInt32 size)
                       Unresolved local var: RwUInt32 delta@[???] */
      piVar4 = (int *)((long)&prVar13->size + lVar16);
      lVar21 = *(long *)(piVar4 + 2);
      if (*piVar4 - uVar6 < 0x100) {
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: rxHeapBlockHeader * blockHdr@[???]
                       Begin: inline void HeapFreeBlocksDeleteEntry(RxHeap * heap, rxHeapFreeBlock *
                       freeEntry) */
        if (lVar16 != 0) {
          uVar26 = *(undefined8 *)prVar13;
          puVar9 = (undefined8 *)((long)&prVar13->size + lVar16);
          puVar9[1] = prVar13->ptr;
          *puVar9 = uVar26;
          *(int **)(*(long *)(piVar4 + 2) + 0x18) = piVar4;
          RVar22 = heap->entriesUsed;
        }
        heap->entriesUsed = RVar22 - 1;
        *(undefined8 *)(lVar21 + 0x18) = 0;
        prVar14 = (rxHeapBlockHeader *)(lVar21 + 0x30);
      }
      else {
                    /* Begin: lexical_block_0_0_1
                       Unresolved local var: rxHeapBlockHeader * blockHdr@[???]
                       Unresolved local var: rxHeapBlockHeader * newBlock@[???] */
        prVar14 = (rxHeapBlockHeader *)(lVar21 + 0x30);
        plVar17 = (long *)((long)prVar14->pad + ((ulong)uVar6 - 0x20));
        *(uint *)(plVar17 + 2) = (*piVar4 - uVar6) - 0x30;
        plVar24 = *(long **)(lVar21 + 8);
        plVar17[3] = (long)piVar4;
        *plVar17 = lVar21;
        plVar17[1] = (long)plVar24;
        *(uint *)(lVar21 + 0x10) = uVar6;
        *(long **)(lVar21 + 8) = plVar17;
        if (plVar24 != (long *)0x0) {
          *plVar24 = (long)plVar17;
        }
        puVar5 = (undefined4 *)((long)&prVar13->size + lVar16);
        *(long **)(puVar5 + 2) = plVar17;
        *puVar5 = (int)plVar17[2];
        *(undefined8 *)(lVar21 + 0x18) = 0;
      }
      goto LAB_0037ba2c;
    }
    RVar20 = RVar20 - 1;
    lVar16 = lVar16 + -0x10;
  } while (RVar20 != 0);
                    /* Begin: lexical_block_0_1 - Disjoint
                       Unresolved local var: rxHeapBlockHeader * blockHdr@[???]
                       Begin: inline rxHeapBlockHeader * HeapGrow(RxHeap * heap, RwUInt32
                       toServiceAllocation)
                       Unresolved local var: RwChar[256] string@[DW_OP_breg31(sp): +8]
                       Unresolved local var: RwUInt32 superBlockSize@[???]
                       Begin: inline rxHeapSuperBlockDescriptor * HeapSuperBlockCreate(RwUInt32
                       size) */
  uVar8 = heap->superBlockSize;
  if (heap->superBlockSize <= uVar6 + 0x90) {
    uVar8 = uVar6 + 0x90;
  }
  prVar12 = (rxHeapSuperBlockDescriptor *)
            (**(code **)((long)RwEngineInstance + 0x248))((ulong)uVar8 + 0x97);
  if (prVar12 != (rxHeapSuperBlockDescriptor *)0x0) {
    prVar12->size = uVar8;
    prVar12->start = (void *)((ulong)((long)&prVar12[6].start + 7U) & 0xffffffffffffff80);
    prVar12->next = (rxHeapSuperBlockDescriptor *)0x0;
    prVar25 = heap->head;
                    /* Begin: inline RwBool HeapSuperBlockReset(rxHeapSuperBlockDescriptor *
                       superBlock, rxHeapSuperBlockDescriptor * attach2SuperBlock, RxHeap * heap)
                       Unresolved local var: rxHeapFreeBlock * freeEntry@[???] */
    prVar13 = HeapFreeBlocksNewEntry(heap);
    if (prVar13 != (rxHeapFreeBlock *)0x0) {
                    /* Begin: lexical_block_0_1_0_1_0
                       Unresolved local var: rxHeapBlockHeader * blockHdrBeg@[???]
                       Unresolved local var: rxHeapBlockHeader * blockHdrEnd@[???]
                       Unresolved local var: rxHeapBlockHeader * blockHdrPrincipal@[???] */
      plVar17 = prVar12->start;
      uVar7 = prVar12->size;
      lVar16 = plVar17[4];
      plVar17[3] = 0;
      *(undefined4 *)(plVar17 + 2) = 0;
      *plVar17 = 0;
      plVar17[1] = 0;
      *(long *)((long)plVar17 + ((ulong)uVar7 - 8)) = plVar17[5];
      *(long *)((long)plVar17 + ((ulong)uVar7 - 0x10)) = lVar16;
      lVar21 = plVar17[2];
      lVar16 = (long)plVar17 + ((ulong)uVar7 - 0x30);
      *(long *)((long)plVar17 + ((ulong)uVar7 - 0x18)) = plVar17[3];
      *(long *)((long)plVar17 + ((ulong)uVar7 - 0x20)) = lVar21;
      lVar21 = *plVar17;
      *(long *)((long)plVar17 + ((ulong)uVar7 - 0x28)) = plVar17[1];
      *(long *)((long)plVar17 + ((ulong)uVar7 - 0x30)) = lVar21;
      plVar17[6] = (long)plVar17;
      plVar17[7] = lVar16;
      prVar14 = (rxHeapBlockHeader *)(plVar17 + 6);
      plVar17[1] = (long)prVar14;
      *(rxHeapBlockHeader **)((long)plVar17 + ((ulong)uVar7 - 0x30)) = prVar14;
      *(int *)(plVar17 + 8) = (int)lVar16 - ((int)plVar17 + 0x60);
      plVar17[9] = (long)prVar13;
      prVar13->ptr = prVar14;
      prVar13->size = *(RwUInt32 *)(plVar17 + 8);
      if (prVar25 != (rxHeapSuperBlockDescriptor *)0x0) {
                    /* Begin: lexical_block_0_1_0_1_0_0
                       Unresolved local var: rxHeapBlockHeader * blockHdrAttach2@[???] */
        pvVar19 = prVar25->start;
        uVar7 = prVar25->size;
        *(long **)((long)pvVar19 + ((ulong)uVar7 - 0x28)) = plVar17;
        *plVar17 = (long)pvVar19 + ((ulong)uVar7 - 0x30);
      }
                    /* Begin: lexical_block_0_1_0_2
                       Unresolved local var: RwUInt32 newSize@[???]
                       Unresolved local var: rxHeapSuperBlockDescriptor * tempSuperBlock@[???] */
      iVar15 = 0;
      prVar12->next = heap->head;
      heap->head = prVar12;
      prVar25 = prVar12;
      do {
        pRVar1 = &prVar25->size;
        prVar25 = prVar25->next;
        iVar15 = *pRVar1 + iVar15;
      } while (prVar25 != (rxHeapSuperBlockDescriptor *)0x0);
      (**(code **)((long)RwEngineInstance + 0x1d0))
                (local_158,"Heap resized from %d to %d bytes",iVar15 - uVar8);
      pvVar19 = prVar12->start;
      heap->dirty = 1;
      prVar13 = *(rxHeapFreeBlock **)((long)pvVar19 + 0x48);
                    /* Begin: inline void * HeapAllocFrom(RxHeap * heap, rxHeapFreeBlock *
                       freeEntry, RwUInt32 size)
                       Unresolved local var: RwUInt32 delta@[???] */
      prVar18 = prVar13->ptr;
      uVar8 = prVar13->size - uVar6;
      if (uVar8 < 0x100) {
                    /* Begin: lexical_block_0_1_1_0
                       Unresolved local var: rxHeapBlockHeader * blockHdr@[???]
                       Begin: inline void HeapFreeBlocksDeleteEntry(RxHeap * heap, rxHeapFreeBlock *
                       freeEntry) */
        RVar22 = heap->entriesUsed;
        prVar2 = heap->freeBlocks + (RVar22 - 1);
        if (prVar2 != prVar13) {
          RVar22 = prVar2->size;
          uVar11 = *(undefined4 *)&prVar2->field_0x4;
          prVar13->ptr = prVar2->ptr;
          prVar13->size = RVar22;
          *(undefined4 *)&prVar13->field_0x4 = uVar11;
          prVar13->ptr->freeEntry = prVar13;
          RVar22 = heap->entriesUsed;
        }
        heap->entriesUsed = RVar22 - 1;
        prVar18->freeEntry = (rxHeapFreeBlock *)0x0;
        prVar14 = prVar18 + 1;
      }
      else {
                    /* Begin: lexical_block_0_1_1_1
                       Unresolved local var: rxHeapBlockHeader * blockHdr@[???]
                       Unresolved local var: rxHeapBlockHeader * newBlock@[???] */
        prVar14 = prVar18 + 1;
        prVar3 = (rxHeapBlockHeader *)((long)prVar14->pad + ((ulong)uVar6 - 0x20));
        prVar3->size = uVar8 - 0x30;
        prVar23 = prVar18->next;
        prVar3->freeEntry = prVar13;
        prVar3->prev = prVar18;
        prVar3->next = prVar23;
        prVar18->size = uVar6;
        prVar18->next = prVar3;
        if (prVar23 != (rxHeapBlockHeader *)0x0) {
          prVar23->prev = prVar3;
        }
        prVar13->ptr = prVar3;
        prVar13->size = prVar3->size;
        prVar18->freeEntry = (rxHeapFreeBlock *)0x0;
      }
      goto LAB_0037ba2c;
    }
                    /* Begin: inline void HeapSuperBlockDestroy(rxHeapSuperBlockDescriptor *
                       superBlock) */
    (**(code **)((long)RwEngineInstance + 0x250))(prVar12);
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: RwError _rwErrorCode@[???] */
  local_158[0].pluginID = 0;
  local_158[0].errorCode = _rwerror(-0x7fffffed,(ulong)uVar6);
  RwErrorSet(local_158);
  prVar14 = (rxHeapBlockHeader *)0x0;
LAB_0037ba2c:
  if (*(long *)(lVar10 + 0x28) == local_58) {
    return prVar14;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37b768` | **CALLOTHER** | `(unique, 0x1000003f, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x37b76c` | **INT_ADD** | `(unique, 0x10000488, 8)` | `(unique, 0x1000003f, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x37b76c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x37b76c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000488, 8)` | Type cast without changing bit representation |
| 4 | `0x37b774` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4008, 4), (const, 0x1f, 4)` | Integer addition |
| 5 | `0x37b778` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xffffffe0, 4)` | Bitwise AND |
| 6 | `0x37b780` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x37b780` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x37b784` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x37b784` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x37b788` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 11 | `0x37b78c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 12 | `0x37b790` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 13 | `0x37b790` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x37b794` | **COPY** | `(unique, 0x10000484, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 15 | `0x37b798` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 16 | `0x37b798` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x37b798` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x10000484, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x37b798` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x37b798` | **INT_ADD** | `(unique, 0x10000498, 8)` | `(unique, 0x10000490, 8), (register, 0x4040, 8)` | Integer addition |
| 20 | `0x37b798` | **CAST** | `(unique, 0x10000490, 8)` | `(unique, 0x10000124, 8)` | Type cast without changing bit representation |
| 21 | `0x37b798` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000498, 8)` | Type cast without changing bit representation |
| 22 | `0x37b79c` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x24300, 4), (unique, 0x49a00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 23 | `0x37b7a0` | **CBRANCH** | `` | `(ram, 0x37b924, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 24 | `0x37b7a4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer subtraction |
| 25 | `0x37b7a8` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff0, 8)` | Integer addition |
| 26 | `0x37b7ac` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 27 | `0x37b7ac` | **CBRANCH** | `` | `(ram, 0x37b798, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 28 | `0x37b7b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000134, 8)` | Load value from memory address |
| 29 | `0x37b7b8` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x37b7bc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0x90, 4)` | Integer addition |
| 31 | `0x37b7c4` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 32 | `0x37b7c8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 33 | `0x37b7c8` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 34 | `0x37b7c8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000474, 4), (unique, 0x10000478, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x37b7c8` | **COPY** | `(unique, 0x10000474, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 36 | `0x37b7c8` | **COPY** | `(unique, 0x10000478, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 37 | `0x37b7cc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x97, 8)` | Integer addition |
| 38 | `0x37b7d0` | **INT_ADD** | `(unique, 0x10000568, 8)` | `(unique, 0x10000560, 8), (const, 0x248, 8)` | Integer addition |
| 39 | `0x37b7d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x37b7d0` | **CAST** | `(unique, 0x10000560, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 41 | `0x37b7d0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000568, 8)` | Type cast without changing bit representation |
| 42 | `0x37b7d4` | **CALLIND** | `(unique, 0x10000570, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Indirect (virtual/computed) function call |
| 43 | `0x37b7d4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x37b7d4` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x37b7d4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x37b7d4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x37b7d4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000570, 8)` | Type cast without changing bit representation |
| 48 | `0x37b7dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 49 | `0x37b7dc` | **CBRANCH** | `` | `(ram, 0x37b9c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 50 | `0x37b7e0` | **PTRADD** | `(unique, 0x1000013c, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x37b7e0` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(unique, 0x1000013c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x37b7e0` | **INT_ADD** | `(unique, 0x10000580, 8)` | `(unique, 0x10000578, 8), (const, 0x7, 8)` | Integer addition |
| 53 | `0x37b7e0` | **CAST** | `(unique, 0x10000578, 8)` | `(unique, 0x10000144, 8)` | Type cast without changing bit representation |
| 54 | `0x37b7e0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000580, 8)` | Type cast without changing bit representation |
| 55 | `0x37b7e4` | **INT_AND** | `(unique, 0x10000588, 8)` | `(unique, 0x23700, 8), (const, 0xffffffffffffff80, 8)` | Bitwise AND |
| 56 | `0x37b7e4` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000588, 8)` | Type cast without changing bit representation |
| 57 | `0x37b7e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 58 | `0x37b7e8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x37b7e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x37b7ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015c, 8), (register, 0x4040, 8)` | Store value to memory address |
| 61 | `0x37b7ec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x37b7ec` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x37b7f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 64 | `0x37b7f0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x37b7f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x37b7f4` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x37b7f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x37b7fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x37b670, 8), (register, 0x4000, 8)` | Direct function call |
| 69 | `0x37b7fc` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x37b7fc` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x37b7fc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x37b7fc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x37b800` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 74 | `0x37b800` | **CBRANCH** | `` | `(ram, 0x37b9b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 75 | `0x37b804` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000174, 8)` | Load value from memory address |
| 76 | `0x37b804` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x37b808` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 78 | `0x37b808` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x37b808` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 80 | `0x37b808` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 81 | `0x37b808` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 82 | `0x37b808` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 83 | `0x37b808` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 84 | `0x37b808` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 85 | `0x37b808` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 86 | `0x37b808` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 87 | `0x37b80c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000047, 8)` | Load value from memory address |
| 88 | `0x37b80c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 89 | `0x37b80c` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x37b80c` | **PTRADD** | `(unique, 0x10000047, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x37b814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 92 | `0x37b814` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x37b814` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x37b818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005a0, 8), (const, 0x0, 4)` | Store value to memory address |
| 95 | `0x37b818` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x37b818` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x37b818` | **CAST** | `(unique, 0x100005a0, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 98 | `0x37b81c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8)` | Store value to memory address |
| 99 | `0x37b81c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 100 | `0x37b81c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x37b81c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x37b81c` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x37b820` | **INT_ADD** | `(unique, 0x100005b0, 8)` | `(unique, 0x100005a8, 8), (unique, 0x10000194, 8)` | Integer addition |
| 104 | `0x37b820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006f, 8), (register, 0x5008, 8)` | Store value to memory address |
| 105 | `0x37b820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 8)` | Store value to memory address |
| 106 | `0x37b820` | **INT_ADD** | `(unique, 0x100005c0, 8)` | `(unique, 0x100005b8, 8), (unique, 0x1000019c, 8)` | Integer addition |
| 107 | `0x37b820` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x37b820` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x37b820` | **INT_SUB** | `(unique, 0x10000194, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Integer subtraction |
| 110 | `0x37b820` | **INT_SUB** | `(unique, 0x1000019c, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer subtraction |
| 111 | `0x37b820` | **CAST** | `(unique, 0x100005a8, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 112 | `0x37b820` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100005b0, 8)` | Type cast without changing bit representation |
| 113 | `0x37b820` | **CAST** | `(unique, 0x100005b8, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 114 | `0x37b820` | **CAST** | `(unique, 0x1000006f, 8)` | `(unique, 0x100005c0, 8)` | Type cast without changing bit representation |
| 115 | `0x37b824` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004f, 8)` | Load value from memory address |
| 116 | `0x37b824` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 117 | `0x37b824` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x37b824` | **PTRADD** | `(unique, 0x1000004f, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x37b828` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x60, 4)` | Integer addition |
| 120 | `0x37b828` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 121 | `0x37b82c` | **INT_ADD** | `(register, 0x4058, 8)` | `(unique, 0x100005c8, 8), (unique, 0x100001a4, 8)` | Integer addition |
| 122 | `0x37b82c` | **INT_SUB** | `(unique, 0x100001a4, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Integer subtraction |
| 123 | `0x37b82c` | **CAST** | `(unique, 0x100005c8, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 124 | `0x37b830` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4058, 4), (unique, 0x22f00, 4)` | Integer subtraction |
| 125 | `0x37b830` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 126 | `0x37b834` | **INT_ADD** | `(unique, 0x100005d8, 8)` | `(unique, 0x100005d0, 8), (unique, 0x100001ac, 8)` | Integer addition |
| 127 | `0x37b834` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000077, 8), (register, 0x5008, 8)` | Store value to memory address |
| 128 | `0x37b834` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 8)` | Store value to memory address |
| 129 | `0x37b834` | **INT_ADD** | `(unique, 0x100005e8, 8)` | `(unique, 0x100005e0, 8), (unique, 0x100001b4, 8)` | Integer addition |
| 130 | `0x37b834` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x37b834` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x37b834` | **INT_SUB** | `(unique, 0x100001ac, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Integer subtraction |
| 133 | `0x37b834` | **INT_SUB** | `(unique, 0x100001b4, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Integer subtraction |
| 134 | `0x37b834` | **CAST** | `(unique, 0x100005d0, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 135 | `0x37b834` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100005d8, 8)` | Type cast without changing bit representation |
| 136 | `0x37b834` | **CAST** | `(unique, 0x100005e0, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 137 | `0x37b834` | **CAST** | `(unique, 0x10000077, 8)` | `(unique, 0x100005e8, 8)` | Type cast without changing bit representation |
| 138 | `0x37b838` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000057, 8)` | Load value from memory address |
| 139 | `0x37b838` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 140 | `0x37b838` | **PTRADD** | `(unique, 0x10000057, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x37b83c` | **INT_ADD** | `(unique, 0x100005f8, 8)` | `(unique, 0x100005f0, 8), (unique, 0x100001bc, 8)` | Integer addition |
| 142 | `0x37b83c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007f, 8), (register, 0x5008, 8)` | Store value to memory address |
| 143 | `0x37b83c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 8)` | Store value to memory address |
| 144 | `0x37b83c` | **INT_ADD** | `(unique, 0x10000608, 8)` | `(unique, 0x10000600, 8), (unique, 0x100001c4, 8)` | Integer addition |
| 145 | `0x37b83c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x37b83c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x37b83c` | **INT_SUB** | `(unique, 0x100001bc, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Integer subtraction |
| 148 | `0x37b83c` | **INT_SUB** | `(unique, 0x100001c4, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Integer subtraction |
| 149 | `0x37b83c` | **CAST** | `(unique, 0x100005f0, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 150 | `0x37b83c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100005f8, 8)` | Type cast without changing bit representation |
| 151 | `0x37b83c` | **CAST** | `(unique, 0x10000600, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 152 | `0x37b83c` | **CAST** | `(unique, 0x1000007f, 8)` | `(unique, 0x10000608, 8)` | Type cast without changing bit representation |
| 153 | `0x37b840` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000610, 8)` | Store value to memory address |
| 154 | `0x37b840` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4058, 8)` | Store value to memory address |
| 155 | `0x37b840` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x37b840` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x37b840` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x37b840` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x37b840` | **CAST** | `(unique, 0x10000610, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 160 | `0x37b844` | **PTRADD** | `(unique, 0x10000618, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x37b844` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000618, 8)` | Type cast without changing bit representation |
| 162 | `0x37b848` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000620, 8)` | Store value to memory address |
| 163 | `0x37b848` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x37b848` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x37b848` | **CAST** | `(unique, 0x10000620, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 166 | `0x37b84c` | **INT_ADD** | `(unique, 0x10000630, 8)` | `(unique, 0x10000628, 8), (unique, 0x100001cc, 8)` | Integer addition |
| 167 | `0x37b84c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 168 | `0x37b84c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x37b84c` | **INT_SUB** | `(unique, 0x100001cc, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Integer subtraction |
| 170 | `0x37b84c` | **CAST** | `(unique, 0x10000628, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 171 | `0x37b84c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000630, 8)` | Type cast without changing bit representation |
| 172 | `0x37b850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000638, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 173 | `0x37b850` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x37b850` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x37b850` | **CAST** | `(unique, 0x10000638, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 176 | `0x37b854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000640, 8)` | Store value to memory address |
| 177 | `0x37b854` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x37b854` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 179 | `0x37b854` | **CAST** | `(unique, 0x10000640, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 180 | `0x37b858` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 181 | `0x37b858` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x37b858` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x37b85c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000648, 8)` | Load value from memory address |
| 184 | `0x37b85c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x37b85c` | **CAST** | `(unique, 0x10000648, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 186 | `0x37b860` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000244, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 187 | `0x37b860` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x37b860` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x37b864` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 190 | `0x37b864` | **CBRANCH** | `` | `(ram, 0x37b880, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 191 | `0x37b868` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000024c, 8)` | Load value from memory address |
| 192 | `0x37b868` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x37b86c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 194 | `0x37b86c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x37b86c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 196 | `0x37b86c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 197 | `0x37b874` | **INT_ADD** | `(register, 0x4050, 8)` | `(unique, 0x10000650, 8), (unique, 0x10000434, 8)` | Integer addition |
| 198 | `0x37b874` | **INT_SUB** | `(unique, 0x10000434, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Integer subtraction |
| 199 | `0x37b874` | **CAST** | `(unique, 0x10000650, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 200 | `0x37b878` | **INT_ADD** | `(unique, 0x10000660, 8)` | `(unique, 0x10000658, 8), (unique, 0x1000043c, 8)` | Integer addition |
| 201 | `0x37b878` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8)` | Store value to memory address |
| 202 | `0x37b878` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x37b878` | **INT_SUB** | `(unique, 0x1000043c, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Integer subtraction |
| 204 | `0x37b878` | **CAST** | `(unique, 0x10000658, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 205 | `0x37b878` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000660, 8)` | Type cast without changing bit representation |
| 206 | `0x37b87c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4050, 8)` | Store value to memory address |
| 207 | `0x37b87c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x37b880` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 209 | `0x37b880` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x37b880` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x37b884` | **COPY** | `(register, 0x4018, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 212 | `0x37b888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 213 | `0x37b888` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x37b888` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x37b890` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 216 | `0x37b890` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x37b890` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x37b890` | **COPY** | `(unique, 0x1000047c, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 219 | `0x37b894` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 220 | `0x37b894` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000047c, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x37b894` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(register, 0x4018, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x37b894` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x37b898` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 224 | `0x37b898` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x37b89c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4018, 4)` | Integer addition |
| 226 | `0x37b8a0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 227 | `0x37b8a0` | **CBRANCH** | `` | `(ram, 0x37b894, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 228 | `0x37b8ac` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x23d00, 4), (unique, 0x3b200, 4)` | Integer subtraction |
| 229 | `0x37b8b4` | **INT_ADD** | `(unique, 0x10000670, 8)` | `(unique, 0x10000668, 8), (const, 0x1d0, 8)` | Integer addition |
| 230 | `0x37b8b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 231 | `0x37b8b4` | **CAST** | `(unique, 0x10000668, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 232 | `0x37b8b4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000670, 8)` | Type cast without changing bit representation |
| 233 | `0x37b8b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea8, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x37b8bc` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x23700, 8), (unique, 0x10000104, 8),...` | Indirect (virtual/computed) function call |
| 235 | `0x37b8bc` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x37b8bc` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x37b8bc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x37b8bc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x37b8bc` | **COPY** | `(unique, 0x10000104, 8)` | `(const, 0x8135fc, 8)` | Direct copy/assignment of a value |
| 240 | `0x37b8c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000028c, 8)` | Load value from memory address |
| 241 | `0x37b8c0` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x37b8c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 243 | `0x37b8c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x37b8c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x37b8cc` | **INT_ADD** | `(unique, 0x10000680, 8)` | `(unique, 0x10000678, 8), (const, 0x48, 8)` | Integer addition |
| 246 | `0x37b8cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 247 | `0x37b8cc` | **CAST** | `(unique, 0x10000678, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 248 | `0x37b8cc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000680, 8)` | Type cast without changing bit representation |
| 249 | `0x37b8d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000029c, 8)` | Load value from memory address |
| 250 | `0x37b8d0` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x37b8d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 252 | `0x37b8d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x37b8d8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 254 | `0x37b8e0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x79a00, 4), (const, 0x100, 4)` | Unsigned integer less-than (<) |
| 255 | `0x37b8e0` | **CBRANCH** | `` | `(ram, 0x37b9f0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 256 | `0x37b8e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 257 | `0x37b8e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x37b8e8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 259 | `0x37b8e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x37b8ec` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 261 | `0x37b8f0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 262 | `0x37b8f0` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4058, 8), (unique, 0xab00, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 263 | `0x37b8f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22800, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 264 | `0x37b8f8` | **CBRANCH** | `` | `(ram, 0x37b910, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 265 | `0x37b8fc` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005f, 8)` | Load value from memory address |
| 266 | `0x37b8fc` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(unique, 0x22800, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x37b8fc` | **PTRSUB** | `(unique, 0x10000444, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x37b8fc` | **PTRSUB** | `(unique, 0x1000044c, 8)` | `(unique, 0x22800, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x37b8fc` | **LOAD** | `(unique, 0x10000454, 4)` | `(const, 0x1b1, 4), (unique, 0x10000444, 8)` | Load value from memory address |
| 270 | `0x37b8fc` | **LOAD** | `(unique, 0x10000458, 4)` | `(const, 0x1b1, 4), (unique, 0x10000698, 8)` | Load value from memory address |
| 271 | `0x37b8fc` | **CAST** | `(unique, 0x10000698, 8)` | `(unique, 0x1000044c, 8)` | Type cast without changing bit representation |
| 272 | `0x37b900` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000087, 8), (register, 0x5008, 8)` | Store value to memory address |
| 273 | `0x37b900` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000045c, 8), (unique, 0x10000454, 4)` | Store value to memory address |
| 274 | `0x37b900` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x37b900` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x37b900` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x37b900` | **PTRSUB** | `(unique, 0x1000045c, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x37b900` | **PTRSUB** | `(unique, 0x10000464, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x37b900` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006a0, 8), (unique, 0x10000458, 4)` | Store value to memory address |
| 280 | `0x37b900` | **CAST** | `(unique, 0x100006a0, 8)` | `(unique, 0x10000464, 8)` | Type cast without changing bit representation |
| 281 | `0x37b904` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 282 | `0x37b904` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x37b908` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 284 | `0x37b908` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x37b908` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x37b90c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 287 | `0x37b90c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x37b910` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer subtraction |
| 289 | `0x37b910` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x37b910` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x37b914` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 292 | `0x37b914` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x37b914` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x37b918` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 295 | `0x37b918` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x37b918` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x37b91c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 298 | `0x37b920` | **BRANCH** | `` | `(ram, 0x37ba2c, 1)` | Unconditional jump to target address |
| 299 | `0x37b928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 300 | `0x37b928` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x37b928` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x37b92c` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x37b92c` | **INT_ADD** | `(unique, 0x100004a8, 8)` | `(unique, 0x100004a0, 8), (register, 0x4040, 8)` | Integer addition |
| 304 | `0x37b92c` | **CAST** | `(unique, 0x100004a0, 8)` | `(unique, 0x1000030c, 8)` | Type cast without changing bit representation |
| 305 | `0x37b92c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100004a8, 8)` | Type cast without changing bit representation |
| 306 | `0x37b930` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 307 | `0x37b934` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100004b0, 8)` | Load value from memory address |
| 308 | `0x37b934` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 309 | `0x37b934` | **CAST** | `(unique, 0x100004b0, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 310 | `0x37b938` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 311 | `0x37b940` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x79a00, 4), (const, 0x100, 4)` | Unsigned integer less-than (<) |
| 312 | `0x37b940` | **CBRANCH** | `` | `(ram, 0x37b970, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 313 | `0x37b944` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 314 | `0x37b944` | **CBRANCH** | `` | `(ram, 0x37b95c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 315 | `0x37b948` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000067, 8)` | Load value from memory address |
| 316 | `0x37b948` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000528, 8)` | Load value from memory address |
| 317 | `0x37b948` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(unique, 0x22800, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x37b948` | **CAST** | `(unique, 0x10000528, 8)` | `(unique, 0x22800, 8)` | Type cast without changing bit representation |
| 319 | `0x37b94c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008f, 8), (register, 0x5008, 8)` | Store value to memory address |
| 320 | `0x37b94c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x285300, 8), (register, 0x5000, 8)` | Store value to memory address |
| 321 | `0x37b94c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x37b94c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x37b94c` | **PTRSUB** | `(unique, 0x1000032c, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x37b94c` | **INT_ADD** | `(unique, 0x10000538, 8)` | `(unique, 0x10000530, 8), (register, 0x4040, 8)` | Integer addition |
| 325 | `0x37b94c` | **PTRADD** | `(unique, 0x1000008f, 8)` | `(unique, 0x285300, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 326 | `0x37b94c` | **CAST** | `(unique, 0x10000530, 8)` | `(unique, 0x1000032c, 8)` | Type cast without changing bit representation |
| 327 | `0x37b94c` | **CAST** | `(unique, 0x285300, 8)` | `(unique, 0x10000538, 8)` | Type cast without changing bit representation |
| 328 | `0x37b950` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000540, 8)` | Load value from memory address |
| 329 | `0x37b950` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 330 | `0x37b950` | **CAST** | `(unique, 0x10000540, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 331 | `0x37b954` | **INT_ADD** | `(unique, 0x10000548, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 332 | `0x37b954` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 333 | `0x37b954` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x37b954` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000548, 8)` | Type cast without changing bit representation |
| 335 | `0x37b958` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 336 | `0x37b958` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x37b95c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer subtraction |
| 338 | `0x37b95c` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x37b95c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x37b960` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 341 | `0x37b960` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x37b960` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x37b964` | **INT_ADD** | `(unique, 0x10000550, 8)` | `(register, 0x4050, 8), (const, 0x18, 8)` | Integer addition |
| 344 | `0x37b964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 345 | `0x37b964` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x37b964` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000550, 8)` | Type cast without changing bit representation |
| 347 | `0x37b968` | **INT_ADD** | `(unique, 0x10000558, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Integer addition |
| 348 | `0x37b968` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000558, 8)` | Type cast without changing bit representation |
| 349 | `0x37b96c` | **BRANCH** | `` | `(ram, 0x37ba2c, 1)` | Unconditional jump to target address |
| 350 | `0x37b970` | **INT_ADD** | `(unique, 0x100004b8, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Integer addition |
| 351 | `0x37b970` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100004b8, 8)` | Type cast without changing bit representation |
| 352 | `0x37b974` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x79a00, 4), (const, 0x30, 4)` | Integer subtraction |
| 353 | `0x37b978` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 354 | `0x37b978` | **INT_SUB** | `(unique, 0x1000035c, 8)` | `(unique, 0xab00, 8), (const, 0x20, 8)` | Integer subtraction |
| 355 | `0x37b978` | **PTRSUB** | `(unique, 0x10000364, 8)` | `(unique, 0x23700, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x37b978` | **INT_ADD** | `(unique, 0x100004c8, 8)` | `(unique, 0x100004c0, 8), (unique, 0x1000035c, 8)` | Integer addition |
| 357 | `0x37b978` | **CAST** | `(unique, 0x100004c0, 8)` | `(unique, 0x10000364, 8)` | Type cast without changing bit representation |
| 358 | `0x37b978` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x100004c8, 8)` | Type cast without changing bit representation |
| 359 | `0x37b97c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004d0, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 360 | `0x37b97c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x37b97c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x22800, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 362 | `0x37b97c` | **CAST** | `(unique, 0x100004d0, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 363 | `0x37b980` | **INT_ADD** | `(unique, 0x100004d8, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Integer addition |
| 364 | `0x37b980` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 365 | `0x37b980` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100004d8, 8)` | Type cast without changing bit representation |
| 366 | `0x37b984` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100004e0, 8)` | Store value to memory address |
| 367 | `0x37b984` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x37b984` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x22800, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 369 | `0x37b984` | **CAST** | `(unique, 0x100004e0, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 370 | `0x37b98c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x4050, 8)` | Store value to memory address |
| 371 | `0x37b98c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100004e8, 8)` | Store value to memory address |
| 372 | `0x37b98c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x37b98c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x37b98c` | **PTRADD** | `(unique, 0x74100, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 375 | `0x37b98c` | **CAST** | `(unique, 0x100004e8, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 376 | `0x37b990` | **INT_ADD** | `(unique, 0x100004f0, 8)` | `(register, 0x4050, 8), (const, 0x10, 8)` | Integer addition |
| 377 | `0x37b990` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 378 | `0x37b990` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x37b990` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100004f0, 8)` | Type cast without changing bit representation |
| 380 | `0x37b994` | **INT_ADD** | `(unique, 0x100004f8, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Integer addition |
| 381 | `0x37b994` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 382 | `0x37b994` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x37b994` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100004f8, 8)` | Type cast without changing bit representation |
| 384 | `0x37b998` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 385 | `0x37b998` | **CBRANCH** | `` | `(ram, 0x37b9a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 386 | `0x37b99c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x10000500, 8)` | Store value to memory address |
| 387 | `0x37b99c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x37b99c` | **CAST** | `(unique, 0x10000500, 8)` | `(unique, 0x22800, 8)` | Type cast without changing bit representation |
| 389 | `0x37b9a0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x37b9a0` | **PTRSUB** | `(unique, 0x1000038c, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x37b9a0` | **INT_ADD** | `(unique, 0x10000510, 8)` | `(unique, 0x10000508, 8), (register, 0x4040, 8)` | Integer addition |
| 392 | `0x37b9a0` | **CAST** | `(unique, 0x10000508, 8)` | `(unique, 0x1000038c, 8)` | Type cast without changing bit representation |
| 393 | `0x37b9a0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000510, 8)` | Type cast without changing bit representation |
| 394 | `0x37b9a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000518, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 395 | `0x37b9a4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x37b9a4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 397 | `0x37b9a4` | **CAST** | `(unique, 0x10000518, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 398 | `0x37b9a8` | **LOAD** | `(unique, 0x1000046c, 8)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 399 | `0x37b9a8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x22800, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 400 | `0x37b9a8` | **SUBPIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x1000046c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 401 | `0x37b9ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 402 | `0x37b9ac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x37b9b0` | **INT_ADD** | `(unique, 0x10000520, 8)` | `(register, 0x4050, 8), (const, 0x18, 8)` | Integer addition |
| 404 | `0x37b9b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 405 | `0x37b9b0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x37b9b0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000520, 8)` | Type cast without changing bit representation |
| 407 | `0x37b9b4` | **BRANCH** | `` | `(ram, 0x37ba2c, 1)` | Unconditional jump to target address |
| 408 | `0x37b9c0` | **INT_ADD** | `(unique, 0x10000598, 8)` | `(unique, 0x10000590, 8), (const, 0x250, 8)` | Integer addition |
| 409 | `0x37b9c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 410 | `0x37b9c0` | **CAST** | `(unique, 0x10000590, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 411 | `0x37b9c0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000598, 8)` | Type cast without changing bit representation |
| 412 | `0x37b9c4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 413 | `0x37b9c4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x37b9c4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x37b9c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x37b9c8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x37b9d0` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 418 | `0x37b9d4` | **COPY** | `(stack, 0xfffffffffffffea8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 419 | `0x37b9d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x4008, 8)` | Direct function call |
| 420 | `0x37b9d8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x37b9d8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x37b9d8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x37b9e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea8, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x37b9e4` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 425 | `0x37b9e4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x37b9e4` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(register, 0x4000, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x37b9e4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x37b9e4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x37b9e8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 430 | `0x37b9ec` | **BRANCH** | `` | `(ram, 0x37ba2c, 1)` | Unconditional jump to target address |
| 431 | `0x37b9f0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 432 | `0x37b9f4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x79a00, 4), (const, 0x30, 4)` | Integer subtraction |
| 433 | `0x37b9f8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 434 | `0x37b9f8` | **INT_SUB** | `(unique, 0x100003bc, 8)` | `(unique, 0xab00, 8), (const, 0x20, 8)` | Integer subtraction |
| 435 | `0x37b9f8` | **PTRSUB** | `(unique, 0x100003c4, 8)` | `(unique, 0x23700, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x37b9f8` | **INT_ADD** | `(unique, 0x10000690, 8)` | `(unique, 0x10000688, 8), (unique, 0x100003bc, 8)` | Integer addition |
| 437 | `0x37b9f8` | **CAST** | `(unique, 0x10000688, 8)` | `(unique, 0x100003c4, 8)` | Type cast without changing bit representation |
| 438 | `0x37b9f8` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x10000690, 8)` | Type cast without changing bit representation |
| 439 | `0x37b9fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 440 | `0x37b9fc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x37b9fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x22800, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x37ba00` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 443 | `0x37ba00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x37ba04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 445 | `0x37ba04` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x37ba04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x22800, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x37ba08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ec, 8), (register, 0x4040, 8)` | Store value to memory address |
| 448 | `0x37ba08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4058, 8)` | Store value to memory address |
| 449 | `0x37ba08` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x37ba08` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x37ba08` | **PTRSUB** | `(unique, 0x100003ec, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x37ba08` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x22800, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x37ba0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 454 | `0x37ba0c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x37ba0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x37ba10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 457 | `0x37ba10` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x37ba10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x37ba14` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 460 | `0x37ba14` | **CBRANCH** | `` | `(ram, 0x37ba1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 461 | `0x37ba18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000040c, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 462 | `0x37ba18` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x37ba18` | **PTRSUB** | `(unique, 0x1000040c, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x37ba1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 465 | `0x37ba1c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x37ba1c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x37ba1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x37ba20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 469 | `0x37ba20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x22800, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x37ba24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000424, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 471 | `0x37ba24` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x37ba24` | **PTRSUB** | `(unique, 0x10000424, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x37ba28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 474 | `0x37ba28` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x37ba28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x37ba2c` | **INT_ADD** | `(unique, 0x100006a8, 8)` | `(unique, 0x1000003f, 8), (const, 0x28, 8)` | Integer addition |
| 477 | `0x37ba2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 478 | `0x37ba2c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x37ba2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x37ba2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x37ba2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x37ba2c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x37ba2c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100006a8, 8)` | Type cast without changing bit representation |
| 484 | `0x37ba34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)` | Integer equality comparison (==) |
| 485 | `0x37ba38` | **CBRANCH** | `` | `(ram, 0x37ba58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 486 | `0x37ba54` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 487 | `0x37ba54` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 488 | `0x37ba58` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 489 | `0x37ba58` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 490 | `0x37ba58` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x37ba58` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x37ba58` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x37ba58` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x37ba58` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| prVar25 | (unique, 0x1000047c, 8) | ? | — | 938 | 1484 | 546 |
| prVar25 | (register, 0x4040, 8) | ? | — | 938 | 1415 | 477 |
| prVar25 | (register, 0x4040, 8) | ? | — | 276 | 938 | 662 |
| prVar25 | (register, 0x40c8, 8) | ? | — | 154 | 1410 | 1256 |
| uVar26 | (register, 0x5000, 8) | ? | — | 679 | 694 | 15 |
| prVar23 | (register, 0x4058, 8) | ? | — | 472 | 1465 | 993 |
| plVar24 | (register, 0x4068, 8) | ? | — | 613 | 1498 | 885 |
| plVar17 | (unique, 0x22800, 8) | ? | — | 620 | 1501 | 881 |
| plVar17 | (register, 0x4040, 8) | ? | — | 161 | 1538 | 1377 |
| prVar18 | (register, 0x4040, 8) | ? | — | 321 | 1469 | 1148 |
| iVar15 | (unique, 0x23d00, 4) | ? | — | 280 | 1279 | 999 |
| iVar15 | (register, 0x4018, 4) | ? | — | 280 | 1279 | 999 |
| iVar15 | (register, 0x4018, 4) | ? | — | 1279 | 1280 | 1 |
| lVar16 | (register, 0x4040, 8) | ? | — | 91 | 1450 | 1359 |
| lVar16 | (register, 0x4040, 8) | ? | — | 59 | 941 | 882 |
| lVar16 | (register, 0x4040, 8) | ? | — | 91 | 941 | 850 |
| lVar16 | (register, 0x4058, 8) | ? | — | 203 | 997 | 794 |
| lVar16 | (register, 0x5000, 8) | ? | — | 667 | 682 | 15 |
| lVar21 | (register, 0x4050, 8) | ? | — | 544 | 645 | 101 |
| lVar21 | (register, 0x5000, 8) | ? | — | 670 | 685 | 15 |
| lVar21 | (register, 0x5000, 8) | ? | — | 673 | 688 | 15 |
| RVar22 | (unique, 0x48f00, 4) | ? | — | 55 | 1485 | 1430 |
| RVar22 | (unique, 0x48f00, 4) | ? | — | 574 | 1109 | 535 |
| RVar22 | (unique, 0x48f00, 4) | ? | — | 338 | 1131 | 793 |
| RVar22 | (unique, 0x48f00, 4) | ? | — | 375 | 1131 | 756 |
| RVar22 | (unique, 0x10000454, 4) | ? | — | 691 | 1476 | 785 |
| RVar22 | (register, 0x4050, 4) | ? | — | 377 | 1131 | 754 |
| RVar22 | (register, 0x4058, 4) | ? | — | 576 | 1109 | 533 |
| pvVar19 | (register, 0x4040, 8) | ? | — | 311 | 1548 | 1237 |
| pvVar19 | (register, 0x4048, 8) | ? | — | 246 | 1544 | 1298 |
| RVar20 | (unique, 0x78c00, 4) | ? | — | 89 | 1155 | 1066 |
| RVar20 | (unique, 0x10000484, 4) | ? | — | 1155 | 1485 | 330 |
| RVar20 | (register, 0x4050, 4) | ? | — | 89 | 1155 | 1066 |
| puVar9 | (unique, 0x285300, 8) | ? | — | 694 | 1508 | 814 |
| lVar10 | (unique, 0x1000003f, 8) | ? | — | 39 | 665 | 626 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 163 | 1393 | 1230 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 248 | 1473 | 1225 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 122 | 761 | 639 |
| uVar8 | (unique, 0x79a00, 4) | ? | — | 322 | 457 | 135 |
| uVar8 | (unique, 0x10000474, 4) | ? | — | 761 | 1482 | 721 |
| uVar8 | (unique, 0x10000478, 4) | ? | — | 761 | 1483 | 722 |
| prVar13 | (unique, 0x22800, 8) | ? | — | 1363 | 1506 | 143 |
| prVar13 | (register, 0x4000, 8) | ? | — | 157 | 1541 | 1384 |
| prVar13 | (register, 0x4048, 8) | ? | — | 316 | 1479 | 1163 |
| prVar14 | (unique, 0x23700, 8) | ? | — | 890 | 1431 | 541 |
| prVar14 | (unique, 0x23700, 8) | ? | — | 890 | 1456 | 566 |
| prVar14 | (unique, 0x23700, 8) | ? | — | 890 | 1512 | 622 |
| prVar14 | (unique, 0x23700, 8) | ? | — | 890 | 1492 | 602 |
| prVar14 | (unique, 0x23700, 8) | ? | — | 231 | 1537 | 1306 |
| prVar14 | (register, 0x4000, 8) | ? | — | 445 | 890 | 445 |
| prVar14 | (register, 0x4000, 8) | ? | — | 528 | 890 | 362 |
| uVar11 | (unique, 0x10000458, 4) | ? | — | 1477 | 1480 | 3 |
| prVar12 | (register, 0x4000, 8) | ? | — | 136 | 1515 | 1379 |
| pRVar1 | (unique, 0xc000, 8) | ? | — | 273 | 1414 | 1141 |
| prVar2 | (unique, 0x22800, 8) | ? | — | 358 | 1475 | 1117 |
| local_58 | (register, 0x4048, 8) | ? | — | 40 | 1182 | 1142 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1175 | 1183 | 8 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1176 | 1180 | 4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1180 | 1182 | 2 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1177 | 1183 | 6 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1178 | 1183 | 5 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1178 | 1179 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1179 | 1182 | 3 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 400 | 1182 | 782 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1181 | 1181 | 0 |
| puVar5 | (unique, 0x24100, 8) | ? | — | 644 | 1503 | 859 |
| uVar6 | (unique, 0x24300, 4) | ? | — | 49 | 624 | 575 |
| local_158 | (register, 0x4000, 4) | ? | — | 516 | 1170 | 654 |
| local_158 | (stack, 0xfffffffffffffeac, 4) | ? | — | 1166 | 1173 | 7 |
| local_158 | (stack, 0xfffffffffffffeac, 4) | ? | — | 1166 | 1167 | 1 |
| local_158 | (stack, 0xfffffffffffffeac, 4) | ? | — | 1167 | 1171 | 4 |
| local_158 | (stack, 0xfffffffffffffeac, 4) | ? | — | 1171 | 1173 | 2 |
| local_158 | (stack, 0xfffffffffffffeac, 4) | ? | — | 1170 | 1173 | 3 |
| local_158 | (stack, 0xfffffffffffffeac, 4) | ? | — | 1172 | 1173 | 1 |
| local_158 | (stack, 0xfffffffffffffeac, 4) | ? | — | 1172 | 1172 | 0 |
| prVar3 | (unique, 0x22800, 8) | ? | — | 484 | 1551 | 1067 |
| piVar4 | (unique, 0x24100, 8) | ? | — | 541 | 1497 | 956 |
| heap | (register, 0x4000, 8) | ? | — | 157 | 1442 | 1285 |
| size | (register, 0x4008, 4) | ? | — | 45 | 45 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| heap | RxHeap * | 1 |
| size | typedef RwUInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| prVar13 | rxHeapFreeBlock * | (register, 0x4000, 8) |
| prVar14 | rxHeapBlockHeader * | (register, 0x4000, 8) |
| prVar14 | rxHeapBlockHeader * | (register, 0x4000, 8) |
| prVar12 | rxHeapSuperBlockDescriptor * | (register, 0x4000, 8) |
| heap | RxHeap * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| prVar25 | (register, 0x4040, 8) | 0x37b894 | PTRSUB@0x37b894, PTRSUB@0x37b898 |
| iVar15 | (register, 0x4018, 4) | 0x37b894 | INT_ADD@0x37b89c |
| lVar16 | (register, 0x4040, 8) | 0x37b798 | INT_ADD@0x37b798, INT_ADD@0x37b92c, INT_ADD@0x37b9a0, INT_NOTEQUAL@0x37b944, INT_ADD@0x... |
| RVar22 | (register, 0x4050, 4) | 0x37b910 | INT_SUB@0x37b910 |
| RVar22 | (register, 0x4058, 4) | 0x37b95c | INT_SUB@0x37b95c |
| RVar20 | (register, 0x4050, 4) | 0x37b798 | INT_SUB@0x37b7a4 |
| uVar8 | (unique, 0x3b200, 4) | 0x37b7c8 | INT_ZEXT@0x37b7c8, STORE@0x37b7e8, INT_SUB@0x37b8ac |
| prVar14 | (register, 0x4000, 8) | 0x37ba2c | RETURN@0x37ba54 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x37b9c8 | INDIRECT@0x37b9d8 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x37ba2c | INT_EQUAL@0x37ba34, INDIRECT@0x37ba58 |
| local_158 | (stack, 0xfffffffffffffeac, 4) | 0x37ba2c | INDIRECT@0x37ba58 |

### SSA Def-Use Graph

Nodes: 79 | Edges: 314

## Decompiler AST

Nodes: 1021 | Edges: 1020

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37b74c | — |
| block_1 | BlockNode | B1 | 0x37b798 | — |
| block_2 | BlockNode | B2 | 0x37b924 | — |
| block_3 | BlockNode | B3 | 0x37b970 | — |
| block_4 | BlockNode | B4 | 0x37b99c | — |
| block_5 | BlockNode | B5 | 0x37b9a0 | — |
| block_6 | BlockNode | B6 | 0x37b944 | — |
| block_7 | BlockNode | B7 | 0x37b948 | — |
| block_8 | BlockNode | B8 | 0x37b95c | — |
| block_9 | BlockNode | B9 | 0x37b7a4 | — |
| block_10 | BlockNode | B10 | 0x37b7b0 | — |
| block_11 | BlockNode | B11 | 0x37b7c8 | — |
| block_12 | BlockNode | B12 | 0x37b7c8 | — |
| block_13 | BlockNode | B13 | 0x37b7e0 | — |
| block_14 | BlockNode | B14 | 0x37b9b8 | — |
| block_15 | BlockNode | B15 | 0x37b9c8 | — |
| block_16 | BlockNode | B16 | 0x37b804 | — |
| block_17 | BlockNode | B17 | 0x37b868 | — |
| block_18 | BlockNode | B18 | 0x37b880 | — |
| block_19 | BlockNode | B19 | 0x37b894 | — |
| block_20 | BlockNode | B20 | 0x37b8a4 | — |
| block_21 | BlockNode | B21 | 0x37b9f0 | — |
| block_22 | BlockNode | B22 | 0x37ba18 | — |
| block_23 | BlockNode | B23 | 0x37ba1c | — |
| block_24 | BlockNode | B24 | 0x37b8e4 | — |
| block_25 | BlockNode | B25 | 0x37b8fc | — |
| block_26 | BlockNode | B26 | 0x37b910 | — |
| block_27 | BlockNode | B27 | 0x37ba2c | — |
| block_28 | BlockNode | B28 | 0x37ba58 | — |
| block_29 | BlockNode | B29 | 0x37ba3c | — |
| stmt_0 | StmtNode | call | 0x37b768 | 0 |
| expr_1 | ExprNode | (unique, 0x1000003f, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x37b76c | 1 |
| expr_3 | ExprNode | (unique, 0x10000488, 8) (unique, 0x1000003f, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x37b76c | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x37b76c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000488, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x37b774 | 4 |
| expr_9 | ExprNode | (unique, 0x22f00, 4) (register, 0x4008, 4), (const, 0x1f, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x37b778 | 5 |
| expr_11 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0xffffffe0, 4) | — | — |
| stmt_12 | StmtNode | load | 0x37b780 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x37b780 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_16 | StmtNode | load | 0x37b784 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x37b784 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x37b788 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x37b78c | 11 |
| expr_23 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x37b790 | 12 |
| expr_25 | ExprNode | (unique, 0xab00, 8) (unique, 0x78c00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x37b790 | 13 |
| expr_27 | ExprNode | (unique, 0x22800, 8) (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x10... | — | — |
| stmt_28 | StmtNode | assignment | 0x37b794 | 14 |
| expr_29 | ExprNode | (unique, 0x10000484, 4) (unique, 0x48f00, 4) | — | — |
| stmt_30 | StmtNode | load | 0x37b798 | 15 |
| expr_31 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x37b798 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x37b798 | 17 |
| expr_35 | ExprNode | (register, 0x4050, 4) (unique, 0x10000484, 4), (unique, 0x78c00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x37b798 | 18 |
| expr_37 | ExprNode | (unique, 0x10000124, 8) (unique, 0x22800, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x37b798 | 19 |
| expr_39 | ExprNode | (unique, 0x10000498, 8) (unique, 0x10000490, 8), (register, 0x4040, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x37b798 | 20 |
| expr_41 | ExprNode | (unique, 0x10000490, 8) (unique, 0x10000124, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x37b798 | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000498, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x37b79c | 22 |
| expr_45 | ExprNode | (register, 0x105, 1) (unique, 0x24300, 4), (unique, 0x49a00, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x37b7a0 | 23 |
| expr_47 | ExprNode | None (ram, 0x37b924, 1), (register, 0x105, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x37b7a4 | 24 |
| expr_49 | ExprNode | (unique, 0x78c00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x37b7a8 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xfffffffffffffff0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x37b7ac | 26 |
| expr_53 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x37b7ac | 27 |
| expr_55 | ExprNode | None (ram, 0x37b798, 1), (unique, 0x31300, 1) | — | — |
| stmt_56 | StmtNode | load | 0x37b7b8 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000134, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x37b7b8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000134, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x37b7bc | 30 |
| expr_61 | ExprNode | (unique, 0x22f00, 4) (unique, 0x24300, 4), (const, 0x90, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x37b7c4 | 31 |
| expr_63 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x37b7c8 | 32 |
| expr_65 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x37b7c8 | 33 |
| expr_67 | ExprNode | (register, 0x40c0, 8) (unique, 0x3b200, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x37b7c8 | 34 |
| expr_69 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000474, 4), (unique, 0x10000478, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x37b7c8 | 35 |
| expr_71 | ExprNode | (unique, 0x10000474, 4) (unique, 0x48f00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x37b7c8 | 36 |
| expr_73 | ExprNode | (unique, 0x10000478, 4) (unique, 0x22f00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x37b7cc | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x97, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x37b7d0 | 38 |
| expr_77 | ExprNode | (unique, 0x10000568, 8) (unique, 0x10000560, 8), (const, 0x248, 8) | — | — |
| stmt_78 | StmtNode | load | 0x37b7d0 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x37b7d0 | 40 |
| expr_81 | ExprNode | (unique, 0x10000560, 8) (ram, 0x99a358, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x37b7d0 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000568, 8) | — | — |
| stmt_84 | StmtNode | call | 0x37b7d4 | 42 |
| expr_85 | ExprNode | (unique, 0x10000570, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x37b7d4 | 43 |
| expr_87 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0x86, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x37b7d4 | 44 |
| expr_89 | ExprNode | (stack, 0xfffffffffffffeac, 4) (stack, 0xfffffffffffffeac, 4), (const, 0x86, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x37b7d4 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x4048, 8), (const, 0x86, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x37b7d4 | 46 |
| expr_93 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x86, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x37b7d4 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (unique, 0x10000570, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x37b7dc | 48 |
| expr_97 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x37b7dc | 49 |
| expr_99 | ExprNode | None (ram, 0x37b9c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x37b7e0 | 50 |
| expr_101 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x37b7e0 | 51 |
| expr_103 | ExprNode | (unique, 0x10000144, 8) (unique, 0x1000013c, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x37b7e0 | 52 |
| expr_105 | ExprNode | (unique, 0x10000580, 8) (unique, 0x10000578, 8), (const, 0x7, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x37b7e0 | 53 |
| expr_107 | ExprNode | (unique, 0x10000578, 8) (unique, 0x10000144, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x37b7e0 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000580, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x37b7e4 | 55 |
| expr_111 | ExprNode | (unique, 0x10000588, 8) (unique, 0x23700, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x37b7e4 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (unique, 0x10000588, 8) | — | — |
| stmt_114 | StmtNode | store | 0x37b7e8 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x37b7e8 | 58 |
| expr_117 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x93, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x37b7e8 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | store | 0x37b7ec | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015c, 8), (register, 0x4040, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x37b7ec | 61 |
| expr_123 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x95, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x37b7ec | 62 |
| expr_125 | ExprNode | (unique, 0x1000015c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | store | 0x37b7f0 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x37b7f0 | 64 |
| expr_129 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x98, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x37b7f0 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_132 | StmtNode | load | 0x37b7f4 | 66 |
| expr_133 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x37b7f4 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | call | 0x37b7fc | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (ram, 0x37b670, 8), (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x37b7fc | 69 |
| expr_139 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0x9d, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x37b7fc | 70 |
| expr_141 | ExprNode | (stack, 0xfffffffffffffeac, 4) (stack, 0xfffffffffffffeac, 4), (const, 0x9d, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x37b7fc | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x9d, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x37b7fc | 72 |
| expr_145 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x9d, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x37b800 | 73 |
| expr_147 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x37b800 | 74 |
| expr_149 | ExprNode | None (ram, 0x37b9b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_150 | StmtNode | load | 0x37b804 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000174, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x37b804 | 76 |
| expr_153 | ExprNode | (unique, 0x10000174, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | load | 0x37b808 | 77 |
| expr_155 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x37b808 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x37b808 | 79 |
| expr_159 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x37b808 | 80 |
| expr_161 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x37b808 | 81 |
| expr_163 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x37b808 | 82 |
| expr_165 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x37b808 | 83 |
| expr_167 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x37b808 | 84 |
| expr_169 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x37b808 | 85 |
| expr_171 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x37b808 | 86 |
| expr_173 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_174 | StmtNode | load | 0x37b80c | 87 |
| expr_175 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000047, 8) | — | — |
| stmt_176 | StmtNode | load | 0x37b80c | 88 |
| expr_177 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x37b80c | 89 |
| expr_179 | ExprNode | (unique, 0xc400, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x37b80c | 90 |
| expr_181 | ExprNode | (unique, 0x10000047, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | store | 0x37b814 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x37b814 | 92 |
| expr_185 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb2, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x37b814 | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | store | 0x37b818 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005a0, 8), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x37b818 | 95 |
| expr_191 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb5, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x37b818 | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x37b818 | 97 |
| expr_195 | ExprNode | (unique, 0x100005a0, 8) (unique, 0xc000, 8) | — | — |
| stmt_196 | StmtNode | store | 0x37b81c | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | store | 0x37b81c | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x37b81c | 100 |
| expr_201 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xbb, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x37b81c | 101 |
| expr_203 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xbd, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x37b81c | 102 |
| expr_205 | ExprNode | (unique, 0x74100, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x37b820 | 103 |
| expr_207 | ExprNode | (unique, 0x100005b0, 8) (unique, 0x100005a8, 8), (unique, 0x10000194, 8) | — | — |
| stmt_208 | StmtNode | store | 0x37b820 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006f, 8), (register, 0x5008, 8) | — | — |
| stmt_210 | StmtNode | store | 0x37b820 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x37b820 | 106 |
| expr_213 | ExprNode | (unique, 0x100005c0, 8) (unique, 0x100005b8, 8), (unique, 0x1000019c, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x37b820 | 107 |
| expr_215 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2a9, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x37b820 | 108 |
| expr_217 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2aa, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x37b820 | 109 |
| expr_219 | ExprNode | (unique, 0x10000194, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x37b820 | 110 |
| expr_221 | ExprNode | (unique, 0x1000019c, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x37b820 | 111 |
| expr_223 | ExprNode | (unique, 0x100005a8, 8) (register, 0x4040, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x37b820 | 112 |
| expr_225 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100005b0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x37b820 | 113 |
| expr_227 | ExprNode | (unique, 0x100005b8, 8) (register, 0x4040, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x37b820 | 114 |
| expr_229 | ExprNode | (unique, 0x1000006f, 8) (unique, 0x100005c0, 8) | — | — |
| stmt_230 | StmtNode | load | 0x37b824 | 115 |
| expr_231 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000004f, 8) | — | — |
| stmt_232 | StmtNode | load | 0x37b824 | 116 |
| expr_233 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x37b824 | 117 |
| expr_235 | ExprNode | (unique, 0xc400, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x37b824 | 118 |
| expr_237 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x37b828 | 119 |
| expr_239 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x60, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x37b828 | 120 |
| expr_241 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x37b82c | 121 |
| expr_243 | ExprNode | (register, 0x4058, 8) (unique, 0x100005c8, 8), (unique, 0x100001a4, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x37b82c | 122 |
| expr_245 | ExprNode | (unique, 0x100001a4, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x37b82c | 123 |
| expr_247 | ExprNode | (unique, 0x100005c8, 8) (register, 0x4040, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x37b830 | 124 |
| expr_249 | ExprNode | (unique, 0x79a00, 4) (register, 0x4058, 4), (unique, 0x22f00, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x37b830 | 125 |
| expr_251 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 8), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x37b834 | 126 |
| expr_253 | ExprNode | (unique, 0x100005d8, 8) (unique, 0x100005d0, 8), (unique, 0x100001ac, 8) | — | — |
| stmt_254 | StmtNode | store | 0x37b834 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000077, 8), (register, 0x5008, 8) | — | — |
| stmt_256 | StmtNode | store | 0x37b834 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x37b834 | 129 |
| expr_259 | ExprNode | (unique, 0x100005e8, 8) (unique, 0x100005e0, 8), (unique, 0x100001b4, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x37b834 | 130 |
| expr_261 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2ac, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x37b834 | 131 |
| expr_263 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2ad, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x37b834 | 132 |
| expr_265 | ExprNode | (unique, 0x100001ac, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x37b834 | 133 |
| expr_267 | ExprNode | (unique, 0x100001b4, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x37b834 | 134 |
| expr_269 | ExprNode | (unique, 0x100005d0, 8) (register, 0x4040, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x37b834 | 135 |
| expr_271 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100005d8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x37b834 | 136 |
| expr_273 | ExprNode | (unique, 0x100005e0, 8) (register, 0x4040, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x37b834 | 137 |
| expr_275 | ExprNode | (unique, 0x10000077, 8) (unique, 0x100005e8, 8) | — | — |
| stmt_276 | StmtNode | load | 0x37b838 | 138 |
| expr_277 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000057, 8) | — | — |
| stmt_278 | StmtNode | load | 0x37b838 | 139 |
| expr_279 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x37b838 | 140 |
| expr_281 | ExprNode | (unique, 0x10000057, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x37b83c | 141 |
| expr_283 | ExprNode | (unique, 0x100005f8, 8) (unique, 0x100005f0, 8), (unique, 0x100001bc, 8) | — | — |
| stmt_284 | StmtNode | store | 0x37b83c | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007f, 8), (register, 0x5008, 8) | — | — |
| stmt_286 | StmtNode | store | 0x37b83c | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x37b83c | 144 |
| expr_289 | ExprNode | (unique, 0x10000608, 8) (unique, 0x10000600, 8), (unique, 0x100001c4, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x37b83c | 145 |
| expr_291 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2af, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x37b83c | 146 |
| expr_293 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2b0, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x37b83c | 147 |
| expr_295 | ExprNode | (unique, 0x100001bc, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x37b83c | 148 |
| expr_297 | ExprNode | (unique, 0x100001c4, 8) (register, 0x4048, 8), (const, 0x28, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x37b83c | 149 |
| expr_299 | ExprNode | (unique, 0x100005f0, 8) (register, 0x4040, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x37b83c | 150 |
| expr_301 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100005f8, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x37b83c | 151 |
| expr_303 | ExprNode | (unique, 0x10000600, 8) (register, 0x4040, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x37b83c | 152 |
| expr_305 | ExprNode | (unique, 0x1000007f, 8) (unique, 0x10000608, 8) | — | — |
| stmt_306 | StmtNode | store | 0x37b840 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000610, 8) | — | — |
| stmt_308 | StmtNode | store | 0x37b840 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4058, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x37b840 | 155 |
| expr_311 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd9, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x37b840 | 156 |
| expr_313 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xdb, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x37b840 | 157 |
| expr_315 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x37b840 | 158 |
| expr_317 | ExprNode | (unique, 0x74100, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x37b840 | 159 |
| expr_319 | ExprNode | (unique, 0x10000610, 8) (register, 0x4040, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x37b844 | 160 |
| expr_321 | ExprNode | (unique, 0x10000618, 8) (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x37b844 | 161 |
| expr_323 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000618, 8) | — | — |
| stmt_324 | StmtNode | store | 0x37b848 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000620, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x37b848 | 163 |
| expr_327 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe4, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x37b848 | 164 |
| expr_329 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x37b848 | 165 |
| expr_331 | ExprNode | (unique, 0x10000620, 8) (unique, 0x23700, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x37b84c | 166 |
| expr_333 | ExprNode | (unique, 0x10000630, 8) (unique, 0x10000628, 8), (unique, 0x100001cc, 8) | — | — |
| stmt_334 | StmtNode | store | 0x37b84c | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x23700, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x37b84c | 168 |
| expr_337 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe7, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x37b84c | 169 |
| expr_339 | ExprNode | (unique, 0x100001cc, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x37b84c | 170 |
| expr_341 | ExprNode | (unique, 0x10000628, 8) (register, 0x4040, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x37b84c | 171 |
| expr_343 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000630, 8) | — | — |
| stmt_344 | StmtNode | store | 0x37b850 | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000638, 8), (unique, 0x79a00, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x37b850 | 173 |
| expr_347 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe9, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x37b850 | 174 |
| expr_349 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x37b850 | 175 |
| expr_351 | ExprNode | (unique, 0x10000638, 8) (unique, 0xc000, 8) | — | — |
| stmt_352 | StmtNode | store | 0x37b854 | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000640, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x37b854 | 177 |
| expr_355 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xeb, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x37b854 | 178 |
| expr_357 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x37b854 | 179 |
| expr_359 | ExprNode | (unique, 0x10000640, 8) (register, 0x4000, 8) | — | — |
| stmt_360 | StmtNode | store | 0x37b858 | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x37b858 | 181 |
| expr_363 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xed, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x37b858 | 182 |
| expr_365 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_366 | StmtNode | load | 0x37b85c | 183 |
| expr_367 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000648, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x37b85c | 184 |
| expr_369 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x37b85c | 185 |
| expr_371 | ExprNode | (unique, 0x10000648, 8) (unique, 0xc000, 8) | — | — |
| stmt_372 | StmtNode | store | 0x37b860 | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000244, 8), (unique, 0x48f00, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x37b860 | 187 |
| expr_375 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xf2, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x37b860 | 188 |
| expr_377 | ExprNode | (unique, 0x10000244, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x37b864 | 189 |
| expr_379 | ExprNode | (unique, 0x31600, 1) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | branch | 0x37b864 | 190 |
| expr_381 | ExprNode | None (ram, 0x37b880, 1), (unique, 0x31600, 1) | — | — |
| stmt_382 | StmtNode | load | 0x37b868 | 191 |
| expr_383 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000024c, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x37b868 | 192 |
| expr_385 | ExprNode | (unique, 0x1000024c, 8) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | load | 0x37b86c | 193 |
| expr_387 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x37b86c | 194 |
| expr_389 | ExprNode | (unique, 0xc000, 8) (register, 0x40c8, 8), (const, 0x8, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x37b86c | 195 |
| expr_391 | ExprNode | (register, 0x4050, 8) (unique, 0x48f00, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x37b86c | 196 |
| expr_393 | ExprNode | (register, 0x4050, 8) (unique, 0x48f00, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x37b874 | 197 |
| expr_395 | ExprNode | (register, 0x4050, 8) (unique, 0x10000650, 8), (unique, 0x10000434, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x37b874 | 198 |
| expr_397 | ExprNode | (unique, 0x10000434, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x37b874 | 199 |
| expr_399 | ExprNode | (unique, 0x10000650, 8) (register, 0x4048, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x37b878 | 200 |
| expr_401 | ExprNode | (unique, 0x10000660, 8) (unique, 0x10000658, 8), (unique, 0x1000043c, 8) | — | — |
| stmt_402 | StmtNode | store | 0x37b878 | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x37b878 | 202 |
| expr_405 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x104, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x37b878 | 203 |
| expr_407 | ExprNode | (unique, 0x1000043c, 8) (register, 0x4050, 8), (const, 0x28, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x37b878 | 204 |
| expr_409 | ExprNode | (unique, 0x10000658, 8) (register, 0x4048, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x37b878 | 205 |
| expr_411 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000660, 8) | — | — |
| stmt_412 | StmtNode | store | 0x37b87c | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4050, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x37b87c | 207 |
| expr_415 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x106, 4) | — | — |
| stmt_416 | StmtNode | load | 0x37b880 | 208 |
| expr_417 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x37b880 | 209 |
| expr_419 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x37b880 | 210 |
| expr_421 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x37b884 | 211 |
| expr_423 | ExprNode | (register, 0x4018, 4) (const, 0x0, 4) | — | — |
| stmt_424 | StmtNode | store | 0x37b888 | 212 |
| expr_425 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x37b888 | 213 |
| expr_427 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x10c, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x37b888 | 214 |
| expr_429 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_430 | StmtNode | store | 0x37b890 | 215 |
| expr_431 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x37b890 | 216 |
| expr_433 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x10f, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x37b890 | 217 |
| expr_435 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x37b890 | 218 |
| expr_437 | ExprNode | (unique, 0x1000047c, 8) (register, 0x4000, 8) | — | — |
| stmt_438 | StmtNode | load | 0x37b894 | 219 |
| expr_439 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x37b894 | 220 |
| expr_441 | ExprNode | (register, 0x4040, 8) (unique, 0x1000047c, 8), (register, 0x4040, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x37b894 | 221 |
| expr_443 | ExprNode | (register, 0x4018, 4) (register, 0x4018, 4), (unique, 0x23d00, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x37b894 | 222 |
| expr_445 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_446 | StmtNode | load | 0x37b898 | 223 |
| expr_447 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x37b898 | 224 |
| expr_449 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x37b89c | 225 |
| expr_451 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x4018, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x37b8a0 | 226 |
| expr_453 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | branch | 0x37b8a0 | 227 |
| expr_455 | ExprNode | None (ram, 0x37b894, 1), (unique, 0x31400, 1) | — | — |
| stmt_456 | StmtNode | assignment | 0x37b8ac | 228 |
| expr_457 | ExprNode | (unique, 0x79a00, 4) (unique, 0x23d00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x37b8b4 | 229 |
| expr_459 | ExprNode | (unique, 0x10000670, 8) (unique, 0x10000668, 8), (const, 0x1d0, 8) | — | — |
| stmt_460 | StmtNode | load | 0x37b8b4 | 230 |
| expr_461 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x37b8b4 | 231 |
| expr_463 | ExprNode | (unique, 0x10000668, 8) (ram, 0x99a358, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x37b8b4 | 232 |
| expr_465 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000670, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x37b8b8 | 233 |
| expr_467 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | — | — |
| stmt_468 | StmtNode | call | 0x37b8bc | 234 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37b768 | (unique, 0x1000003f, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000003f, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x37b76c | (unique, 0x10000488, 8) = (unique, 0x1000003f, 8) + (const, 0x28, 8) | (unique, 0x10000488, 8) | (unique, 0x1000003f, 8), (const, 0x28, 8) | exact |
| 2 | 0x37b76c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x37b76c | (unique, 0xc200, 8) = cast((unique, 0x10000488, 8)) | (unique, 0xc200, 8) | (unique, 0x10000488, 8) | inferred |
| 4 | 0x37b774 | (unique, 0x22f00, 4) = (register, 0x4008, 4) + (const, 0x1f, 4) | (unique, 0x22f00, 4) | (register, 0x4008, 4), (const, 0x1f, 4) | exact |
| 5 | 0x37b778 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xffffffe0, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xffffffe0, 4) | inferred |
| 6 | 0x37b780 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x37b780 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 8 | 0x37b784 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x37b784 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x37b788 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 11 | 0x37b78c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 12 | 0x37b790 | (unique, 0xab00, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0xab00, 8) | (unique, 0x78c00, 4) | inferred |
| 13 | 0x37b790 | (unique, 0x22800, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x10, 8)) | (unique, 0x22800, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x10, 8) | inferred |
| 14 | 0x37b794 | (unique, 0x10000484, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x10000484, 4) | (unique, 0x48f00, 4) | inferred |
| 15 | 0x37b798 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 16 | 0x37b798 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 17 | 0x37b798 | (register, 0x4050, 4) = phi((unique, 0x10000484, 4), (unique, 0x78c00, 4)) | (register, 0x4050, 4) | (unique, 0x10000484, 4), (unique, 0x78c00, 4) | inferred |
| 18 | 0x37b798 | (unique, 0x10000124, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 19 | 0x37b798 | (unique, 0x10000498, 8) = (unique, 0x10000490, 8) + (register, 0x4040, 8) | (unique, 0x10000498, 8) | (unique, 0x10000490, 8), (register, 0x4040, 8) | exact |
| 20 | 0x37b798 | (unique, 0x10000490, 8) = cast((unique, 0x10000124, 8)) | (unique, 0x10000490, 8) | (unique, 0x10000124, 8) | inferred |
| 21 | 0x37b798 | (unique, 0xe300, 8) = cast((unique, 0x10000498, 8)) | (unique, 0xe300, 8) | (unique, 0x10000498, 8) | inferred |
| 22 | 0x37b79c | (register, 0x105, 1) = int_lessequal((unique, 0x24300, 4), (unique, 0x49a00, 4)) | (register, 0x105, 1) | (unique, 0x24300, 4), (unique, 0x49a00, 4) | inferred |
| 23 | 0x37b7a0 | if ((register, 0x105, 1)) goto (ram, 0x37b924, 1) |  | (ram, 0x37b924, 1), (register, 0x105, 1) | inferred |
| 24 | 0x37b7a4 | (unique, 0x78c00, 4) = (register, 0x4050, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 25 | 0x37b7a8 | (register, 0x4040, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffff0, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffff0, 8) | exact |
| 26 | 0x37b7ac | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 27 | 0x37b7ac | if ((unique, 0x31300, 1)) goto (ram, 0x37b798, 1) |  | (ram, 0x37b798, 1), (unique, 0x31300, 1) | inferred |
| 28 | 0x37b7b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000134, 8) | exact |
| 29 | 0x37b7b8 | (unique, 0x10000134, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000134, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x37b7bc | (unique, 0x22f00, 4) = (unique, 0x24300, 4) + (const, 0x90, 4) | (unique, 0x22f00, 4) | (unique, 0x24300, 4), (const, 0x90, 4) | exact |
| 31 | 0x37b7c4 | (register, 0x105, 1) = int_lessequal((unique, 0x48f00, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (unique, 0x22f00, 4) | inferred |
| 32 | 0x37b7c8 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 33 | 0x37b7c8 | (register, 0x40c0, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x40c0, 8) | (unique, 0x3b200, 4) | inferred |
| 34 | 0x37b7c8 | (unique, 0x3b200, 4) = phi((unique, 0x10000474, 4), (unique, 0x10000478, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000474, 4), (unique, 0x10000478, 4) | inferred |
| 35 | 0x37b7c8 | (unique, 0x10000474, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x10000474, 4) | (unique, 0x48f00, 4) | inferred |
| 36 | 0x37b7c8 | (unique, 0x10000478, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000478, 4) | (unique, 0x22f00, 4) | inferred |
| 37 | 0x37b7cc | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x97, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x97, 8) | exact |
| 38 | 0x37b7d0 | (unique, 0x10000568, 8) = (unique, 0x10000560, 8) + (const, 0x248, 8) | (unique, 0x10000568, 8) | (unique, 0x10000560, 8), (const, 0x248, 8) | exact |
| 39 | 0x37b7d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x37b7d0 | (unique, 0x10000560, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000560, 8) | (ram, 0x99a358, 8) | inferred |
| 41 | 0x37b7d0 | (unique, 0xc200, 8) = cast((unique, 0x10000568, 8)) | (unique, 0xc200, 8) | (unique, 0x10000568, 8) | inferred |
| 42 | 0x37b7d4 | (unique, 0x10000570, 8) = (register, 0x4040, 8)((unique, 0x23700, 8)) | (unique, 0x10000570, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 43 | 0x37b7d4 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x86, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x86, 4) | inferred |
| 44 | 0x37b7d4 | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0x86, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0x86, 4) | inferred |
| 45 | 0x37b7d4 | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4048, 8), (const, 0x86, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4048, 8), (const, 0x86, 4) | inferred |
| 46 | 0x37b7d4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x86, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x86, 4) | inferred |
| 47 | 0x37b7d4 | (register, 0x4000, 8) = cast((unique, 0x10000570, 8)) | (register, 0x4000, 8) | (unique, 0x10000570, 8) | inferred |
| 48 | 0x37b7dc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x37b7dc | if ((unique, 0x31600, 1)) goto (ram, 0x37b9c8, 1) |  | (ram, 0x37b9c8, 1), (unique, 0x31600, 1) | inferred |
| 50 | 0x37b7e0 | (unique, 0x1000013c, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8)) | (unique, 0x1000013c, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8) | inferred |
| 51 | 0x37b7e0 | (unique, 0x10000144, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (unique, 0x1000013c, 8), (const, 0x0, 8) | inferred |
| 52 | 0x37b7e0 | (unique, 0x10000580, 8) = (unique, 0x10000578, 8) + (const, 0x7, 8) | (unique, 0x10000580, 8) | (unique, 0x10000578, 8), (const, 0x7, 8) | exact |
| 53 | 0x37b7e0 | (unique, 0x10000578, 8) = cast((unique, 0x10000144, 8)) | (unique, 0x10000578, 8) | (unique, 0x10000144, 8) | inferred |
| 54 | 0x37b7e0 | (unique, 0x23700, 8) = cast((unique, 0x10000580, 8)) | (unique, 0x23700, 8) | (unique, 0x10000580, 8) | inferred |
| 55 | 0x37b7e4 | (unique, 0x10000588, 8) = int_and((unique, 0x23700, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x10000588, 8) | (unique, 0x23700, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 56 | 0x37b7e4 | (register, 0x4040, 8) = cast((unique, 0x10000588, 8)) | (register, 0x4040, 8) | (unique, 0x10000588, 8) | inferred |
| 57 | 0x37b7e8 | *((unique, 0xc000, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | exact |
| 58 | 0x37b7e8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x93, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x93, 4) | inferred |
| 59 | 0x37b7e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 60 | 0x37b7ec | *((unique, 0x1000015c, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x1000015c, 8), (register, 0x4040, 8) | exact |
| 61 | 0x37b7ec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x95, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x95, 4) | inferred |
| 62 | 0x37b7ec | (unique, 0x1000015c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x37b7f0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 64 | 0x37b7f0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x98, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x98, 4) | inferred |
| 65 | 0x37b7f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 66 | 0x37b7f4 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x37b7f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 68 | 0x37b7fc | (register, 0x4000, 8) = (ram, 0x37b670, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x37b670, 8), (register, 0x4000, 8) | inferred |
| 69 | 0x37b7fc | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x9d, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x9d, 4) | inferred |
| 70 | 0x37b7fc | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0x9d, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0x9d, 4) | inferred |
| 71 | 0x37b7fc | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x9d, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x9d, 4) | inferred |
| 72 | 0x37b7fc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x9d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x9d, 4) | inferred |
| 73 | 0x37b800 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x37b800 | if ((unique, 0x31600, 1)) goto (ram, 0x37b9b8, 1) |  | (ram, 0x37b9b8, 1), (unique, 0x31600, 1) | inferred |
| 75 | 0x37b804 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000174, 8) | exact |
| 76 | 0x37b804 | (unique, 0x10000174, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x37b808 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 78 | 0x37b808 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 79 | 0x37b808 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 80 | 0x37b808 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 81 | 0x37b808 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 82 | 0x37b808 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 83 | 0x37b808 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 84 | 0x37b808 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 85 | 0x37b808 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 86 | 0x37b808 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 87 | 0x37b80c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000047, 8) | exact |
| 88 | 0x37b80c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 89 | 0x37b80c | (unique, 0xc400, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 90 | 0x37b80c | (unique, 0x10000047, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x10000047, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 91 | 0x37b814 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 92 | 0x37b814 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb2, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb2, 4) | inferred |
| 93 | 0x37b814 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 94 | 0x37b818 | *((unique, 0x100005a0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100005a0, 8), (const, 0x0, 4) | exact |
| 95 | 0x37b818 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb5, 4) | inferred |
| 96 | 0x37b818 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 97 | 0x37b818 | (unique, 0x100005a0, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100005a0, 8) | (unique, 0xc000, 8) | inferred |
| 98 | 0x37b81c | *((register, 0x4040, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8) | exact |
| 99 | 0x37b81c | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 100 | 0x37b81c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xbb, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xbb, 4) | inferred |
| 101 | 0x37b81c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xbd, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xbd, 4) | inferred |
| 102 | 0x37b81c | (unique, 0x74100, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 103 | 0x37b820 | (unique, 0x100005b0, 8) = (unique, 0x100005a8, 8) + (unique, 0x10000194, 8) | (unique, 0x100005b0, 8) | (unique, 0x100005a8, 8), (unique, 0x10000194, 8) | exact |
| 104 | 0x37b820 | *((unique, 0x1000006f, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000006f, 8), (register, 0x5008, 8) | exact |
| 105 | 0x37b820 | *((unique, 0xcb00, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 8) | exact |
| 106 | 0x37b820 | (unique, 0x100005c0, 8) = (unique, 0x100005b8, 8) + (unique, 0x1000019c, 8) | (unique, 0x100005c0, 8) | (unique, 0x100005b8, 8), (unique, 0x1000019c, 8) | exact |
| 107 | 0x37b820 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2a9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2a9, 4) | inferred |
| 108 | 0x37b820 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2aa, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2aa, 4) | inferred |
| 109 | 0x37b820 | (unique, 0x10000194, 8) = (register, 0x4048, 8) - (const, 0x10, 8) | (unique, 0x10000194, 8) | (register, 0x4048, 8), (const, 0x10, 8) | exact |
| 110 | 0x37b820 | (unique, 0x1000019c, 8) = (register, 0x4048, 8) - (const, 0x8, 8) | (unique, 0x1000019c, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 111 | 0x37b820 | (unique, 0x100005a8, 8) = cast((register, 0x4040, 8)) | (unique, 0x100005a8, 8) | (register, 0x4040, 8) | inferred |
| 112 | 0x37b820 | (unique, 0xcb00, 8) = cast((unique, 0x100005b0, 8)) | (unique, 0xcb00, 8) | (unique, 0x100005b0, 8) | inferred |
| 113 | 0x37b820 | (unique, 0x100005b8, 8) = cast((register, 0x4040, 8)) | (unique, 0x100005b8, 8) | (register, 0x4040, 8) | inferred |
| 114 | 0x37b820 | (unique, 0x1000006f, 8) = cast((unique, 0x100005c0, 8)) | (unique, 0x1000006f, 8) | (unique, 0x100005c0, 8) | inferred |
| 115 | 0x37b824 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000004f, 8) | exact |
| 116 | 0x37b824 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 117 | 0x37b824 | (unique, 0xc400, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 118 | 0x37b824 | (unique, 0x1000004f, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x1000004f, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 119 | 0x37b828 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x60, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x60, 4) | exact |
| 120 | 0x37b828 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 121 | 0x37b82c | (register, 0x4058, 8) = (unique, 0x100005c8, 8) + (unique, 0x100001a4, 8) | (register, 0x4058, 8) | (unique, 0x100005c8, 8), (unique, 0x100001a4, 8) | exact |
| 122 | 0x37b82c | (unique, 0x100001a4, 8) = (register, 0x4048, 8) - (const, 0x30, 8) | (unique, 0x100001a4, 8) | (register, 0x4048, 8), (const, 0x30, 8) | exact |
| 123 | 0x37b82c | (unique, 0x100005c8, 8) = cast((register, 0x4040, 8)) | (unique, 0x100005c8, 8) | (register, 0x4040, 8) | inferred |
| 124 | 0x37b830 | (unique, 0x79a00, 4) = (register, 0x4058, 4) - (unique, 0x22f00, 4) | (unique, 0x79a00, 4) | (register, 0x4058, 4), (unique, 0x22f00, 4) | exact |
| 125 | 0x37b830 | (register, 0x4058, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 126 | 0x37b834 | (unique, 0x100005d8, 8) = (unique, 0x100005d0, 8) + (unique, 0x100001ac, 8) | (unique, 0x100005d8, 8) | (unique, 0x100005d0, 8), (unique, 0x100001ac, 8) | exact |
| 127 | 0x37b834 | *((unique, 0x10000077, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000077, 8), (register, 0x5008, 8) | exact |
| 128 | 0x37b834 | *((unique, 0xcb00, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 8) | exact |
| 129 | 0x37b834 | (unique, 0x100005e8, 8) = (unique, 0x100005e0, 8) + (unique, 0x100001b4, 8) | (unique, 0x100005e8, 8) | (unique, 0x100005e0, 8), (unique, 0x100001b4, 8) | exact |
| 130 | 0x37b834 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2ac, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2ac, 4) | inferred |
| 131 | 0x37b834 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2ad, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2ad, 4) | inferred |
| 132 | 0x37b834 | (unique, 0x100001ac, 8) = (register, 0x4048, 8) - (const, 0x20, 8) | (unique, 0x100001ac, 8) | (register, 0x4048, 8), (const, 0x20, 8) | exact |
| 133 | 0x37b834 | (unique, 0x100001b4, 8) = (register, 0x4048, 8) - (const, 0x18, 8) | (unique, 0x100001b4, 8) | (register, 0x4048, 8), (const, 0x18, 8) | exact |
| 134 | 0x37b834 | (unique, 0x100005d0, 8) = cast((register, 0x4040, 8)) | (unique, 0x100005d0, 8) | (register, 0x4040, 8) | inferred |
| 135 | 0x37b834 | (unique, 0xcb00, 8) = cast((unique, 0x100005d8, 8)) | (unique, 0xcb00, 8) | (unique, 0x100005d8, 8) | inferred |
| 136 | 0x37b834 | (unique, 0x100005e0, 8) = cast((register, 0x4040, 8)) | (unique, 0x100005e0, 8) | (register, 0x4040, 8) | inferred |
| 137 | 0x37b834 | (unique, 0x10000077, 8) = cast((unique, 0x100005e8, 8)) | (unique, 0x10000077, 8) | (unique, 0x100005e8, 8) | inferred |
| 138 | 0x37b838 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000057, 8) | exact |
| 139 | 0x37b838 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 140 | 0x37b838 | (unique, 0x10000057, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000057, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 141 | 0x37b83c | (unique, 0x100005f8, 8) = (unique, 0x100005f0, 8) + (unique, 0x100001bc, 8) | (unique, 0x100005f8, 8) | (unique, 0x100005f0, 8), (unique, 0x100001bc, 8) | exact |
| 142 | 0x37b83c | *((unique, 0x1000007f, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000007f, 8), (register, 0x5008, 8) | exact |
| 143 | 0x37b83c | *((unique, 0xcb00, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 8) | exact |
| 144 | 0x37b83c | (unique, 0x10000608, 8) = (unique, 0x10000600, 8) + (unique, 0x100001c4, 8) | (unique, 0x10000608, 8) | (unique, 0x10000600, 8), (unique, 0x100001c4, 8) | exact |
| 145 | 0x37b83c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2af, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2af, 4) | inferred |
| 146 | 0x37b83c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2b0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2b0, 4) | inferred |
| 147 | 0x37b83c | (unique, 0x100001bc, 8) = (register, 0x4048, 8) - (const, 0x30, 8) | (unique, 0x100001bc, 8) | (register, 0x4048, 8), (const, 0x30, 8) | exact |
| 148 | 0x37b83c | (unique, 0x100001c4, 8) = (register, 0x4048, 8) - (const, 0x28, 8) | (unique, 0x100001c4, 8) | (register, 0x4048, 8), (const, 0x28, 8) | exact |
| 149 | 0x37b83c | (unique, 0x100005f0, 8) = cast((register, 0x4040, 8)) | (unique, 0x100005f0, 8) | (register, 0x4040, 8) | inferred |
| 150 | 0x37b83c | (unique, 0xcb00, 8) = cast((unique, 0x100005f8, 8)) | (unique, 0xcb00, 8) | (unique, 0x100005f8, 8) | inferred |
| 151 | 0x37b83c | (unique, 0x10000600, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000600, 8) | (register, 0x4040, 8) | inferred |
| 152 | 0x37b83c | (unique, 0x1000007f, 8) = cast((unique, 0x10000608, 8)) | (unique, 0x1000007f, 8) | (unique, 0x10000608, 8) | inferred |
| 153 | 0x37b840 | *((unique, 0xef00, 8)) = (unique, 0x10000610, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000610, 8) | exact |
| 154 | 0x37b840 | *((unique, 0x74100, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4058, 8) | exact |
| 155 | 0x37b840 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd9, 4) | inferred |
| 156 | 0x37b840 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xdb, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xdb, 4) | inferred |
| 157 | 0x37b840 | (unique, 0xef00, 8) = ptradd((register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 158 | 0x37b840 | (unique, 0x74100, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 159 | 0x37b840 | (unique, 0x10000610, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000610, 8) | (register, 0x4040, 8) | inferred |
| 160 | 0x37b844 | (unique, 0x10000618, 8) = ptradd((register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0x10000618, 8) | (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 161 | 0x37b844 | (unique, 0x23700, 8) = cast((unique, 0x10000618, 8)) | (unique, 0x23700, 8) | (unique, 0x10000618, 8) | inferred |
| 162 | 0x37b848 | *((unique, 0xc200, 8)) = (unique, 0x10000620, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000620, 8) | exact |
| 163 | 0x37b848 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe4, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe4, 4) | inferred |
| 164 | 0x37b848 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 165 | 0x37b848 | (unique, 0x10000620, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000620, 8) | (unique, 0x23700, 8) | inferred |
| 166 | 0x37b84c | (unique, 0x10000630, 8) = (unique, 0x10000628, 8) + (unique, 0x100001cc, 8) | (unique, 0x10000630, 8) | (unique, 0x10000628, 8), (unique, 0x100001cc, 8) | exact |
| 167 | 0x37b84c | *((unique, 0xcb00, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x23700, 8) | exact |
| 168 | 0x37b84c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe7, 4) | inferred |
| 169 | 0x37b84c | (unique, 0x100001cc, 8) = (register, 0x4048, 8) - (const, 0x30, 8) | (unique, 0x100001cc, 8) | (register, 0x4048, 8), (const, 0x30, 8) | exact |
| 170 | 0x37b84c | (unique, 0x10000628, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000628, 8) | (register, 0x4040, 8) | inferred |
| 171 | 0x37b84c | (unique, 0xcb00, 8) = cast((unique, 0x10000630, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000630, 8) | inferred |
| 172 | 0x37b850 | *((unique, 0x10000638, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000638, 8), (unique, 0x79a00, 4) | exact |
| 173 | 0x37b850 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe9, 4) | inferred |
| 174 | 0x37b850 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 175 | 0x37b850 | (unique, 0x10000638, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000638, 8) | (unique, 0xc000, 8) | inferred |
| 176 | 0x37b854 | *((unique, 0xc200, 8)) = (unique, 0x10000640, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000640, 8) | exact |
| 177 | 0x37b854 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xeb, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xeb, 4) | inferred |
| 178 | 0x37b854 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 179 | 0x37b854 | (unique, 0x10000640, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000640, 8) | (register, 0x4000, 8) | inferred |
| 180 | 0x37b858 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 181 | 0x37b858 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xed, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xed, 4) | inferred |
| 182 | 0x37b858 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 183 | 0x37b85c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000648, 8) | exact |
| 184 | 0x37b85c | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 185 | 0x37b85c | (unique, 0x10000648, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000648, 8) | (unique, 0xc000, 8) | inferred |
| 186 | 0x37b860 | *((unique, 0x10000244, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000244, 8), (unique, 0x48f00, 4) | exact |
| 187 | 0x37b860 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf2, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf2, 4) | inferred |
| 188 | 0x37b860 | (unique, 0x10000244, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000244, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 189 | 0x37b864 | (unique, 0x31600, 1) = int_notequal((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 190 | 0x37b864 | if ((unique, 0x31600, 1)) goto (ram, 0x37b880, 1) |  | (ram, 0x37b880, 1), (unique, 0x31600, 1) | inferred |
| 191 | 0x37b868 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000024c, 8) | exact |
| 192 | 0x37b868 | (unique, 0x1000024c, 8) = ptrsub((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x1000024c, 8) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 193 | 0x37b86c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 194 | 0x37b86c | (unique, 0xc000, 8) = ptrsub((register, 0x40c8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40c8, 8), (const, 0x8, 8) | inferred |
| 195 | 0x37b86c | (register, 0x4050, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4050, 8) | (unique, 0x48f00, 4) | inferred |
| 196 | 0x37b86c | (register, 0x4050, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4050, 8) | (unique, 0x48f00, 4) | inferred |
| 197 | 0x37b874 | (register, 0x4050, 8) = (unique, 0x10000650, 8) + (unique, 0x10000434, 8) | (register, 0x4050, 8) | (unique, 0x10000650, 8), (unique, 0x10000434, 8) | exact |
| 198 | 0x37b874 | (unique, 0x10000434, 8) = (register, 0x4050, 8) - (const, 0x30, 8) | (unique, 0x10000434, 8) | (register, 0x4050, 8), (const, 0x30, 8) | exact |
| 199 | 0x37b874 | (unique, 0x10000650, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000650, 8) | (register, 0x4048, 8) | inferred |
| 200 | 0x37b878 | (unique, 0x10000660, 8) = (unique, 0x10000658, 8) + (unique, 0x1000043c, 8) | (unique, 0x10000660, 8) | (unique, 0x10000658, 8), (unique, 0x1000043c, 8) | exact |
| 201 | 0x37b878 | *((unique, 0xcb00, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8) | exact |
| 202 | 0x37b878 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x104, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x104, 4) | inferred |
| 203 | 0x37b878 | (unique, 0x1000043c, 8) = (register, 0x4050, 8) - (const, 0x28, 8) | (unique, 0x1000043c, 8) | (register, 0x4050, 8), (const, 0x28, 8) | exact |
| 204 | 0x37b878 | (unique, 0x10000658, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000658, 8) | (register, 0x4048, 8) | inferred |
| 205 | 0x37b878 | (unique, 0xcb00, 8) = cast((unique, 0x10000660, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000660, 8) | inferred |
| 206 | 0x37b87c | *((register, 0x4040, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4050, 8) | exact |
| 207 | 0x37b87c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x106, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x106, 4) | inferred |
| 208 | 0x37b880 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 209 | 0x37b880 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 210 | 0x37b880 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 211 | 0x37b884 | (register, 0x4018, 4) = copy((const, 0x0, 4)) | (register, 0x4018, 4) | (const, 0x0, 4) | inferred |
| 212 | 0x37b888 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 213 | 0x37b888 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x10c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x10c, 4) | inferred |
| 214 | 0x37b888 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 215 | 0x37b890 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 216 | 0x37b890 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x10f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x10f, 4) | inferred |
| 217 | 0x37b890 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 218 | 0x37b890 | (unique, 0x1000047c, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000047c, 8) | (register, 0x4000, 8) | inferred |
| 219 | 0x37b894 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 220 | 0x37b894 | (register, 0x4040, 8) = phi((unique, 0x1000047c, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x1000047c, 8), (register, 0x4040, 8) | inferred |
| 221 | 0x37b894 | (register, 0x4018, 4) = phi((register, 0x4018, 4), (unique, 0x23d00, 4)) | (register, 0x4018, 4) | (register, 0x4018, 4), (unique, 0x23d00, 4) | inferred |
| 222 | 0x37b894 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 223 | 0x37b898 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 224 | 0x37b898 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 225 | 0x37b89c | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4018, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4018, 4) | exact |
| 226 | 0x37b8a0 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 227 | 0x37b8a0 | if ((unique, 0x31400, 1)) goto (ram, 0x37b894, 1) |  | (ram, 0x37b894, 1), (unique, 0x31400, 1) | inferred |
| 228 | 0x37b8ac | (unique, 0x79a00, 4) = (unique, 0x23d00, 4) - (unique, 0x3b200, 4) | (unique, 0x79a00, 4) | (unique, 0x23d00, 4), (unique, 0x3b200, 4) | exact |
| 229 | 0x37b8b4 | (unique, 0x10000670, 8) = (unique, 0x10000668, 8) + (const, 0x1d0, 8) | (unique, 0x10000670, 8) | (unique, 0x10000668, 8), (const, 0x1d0, 8) | exact |
| 230 | 0x37b8b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 231 | 0x37b8b4 | (unique, 0x10000668, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000668, 8) | (ram, 0x99a358, 8) | inferred |
| 232 | 0x37b8b4 | (unique, 0xc200, 8) = cast((unique, 0x10000670, 8)) | (unique, 0xc200, 8) | (unique, 0x10000670, 8) | inferred |
| 233 | 0x37b8b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | inferred |
| 234 | 0x37b8bc | (register, 0x4040, 8)((unique, 0x23700, 8), (unique, 0x10000104, 8), (unique, 0x79a00, 4)) |  | (register, 0x4040, 8), (unique, 0x23700, 8), (unique, 0x10000104, 8... | inferred |
| 235 | 0x37b8bc | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x135, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x135, 4) | inferred |
| 236 | 0x37b8bc | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0x135, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0x135, 4) | inferred |
| 237 | 0x37b8bc | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x135, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x135, 4) | inferred |
| 238 | 0x37b8bc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x135, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x135, 4) | inferred |
| 239 | 0x37b8bc | (unique, 0x10000104, 8) = copy((const, 0x8135fc, 8)) | (unique, 0x10000104, 8) | (const, 0x8135fc, 8) | inferred |
| 240 | 0x37b8c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000028c, 8) | exact |
| 241 | 0x37b8c0 | (unique, 0x1000028c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000028c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 242 | 0x37b8c8 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 243 | 0x37b8c8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x13a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x13a, 4) | inferred |
| 244 | 0x37b8c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 245 | 0x37b8cc | (unique, 0x10000680, 8) = (unique, 0x10000678, 8) + (const, 0x48, 8) | (unique, 0x10000680, 8) | (unique, 0x10000678, 8), (const, 0x48, 8) | exact |
| 246 | 0x37b8cc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 247 | 0x37b8cc | (unique, 0x10000678, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000678, 8) | (register, 0x4040, 8) | inferred |
| 248 | 0x37b8cc | (unique, 0xc200, 8) = cast((unique, 0x10000680, 8)) | (unique, 0xc200, 8) | (unique, 0x10000680, 8) | inferred |
| 249 | 0x37b8d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000029c, 8) | exact |
| 250 | 0x37b8d0 | (unique, 0x1000029c, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000029c, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 251 | 0x37b8d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 252 | 0x37b8d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 253 | 0x37b8d8 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x24300, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x24300, 4) | exact |
| 254 | 0x37b8e0 | (unique, 0x1d00, 1) = int_less((unique, 0x79a00, 4), (const, 0x100, 4)) | (unique, 0x1d00, 1) | (unique, 0x79a00, 4), (const, 0x100, 4) | inferred |
| 255 | 0x37b8e0 | if ((unique, 0x1d00, 1)) goto (ram, 0x37b9f0, 1) |  | (ram, 0x37b9f0, 1), (unique, 0x1d00, 1) | inferred |
| 256 | 0x37b8e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 257 | 0x37b8e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 258 | 0x37b8e8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 259 | 0x37b8e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 260 | 0x37b8ec | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 261 | 0x37b8f0 | (unique, 0xab00, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0xab00, 8) | (unique, 0x78c00, 4) | inferred |
| 262 | 0x37b8f0 | (unique, 0x22800, 8) = ptradd((register, 0x4058, 8), (unique, 0xab00, 8), (const, 0x10, 8)) | (unique, 0x22800, 8) | (register, 0x4058, 8), (unique, 0xab00, 8), (const, 0x10, 8) | inferred |
| 263 | 0x37b8f4 | (register, 0x108, 1) = int_notequal((unique, 0x22800, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (unique, 0x22800, 8), (register, 0x4048, 8) | inferred |
| 264 | 0x37b8f8 | if ((register, 0x108, 1)) goto (ram, 0x37b910, 1) |  | (ram, 0x37b910, 1), (register, 0x108, 1) | inferred |
| 265 | 0x37b8fc | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000005f, 8) | exact |
| 266 | 0x37b8fc | (unique, 0x1000005f, 8) = ptrsub((unique, 0x22800, 8), (const, 0x8, 8)) | (unique, 0x1000005f, 8) | (unique, 0x22800, 8), (const, 0x8, 8) | inferred |
| 267 | 0x37b8fc | (unique, 0x10000444, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x10000444, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 268 | 0x37b8fc | (unique, 0x1000044c, 8) = ptrsub((unique, 0x22800, 8), (const, 0x4, 8)) | (unique, 0x1000044c, 8) | (unique, 0x22800, 8), (const, 0x4, 8) | inferred |
| 269 | 0x37b8fc | (unique, 0x10000454, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000454, 4) | (const, 0x1b1, 4), (unique, 0x10000444, 8) | exact |
| 270 | 0x37b8fc | (unique, 0x10000458, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000458, 4) | (const, 0x1b1, 4), (unique, 0x10000698, 8) | exact |
| 271 | 0x37b8fc | (unique, 0x10000698, 8) = cast((unique, 0x1000044c, 8)) | (unique, 0x10000698, 8) | (unique, 0x1000044c, 8) | inferred |
| 272 | 0x37b900 | *((unique, 0x10000087, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000087, 8), (register, 0x5008, 8) | exact |
| 273 | 0x37b900 | *((unique, 0x1000045c, 8)) = (unique, 0x10000454, 4) |  | (const, 0x1b1, 4), (unique, 0x1000045c, 8), (unique, 0x10000454, 4) | exact |
| 274 | 0x37b900 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2b2, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2b2, 4) | inferred |
| 275 | 0x37b900 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2b3, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2b3, 4) | inferred |
| 276 | 0x37b900 | (unique, 0x10000087, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x10000087, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 277 | 0x37b900 | (unique, 0x1000045c, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000045c, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 278 | 0x37b900 | (unique, 0x10000464, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x10000464, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 279 | 0x37b900 | *((unique, 0x100006a0, 8)) = (unique, 0x10000458, 4) |  | (const, 0x1b1, 4), (unique, 0x100006a0, 8), (unique, 0x10000458, 4) | exact |
| 280 | 0x37b900 | (unique, 0x100006a0, 8) = cast((unique, 0x10000464, 8)) | (unique, 0x100006a0, 8) | (unique, 0x10000464, 8) | inferred |
| 281 | 0x37b904 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 282 | 0x37b904 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 283 | 0x37b908 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 284 | 0x37b908 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x175, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x175, 4) | inferred |
| 285 | 0x37b908 | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x18, 8) | inferred |
| 286 | 0x37b90c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 287 | 0x37b90c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 288 | 0x37b910 | (unique, 0x78c00, 4) = (register, 0x4050, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 289 | 0x37b910 | (register, 0x4050, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4050, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 290 | 0x37b910 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 291 | 0x37b914 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 292 | 0x37b914 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x17c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x17c, 4) | inferred |
| 293 | 0x37b914 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 294 | 0x37b918 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 295 | 0x37b918 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x17f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x17f, 4) | inferred |
| 296 | 0x37b918 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 297 | 0x37b91c | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x30, 8) | inferred |
| 298 | 0x37b920 | branch((ram, 0x37ba2c, 1)) |  | (ram, 0x37ba2c, 1) | inferred |
| 299 | 0x37b928 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 300 | 0x37b928 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x214, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x214, 4) | inferred |
| 301 | 0x37b928 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 302 | 0x37b92c | (unique, 0x1000030c, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x1000030c, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 303 | 0x37b92c | (unique, 0x100004a8, 8) = (unique, 0x100004a0, 8) + (register, 0x4040, 8) | (unique, 0x100004a8, 8) | (unique, 0x100004a0, 8), (register, 0x4040, 8) | exact |
| 304 | 0x37b92c | (unique, 0x100004a0, 8) = cast((unique, 0x1000030c, 8)) | (unique, 0x100004a0, 8) | (unique, 0x1000030c, 8) | inferred |
| 305 | 0x37b92c | (unique, 0x24100, 8) = cast((unique, 0x100004a8, 8)) | (unique, 0x24100, 8) | (unique, 0x100004a8, 8) | inferred |
| 306 | 0x37b930 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 307 | 0x37b934 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100004b0, 8) | exact |
| 308 | 0x37b934 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 309 | 0x37b934 | (unique, 0x100004b0, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100004b0, 8) | (unique, 0xc200, 8) | inferred |
| 310 | 0x37b938 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x24300, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x24300, 4) | exact |
| 311 | 0x37b940 | (unique, 0x1d00, 1) = int_less((unique, 0x79a00, 4), (const, 0x100, 4)) | (unique, 0x1d00, 1) | (unique, 0x79a00, 4), (const, 0x100, 4) | inferred |
| 312 | 0x37b940 | if ((unique, 0x1d00, 1)) goto (ram, 0x37b970, 1) |  | (ram, 0x37b970, 1), (unique, 0x1d00, 1) | inferred |
| 313 | 0x37b944 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 314 | 0x37b944 | if ((unique, 0x31600, 1)) goto (ram, 0x37b95c, 1) |  | (ram, 0x37b95c, 1), (unique, 0x31600, 1) | inferred |
| 315 | 0x37b948 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000067, 8) | exact |
| 316 | 0x37b948 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10000528, 8) | exact |
| 317 | 0x37b948 | (unique, 0x10000067, 8) = ptrsub((unique, 0x22800, 8), (const, 0x8, 8)) | (unique, 0x10000067, 8) | (unique, 0x22800, 8), (const, 0x8, 8) | inferred |
| 318 | 0x37b948 | (unique, 0x10000528, 8) = cast((unique, 0x22800, 8)) | (unique, 0x10000528, 8) | (unique, 0x22800, 8) | inferred |
| 319 | 0x37b94c | *((unique, 0x1000008f, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000008f, 8), (register, 0x5008, 8) | exact |
| 320 | 0x37b94c | *((unique, 0x285300, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x285300, 8), (register, 0x5000, 8) | exact |
| 321 | 0x37b94c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2b5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2b5, 4) | inferred |
| 322 | 0x37b94c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2b6, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2b6, 4) | inferred |
| 323 | 0x37b94c | (unique, 0x1000032c, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x1000032c, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 324 | 0x37b94c | (unique, 0x10000538, 8) = (unique, 0x10000530, 8) + (register, 0x4040, 8) | (unique, 0x10000538, 8) | (unique, 0x10000530, 8), (register, 0x4040, 8) | exact |
| 325 | 0x37b94c | (unique, 0x1000008f, 8) = ptradd((unique, 0x285300, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1000008f, 8) | (unique, 0x285300, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 326 | 0x37b94c | (unique, 0x10000530, 8) = cast((unique, 0x1000032c, 8)) | (unique, 0x10000530, 8) | (unique, 0x1000032c, 8) | inferred |
| 327 | 0x37b94c | (unique, 0x285300, 8) = cast((unique, 0x10000538, 8)) | (unique, 0x285300, 8) | (unique, 0x10000538, 8) | inferred |
| 328 | 0x37b950 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000540, 8) | exact |
| 329 | 0x37b950 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 330 | 0x37b950 | (unique, 0x10000540, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000540, 8) | (unique, 0xc200, 8) | inferred |
| 331 | 0x37b954 | (unique, 0x10000548, 8) = (register, 0x4040, 8) + (const, 0x18, 8) | (unique, 0x10000548, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 332 | 0x37b954 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 333 | 0x37b954 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x23c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x23c, 4) | inferred |
| 334 | 0x37b954 | (unique, 0xc200, 8) = cast((unique, 0x10000548, 8)) | (unique, 0xc200, 8) | (unique, 0x10000548, 8) | inferred |
| 335 | 0x37b958 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 336 | 0x37b958 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 337 | 0x37b95c | (unique, 0x78c00, 4) = (register, 0x4058, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 338 | 0x37b95c | (register, 0x4058, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4058, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 339 | 0x37b95c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 340 | 0x37b960 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 341 | 0x37b960 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x243, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x243, 4) | inferred |
| 342 | 0x37b960 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 343 | 0x37b964 | (unique, 0x10000550, 8) = (register, 0x4050, 8) + (const, 0x18, 8) | (unique, 0x10000550, 8) | (register, 0x4050, 8), (const, 0x18, 8) | exact |
| 344 | 0x37b964 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 345 | 0x37b964 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x246, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x246, 4) | inferred |
| 346 | 0x37b964 | (unique, 0xc200, 8) = cast((unique, 0x10000550, 8)) | (unique, 0xc200, 8) | (unique, 0x10000550, 8) | inferred |
| 347 | 0x37b968 | (unique, 0x10000558, 8) = (register, 0x4050, 8) + (const, 0x30, 8) | (unique, 0x10000558, 8) | (register, 0x4050, 8), (const, 0x30, 8) | exact |
| 348 | 0x37b968 | (unique, 0x23700, 8) = cast((unique, 0x10000558, 8)) | (unique, 0x23700, 8) | (unique, 0x10000558, 8) | inferred |
| 349 | 0x37b96c | branch((ram, 0x37ba2c, 1)) |  | (ram, 0x37ba2c, 1) | inferred |
| 350 | 0x37b970 | (unique, 0x100004b8, 8) = (register, 0x4050, 8) + (const, 0x30, 8) | (unique, 0x100004b8, 8) | (register, 0x4050, 8), (const, 0x30, 8) | exact |
| 351 | 0x37b970 | (unique, 0x23700, 8) = cast((unique, 0x100004b8, 8)) | (unique, 0x23700, 8) | (unique, 0x100004b8, 8) | inferred |
| 352 | 0x37b974 | (unique, 0x78c00, 4) = (unique, 0x79a00, 4) - (const, 0x30, 4) | (unique, 0x78c00, 4) | (unique, 0x79a00, 4), (const, 0x30, 4) | exact |
| 353 | 0x37b978 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 354 | 0x37b978 | (unique, 0x1000035c, 8) = (unique, 0xab00, 8) - (const, 0x20, 8) | (unique, 0x1000035c, 8) | (unique, 0xab00, 8), (const, 0x20, 8) | exact |
| 355 | 0x37b978 | (unique, 0x10000364, 8) = ptrsub((unique, 0x23700, 8), (const, 0x20, 8)) | (unique, 0x10000364, 8) | (unique, 0x23700, 8), (const, 0x20, 8) | inferred |
| 356 | 0x37b978 | (unique, 0x100004c8, 8) = (unique, 0x100004c0, 8) + (unique, 0x1000035c, 8) | (unique, 0x100004c8, 8) | (unique, 0x100004c0, 8), (unique, 0x1000035c, 8) | exact |
| 357 | 0x37b978 | (unique, 0x100004c0, 8) = cast((unique, 0x10000364, 8)) | (unique, 0x100004c0, 8) | (unique, 0x10000364, 8) | inferred |
| 358 | 0x37b978 | (unique, 0x22800, 8) = cast((unique, 0x100004c8, 8)) | (unique, 0x22800, 8) | (unique, 0x100004c8, 8) | inferred |
| 359 | 0x37b97c | *((unique, 0x100004d0, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0x100004d0, 8), (unique, 0x78c00, 4) | exact |
| 360 | 0x37b97c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x263, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x263, 4) | inferred |
| 361 | 0x37b97c | (unique, 0xc000, 8) = ptradd((unique, 0x22800, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 362 | 0x37b97c | (unique, 0x100004d0, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100004d0, 8) | (unique, 0xc000, 8) | inferred |
| 363 | 0x37b980 | (unique, 0x100004d8, 8) = (register, 0x4050, 8) + (const, 0x8, 8) | (unique, 0x100004d8, 8) | (register, 0x4050, 8), (const, 0x8, 8) | exact |
| 364 | 0x37b980 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 365 | 0x37b980 | (unique, 0xc200, 8) = cast((unique, 0x100004d8, 8)) | (unique, 0xc200, 8) | (unique, 0x100004d8, 8) | inferred |
| 366 | 0x37b984 | *((unique, 0xc200, 8)) = (unique, 0x100004e0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100004e0, 8) | exact |
| 367 | 0x37b984 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x267, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x267, 4) | inferred |
| 368 | 0x37b984 | (unique, 0xc200, 8) = ptradd((unique, 0x22800, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x22800, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 369 | 0x37b984 | (unique, 0x100004e0, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100004e0, 8) | (unique, 0x24100, 8) | inferred |
| 370 | 0x37b98c | *((unique, 0x22800, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x4050, 8) | exact |
| 371 | 0x37b98c | *((unique, 0x74100, 8)) = (unique, 0x100004e8, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100004e8, 8) | exact |
| 372 | 0x37b98c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x26c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x26c, 4) | inferred |
| 373 | 0x37b98c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x26e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x26e, 4) | inferred |
| 374 | 0x37b98c | (unique, 0x74100, 8) = ptradd((unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 375 | 0x37b98c | (unique, 0x100004e8, 8) = cast((register, 0x4068, 8)) | (unique, 0x100004e8, 8) | (register, 0x4068, 8) | inferred |
| 376 | 0x37b990 | (unique, 0x100004f0, 8) = (register, 0x4050, 8) + (const, 0x10, 8) | (unique, 0x100004f0, 8) | (register, 0x4050, 8), (const, 0x10, 8) | exact |
| 377 | 0x37b990 | *((unique, 0xc000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | exact |
| 378 | 0x37b990 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x270, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x270, 4) | inferred |
| 379 | 0x37b990 | (unique, 0xc000, 8) = cast((unique, 0x100004f0, 8)) | (unique, 0xc000, 8) | (unique, 0x100004f0, 8) | inferred |
| 380 | 0x37b994 | (unique, 0x100004f8, 8) = (register, 0x4050, 8) + (const, 0x8, 8) | (unique, 0x100004f8, 8) | (register, 0x4050, 8), (const, 0x8, 8) | exact |
| 381 | 0x37b994 | *((unique, 0xc200, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x22800, 8) | exact |
| 382 | 0x37b994 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x272, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x272, 4) | inferred |
| 383 | 0x37b994 | (unique, 0xc200, 8) = cast((unique, 0x100004f8, 8)) | (unique, 0xc200, 8) | (unique, 0x100004f8, 8) | inferred |
| 384 | 0x37b998 | (unique, 0x31600, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 385 | 0x37b998 | if ((unique, 0x31600, 1)) goto (ram, 0x37b9a0, 1) |  | (ram, 0x37b9a0, 1), (unique, 0x31600, 1) | inferred |
| 386 | 0x37b99c | *((register, 0x4068, 8)) = (unique, 0x10000500, 8) |  | (const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x10000500, 8) | exact |
| 387 | 0x37b99c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x276, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x276, 4) | inferred |
| 388 | 0x37b99c | (unique, 0x10000500, 8) = cast((unique, 0x22800, 8)) | (unique, 0x10000500, 8) | (unique, 0x22800, 8) | inferred |
| 389 | 0x37b9a0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 390 | 0x37b9a0 | (unique, 0x1000038c, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x1000038c, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 391 | 0x37b9a0 | (unique, 0x10000510, 8) = (unique, 0x10000508, 8) + (register, 0x4040, 8) | (unique, 0x10000510, 8) | (unique, 0x10000508, 8), (register, 0x4040, 8) | exact |
| 392 | 0x37b9a0 | (unique, 0x10000508, 8) = cast((unique, 0x1000038c, 8)) | (unique, 0x10000508, 8) | (unique, 0x1000038c, 8) | inferred |
| 393 | 0x37b9a0 | (unique, 0x24100, 8) = cast((unique, 0x10000510, 8)) | (unique, 0x24100, 8) | (unique, 0x10000510, 8) | inferred |
| 394 | 0x37b9a4 | *((unique, 0x10000518, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0x10000518, 8), (unique, 0x22800, 8) | exact |
| 395 | 0x37b9a4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x27f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x27f, 4) | inferred |
| 396 | 0x37b9a4 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 397 | 0x37b9a4 | (unique, 0x10000518, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000518, 8) | (unique, 0xc200, 8) | inferred |
| 398 | 0x37b9a8 | (unique, 0x1000046c, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000046c, 8) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 399 | 0x37b9a8 | (unique, 0xc000, 8) = ptradd((unique, 0x22800, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 400 | 0x37b9a8 | (unique, 0x48f00, 4) = subpiece((unique, 0x1000046c, 8), (const, 0x0, 4)) | (unique, 0x48f00, 4) | (unique, 0x1000046c, 8), (const, 0x0, 4) | inferred |
| 401 | 0x37b9ac | *((unique, 0x24100, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x48f00, 4) | exact |
| 402 | 0x37b9ac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x284, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x284, 4) | inferred |
| 403 | 0x37b9b0 | (unique, 0x10000520, 8) = (register, 0x4050, 8) + (const, 0x18, 8) | (unique, 0x10000520, 8) | (register, 0x4050, 8), (const, 0x18, 8) | exact |
| 404 | 0x37b9b0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 405 | 0x37b9b0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x287, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x287, 4) | inferred |
| 406 | 0x37b9b0 | (unique, 0xc200, 8) = cast((unique, 0x10000520, 8)) | (unique, 0xc200, 8) | (unique, 0x10000520, 8) | inferred |
| 407 | 0x37b9b4 | branch((ram, 0x37ba2c, 1)) |  | (ram, 0x37ba2c, 1) | inferred |
| 408 | 0x37b9c0 | (unique, 0x10000598, 8) = (unique, 0x10000590, 8) + (const, 0x250, 8) | (unique, 0x10000598, 8) | (unique, 0x10000590, 8), (const, 0x250, 8) | exact |
| 409 | 0x37b9c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 410 | 0x37b9c0 | (unique, 0x10000590, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000590, 8) | (ram, 0x99a358, 8) | inferred |
| 411 | 0x37b9c0 | (unique, 0xc200, 8) = cast((unique, 0x10000598, 8)) | (unique, 0xc200, 8) | (unique, 0x10000598, 8) | inferred |
| 412 | 0x37b9c4 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 413 | 0x37b9c4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1fa, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1fa, 4) | inferred |
| 414 | 0x37b9c4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1fa, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1fa, 4) | inferred |
| 415 | 0x37b9c8 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 416 | 0x37b9c8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 417 | 0x37b9d0 | (register, 0x4008, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4008, 8) | (unique, 0x24300, 4) | inferred |
| 418 | 0x37b9d4 | (stack, 0xfffffffffffffea8, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffea8, 4) | (const, 0x0, 4) | inferred |
| 419 | 0x37b9d8 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000013, 4), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x4008, 8) | inferred |
| 420 | 0x37b9d8 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x204, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x204, 4) | inferred |
| 421 | 0x37b9d8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x204, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x204, 4) | inferred |
| 422 | 0x37b9d8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x204, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x204, 4) | inferred |
| 423 | 0x37b9e0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | inferred |
| 424 | 0x37b9e4 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 425 | 0x37b9e4 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x20f, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x20f, 4) | inferred |
| 426 | 0x37b9e4 | (stack, 0xfffffffffffffeac, 4) = indirect((register, 0x4000, 4), (const, 0x20f, 4)) | (stack, 0xfffffffffffffeac, 4) | (register, 0x4000, 4), (const, 0x20f, 4) | inferred |
| 427 | 0x37b9e4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x20f, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x20f, 4) | inferred |
| 428 | 0x37b9e4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x20f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x20f, 4) | inferred |
| 429 | 0x37b9e8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 430 | 0x37b9ec | branch((ram, 0x37ba2c, 1)) |  | (ram, 0x37ba2c, 1) | inferred |
| 431 | 0x37b9f0 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x30, 8) | inferred |
| 432 | 0x37b9f4 | (unique, 0x78c00, 4) = (unique, 0x79a00, 4) - (const, 0x30, 4) | (unique, 0x78c00, 4) | (unique, 0x79a00, 4), (const, 0x30, 4) | exact |
| 433 | 0x37b9f8 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 434 | 0x37b9f8 | (unique, 0x100003bc, 8) = (unique, 0xab00, 8) - (const, 0x20, 8) | (unique, 0x100003bc, 8) | (unique, 0xab00, 8), (const, 0x20, 8) | exact |
| 435 | 0x37b9f8 | (unique, 0x100003c4, 8) = ptrsub((unique, 0x23700, 8), (const, 0x20, 8)) | (unique, 0x100003c4, 8) | (unique, 0x23700, 8), (const, 0x20, 8) | inferred |
| 436 | 0x37b9f8 | (unique, 0x10000690, 8) = (unique, 0x10000688, 8) + (unique, 0x100003bc, 8) | (unique, 0x10000690, 8) | (unique, 0x10000688, 8), (unique, 0x100003bc, 8) | exact |
| 437 | 0x37b9f8 | (unique, 0x10000688, 8) = cast((unique, 0x100003c4, 8)) | (unique, 0x10000688, 8) | (unique, 0x100003c4, 8) | inferred |
| 438 | 0x37b9f8 | (unique, 0x22800, 8) = cast((unique, 0x10000690, 8)) | (unique, 0x22800, 8) | (unique, 0x10000690, 8) | inferred |
| 439 | 0x37b9fc | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 440 | 0x37b9fc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1d6, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1d6, 4) | inferred |
| 441 | 0x37b9fc | (unique, 0xc000, 8) = ptrsub((unique, 0x22800, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x22800, 8), (const, 0x10, 8) | inferred |
| 442 | 0x37ba00 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 443 | 0x37ba00 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 444 | 0x37ba04 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 445 | 0x37ba04 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1da, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1da, 4) | inferred |
| 446 | 0x37ba04 | (unique, 0xc200, 8) = ptrsub((unique, 0x22800, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x22800, 8), (const, 0x18, 8) | inferred |
| 447 | 0x37ba08 | *((unique, 0x100003ec, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x100003ec, 8), (register, 0x4040, 8) | exact |
| 448 | 0x37ba08 | *((unique, 0x74100, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4058, 8) | exact |
| 449 | 0x37ba08 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1de, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1de, 4) | inferred |
| 450 | 0x37ba08 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1e0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1e0, 4) | inferred |
| 451 | 0x37ba08 | (unique, 0x100003ec, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x100003ec, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 452 | 0x37ba08 | (unique, 0x74100, 8) = ptrsub((unique, 0x22800, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x22800, 8), (const, 0x8, 8) | inferred |
| 453 | 0x37ba0c | *((unique, 0xc000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | exact |
| 454 | 0x37ba0c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1e2, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1e2, 4) | inferred |
| 455 | 0x37ba0c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 456 | 0x37ba10 | *((unique, 0xc200, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x22800, 8) | exact |
| 457 | 0x37ba10 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1e4, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1e4, 4) | inferred |
| 458 | 0x37ba10 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 459 | 0x37ba14 | (unique, 0x31600, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 460 | 0x37ba14 | if ((unique, 0x31600, 1)) goto (ram, 0x37ba1c, 1) |  | (ram, 0x37ba1c, 1), (unique, 0x31600, 1) | inferred |
| 461 | 0x37ba18 | *((unique, 0x1000040c, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0x1000040c, 8), (unique, 0x22800, 8) | exact |
| 462 | 0x37ba18 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1e8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1e8, 4) | inferred |
| 463 | 0x37ba18 | (unique, 0x1000040c, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x1000040c, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 464 | 0x37ba1c | *((unique, 0xc200, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x22800, 8) | exact |
| 465 | 0x37ba1c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1ea, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1ea, 4) | inferred |
| 466 | 0x37ba1c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 467 | 0x37ba1c | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 468 | 0x37ba20 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 469 | 0x37ba20 | (unique, 0xc000, 8) = ptrsub((unique, 0x22800, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x22800, 8), (const, 0x10, 8) | inferred |
| 470 | 0x37ba24 | *((unique, 0x10000424, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000424, 8), (unique, 0x48f00, 4) | exact |
| 471 | 0x37ba24 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1ef, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1ef, 4) | inferred |
| 472 | 0x37ba24 | (unique, 0x10000424, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000424, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 473 | 0x37ba28 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 474 | 0x37ba28 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1f2, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1f2, 4) | inferred |
| 475 | 0x37ba28 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 476 | 0x37ba2c | (unique, 0x100006a8, 8) = (unique, 0x1000003f, 8) + (const, 0x28, 8) | (unique, 0x100006a8, 8) | (unique, 0x1000003f, 8), (const, 0x28, 8) | exact |
| 477 | 0x37ba2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 478 | 0x37ba2c | (register, 0x4000, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4000, 8), ... | inferred |
| 479 | 0x37ba2c | (stack, 0xfffffffffffffea8, 4) = phi((stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (st... | inferred |
| 480 | 0x37ba2c | (stack, 0xfffffffffffffeac, 4) = phi((stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (st... | inferred |
| 481 | 0x37ba2c | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 482 | 0x37ba2c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 483 | 0x37ba2c | (unique, 0xc200, 8) = cast((unique, 0x100006a8, 8)) | (unique, 0xc200, 8) | (unique, 0x100006a8, 8) | inferred |
| 484 | 0x37ba34 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 485 | 0x37ba38 | if ((register, 0x108, 1)) goto (ram, 0x37ba58, 1) |  | (ram, 0x37ba58, 1), (register, 0x108, 1) | inferred |
| 486 | 0x37ba54 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 487 | 0x37ba54 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 488 | 0x37ba58 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 489 | 0x37ba58 | return  |  | (const, 0x1, 4) | inferred |
| 490 | 0x37ba58 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x1bf, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x1bf, 4) | inferred |
| 491 | 0x37ba58 | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0x1bf, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0x1bf, 4) | inferred |
| 492 | 0x37ba58 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1bf, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1bf, 4) | inferred |
| 493 | 0x37ba58 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1bf, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1bf, 4) | inferred |
| 494 | 0x37ba58 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -344 | local_158 | undefined4 | local | 0 | 0 | 0 |
| -340 | local_154 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x37b74c\n0x37b794"]
    BB1["Block 1\n0x37b798\n0x37b7a0"]
    BB2["Block 2\n0x37b924\n0x37b940"]
    BB3["Block 3\n0x37b970\n0x37b998"]
    BB4["Block 4\n0x37b99c\n0x37b99c"]
    BB5["Block 5\n0x37b9a0\n0x37b9b4"]
    BB6["Block 6\n0x37b944\n0x37b944"]
    BB7["Block 7\n0x37b948\n0x37b958"]
    BB8["Block 8\n0x37b95c\n0x37b96c"]
    BB9["Block 9\n0x37b7a4\n0x37b7ac"]
    BB10["Block 10\n0x37b7b0\n0x37b7c8"]
    BB11["Block 11\n0x37b7c8\n0x37b7c8"]
    BB12["Block 12\n0x37b7c8\n0x37b7dc"]
    BB13["Block 13\n0x37b7e0\n0x37b800"]
    BB14["Block 14\n0x37b9b8\n0x37b9c4"]
    BB15["Block 15\n0x37b9c8\n0x37b9ec"]
    BB16["Block 16\n0x37b804\n0x37b864"]
    BB17["Block 17\n0x37b868\n0x37b87c"]
    BB18["Block 18\n0x37b880\n0x37b890"]
    BB19["Block 19\n0x37b894\n0x37b8a0"]
    BB20["Block 20\n0x37b8a4\n0x37b8e0"]
    BB21["Block 21\n0x37b9f0\n0x37ba14"]
    BB22["Block 22\n0x37ba18\n0x37ba18"]
    BB23["Block 23\n0x37ba1c\n0x37ba28"]
    BB24["Block 24\n0x37b8e4\n0x37b8f8"]
    BB25["Block 25\n0x37b8fc\n0x37b90c"]
    BB26["Block 26\n0x37b910\n0x37b920"]
    BB27["Block 27\n0x37ba2c\n0x37ba38"]
    BB28["Block 28\n0x37ba58\n0x37ba58"]
    BB29["Block 29\n0x37ba3c\n0x37ba54"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB27
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB27
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB1
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB27
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB19
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB24
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB27
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37b74c | 0x37b794 | 0 | 1 |
| 1 | 0x37b798 | 0x37b7a0 | 2 | 2 |
| 2 | 0x37b924 | 0x37b940 | 1 | 2 |
| 3 | 0x37b970 | 0x37b998 | 1 | 2 |
| 4 | 0x37b99c | 0x37b99c | 1 | 1 |
| 5 | 0x37b9a0 | 0x37b9b4 | 2 | 1 |
| 6 | 0x37b944 | 0x37b944 | 1 | 2 |
| 7 | 0x37b948 | 0x37b958 | 1 | 1 |
| 8 | 0x37b95c | 0x37b96c | 2 | 1 |
| 9 | 0x37b7a4 | 0x37b7ac | 1 | 2 |
| 10 | 0x37b7b0 | 0x37b7c8 | 1 | 2 |
| 11 | 0x37b7c8 | 0x37b7c8 | 1 | 1 |
| 12 | 0x37b7c8 | 0x37b7dc | 2 | 2 |
| 13 | 0x37b7e0 | 0x37b800 | 1 | 2 |
| 14 | 0x37b9b8 | 0x37b9c4 | 1 | 1 |
| 15 | 0x37b9c8 | 0x37b9ec | 2 | 1 |
| 16 | 0x37b804 | 0x37b864 | 1 | 2 |
| 17 | 0x37b868 | 0x37b87c | 1 | 1 |
| 18 | 0x37b880 | 0x37b890 | 2 | 1 |
| 19 | 0x37b894 | 0x37b8a0 | 2 | 2 |
| 20 | 0x37b8a4 | 0x37b8e0 | 1 | 2 |
| 21 | 0x37b9f0 | 0x37ba14 | 1 | 2 |
| 22 | 0x37ba18 | 0x37ba18 | 1 | 1 |
| 23 | 0x37ba1c | 0x37ba28 | 2 | 1 |
| 24 | 0x37b8e4 | 0x37b8f8 | 1 | 2 |
| 25 | 0x37b8fc | 0x37b90c | 1 | 1 |
| 26 | 0x37b910 | 0x37b920 | 2 | 1 |
| 27 | 0x37ba2c | 0x37ba38 | 5 | 2 |
| 28 | 0x37ba58 | 0x37ba58 | 1 | 0 |
| 29 | 0x37ba3c | 0x37ba54 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 28 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x37b74c\n0x37b797"]
    BB1["Block 1\n0x37b798\n0x37b7a3"]
    BB2["Block 2\n0x37b7a4\n0x37b7af"]
    BB3["Block 3\n0x37b7b0\n0x37b7df"]
    BB4["Block 4\n0x37b7e0\n0x37b803"]
    BB5["Block 5\n0x37b804\n0x37b867"]
    BB6["Block 6\n0x37b868\n0x37b87f"]
    BB7["Block 7\n0x37b880\n0x37b893"]
    BB8["Block 8\n0x37b894\n0x37b8a3"]
    BB9["Block 9\n0x37b8a4\n0x37b8e3"]
    BB10["Block 10\n0x37b8e4\n0x37b8fb"]
    BB11["Block 11\n0x37b8fc\n0x37b90f"]
    BB12["Block 12\n0x37b910\n0x37b923"]
    BB13["Block 13\n0x37b924\n0x37b943"]
    BB14["Block 14\n0x37b944\n0x37b947"]
    BB15["Block 15\n0x37b948\n0x37b95b"]
    BB16["Block 16\n0x37b95c\n0x37b96f"]
    BB17["Block 17\n0x37b970\n0x37b99b"]
    BB18["Block 18\n0x37b99c\n0x37b99f"]
    BB19["Block 19\n0x37b9a0\n0x37b9b7"]
    BB20["Block 20\n0x37b9b8\n0x37b9c7"]
    BB21["Block 21\n0x37b9c8\n0x37b9ef"]
    BB22["Block 22\n0x37b9f0\n0x37ba17"]
    BB23["Block 23\n0x37ba18\n0x37ba1b"]
    BB24["Block 24\n0x37ba1c\n0x37ba2b"]
    BB25["Block 25\n0x37ba2c\n0x37ba3b"]
    BB26["Block 26\n0x37ba3c\n0x37ba57"]
    BB27["Block 27\n0x37ba58\n0x37ba5b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB13
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB21
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB20
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB22
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB25
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB25
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB25
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB25
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37b74c | 0x37b797 | 19 |
| 1 | 0x37b798 | 0x37b7a3 | 3 |
| 2 | 0x37b7a4 | 0x37b7af | 3 |
| 3 | 0x37b7b0 | 0x37b7df | 12 |
| 4 | 0x37b7e0 | 0x37b803 | 9 |
| 5 | 0x37b804 | 0x37b867 | 25 |
| 6 | 0x37b868 | 0x37b87f | 6 |
| 7 | 0x37b880 | 0x37b893 | 5 |
| 8 | 0x37b894 | 0x37b8a3 | 4 |
| 9 | 0x37b8a4 | 0x37b8e3 | 16 |
| 10 | 0x37b8e4 | 0x37b8fb | 6 |
| 11 | 0x37b8fc | 0x37b90f | 5 |
| 12 | 0x37b910 | 0x37b923 | 5 |
| 13 | 0x37b924 | 0x37b943 | 8 |
| 14 | 0x37b944 | 0x37b947 | 1 |
| 15 | 0x37b948 | 0x37b95b | 5 |
| 16 | 0x37b95c | 0x37b96f | 5 |
| 17 | 0x37b970 | 0x37b99b | 11 |
| 18 | 0x37b99c | 0x37b99f | 1 |
| 19 | 0x37b9a0 | 0x37b9b7 | 6 |
| 20 | 0x37b9b8 | 0x37b9c7 | 4 |
| 21 | 0x37b9c8 | 0x37b9ef | 10 |
| 22 | 0x37b9f0 | 0x37ba17 | 10 |
| 23 | 0x37ba18 | 0x37ba1b | 1 |
| 24 | 0x37ba1c | 0x37ba2b | 4 |
| 25 | 0x37ba2c | 0x37ba3b | 4 |
| 26 | 0x37ba3c | 0x37ba57 | 7 |
| 27 | 0x37ba58 | 0x37ba5b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 6 | 7 |
| 6 | 8 |
| 1 | 9 |
| 9 | 10 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 13 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 21 | 23 |
| 20 | 24 |
| 24 | 25 |
| 24 | 26 |
| 27 | 28 |
| 27 | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | heap | RxHeap * |
| parameter | size | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000015c, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x37b670, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100005a0, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x1000006f, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000077, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x1000007f, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000638, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000244, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    RxHeapAlloc["RxHeapAlloc"]
    RxHeapAlloc_caller["RxHeapAlloc"]
    RxHeapAlloc_caller --> RxHeapAlloc
    RxHeapRealloc_caller["RxHeapRealloc"]
    RxHeapRealloc_caller --> RxHeapAlloc
    None_callee[""]
    RxHeapAlloc -->|"call"| None_callee
    None_callee[""]
    RxHeapAlloc --->|"indirect"| None_callee
    HeapFreeBlocksNewEntry_callee["HeapFreeBlocksNewEntry"]
    RxHeapAlloc -->|"call"| HeapFreeBlocksNewEntry_callee
    None_callee[""]
    RxHeapAlloc --->|"indirect"| None_callee
    None_callee[""]
    RxHeapAlloc --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    RxHeapAlloc -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RxHeapAlloc -->|"call"| RwErrorSet_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    RxHeapAlloc -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RxHeapAlloc` | `—` | `0x3223c0` |
| `RxHeapRealloc` | `—` | `0x37ba5c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x37b768` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x37b7d4` | Yes | No |  |
| `HeapFreeBlocksNewEntry` | `—` | `0x37b670` | `0x37b7fc` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x37b8bc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x37b9c4` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x37b9d8` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x37b9e4` | No | Yes | RwErrorSet |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x37ba58` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942290` | — | — | DATA | No | Yes |
| `0x3223cc` | RxHeapAlloc | — | COMPUTED_CALL | Yes | Yes |
| `0x869180` | — | — | INDIRECTION | No | Yes |
| `0x891028` | — | — | DATA | No | Yes |
| `0x37babc` | RxHeapRealloc | — | UNCONDITIONAL_CALL | Yes | Yes |
