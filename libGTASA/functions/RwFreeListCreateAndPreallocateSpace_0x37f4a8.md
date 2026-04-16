# Function: `RwFreeListCreateAndPreallocateSpace`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37f4a8` |
| **Signature** | `RwFreeList * RwFreeListCreateAndPreallocateSpace(RwInt32 entrySize, RwInt32 entriesPerBlock, RwInt32 alignment, RwInt32 numBlocksToPreallocate, RwFreeList * inPlaceSpaceForFreeListStruct)` |
| **Return Type** | `RwFreeList *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x37f4a8` .. `0x37f4ab` |

## Function Metadata

**Comment:**

bamemory.cpp:457
DWARF DIE: 132412
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37f4a8
 * Signature: RwFreeList * RwFreeListCreateAndPreallocateSpace(RwInt32 entrySize, RwInt32 entriesPerBlock, RwInt32 alignment, RwInt32 numBlocksToPreallocate, RwFreeList * inPlaceSpaceForFreeListStruct)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: RwFreeList * | RwFreeList
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: RwLinkList * | RwLinkList
 * TYPE: undefined * | undefined
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RwLLLink * | RwLLLink
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* bamemory.cpp:457
   DWARF DIE: 132412
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwFreeList *
RwFreeListCreateAndPreallocateSpace
          (RwInt32 entrySize,RwInt32 entriesPerBlock,RwInt32 alignment,
          RwInt32 numBlocksToPreallocate,RwFreeList *inPlaceSpaceForFreeListStruct)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  RwFreeList *pRVar4;
  RwLLLink *pRVar5;
  RwUInt32 RVar6;
  code *pcVar7;
  RwLinkList *pRVar8;
  int iVar9;
  
  iVar9 = 0;
  if (FreeListsEnabled != 0) {
    iVar9 = numBlocksToPreallocate;
  }
  uVar3 = 4;
  if (alignment != 0) {
    uVar3 = alignment;
  }
  if (inPlaceSpaceForFreeListStruct == (RwFreeList *)0x0) {
    if (_masterFreeListPtr == (RwFreeList *)0x0) {
      pcVar7 = *(code **)((long)RwEngineInstance + 0x248);
      pRVar4 = (RwFreeList *)0x38;
    }
    else {
      pcVar7 = *(code **)((long)RwEngineInstance + 0x268);
      pRVar4 = _masterFreeListPtr;
    }
    inPlaceSpaceForFreeListStruct = (RwFreeList *)(*pcVar7)(pRVar4);
    if (inPlaceSpaceForFreeListStruct == (RwFreeList *)0x0) {
      return (RwFreeList *)0x0;
    }
    RVar6 = 2;
  }
  else {
    RVar6 = 3;
  }
  inPlaceSpaceForFreeListStruct->flags = RVar6;
  pRVar8 = &inPlaceSpaceForFreeListStruct->blockList;
  uVar2 = (entrySize + uVar3) - 1 & -uVar3;
  uVar1 = entriesPerBlock + 0xfU >> 3 & 0x1ffffffe;
  inPlaceSpaceForFreeListStruct->entrySize = uVar2;
  inPlaceSpaceForFreeListStruct->entriesPerBlock = entriesPerBlock;
  inPlaceSpaceForFreeListStruct->heapSize = uVar1;
  inPlaceSpaceForFreeListStruct->alignment = uVar3;
  (inPlaceSpaceForFreeListStruct->blockList).link.next = &pRVar8->link;
  (inPlaceSpaceForFreeListStruct->blockList).link.prev = &pRVar8->link;
  if (iVar9 != 0) {
    do {
      pRVar5 = (RwLLLink *)
               (**(code **)((long)RwEngineInstance + 0x248))
                         ((ulong)uVar1 + (ulong)uVar3 + (ulong)(uVar2 * entriesPerBlock) + 0xf);
      if (pRVar5 == (RwLLLink *)0x0) {
        pRVar8 = &inPlaceSpaceForFreeListStruct->blockList;
        pRVar5 = (pRVar8->link).next;
        while (pRVar5 != &pRVar8->link) {
          pRVar5->prev->next = pRVar5->next;
          pRVar5->next->prev = pRVar5->prev;
          (**(code **)((long)RwEngineInstance + 0x250))();
          pRVar5 = (pRVar8->link).next;
        }
        if ((inPlaceSpaceForFreeListStruct->flags & 1) == 0) {
          if ((_masterFreeListPtr == inPlaceSpaceForFreeListStruct) ||
             (_masterFreeListPtr == (RwFreeList *)0x0)) {
            (**(code **)((long)RwEngineInstance + 0x250))(inPlaceSpaceForFreeListStruct);
            return (RwFreeList *)0x0;
          }
          (**(code **)((long)RwEngineInstance + 0x270))
                    (_masterFreeListPtr,inPlaceSpaceForFreeListStruct);
        }
        return (RwFreeList *)0x0;
      }
      pRVar5->next = (RwLLLink *)0x0;
      pRVar5->prev = (RwLLLink *)0x0;
      pRVar5->next = (pRVar8->link).next;
      pRVar5->prev = &pRVar8->link;
      ((pRVar8->link).next)->prev = pRVar5;
      (pRVar8->link).next = pRVar5;
      memset(pRVar5 + 1,0,(ulong)uVar1);
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  pRVar5 = &inPlaceSpaceForFreeListStruct->link;
  pRVar5->next = _freeListList.link.next;
  (inPlaceSpaceForFreeListStruct->link).prev = &_freeListList.link;
  (_freeListList.link.next)->prev = pRVar5;
  _freeListList.link.next = pRVar5;
  return inPlaceSpaceForFreeListStruct;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37f300` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x95ac60, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1 | `0x37f304` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x37f304` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x37f304` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000235, 4), (unique, 0x10000239, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x37f304` | **COPY** | `(unique, 0x10000239, 4)` | `(register, 0x4018, 4)` | Direct copy/assignment of a value |
| 5 | `0x37f308` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 6 | `0x37f310` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x37f310` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000022d, 4), (unique, 0x10000231, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x37f310` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 9 | `0x37f310` | **COPY** | `(unique, 0x1000022d, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 10 | `0x37f310` | **COPY** | `(unique, 0x10000231, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 11 | `0x37f314` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 12 | `0x37f314` | **CBRANCH** | `` | `(ram, 0x37f320, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x37f318` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 14 | `0x37f31c` | **BRANCH** | `` | `(ram, 0x37f358, 1)` | Unconditional jump to target address |
| 15 | `0x37f334` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x99a890, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 16 | `0x37f334` | **CBRANCH** | `` | `(ram, 0x37f340, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x37f338` | **INT_ADD** | `(unique, 0x1000025d, 8)` | `(unique, 0x10000255, 8), (const, 0x268, 8)` | Integer addition |
| 18 | `0x37f338` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x37f338` | **CAST** | `(unique, 0x10000255, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 20 | `0x37f338` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000025d, 8)` | Type cast without changing bit representation |
| 21 | `0x37f33c` | **BRANCH** | `` | `(ram, 0x37f348, 1)` | Unconditional jump to target address |
| 22 | `0x37f33c` | **COPY** | `(unique, 0x1000023d, 8)` | `(ram, 0x99a890, 8)` | Direct copy/assignment of a value |
| 23 | `0x37f340` | **INT_ADD** | `(unique, 0x1000024d, 8)` | `(unique, 0x10000245, 8), (const, 0x248, 8)` | Integer addition |
| 24 | `0x37f340` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x37f340` | **CAST** | `(unique, 0x10000245, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 26 | `0x37f340` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000024d, 8)` | Type cast without changing bit representation |
| 27 | `0x37f344` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x38, 8)` | Direct copy/assignment of a value |
| 28 | `0x37f348` | **CALLIND** | `(unique, 0x10000265, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 29 | `0x37f348` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000023d, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x37f348` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x37f348` | **INDIRECT** | `(ram, 0x95ac60, 4)` | `(ram, 0x95ac60, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x37f348` | **INDIRECT** | `(ram, 0x99a880, 8)` | `(ram, 0x99a880, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x37f348` | **INDIRECT** | `(ram, 0x99a890, 8)` | `(ram, 0x99a890, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x37f348` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x37f348` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000265, 8)` | Type cast without changing bit representation |
| 36 | `0x37f350` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 37 | `0x37f350` | **CBRANCH** | `` | `(ram, 0x37f490, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 38 | `0x37f354` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 39 | `0x37f358` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 40 | `0x37f358` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4020, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x37f358` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x37f358` | **INDIRECT** | `(ram, 0x95ac60, 4)` | `(ram, 0x95ac60, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x37f358` | **MULTIEQUAL** | `(ram, 0x95ac60, 4)` | `(ram, 0x95ac60, 4), (ram, 0x95ac60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x37f358` | **INDIRECT** | `(ram, 0x99a880, 8)` | `(ram, 0x99a880, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x37f358` | **MULTIEQUAL** | `(ram, 0x99a880, 8)` | `(ram, 0x99a880, 8), (ram, 0x99a880, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x37f358` | **INDIRECT** | `(ram, 0x99a890, 8)` | `(ram, 0x99a890, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x37f358` | **MULTIEQUAL** | `(ram, 0x99a890, 8)` | `(ram, 0x99a890, 8), (ram, 0x99a890, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x37f358` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x37f358` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x37f358` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x37f35c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (unique, 0x3b200, 4)` | Integer addition |
| 52 | `0x37f360` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4008, 4), (const, 0xf, 4)` | Integer addition |
| 53 | `0x37f364` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(unique, 0x3b200, 4)` | Two's complement negation (unary minus) |
| 54 | `0x37f368` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Integer subtraction |
| 55 | `0x37f36c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 56 | `0x37f370` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x37f374` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x78c00, 4), (unique, 0x56900, 4)` | Bitwise AND |
| 58 | `0x37f378` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x50c00, 4), (const, 0x1ffffffe, 4)` | Bitwise AND |
| 59 | `0x37f37c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a1, 8), (unique, 0x24900, 4)` | Store value to memory address |
| 60 | `0x37f37c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4008, 4)` | Store value to memory address |
| 61 | `0x37f37c` | **INDIRECT** | `(ram, 0x95ac60, 4)` | `(ram, 0x95ac60, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x37f37c` | **INDIRECT** | `(ram, 0x95ac60, 4)` | `(ram, 0x95ac60, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x37f37c` | **INDIRECT** | `(ram, 0x99a880, 8)` | `(ram, 0x99a880, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x37f37c` | **INDIRECT** | `(ram, 0x99a880, 8)` | `(ram, 0x99a880, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x37f37c` | **INDIRECT** | `(ram, 0x99a890, 8)` | `(ram, 0x99a890, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x37f37c` | **INDIRECT** | `(ram, 0x99a890, 8)` | `(ram, 0x99a890, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x37f37c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x37f37c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x37f37c` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x37f37c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4098, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x37f380` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 72 | `0x37f380` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 73 | `0x37f380` | **INDIRECT** | `(ram, 0x95ac60, 4)` | `(ram, 0x95ac60, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x37f380` | **INDIRECT** | `(ram, 0x95ac60, 4)` | `(ram, 0x95ac60, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x37f380` | **INDIRECT** | `(ram, 0x99a880, 8)` | `(ram, 0x99a880, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x37f380` | **INDIRECT** | `(ram, 0x99a880, 8)` | `(ram, 0x99a880, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x37f380` | **INDIRECT** | `(ram, 0x99a890, 8)` | `(ram, 0x99a890, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x37f380` | **INDIRECT** | `(ram, 0x99a890, 8)` | `(ram, 0x99a890, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x37f380` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x37f380` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x37f380` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x37f380` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4098, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x37f384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000169, 8), (unique, 0x1000026d, 8)` | Store value to memory address |
| 84 | `0x37f384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000275, 8)` | Store value to memory address |
| 85 | `0x37f384` | **INDIRECT** | `(ram, 0x95ac60, 4)` | `(ram, 0x95ac60, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x37f384` | **INDIRECT** | `(ram, 0x95ac60, 4)` | `(ram, 0x95ac60, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x37f384` | **INDIRECT** | `(ram, 0x99a880, 8)` | `(ram, 0x99a880, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x37f384` | **INDIRECT** | `(ram, 0x99a880, 8)` | `(ram, 0x99a880, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x37f384` | **INDIRECT** | `(ram, 0x99a890, 8)` | `(ram, 0x99a890, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x37f384` | **INDIRECT** | `(ram, 0x99a890, 8)` | `(ram, 0x99a890, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x37f384` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x37f384` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x37f384` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4098, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x37f384` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x37f384` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(register, 0x4098, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x37f384` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(unique, 0x100000c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x37f384` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(unique, 0x100000d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x37f384` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000171, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x37f384` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 100 | `0x37f384` | **PTRSUB** | `(unique, 0x10000275, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 101 | `0x37f388` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 102 | `0x37f388` | **CBRANCH** | `` | `(ram, 0x37f3ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 103 | `0x37f38c` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 104 | `0x37f390` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 105 | `0x37f390` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x40a8, 8), (unique, 0xab00, 8)` | Integer addition |
| 106 | `0x37f39c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x24900, 4), (register, 0x4008, 4)` | Integer multiplication |
| 107 | `0x37f39c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 108 | `0x37f3a0` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x22800, 8), (register, 0x4040, 8)` | Integer addition |
| 109 | `0x37f3a4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x24100, 8), (const, 0xf, 8)` | Integer addition |
| 110 | `0x37f3a8` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x3b200, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x37f3a8` | **MULTIEQUAL** | `(ram, 0x95ac60, 4)` | `(ram, 0x95ac60, 4), (ram, 0x95ac60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x37f3a8` | **MULTIEQUAL** | `(ram, 0x99a880, 8)` | `(ram, 0x99a880, 8), (ram, 0x99a880, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x37f3a8` | **MULTIEQUAL** | `(ram, 0x99a890, 8)` | `(ram, 0x99a890, 8), (ram, 0x99a890, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x37f3a8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x37f3b0` | **INT_ADD** | `(unique, 0x10000285, 8)` | `(unique, 0x1000027d, 8), (const, 0x248, 8)` | Integer addition |
| 116 | `0x37f3b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 117 | `0x37f3b0` | **CAST** | `(unique, 0x1000027d, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 118 | `0x37f3b0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000285, 8)` | Type cast without changing bit representation |
| 119 | `0x37f3b4` | **CALLIND** | `(unique, 0x1000028d, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Indirect (virtual/computed) function call |
| 120 | `0x37f3b4` | **INDIRECT** | `(ram, 0x95ac60, 4)` | `(ram, 0x95ac60, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x37f3b4` | **INDIRECT** | `(ram, 0x99a880, 8)` | `(ram, 0x99a880, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x37f3b4` | **INDIRECT** | `(ram, 0x99a890, 8)` | `(ram, 0x99a890, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x37f3b4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x37f3b4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000028d, 8)` | Type cast without changing bit representation |
| 125 | `0x37f3b8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 126 | `0x37f3b8` | **CBRANCH** | `` | `(ram, 0x37f414, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 127 | `0x37f3bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c9, 8), (const, 0x0, 8)` | Store value to memory address |
| 128 | `0x37f3bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 129 | `0x37f3bc` | **INDIRECT** | `(ram, 0x95ac60, 4)` | `(ram, 0x95ac60, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x37f3bc` | **INDIRECT** | `(ram, 0x95ac60, 4)` | `(ram, 0x95ac60, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x37f3bc` | **INDIRECT** | `(ram, 0x99a880, 8)` | `(ram, 0x99a880, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x37f3bc` | **INDIRECT** | `(ram, 0x99a880, 8)` | `(ram, 0x99a880, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x37f3bc` | **INDIRECT** | `(ram, 0x99a890, 8)` | `(ram, 0x99a890, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x37f3bc` | **INDIRECT** | `(ram, 0x99a890, 8)` | `(ram, 0x99a890, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x37f3bc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x37f3bc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x37f3bc` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x37f3bc` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x37f3c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000181, 8)` | Load value from memory address |
| 140 | `0x37f3c0` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x37f3c0` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(unique, 0x100000e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x37f3cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d9, 8), (register, 0x4040, 8)` | Store value to memory address |
| 143 | `0x37f3cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100002cd, 8)` | Store value to memory address |
| 144 | `0x37f3cc` | **INDIRECT** | `(ram, 0x95ac60, 4)` | `(ram, 0x95ac60, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x37f3cc` | **INDIRECT** | `(ram, 0x95ac60, 4)` | `(ram, 0x95ac60, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x37f3cc` | **INDIRECT** | `(ram, 0x99a880, 8)` | `(ram, 0x99a880, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x37f3cc` | **INDIRECT** | `(ram, 0x99a880, 8)` | `(ram, 0x99a880, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x37f3cc` | **INDIRECT** | `(ram, 0x99a890, 8)` | `(ram, 0x99a890, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x37f3cc` | **INDIRECT** | `(ram, 0x99a890, 8)` | `(ram, 0x99a890, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x37f3cc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x37f3cc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x37f3cc` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x37f3cc` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x37f3cc` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 155 | `0x37f3d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000189, 8)` | Load value from memory address |
| 156 | `0x37f3d0` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x37f3d0` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(unique, 0x100000f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x37f3d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 159 | `0x37f3d4` | **INDIRECT** | `(ram, 0x95ac60, 4)` | `(ram, 0x95ac60, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x37f3d4` | **INDIRECT** | `(ram, 0x99a880, 8)` | `(ram, 0x99a880, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x37f3d4` | **INDIRECT** | `(ram, 0x99a890, 8)` | `(ram, 0x99a890, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x37f3d4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x37f3d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x37f3d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000191, 8), (register, 0x4000, 8)` | Store value to memory address |
| 165 | `0x37f3d8` | **INDIRECT** | `(ram, 0x95ac60, 4)` | `(ram, 0x95ac60, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x37f3d8` | **INDIRECT** | `(ram, 0x99a880, 8)` | `(ram, 0x99a880, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x37f3d8` | **INDIRECT** | `(ram, 0x99a890, 8)` | `(ram, 0x99a890, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x37f3d8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x37f3d8` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x37f3d8` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(unique, 0x10000101, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x37f3dc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x37f3e0` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (register,...` | Direct function call |
| 173 | `0x37f3e0` | **INDIRECT** | `(ram, 0x95ac60, 4)` | `(ram, 0x95ac60, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x37f3e0` | **INDIRECT** | `(ram, 0x99a880, 8)` | `(ram, 0x99a880, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x37f3e0` | **INDIRECT** | `(ram, 0x99a890, 8)` | `(ram, 0x99a890, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x37f3e0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x37f3e4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 178 | `0x37f3e8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 179 | `0x37f3e8` | **CBRANCH** | `` | `(ram, 0x37f3a8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 180 | `0x37f3ec` | **MULTIEQUAL** | `(ram, 0x95ac60, 4)` | `(ram, 0x95ac60, 4), (ram, 0x95ac60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x37f3ec` | **MULTIEQUAL** | `(ram, 0x99a880, 8)` | `(ram, 0x99a880, 8), (ram, 0x99a880, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x37f3ec` | **MULTIEQUAL** | `(ram, 0x99a890, 8)` | `(ram, 0x99a890, 8), (ram, 0x99a890, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x37f3ec` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x37f400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000119, 8), (ram, 0x99a880, 8)` | Store value to memory address |
| 185 | `0x37f400` | **INDIRECT** | `(ram, 0x95ac60, 4)` | `(ram, 0x95ac60, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x37f400` | **INDIRECT** | `(ram, 0x99a890, 8)` | `(ram, 0x99a890, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x37f400` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x37f400` | **PTRSUB** | `(register, 0x4058, 8)` | `(register, 0x4098, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x37f400` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x37f404` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002d5, 8)` | Store value to memory address |
| 191 | `0x37f404` | **INDIRECT** | `(ram, 0x95ac60, 4)` | `(ram, 0x95ac60, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x37f404` | **INDIRECT** | `(ram, 0x99a890, 8)` | `(ram, 0x99a890, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x37f404` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x37f404` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(const, 0x0, 8), (const, 0x99a880, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x37f404` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(register, 0x4098, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x37f404` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000121, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x37f404` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(unique, 0x10000089, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 198 | `0x37f408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8)` | Store value to memory address |
| 199 | `0x37f408` | **INDIRECT** | `(ram, 0x95ac60, 4)` | `(ram, 0x95ac60, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x37f408` | **INDIRECT** | `(ram, 0x99a890, 8)` | `(ram, 0x99a890, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x37f408` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x37f408` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a880, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x37f418` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a1, 8)` | Load value from memory address |
| 204 | `0x37f418` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4098, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x37f418` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x37f418` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(unique, 0x10000141, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x37f41c` | **INT_NOTEQUAL** | `(unique, 0x10000074, 1)` | `(unique, 0x1000006c, 8), (unique, 0x10000295, 8)` | Integer inequality comparison (!=) |
| 208 | `0x37f41c` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 209 | `0x37f420` | **CBRANCH** | `` | `(ram, 0x37f44c, 1), (unique, 0x10000074, 1)` | Conditional branch based on boolean condition |
| 210 | `0x37f420` | **MULTIEQUAL** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x37f420` | **MULTIEQUAL** | `(unique, 0x10000075, 4)` | `(ram, 0x95ac60, 4), (ram, 0x95ac60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x37f420` | **MULTIEQUAL** | `(unique, 0x10000079, 8)` | `(ram, 0x99a880, 8), (ram, 0x99a880, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x37f420` | **MULTIEQUAL** | `(unique, 0x10000081, 8)` | `(ram, 0x99a890, 8), (ram, 0x99a890, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x37f420` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x37f424` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100001f9, 8)` | Load value from memory address |
| 216 | `0x37f424` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 217 | `0x37f424` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(unique, 0x1000006c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x37f424` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x1000006c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x37f428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000209, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 220 | `0x37f428` | **INDIRECT** | `(ram, 0x95ac60, 4)` | `(unique, 0x10000075, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x37f428` | **INDIRECT** | `(ram, 0x99a880, 8)` | `(unique, 0x10000079, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x37f428` | **INDIRECT** | `(ram, 0x99a890, 8)` | `(unique, 0x10000081, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x37f428` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x37f428` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x37f42c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000211, 8)` | Load value from memory address |
| 226 | `0x37f42c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 227 | `0x37f42c` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(unique, 0x1000006c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x37f42c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x1000006c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x37f430` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 230 | `0x37f430` | **INDIRECT** | `(ram, 0x95ac60, 4)` | `(ram, 0x95ac60, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x37f430` | **INDIRECT** | `(ram, 0x99a880, 8)` | `(ram, 0x99a880, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x37f430` | **INDIRECT** | `(ram, 0x99a890, 8)` | `(ram, 0x99a890, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x37f430` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x37f430` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x37f438` | **INT_ADD** | `(unique, 0x100002a5, 8)` | `(unique, 0x1000029d, 8), (const, 0x250, 8)` | Integer addition |
| 236 | `0x37f438` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 237 | `0x37f438` | **CAST** | `(unique, 0x1000029d, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 238 | `0x37f438` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002a5, 8)` | Type cast without changing bit representation |
| 239 | `0x37f43c` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 240 | `0x37f43c` | **INDIRECT** | `(ram, 0x95ac60, 4)` | `(ram, 0x95ac60, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x37f43c` | **INDIRECT** | `(ram, 0x99a880, 8)` | `(ram, 0x99a880, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x37f43c` | **INDIRECT** | `(ram, 0x99a890, 8)` | `(ram, 0x99a890, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x37f43c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x37f440` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b9, 8)` | Load value from memory address |
| 245 | `0x37f440` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x37f440` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(unique, 0x10000159, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x37f44c` | **LOAD** | `(unique, 0x10000229, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 248 | `0x37f44c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x37f450` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000066, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 250 | `0x37f450` | **CBRANCH** | `` | `(ram, 0x37f478, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 251 | `0x37f450` | **INT_AND** | `(unique, 0x10000066, 1)` | `(unique, 0x10000229, 4), (const, 0x1, 4)` | Bitwise AND |
| 252 | `0x37f460` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000081, 8), (register, 0x4098, 8)` | Integer equality comparison (==) |
| 253 | `0x37f464` | **CBRANCH** | `` | `(ram, 0x37f480, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 254 | `0x37f468` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x10000081, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 255 | `0x37f468` | **CBRANCH** | `` | `(ram, 0x37f480, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 256 | `0x37f46c` | **INT_ADD** | `(unique, 0x100002c5, 8)` | `(unique, 0x100002bd, 8), (const, 0x270, 8)` | Integer addition |
| 257 | `0x37f46c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 258 | `0x37f46c` | **CAST** | `(unique, 0x100002bd, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 259 | `0x37f46c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002c5, 8)` | Type cast without changing bit representation |
| 260 | `0x37f474` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000081, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 261 | `0x37f474` | **INDIRECT** | `(ram, 0x95ac60, 4)` | `(unique, 0x10000075, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x37f474` | **INDIRECT** | `(ram, 0x99a880, 8)` | `(unique, 0x10000079, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x37f474` | **INDIRECT** | `(ram, 0x99a890, 8)` | `(unique, 0x10000081, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x37f474` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x37f478` | **MULTIEQUAL** | `(ram, 0x95ac60, 4)` | `(unique, 0x10000075, 4), (ram, 0x95ac60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x37f478` | **MULTIEQUAL** | `(ram, 0x99a880, 8)` | `(unique, 0x10000079, 8), (ram, 0x99a880, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x37f478` | **MULTIEQUAL** | `(ram, 0x99a890, 8)` | `(unique, 0x10000081, 8), (ram, 0x99a890, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x37f478` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x37f480` | **INT_ADD** | `(unique, 0x100002b5, 8)` | `(unique, 0x100002ad, 8), (const, 0x250, 8)` | Integer addition |
| 270 | `0x37f480` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 271 | `0x37f480` | **CAST** | `(unique, 0x100002ad, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 272 | `0x37f480` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002b5, 8)` | Type cast without changing bit representation |
| 273 | `0x37f488` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 274 | `0x37f488` | **INDIRECT** | `(ram, 0x95ac60, 4)` | `(unique, 0x10000075, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x37f488` | **INDIRECT** | `(ram, 0x99a880, 8)` | `(unique, 0x10000079, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x37f488` | **INDIRECT** | `(ram, 0x99a890, 8)` | `(unique, 0x10000081, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x37f488` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x37f490` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 279 | `0x37f490` | **COPY** | `(ram, 0x95ac60, 4)` | `(ram, 0x95ac60, 4)` | Direct copy/assignment of a value |
| 280 | `0x37f490` | **COPY** | `(ram, 0x99a880, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 281 | `0x37f490` | **COPY** | `(ram, 0x99a890, 8)` | `(ram, 0x99a890, 8)` | Direct copy/assignment of a value |
| 282 | `0x37f490` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 283 | `0x37f490` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 284 | `0x37f490` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 285 | `0x37f490` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 286 | `0x37f4a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 287 | `0x37f4a4` | **COPY** | `(ram, 0x95ac60, 4)` | `(ram, 0x95ac60, 4)` | Direct copy/assignment of a value |
| 288 | `0x37f4a4` | **COPY** | `(ram, 0x99a880, 8)` | `(ram, 0x99a880, 8)` | Direct copy/assignment of a value |
| 289 | `0x37f4a4` | **COPY** | `(ram, 0x99a890, 8)` | `(ram, 0x99a890, 8)` | Direct copy/assignment of a value |
| 290 | `0x37f4a4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 291 | `0x37f4a4` | **COPY** | `(ram, 0x95ac60, 4)` | `(ram, 0x95ac60, 4)` | Direct copy/assignment of a value |
| 292 | `0x37f4a4` | **COPY** | `(ram, 0x99a880, 8)` | `(ram, 0x99a880, 8)` | Direct copy/assignment of a value |
| 293 | `0x37f4a4` | **COPY** | `(ram, 0x99a890, 8)` | `(ram, 0x99a890, 8)` | Direct copy/assignment of a value |
| 294 | `0x37f4a4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 295 | `0x37f4a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 296 | `0x37f4a4` | **COPY** | `(ram, 0x95ac60, 4)` | `(ram, 0x95ac60, 4)` | Direct copy/assignment of a value |
| 297 | `0x37f4a4` | **COPY** | `(ram, 0x99a880, 8)` | `(ram, 0x99a880, 8)` | Direct copy/assignment of a value |
| 298 | `0x37f4a4` | **COPY** | `(ram, 0x99a890, 8)` | `(ram, 0x99a890, 8)` | Direct copy/assignment of a value |
| 299 | `0x37f4a4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 300 | `0x37f4a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 301 | `0x37f4a4` | **COPY** | `(ram, 0x95ac60, 4)` | `(ram, 0x95ac60, 4)` | Direct copy/assignment of a value |
| 302 | `0x37f4a4` | **COPY** | `(ram, 0x99a880, 8)` | `(ram, 0x99a880, 8)` | Direct copy/assignment of a value |
| 303 | `0x37f4a4` | **COPY** | `(ram, 0x99a890, 8)` | `(ram, 0x99a890, 8)` | Direct copy/assignment of a value |
| 304 | `0x37f4a4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 305 | `0x37f4a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 306 | `0x37f4a8` | **COPY** | `(unique, 0x10000235, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_SUB | Integer subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| inPlaceSpaceForFreeListStruct | (register, 0x4000, 8) | ? | — | 362 | 1157 | 795 |
| inPlaceSpaceForFreeListStruct | (register, 0x4020, 8) | ? | — | 69 | 764 | 695 |
| inPlaceSpaceForFreeListStruct | (register, 0x4098, 8) | ? | — | 228 | 1123 | 895 |
| iVar9 | (unique, 0x3b200, 4) | ? | — | 126 | 800 | 674 |
| iVar9 | (unique, 0x78c00, 4) | ? | — | 202 | 800 | 598 |
| iVar9 | (unique, 0x10000235, 4) | ? | — | 466 | 1150 | 684 |
| iVar9 | (unique, 0x10000239, 4) | ? | — | 466 | 1151 | 685 |
| iVar9 | (register, 0x40b0, 4) | ? | — | 202 | 800 | 598 |
| pRVar4 | (unique, 0x1000023d, 8) | ? | — | 632 | 1152 | 520 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 360 | 632 | 272 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 369 | 632 | 263 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 80 | 465 | 385 |
| uVar3 | (unique, 0x1000022d, 4) | ? | — | 465 | 1148 | 683 |
| uVar3 | (unique, 0x10000231, 4) | ? | — | 465 | 1149 | 684 |
| uVar2 | (unique, 0x24900, 4) | ? | — | 104 | 142 | 38 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 106 | 128 | 22 |
| pRVar8 | (unique, 0x23700, 8) | ? | — | 1098 | 1170 | 72 |
| pRVar8 | (register, 0x40a0, 8) | ? | — | 1118 | 1163 | 45 |
| pcVar7 | (register, 0x4040, 8) | ? | — | 360 | 718 | 358 |
| pcVar7 | (register, 0x4040, 8) | ? | — | 356 | 718 | 362 |
| pcVar7 | (register, 0x4040, 8) | ? | — | 366 | 718 | 352 |
| RVar6 | (register, 0x4040, 4) | ? | — | 76 | 805 | 729 |
| RVar6 | (register, 0x4040, 4) | ? | — | 804 | 805 | 1 |
| RVar6 | (register, 0x4040, 4) | ? | — | 805 | 806 | 1 |
| pRVar5 | (unique, 0x1000006c, 8) | ? | — | 263 | 1146 | 883 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 166 | 1162 | 996 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 258 | 1027 | 769 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 293 | 1027 | 734 |
| pRVar5 | (register, 0x4058, 8) | ? | — | 224 | 1114 | 890 |
| entrySize | (register, 0x4000, 4) | ? | — | 80 | 80 | 0 |
| entriesPerBlock | (register, 0x4008, 4) | ? | — | 87 | 142 | 55 |
| alignment | (register, 0x4010, 4) | ? | — | 59 | 1149 | 1090 |
| numBlocksToPreallocate | (register, 0x4018, 4) | ? | — | 1151 | 1151 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| inPlaceSpaceForFreeListStruct | RwFreeList * | 3 |
| entrySize | typedef RwInt32 sdword | 1 |
| entriesPerBlock | typedef RwInt32 sdword | 1 |
| alignment | typedef RwInt32 sdword | 1 |
| numBlocksToPreallocate | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| inPlaceSpaceForFreeListStruct | RwFreeList * | (register, 0x4000, 8) |
| pRVar4 | RwFreeList * | (register, 0x4000, 8) |
| pRVar4 | RwFreeList * | (register, 0x4000, 8) |
| pRVar5 | RwLLLink * | (register, 0x4000, 8) |
| pRVar5 | RwLLLink * | (register, 0x4000, 8) |
| pRVar5 | RwLLLink * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| inPlaceSpaceForFreeListStruct | (register, 0x4098, 8) | 0x37f358 | PTRSUB@0x37f358, PTRSUB@0x37f370, PTRSUB@0x37f37c, PTRSUB@0x37f37c, PTRSUB@0x37f380, PT... |
| iVar9 | (unique, 0x3b200, 4) | 0x37f304 | INT_NOTEQUAL@0x37f388, MULTIEQUAL@0x37f3a8 |
| iVar9 | (register, 0x40b0, 4) | 0x37f3a8 | INT_ADD@0x37f3e4 |
| pRVar4 | (register, 0x4000, 8) | 0x37f348 | CALLIND@0x37f348 |
| uVar3 | (unique, 0x3b200, 4) | 0x37f310 | INT_ADD@0x37f35c, INT_2COMP@0x37f364, STORE@0x37f380, INT_ZEXT@0x37f390 |
| pcVar7 | (register, 0x4040, 8) | 0x37f348 | CALLIND@0x37f348 |
| RVar6 | (register, 0x4040, 4) | 0x37f358 | STORE@0x37f358 |
| pRVar5 | (unique, 0x1000006c, 8) | 0x37f420 | INT_NOTEQUAL@0x37f41c, PTRSUB@0x37f424, PTRSUB@0x37f424, PTRSUB@0x37f42c, PTRSUB@0x37f42c |

### SSA Def-Use Graph

Nodes: 33 | Edges: 108

## Decompiler AST

Nodes: 641 | Edges: 640

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37f2d8 | — |
| block_1 | BlockNode | B1 | 0x37f304 | — |
| block_2 | BlockNode | B2 | 0x37f304 | — |
| block_3 | BlockNode | B3 | 0x37f310 | — |
| block_4 | BlockNode | B4 | 0x37f310 | — |
| block_5 | BlockNode | B5 | 0x37f320 | — |
| block_6 | BlockNode | B6 | 0x37f340 | — |
| block_7 | BlockNode | B7 | 0x37f338 | — |
| block_8 | BlockNode | B8 | 0x37f348 | — |
| block_9 | BlockNode | B9 | 0x37f490 | — |
| block_10 | BlockNode | B10 | 0x37f354 | — |
| block_11 | BlockNode | B11 | 0x37f318 | — |
| block_12 | BlockNode | B12 | 0x37f358 | — |
| block_13 | BlockNode | B13 | 0x37f38c | — |
| block_14 | BlockNode | B14 | 0x37f3a8 | — |
| block_15 | BlockNode | B15 | 0x37f414 | — |
| block_16 | BlockNode | B16 | 0x37f420 | — |
| block_17 | BlockNode | B17 | 0x37f424 | — |
| block_18 | BlockNode | B18 | 0x37f44c | — |
| block_19 | BlockNode | B19 | 0x37f454 | — |
| block_20 | BlockNode | B20 | 0x37f468 | — |
| block_21 | BlockNode | B21 | 0x37f480 | — |
| block_22 | BlockNode | B22 | 0x37f46c | — |
| block_23 | BlockNode | B23 | 0x37f478 | — |
| block_24 | BlockNode | B24 | 0x37f3bc | — |
| block_25 | BlockNode | B25 | 0x37f3ec | — |
| stmt_0 | StmtNode | assignment | 0x37f300 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0x95ac60, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x37f304 | 1 |
| expr_3 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x37f304 | 2 |
| expr_5 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x37f304 | 3 |
| expr_7 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000235, 4), (unique, 0x10000239, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x37f304 | 4 |
| expr_9 | ExprNode | (unique, 0x10000239, 4) (register, 0x4018, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x37f308 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x37f310 | 6 |
| expr_13 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x37f310 | 7 |
| expr_15 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000022d, 4), (unique, 0x10000231, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x37f310 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 4) (const, 0x4, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x37f310 | 9 |
| expr_19 | ExprNode | (unique, 0x1000022d, 4) (register, 0x4040, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x37f310 | 10 |
| expr_21 | ExprNode | (unique, 0x10000231, 4) (register, 0x4010, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x37f314 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x37f314 | 12 |
| expr_25 | ExprNode | None (ram, 0x37f320, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x37f318 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 4) (const, 0x3, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x37f31c | 14 |
| expr_29 | ExprNode | None (ram, 0x37f358, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x37f334 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (ram, 0x99a890, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x37f334 | 16 |
| expr_33 | ExprNode | None (ram, 0x37f340, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x37f338 | 17 |
| expr_35 | ExprNode | (unique, 0x1000025d, 8) (unique, 0x10000255, 8), (const, 0x268, 8) | — | — |
| stmt_36 | StmtNode | load | 0x37f338 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x37f338 | 19 |
| expr_39 | ExprNode | (unique, 0x10000255, 8) (ram, 0x99a358, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x37f338 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000025d, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x37f33c | 21 |
| expr_43 | ExprNode | None (ram, 0x37f348, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x37f33c | 22 |
| expr_45 | ExprNode | (unique, 0x1000023d, 8) (ram, 0x99a890, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x37f340 | 23 |
| expr_47 | ExprNode | (unique, 0x1000024d, 8) (unique, 0x10000245, 8), (const, 0x248, 8) | — | — |
| stmt_48 | StmtNode | load | 0x37f340 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x37f340 | 25 |
| expr_51 | ExprNode | (unique, 0x10000245, 8) (ram, 0x99a358, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x37f340 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000024d, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x37f344 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (const, 0x38, 8) | — | — |
| stmt_56 | StmtNode | call | 0x37f348 | 28 |
| expr_57 | ExprNode | (unique, 0x10000265, 8) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x37f348 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (unique, 0x1000023d, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x37f348 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x37f348 | 31 |
| expr_63 | ExprNode | (ram, 0x95ac60, 4) (ram, 0x95ac60, 4), (const, 0x168, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x37f348 | 32 |
| expr_65 | ExprNode | (ram, 0x99a880, 8) (ram, 0x99a880, 8), (const, 0x168, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x37f348 | 33 |
| expr_67 | ExprNode | (ram, 0x99a890, 8) (ram, 0x99a890, 8), (const, 0x168, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x37f348 | 34 |
| expr_69 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x168, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x37f348 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (unique, 0x10000265, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x37f350 | 36 |
| expr_73 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x37f350 | 37 |
| expr_75 | ExprNode | None (ram, 0x37f490, 1), (unique, 0x31600, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x37f354 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 4) (const, 0x2, 4) | — | — |
| stmt_78 | StmtNode | store | 0x37f358 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x37f358 | 40 |
| expr_81 | ExprNode | (register, 0x4098, 8) (register, 0x4020, 8), (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x37f358 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x37f358 | 42 |
| expr_85 | ExprNode | (ram, 0x95ac60, 4) (ram, 0x95ac60, 4), (const, 0x4c, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x37f358 | 43 |
| expr_87 | ExprNode | (ram, 0x95ac60, 4) (ram, 0x95ac60, 4), (ram, 0x95ac60, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x37f358 | 44 |
| expr_89 | ExprNode | (ram, 0x99a880, 8) (ram, 0x99a880, 8), (const, 0x4c, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x37f358 | 45 |
| expr_91 | ExprNode | (ram, 0x99a880, 8) (ram, 0x99a880, 8), (ram, 0x99a880, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x37f358 | 46 |
| expr_93 | ExprNode | (ram, 0x99a890, 8) (ram, 0x99a890, 8), (const, 0x4c, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x37f358 | 47 |
| expr_95 | ExprNode | (ram, 0x99a890, 8) (ram, 0x99a890, 8), (ram, 0x99a890, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x37f358 | 48 |
| expr_97 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4c, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x37f358 | 49 |
| expr_99 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x37f358 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x20, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x37f35c | 51 |
| expr_103 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (unique, 0x3b200, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x37f360 | 52 |
| expr_105 | ExprNode | (unique, 0x22f00, 4) (register, 0x4008, 4), (const, 0xf, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x37f364 | 53 |
| expr_107 | ExprNode | (unique, 0x56900, 4) (unique, 0x3b200, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x37f368 | 54 |
| expr_109 | ExprNode | (unique, 0x78c00, 4) (unique, 0x23d00, 4), (const, 0x1, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x37f36c | 55 |
| expr_111 | ExprNode | (unique, 0x50c00, 4) (unique, 0x22f00, 4), (const, 0x3, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x37f370 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x10, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x37f374 | 57 |
| expr_115 | ExprNode | (unique, 0x24900, 4) (unique, 0x78c00, 4), (unique, 0x56900, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x37f378 | 58 |
| expr_117 | ExprNode | (unique, 0x24300, 4) (unique, 0x50c00, 4), (const, 0x1ffffffe, 4) | — | — |
| stmt_118 | StmtNode | store | 0x37f37c | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a1, 8), (unique, 0x24900, 4) | — | — |
| stmt_120 | StmtNode | store | 0x37f37c | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4008, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x37f37c | 61 |
| expr_123 | ExprNode | (ram, 0x95ac60, 4) (ram, 0x95ac60, 4), (const, 0x6f, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x37f37c | 62 |
| expr_125 | ExprNode | (ram, 0x95ac60, 4) (ram, 0x95ac60, 4), (const, 0x71, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x37f37c | 63 |
| expr_127 | ExprNode | (ram, 0x99a880, 8) (ram, 0x99a880, 8), (const, 0x6f, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x37f37c | 64 |
| expr_129 | ExprNode | (ram, 0x99a880, 8) (ram, 0x99a880, 8), (const, 0x71, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x37f37c | 65 |
| expr_131 | ExprNode | (ram, 0x99a890, 8) (ram, 0x99a890, 8), (const, 0x6f, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x37f37c | 66 |
| expr_133 | ExprNode | (ram, 0x99a890, 8) (ram, 0x99a890, 8), (const, 0x71, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x37f37c | 67 |
| expr_135 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6f, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x37f37c | 68 |
| expr_137 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x71, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x37f37c | 69 |
| expr_139 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x37f37c | 70 |
| expr_141 | ExprNode | (unique, 0x73e00, 8) (register, 0x4098, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | store | 0x37f380 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x24300, 4) | — | — |
| stmt_144 | StmtNode | store | 0x37f380 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x3b200, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x37f380 | 73 |
| expr_147 | ExprNode | (ram, 0x95ac60, 4) (ram, 0x95ac60, 4), (const, 0x75, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x37f380 | 74 |
| expr_149 | ExprNode | (ram, 0x95ac60, 4) (ram, 0x95ac60, 4), (const, 0x77, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x37f380 | 75 |
| expr_151 | ExprNode | (ram, 0x99a880, 8) (ram, 0x99a880, 8), (const, 0x75, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x37f380 | 76 |
| expr_153 | ExprNode | (ram, 0x99a880, 8) (ram, 0x99a880, 8), (const, 0x77, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x37f380 | 77 |
| expr_155 | ExprNode | (ram, 0x99a890, 8) (ram, 0x99a890, 8), (const, 0x75, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x37f380 | 78 |
| expr_157 | ExprNode | (ram, 0x99a890, 8) (ram, 0x99a890, 8), (const, 0x77, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x37f380 | 79 |
| expr_159 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x75, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x37f380 | 80 |
| expr_161 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x77, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x37f380 | 81 |
| expr_163 | ExprNode | (unique, 0xef00, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x37f380 | 82 |
| expr_165 | ExprNode | (unique, 0x73e00, 8) (register, 0x4098, 8), (const, 0xc, 8) | — | — |
| stmt_166 | StmtNode | store | 0x37f384 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000169, 8), (unique, 0x1000026d, 8) | — | — |
| stmt_168 | StmtNode | store | 0x37f384 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000275, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x37f384 | 85 |
| expr_171 | ExprNode | (ram, 0x95ac60, 4) (ram, 0x95ac60, 4), (const, 0x7b, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x37f384 | 86 |
| expr_173 | ExprNode | (ram, 0x95ac60, 4) (ram, 0x95ac60, 4), (const, 0x7d, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x37f384 | 87 |
| expr_175 | ExprNode | (ram, 0x99a880, 8) (ram, 0x99a880, 8), (const, 0x7b, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x37f384 | 88 |
| expr_177 | ExprNode | (ram, 0x99a880, 8) (ram, 0x99a880, 8), (const, 0x7d, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x37f384 | 89 |
| expr_179 | ExprNode | (ram, 0x99a890, 8) (ram, 0x99a890, 8), (const, 0x7b, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x37f384 | 90 |
| expr_181 | ExprNode | (ram, 0x99a890, 8) (ram, 0x99a890, 8), (const, 0x7d, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x37f384 | 91 |
| expr_183 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7b, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x37f384 | 92 |
| expr_185 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7d, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x37f384 | 93 |
| expr_187 | ExprNode | (unique, 0xef00, 8) (register, 0x4098, 8), (const, 0x10, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x37f384 | 94 |
| expr_189 | ExprNode | (unique, 0x100000c9, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x37f384 | 95 |
| expr_191 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4098, 8), (const, 0x10, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x37f384 | 96 |
| expr_193 | ExprNode | (unique, 0x10000169, 8) (unique, 0x100000c9, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x37f384 | 97 |
| expr_195 | ExprNode | (unique, 0x10000171, 8) (unique, 0x100000d1, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x37f384 | 98 |
| expr_197 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000171, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x37f384 | 99 |
| expr_199 | ExprNode | (unique, 0x1000026d, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x37f384 | 100 |
| expr_201 | ExprNode | (unique, 0x10000275, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x37f388 | 101 |
| expr_203 | ExprNode | (unique, 0x31500, 1) (unique, 0x3b200, 4), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x37f388 | 102 |
| expr_205 | ExprNode | None (ram, 0x37f3ec, 1), (unique, 0x31500, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x37f38c | 103 |
| expr_207 | ExprNode | (register, 0x40a8, 8) (unique, 0x24300, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x37f390 | 104 |
| expr_209 | ExprNode | (unique, 0xab00, 8) (unique, 0x3b200, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x37f390 | 105 |
| expr_211 | ExprNode | (unique, 0x22800, 8) (register, 0x40a8, 8), (unique, 0xab00, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x37f39c | 106 |
| expr_213 | ExprNode | (unique, 0x55e00, 4) (unique, 0x24900, 4), (register, 0x4008, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x37f39c | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (unique, 0x55e00, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x37f3a0 | 108 |
| expr_217 | ExprNode | (unique, 0x24100, 8) (unique, 0x22800, 8), (register, 0x4040, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x37f3a4 | 109 |
| expr_219 | ExprNode | (unique, 0x23700, 8) (unique, 0x24100, 8), (const, 0xf, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x37f3a8 | 110 |
| expr_221 | ExprNode | (register, 0x40b0, 4) (unique, 0x3b200, 4), (unique, 0x78c00, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x37f3a8 | 111 |
| expr_223 | ExprNode | (ram, 0x95ac60, 4) (ram, 0x95ac60, 4), (ram, 0x95ac60, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x37f3a8 | 112 |
| expr_225 | ExprNode | (ram, 0x99a880, 8) (ram, 0x99a880, 8), (ram, 0x99a880, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x37f3a8 | 113 |
| expr_227 | ExprNode | (ram, 0x99a890, 8) (ram, 0x99a890, 8), (ram, 0x99a890, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x37f3a8 | 114 |
| expr_229 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x37f3b0 | 115 |
| expr_231 | ExprNode | (unique, 0x10000285, 8) (unique, 0x1000027d, 8), (const, 0x248, 8) | — | — |
| stmt_232 | StmtNode | load | 0x37f3b0 | 116 |
| expr_233 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x37f3b0 | 117 |
| expr_235 | ExprNode | (unique, 0x1000027d, 8) (ram, 0x99a358, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x37f3b0 | 118 |
| expr_237 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000285, 8) | — | — |
| stmt_238 | StmtNode | call | 0x37f3b4 | 119 |
| expr_239 | ExprNode | (unique, 0x1000028d, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x37f3b4 | 120 |
| expr_241 | ExprNode | (ram, 0x95ac60, 4) (ram, 0x95ac60, 4), (const, 0xa5, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x37f3b4 | 121 |
| expr_243 | ExprNode | (ram, 0x99a880, 8) (ram, 0x99a880, 8), (const, 0xa5, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x37f3b4 | 122 |
| expr_245 | ExprNode | (ram, 0x99a890, 8) (ram, 0x99a890, 8), (const, 0xa5, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x37f3b4 | 123 |
| expr_247 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa5, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x37f3b4 | 124 |
| expr_249 | ExprNode | (register, 0x4000, 8) (unique, 0x1000028d, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x37f3b8 | 125 |
| expr_251 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x37f3b8 | 126 |
| expr_253 | ExprNode | None (ram, 0x37f414, 1), (unique, 0x31600, 1) | — | — |
| stmt_254 | StmtNode | store | 0x37f3bc | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c9, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | store | 0x37f3bc | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x37f3bc | 129 |
| expr_259 | ExprNode | (ram, 0x95ac60, 4) (ram, 0x95ac60, 4), (const, 0xad, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x37f3bc | 130 |
| expr_261 | ExprNode | (ram, 0x95ac60, 4) (ram, 0x95ac60, 4), (const, 0xaf, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x37f3bc | 131 |
| expr_263 | ExprNode | (ram, 0x99a880, 8) (ram, 0x99a880, 8), (const, 0xad, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x37f3bc | 132 |
| expr_265 | ExprNode | (ram, 0x99a880, 8) (ram, 0x99a880, 8), (const, 0xaf, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x37f3bc | 133 |
| expr_267 | ExprNode | (ram, 0x99a890, 8) (ram, 0x99a890, 8), (const, 0xad, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x37f3bc | 134 |
| expr_269 | ExprNode | (ram, 0x99a890, 8) (ram, 0x99a890, 8), (const, 0xaf, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x37f3bc | 135 |
| expr_271 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xad, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x37f3bc | 136 |
| expr_273 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xaf, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x37f3bc | 137 |
| expr_275 | ExprNode | (unique, 0x100001c9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x37f3bc | 138 |
| expr_277 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_278 | StmtNode | load | 0x37f3c0 | 139 |
| expr_279 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000181, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x37f3c0 | 140 |
| expr_281 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x37f3c0 | 141 |
| expr_283 | ExprNode | (unique, 0x10000181, 8) (unique, 0x100000e9, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | store | 0x37f3cc | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d9, 8), (register, 0x4040, 8) | — | — |
| stmt_286 | StmtNode | store | 0x37f3cc | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100002cd, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x37f3cc | 144 |
| expr_289 | ExprNode | (ram, 0x95ac60, 4) (ram, 0x95ac60, 4), (const, 0xb8, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x37f3cc | 145 |
| expr_291 | ExprNode | (ram, 0x95ac60, 4) (ram, 0x95ac60, 4), (const, 0xba, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x37f3cc | 146 |
| expr_293 | ExprNode | (ram, 0x99a880, 8) (ram, 0x99a880, 8), (const, 0xb8, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x37f3cc | 147 |
| expr_295 | ExprNode | (ram, 0x99a880, 8) (ram, 0x99a880, 8), (const, 0xba, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x37f3cc | 148 |
| expr_297 | ExprNode | (ram, 0x99a890, 8) (ram, 0x99a890, 8), (const, 0xb8, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x37f3cc | 149 |
| expr_299 | ExprNode | (ram, 0x99a890, 8) (ram, 0x99a890, 8), (const, 0xba, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x37f3cc | 150 |
| expr_301 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb8, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x37f3cc | 151 |
| expr_303 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xba, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x37f3cc | 152 |
| expr_305 | ExprNode | (unique, 0x100001d9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x37f3cc | 153 |
| expr_307 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x37f3cc | 154 |
| expr_309 | ExprNode | (unique, 0x100002cd, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | load | 0x37f3d0 | 155 |
| expr_311 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000189, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x37f3d0 | 156 |
| expr_313 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x37f3d0 | 157 |
| expr_315 | ExprNode | (unique, 0x10000189, 8) (unique, 0x100000f9, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | store | 0x37f3d4 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x37f3d4 | 159 |
| expr_319 | ExprNode | (ram, 0x95ac60, 4) (ram, 0x95ac60, 4), (const, 0xbe, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x37f3d4 | 160 |
| expr_321 | ExprNode | (ram, 0x99a880, 8) (ram, 0x99a880, 8), (const, 0xbe, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x37f3d4 | 161 |
| expr_323 | ExprNode | (ram, 0x99a890, 8) (ram, 0x99a890, 8), (const, 0xbe, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x37f3d4 | 162 |
| expr_325 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xbe, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x37f3d4 | 163 |
| expr_327 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_328 | StmtNode | store | 0x37f3d8 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000191, 8), (register, 0x4000, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x37f3d8 | 165 |
| expr_331 | ExprNode | (ram, 0x95ac60, 4) (ram, 0x95ac60, 4), (const, 0xc0, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x37f3d8 | 166 |
| expr_333 | ExprNode | (ram, 0x99a880, 8) (ram, 0x99a880, 8), (const, 0xc0, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x37f3d8 | 167 |
| expr_335 | ExprNode | (ram, 0x99a890, 8) (ram, 0x99a890, 8), (const, 0xc0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x37f3d8 | 168 |
| expr_337 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc0, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x37f3d8 | 169 |
| expr_339 | ExprNode | (unique, 0x10000101, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x37f3d8 | 170 |
| expr_341 | ExprNode | (unique, 0x10000191, 8) (unique, 0x10000101, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x37f3dc | 171 |
| expr_343 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_344 | StmtNode | call | 0x37f3e0 | 172 |
| expr_345 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (register, 0x... | — | — |
| stmt_346 | StmtNode | assignment | 0x37f3e0 | 173 |
| expr_347 | ExprNode | (ram, 0x95ac60, 4) (ram, 0x95ac60, 4), (const, 0xc9, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x37f3e0 | 174 |
| expr_349 | ExprNode | (ram, 0x99a880, 8) (ram, 0x99a880, 8), (const, 0xc9, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x37f3e0 | 175 |
| expr_351 | ExprNode | (ram, 0x99a890, 8) (ram, 0x99a890, 8), (const, 0xc9, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x37f3e0 | 176 |
| expr_353 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc9, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x37f3e4 | 177 |
| expr_355 | ExprNode | (unique, 0x78c00, 4) (register, 0x40b0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x37f3e8 | 178 |
| expr_357 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_358 | StmtNode | branch | 0x37f3e8 | 179 |
| expr_359 | ExprNode | None (ram, 0x37f3a8, 1), (unique, 0x31300, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x37f3ec | 180 |
| expr_361 | ExprNode | (ram, 0x95ac60, 4) (ram, 0x95ac60, 4), (ram, 0x95ac60, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x37f3ec | 181 |
| expr_363 | ExprNode | (ram, 0x99a880, 8) (ram, 0x99a880, 8), (ram, 0x99a880, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x37f3ec | 182 |
| expr_365 | ExprNode | (ram, 0x99a890, 8) (ram, 0x99a890, 8), (ram, 0x99a890, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x37f3ec | 183 |
| expr_367 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_368 | StmtNode | store | 0x37f400 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000119, 8), (ram, 0x99a880, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x37f400 | 185 |
| expr_371 | ExprNode | (ram, 0x95ac60, 4) (ram, 0x95ac60, 4), (const, 0xdc, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x37f400 | 186 |
| expr_373 | ExprNode | (ram, 0x99a890, 8) (ram, 0x99a890, 8), (const, 0xdc, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x37f400 | 187 |
| expr_375 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xdc, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x37f400 | 188 |
| expr_377 | ExprNode | (register, 0x4058, 8) (register, 0x4098, 8), (const, 0x28, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x37f400 | 189 |
| expr_379 | ExprNode | (unique, 0x10000119, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | store | 0x37f404 | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002d5, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x37f404 | 191 |
| expr_383 | ExprNode | (ram, 0x95ac60, 4) (ram, 0x95ac60, 4), (const, 0xde, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x37f404 | 192 |
| expr_385 | ExprNode | (ram, 0x99a890, 8) (ram, 0x99a890, 8), (const, 0xde, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x37f404 | 193 |
| expr_387 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xde, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x37f404 | 194 |
| expr_389 | ExprNode | (unique, 0x10000089, 8) (const, 0x0, 8), (const, 0x99a880, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x37f404 | 195 |
| expr_391 | ExprNode | (unique, 0x10000121, 8) (register, 0x4098, 8), (const, 0x28, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x37f404 | 196 |
| expr_393 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000121, 8), (const, 0x8, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x37f404 | 197 |
| expr_395 | ExprNode | (unique, 0x100002d5, 8) (unique, 0x10000089, 8), (const, 0x0, 4) | — | — |
| stmt_396 | StmtNode | store | 0x37f408 | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x37f408 | 199 |
| expr_399 | ExprNode | (ram, 0x95ac60, 4) (ram, 0x95ac60, 4), (const, 0xe0, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x37f408 | 200 |
| expr_401 | ExprNode | (ram, 0x99a890, 8) (ram, 0x99a890, 8), (const, 0xe0, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x37f408 | 201 |
| expr_403 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe0, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x37f408 | 202 |
| expr_405 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a880, 8), (const, 0x8, 8) | — | — |
| stmt_406 | StmtNode | load | 0x37f418 | 203 |
| expr_407 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100001a1, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x37f418 | 204 |
| expr_409 | ExprNode | (register, 0x40a0, 8) (register, 0x4098, 8), (const, 0x10, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x37f418 | 205 |
| expr_411 | ExprNode | (unique, 0x10000141, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x37f418 | 206 |
| expr_413 | ExprNode | (unique, 0x100001a1, 8) (unique, 0x10000141, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x37f41c | 207 |
| expr_415 | ExprNode | (unique, 0x10000074, 1) (unique, 0x1000006c, 8), (unique, 0x10000295, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x37f41c | 208 |
| expr_417 | ExprNode | (unique, 0x10000295, 8) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_418 | StmtNode | branch | 0x37f420 | 209 |
| expr_419 | ExprNode | None (ram, 0x37f44c, 1), (unique, 0x10000074, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x37f420 | 210 |
| expr_421 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x37f420 | 211 |
| expr_423 | ExprNode | (unique, 0x10000075, 4) (ram, 0x95ac60, 4), (ram, 0x95ac60, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x37f420 | 212 |
| expr_425 | ExprNode | (unique, 0x10000079, 8) (ram, 0x99a880, 8), (ram, 0x99a880, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x37f420 | 213 |
| expr_427 | ExprNode | (unique, 0x10000081, 8) (ram, 0x99a890, 8), (ram, 0x99a890, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x37f420 | 214 |
| expr_429 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_430 | StmtNode | load | 0x37f424 | 215 |
| expr_431 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100001f9, 8) | — | — |
| stmt_432 | StmtNode | load | 0x37f424 | 216 |
| expr_433 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x37f424 | 217 |
| expr_435 | ExprNode | (unique, 0x100001f9, 8) (unique, 0x1000006c, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x37f424 | 218 |
| expr_437 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000006c, 8), (const, 0x8, 8) | — | — |
| stmt_438 | StmtNode | store | 0x37f428 | 219 |
| expr_439 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000209, 8), (unique, 0x48400, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x37f428 | 220 |
| expr_441 | ExprNode | (ram, 0x95ac60, 4) (unique, 0x10000075, 4), (const, 0x114, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x37f428 | 221 |
| expr_443 | ExprNode | (ram, 0x99a880, 8) (unique, 0x10000079, 8), (const, 0x114, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x37f428 | 222 |
| expr_445 | ExprNode | (ram, 0x99a890, 8) (unique, 0x10000081, 8), (const, 0x114, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x37f428 | 223 |
| expr_447 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x114, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x37f428 | 224 |
| expr_449 | ExprNode | (unique, 0x10000209, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | load | 0x37f42c | 225 |
| expr_451 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000211, 8) | — | — |
| stmt_452 | StmtNode | load | 0x37f42c | 226 |
| expr_453 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x37f42c | 227 |
| expr_455 | ExprNode | (unique, 0x10000211, 8) (unique, 0x1000006c, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x37f42c | 228 |
| expr_457 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000006c, 8), (const, 0x8, 8) | — | — |
| stmt_458 | StmtNode | store | 0x37f430 | 229 |
| expr_459 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x37f430 | 230 |
| expr_461 | ExprNode | (ram, 0x95ac60, 4) (ram, 0x95ac60, 4), (const, 0x11c, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x37f430 | 231 |
| expr_463 | ExprNode | (ram, 0x99a880, 8) (ram, 0x99a880, 8), (const, 0x11c, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x37f430 | 232 |
| expr_465 | ExprNode | (ram, 0x99a890, 8) (ram, 0x99a890, 8), (const, 0x11c, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x37f430 | 233 |
| expr_467 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x11c, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x37f430 | 234 |
| expr_469 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x37f438 | 235 |
| expr_471 | ExprNode | (unique, 0x100002a5, 8) (unique, 0x1000029d, 8), (const, 0x250, 8) | — | — |
| stmt_472 | StmtNode | load | 0x37f438 | 236 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37f300 | (register, 0x108, 1) = int_notequal((ram, 0x95ac60, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (ram, 0x95ac60, 4), (const, 0x0, 4) | inferred |
| 1 | 0x37f304 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x37f304 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 3 | 0x37f304 | (unique, 0x3b200, 4) = phi((unique, 0x10000235, 4), (unique, 0x10000239, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000235, 4), (unique, 0x10000239, 4) | inferred |
| 4 | 0x37f304 | (unique, 0x10000239, 4) = copy((register, 0x4018, 4)) | (unique, 0x10000239, 4) | (register, 0x4018, 4) | inferred |
| 5 | 0x37f308 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 6 | 0x37f310 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 7 | 0x37f310 | (unique, 0x3b200, 4) = phi((unique, 0x1000022d, 4), (unique, 0x10000231, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000022d, 4), (unique, 0x10000231, 4) | inferred |
| 8 | 0x37f310 | (register, 0x4040, 4) = copy((const, 0x4, 4)) | (register, 0x4040, 4) | (const, 0x4, 4) | inferred |
| 9 | 0x37f310 | (unique, 0x1000022d, 4) = copy((register, 0x4040, 4)) | (unique, 0x1000022d, 4) | (register, 0x4040, 4) | inferred |
| 10 | 0x37f310 | (unique, 0x10000231, 4) = copy((register, 0x4010, 4)) | (unique, 0x10000231, 4) | (register, 0x4010, 4) | inferred |
| 11 | 0x37f314 | (unique, 0x31600, 1) = int_equal((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 12 | 0x37f314 | if ((unique, 0x31600, 1)) goto (ram, 0x37f320, 1) |  | (ram, 0x37f320, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x37f318 | (register, 0x4040, 4) = copy((const, 0x3, 4)) | (register, 0x4040, 4) | (const, 0x3, 4) | inferred |
| 14 | 0x37f31c | branch((ram, 0x37f358, 1)) |  | (ram, 0x37f358, 1) | inferred |
| 15 | 0x37f334 | (unique, 0x31600, 1) = int_equal((ram, 0x99a890, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x99a890, 8), (const, 0x0, 8) | inferred |
| 16 | 0x37f334 | if ((unique, 0x31600, 1)) goto (ram, 0x37f340, 1) |  | (ram, 0x37f340, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x37f338 | (unique, 0x1000025d, 8) = (unique, 0x10000255, 8) + (const, 0x268, 8) | (unique, 0x1000025d, 8) | (unique, 0x10000255, 8), (const, 0x268, 8) | exact |
| 18 | 0x37f338 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x37f338 | (unique, 0x10000255, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000255, 8) | (ram, 0x99a358, 8) | inferred |
| 20 | 0x37f338 | (unique, 0xc200, 8) = cast((unique, 0x1000025d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000025d, 8) | inferred |
| 21 | 0x37f33c | branch((ram, 0x37f348, 1)) |  | (ram, 0x37f348, 1) | inferred |
| 22 | 0x37f33c | (unique, 0x1000023d, 8) = copy((ram, 0x99a890, 8)) | (unique, 0x1000023d, 8) | (ram, 0x99a890, 8) | inferred |
| 23 | 0x37f340 | (unique, 0x1000024d, 8) = (unique, 0x10000245, 8) + (const, 0x248, 8) | (unique, 0x1000024d, 8) | (unique, 0x10000245, 8), (const, 0x248, 8) | exact |
| 24 | 0x37f340 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x37f340 | (unique, 0x10000245, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000245, 8) | (ram, 0x99a358, 8) | inferred |
| 26 | 0x37f340 | (unique, 0xc200, 8) = cast((unique, 0x1000024d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000024d, 8) | inferred |
| 27 | 0x37f344 | (register, 0x4000, 8) = copy((const, 0x38, 8)) | (register, 0x4000, 8) | (const, 0x38, 8) | inferred |
| 28 | 0x37f348 | (unique, 0x10000265, 8) = (register, 0x4040, 8)((register, 0x4000, 8)) | (unique, 0x10000265, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x37f348 | (register, 0x4000, 8) = phi((unique, 0x1000023d, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x1000023d, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x37f348 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 31 | 0x37f348 | (ram, 0x95ac60, 4) = indirect((ram, 0x95ac60, 4), (const, 0x168, 4)) | (ram, 0x95ac60, 4) | (ram, 0x95ac60, 4), (const, 0x168, 4) | inferred |
| 32 | 0x37f348 | (ram, 0x99a880, 8) = indirect((ram, 0x99a880, 8), (const, 0x168, 4)) | (ram, 0x99a880, 8) | (ram, 0x99a880, 8), (const, 0x168, 4) | inferred |
| 33 | 0x37f348 | (ram, 0x99a890, 8) = indirect((ram, 0x99a890, 8), (const, 0x168, 4)) | (ram, 0x99a890, 8) | (ram, 0x99a890, 8), (const, 0x168, 4) | inferred |
| 34 | 0x37f348 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x168, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x168, 4) | inferred |
| 35 | 0x37f348 | (register, 0x4000, 8) = cast((unique, 0x10000265, 8)) | (register, 0x4000, 8) | (unique, 0x10000265, 8) | inferred |
| 36 | 0x37f350 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x37f350 | if ((unique, 0x31600, 1)) goto (ram, 0x37f490, 1) |  | (ram, 0x37f490, 1), (unique, 0x31600, 1) | inferred |
| 38 | 0x37f354 | (register, 0x4040, 4) = copy((const, 0x2, 4)) | (register, 0x4040, 4) | (const, 0x2, 4) | inferred |
| 39 | 0x37f358 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 40 | 0x37f358 | (register, 0x4098, 8) = phi((register, 0x4020, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4020, 8), (register, 0x4000, 8) | inferred |
| 41 | 0x37f358 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 42 | 0x37f358 | (ram, 0x95ac60, 4) = indirect((ram, 0x95ac60, 4), (const, 0x4c, 4)) | (ram, 0x95ac60, 4) | (ram, 0x95ac60, 4), (const, 0x4c, 4) | inferred |
| 43 | 0x37f358 | (ram, 0x95ac60, 4) = phi((ram, 0x95ac60, 4), (ram, 0x95ac60, 4)) | (ram, 0x95ac60, 4) | (ram, 0x95ac60, 4), (ram, 0x95ac60, 4) | inferred |
| 44 | 0x37f358 | (ram, 0x99a880, 8) = indirect((ram, 0x99a880, 8), (const, 0x4c, 4)) | (ram, 0x99a880, 8) | (ram, 0x99a880, 8), (const, 0x4c, 4) | inferred |
| 45 | 0x37f358 | (ram, 0x99a880, 8) = phi((ram, 0x99a880, 8), (ram, 0x99a880, 8)) | (ram, 0x99a880, 8) | (ram, 0x99a880, 8), (ram, 0x99a880, 8) | inferred |
| 46 | 0x37f358 | (ram, 0x99a890, 8) = indirect((ram, 0x99a890, 8), (const, 0x4c, 4)) | (ram, 0x99a890, 8) | (ram, 0x99a890, 8), (const, 0x4c, 4) | inferred |
| 47 | 0x37f358 | (ram, 0x99a890, 8) = phi((ram, 0x99a890, 8), (ram, 0x99a890, 8)) | (ram, 0x99a890, 8) | (ram, 0x99a890, 8), (ram, 0x99a890, 8) | inferred |
| 48 | 0x37f358 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4c, 4) | inferred |
| 49 | 0x37f358 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 50 | 0x37f358 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x20, 8) | inferred |
| 51 | 0x37f35c | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (unique, 0x3b200, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (unique, 0x3b200, 4) | exact |
| 52 | 0x37f360 | (unique, 0x22f00, 4) = (register, 0x4008, 4) + (const, 0xf, 4) | (unique, 0x22f00, 4) | (register, 0x4008, 4), (const, 0xf, 4) | exact |
| 53 | 0x37f364 | (unique, 0x56900, 4) = int_2comp((unique, 0x3b200, 4)) | (unique, 0x56900, 4) | (unique, 0x3b200, 4) | inferred |
| 54 | 0x37f368 | (unique, 0x78c00, 4) = (unique, 0x23d00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x23d00, 4), (const, 0x1, 4) | exact |
| 55 | 0x37f36c | (unique, 0x50c00, 4) = int_right((unique, 0x22f00, 4), (const, 0x3, 4)) | (unique, 0x50c00, 4) | (unique, 0x22f00, 4), (const, 0x3, 4) | inferred |
| 56 | 0x37f370 | (unique, 0x23700, 8) = ptrsub((register, 0x4098, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x10, 8) | inferred |
| 57 | 0x37f374 | (unique, 0x24900, 4) = int_and((unique, 0x78c00, 4), (unique, 0x56900, 4)) | (unique, 0x24900, 4) | (unique, 0x78c00, 4), (unique, 0x56900, 4) | inferred |
| 58 | 0x37f378 | (unique, 0x24300, 4) = int_and((unique, 0x50c00, 4), (const, 0x1ffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x50c00, 4), (const, 0x1ffffffe, 4) | inferred |
| 59 | 0x37f37c | *((unique, 0x100000a1, 8)) = (unique, 0x24900, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a1, 8), (unique, 0x24900, 4) | exact |
| 60 | 0x37f37c | *((unique, 0x73e00, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4008, 4) | exact |
| 61 | 0x37f37c | (ram, 0x95ac60, 4) = indirect((ram, 0x95ac60, 4), (const, 0x6f, 4)) | (ram, 0x95ac60, 4) | (ram, 0x95ac60, 4), (const, 0x6f, 4) | inferred |
| 62 | 0x37f37c | (ram, 0x95ac60, 4) = indirect((ram, 0x95ac60, 4), (const, 0x71, 4)) | (ram, 0x95ac60, 4) | (ram, 0x95ac60, 4), (const, 0x71, 4) | inferred |
| 63 | 0x37f37c | (ram, 0x99a880, 8) = indirect((ram, 0x99a880, 8), (const, 0x6f, 4)) | (ram, 0x99a880, 8) | (ram, 0x99a880, 8), (const, 0x6f, 4) | inferred |
| 64 | 0x37f37c | (ram, 0x99a880, 8) = indirect((ram, 0x99a880, 8), (const, 0x71, 4)) | (ram, 0x99a880, 8) | (ram, 0x99a880, 8), (const, 0x71, 4) | inferred |
| 65 | 0x37f37c | (ram, 0x99a890, 8) = indirect((ram, 0x99a890, 8), (const, 0x6f, 4)) | (ram, 0x99a890, 8) | (ram, 0x99a890, 8), (const, 0x6f, 4) | inferred |
| 66 | 0x37f37c | (ram, 0x99a890, 8) = indirect((ram, 0x99a890, 8), (const, 0x71, 4)) | (ram, 0x99a890, 8) | (ram, 0x99a890, 8), (const, 0x71, 4) | inferred |
| 67 | 0x37f37c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6f, 4) | inferred |
| 68 | 0x37f37c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x71, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x71, 4) | inferred |
| 69 | 0x37f37c | (unique, 0x100000a1, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 70 | 0x37f37c | (unique, 0x73e00, 8) = ptrsub((register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 71 | 0x37f380 | *((unique, 0xef00, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x24300, 4) | exact |
| 72 | 0x37f380 | *((unique, 0x73e00, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x3b200, 4) | exact |
| 73 | 0x37f380 | (ram, 0x95ac60, 4) = indirect((ram, 0x95ac60, 4), (const, 0x75, 4)) | (ram, 0x95ac60, 4) | (ram, 0x95ac60, 4), (const, 0x75, 4) | inferred |
| 74 | 0x37f380 | (ram, 0x95ac60, 4) = indirect((ram, 0x95ac60, 4), (const, 0x77, 4)) | (ram, 0x95ac60, 4) | (ram, 0x95ac60, 4), (const, 0x77, 4) | inferred |
| 75 | 0x37f380 | (ram, 0x99a880, 8) = indirect((ram, 0x99a880, 8), (const, 0x75, 4)) | (ram, 0x99a880, 8) | (ram, 0x99a880, 8), (const, 0x75, 4) | inferred |
| 76 | 0x37f380 | (ram, 0x99a880, 8) = indirect((ram, 0x99a880, 8), (const, 0x77, 4)) | (ram, 0x99a880, 8) | (ram, 0x99a880, 8), (const, 0x77, 4) | inferred |
| 77 | 0x37f380 | (ram, 0x99a890, 8) = indirect((ram, 0x99a890, 8), (const, 0x75, 4)) | (ram, 0x99a890, 8) | (ram, 0x99a890, 8), (const, 0x75, 4) | inferred |
| 78 | 0x37f380 | (ram, 0x99a890, 8) = indirect((ram, 0x99a890, 8), (const, 0x77, 4)) | (ram, 0x99a890, 8) | (ram, 0x99a890, 8), (const, 0x77, 4) | inferred |
| 79 | 0x37f380 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x75, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x75, 4) | inferred |
| 80 | 0x37f380 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x77, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x77, 4) | inferred |
| 81 | 0x37f380 | (unique, 0xef00, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 82 | 0x37f380 | (unique, 0x73e00, 8) = ptrsub((register, 0x4098, 8), (const, 0xc, 8)) | (unique, 0x73e00, 8) | (register, 0x4098, 8), (const, 0xc, 8) | inferred |
| 83 | 0x37f384 | *((unique, 0x10000169, 8)) = (unique, 0x1000026d, 8) |  | (const, 0x1b1, 4), (unique, 0x10000169, 8), (unique, 0x1000026d, 8) | exact |
| 84 | 0x37f384 | *((unique, 0x74100, 8)) = (unique, 0x10000275, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000275, 8) | exact |
| 85 | 0x37f384 | (ram, 0x95ac60, 4) = indirect((ram, 0x95ac60, 4), (const, 0x7b, 4)) | (ram, 0x95ac60, 4) | (ram, 0x95ac60, 4), (const, 0x7b, 4) | inferred |
| 86 | 0x37f384 | (ram, 0x95ac60, 4) = indirect((ram, 0x95ac60, 4), (const, 0x7d, 4)) | (ram, 0x95ac60, 4) | (ram, 0x95ac60, 4), (const, 0x7d, 4) | inferred |
| 87 | 0x37f384 | (ram, 0x99a880, 8) = indirect((ram, 0x99a880, 8), (const, 0x7b, 4)) | (ram, 0x99a880, 8) | (ram, 0x99a880, 8), (const, 0x7b, 4) | inferred |
| 88 | 0x37f384 | (ram, 0x99a880, 8) = indirect((ram, 0x99a880, 8), (const, 0x7d, 4)) | (ram, 0x99a880, 8) | (ram, 0x99a880, 8), (const, 0x7d, 4) | inferred |
| 89 | 0x37f384 | (ram, 0x99a890, 8) = indirect((ram, 0x99a890, 8), (const, 0x7b, 4)) | (ram, 0x99a890, 8) | (ram, 0x99a890, 8), (const, 0x7b, 4) | inferred |
| 90 | 0x37f384 | (ram, 0x99a890, 8) = indirect((ram, 0x99a890, 8), (const, 0x7d, 4)) | (ram, 0x99a890, 8) | (ram, 0x99a890, 8), (const, 0x7d, 4) | inferred |
| 91 | 0x37f384 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7b, 4) | inferred |
| 92 | 0x37f384 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7d, 4) | inferred |
| 93 | 0x37f384 | (unique, 0xef00, 8) = ptrsub((register, 0x4098, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4098, 8), (const, 0x10, 8) | inferred |
| 94 | 0x37f384 | (unique, 0x100000c9, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 95 | 0x37f384 | (unique, 0x100000d1, 8) = ptrsub((register, 0x4098, 8), (const, 0x10, 8)) | (unique, 0x100000d1, 8) | (register, 0x4098, 8), (const, 0x10, 8) | inferred |
| 96 | 0x37f384 | (unique, 0x10000169, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x0, 8)) | (unique, 0x10000169, 8) | (unique, 0x100000c9, 8), (const, 0x0, 8) | inferred |
| 97 | 0x37f384 | (unique, 0x10000171, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (unique, 0x100000d1, 8), (const, 0x0, 8) | inferred |
| 98 | 0x37f384 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000171, 8), (const, 0x8, 8) | inferred |
| 99 | 0x37f384 | (unique, 0x1000026d, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000026d, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 100 | 0x37f384 | (unique, 0x10000275, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000275, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 101 | 0x37f388 | (unique, 0x31500, 1) = int_notequal((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 102 | 0x37f388 | if ((unique, 0x31500, 1)) goto (ram, 0x37f3ec, 1) |  | (ram, 0x37f3ec, 1), (unique, 0x31500, 1) | inferred |
| 103 | 0x37f38c | (register, 0x40a8, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x40a8, 8) | (unique, 0x24300, 4) | inferred |
| 104 | 0x37f390 | (unique, 0xab00, 8) = int_zext((unique, 0x3b200, 4)) | (unique, 0xab00, 8) | (unique, 0x3b200, 4) | inferred |
| 105 | 0x37f390 | (unique, 0x22800, 8) = (register, 0x40a8, 8) + (unique, 0xab00, 8) | (unique, 0x22800, 8) | (register, 0x40a8, 8), (unique, 0xab00, 8) | exact |
| 106 | 0x37f39c | (unique, 0x55e00, 4) = int_mult((unique, 0x24900, 4), (register, 0x4008, 4)) | (unique, 0x55e00, 4) | (unique, 0x24900, 4), (register, 0x4008, 4) | inferred |
| 107 | 0x37f39c | (register, 0x4040, 8) = int_zext((unique, 0x55e00, 4)) | (register, 0x4040, 8) | (unique, 0x55e00, 4) | inferred |
| 108 | 0x37f3a0 | (unique, 0x24100, 8) = (unique, 0x22800, 8) + (register, 0x4040, 8) | (unique, 0x24100, 8) | (unique, 0x22800, 8), (register, 0x4040, 8) | exact |
| 109 | 0x37f3a4 | (unique, 0x23700, 8) = (unique, 0x24100, 8) + (const, 0xf, 8) | (unique, 0x23700, 8) | (unique, 0x24100, 8), (const, 0xf, 8) | exact |
| 110 | 0x37f3a8 | (register, 0x40b0, 4) = phi((unique, 0x3b200, 4), (unique, 0x78c00, 4)) | (register, 0x40b0, 4) | (unique, 0x3b200, 4), (unique, 0x78c00, 4) | inferred |
| 111 | 0x37f3a8 | (ram, 0x95ac60, 4) = phi((ram, 0x95ac60, 4), (ram, 0x95ac60, 4)) | (ram, 0x95ac60, 4) | (ram, 0x95ac60, 4), (ram, 0x95ac60, 4) | inferred |
| 112 | 0x37f3a8 | (ram, 0x99a880, 8) = phi((ram, 0x99a880, 8), (ram, 0x99a880, 8)) | (ram, 0x99a880, 8) | (ram, 0x99a880, 8), (ram, 0x99a880, 8) | inferred |
| 113 | 0x37f3a8 | (ram, 0x99a890, 8) = phi((ram, 0x99a890, 8), (ram, 0x99a890, 8)) | (ram, 0x99a890, 8) | (ram, 0x99a890, 8), (ram, 0x99a890, 8) | inferred |
| 114 | 0x37f3a8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 115 | 0x37f3b0 | (unique, 0x10000285, 8) = (unique, 0x1000027d, 8) + (const, 0x248, 8) | (unique, 0x10000285, 8) | (unique, 0x1000027d, 8), (const, 0x248, 8) | exact |
| 116 | 0x37f3b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 117 | 0x37f3b0 | (unique, 0x1000027d, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000027d, 8) | (ram, 0x99a358, 8) | inferred |
| 118 | 0x37f3b0 | (unique, 0xc200, 8) = cast((unique, 0x10000285, 8)) | (unique, 0xc200, 8) | (unique, 0x10000285, 8) | inferred |
| 119 | 0x37f3b4 | (unique, 0x1000028d, 8) = (register, 0x4040, 8)((unique, 0x23700, 8)) | (unique, 0x1000028d, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 120 | 0x37f3b4 | (ram, 0x95ac60, 4) = indirect((ram, 0x95ac60, 4), (const, 0xa5, 4)) | (ram, 0x95ac60, 4) | (ram, 0x95ac60, 4), (const, 0xa5, 4) | inferred |
| 121 | 0x37f3b4 | (ram, 0x99a880, 8) = indirect((ram, 0x99a880, 8), (const, 0xa5, 4)) | (ram, 0x99a880, 8) | (ram, 0x99a880, 8), (const, 0xa5, 4) | inferred |
| 122 | 0x37f3b4 | (ram, 0x99a890, 8) = indirect((ram, 0x99a890, 8), (const, 0xa5, 4)) | (ram, 0x99a890, 8) | (ram, 0x99a890, 8), (const, 0xa5, 4) | inferred |
| 123 | 0x37f3b4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa5, 4) | inferred |
| 124 | 0x37f3b4 | (register, 0x4000, 8) = cast((unique, 0x1000028d, 8)) | (register, 0x4000, 8) | (unique, 0x1000028d, 8) | inferred |
| 125 | 0x37f3b8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 126 | 0x37f3b8 | if ((unique, 0x31600, 1)) goto (ram, 0x37f414, 1) |  | (ram, 0x37f414, 1), (unique, 0x31600, 1) | inferred |
| 127 | 0x37f3bc | *((unique, 0x100001c9, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001c9, 8), (const, 0x0, 8) | exact |
| 128 | 0x37f3bc | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 129 | 0x37f3bc | (ram, 0x95ac60, 4) = indirect((ram, 0x95ac60, 4), (const, 0xad, 4)) | (ram, 0x95ac60, 4) | (ram, 0x95ac60, 4), (const, 0xad, 4) | inferred |
| 130 | 0x37f3bc | (ram, 0x95ac60, 4) = indirect((ram, 0x95ac60, 4), (const, 0xaf, 4)) | (ram, 0x95ac60, 4) | (ram, 0x95ac60, 4), (const, 0xaf, 4) | inferred |
| 131 | 0x37f3bc | (ram, 0x99a880, 8) = indirect((ram, 0x99a880, 8), (const, 0xad, 4)) | (ram, 0x99a880, 8) | (ram, 0x99a880, 8), (const, 0xad, 4) | inferred |
| 132 | 0x37f3bc | (ram, 0x99a880, 8) = indirect((ram, 0x99a880, 8), (const, 0xaf, 4)) | (ram, 0x99a880, 8) | (ram, 0x99a880, 8), (const, 0xaf, 4) | inferred |
| 133 | 0x37f3bc | (ram, 0x99a890, 8) = indirect((ram, 0x99a890, 8), (const, 0xad, 4)) | (ram, 0x99a890, 8) | (ram, 0x99a890, 8), (const, 0xad, 4) | inferred |
| 134 | 0x37f3bc | (ram, 0x99a890, 8) = indirect((ram, 0x99a890, 8), (const, 0xaf, 4)) | (ram, 0x99a890, 8) | (ram, 0x99a890, 8), (const, 0xaf, 4) | inferred |
| 135 | 0x37f3bc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xad, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xad, 4) | inferred |
| 136 | 0x37f3bc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xaf, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xaf, 4) | inferred |
| 137 | 0x37f3bc | (unique, 0x100001c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 138 | 0x37f3bc | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 139 | 0x37f3c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000181, 8) | exact |
| 140 | 0x37f3c0 | (unique, 0x100000e9, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 141 | 0x37f3c0 | (unique, 0x10000181, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x0, 8)) | (unique, 0x10000181, 8) | (unique, 0x100000e9, 8), (const, 0x0, 8) | inferred |
| 142 | 0x37f3cc | *((unique, 0x100001d9, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x100001d9, 8), (register, 0x4040, 8) | exact |
| 143 | 0x37f3cc | *((unique, 0x74100, 8)) = (unique, 0x100002cd, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100002cd, 8) | exact |
| 144 | 0x37f3cc | (ram, 0x95ac60, 4) = indirect((ram, 0x95ac60, 4), (const, 0xb8, 4)) | (ram, 0x95ac60, 4) | (ram, 0x95ac60, 4), (const, 0xb8, 4) | inferred |
| 145 | 0x37f3cc | (ram, 0x95ac60, 4) = indirect((ram, 0x95ac60, 4), (const, 0xba, 4)) | (ram, 0x95ac60, 4) | (ram, 0x95ac60, 4), (const, 0xba, 4) | inferred |
| 146 | 0x37f3cc | (ram, 0x99a880, 8) = indirect((ram, 0x99a880, 8), (const, 0xb8, 4)) | (ram, 0x99a880, 8) | (ram, 0x99a880, 8), (const, 0xb8, 4) | inferred |
| 147 | 0x37f3cc | (ram, 0x99a880, 8) = indirect((ram, 0x99a880, 8), (const, 0xba, 4)) | (ram, 0x99a880, 8) | (ram, 0x99a880, 8), (const, 0xba, 4) | inferred |
| 148 | 0x37f3cc | (ram, 0x99a890, 8) = indirect((ram, 0x99a890, 8), (const, 0xb8, 4)) | (ram, 0x99a890, 8) | (ram, 0x99a890, 8), (const, 0xb8, 4) | inferred |
| 149 | 0x37f3cc | (ram, 0x99a890, 8) = indirect((ram, 0x99a890, 8), (const, 0xba, 4)) | (ram, 0x99a890, 8) | (ram, 0x99a890, 8), (const, 0xba, 4) | inferred |
| 150 | 0x37f3cc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb8, 4) | inferred |
| 151 | 0x37f3cc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xba, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xba, 4) | inferred |
| 152 | 0x37f3cc | (unique, 0x100001d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 153 | 0x37f3cc | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 154 | 0x37f3cc | (unique, 0x100002cd, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100002cd, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 155 | 0x37f3d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000189, 8) | exact |
| 156 | 0x37f3d0 | (unique, 0x100000f9, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 157 | 0x37f3d0 | (unique, 0x10000189, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x0, 8)) | (unique, 0x10000189, 8) | (unique, 0x100000f9, 8), (const, 0x0, 8) | inferred |
| 158 | 0x37f3d4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 159 | 0x37f3d4 | (ram, 0x95ac60, 4) = indirect((ram, 0x95ac60, 4), (const, 0xbe, 4)) | (ram, 0x95ac60, 4) | (ram, 0x95ac60, 4), (const, 0xbe, 4) | inferred |
| 160 | 0x37f3d4 | (ram, 0x99a880, 8) = indirect((ram, 0x99a880, 8), (const, 0xbe, 4)) | (ram, 0x99a880, 8) | (ram, 0x99a880, 8), (const, 0xbe, 4) | inferred |
| 161 | 0x37f3d4 | (ram, 0x99a890, 8) = indirect((ram, 0x99a890, 8), (const, 0xbe, 4)) | (ram, 0x99a890, 8) | (ram, 0x99a890, 8), (const, 0xbe, 4) | inferred |
| 162 | 0x37f3d4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xbe, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xbe, 4) | inferred |
| 163 | 0x37f3d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 164 | 0x37f3d8 | *((unique, 0x10000191, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000191, 8), (register, 0x4000, 8) | exact |
| 165 | 0x37f3d8 | (ram, 0x95ac60, 4) = indirect((ram, 0x95ac60, 4), (const, 0xc0, 4)) | (ram, 0x95ac60, 4) | (ram, 0x95ac60, 4), (const, 0xc0, 4) | inferred |
| 166 | 0x37f3d8 | (ram, 0x99a880, 8) = indirect((ram, 0x99a880, 8), (const, 0xc0, 4)) | (ram, 0x99a880, 8) | (ram, 0x99a880, 8), (const, 0xc0, 4) | inferred |
| 167 | 0x37f3d8 | (ram, 0x99a890, 8) = indirect((ram, 0x99a890, 8), (const, 0xc0, 4)) | (ram, 0x99a890, 8) | (ram, 0x99a890, 8), (const, 0xc0, 4) | inferred |
| 168 | 0x37f3d8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc0, 4) | inferred |
| 169 | 0x37f3d8 | (unique, 0x10000101, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 170 | 0x37f3d8 | (unique, 0x10000191, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x0, 8)) | (unique, 0x10000191, 8) | (unique, 0x10000101, 8), (const, 0x0, 8) | inferred |
| 171 | 0x37f3dc | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 172 | 0x37f3e0 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (register, 0x40a8, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (registe... | inferred |
| 173 | 0x37f3e0 | (ram, 0x95ac60, 4) = indirect((ram, 0x95ac60, 4), (const, 0xc9, 4)) | (ram, 0x95ac60, 4) | (ram, 0x95ac60, 4), (const, 0xc9, 4) | inferred |
| 174 | 0x37f3e0 | (ram, 0x99a880, 8) = indirect((ram, 0x99a880, 8), (const, 0xc9, 4)) | (ram, 0x99a880, 8) | (ram, 0x99a880, 8), (const, 0xc9, 4) | inferred |
| 175 | 0x37f3e0 | (ram, 0x99a890, 8) = indirect((ram, 0x99a890, 8), (const, 0xc9, 4)) | (ram, 0x99a890, 8) | (ram, 0x99a890, 8), (const, 0xc9, 4) | inferred |
| 176 | 0x37f3e0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc9, 4) | inferred |
| 177 | 0x37f3e4 | (unique, 0x78c00, 4) = (register, 0x40b0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40b0, 4), (const, 0xffffffff, 4) | exact |
| 178 | 0x37f3e8 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 179 | 0x37f3e8 | if ((unique, 0x31300, 1)) goto (ram, 0x37f3a8, 1) |  | (ram, 0x37f3a8, 1), (unique, 0x31300, 1) | inferred |
| 180 | 0x37f3ec | (ram, 0x95ac60, 4) = phi((ram, 0x95ac60, 4), (ram, 0x95ac60, 4)) | (ram, 0x95ac60, 4) | (ram, 0x95ac60, 4), (ram, 0x95ac60, 4) | inferred |
| 181 | 0x37f3ec | (ram, 0x99a880, 8) = phi((ram, 0x99a880, 8), (ram, 0x99a880, 8)) | (ram, 0x99a880, 8) | (ram, 0x99a880, 8), (ram, 0x99a880, 8) | inferred |
| 182 | 0x37f3ec | (ram, 0x99a890, 8) = phi((ram, 0x99a890, 8), (ram, 0x99a890, 8)) | (ram, 0x99a890, 8) | (ram, 0x99a890, 8), (ram, 0x99a890, 8) | inferred |
| 183 | 0x37f3ec | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 184 | 0x37f400 | *((unique, 0x10000119, 8)) = (ram, 0x99a880, 8) |  | (const, 0x1b1, 4), (unique, 0x10000119, 8), (ram, 0x99a880, 8) | exact |
| 185 | 0x37f400 | (ram, 0x95ac60, 4) = indirect((ram, 0x95ac60, 4), (const, 0xdc, 4)) | (ram, 0x95ac60, 4) | (ram, 0x95ac60, 4), (const, 0xdc, 4) | inferred |
| 186 | 0x37f400 | (ram, 0x99a890, 8) = indirect((ram, 0x99a890, 8), (const, 0xdc, 4)) | (ram, 0x99a890, 8) | (ram, 0x99a890, 8), (const, 0xdc, 4) | inferred |
| 187 | 0x37f400 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xdc, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xdc, 4) | inferred |
| 188 | 0x37f400 | (register, 0x4058, 8) = ptrsub((register, 0x4098, 8), (const, 0x28, 8)) | (register, 0x4058, 8) | (register, 0x4098, 8), (const, 0x28, 8) | inferred |
| 189 | 0x37f400 | (unique, 0x10000119, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 190 | 0x37f404 | *((unique, 0xc200, 8)) = (unique, 0x100002d5, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002d5, 8) | exact |
| 191 | 0x37f404 | (ram, 0x95ac60, 4) = indirect((ram, 0x95ac60, 4), (const, 0xde, 4)) | (ram, 0x95ac60, 4) | (ram, 0x95ac60, 4), (const, 0xde, 4) | inferred |
| 192 | 0x37f404 | (ram, 0x99a890, 8) = indirect((ram, 0x99a890, 8), (const, 0xde, 4)) | (ram, 0x99a890, 8) | (ram, 0x99a890, 8), (const, 0xde, 4) | inferred |
| 193 | 0x37f404 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xde, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xde, 4) | inferred |
| 194 | 0x37f404 | (unique, 0x10000089, 8) = ptrsub((const, 0x0, 8), (const, 0x99a880, 8)) | (unique, 0x10000089, 8) | (const, 0x0, 8), (const, 0x99a880, 8) | inferred |
| 195 | 0x37f404 | (unique, 0x10000121, 8) = ptrsub((register, 0x4098, 8), (const, 0x28, 8)) | (unique, 0x10000121, 8) | (register, 0x4098, 8), (const, 0x28, 8) | inferred |
| 196 | 0x37f404 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000121, 8), (const, 0x8, 8) | inferred |
| 197 | 0x37f404 | (unique, 0x100002d5, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x0, 4)) | (unique, 0x100002d5, 8) | (unique, 0x10000089, 8), (const, 0x0, 4) | inferred |
| 198 | 0x37f408 | *((unique, 0xc200, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8) | exact |
| 199 | 0x37f408 | (ram, 0x95ac60, 4) = indirect((ram, 0x95ac60, 4), (const, 0xe0, 4)) | (ram, 0x95ac60, 4) | (ram, 0x95ac60, 4), (const, 0xe0, 4) | inferred |
| 200 | 0x37f408 | (ram, 0x99a890, 8) = indirect((ram, 0x99a890, 8), (const, 0xe0, 4)) | (ram, 0x99a890, 8) | (ram, 0x99a890, 8), (const, 0xe0, 4) | inferred |
| 201 | 0x37f408 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe0, 4) | inferred |
| 202 | 0x37f408 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a880, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0x99a880, 8), (const, 0x8, 8) | inferred |
| 203 | 0x37f418 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100001a1, 8) | exact |
| 204 | 0x37f418 | (register, 0x40a0, 8) = ptrsub((register, 0x4098, 8), (const, 0x10, 8)) | (register, 0x40a0, 8) | (register, 0x4098, 8), (const, 0x10, 8) | inferred |
| 205 | 0x37f418 | (unique, 0x10000141, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 206 | 0x37f418 | (unique, 0x100001a1, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x0, 8)) | (unique, 0x100001a1, 8) | (unique, 0x10000141, 8), (const, 0x0, 8) | inferred |
| 207 | 0x37f41c | (unique, 0x10000074, 1) = int_notequal((unique, 0x1000006c, 8), (unique, 0x10000295, 8)) | (unique, 0x10000074, 1) | (unique, 0x1000006c, 8), (unique, 0x10000295, 8) | inferred |
| 208 | 0x37f41c | (unique, 0x10000295, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x10000295, 8) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 209 | 0x37f420 | if ((unique, 0x10000074, 1)) goto (ram, 0x37f44c, 1) |  | (ram, 0x37f44c, 1), (unique, 0x10000074, 1) | inferred |
| 210 | 0x37f420 | (unique, 0x1000006c, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 211 | 0x37f420 | (unique, 0x10000075, 4) = phi((ram, 0x95ac60, 4), (ram, 0x95ac60, 4)) | (unique, 0x10000075, 4) | (ram, 0x95ac60, 4), (ram, 0x95ac60, 4) | inferred |
| 212 | 0x37f420 | (unique, 0x10000079, 8) = phi((ram, 0x99a880, 8), (ram, 0x99a880, 8)) | (unique, 0x10000079, 8) | (ram, 0x99a880, 8), (ram, 0x99a880, 8) | inferred |
| 213 | 0x37f420 | (unique, 0x10000081, 8) = phi((ram, 0x99a890, 8), (ram, 0x99a890, 8)) | (unique, 0x10000081, 8) | (ram, 0x99a890, 8), (ram, 0x99a890, 8) | inferred |
| 214 | 0x37f420 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 215 | 0x37f424 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100001f9, 8) | exact |
| 216 | 0x37f424 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 217 | 0x37f424 | (unique, 0x100001f9, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x0, 8)) | (unique, 0x100001f9, 8) | (unique, 0x1000006c, 8), (const, 0x0, 8) | inferred |
| 218 | 0x37f424 | (unique, 0x48500, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x1000006c, 8), (const, 0x8, 8) | inferred |
| 219 | 0x37f428 | *((unique, 0x10000209, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0x10000209, 8), (unique, 0x48400, 8) | exact |
| 220 | 0x37f428 | (ram, 0x95ac60, 4) = indirect((unique, 0x10000075, 4), (const, 0x114, 4)) | (ram, 0x95ac60, 4) | (unique, 0x10000075, 4), (const, 0x114, 4) | inferred |
| 221 | 0x37f428 | (ram, 0x99a880, 8) = indirect((unique, 0x10000079, 8), (const, 0x114, 4)) | (ram, 0x99a880, 8) | (unique, 0x10000079, 8), (const, 0x114, 4) | inferred |
| 222 | 0x37f428 | (ram, 0x99a890, 8) = indirect((unique, 0x10000081, 8), (const, 0x114, 4)) | (ram, 0x99a890, 8) | (unique, 0x10000081, 8), (const, 0x114, 4) | inferred |
| 223 | 0x37f428 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x114, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x114, 4) | inferred |
| 224 | 0x37f428 | (unique, 0x10000209, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x10000209, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 225 | 0x37f42c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000211, 8) | exact |
| 226 | 0x37f42c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 227 | 0x37f42c | (unique, 0x10000211, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x0, 8)) | (unique, 0x10000211, 8) | (unique, 0x1000006c, 8), (const, 0x0, 8) | inferred |
| 228 | 0x37f42c | (unique, 0x48500, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x1000006c, 8), (const, 0x8, 8) | inferred |
| 229 | 0x37f430 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 230 | 0x37f430 | (ram, 0x95ac60, 4) = indirect((ram, 0x95ac60, 4), (const, 0x11c, 4)) | (ram, 0x95ac60, 4) | (ram, 0x95ac60, 4), (const, 0x11c, 4) | inferred |
| 231 | 0x37f430 | (ram, 0x99a880, 8) = indirect((ram, 0x99a880, 8), (const, 0x11c, 4)) | (ram, 0x99a880, 8) | (ram, 0x99a880, 8), (const, 0x11c, 4) | inferred |
| 232 | 0x37f430 | (ram, 0x99a890, 8) = indirect((ram, 0x99a890, 8), (const, 0x11c, 4)) | (ram, 0x99a890, 8) | (ram, 0x99a890, 8), (const, 0x11c, 4) | inferred |
| 233 | 0x37f430 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x11c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x11c, 4) | inferred |
| 234 | 0x37f430 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | inferred |
| 235 | 0x37f438 | (unique, 0x100002a5, 8) = (unique, 0x1000029d, 8) + (const, 0x250, 8) | (unique, 0x100002a5, 8) | (unique, 0x1000029d, 8), (const, 0x250, 8) | exact |
| 236 | 0x37f438 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 237 | 0x37f438 | (unique, 0x1000029d, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000029d, 8) | (ram, 0x99a358, 8) | inferred |
| 238 | 0x37f438 | (unique, 0xc200, 8) = cast((unique, 0x100002a5, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a5, 8) | inferred |
| 239 | 0x37f43c | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 240 | 0x37f43c | (ram, 0x95ac60, 4) = indirect((ram, 0x95ac60, 4), (const, 0x123, 4)) | (ram, 0x95ac60, 4) | (ram, 0x95ac60, 4), (const, 0x123, 4) | inferred |
| 241 | 0x37f43c | (ram, 0x99a880, 8) = indirect((ram, 0x99a880, 8), (const, 0x123, 4)) | (ram, 0x99a880, 8) | (ram, 0x99a880, 8), (const, 0x123, 4) | inferred |
| 242 | 0x37f43c | (ram, 0x99a890, 8) = indirect((ram, 0x99a890, 8), (const, 0x123, 4)) | (ram, 0x99a890, 8) | (ram, 0x99a890, 8), (const, 0x123, 4) | inferred |
| 243 | 0x37f43c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x123, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x123, 4) | inferred |
| 244 | 0x37f440 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100001b9, 8) | exact |
| 245 | 0x37f440 | (unique, 0x10000159, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 246 | 0x37f440 | (unique, 0x100001b9, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x0, 8)) | (unique, 0x100001b9, 8) | (unique, 0x10000159, 8), (const, 0x0, 8) | inferred |
| 247 | 0x37f44c | (unique, 0x10000229, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000229, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 248 | 0x37f44c | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x20, 8) | inferred |
| 249 | 0x37f450 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000066, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x10000066, 1), (const, 0x0, 4) | inferred |
| 250 | 0x37f450 | if ((unique, 0x30c00, 1)) goto (ram, 0x37f478, 1) |  | (ram, 0x37f478, 1), (unique, 0x30c00, 1) | inferred |
| 251 | 0x37f450 | (unique, 0x10000066, 1) = int_and((unique, 0x10000229, 4), (const, 0x1, 4)) | (unique, 0x10000066, 1) | (unique, 0x10000229, 4), (const, 0x1, 4) | inferred |
| 252 | 0x37f460 | (register, 0x108, 1) = int_equal((unique, 0x10000081, 8), (register, 0x4098, 8)) | (register, 0x108, 1) | (unique, 0x10000081, 8), (register, 0x4098, 8) | inferred |
| 253 | 0x37f464 | if ((register, 0x108, 1)) goto (ram, 0x37f480, 1) |  | (ram, 0x37f480, 1), (register, 0x108, 1) | inferred |
| 254 | 0x37f468 | (unique, 0x31600, 1) = int_equal((unique, 0x10000081, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x10000081, 8), (const, 0x0, 8) | inferred |
| 255 | 0x37f468 | if ((unique, 0x31600, 1)) goto (ram, 0x37f480, 1) |  | (ram, 0x37f480, 1), (unique, 0x31600, 1) | inferred |
| 256 | 0x37f46c | (unique, 0x100002c5, 8) = (unique, 0x100002bd, 8) + (const, 0x270, 8) | (unique, 0x100002c5, 8) | (unique, 0x100002bd, 8), (const, 0x270, 8) | exact |
| 257 | 0x37f46c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 258 | 0x37f46c | (unique, 0x100002bd, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100002bd, 8) | (ram, 0x99a358, 8) | inferred |
| 259 | 0x37f46c | (unique, 0xc200, 8) = cast((unique, 0x100002c5, 8)) | (unique, 0xc200, 8) | (unique, 0x100002c5, 8) | inferred |
| 260 | 0x37f474 | (register, 0x4040, 8)((unique, 0x10000081, 8), (register, 0x4098, 8)) |  | (register, 0x4040, 8), (unique, 0x10000081, 8), (register, 0x4098, 8) | inferred |
| 261 | 0x37f474 | (ram, 0x95ac60, 4) = indirect((unique, 0x10000075, 4), (const, 0x14f, 4)) | (ram, 0x95ac60, 4) | (unique, 0x10000075, 4), (const, 0x14f, 4) | inferred |
| 262 | 0x37f474 | (ram, 0x99a880, 8) = indirect((unique, 0x10000079, 8), (const, 0x14f, 4)) | (ram, 0x99a880, 8) | (unique, 0x10000079, 8), (const, 0x14f, 4) | inferred |
| 263 | 0x37f474 | (ram, 0x99a890, 8) = indirect((unique, 0x10000081, 8), (const, 0x14f, 4)) | (ram, 0x99a890, 8) | (unique, 0x10000081, 8), (const, 0x14f, 4) | inferred |
| 264 | 0x37f474 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x14f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x14f, 4) | inferred |
| 265 | 0x37f478 | (ram, 0x95ac60, 4) = phi((unique, 0x10000075, 4), (ram, 0x95ac60, 4)) | (ram, 0x95ac60, 4) | (unique, 0x10000075, 4), (ram, 0x95ac60, 4) | inferred |
| 266 | 0x37f478 | (ram, 0x99a880, 8) = phi((unique, 0x10000079, 8), (ram, 0x99a880, 8)) | (ram, 0x99a880, 8) | (unique, 0x10000079, 8), (ram, 0x99a880, 8) | inferred |
| 267 | 0x37f478 | (ram, 0x99a890, 8) = phi((unique, 0x10000081, 8), (ram, 0x99a890, 8)) | (ram, 0x99a890, 8) | (unique, 0x10000081, 8), (ram, 0x99a890, 8) | inferred |
| 268 | 0x37f478 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 269 | 0x37f480 | (unique, 0x100002b5, 8) = (unique, 0x100002ad, 8) + (const, 0x250, 8) | (unique, 0x100002b5, 8) | (unique, 0x100002ad, 8), (const, 0x250, 8) | exact |
| 270 | 0x37f480 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 271 | 0x37f480 | (unique, 0x100002ad, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100002ad, 8) | (ram, 0x99a358, 8) | inferred |
| 272 | 0x37f480 | (unique, 0xc200, 8) = cast((unique, 0x100002b5, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b5, 8) | inferred |
| 273 | 0x37f488 | (register, 0x4040, 8)((register, 0x4098, 8)) |  | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 274 | 0x37f488 | (ram, 0x95ac60, 4) = indirect((unique, 0x10000075, 4), (const, 0x157, 4)) | (ram, 0x95ac60, 4) | (unique, 0x10000075, 4), (const, 0x157, 4) | inferred |
| 275 | 0x37f488 | (ram, 0x99a880, 8) = indirect((unique, 0x10000079, 8), (const, 0x157, 4)) | (ram, 0x99a880, 8) | (unique, 0x10000079, 8), (const, 0x157, 4) | inferred |
| 276 | 0x37f488 | (ram, 0x99a890, 8) = indirect((unique, 0x10000081, 8), (const, 0x157, 4)) | (ram, 0x99a890, 8) | (unique, 0x10000081, 8), (const, 0x157, 4) | inferred |
| 277 | 0x37f488 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x157, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x157, 4) | inferred |
| 278 | 0x37f490 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 279 | 0x37f490 | (ram, 0x95ac60, 4) = copy((ram, 0x95ac60, 4)) | (ram, 0x95ac60, 4) | (ram, 0x95ac60, 4) | inferred |
| 280 | 0x37f490 | (ram, 0x99a880, 8) = copy((register, 0x4058, 8)) | (ram, 0x99a880, 8) | (register, 0x4058, 8) | inferred |
| 281 | 0x37f490 | (ram, 0x99a890, 8) = copy((ram, 0x99a890, 8)) | (ram, 0x99a890, 8) | (ram, 0x99a890, 8) | inferred |
| 282 | 0x37f490 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 283 | 0x37f490 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 284 | 0x37f490 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 285 | 0x37f490 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 286 | 0x37f4a4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 287 | 0x37f4a4 | (ram, 0x95ac60, 4) = copy((ram, 0x95ac60, 4)) | (ram, 0x95ac60, 4) | (ram, 0x95ac60, 4) | inferred |
| 288 | 0x37f4a4 | (ram, 0x99a880, 8) = copy((ram, 0x99a880, 8)) | (ram, 0x99a880, 8) | (ram, 0x99a880, 8) | inferred |
| 289 | 0x37f4a4 | (ram, 0x99a890, 8) = copy((ram, 0x99a890, 8)) | (ram, 0x99a890, 8) | (ram, 0x99a890, 8) | inferred |
| 290 | 0x37f4a4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 291 | 0x37f4a4 | (ram, 0x95ac60, 4) = copy((ram, 0x95ac60, 4)) | (ram, 0x95ac60, 4) | (ram, 0x95ac60, 4) | inferred |
| 292 | 0x37f4a4 | (ram, 0x99a880, 8) = copy((ram, 0x99a880, 8)) | (ram, 0x99a880, 8) | (ram, 0x99a880, 8) | inferred |
| 293 | 0x37f4a4 | (ram, 0x99a890, 8) = copy((ram, 0x99a890, 8)) | (ram, 0x99a890, 8) | (ram, 0x99a890, 8) | inferred |
| 294 | 0x37f4a4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 295 | 0x37f4a4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 296 | 0x37f4a4 | (ram, 0x95ac60, 4) = copy((ram, 0x95ac60, 4)) | (ram, 0x95ac60, 4) | (ram, 0x95ac60, 4) | inferred |
| 297 | 0x37f4a4 | (ram, 0x99a880, 8) = copy((ram, 0x99a880, 8)) | (ram, 0x99a880, 8) | (ram, 0x99a880, 8) | inferred |
| 298 | 0x37f4a4 | (ram, 0x99a890, 8) = copy((ram, 0x99a890, 8)) | (ram, 0x99a890, 8) | (ram, 0x99a890, 8) | inferred |
| 299 | 0x37f4a4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 300 | 0x37f4a4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 301 | 0x37f4a4 | (ram, 0x95ac60, 4) = copy((ram, 0x95ac60, 4)) | (ram, 0x95ac60, 4) | (ram, 0x95ac60, 4) | inferred |
| 302 | 0x37f4a4 | (ram, 0x99a880, 8) = copy((ram, 0x99a880, 8)) | (ram, 0x99a880, 8) | (ram, 0x99a880, 8) | inferred |
| 303 | 0x37f4a4 | (ram, 0x99a890, 8) = copy((ram, 0x99a890, 8)) | (ram, 0x99a890, 8) | (ram, 0x99a890, 8) | inferred |
| 304 | 0x37f4a4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 305 | 0x37f4a4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 306 | 0x37f4a8 | (unique, 0x10000235, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000235, 4) | (unique, 0x3b200, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x37f2d8\n0x37f4a8"]
    BB1["Block 1\n0x37f304\n0x37f304"]
    BB2["Block 2\n0x37f304\n0x37f310"]
    BB3["Block 3\n0x37f310\n0x37f310"]
    BB4["Block 4\n0x37f310\n0x37f314"]
    BB5["Block 5\n0x37f320\n0x37f334"]
    BB6["Block 6\n0x37f340\n0x37f344"]
    BB7["Block 7\n0x37f338\n0x37f33c"]
    BB8["Block 8\n0x37f348\n0x37f350"]
    BB9["Block 9\n0x37f490\n0x37f4a4"]
    BB10["Block 10\n0x37f354\n0x37f354"]
    BB11["Block 11\n0x37f318\n0x37f31c"]
    BB12["Block 12\n0x37f358\n0x37f388"]
    BB13["Block 13\n0x37f38c\n0x37f3a4"]
    BB14["Block 14\n0x37f3a8\n0x37f3b8"]
    BB15["Block 15\n0x37f414\n0x37f420"]
    BB16["Block 16\n0x37f420\n0x37f420"]
    BB17["Block 17\n0x37f424\n0x37f448"]
    BB18["Block 18\n0x37f44c\n0x37f450"]
    BB19["Block 19\n0x37f454\n0x37f464"]
    BB20["Block 20\n0x37f468\n0x37f468"]
    BB21["Block 21\n0x37f480\n0x37f4a4"]
    BB22["Block 22\n0x37f46c\n0x37f474"]
    BB23["Block 23\n0x37f478\n0x37f4a4"]
    BB24["Block 24\n0x37f3bc\n0x37f3e8"]
    BB25["Block 25\n0x37f3ec\n0x37f4a4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB25
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB24
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB16
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB22 -->|"fallthrough"| BB23
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37f2d8 | 0x37f4a8 | 0 | 2 |
| 1 | 0x37f304 | 0x37f304 | 1 | 1 |
| 2 | 0x37f304 | 0x37f310 | 2 | 2 |
| 3 | 0x37f310 | 0x37f310 | 1 | 1 |
| 4 | 0x37f310 | 0x37f314 | 2 | 2 |
| 5 | 0x37f320 | 0x37f334 | 1 | 2 |
| 6 | 0x37f340 | 0x37f344 | 1 | 1 |
| 7 | 0x37f338 | 0x37f33c | 1 | 1 |
| 8 | 0x37f348 | 0x37f350 | 2 | 2 |
| 9 | 0x37f490 | 0x37f4a4 | 1 | 0 |
| 10 | 0x37f354 | 0x37f354 | 1 | 1 |
| 11 | 0x37f318 | 0x37f31c | 1 | 1 |
| 12 | 0x37f358 | 0x37f388 | 2 | 2 |
| 13 | 0x37f38c | 0x37f3a4 | 1 | 1 |
| 14 | 0x37f3a8 | 0x37f3b8 | 2 | 2 |
| 15 | 0x37f414 | 0x37f420 | 1 | 1 |
| 16 | 0x37f420 | 0x37f420 | 2 | 2 |
| 17 | 0x37f424 | 0x37f448 | 1 | 1 |
| 18 | 0x37f44c | 0x37f450 | 1 | 2 |
| 19 | 0x37f454 | 0x37f464 | 1 | 2 |
| 20 | 0x37f468 | 0x37f468 | 1 | 2 |
| 21 | 0x37f480 | 0x37f4a4 | 2 | 0 |
| 22 | 0x37f46c | 0x37f474 | 1 | 1 |
| 23 | 0x37f478 | 0x37f4a4 | 2 | 0 |
| 24 | 0x37f3bc | 0x37f3e8 | 1 | 2 |
| 25 | 0x37f3ec | 0x37f4a4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37f4a8\n0x37f4ab"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37f4a8 | 0x37f4ab | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 5 | 8 |
| 8 | 9 |
| 8 | 10 |
| 4 | 11 |
| 4 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 20 | 22 |
| 18 | 23 |
| 14 | 24 |
| 12 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | inPlaceSpaceForFreeListStruct | RwFreeList * |
| parameter | entrySize | typedef RwInt32 sdword |
| parameter | entriesPerBlock | typedef RwInt32 sdword |
| parameter | alignment | typedef RwInt32 sdword |
| parameter | numBlocksToPreallocate | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000a1, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000169, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100001c9, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100001d9, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000191, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0x10000119, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000209, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwFreeListCreateAndPreallocateSpace["RwFreeListCreateAndPreallocateSpace"]
    RwFreeListCreateAndPreallocateSpace_caller["RwFreeListCreateAndPreallocateSpace"]
    RwFreeListCreateAndPreallocateSpace_caller --> RwFreeListCreateAndPreallocateSpace
    None_callee[""]
    RwFreeListCreateAndPreallocateSpace --->|"indirect"| None_callee
    None_callee[""]
    RwFreeListCreateAndPreallocateSpace --->|"indirect"| None_callee
    memset_callee["memset"]
    RwFreeListCreateAndPreallocateSpace -->|"call"| memset_callee
    None_callee[""]
    RwFreeListCreateAndPreallocateSpace --->|"indirect"| None_callee
    None_callee[""]
    RwFreeListCreateAndPreallocateSpace --->|"indirect"| None_callee
    None_callee[""]
    RwFreeListCreateAndPreallocateSpace --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwFreeListCreateAndPreallocateSpace` | `—` | `0x322520` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x37f348` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x37f3b4` | Yes | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x37f3e0` | No | Yes | memset |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x37f43c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x37f474` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x37f488` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942340` | — | — | DATA | No | Yes |
| `0x32252c` | RwFreeListCreateAndPreallocateSpace | — | COMPUTED_CALL | Yes | Yes |
| `0x8694d0` | — | — | INDIRECTION | No | Yes |
| `0x891c68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x37f2d8` | FreeListCreate | RwFreeListCreateAndPreallocateSpace | — | UNCONDITIONAL_JUMP | No | Yes |
