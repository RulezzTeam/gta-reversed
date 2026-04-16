# Function: `RwFreeListPurge`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37f848` |
| **Signature** | `RwInt32 RwFreeListPurge(RwFreeList * freeList)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 85 |
| **Body Range** | `0x37f848` .. `0x37f99b` |

## Function Metadata

**Comment:**

bamemory.cpp:910
DWARF DIE: 13277e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37f848
 * Signature: RwInt32 RwFreeListPurge(RwFreeList * freeList)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: RwLLLink * | RwLLLink
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: RwLinkList * | RwLinkList
 * TYPE: RwFreeList * | RwFreeList
 * TYPE: byte * | byte
 * TYPE: uint | uint
 */

/* bamemory.cpp:910
   DWARF DIE: 13277e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwInt32 RwFreeListPurge(RwFreeList *freeList)

{
  uint uVar1;
  RwLLLink *pRVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  byte *pbVar6;
  long lVar7;
  int iVar8;
  RwLinkList *pRVar9;
  long lVar10;
  RwLLLink *pRVar11;
  RwLLLink *pRVar12;
  
  pRVar9 = &freeList->blockList;
                    /* Unresolved local var: RwUInt32 blocksFreed@[???]
                       Unresolved local var: RwLLLink * link@[???]
                       Unresolved local var: RwLLLink * lastLink@[???]
                       Unresolved local var: RwLLLink * nextLink@[???]
                       Unresolved local var: RwUInt32 heapEntries@[???] */
  pRVar11 = (pRVar9->link).next;
  if (pRVar11 == &pRVar9->link) {
    iVar8 = 0;
  }
  else {
    uVar1 = freeList->heapSize;
    iVar8 = 0;
    lVar10 = (ulong)uVar1 - (ulong)(uVar1 & 1);
LAB_0037f894:
    do {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwUInt8 * heap@[???] */
      pRVar11->prev->next = pRVar11->next;
      pRVar11->next->prev = pRVar11->prev;
      pRVar2 = (pRVar9->link).next;
      if (pRVar2 == &pRVar9->link) {
        pRVar11->next = &pRVar9->link;
        pRVar11->prev = &pRVar9->link;
        ((pRVar9->link).next)->prev = pRVar11;
        (pRVar9->link).next = pRVar11;
        break;
      }
      pRVar12 = pRVar11->next;
                    /* Begin: inline RwBool FreeListBlockIsEmpty(RwUInt8 * heap, RwUInt32
                       heapEntries)
                       Unresolved local var: RwUInt32 i@[???]
                       Unresolved local var: RwUInt32 sum@[???] */
      if (uVar1 == 1) {
LAB_0037f8fc:
        lVar7 = 0;
        iVar4 = 0;
LAB_0037f904:
        lVar5 = (ulong)uVar1 - lVar7;
        pbVar6 = (byte *)((long)&pRVar11[1].next + lVar7);
        do {
          lVar5 = lVar5 + -1;
          iVar4 = iVar4 + (uint)*pbVar6;
          pbVar6 = pbVar6 + 1;
        } while (lVar5 != 0);
LAB_0037f920:
        if (iVar4 != 0) {
          pRVar11->next = pRVar2;
          pRVar11->prev = &pRVar9->link;
          ((pRVar9->link).next)->prev = pRVar11;
          (pRVar9->link).next = pRVar11;
          pRVar11 = pRVar12;
          if (pRVar12 == &pRVar9->link) break;
          goto LAB_0037f894;
        }
      }
      else if (uVar1 != 0) {
        if (lVar10 == 0) goto LAB_0037f8fc;
        iVar3 = 0;
        iVar4 = 0;
        pbVar6 = (byte *)((long)&pRVar11[1].next + 1);
        lVar7 = lVar10;
        do {
          lVar7 = lVar7 + -2;
          iVar3 = iVar3 + (uint)pbVar6[-1];
          iVar4 = iVar4 + (uint)*pbVar6;
          pbVar6 = pbVar6 + 2;
        } while (lVar7 != 0);
        iVar4 = iVar4 + iVar3;
        lVar7 = lVar10;
        if ((uVar1 & 1) != 0) goto LAB_0037f904;
        goto LAB_0037f920;
      }
      (**(code **)((long)RwEngineInstance + 0x250))();
      iVar8 = iVar8 + 1;
      pRVar11 = pRVar12;
    } while (pRVar12 != &pRVar9->link);
  }
  return freeList->entrySize * iVar8;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37f868` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c3, 8)` | Load value from memory address |
| 1 | `0x37f868` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x37f868` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x37f868` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(unique, 0x10000058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x37f86c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40d0, 8), (unique, 0x100001db, 8)` | Integer equality comparison (==) |
| 5 | `0x37f86c` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x37f870` | **CBRANCH** | `` | `(ram, 0x37f964, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x37f874` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 8 | `0x37f874` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x49100, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x37f874` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x37f880` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x37f884` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x49100, 4), (const, 0x1, 4)` | Bitwise AND |
| 12 | `0x37f884` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 13 | `0x37f888` | **INT_SUB** | `(register, 0x40c0, 8)` | `(register, 0x40b0, 8), (register, 0x40b8, 8)` | Integer subtraction |
| 14 | `0x37f888` | **COPY** | `(unique, 0x10000193, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 15 | `0x37f894` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f3, 8)` | Load value from memory address |
| 16 | `0x37f894` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 17 | `0x37f894` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000018b, 8), (unique, 0x10000193, 8), (unique, 0x1000019b...` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x37f894` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x37f894` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x37f894` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x37f894` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x37f898` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000103, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 23 | `0x37f898` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x37f898` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x37f89c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000010b, 8)` | Load value from memory address |
| 26 | `0x37f89c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 27 | `0x37f89c` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x37f89c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x37f8a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 30 | `0x37f8a0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x37f8a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x37f8a4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000cb, 8)` | Load value from memory address |
| 33 | `0x37f8a4` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x37f8a4` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(unique, 0x10000078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x37f8a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (unique, 0x100001e3, 8)` | Integer equality comparison (==) |
| 36 | `0x37f8a8` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x37f8ac` | **CBRANCH** | `` | `(ram, 0x37f96c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x37f8b0` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000011b, 8)` | Load value from memory address |
| 39 | `0x37f8b0` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x37f8b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49100, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 41 | `0x37f8b8` | **CBRANCH** | `` | `(ram, 0x37f8fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x37f8bc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 43 | `0x37f8bc` | **CBRANCH** | `` | `(ram, 0x37f948, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 44 | `0x37f8c0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 45 | `0x37f8c0` | **CBRANCH** | `` | `(ram, 0x37f8fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 46 | `0x37f8c4` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 47 | `0x37f8c8` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 48 | `0x37f8cc` | **PTRADD** | `(unique, 0x10000123, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x37f8cc` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(unique, 0x10000123, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x37f8cc` | **INT_ADD** | `(unique, 0x10000203, 8)` | `(unique, 0x100001fb, 8), (const, 0x1, 8)` | Integer addition |
| 51 | `0x37f8cc` | **CAST** | `(unique, 0x100001fb, 8)` | `(unique, 0x1000012b, 8)` | Type cast without changing bit representation |
| 52 | `0x37f8cc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000203, 8)` | Type cast without changing bit representation |
| 53 | `0x37f8d0` | **COPY** | `(unique, 0x100001ab, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 54 | `0x37f8d0` | **COPY** | `(unique, 0x100001cb, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 55 | `0x37f8d4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x37f8d4` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 57 | `0x37f8d4` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x100001ab, 8), (unique, 0x100001b3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x37f8d4` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x100001cb, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x37f8d4` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x37f8d4` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x37f8d8` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x37f8d8` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 63 | `0x37f8dc` | **INT_ADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 64 | `0x37f8e0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4050, 4), (register, 0x4070, 4)` | Integer addition |
| 65 | `0x37f8e0` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 66 | `0x37f8e4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4058, 4), (register, 0x4078, 4)` | Integer addition |
| 67 | `0x37f8e4` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 68 | `0x37f8e8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 69 | `0x37f8e8` | **CBRANCH** | `` | `(ram, 0x37f8d4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 70 | `0x37f8e8` | **COPY** | `(unique, 0x100001b3, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 71 | `0x37f8ec` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | Integer addition |
| 72 | `0x37f8f4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 73 | `0x37f8f4` | **CBRANCH** | `` | `(ram, 0x37f904, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 74 | `0x37f8f4` | **COPY** | `(unique, 0x100001a3, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 75 | `0x37f8fc` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 76 | `0x37f900` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 77 | `0x37f904` | **INT_SUB** | `(register, 0x4058, 8)` | `(register, 0x40b0, 8), (register, 0x4060, 8)` | Integer subtraction |
| 78 | `0x37f904` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x100001a3, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x37f904` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x23d00, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x37f90c` | **PTRADD** | `(unique, 0x1000013b, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x37f90c` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(unique, 0x1000013b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x37f90c` | **INT_ADD** | `(unique, 0x10000213, 8)` | `(unique, 0x1000020b, 8), (register, 0x4060, 8)` | Integer addition |
| 83 | `0x37f90c` | **COPY** | `(unique, 0x100001bb, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 84 | `0x37f90c` | **CAST** | `(unique, 0x1000020b, 8)` | `(unique, 0x10000143, 8)` | Type cast without changing bit representation |
| 85 | `0x37f90c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000213, 8)` | Type cast without changing bit representation |
| 86 | `0x37f910` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x37f910` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 88 | `0x37f910` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x37f910` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x100001bb, 8), (unique, 0x100001c3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x37f910` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x37f914` | **INT_ADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 92 | `0x37f918` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4050, 4), (register, 0x4068, 4)` | Integer addition |
| 93 | `0x37f918` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 94 | `0x37f91c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 95 | `0x37f91c` | **CBRANCH** | `` | `(ram, 0x37f910, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 96 | `0x37f91c` | **COPY** | `(unique, 0x100001c3, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 97 | `0x37f920` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 98 | `0x37f920` | **CBRANCH** | `` | `(ram, 0x37f948, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 99 | `0x37f920` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x37f924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000153, 8), (register, 0x4048, 8)` | Store value to memory address |
| 101 | `0x37f924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000233, 8)` | Store value to memory address |
| 102 | `0x37f924` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x37f924` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x37f924` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x37f924` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x37f924` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 107 | `0x37f928` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d3, 8)` | Load value from memory address |
| 108 | `0x37f928` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x37f928` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(unique, 0x10000090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x37f92c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40d0, 8), (unique, 0x1000023b, 8)` | Integer equality comparison (==) |
| 111 | `0x37f92c` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 112 | `0x37f930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 113 | `0x37f930` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x37f930` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x37f934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000db, 8), (register, 0x4040, 8)` | Store value to memory address |
| 116 | `0x37f934` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x37f934` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x37f934` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(unique, 0x10000098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x37f940` | **CBRANCH** | `` | `(ram, 0x37f894, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 120 | `0x37f940` | **COPY** | `(unique, 0x1000018b, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 121 | `0x37f94c` | **INT_ADD** | `(unique, 0x10000223, 8)` | `(unique, 0x1000021b, 8), (const, 0x250, 8)` | Integer addition |
| 122 | `0x37f94c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 123 | `0x37f94c` | **CAST** | `(unique, 0x1000021b, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 124 | `0x37f94c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000223, 8)` | Type cast without changing bit representation |
| 125 | `0x37f950` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 126 | `0x37f950` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x37f954` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40d0, 8), (unique, 0x1000022b, 8)` | Integer inequality comparison (!=) |
| 128 | `0x37f954` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 129 | `0x37f958` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 130 | `0x37f95c` | **CBRANCH** | `` | `(ram, 0x37f88c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 131 | `0x37f95c` | **COPY** | `(unique, 0x1000019b, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 132 | `0x37f964` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 133 | `0x37f968` | **BRANCH** | `` | `(ram, 0x37f97c, 1)` | Unconditional jump to target address |
| 134 | `0x37f96c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016b, 8), (unique, 0x100001eb, 8)` | Store value to memory address |
| 135 | `0x37f96c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100001f3, 8)` | Store value to memory address |
| 136 | `0x37f96c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x37f96c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x37f96c` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x37f96c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x37f96c` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 141 | `0x37f96c` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 142 | `0x37f970` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e3, 8)` | Load value from memory address |
| 143 | `0x37f970` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x37f970` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(unique, 0x100000a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x37f974` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 146 | `0x37f974` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x37f974` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x37f978` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000eb, 8), (register, 0x4040, 8)` | Store value to memory address |
| 149 | `0x37f978` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x37f978` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x37f978` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(unique, 0x100000b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x37f97c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b8, 8)` | Load value from memory address |
| 153 | `0x37f97c` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4), (unique, 0x22f00, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x37f97c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x37f97c` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x37f98c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (register, 0x40a0, 4)` | Integer multiplication |
| 157 | `0x37f998` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 158 | `0x37f998` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x55e00, 4)` | Direct copy/assignment of a value |
| 159 | `0x37f998` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| BRANCH | Unconditional jump to target address |
| INT_MULT | Integer multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar11 | (unique, 0x1000018b, 8) | ? | — | 506 | 722 | 216 |
| pRVar11 | (unique, 0x10000193, 8) | ? | — | 506 | 723 | 217 |
| pRVar11 | (unique, 0x1000019b, 8) | ? | — | 506 | 724 | 218 |
| pRVar11 | (register, 0x4040, 8) | ? | — | 176 | 719 | 543 |
| pRVar11 | (register, 0x40d0, 8) | ? | — | 40 | 723 | 683 |
| pRVar12 | (register, 0x40d0, 8) | ? | — | 93 | 724 | 631 |
| lVar7 | (unique, 0x100001a3, 8) | ? | — | 546 | 725 | 179 |
| lVar7 | (unique, 0x100001cb, 8) | ? | — | 556 | 730 | 174 |
| lVar7 | (register, 0x4060, 8) | ? | — | 248 | 714 | 466 |
| lVar7 | (register, 0x4060, 8) | ? | — | 277 | 546 | 269 |
| lVar7 | (register, 0x4068, 8) | ? | — | 128 | 556 | 428 |
| lVar7 | (register, 0x4068, 8) | ? | — | 128 | 556 | 428 |
| iVar8 | (unique, 0x22f00, 4) | ? | — | 241 | 679 | 438 |
| iVar8 | (register, 0x40a0, 4) | ? | — | 205 | 606 | 401 |
| iVar8 | (register, 0x40a0, 4) | ? | — | 241 | 679 | 438 |
| iVar8 | (register, 0x40a0, 4) | ? | — | 606 | 607 | 1 |
| iVar8 | (register, 0x40a0, 4) | ? | — | 604 | 679 | 75 |
| pRVar9 | (register, 0x40a8, 8) | ? | — | 680 | 744 | 64 |
| lVar10 | (register, 0x40c0, 8) | ? | — | 61 | 730 | 669 |
| freeList | (register, 0x4000, 8) | ? | — | 680 | 693 | 13 |
| iVar3 | (unique, 0x23d00, 4) | ? | — | 132 | 613 | 481 |
| iVar3 | (register, 0x4050, 4) | ? | — | 132 | 613 | 481 |
| iVar3 | (register, 0x4050, 4) | ? | — | 612 | 613 | 1 |
| iVar4 | (unique, 0x23d00, 4) | ? | — | 271 | 623 | 352 |
| iVar4 | (unique, 0x23d00, 4) | ? | — | 148 | 621 | 473 |
| iVar4 | (unique, 0x23d00, 4) | ? | — | 139 | 616 | 477 |
| iVar4 | (register, 0x4050, 4) | ? | — | 271 | 623 | 352 |
| iVar4 | (register, 0x4050, 4) | ? | — | 156 | 621 | 465 |
| iVar4 | (register, 0x4050, 4) | ? | — | 620 | 623 | 3 |
| iVar4 | (register, 0x4050, 4) | ? | — | 620 | 624 | 4 |
| iVar4 | (register, 0x4058, 4) | ? | — | 139 | 616 | 477 |
| iVar4 | (register, 0x4058, 4) | ? | — | 615 | 616 | 1 |
| lVar5 | (register, 0x4058, 8) | ? | — | 267 | 540 | 273 |
| lVar5 | (register, 0x4058, 8) | ? | — | 248 | 540 | 292 |
| lVar5 | (register, 0x4058, 8) | ? | — | 267 | 540 | 273 |
| pbVar6 | (unique, 0x100001ab, 8) | ? | — | 548 | 726 | 178 |
| pbVar6 | (unique, 0x100001b3, 8) | ? | — | 548 | 727 | 179 |
| pbVar6 | (unique, 0x100001bb, 8) | ? | — | 549 | 728 | 179 |
| pbVar6 | (unique, 0x100001c3, 8) | ? | — | 549 | 729 | 180 |
| pbVar6 | (register, 0x4060, 8) | ? | — | 121 | 548 | 427 |
| pbVar6 | (register, 0x4060, 8) | ? | — | 264 | 549 | 285 |
| uVar1 | (unique, 0x49100, 4) | ? | — | 52 | 105 | 53 |
| pRVar2 | (register, 0x4048, 8) | ? | — | 81 | 161 | 80 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| freeList | RwFreeList * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar11 | (register, 0x4040, 8) | 0x37f894 | PTRSUB@0x37f894, PTRSUB@0x37f894, PTRSUB@0x37f89c, PTRSUB@0x37f89c, PTRSUB@0x37f96c, PT... |
| lVar7 | (register, 0x4060, 8) | 0x37f904 | INT_SUB@0x37f904, INT_ADD@0x37f90c |
| lVar7 | (register, 0x4068, 8) | 0x37f8d4 | INT_ADD@0x37f8dc |
| iVar8 | (register, 0x40a0, 4) | 0x37f97c | INT_MULT@0x37f98c |
| iVar8 | (register, 0x40a0, 4) | 0x37f894 | MULTIEQUAL@0x37f894, INT_ADD@0x37f958, MULTIEQUAL@0x37f97c, MULTIEQUAL@0x37f97c |
| iVar3 | (register, 0x4050, 4) | 0x37f8d4 | INT_ADD@0x37f8e0 |
| iVar4 | (register, 0x4050, 4) | 0x37f910 | INT_ADD@0x37f918 |
| iVar4 | (register, 0x4050, 4) | 0x37f920 | INT_NOTEQUAL@0x37f920 |
| iVar4 | (register, 0x4050, 4) | 0x37f904 | MULTIEQUAL@0x37f910 |
| iVar4 | (register, 0x4058, 4) | 0x37f8d4 | INT_ADD@0x37f8e4 |
| lVar5 | (register, 0x4058, 8) | 0x37f910 | INT_ADD@0x37f914 |
| pbVar6 | (register, 0x4060, 8) | 0x37f8d4 | PTRADD@0x37f8d4, PTRADD@0x37f8d8, LOAD@0x37f8d8 |
| pbVar6 | (register, 0x4060, 8) | 0x37f910 | PTRADD@0x37f910, LOAD@0x37f910 |

### SSA Def-Use Graph

Nodes: 43 | Edges: 137

## Decompiler AST

Nodes: 339 | Edges: 338

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37f848 | — |
| block_1 | BlockNode | B1 | 0x37f874 | — |
| block_2 | BlockNode | B2 | 0x37f894 | — |
| block_3 | BlockNode | B3 | 0x37f96c | — |
| block_4 | BlockNode | B4 | 0x37f8b0 | — |
| block_5 | BlockNode | B5 | 0x37f8bc | — |
| block_6 | BlockNode | B6 | 0x37f8c0 | — |
| block_7 | BlockNode | B7 | 0x37f8fc | — |
| block_8 | BlockNode | B8 | 0x37f8c4 | — |
| block_9 | BlockNode | B9 | 0x37f8d4 | — |
| block_10 | BlockNode | B10 | 0x37f8ec | — |
| block_11 | BlockNode | B11 | 0x37f904 | — |
| block_12 | BlockNode | B12 | 0x37f910 | — |
| block_13 | BlockNode | B13 | 0x37f920 | — |
| block_14 | BlockNode | B14 | 0x37f948 | — |
| block_15 | BlockNode | B15 | 0x37f924 | — |
| block_16 | BlockNode | B16 | 0x37f964 | — |
| block_17 | BlockNode | B17 | 0x37f97c | — |
| stmt_0 | StmtNode | load | 0x37f868 | 0 |
| expr_1 | ExprNode | (register, 0x40d0, 8) (const, 0x1b1, 4), (unique, 0x100000c3, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x37f868 | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x37f868 | 2 |
| expr_5 | ExprNode | (unique, 0x10000058, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x37f868 | 3 |
| expr_7 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x10000058, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x37f86c | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x40d0, 8), (unique, 0x100001db, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x37f86c | 5 |
| expr_11 | ExprNode | (unique, 0x100001db, 8) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x37f870 | 6 |
| expr_13 | ExprNode | None (ram, 0x37f964, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | load | 0x37f874 | 7 |
| expr_15 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x37f874 | 8 |
| expr_17 | ExprNode | (register, 0x40b0, 8) (unique, 0x49100, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x37f874 | 9 |
| expr_19 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x37f880 | 10 |
| expr_21 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x37f884 | 11 |
| expr_23 | ExprNode | (unique, 0x24300, 4) (unique, 0x49100, 4), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x37f884 | 12 |
| expr_25 | ExprNode | (register, 0x40b8, 8) (unique, 0x24300, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x37f888 | 13 |
| expr_27 | ExprNode | (register, 0x40c0, 8) (register, 0x40b0, 8), (register, 0x40b8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x37f888 | 14 |
| expr_29 | ExprNode | (unique, 0x10000193, 8) (register, 0x40d0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x37f894 | 15 |
| expr_31 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100000f3, 8) | — | — |
| stmt_32 | StmtNode | load | 0x37f894 | 16 |
| expr_33 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x37f894 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (unique, 0x1000018b, 8), (unique, 0x10000193, 8), (uniq... | — | — |
| stmt_36 | StmtNode | assignment | 0x37f894 | 18 |
| expr_37 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x37f894 | 19 |
| expr_39 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x40a0, 4), (unique, ... | — | — |
| stmt_40 | StmtNode | assignment | 0x37f894 | 20 |
| expr_41 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x37f894 | 21 |
| expr_43 | ExprNode | (unique, 0x48500, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | store | 0x37f898 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000103, 8), (unique, 0x48400, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x37f898 | 23 |
| expr_47 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x47, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x37f898 | 24 |
| expr_49 | ExprNode | (unique, 0x10000103, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x37f89c | 25 |
| expr_51 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000010b, 8) | — | — |
| stmt_52 | StmtNode | load | 0x37f89c | 26 |
| expr_53 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x37f89c | 27 |
| expr_55 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x37f89c | 28 |
| expr_57 | ExprNode | (unique, 0x48500, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | store | 0x37f8a0 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x37f8a0 | 30 |
| expr_61 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x37f8a0 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | load | 0x37f8a4 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000cb, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x37f8a4 | 33 |
| expr_67 | ExprNode | (unique, 0x10000078, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x37f8a4 | 34 |
| expr_69 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x10000078, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x37f8a8 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (unique, 0x100001e3, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x37f8a8 | 36 |
| expr_73 | ExprNode | (unique, 0x100001e3, 8) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x37f8ac | 37 |
| expr_75 | ExprNode | None (ram, 0x37f96c, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | load | 0x37f8b0 | 38 |
| expr_77 | ExprNode | (register, 0x40d0, 8) (const, 0x1b1, 4), (unique, 0x1000011b, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x37f8b0 | 39 |
| expr_79 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x37f8b4 | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (unique, 0x49100, 4), (const, 0x1, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x37f8b8 | 41 |
| expr_83 | ExprNode | None (ram, 0x37f8fc, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x37f8bc | 42 |
| expr_85 | ExprNode | (unique, 0x31500, 1) (unique, 0x49100, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x37f8bc | 43 |
| expr_87 | ExprNode | None (ram, 0x37f948, 1), (unique, 0x31500, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x37f8c0 | 44 |
| expr_89 | ExprNode | (unique, 0x31600, 1) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x37f8c0 | 45 |
| expr_91 | ExprNode | None (ram, 0x37f8fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x37f8c4 | 46 |
| expr_93 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x37f8c8 | 47 |
| expr_95 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x37f8cc | 48 |
| expr_97 | ExprNode | (unique, 0x10000123, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x37f8cc | 49 |
| expr_99 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x10000123, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x37f8cc | 50 |
| expr_101 | ExprNode | (unique, 0x10000203, 8) (unique, 0x100001fb, 8), (const, 0x1, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x37f8cc | 51 |
| expr_103 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x1000012b, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x37f8cc | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000203, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x37f8d0 | 53 |
| expr_107 | ExprNode | (unique, 0x100001ab, 8) (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x37f8d0 | 54 |
| expr_109 | ExprNode | (unique, 0x100001cb, 8) (register, 0x40c0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x37f8d4 | 55 |
| expr_111 | ExprNode | (unique, 0xcb00, 8) (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_112 | StmtNode | load | 0x37f8d4 | 56 |
| expr_113 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x37f8d4 | 57 |
| expr_115 | ExprNode | (register, 0x4060, 8) (unique, 0x100001ab, 8), (unique, 0x100001b3, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x37f8d4 | 58 |
| expr_117 | ExprNode | (register, 0x4068, 8) (unique, 0x100001cb, 8), (register, 0x4068, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x37f8d4 | 59 |
| expr_119 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x23d00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x37f8d4 | 60 |
| expr_121 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (unique, 0x23d00, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x37f8d8 | 61 |
| expr_123 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_124 | StmtNode | load | 0x37f8d8 | 62 |
| expr_125 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x37f8dc | 63 |
| expr_127 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x37f8e0 | 64 |
| expr_129 | ExprNode | (unique, 0x23d00, 4) (register, 0x4050, 4), (register, 0x4070, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x37f8e0 | 65 |
| expr_131 | ExprNode | (register, 0x4070, 4) (unique, 0x4d400, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x37f8e4 | 66 |
| expr_133 | ExprNode | (unique, 0x23d00, 4) (register, 0x4058, 4), (register, 0x4078, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x37f8e4 | 67 |
| expr_135 | ExprNode | (register, 0x4078, 4) (unique, 0x49f00, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x37f8e8 | 68 |
| expr_137 | ExprNode | (unique, 0x31400, 1) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x37f8e8 | 69 |
| expr_139 | ExprNode | None (ram, 0x37f8d4, 1), (unique, 0x31400, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x37f8e8 | 70 |
| expr_141 | ExprNode | (unique, 0x100001b3, 8) (register, 0x4060, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x37f8ec | 71 |
| expr_143 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x37f8f4 | 72 |
| expr_145 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x37f8f4 | 73 |
| expr_147 | ExprNode | None (ram, 0x37f904, 1), (unique, 0x31300, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x37f8f4 | 74 |
| expr_149 | ExprNode | (unique, 0x100001a3, 8) (register, 0x40c0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x37f8fc | 75 |
| expr_151 | ExprNode | (register, 0x4060, 8) (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x37f900 | 76 |
| expr_153 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x37f904 | 77 |
| expr_155 | ExprNode | (register, 0x4058, 8) (register, 0x40b0, 8), (register, 0x4060, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x37f904 | 78 |
| expr_157 | ExprNode | (register, 0x4060, 8) (unique, 0x100001a3, 8), (register, 0x4060, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x37f904 | 79 |
| expr_159 | ExprNode | (register, 0x4050, 4) (unique, 0x23d00, 4), (register, 0x4050, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x37f90c | 80 |
| expr_161 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x37f90c | 81 |
| expr_163 | ExprNode | (unique, 0x10000143, 8) (unique, 0x1000013b, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x37f90c | 82 |
| expr_165 | ExprNode | (unique, 0x10000213, 8) (unique, 0x1000020b, 8), (register, 0x4060, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x37f90c | 83 |
| expr_167 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x23700, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x37f90c | 84 |
| expr_169 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x10000143, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x37f90c | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000213, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x37f910 | 86 |
| expr_173 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_174 | StmtNode | load | 0x37f910 | 87 |
| expr_175 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x37f910 | 88 |
| expr_177 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x37f910 | 89 |
| expr_179 | ExprNode | (register, 0x4060, 8) (unique, 0x100001bb, 8), (unique, 0x100001c3, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x37f910 | 90 |
| expr_181 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x23d00, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x37f914 | 91 |
| expr_183 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x37f918 | 92 |
| expr_185 | ExprNode | (unique, 0x23d00, 4) (register, 0x4050, 4), (register, 0x4068, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x37f918 | 93 |
| expr_187 | ExprNode | (register, 0x4068, 4) (unique, 0x49f00, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x37f91c | 94 |
| expr_189 | ExprNode | (unique, 0x31400, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x37f91c | 95 |
| expr_191 | ExprNode | None (ram, 0x37f910, 1), (unique, 0x31400, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x37f91c | 96 |
| expr_193 | ExprNode | (unique, 0x100001c3, 8) (register, 0x4060, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x37f920 | 97 |
| expr_195 | ExprNode | (unique, 0x31500, 1) (register, 0x4050, 4), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x37f920 | 98 |
| expr_197 | ExprNode | None (ram, 0x37f948, 1), (unique, 0x31500, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x37f920 | 99 |
| expr_199 | ExprNode | (register, 0x4050, 4) (unique, 0x23d00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_200 | StmtNode | store | 0x37f924 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000153, 8), (register, 0x4048, 8) | — | — |
| stmt_202 | StmtNode | store | 0x37f924 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000233, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x37f924 | 102 |
| expr_205 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa1, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x37f924 | 103 |
| expr_207 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa3, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x37f924 | 104 |
| expr_209 | ExprNode | (unique, 0x10000153, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x37f924 | 105 |
| expr_211 | ExprNode | (unique, 0x74100, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x37f924 | 106 |
| expr_213 | ExprNode | (unique, 0x10000233, 8) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | load | 0x37f928 | 107 |
| expr_215 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000d3, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x37f928 | 108 |
| expr_217 | ExprNode | (unique, 0x10000090, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x37f928 | 109 |
| expr_219 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x10000090, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x37f92c | 110 |
| expr_221 | ExprNode | (register, 0x108, 1) (register, 0x40d0, 8), (unique, 0x1000023b, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x37f92c | 111 |
| expr_223 | ExprNode | (unique, 0x1000023b, 8) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | store | 0x37f930 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x37f930 | 113 |
| expr_227 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x37f930 | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | store | 0x37f934 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000db, 8), (register, 0x4040, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x37f934 | 116 |
| expr_233 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb2, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x37f934 | 117 |
| expr_235 | ExprNode | (unique, 0x10000098, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x37f934 | 118 |
| expr_237 | ExprNode | (unique, 0x100000db, 8) (unique, 0x10000098, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | branch | 0x37f940 | 119 |
| expr_239 | ExprNode | None (ram, 0x37f894, 1), (register, 0x108, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x37f940 | 120 |
| expr_241 | ExprNode | (unique, 0x1000018b, 8) (register, 0x40d0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x37f94c | 121 |
| expr_243 | ExprNode | (unique, 0x10000223, 8) (unique, 0x1000021b, 8), (const, 0x250, 8) | — | — |
| stmt_244 | StmtNode | load | 0x37f94c | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x37f94c | 123 |
| expr_247 | ExprNode | (unique, 0x1000021b, 8) (ram, 0x99a358, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x37f94c | 124 |
| expr_249 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000223, 8) | — | — |
| stmt_250 | StmtNode | call | 0x37f950 | 125 |
| expr_251 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x37f950 | 126 |
| expr_253 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe4, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x37f954 | 127 |
| expr_255 | ExprNode | (register, 0x108, 1) (register, 0x40d0, 8), (unique, 0x1000022b, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x37f954 | 128 |
| expr_257 | ExprNode | (unique, 0x1000022b, 8) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x37f958 | 129 |
| expr_259 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x37f95c | 130 |
| expr_261 | ExprNode | None (ram, 0x37f88c, 1), (register, 0x108, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x37f95c | 131 |
| expr_263 | ExprNode | (unique, 0x1000019b, 8) (register, 0x40d0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x37f964 | 132 |
| expr_265 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x37f968 | 133 |
| expr_267 | ExprNode | None (ram, 0x37f97c, 1) | — | — |
| stmt_268 | StmtNode | store | 0x37f96c | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016b, 8), (unique, 0x100001eb, 8) | — | — |
| stmt_270 | StmtNode | store | 0x37f96c | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100001f3, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x37f96c | 136 |
| expr_273 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x11b, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x37f96c | 137 |
| expr_275 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x11d, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x37f96c | 138 |
| expr_277 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x37f96c | 139 |
| expr_279 | ExprNode | (unique, 0x74100, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x37f96c | 140 |
| expr_281 | ExprNode | (unique, 0x100001eb, 8) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x37f96c | 141 |
| expr_283 | ExprNode | (unique, 0x100001f3, 8) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | load | 0x37f970 | 142 |
| expr_285 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000e3, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x37f970 | 143 |
| expr_287 | ExprNode | (unique, 0x100000a8, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x37f970 | 144 |
| expr_289 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x100000a8, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | store | 0x37f974 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x37f974 | 146 |
| expr_293 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x121, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x37f974 | 147 |
| expr_295 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_296 | StmtNode | store | 0x37f978 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000eb, 8), (register, 0x4040, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x37f978 | 149 |
| expr_299 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x123, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x37f978 | 150 |
| expr_301 | ExprNode | (unique, 0x100000b0, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x37f978 | 151 |
| expr_303 | ExprNode | (unique, 0x100000eb, 8) (unique, 0x100000b0, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | load | 0x37f97c | 152 |
| expr_305 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000b8, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x37f97c | 153 |
| expr_307 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x40a0, 4), (unique, ... | — | — |
| stmt_308 | StmtNode | assignment | 0x37f97c | 154 |
| expr_309 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)... | — | — |
| stmt_310 | StmtNode | assignment | 0x37f97c | 155 |
| expr_311 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x37f98c | 156 |
| expr_313 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (register, 0x40a0, 4) | — | — |
| stmt_314 | StmtNode | return | 0x37f998 | 157 |
| expr_315 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x37f998 | 158 |
| expr_317 | ExprNode | (register, 0x4000, 4) (unique, 0x55e00, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x37f998 | 159 |
| expr_319 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37f868 | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0x100000c3, 8) | exact |
| 1 | 0x37f868 | (register, 0x40a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x37f868 | (unique, 0x10000058, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 3 | 0x37f868 | (unique, 0x100000c3, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (unique, 0x10000058, 8), (const, 0x0, 8) | inferred |
| 4 | 0x37f86c | (register, 0x108, 1) = int_equal((register, 0x40d0, 8), (unique, 0x100001db, 8)) | (register, 0x108, 1) | (register, 0x40d0, 8), (unique, 0x100001db, 8) | inferred |
| 5 | 0x37f86c | (unique, 0x100001db, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 4)) | (unique, 0x100001db, 8) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 6 | 0x37f870 | if ((register, 0x108, 1)) goto (ram, 0x37f964, 1) |  | (ram, 0x37f964, 1), (register, 0x108, 1) | inferred |
| 7 | 0x37f874 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 8 | 0x37f874 | (register, 0x40b0, 8) = int_zext((unique, 0x49100, 4)) | (register, 0x40b0, 8) | (unique, 0x49100, 4) | inferred |
| 9 | 0x37f874 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 10 | 0x37f880 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x37f884 | (unique, 0x24300, 4) = int_and((unique, 0x49100, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (unique, 0x49100, 4), (const, 0x1, 4) | inferred |
| 12 | 0x37f884 | (register, 0x40b8, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x40b8, 8) | (unique, 0x24300, 4) | inferred |
| 13 | 0x37f888 | (register, 0x40c0, 8) = (register, 0x40b0, 8) - (register, 0x40b8, 8) | (register, 0x40c0, 8) | (register, 0x40b0, 8), (register, 0x40b8, 8) | exact |
| 14 | 0x37f888 | (unique, 0x10000193, 8) = copy((register, 0x40d0, 8)) | (unique, 0x10000193, 8) | (register, 0x40d0, 8) | inferred |
| 15 | 0x37f894 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100000f3, 8) | exact |
| 16 | 0x37f894 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 17 | 0x37f894 | (register, 0x4040, 8) = phi((unique, 0x1000018b, 8), (unique, 0x10000193, 8), (unique, 0x1000019b, 8)) | (register, 0x4040, 8) | (unique, 0x1000018b, 8), (unique, 0x10000193, 8), (unique, 0x100001... | inferred |
| 18 | 0x37f894 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 19 | 0x37f894 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4), (unique, 0x22f00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4), (unique, 0x22f00, 4) | inferred |
| 20 | 0x37f894 | (unique, 0x100000f3, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x37f894 | (unique, 0x48500, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 22 | 0x37f898 | *((unique, 0x10000103, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0x10000103, 8), (unique, 0x48400, 8) | exact |
| 23 | 0x37f898 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x47, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x47, 4) | inferred |
| 24 | 0x37f898 | (unique, 0x10000103, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 25 | 0x37f89c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000010b, 8) | exact |
| 26 | 0x37f89c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 27 | 0x37f89c | (unique, 0x1000010b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 28 | 0x37f89c | (unique, 0x48500, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 29 | 0x37f8a0 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 30 | 0x37f8a0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4f, 4) | inferred |
| 31 | 0x37f8a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | inferred |
| 32 | 0x37f8a4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000cb, 8) | exact |
| 33 | 0x37f8a4 | (unique, 0x10000078, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 34 | 0x37f8a4 | (unique, 0x100000cb, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (unique, 0x10000078, 8), (const, 0x0, 8) | inferred |
| 35 | 0x37f8a8 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (unique, 0x100001e3, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (unique, 0x100001e3, 8) | inferred |
| 36 | 0x37f8a8 | (unique, 0x100001e3, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 4)) | (unique, 0x100001e3, 8) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 37 | 0x37f8ac | if ((register, 0x108, 1)) goto (ram, 0x37f96c, 1) |  | (ram, 0x37f96c, 1), (register, 0x108, 1) | inferred |
| 38 | 0x37f8b0 | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0x1000011b, 8) | exact |
| 39 | 0x37f8b0 | (unique, 0x1000011b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 40 | 0x37f8b4 | (register, 0x108, 1) = int_equal((unique, 0x49100, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x49100, 4), (const, 0x1, 4) | inferred |
| 41 | 0x37f8b8 | if ((register, 0x108, 1)) goto (ram, 0x37f8fc, 1) |  | (ram, 0x37f8fc, 1), (register, 0x108, 1) | inferred |
| 42 | 0x37f8bc | (unique, 0x31500, 1) = int_notequal((unique, 0x49100, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49100, 4), (const, 0x0, 4) | inferred |
| 43 | 0x37f8bc | if ((unique, 0x31500, 1)) goto (ram, 0x37f948, 1) |  | (ram, 0x37f948, 1), (unique, 0x31500, 1) | inferred |
| 44 | 0x37f8c0 | (unique, 0x31600, 1) = int_equal((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 45 | 0x37f8c0 | if ((unique, 0x31600, 1)) goto (ram, 0x37f8fc, 1) |  | (ram, 0x37f8fc, 1), (unique, 0x31600, 1) | inferred |
| 46 | 0x37f8c4 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 47 | 0x37f8c8 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 48 | 0x37f8cc | (unique, 0x10000123, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000123, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 49 | 0x37f8cc | (unique, 0x1000012b, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (unique, 0x10000123, 8), (const, 0x0, 8) | inferred |
| 50 | 0x37f8cc | (unique, 0x10000203, 8) = (unique, 0x100001fb, 8) + (const, 0x1, 8) | (unique, 0x10000203, 8) | (unique, 0x100001fb, 8), (const, 0x1, 8) | exact |
| 51 | 0x37f8cc | (unique, 0x100001fb, 8) = cast((unique, 0x1000012b, 8)) | (unique, 0x100001fb, 8) | (unique, 0x1000012b, 8) | inferred |
| 52 | 0x37f8cc | (unique, 0x23700, 8) = cast((unique, 0x10000203, 8)) | (unique, 0x23700, 8) | (unique, 0x10000203, 8) | inferred |
| 53 | 0x37f8d0 | (unique, 0x100001ab, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001ab, 8) | (unique, 0x23700, 8) | inferred |
| 54 | 0x37f8d0 | (unique, 0x100001cb, 8) = copy((register, 0x40c0, 8)) | (unique, 0x100001cb, 8) | (register, 0x40c0, 8) | inferred |
| 55 | 0x37f8d4 | (unique, 0xcb00, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 56 | 0x37f8d4 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 57 | 0x37f8d4 | (register, 0x4060, 8) = phi((unique, 0x100001ab, 8), (unique, 0x100001b3, 8)) | (register, 0x4060, 8) | (unique, 0x100001ab, 8), (unique, 0x100001b3, 8) | inferred |
| 58 | 0x37f8d4 | (register, 0x4068, 8) = phi((unique, 0x100001cb, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (unique, 0x100001cb, 8), (register, 0x4068, 8) | inferred |
| 59 | 0x37f8d4 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x23d00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x23d00, 4) | inferred |
| 60 | 0x37f8d4 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (unique, 0x23d00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (unique, 0x23d00, 4) | inferred |
| 61 | 0x37f8d8 | (register, 0x4060, 8) = ptradd((register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 62 | 0x37f8d8 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 63 | 0x37f8dc | (register, 0x4068, 8) = (register, 0x4068, 8) + (const, 0xfffffffffffffffe, 8) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 64 | 0x37f8e0 | (unique, 0x23d00, 4) = (register, 0x4050, 4) + (register, 0x4070, 4) | (unique, 0x23d00, 4) | (register, 0x4050, 4), (register, 0x4070, 4) | exact |
| 65 | 0x37f8e0 | (register, 0x4070, 4) = int_zext((unique, 0x4d400, 1)) | (register, 0x4070, 4) | (unique, 0x4d400, 1) | inferred |
| 66 | 0x37f8e4 | (unique, 0x23d00, 4) = (register, 0x4058, 4) + (register, 0x4078, 4) | (unique, 0x23d00, 4) | (register, 0x4058, 4), (register, 0x4078, 4) | exact |
| 67 | 0x37f8e4 | (register, 0x4078, 4) = int_zext((unique, 0x49f00, 1)) | (register, 0x4078, 4) | (unique, 0x49f00, 1) | inferred |
| 68 | 0x37f8e8 | (unique, 0x31400, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 69 | 0x37f8e8 | if ((unique, 0x31400, 1)) goto (ram, 0x37f8d4, 1) |  | (ram, 0x37f8d4, 1), (unique, 0x31400, 1) | inferred |
| 70 | 0x37f8e8 | (unique, 0x100001b3, 8) = copy((register, 0x4060, 8)) | (unique, 0x100001b3, 8) | (register, 0x4060, 8) | inferred |
| 71 | 0x37f8ec | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x23d00, 4) | exact |
| 72 | 0x37f8f4 | (unique, 0x31300, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 73 | 0x37f8f4 | if ((unique, 0x31300, 1)) goto (ram, 0x37f904, 1) |  | (ram, 0x37f904, 1), (unique, 0x31300, 1) | inferred |
| 74 | 0x37f8f4 | (unique, 0x100001a3, 8) = copy((register, 0x40c0, 8)) | (unique, 0x100001a3, 8) | (register, 0x40c0, 8) | inferred |
| 75 | 0x37f8fc | (register, 0x4060, 8) = copy((const, 0x0, 8)) | (register, 0x4060, 8) | (const, 0x0, 8) | inferred |
| 76 | 0x37f900 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 77 | 0x37f904 | (register, 0x4058, 8) = (register, 0x40b0, 8) - (register, 0x4060, 8) | (register, 0x4058, 8) | (register, 0x40b0, 8), (register, 0x4060, 8) | exact |
| 78 | 0x37f904 | (register, 0x4060, 8) = phi((unique, 0x100001a3, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (unique, 0x100001a3, 8), (register, 0x4060, 8) | inferred |
| 79 | 0x37f904 | (register, 0x4050, 4) = phi((unique, 0x23d00, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x23d00, 4), (register, 0x4050, 4) | inferred |
| 80 | 0x37f90c | (unique, 0x1000013b, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000013b, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 81 | 0x37f90c | (unique, 0x10000143, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (unique, 0x1000013b, 8), (const, 0x0, 8) | inferred |
| 82 | 0x37f90c | (unique, 0x10000213, 8) = (unique, 0x1000020b, 8) + (register, 0x4060, 8) | (unique, 0x10000213, 8) | (unique, 0x1000020b, 8), (register, 0x4060, 8) | exact |
| 83 | 0x37f90c | (unique, 0x100001bb, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001bb, 8) | (unique, 0x23700, 8) | inferred |
| 84 | 0x37f90c | (unique, 0x1000020b, 8) = cast((unique, 0x10000143, 8)) | (unique, 0x1000020b, 8) | (unique, 0x10000143, 8) | inferred |
| 85 | 0x37f90c | (unique, 0x23700, 8) = cast((unique, 0x10000213, 8)) | (unique, 0x23700, 8) | (unique, 0x10000213, 8) | inferred |
| 86 | 0x37f910 | (register, 0x4060, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 87 | 0x37f910 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 88 | 0x37f910 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 89 | 0x37f910 | (register, 0x4060, 8) = phi((unique, 0x100001bb, 8), (unique, 0x100001c3, 8)) | (register, 0x4060, 8) | (unique, 0x100001bb, 8), (unique, 0x100001c3, 8) | inferred |
| 90 | 0x37f910 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x23d00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x23d00, 4) | inferred |
| 91 | 0x37f914 | (register, 0x4058, 8) = (register, 0x4058, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8) | exact |
| 92 | 0x37f918 | (unique, 0x23d00, 4) = (register, 0x4050, 4) + (register, 0x4068, 4) | (unique, 0x23d00, 4) | (register, 0x4050, 4), (register, 0x4068, 4) | exact |
| 93 | 0x37f918 | (register, 0x4068, 4) = int_zext((unique, 0x49f00, 1)) | (register, 0x4068, 4) | (unique, 0x49f00, 1) | inferred |
| 94 | 0x37f91c | (unique, 0x31400, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 95 | 0x37f91c | if ((unique, 0x31400, 1)) goto (ram, 0x37f910, 1) |  | (ram, 0x37f910, 1), (unique, 0x31400, 1) | inferred |
| 96 | 0x37f91c | (unique, 0x100001c3, 8) = copy((register, 0x4060, 8)) | (unique, 0x100001c3, 8) | (register, 0x4060, 8) | inferred |
| 97 | 0x37f920 | (unique, 0x31500, 1) = int_notequal((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 98 | 0x37f920 | if ((unique, 0x31500, 1)) goto (ram, 0x37f948, 1) |  | (ram, 0x37f948, 1), (unique, 0x31500, 1) | inferred |
| 99 | 0x37f920 | (register, 0x4050, 4) = phi((unique, 0x23d00, 4), (unique, 0x23d00, 4)) | (register, 0x4050, 4) | (unique, 0x23d00, 4), (unique, 0x23d00, 4) | inferred |
| 100 | 0x37f924 | *((unique, 0x10000153, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000153, 8), (register, 0x4048, 8) | exact |
| 101 | 0x37f924 | *((unique, 0x74100, 8)) = (unique, 0x10000233, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000233, 8) | exact |
| 102 | 0x37f924 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa1, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa1, 4) | inferred |
| 103 | 0x37f924 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa3, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa3, 4) | inferred |
| 104 | 0x37f924 | (unique, 0x10000153, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 105 | 0x37f924 | (unique, 0x74100, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 106 | 0x37f924 | (unique, 0x10000233, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 4)) | (unique, 0x10000233, 8) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 107 | 0x37f928 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000d3, 8) | exact |
| 108 | 0x37f928 | (unique, 0x10000090, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 109 | 0x37f928 | (unique, 0x100000d3, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (unique, 0x10000090, 8), (const, 0x0, 8) | inferred |
| 110 | 0x37f92c | (register, 0x108, 1) = int_equal((register, 0x40d0, 8), (unique, 0x1000023b, 8)) | (register, 0x108, 1) | (register, 0x40d0, 8), (unique, 0x1000023b, 8) | inferred |
| 111 | 0x37f92c | (unique, 0x1000023b, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 4)) | (unique, 0x1000023b, 8) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 112 | 0x37f930 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 113 | 0x37f930 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb0, 4) | inferred |
| 114 | 0x37f930 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 115 | 0x37f934 | *((unique, 0x100000db, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x100000db, 8), (register, 0x4040, 8) | exact |
| 116 | 0x37f934 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb2, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb2, 4) | inferred |
| 117 | 0x37f934 | (unique, 0x10000098, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 118 | 0x37f934 | (unique, 0x100000db, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (unique, 0x10000098, 8), (const, 0x0, 8) | inferred |
| 119 | 0x37f940 | if ((register, 0x108, 1)) goto (ram, 0x37f894, 1) |  | (ram, 0x37f894, 1), (register, 0x108, 1) | inferred |
| 120 | 0x37f940 | (unique, 0x1000018b, 8) = copy((register, 0x40d0, 8)) | (unique, 0x1000018b, 8) | (register, 0x40d0, 8) | inferred |
| 121 | 0x37f94c | (unique, 0x10000223, 8) = (unique, 0x1000021b, 8) + (const, 0x250, 8) | (unique, 0x10000223, 8) | (unique, 0x1000021b, 8), (const, 0x250, 8) | exact |
| 122 | 0x37f94c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 123 | 0x37f94c | (unique, 0x1000021b, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000021b, 8) | (ram, 0x99a358, 8) | inferred |
| 124 | 0x37f94c | (unique, 0xc200, 8) = cast((unique, 0x10000223, 8)) | (unique, 0xc200, 8) | (unique, 0x10000223, 8) | inferred |
| 125 | 0x37f950 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 126 | 0x37f950 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe4, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe4, 4) | inferred |
| 127 | 0x37f954 | (register, 0x108, 1) = int_notequal((register, 0x40d0, 8), (unique, 0x1000022b, 8)) | (register, 0x108, 1) | (register, 0x40d0, 8), (unique, 0x1000022b, 8) | inferred |
| 128 | 0x37f954 | (unique, 0x1000022b, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 4)) | (unique, 0x1000022b, 8) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 129 | 0x37f958 | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 130 | 0x37f95c | if ((register, 0x108, 1)) goto (ram, 0x37f88c, 1) |  | (ram, 0x37f88c, 1), (register, 0x108, 1) | inferred |
| 131 | 0x37f95c | (unique, 0x1000019b, 8) = copy((register, 0x40d0, 8)) | (unique, 0x1000019b, 8) | (register, 0x40d0, 8) | inferred |
| 132 | 0x37f964 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 133 | 0x37f968 | branch((ram, 0x37f97c, 1)) |  | (ram, 0x37f97c, 1) | inferred |
| 134 | 0x37f96c | *((unique, 0x1000016b, 8)) = (unique, 0x100001eb, 8) |  | (const, 0x1b1, 4), (unique, 0x1000016b, 8), (unique, 0x100001eb, 8) | exact |
| 135 | 0x37f96c | *((unique, 0x74100, 8)) = (unique, 0x100001f3, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100001f3, 8) | exact |
| 136 | 0x37f96c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x11b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x11b, 4) | inferred |
| 137 | 0x37f96c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x11d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x11d, 4) | inferred |
| 138 | 0x37f96c | (unique, 0x1000016b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 139 | 0x37f96c | (unique, 0x74100, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 140 | 0x37f96c | (unique, 0x100001eb, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 4)) | (unique, 0x100001eb, 8) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 141 | 0x37f96c | (unique, 0x100001f3, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 4)) | (unique, 0x100001f3, 8) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 142 | 0x37f970 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000e3, 8) | exact |
| 143 | 0x37f970 | (unique, 0x100000a8, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 144 | 0x37f970 | (unique, 0x100000e3, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (unique, 0x100000a8, 8), (const, 0x0, 8) | inferred |
| 145 | 0x37f974 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 146 | 0x37f974 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x121, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x121, 4) | inferred |
| 147 | 0x37f974 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 148 | 0x37f978 | *((unique, 0x100000eb, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x100000eb, 8), (register, 0x4040, 8) | exact |
| 149 | 0x37f978 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x123, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x123, 4) | inferred |
| 150 | 0x37f978 | (unique, 0x100000b0, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 151 | 0x37f978 | (unique, 0x100000eb, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (unique, 0x100000b0, 8), (const, 0x0, 8) | inferred |
| 152 | 0x37f97c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000b8, 8) | exact |
| 153 | 0x37f97c | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4), (unique, 0x22f00, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4), (unique, 0x22f00, 4),... | inferred |
| 154 | 0x37f97c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 155 | 0x37f97c | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 156 | 0x37f98c | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (register, 0x40a0, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (register, 0x40a0, 4) | inferred |
| 157 | 0x37f998 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 158 | 0x37f998 | (register, 0x4000, 4) = copy((unique, 0x55e00, 4)) | (register, 0x4000, 4) | (unique, 0x55e00, 4) | inferred |
| 159 | 0x37f998 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x37f848\n0x37f870"]
    BB1["Block 1\n0x37f874\n0x37f888"]
    BB2["Block 2\n0x37f894\n0x37f8ac"]
    BB3["Block 3\n0x37f96c\n0x37f978"]
    BB4["Block 4\n0x37f8b0\n0x37f8b8"]
    BB5["Block 5\n0x37f8bc\n0x37f8bc"]
    BB6["Block 6\n0x37f8c0\n0x37f8c0"]
    BB7["Block 7\n0x37f8fc\n0x37f900"]
    BB8["Block 8\n0x37f8c4\n0x37f8d0"]
    BB9["Block 9\n0x37f8d4\n0x37f8e8"]
    BB10["Block 10\n0x37f8ec\n0x37f8f4"]
    BB11["Block 11\n0x37f904\n0x37f90c"]
    BB12["Block 12\n0x37f910\n0x37f91c"]
    BB13["Block 13\n0x37f920\n0x37f920"]
    BB14["Block 14\n0x37f948\n0x37f95c"]
    BB15["Block 15\n0x37f924\n0x37f940"]
    BB16["Block 16\n0x37f964\n0x37f968"]
    BB17["Block 17\n0x37f97c\n0x37f998"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB16
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB17
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB2
    BB15 -->|"branch false"| BB2
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37f848 | 0x37f870 | 0 | 2 |
| 1 | 0x37f874 | 0x37f888 | 1 | 1 |
| 2 | 0x37f894 | 0x37f8ac | 3 | 2 |
| 3 | 0x37f96c | 0x37f978 | 1 | 1 |
| 4 | 0x37f8b0 | 0x37f8b8 | 1 | 2 |
| 5 | 0x37f8bc | 0x37f8bc | 1 | 2 |
| 6 | 0x37f8c0 | 0x37f8c0 | 1 | 2 |
| 7 | 0x37f8fc | 0x37f900 | 2 | 1 |
| 8 | 0x37f8c4 | 0x37f8d0 | 1 | 1 |
| 9 | 0x37f8d4 | 0x37f8e8 | 2 | 2 |
| 10 | 0x37f8ec | 0x37f8f4 | 1 | 2 |
| 11 | 0x37f904 | 0x37f90c | 2 | 1 |
| 12 | 0x37f910 | 0x37f91c | 2 | 2 |
| 13 | 0x37f920 | 0x37f920 | 2 | 2 |
| 14 | 0x37f948 | 0x37f95c | 2 | 2 |
| 15 | 0x37f924 | 0x37f940 | 1 | 2 |
| 16 | 0x37f964 | 0x37f968 | 1 | 1 |
| 17 | 0x37f97c | 0x37f998 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x37f848\n0x37f873"]
    BB1["Block 1\n0x37f874\n0x37f88b"]
    BB2["Block 2\n0x37f88c\n0x37f893"]
    BB3["Block 3\n0x37f894\n0x37f8af"]
    BB4["Block 4\n0x37f8b0\n0x37f8bb"]
    BB5["Block 5\n0x37f8bc\n0x37f8bf"]
    BB6["Block 6\n0x37f8c0\n0x37f8c3"]
    BB7["Block 7\n0x37f8c4\n0x37f8d3"]
    BB8["Block 8\n0x37f8d4\n0x37f8eb"]
    BB9["Block 9\n0x37f8ec\n0x37f8f7"]
    BB10["Block 10\n0x37f8f8\n0x37f8fb"]
    BB11["Block 11\n0x37f8fc\n0x37f903"]
    BB12["Block 12\n0x37f904\n0x37f90f"]
    BB13["Block 13\n0x37f910\n0x37f91f"]
    BB14["Block 14\n0x37f920\n0x37f923"]
    BB15["Block 15\n0x37f924\n0x37f943"]
    BB16["Block 16\n0x37f944\n0x37f947"]
    BB17["Block 17\n0x37f948\n0x37f95f"]
    BB18["Block 18\n0x37f960\n0x37f963"]
    BB19["Block 19\n0x37f964\n0x37f96b"]
    BB20["Block 20\n0x37f96c\n0x37f97b"]
    BB21["Block 21\n0x37f97c\n0x37f99b"]
    BB0 -->|"CONDITIONAL JUMP"| BB19
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB20
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB17
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB3
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB21
    BB17 -->|"CONDITIONAL JUMP"| BB2
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB21
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37f848 | 0x37f873 | 11 |
| 1 | 0x37f874 | 0x37f88b | 6 |
| 2 | 0x37f88c | 0x37f893 | 2 |
| 3 | 0x37f894 | 0x37f8af | 7 |
| 4 | 0x37f8b0 | 0x37f8bb | 3 |
| 5 | 0x37f8bc | 0x37f8bf | 1 |
| 6 | 0x37f8c0 | 0x37f8c3 | 1 |
| 7 | 0x37f8c4 | 0x37f8d3 | 4 |
| 8 | 0x37f8d4 | 0x37f8eb | 6 |
| 9 | 0x37f8ec | 0x37f8f7 | 3 |
| 10 | 0x37f8f8 | 0x37f8fb | 1 |
| 11 | 0x37f8fc | 0x37f903 | 2 |
| 12 | 0x37f904 | 0x37f90f | 3 |
| 13 | 0x37f910 | 0x37f91f | 4 |
| 14 | 0x37f920 | 0x37f923 | 1 |
| 15 | 0x37f924 | 0x37f943 | 8 |
| 16 | 0x37f944 | 0x37f947 | 1 |
| 17 | 0x37f948 | 0x37f95f | 6 |
| 18 | 0x37f960 | 0x37f963 | 1 |
| 19 | 0x37f964 | 0x37f96b | 2 |
| 20 | 0x37f96c | 0x37f97b | 4 |
| 21 | 0x37f97c | 0x37f99b | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 4 | 11 |
| 11 | 12 |
| 4 | 13 |
| 4 | 14 |
| 13 | 15 |
| 0 | 16 |
| 0 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | freeList | RwFreeList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000103, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000153, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000db, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x1000016b, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000eb, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwFreeListPurge["RwFreeListPurge"]
    None_callee[""]
    RwFreeListPurge --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x37f950` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869500` | — | — | INDIRECTION | No | Yes |
| `0x891d18` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | RwFreeListPurge | — | WRITE | Yes | Yes |
