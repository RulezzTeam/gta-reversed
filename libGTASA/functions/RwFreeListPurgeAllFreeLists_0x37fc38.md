# Function: `RwFreeListPurgeAllFreeLists`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37fc38` |
| **Signature** | `RwInt32 RwFreeListPurgeAllFreeLists(void)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 100 |
| **Body Range** | `0x37fc38` .. `0x37fdc7` |

## Function Metadata

**Comment:**

bamemory.cpp:1110
DWARF DIE: 132972
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37fc38
 * Signature: RwInt32 RwFreeListPurgeAllFreeLists(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: byte * | byte
 * TYPE: RwLLLink * * | RwLLLink
 * TYPE: uint | uint
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bamemory.cpp:1110
   DWARF DIE: 132972
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwInt32 RwFreeListPurgeAllFreeLists(void)

{
  uint uVar1;
  RwLLLink *pRVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  byte *pbVar6;
  long lVar7;
  int iVar8;
  RwLLLink *pRVar9;
  int iVar10;
  RwLLLink **ppRVar11;
  long lVar12;
  RwLLLink *pRVar13;
  
                    /* Unresolved local var: RwInt32 memoryFreed@[???]
                       Unresolved local var: RwLLLink * cur@[???]
                       Unresolved local var: RwLLLink * end@[???] */
  if (_freeListList.link.next == &_freeListList.link) {
    iVar8 = 0;
  }
  else {
    iVar8 = 0;
    pRVar9 = _freeListList.link.next;
    do {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwInt32 thisMemoryFreed@[???]
                       Unresolved local var: RwFreeList * freeList@[???]
                       Begin: inline RwInt32 RwFreeListPurge(RwFreeList * freeList)
                       Unresolved local var: RwUInt32 blocksFreed@[???]
                       Unresolved local var: RwLLLink * link@[???]
                       Unresolved local var: RwLLLink * lastLink@[???]
                       Unresolved local var: RwLLLink * nextLink@[???] */
      ppRVar11 = &pRVar9[-2].prev;
      if (*ppRVar11 == (RwLLLink *)ppRVar11) {
        iVar10 = 0;
      }
      else {
        uVar1 = *(uint *)&((RwLLLink *)&pRVar9[-2].next)->next;
        iVar10 = 0;
        lVar12 = (ulong)uVar1 - (ulong)(uVar1 & 1);
        pRVar2 = *ppRVar11;
LAB_0037fc9c:
        do {
          pRVar2->prev->next = pRVar2->next;
          pRVar2->next->prev = pRVar2->prev;
          if (*ppRVar11 == (RwLLLink *)ppRVar11) {
            pRVar2->next = (RwLLLink *)ppRVar11;
            pRVar2->prev = (RwLLLink *)ppRVar11;
            (*ppRVar11)->prev = pRVar2;
            *ppRVar11 = pRVar2;
            break;
          }
          pRVar13 = pRVar2->next;
                    /* Begin: inline RwBool FreeListBlockIsEmpty(RwUInt8 * heap, RwUInt32
                       heapEntries)
                       Unresolved local var: RwUInt32 i@[???]
                       Unresolved local var: RwUInt32 sum@[???] */
          if (uVar1 == 1) {
LAB_0037fd04:
            lVar7 = 0;
            iVar4 = 0;
LAB_0037fd0c:
            lVar5 = (ulong)uVar1 - lVar7;
            pbVar6 = (byte *)((long)&pRVar2[1].next + lVar7);
            do {
              lVar5 = lVar5 + -1;
              iVar4 = iVar4 + (uint)*pbVar6;
              pbVar6 = pbVar6 + 1;
            } while (lVar5 != 0);
LAB_0037fd28:
            if (iVar4 != 0) {
              pRVar2->next = *ppRVar11;
              pRVar2->prev = (RwLLLink *)ppRVar11;
              (*ppRVar11)->prev = pRVar2;
              *ppRVar11 = pRVar2;
              pRVar2 = pRVar13;
              if (pRVar13 == (RwLLLink *)ppRVar11) break;
              goto LAB_0037fc9c;
            }
          }
          else if (uVar1 != 0) {
            if (lVar12 == 0) goto LAB_0037fd04;
            iVar3 = 0;
            iVar4 = 0;
            pbVar6 = (byte *)((long)&pRVar2[1].next + 1);
            lVar7 = lVar12;
            do {
              lVar7 = lVar7 + -2;
              iVar3 = iVar3 + (uint)pbVar6[-1];
              iVar4 = iVar4 + (uint)*pbVar6;
              pbVar6 = pbVar6 + 2;
            } while (lVar7 != 0);
            iVar4 = iVar4 + iVar3;
            lVar7 = lVar12;
            if ((uVar1 & 1) != 0) goto LAB_0037fd0c;
            goto LAB_0037fd28;
          }
          (**(code **)((long)RwEngineInstance + 0x250))();
          iVar10 = iVar10 + 1;
          pRVar2 = pRVar13;
        } while (pRVar13 != (RwLLLink *)ppRVar11);
      }
      pRVar2 = pRVar9 + -3;
      pRVar9 = ((RwLLLink *)&pRVar9->next)->next;
      uVar1 = *(int *)&pRVar2->prev * iVar10;
      iVar8 = (uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU)) + iVar8;
    } while (pRVar9 != &_freeListList.link);
  }
  return iVar8;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37fc60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x99a880, 8), (unique, 0x100001e6, 8)` | Integer equality comparison (==) |
| 1 | `0x37fc60` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(const, 0x0, 8), (const, 0x99a880, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x37fc60` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(unique, 0x10000062, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x37fc64` | **CBRANCH** | `` | `(ram, 0x37fda4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x37fc70` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x37fc70` | **COPY** | `(unique, 0x100001d6, 8)` | `(ram, 0x99a880, 8)` | Direct copy/assignment of a value |
| 6 | `0x37fc74` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x100001d6, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x37fc74` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x37fc74` | **MULTIEQUAL** | `(ram, 0x99a880, 8)` | `(ram, 0x99a880, 8), (ram, 0x99a880, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x37fc74` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x37fc78` | **LOAD** | `(register, 0x40e0, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 11 | `0x37fc78` | **PTRADD** | `(unique, 0x10000072, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x37fc78` | **PTRSUB** | `(register, 0x40c0, 8)` | `(unique, 0x10000072, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x37fc7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40e0, 8), (unique, 0x100001ee, 8)` | Integer equality comparison (==) |
| 14 | `0x37fc7c` | **CAST** | `(unique, 0x100001ee, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 15 | `0x37fc80` | **CBRANCH** | `` | `(ram, 0x37fd6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x37fc84` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100001fe, 8)` | Load value from memory address |
| 17 | `0x37fc84` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x49100, 4)` | Zero-extend integer to a larger bit-width |
| 18 | `0x37fc84` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x37fc84` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x37fc84` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(unique, 0x10000092, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x37fc84` | **CAST** | `(unique, 0x10000092, 8)` | `(unique, 0x100001f6, 8)` | Type cast without changing bit representation |
| 22 | `0x37fc84` | **CAST** | `(unique, 0x100001fe, 8)` | `(unique, 0x10000166, 8)` | Type cast without changing bit representation |
| 23 | `0x37fc88` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 24 | `0x37fc8c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x49100, 4), (const, 0x1, 4)` | Bitwise AND |
| 25 | `0x37fc8c` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 26 | `0x37fc90` | **INT_SUB** | `(register, 0x40d8, 8)` | `(register, 0x40c8, 8), (register, 0x40d0, 8)` | Integer subtraction |
| 27 | `0x37fc90` | **COPY** | `(unique, 0x10000196, 8)` | `(register, 0x40e0, 8)` | Direct copy/assignment of a value |
| 28 | `0x37fc9c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009a, 8)` | Load value from memory address |
| 29 | `0x37fc9c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 30 | `0x37fc9c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000018e, 8), (unique, 0x10000196, 8), (unique, 0x1000019e...` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x37fc9c` | **MULTIEQUAL** | `(ram, 0x99a880, 8)` | `(ram, 0x99a880, 8), (ram, 0x99a880, 8), (ram, 0x99a880, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x37fc9c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x37fc9c` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x37fc9c` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x37fc9c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x37fca0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000aa, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 37 | `0x37fca0` | **INDIRECT** | `(ram, 0x99a880, 8)` | `(ram, 0x99a880, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x37fca0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x37fca0` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x37fca4` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b2, 8)` | Load value from memory address |
| 41 | `0x37fca4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 42 | `0x37fca4` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x37fca4` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x37fca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 45 | `0x37fca8` | **INDIRECT** | `(ram, 0x99a880, 8)` | `(ram, 0x99a880, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x37fca8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x37fca8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x37fcac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 49 | `0x37fcb0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (unique, 0x10000206, 8)` | Integer equality comparison (==) |
| 50 | `0x37fcb0` | **CAST** | `(unique, 0x10000206, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 51 | `0x37fcb4` | **CBRANCH** | `` | `(ram, 0x37fd74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x37fcb8` | **LOAD** | `(register, 0x40e0, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ca, 8)` | Load value from memory address |
| 53 | `0x37fcb8` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x37fcbc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49100, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 55 | `0x37fcc0` | **CBRANCH** | `` | `(ram, 0x37fd04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x37fcc4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 57 | `0x37fcc4` | **CBRANCH** | `` | `(ram, 0x37fd50, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 58 | `0x37fcc8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 59 | `0x37fcc8` | **CBRANCH** | `` | `(ram, 0x37fd04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 60 | `0x37fccc` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 61 | `0x37fcd0` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 62 | `0x37fcd4` | **PTRADD** | `(unique, 0x100000d2, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x37fcd4` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(unique, 0x100000d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x37fcd4` | **INT_ADD** | `(unique, 0x10000226, 8)` | `(unique, 0x1000021e, 8), (const, 0x1, 8)` | Integer addition |
| 65 | `0x37fcd4` | **CAST** | `(unique, 0x1000021e, 8)` | `(unique, 0x100000da, 8)` | Type cast without changing bit representation |
| 66 | `0x37fcd4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000226, 8)` | Type cast without changing bit representation |
| 67 | `0x37fcd8` | **COPY** | `(unique, 0x100001ae, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 68 | `0x37fcd8` | **COPY** | `(unique, 0x100001ce, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 69 | `0x37fcdc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x37fcdc` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 71 | `0x37fcdc` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x100001ae, 8), (unique, 0x100001b6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x37fcdc` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x100001ce, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x37fcdc` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x37fcdc` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x37fce0` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x37fce0` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 77 | `0x37fce4` | **INT_ADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 78 | `0x37fce8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4050, 4), (register, 0x4070, 4)` | Integer addition |
| 79 | `0x37fce8` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 80 | `0x37fcec` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4058, 4), (register, 0x4078, 4)` | Integer addition |
| 81 | `0x37fcec` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 82 | `0x37fcf0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 83 | `0x37fcf0` | **CBRANCH** | `` | `(ram, 0x37fcdc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 84 | `0x37fcf0` | **COPY** | `(unique, 0x100001b6, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 85 | `0x37fcf4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | Integer addition |
| 86 | `0x37fcfc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 87 | `0x37fcfc` | **CBRANCH** | `` | `(ram, 0x37fd0c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 88 | `0x37fcfc` | **COPY** | `(unique, 0x100001a6, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 89 | `0x37fd04` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 90 | `0x37fd08` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 91 | `0x37fd0c` | **INT_SUB** | `(register, 0x4058, 8)` | `(register, 0x40c8, 8), (register, 0x4060, 8)` | Integer subtraction |
| 92 | `0x37fd0c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x100001a6, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x37fd0c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x23d00, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x37fd14` | **PTRADD** | `(unique, 0x100000f2, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x37fd14` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0x100000f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x37fd14` | **INT_ADD** | `(unique, 0x10000236, 8)` | `(unique, 0x1000022e, 8), (register, 0x4060, 8)` | Integer addition |
| 97 | `0x37fd14` | **COPY** | `(unique, 0x100001be, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 98 | `0x37fd14` | **CAST** | `(unique, 0x1000022e, 8)` | `(unique, 0x100000fa, 8)` | Type cast without changing bit representation |
| 99 | `0x37fd14` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000236, 8)` | Type cast without changing bit representation |
| 100 | `0x37fd18` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x37fd18` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 102 | `0x37fd18` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x37fd18` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x100001be, 8), (unique, 0x100001c6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x37fd18` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x37fd1c` | **INT_ADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 106 | `0x37fd20` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4050, 4), (register, 0x4068, 4)` | Integer addition |
| 107 | `0x37fd20` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 108 | `0x37fd24` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 109 | `0x37fd24` | **CBRANCH** | `` | `(ram, 0x37fd18, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 110 | `0x37fd24` | **COPY** | `(unique, 0x100001c6, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 111 | `0x37fd28` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 112 | `0x37fd28` | **CBRANCH** | `` | `(ram, 0x37fd50, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 113 | `0x37fd28` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x37fd2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010a, 8), (register, 0x4048, 8)` | Store value to memory address |
| 115 | `0x37fd2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000256, 8)` | Store value to memory address |
| 116 | `0x37fd2c` | **INDIRECT** | `(ram, 0x99a880, 8)` | `(ram, 0x99a880, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x37fd2c` | **INDIRECT** | `(ram, 0x99a880, 8)` | `(ram, 0x99a880, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x37fd2c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x37fd2c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x37fd2c` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x37fd2c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x37fd2c` | **CAST** | `(unique, 0x10000256, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 123 | `0x37fd30` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 124 | `0x37fd34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40e0, 8), (unique, 0x1000025e, 8)` | Integer equality comparison (==) |
| 125 | `0x37fd34` | **CAST** | `(unique, 0x1000025e, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 126 | `0x37fd38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 127 | `0x37fd38` | **INDIRECT** | `(ram, 0x99a880, 8)` | `(ram, 0x99a880, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x37fd38` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x37fd38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x37fd3c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (register, 0x4040, 8)` | Store value to memory address |
| 131 | `0x37fd3c` | **INDIRECT** | `(ram, 0x99a880, 8)` | `(ram, 0x99a880, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x37fd3c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x37fd48` | **CBRANCH** | `` | `(ram, 0x37fc9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 134 | `0x37fd48` | **COPY** | `(unique, 0x1000018e, 8)` | `(register, 0x40e0, 8)` | Direct copy/assignment of a value |
| 135 | `0x37fd54` | **INT_ADD** | `(unique, 0x10000246, 8)` | `(unique, 0x1000023e, 8), (const, 0x250, 8)` | Integer addition |
| 136 | `0x37fd54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 137 | `0x37fd54` | **CAST** | `(unique, 0x1000023e, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 138 | `0x37fd54` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000246, 8)` | Type cast without changing bit representation |
| 139 | `0x37fd58` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 140 | `0x37fd58` | **INDIRECT** | `(ram, 0x99a880, 8)` | `(ram, 0x99a880, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x37fd58` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x37fd5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40e0, 8), (unique, 0x1000024e, 8)` | Integer inequality comparison (!=) |
| 143 | `0x37fd5c` | **CAST** | `(unique, 0x1000024e, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 144 | `0x37fd60` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 145 | `0x37fd64` | **CBRANCH** | `` | `(ram, 0x37fc94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 146 | `0x37fd64` | **COPY** | `(unique, 0x1000019e, 8)` | `(register, 0x40e0, 8)` | Direct copy/assignment of a value |
| 147 | `0x37fd6c` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 148 | `0x37fd70` | **BRANCH** | `` | `(ram, 0x37fd84, 1)` | Unconditional jump to target address |
| 149 | `0x37fd74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012a, 8), (unique, 0x1000020e, 8)` | Store value to memory address |
| 150 | `0x37fd74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000216, 8)` | Store value to memory address |
| 151 | `0x37fd74` | **INDIRECT** | `(ram, 0x99a880, 8)` | `(ram, 0x99a880, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x37fd74` | **INDIRECT** | `(ram, 0x99a880, 8)` | `(ram, 0x99a880, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x37fd74` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x37fd74` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x37fd74` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x37fd74` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x37fd74` | **CAST** | `(unique, 0x1000020e, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 158 | `0x37fd74` | **CAST** | `(unique, 0x10000216, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 159 | `0x37fd78` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 160 | `0x37fd7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 161 | `0x37fd7c` | **INDIRECT** | `(ram, 0x99a880, 8)` | `(ram, 0x99a880, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x37fd7c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x37fd7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x37fd80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (register, 0x4040, 8)` | Store value to memory address |
| 165 | `0x37fd80` | **INDIRECT** | `(ram, 0x99a880, 8)` | `(ram, 0x99a880, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x37fd80` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x37fd84` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000266, 8)` | Load value from memory address |
| 168 | `0x37fd84` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4), (unique, 0x22f00, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x37fd84` | **MULTIEQUAL** | `(ram, 0x99a880, 8)` | `(ram, 0x99a880, 8), (ram, 0x99a880, 8), (ram, 0x99a880, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x37fd84` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x37fd84` | **PTRADD** | `(unique, 0x1000014a, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffffd, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x37fd84` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000014a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x37fd84` | **CAST** | `(unique, 0x10000266, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 174 | `0x37fd88` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000186, 8)` | Load value from memory address |
| 175 | `0x37fd88` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x37fd88` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(unique, 0x1000015a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x37fd88` | **CAST** | `(unique, 0x1000015a, 8)` | `(unique, 0x1000026e, 8)` | Type cast without changing bit representation |
| 178 | `0x37fd8c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x49100, 4), (register, 0x40b8, 4)` | Integer multiplication |
| 179 | `0x37fd90` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000276, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 180 | `0x37fd90` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 181 | `0x37fd90` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x55e00, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 182 | `0x37fd90` | **CAST** | `(unique, 0x10000276, 4)` | `(unique, 0x55e00, 4)` | Type cast without changing bit representation |
| 183 | `0x37fd94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 8), (unique, 0x1000027a, 8)` | Integer inequality comparison (!=) |
| 184 | `0x37fd94` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(const, 0x0, 8), (const, 0x99a880, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x37fd94` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(unique, 0x1000006a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 186 | `0x37fd98` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x2b900, 4), (register, 0x4098, 4)` | Integer addition |
| 187 | `0x37fd9c` | **CBRANCH** | `` | `(ram, 0x37fc74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 188 | `0x37fda4` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 189 | `0x37fda8` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x37fda8` | **MULTIEQUAL** | `(ram, 0x99a880, 8)` | `(ram, 0x99a880, 8), (ram, 0x99a880, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x37fda8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x37fdc4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 193 | `0x37fdc4` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 194 | `0x37fdc4` | **COPY** | `(ram, 0x99a880, 8)` | `(ram, 0x99a880, 8)` | Direct copy/assignment of a value |
| 195 | `0x37fdc4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| PTRSUB | Pointer subtraction or struct field offset access |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| CALLIND | Indirect (virtual/computed) function call |
| BRANCH | Unconditional jump to target address |
| INT_MULT | Integer multiplication |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar7 | (unique, 0x100001a6, 8) | ? | — | 715 | 980 | 265 |
| lVar7 | (unique, 0x100001ce, 8) | ? | — | 727 | 985 | 258 |
| lVar7 | (register, 0x4060, 8) | ? | — | 308 | 956 | 648 |
| lVar7 | (register, 0x4060, 8) | ? | — | 337 | 715 | 378 |
| lVar7 | (register, 0x4068, 8) | ? | — | 155 | 727 | 572 |
| lVar7 | (register, 0x4068, 8) | ? | — | 155 | 727 | 572 |
| iVar8 | (unique, 0x23d00, 4) | ? | — | 235 | 804 | 569 |
| iVar8 | (register, 0x4098, 4) | ? | — | 653 | 804 | 151 |
| iVar8 | (register, 0x4098, 4) | ? | — | 804 | 805 | 1 |
| iVar8 | (register, 0x4098, 4) | ? | — | 235 | 802 | 567 |
| iVar8 | (register, 0x4098, 4) | ? | — | 801 | 802 | 1 |
| lVar5 | (register, 0x4058, 8) | ? | — | 327 | 707 | 380 |
| lVar5 | (register, 0x4058, 8) | ? | — | 308 | 707 | 399 |
| lVar5 | (register, 0x4058, 8) | ? | — | 327 | 707 | 380 |
| pbVar6 | (unique, 0x100001ae, 8) | ? | — | 717 | 981 | 264 |
| pbVar6 | (unique, 0x100001b6, 8) | ? | — | 717 | 982 | 265 |
| pbVar6 | (unique, 0x100001be, 8) | ? | — | 718 | 983 | 265 |
| pbVar6 | (unique, 0x100001c6, 8) | ? | — | 718 | 984 | 266 |
| pbVar6 | (register, 0x4060, 8) | ? | — | 148 | 717 | 569 |
| pbVar6 | (register, 0x4060, 8) | ? | — | 324 | 718 | 394 |
| ppRVar11 | (register, 0x40c0, 8) | ? | — | 70 | 1003 | 933 |
| lVar12 | (register, 0x40d8, 8) | ? | — | 88 | 985 | 897 |
| pRVar9 | (unique, 0x100001d6, 8) | ? | — | 763 | 986 | 223 |
| pRVar9 | (register, 0x40a8, 8) | ? | — | 763 | 967 | 204 |
| pRVar9 | (register, 0x40a8, 8) | ? | — | 215 | 763 | 548 |
| iVar10 | (unique, 0x22f00, 4) | ? | — | 301 | 935 | 634 |
| iVar10 | (register, 0x40b8, 4) | ? | — | 216 | 809 | 593 |
| iVar10 | (register, 0x40b8, 4) | ? | — | 301 | 935 | 634 |
| iVar10 | (register, 0x40b8, 4) | ? | — | 809 | 810 | 1 |
| iVar10 | (register, 0x40b8, 4) | ? | — | 807 | 935 | 128 |
| pRVar13 | (register, 0x40e0, 8) | ? | — | 120 | 979 | 859 |
| iVar3 | (unique, 0x23d00, 4) | ? | — | 159 | 816 | 657 |
| iVar3 | (register, 0x4050, 4) | ? | — | 159 | 816 | 657 |
| iVar3 | (register, 0x4050, 4) | ? | — | 815 | 816 | 1 |
| iVar4 | (unique, 0x23d00, 4) | ? | — | 331 | 826 | 495 |
| iVar4 | (unique, 0x23d00, 4) | ? | — | 175 | 824 | 649 |
| iVar4 | (unique, 0x23d00, 4) | ? | — | 166 | 819 | 653 |
| iVar4 | (register, 0x4050, 4) | ? | — | 331 | 826 | 495 |
| iVar4 | (register, 0x4050, 4) | ? | — | 183 | 824 | 641 |
| iVar4 | (register, 0x4050, 4) | ? | — | 823 | 826 | 3 |
| iVar4 | (register, 0x4050, 4) | ? | — | 823 | 827 | 4 |
| iVar4 | (register, 0x4058, 4) | ? | — | 166 | 819 | 653 |
| iVar4 | (register, 0x4058, 4) | ? | — | 818 | 819 | 1 |
| uVar1 | (unique, 0x49100, 4) | ? | — | 82 | 132 | 50 |
| uVar1 | (unique, 0x55e00, 4) | ? | — | 216 | 1006 | 790 |
| pRVar2 | (unique, 0x1000014a, 8) | ? | — | 965 | 966 | 1 |
| pRVar2 | (unique, 0x1000018e, 8) | ? | — | 667 | 977 | 310 |
| pRVar2 | (unique, 0x10000196, 8) | ? | — | 667 | 978 | 311 |
| pRVar2 | (unique, 0x1000019e, 8) | ? | — | 667 | 979 | 312 |
| pRVar2 | (register, 0x4040, 8) | ? | — | 203 | 962 | 759 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar7 | (register, 0x4060, 8) | 0x37fd0c | INT_SUB@0x37fd0c, INT_ADD@0x37fd14 |
| lVar7 | (register, 0x4068, 8) | 0x37fcdc | INT_ADD@0x37fce4 |
| iVar8 | (register, 0x4098, 4) | 0x37fda8 | COPY@0x37fdc4 |
| iVar8 | (register, 0x4098, 4) | 0x37fc74 | INT_ADD@0x37fd98 |
| lVar5 | (register, 0x4058, 8) | 0x37fd18 | INT_ADD@0x37fd1c |
| pbVar6 | (register, 0x4060, 8) | 0x37fcdc | PTRADD@0x37fcdc, PTRADD@0x37fce0, LOAD@0x37fce0 |
| pbVar6 | (register, 0x4060, 8) | 0x37fd18 | PTRADD@0x37fd18, LOAD@0x37fd18 |
| pRVar9 | (register, 0x40a8, 8) | 0x37fc74 | PTRADD@0x37fc78, PTRADD@0x37fc84, PTRADD@0x37fd84, PTRSUB@0x37fd88 |
| iVar10 | (register, 0x40b8, 4) | 0x37fd84 | INT_MULT@0x37fd8c |
| iVar10 | (register, 0x40b8, 4) | 0x37fc9c | MULTIEQUAL@0x37fc9c, INT_ADD@0x37fd60, MULTIEQUAL@0x37fd84, MULTIEQUAL@0x37fd84 |
| iVar3 | (register, 0x4050, 4) | 0x37fcdc | INT_ADD@0x37fce8 |
| iVar4 | (register, 0x4050, 4) | 0x37fd18 | INT_ADD@0x37fd20 |
| iVar4 | (register, 0x4050, 4) | 0x37fd28 | INT_NOTEQUAL@0x37fd28 |
| iVar4 | (register, 0x4050, 4) | 0x37fd0c | MULTIEQUAL@0x37fd18 |
| iVar4 | (register, 0x4058, 4) | 0x37fcdc | INT_ADD@0x37fcec |
| pRVar2 | (register, 0x4040, 8) | 0x37fc9c | PTRSUB@0x37fc9c, PTRSUB@0x37fc9c, PTRSUB@0x37fca4, PTRSUB@0x37fca4, PTRSUB@0x37fd74, PT... |

### SSA Def-Use Graph

Nodes: 50 | Edges: 154

## Decompiler AST

Nodes: 415 | Edges: 414

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37fc38 | — |
| block_1 | BlockNode | B1 | 0x37fc68 | — |
| block_2 | BlockNode | B2 | 0x37fc74 | — |
| block_3 | BlockNode | B3 | 0x37fc84 | — |
| block_4 | BlockNode | B4 | 0x37fc9c | — |
| block_5 | BlockNode | B5 | 0x37fd74 | — |
| block_6 | BlockNode | B6 | 0x37fcb8 | — |
| block_7 | BlockNode | B7 | 0x37fcc4 | — |
| block_8 | BlockNode | B8 | 0x37fcc8 | — |
| block_9 | BlockNode | B9 | 0x37fd04 | — |
| block_10 | BlockNode | B10 | 0x37fccc | — |
| block_11 | BlockNode | B11 | 0x37fcdc | — |
| block_12 | BlockNode | B12 | 0x37fcf4 | — |
| block_13 | BlockNode | B13 | 0x37fd0c | — |
| block_14 | BlockNode | B14 | 0x37fd18 | — |
| block_15 | BlockNode | B15 | 0x37fd28 | — |
| block_16 | BlockNode | B16 | 0x37fd50 | — |
| block_17 | BlockNode | B17 | 0x37fd2c | — |
| block_18 | BlockNode | B18 | 0x37fd6c | — |
| block_19 | BlockNode | B19 | 0x37fd84 | — |
| block_20 | BlockNode | B20 | 0x37fda4 | — |
| block_21 | BlockNode | B21 | 0x37fda8 | — |
| stmt_0 | StmtNode | assignment | 0x37fc60 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0x99a880, 8), (unique, 0x100001e6, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x37fc60 | 1 |
| expr_3 | ExprNode | (unique, 0x10000062, 8) (const, 0x0, 8), (const, 0x99a880, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x37fc60 | 2 |
| expr_5 | ExprNode | (unique, 0x100001e6, 8) (unique, 0x10000062, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x37fc64 | 3 |
| expr_7 | ExprNode | None (ram, 0x37fda4, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x37fc70 | 4 |
| expr_9 | ExprNode | (register, 0x4098, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x37fc70 | 5 |
| expr_11 | ExprNode | (unique, 0x100001d6, 8) (ram, 0x99a880, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x37fc74 | 6 |
| expr_13 | ExprNode | (register, 0x40a8, 8) (unique, 0x100001d6, 8), (register, 0x40a8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x37fc74 | 7 |
| expr_15 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (unique, 0x23d00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x37fc74 | 8 |
| expr_17 | ExprNode | (ram, 0x99a880, 8) (ram, 0x99a880, 8), (ram, 0x99a880, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x37fc74 | 9 |
| expr_19 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_20 | StmtNode | load | 0x37fc78 | 10 |
| expr_21 | ExprNode | (register, 0x40e0, 8) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x37fc78 | 11 |
| expr_23 | ExprNode | (unique, 0x10000072, 8) (register, 0x40a8, 8), (const, 0xfffffffffffffffe, 8)... | — | — |
| stmt_24 | StmtNode | assignment | 0x37fc78 | 12 |
| expr_25 | ExprNode | (register, 0x40c0, 8) (unique, 0x10000072, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x37fc7c | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x40e0, 8), (unique, 0x100001ee, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x37fc7c | 14 |
| expr_29 | ExprNode | (unique, 0x100001ee, 8) (register, 0x40c0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x37fc80 | 15 |
| expr_31 | ExprNode | None (ram, 0x37fd6c, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | load | 0x37fc84 | 16 |
| expr_33 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x100001fe, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x37fc84 | 17 |
| expr_35 | ExprNode | (register, 0x40c8, 8) (unique, 0x49100, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x37fc84 | 18 |
| expr_37 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a8, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_38 | StmtNode | assignment | 0x37fc84 | 19 |
| expr_39 | ExprNode | (unique, 0x100001f6, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x37fc84 | 20 |
| expr_41 | ExprNode | (unique, 0x10000166, 8) (unique, 0x10000092, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x37fc84 | 21 |
| expr_43 | ExprNode | (unique, 0x10000092, 8) (unique, 0x100001f6, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x37fc84 | 22 |
| expr_45 | ExprNode | (unique, 0x100001fe, 8) (unique, 0x10000166, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x37fc88 | 23 |
| expr_47 | ExprNode | (register, 0x40b8, 4) (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x37fc8c | 24 |
| expr_49 | ExprNode | (unique, 0x24300, 4) (unique, 0x49100, 4), (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x37fc8c | 25 |
| expr_51 | ExprNode | (register, 0x40d0, 8) (unique, 0x24300, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x37fc90 | 26 |
| expr_53 | ExprNode | (register, 0x40d8, 8) (register, 0x40c8, 8), (register, 0x40d0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x37fc90 | 27 |
| expr_55 | ExprNode | (unique, 0x10000196, 8) (register, 0x40e0, 8) | — | — |
| stmt_56 | StmtNode | load | 0x37fc9c | 28 |
| expr_57 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000009a, 8) | — | — |
| stmt_58 | StmtNode | load | 0x37fc9c | 29 |
| expr_59 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x37fc9c | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (unique, 0x1000018e, 8), (unique, 0x10000196, 8), (uniq... | — | — |
| stmt_62 | StmtNode | assignment | 0x37fc9c | 31 |
| expr_63 | ExprNode | (ram, 0x99a880, 8) (ram, 0x99a880, 8), (ram, 0x99a880, 8), (ram, 0x99a880, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x37fc9c | 32 |
| expr_65 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x37fc9c | 33 |
| expr_67 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (register, 0x40b8, 4), (unique, ... | — | — |
| stmt_68 | StmtNode | assignment | 0x37fc9c | 34 |
| expr_69 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x37fc9c | 35 |
| expr_71 | ExprNode | (unique, 0x48500, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | store | 0x37fca0 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000aa, 8), (unique, 0x48400, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x37fca0 | 37 |
| expr_75 | ExprNode | (ram, 0x99a880, 8) (ram, 0x99a880, 8), (const, 0x62, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x37fca0 | 38 |
| expr_77 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x62, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x37fca0 | 39 |
| expr_79 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | load | 0x37fca4 | 40 |
| expr_81 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100000b2, 8) | — | — |
| stmt_82 | StmtNode | load | 0x37fca4 | 41 |
| expr_83 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x37fca4 | 42 |
| expr_85 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x37fca4 | 43 |
| expr_87 | ExprNode | (unique, 0x48500, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | store | 0x37fca8 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x37fca8 | 45 |
| expr_91 | ExprNode | (ram, 0x99a880, 8) (ram, 0x99a880, 8), (const, 0x6a, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x37fca8 | 46 |
| expr_93 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6a, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x37fca8 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | load | 0x37fcac | 48 |
| expr_97 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x37fcb0 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (unique, 0x10000206, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x37fcb0 | 50 |
| expr_101 | ExprNode | (unique, 0x10000206, 8) (register, 0x40c0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x37fcb4 | 51 |
| expr_103 | ExprNode | None (ram, 0x37fd74, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | load | 0x37fcb8 | 52 |
| expr_105 | ExprNode | (register, 0x40e0, 8) (const, 0x1b1, 4), (unique, 0x100000ca, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x37fcb8 | 53 |
| expr_107 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x37fcbc | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (unique, 0x49100, 4), (const, 0x1, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x37fcc0 | 55 |
| expr_111 | ExprNode | None (ram, 0x37fd04, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x37fcc4 | 56 |
| expr_113 | ExprNode | (unique, 0x31500, 1) (unique, 0x49100, 4), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x37fcc4 | 57 |
| expr_115 | ExprNode | None (ram, 0x37fd50, 1), (unique, 0x31500, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x37fcc8 | 58 |
| expr_117 | ExprNode | (unique, 0x31600, 1) (register, 0x40d8, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x37fcc8 | 59 |
| expr_119 | ExprNode | None (ram, 0x37fd04, 1), (unique, 0x31600, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x37fccc | 60 |
| expr_121 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x37fcd0 | 61 |
| expr_123 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x37fcd4 | 62 |
| expr_125 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x37fcd4 | 63 |
| expr_127 | ExprNode | (unique, 0x100000da, 8) (unique, 0x100000d2, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x37fcd4 | 64 |
| expr_129 | ExprNode | (unique, 0x10000226, 8) (unique, 0x1000021e, 8), (const, 0x1, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x37fcd4 | 65 |
| expr_131 | ExprNode | (unique, 0x1000021e, 8) (unique, 0x100000da, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x37fcd4 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000226, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x37fcd8 | 67 |
| expr_135 | ExprNode | (unique, 0x100001ae, 8) (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x37fcd8 | 68 |
| expr_137 | ExprNode | (unique, 0x100001ce, 8) (register, 0x40d8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x37fcdc | 69 |
| expr_139 | ExprNode | (unique, 0xcb00, 8) (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_140 | StmtNode | load | 0x37fcdc | 70 |
| expr_141 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x37fcdc | 71 |
| expr_143 | ExprNode | (register, 0x4060, 8) (unique, 0x100001ae, 8), (unique, 0x100001b6, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x37fcdc | 72 |
| expr_145 | ExprNode | (register, 0x4068, 8) (unique, 0x100001ce, 8), (register, 0x4068, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x37fcdc | 73 |
| expr_147 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x23d00, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x37fcdc | 74 |
| expr_149 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (unique, 0x23d00, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x37fce0 | 75 |
| expr_151 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_152 | StmtNode | load | 0x37fce0 | 76 |
| expr_153 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x37fce4 | 77 |
| expr_155 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x37fce8 | 78 |
| expr_157 | ExprNode | (unique, 0x23d00, 4) (register, 0x4050, 4), (register, 0x4070, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x37fce8 | 79 |
| expr_159 | ExprNode | (register, 0x4070, 4) (unique, 0x4d400, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x37fcec | 80 |
| expr_161 | ExprNode | (unique, 0x23d00, 4) (register, 0x4058, 4), (register, 0x4078, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x37fcec | 81 |
| expr_163 | ExprNode | (register, 0x4078, 4) (unique, 0x49f00, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x37fcf0 | 82 |
| expr_165 | ExprNode | (unique, 0x31400, 1) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x37fcf0 | 83 |
| expr_167 | ExprNode | None (ram, 0x37fcdc, 1), (unique, 0x31400, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x37fcf0 | 84 |
| expr_169 | ExprNode | (unique, 0x100001b6, 8) (register, 0x4060, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x37fcf4 | 85 |
| expr_171 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x37fcfc | 86 |
| expr_173 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x37fcfc | 87 |
| expr_175 | ExprNode | None (ram, 0x37fd0c, 1), (unique, 0x31300, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x37fcfc | 88 |
| expr_177 | ExprNode | (unique, 0x100001a6, 8) (register, 0x40d8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x37fd04 | 89 |
| expr_179 | ExprNode | (register, 0x4060, 8) (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x37fd08 | 90 |
| expr_181 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x37fd0c | 91 |
| expr_183 | ExprNode | (register, 0x4058, 8) (register, 0x40c8, 8), (register, 0x4060, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x37fd0c | 92 |
| expr_185 | ExprNode | (register, 0x4060, 8) (unique, 0x100001a6, 8), (register, 0x4060, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x37fd0c | 93 |
| expr_187 | ExprNode | (register, 0x4050, 4) (unique, 0x23d00, 4), (register, 0x4050, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x37fd14 | 94 |
| expr_189 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x37fd14 | 95 |
| expr_191 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x100000f2, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x37fd14 | 96 |
| expr_193 | ExprNode | (unique, 0x10000236, 8) (unique, 0x1000022e, 8), (register, 0x4060, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x37fd14 | 97 |
| expr_195 | ExprNode | (unique, 0x100001be, 8) (unique, 0x23700, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x37fd14 | 98 |
| expr_197 | ExprNode | (unique, 0x1000022e, 8) (unique, 0x100000fa, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x37fd14 | 99 |
| expr_199 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000236, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x37fd18 | 100 |
| expr_201 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_202 | StmtNode | load | 0x37fd18 | 101 |
| expr_203 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x37fd18 | 102 |
| expr_205 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x37fd18 | 103 |
| expr_207 | ExprNode | (register, 0x4060, 8) (unique, 0x100001be, 8), (unique, 0x100001c6, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x37fd18 | 104 |
| expr_209 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x23d00, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x37fd1c | 105 |
| expr_211 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x37fd20 | 106 |
| expr_213 | ExprNode | (unique, 0x23d00, 4) (register, 0x4050, 4), (register, 0x4068, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x37fd20 | 107 |
| expr_215 | ExprNode | (register, 0x4068, 4) (unique, 0x49f00, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x37fd24 | 108 |
| expr_217 | ExprNode | (unique, 0x31400, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x37fd24 | 109 |
| expr_219 | ExprNode | None (ram, 0x37fd18, 1), (unique, 0x31400, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x37fd24 | 110 |
| expr_221 | ExprNode | (unique, 0x100001c6, 8) (register, 0x4060, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x37fd28 | 111 |
| expr_223 | ExprNode | (unique, 0x31500, 1) (register, 0x4050, 4), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x37fd28 | 112 |
| expr_225 | ExprNode | None (ram, 0x37fd50, 1), (unique, 0x31500, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x37fd28 | 113 |
| expr_227 | ExprNode | (register, 0x4050, 4) (unique, 0x23d00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_228 | StmtNode | store | 0x37fd2c | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010a, 8), (register, 0x4048, 8) | — | — |
| stmt_230 | StmtNode | store | 0x37fd2c | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000256, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x37fd2c | 116 |
| expr_233 | ExprNode | (ram, 0x99a880, 8) (ram, 0x99a880, 8), (const, 0xbc, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x37fd2c | 117 |
| expr_235 | ExprNode | (ram, 0x99a880, 8) (ram, 0x99a880, 8), (const, 0xbe, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x37fd2c | 118 |
| expr_237 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xbc, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x37fd2c | 119 |
| expr_239 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xbe, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x37fd2c | 120 |
| expr_241 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x37fd2c | 121 |
| expr_243 | ExprNode | (unique, 0x74100, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x37fd2c | 122 |
| expr_245 | ExprNode | (unique, 0x10000256, 8) (register, 0x40c0, 8) | — | — |
| stmt_246 | StmtNode | load | 0x37fd30 | 123 |
| expr_247 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x37fd34 | 124 |
| expr_249 | ExprNode | (register, 0x108, 1) (register, 0x40e0, 8), (unique, 0x1000025e, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x37fd34 | 125 |
| expr_251 | ExprNode | (unique, 0x1000025e, 8) (register, 0x40c0, 8) | — | — |
| stmt_252 | StmtNode | store | 0x37fd38 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x37fd38 | 127 |
| expr_255 | ExprNode | (ram, 0x99a880, 8) (ram, 0x99a880, 8), (const, 0xcb, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x37fd38 | 128 |
| expr_257 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xcb, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x37fd38 | 129 |
| expr_259 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_260 | StmtNode | store | 0x37fd3c | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (register, 0x40c0, 8), (register, 0x4040, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x37fd3c | 131 |
| expr_263 | ExprNode | (ram, 0x99a880, 8) (ram, 0x99a880, 8), (const, 0xcd, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x37fd3c | 132 |
| expr_265 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xcd, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x37fd48 | 133 |
| expr_267 | ExprNode | None (ram, 0x37fc9c, 1), (register, 0x108, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x37fd48 | 134 |
| expr_269 | ExprNode | (unique, 0x1000018e, 8) (register, 0x40e0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x37fd54 | 135 |
| expr_271 | ExprNode | (unique, 0x10000246, 8) (unique, 0x1000023e, 8), (const, 0x250, 8) | — | — |
| stmt_272 | StmtNode | load | 0x37fd54 | 136 |
| expr_273 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x37fd54 | 137 |
| expr_275 | ExprNode | (unique, 0x1000023e, 8) (ram, 0x99a358, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x37fd54 | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000246, 8) | — | — |
| stmt_278 | StmtNode | call | 0x37fd58 | 139 |
| expr_279 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x37fd58 | 140 |
| expr_281 | ExprNode | (ram, 0x99a880, 8) (ram, 0x99a880, 8), (const, 0x120, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x37fd58 | 141 |
| expr_283 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x120, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x37fd5c | 142 |
| expr_285 | ExprNode | (register, 0x108, 1) (register, 0x40e0, 8), (unique, 0x1000024e, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x37fd5c | 143 |
| expr_287 | ExprNode | (unique, 0x1000024e, 8) (register, 0x40c0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x37fd60 | 144 |
| expr_289 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_290 | StmtNode | branch | 0x37fd64 | 145 |
| expr_291 | ExprNode | None (ram, 0x37fc94, 1), (register, 0x108, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x37fd64 | 146 |
| expr_293 | ExprNode | (unique, 0x1000019e, 8) (register, 0x40e0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x37fd6c | 147 |
| expr_295 | ExprNode | (register, 0x40b8, 4) (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x37fd70 | 148 |
| expr_297 | ExprNode | None (ram, 0x37fd84, 1) | — | — |
| stmt_298 | StmtNode | store | 0x37fd74 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012a, 8), (unique, 0x1000020e, 8) | — | — |
| stmt_300 | StmtNode | store | 0x37fd74 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000216, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x37fd74 | 151 |
| expr_303 | ExprNode | (ram, 0x99a880, 8) (ram, 0x99a880, 8), (const, 0x157, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x37fd74 | 152 |
| expr_305 | ExprNode | (ram, 0x99a880, 8) (ram, 0x99a880, 8), (const, 0x159, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x37fd74 | 153 |
| expr_307 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x157, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x37fd74 | 154 |
| expr_309 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x159, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x37fd74 | 155 |
| expr_311 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x37fd74 | 156 |
| expr_313 | ExprNode | (unique, 0x74100, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x37fd74 | 157 |
| expr_315 | ExprNode | (unique, 0x1000020e, 8) (register, 0x40c0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x37fd74 | 158 |
| expr_317 | ExprNode | (unique, 0x10000216, 8) (register, 0x40c0, 8) | — | — |
| stmt_318 | StmtNode | load | 0x37fd78 | 159 |
| expr_319 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_320 | StmtNode | store | 0x37fd7c | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x37fd7c | 161 |
| expr_323 | ExprNode | (ram, 0x99a880, 8) (ram, 0x99a880, 8), (const, 0x15d, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x37fd7c | 162 |
| expr_325 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x15d, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x37fd7c | 163 |
| expr_327 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_328 | StmtNode | store | 0x37fd80 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (register, 0x40c0, 8), (register, 0x4040, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x37fd80 | 165 |
| expr_331 | ExprNode | (ram, 0x99a880, 8) (ram, 0x99a880, 8), (const, 0x15f, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x37fd80 | 166 |
| expr_333 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x15f, 4) | — | — |
| stmt_334 | StmtNode | load | 0x37fd84 | 167 |
| expr_335 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x10000266, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x37fd84 | 168 |
| expr_337 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (register, 0x40b8, 4), (unique, ... | — | — |
| stmt_338 | StmtNode | assignment | 0x37fd84 | 169 |
| expr_339 | ExprNode | (ram, 0x99a880, 8) (ram, 0x99a880, 8), (ram, 0x99a880, 8), (ram, 0x99a880, 8)... | — | — |
| stmt_340 | StmtNode | assignment | 0x37fd84 | 170 |
| expr_341 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)... | — | — |
| stmt_342 | StmtNode | assignment | 0x37fd84 | 171 |
| expr_343 | ExprNode | (unique, 0x1000014a, 8) (register, 0x40a8, 8), (const, 0xfffffffffffffffd, 8)... | — | — |
| stmt_344 | StmtNode | assignment | 0x37fd84 | 172 |
| expr_345 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000014a, 8), (const, 0x8, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x37fd84 | 173 |
| expr_347 | ExprNode | (unique, 0x10000266, 8) (unique, 0xcb00, 8) | — | — |
| stmt_348 | StmtNode | load | 0x37fd88 | 174 |
| expr_349 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x10000186, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x37fd88 | 175 |
| expr_351 | ExprNode | (unique, 0x1000026e, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x37fd88 | 176 |
| expr_353 | ExprNode | (unique, 0x10000186, 8) (unique, 0x1000015a, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x37fd88 | 177 |
| expr_355 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x1000026e, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x37fd8c | 178 |
| expr_357 | ExprNode | (unique, 0x55e00, 4) (unique, 0x49100, 4), (register, 0x40b8, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x37fd90 | 179 |
| expr_359 | ExprNode | (unique, 0x8100, 4) (unique, 0x10000276, 4), (const, 0x1f, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x37fd90 | 180 |
| expr_361 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x37fd90 | 181 |
| expr_363 | ExprNode | (unique, 0x2b900, 4) (unique, 0x55e00, 4), (unique, 0x2b700, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x37fd90 | 182 |
| expr_365 | ExprNode | (unique, 0x10000276, 4) (unique, 0x55e00, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x37fd94 | 183 |
| expr_367 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 8), (unique, 0x1000027a, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x37fd94 | 184 |
| expr_369 | ExprNode | (unique, 0x1000006a, 8) (const, 0x0, 8), (const, 0x99a880, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x37fd94 | 185 |
| expr_371 | ExprNode | (unique, 0x1000027a, 8) (unique, 0x1000006a, 8), (const, 0x0, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x37fd98 | 186 |
| expr_373 | ExprNode | (unique, 0x23d00, 4) (unique, 0x2b900, 4), (register, 0x4098, 4) | — | — |
| stmt_374 | StmtNode | branch | 0x37fd9c | 187 |
| expr_375 | ExprNode | None (ram, 0x37fc74, 1), (register, 0x108, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x37fda4 | 188 |
| expr_377 | ExprNode | (register, 0x4098, 4) (const, 0x0, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x37fda8 | 189 |
| expr_379 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (unique, 0x23d00, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x37fda8 | 190 |
| expr_381 | ExprNode | (ram, 0x99a880, 8) (ram, 0x99a880, 8), (ram, 0x99a880, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x37fda8 | 191 |
| expr_383 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_384 | StmtNode | return | 0x37fdc4 | 192 |
| expr_385 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x37fdc4 | 193 |
| expr_387 | ExprNode | (register, 0x4000, 4) (register, 0x4098, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x37fdc4 | 194 |
| expr_389 | ExprNode | (ram, 0x99a880, 8) (ram, 0x99a880, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x37fdc4 | 195 |
| expr_391 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37fc60 | (register, 0x108, 1) = int_equal((ram, 0x99a880, 8), (unique, 0x100001e6, 8)) | (register, 0x108, 1) | (ram, 0x99a880, 8), (unique, 0x100001e6, 8) | inferred |
| 1 | 0x37fc60 | (unique, 0x10000062, 8) = ptrsub((const, 0x0, 8), (const, 0x99a880, 8)) | (unique, 0x10000062, 8) | (const, 0x0, 8), (const, 0x99a880, 8) | inferred |
| 2 | 0x37fc60 | (unique, 0x100001e6, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x0, 4)) | (unique, 0x100001e6, 8) | (unique, 0x10000062, 8), (const, 0x0, 4) | inferred |
| 3 | 0x37fc64 | if ((register, 0x108, 1)) goto (ram, 0x37fda4, 1) |  | (ram, 0x37fda4, 1), (register, 0x108, 1) | inferred |
| 4 | 0x37fc70 | (register, 0x4098, 4) = copy((const, 0x0, 4)) | (register, 0x4098, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x37fc70 | (unique, 0x100001d6, 8) = copy((ram, 0x99a880, 8)) | (unique, 0x100001d6, 8) | (ram, 0x99a880, 8) | inferred |
| 6 | 0x37fc74 | (register, 0x40a8, 8) = phi((unique, 0x100001d6, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (unique, 0x100001d6, 8), (register, 0x40a8, 8) | inferred |
| 7 | 0x37fc74 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (unique, 0x23d00, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (unique, 0x23d00, 4) | inferred |
| 8 | 0x37fc74 | (ram, 0x99a880, 8) = phi((ram, 0x99a880, 8), (ram, 0x99a880, 8)) | (ram, 0x99a880, 8) | (ram, 0x99a880, 8), (ram, 0x99a880, 8) | inferred |
| 9 | 0x37fc74 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 10 | 0x37fc78 | (register, 0x40e0, 8) = *((const, 0x1b1, 4)) | (register, 0x40e0, 8) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 11 | 0x37fc78 | (unique, 0x10000072, 8) = ptradd((register, 0x40a8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x10, 8)) | (unique, 0x10000072, 8) | (register, 0x40a8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x10... | inferred |
| 12 | 0x37fc78 | (register, 0x40c0, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x8, 8)) | (register, 0x40c0, 8) | (unique, 0x10000072, 8), (const, 0x8, 8) | inferred |
| 13 | 0x37fc7c | (register, 0x108, 1) = int_equal((register, 0x40e0, 8), (unique, 0x100001ee, 8)) | (register, 0x108, 1) | (register, 0x40e0, 8), (unique, 0x100001ee, 8) | inferred |
| 14 | 0x37fc7c | (unique, 0x100001ee, 8) = cast((register, 0x40c0, 8)) | (unique, 0x100001ee, 8) | (register, 0x40c0, 8) | inferred |
| 15 | 0x37fc80 | if ((register, 0x108, 1)) goto (ram, 0x37fd6c, 1) |  | (ram, 0x37fd6c, 1), (register, 0x108, 1) | inferred |
| 16 | 0x37fc84 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x100001fe, 8) | exact |
| 17 | 0x37fc84 | (register, 0x40c8, 8) = int_zext((unique, 0x49100, 4)) | (register, 0x40c8, 8) | (unique, 0x49100, 4) | inferred |
| 18 | 0x37fc84 | (unique, 0xcb00, 8) = ptradd((register, 0x40a8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x10, 8)) | (unique, 0xcb00, 8) | (register, 0x40a8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x10... | inferred |
| 19 | 0x37fc84 | (unique, 0x100001f6, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100001f6, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 20 | 0x37fc84 | (unique, 0x10000166, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (unique, 0x10000092, 8), (const, 0x0, 8) | inferred |
| 21 | 0x37fc84 | (unique, 0x10000092, 8) = cast((unique, 0x100001f6, 8)) | (unique, 0x10000092, 8) | (unique, 0x100001f6, 8) | inferred |
| 22 | 0x37fc84 | (unique, 0x100001fe, 8) = cast((unique, 0x10000166, 8)) | (unique, 0x100001fe, 8) | (unique, 0x10000166, 8) | inferred |
| 23 | 0x37fc88 | (register, 0x40b8, 4) = copy((const, 0x0, 4)) | (register, 0x40b8, 4) | (const, 0x0, 4) | inferred |
| 24 | 0x37fc8c | (unique, 0x24300, 4) = int_and((unique, 0x49100, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (unique, 0x49100, 4), (const, 0x1, 4) | inferred |
| 25 | 0x37fc8c | (register, 0x40d0, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x40d0, 8) | (unique, 0x24300, 4) | inferred |
| 26 | 0x37fc90 | (register, 0x40d8, 8) = (register, 0x40c8, 8) - (register, 0x40d0, 8) | (register, 0x40d8, 8) | (register, 0x40c8, 8), (register, 0x40d0, 8) | exact |
| 27 | 0x37fc90 | (unique, 0x10000196, 8) = copy((register, 0x40e0, 8)) | (unique, 0x10000196, 8) | (register, 0x40e0, 8) | inferred |
| 28 | 0x37fc9c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000009a, 8) | exact |
| 29 | 0x37fc9c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 30 | 0x37fc9c | (register, 0x4040, 8) = phi((unique, 0x1000018e, 8), (unique, 0x10000196, 8), (unique, 0x1000019e, 8)) | (register, 0x4040, 8) | (unique, 0x1000018e, 8), (unique, 0x10000196, 8), (unique, 0x100001... | inferred |
| 31 | 0x37fc9c | (ram, 0x99a880, 8) = phi((ram, 0x99a880, 8), (ram, 0x99a880, 8), (ram, 0x99a880, 8)) | (ram, 0x99a880, 8) | (ram, 0x99a880, 8), (ram, 0x99a880, 8), (ram, 0x99a880, 8) | inferred |
| 32 | 0x37fc9c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 33 | 0x37fc9c | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (register, 0x40b8, 4), (unique, 0x22f00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (register, 0x40b8, 4), (unique, 0x22f00, 4) | inferred |
| 34 | 0x37fc9c | (unique, 0x1000009a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 35 | 0x37fc9c | (unique, 0x48500, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 36 | 0x37fca0 | *((unique, 0x100000aa, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0x100000aa, 8), (unique, 0x48400, 8) | exact |
| 37 | 0x37fca0 | (ram, 0x99a880, 8) = indirect((ram, 0x99a880, 8), (const, 0x62, 4)) | (ram, 0x99a880, 8) | (ram, 0x99a880, 8), (const, 0x62, 4) | inferred |
| 38 | 0x37fca0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x62, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x62, 4) | inferred |
| 39 | 0x37fca0 | (unique, 0x100000aa, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 40 | 0x37fca4 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100000b2, 8) | exact |
| 41 | 0x37fca4 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 42 | 0x37fca4 | (unique, 0x100000b2, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 43 | 0x37fca4 | (unique, 0x48500, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 44 | 0x37fca8 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 45 | 0x37fca8 | (ram, 0x99a880, 8) = indirect((ram, 0x99a880, 8), (const, 0x6a, 4)) | (ram, 0x99a880, 8) | (ram, 0x99a880, 8), (const, 0x6a, 4) | inferred |
| 46 | 0x37fca8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6a, 4) | inferred |
| 47 | 0x37fca8 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | inferred |
| 48 | 0x37fcac | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 49 | 0x37fcb0 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (unique, 0x10000206, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (unique, 0x10000206, 8) | inferred |
| 50 | 0x37fcb0 | (unique, 0x10000206, 8) = cast((register, 0x40c0, 8)) | (unique, 0x10000206, 8) | (register, 0x40c0, 8) | inferred |
| 51 | 0x37fcb4 | if ((register, 0x108, 1)) goto (ram, 0x37fd74, 1) |  | (ram, 0x37fd74, 1), (register, 0x108, 1) | inferred |
| 52 | 0x37fcb8 | (register, 0x40e0, 8) = *((const, 0x1b1, 4)) | (register, 0x40e0, 8) | (const, 0x1b1, 4), (unique, 0x100000ca, 8) | exact |
| 53 | 0x37fcb8 | (unique, 0x100000ca, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 54 | 0x37fcbc | (register, 0x108, 1) = int_equal((unique, 0x49100, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x49100, 4), (const, 0x1, 4) | inferred |
| 55 | 0x37fcc0 | if ((register, 0x108, 1)) goto (ram, 0x37fd04, 1) |  | (ram, 0x37fd04, 1), (register, 0x108, 1) | inferred |
| 56 | 0x37fcc4 | (unique, 0x31500, 1) = int_notequal((unique, 0x49100, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49100, 4), (const, 0x0, 4) | inferred |
| 57 | 0x37fcc4 | if ((unique, 0x31500, 1)) goto (ram, 0x37fd50, 1) |  | (ram, 0x37fd50, 1), (unique, 0x31500, 1) | inferred |
| 58 | 0x37fcc8 | (unique, 0x31600, 1) = int_equal((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 59 | 0x37fcc8 | if ((unique, 0x31600, 1)) goto (ram, 0x37fd04, 1) |  | (ram, 0x37fd04, 1), (unique, 0x31600, 1) | inferred |
| 60 | 0x37fccc | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 61 | 0x37fcd0 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 62 | 0x37fcd4 | (unique, 0x100000d2, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000d2, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 63 | 0x37fcd4 | (unique, 0x100000da, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (unique, 0x100000d2, 8), (const, 0x0, 8) | inferred |
| 64 | 0x37fcd4 | (unique, 0x10000226, 8) = (unique, 0x1000021e, 8) + (const, 0x1, 8) | (unique, 0x10000226, 8) | (unique, 0x1000021e, 8), (const, 0x1, 8) | exact |
| 65 | 0x37fcd4 | (unique, 0x1000021e, 8) = cast((unique, 0x100000da, 8)) | (unique, 0x1000021e, 8) | (unique, 0x100000da, 8) | inferred |
| 66 | 0x37fcd4 | (unique, 0x23700, 8) = cast((unique, 0x10000226, 8)) | (unique, 0x23700, 8) | (unique, 0x10000226, 8) | inferred |
| 67 | 0x37fcd8 | (unique, 0x100001ae, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001ae, 8) | (unique, 0x23700, 8) | inferred |
| 68 | 0x37fcd8 | (unique, 0x100001ce, 8) = copy((register, 0x40d8, 8)) | (unique, 0x100001ce, 8) | (register, 0x40d8, 8) | inferred |
| 69 | 0x37fcdc | (unique, 0xcb00, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 70 | 0x37fcdc | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 71 | 0x37fcdc | (register, 0x4060, 8) = phi((unique, 0x100001ae, 8), (unique, 0x100001b6, 8)) | (register, 0x4060, 8) | (unique, 0x100001ae, 8), (unique, 0x100001b6, 8) | inferred |
| 72 | 0x37fcdc | (register, 0x4068, 8) = phi((unique, 0x100001ce, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (unique, 0x100001ce, 8), (register, 0x4068, 8) | inferred |
| 73 | 0x37fcdc | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x23d00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x23d00, 4) | inferred |
| 74 | 0x37fcdc | (register, 0x4058, 4) = phi((register, 0x4058, 4), (unique, 0x23d00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (unique, 0x23d00, 4) | inferred |
| 75 | 0x37fce0 | (register, 0x4060, 8) = ptradd((register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 76 | 0x37fce0 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 77 | 0x37fce4 | (register, 0x4068, 8) = (register, 0x4068, 8) + (const, 0xfffffffffffffffe, 8) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 78 | 0x37fce8 | (unique, 0x23d00, 4) = (register, 0x4050, 4) + (register, 0x4070, 4) | (unique, 0x23d00, 4) | (register, 0x4050, 4), (register, 0x4070, 4) | exact |
| 79 | 0x37fce8 | (register, 0x4070, 4) = int_zext((unique, 0x4d400, 1)) | (register, 0x4070, 4) | (unique, 0x4d400, 1) | inferred |
| 80 | 0x37fcec | (unique, 0x23d00, 4) = (register, 0x4058, 4) + (register, 0x4078, 4) | (unique, 0x23d00, 4) | (register, 0x4058, 4), (register, 0x4078, 4) | exact |
| 81 | 0x37fcec | (register, 0x4078, 4) = int_zext((unique, 0x49f00, 1)) | (register, 0x4078, 4) | (unique, 0x49f00, 1) | inferred |
| 82 | 0x37fcf0 | (unique, 0x31400, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 83 | 0x37fcf0 | if ((unique, 0x31400, 1)) goto (ram, 0x37fcdc, 1) |  | (ram, 0x37fcdc, 1), (unique, 0x31400, 1) | inferred |
| 84 | 0x37fcf0 | (unique, 0x100001b6, 8) = copy((register, 0x4060, 8)) | (unique, 0x100001b6, 8) | (register, 0x4060, 8) | inferred |
| 85 | 0x37fcf4 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x23d00, 4) | exact |
| 86 | 0x37fcfc | (unique, 0x31300, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 87 | 0x37fcfc | if ((unique, 0x31300, 1)) goto (ram, 0x37fd0c, 1) |  | (ram, 0x37fd0c, 1), (unique, 0x31300, 1) | inferred |
| 88 | 0x37fcfc | (unique, 0x100001a6, 8) = copy((register, 0x40d8, 8)) | (unique, 0x100001a6, 8) | (register, 0x40d8, 8) | inferred |
| 89 | 0x37fd04 | (register, 0x4060, 8) = copy((const, 0x0, 8)) | (register, 0x4060, 8) | (const, 0x0, 8) | inferred |
| 90 | 0x37fd08 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 91 | 0x37fd0c | (register, 0x4058, 8) = (register, 0x40c8, 8) - (register, 0x4060, 8) | (register, 0x4058, 8) | (register, 0x40c8, 8), (register, 0x4060, 8) | exact |
| 92 | 0x37fd0c | (register, 0x4060, 8) = phi((unique, 0x100001a6, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (unique, 0x100001a6, 8), (register, 0x4060, 8) | inferred |
| 93 | 0x37fd0c | (register, 0x4050, 4) = phi((unique, 0x23d00, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x23d00, 4), (register, 0x4050, 4) | inferred |
| 94 | 0x37fd14 | (unique, 0x100000f2, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000f2, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 95 | 0x37fd14 | (unique, 0x100000fa, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (unique, 0x100000f2, 8), (const, 0x0, 8) | inferred |
| 96 | 0x37fd14 | (unique, 0x10000236, 8) = (unique, 0x1000022e, 8) + (register, 0x4060, 8) | (unique, 0x10000236, 8) | (unique, 0x1000022e, 8), (register, 0x4060, 8) | exact |
| 97 | 0x37fd14 | (unique, 0x100001be, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001be, 8) | (unique, 0x23700, 8) | inferred |
| 98 | 0x37fd14 | (unique, 0x1000022e, 8) = cast((unique, 0x100000fa, 8)) | (unique, 0x1000022e, 8) | (unique, 0x100000fa, 8) | inferred |
| 99 | 0x37fd14 | (unique, 0x23700, 8) = cast((unique, 0x10000236, 8)) | (unique, 0x23700, 8) | (unique, 0x10000236, 8) | inferred |
| 100 | 0x37fd18 | (register, 0x4060, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 101 | 0x37fd18 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 102 | 0x37fd18 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 103 | 0x37fd18 | (register, 0x4060, 8) = phi((unique, 0x100001be, 8), (unique, 0x100001c6, 8)) | (register, 0x4060, 8) | (unique, 0x100001be, 8), (unique, 0x100001c6, 8) | inferred |
| 104 | 0x37fd18 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x23d00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x23d00, 4) | inferred |
| 105 | 0x37fd1c | (register, 0x4058, 8) = (register, 0x4058, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8) | exact |
| 106 | 0x37fd20 | (unique, 0x23d00, 4) = (register, 0x4050, 4) + (register, 0x4068, 4) | (unique, 0x23d00, 4) | (register, 0x4050, 4), (register, 0x4068, 4) | exact |
| 107 | 0x37fd20 | (register, 0x4068, 4) = int_zext((unique, 0x49f00, 1)) | (register, 0x4068, 4) | (unique, 0x49f00, 1) | inferred |
| 108 | 0x37fd24 | (unique, 0x31400, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 109 | 0x37fd24 | if ((unique, 0x31400, 1)) goto (ram, 0x37fd18, 1) |  | (ram, 0x37fd18, 1), (unique, 0x31400, 1) | inferred |
| 110 | 0x37fd24 | (unique, 0x100001c6, 8) = copy((register, 0x4060, 8)) | (unique, 0x100001c6, 8) | (register, 0x4060, 8) | inferred |
| 111 | 0x37fd28 | (unique, 0x31500, 1) = int_notequal((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 112 | 0x37fd28 | if ((unique, 0x31500, 1)) goto (ram, 0x37fd50, 1) |  | (ram, 0x37fd50, 1), (unique, 0x31500, 1) | inferred |
| 113 | 0x37fd28 | (register, 0x4050, 4) = phi((unique, 0x23d00, 4), (unique, 0x23d00, 4)) | (register, 0x4050, 4) | (unique, 0x23d00, 4), (unique, 0x23d00, 4) | inferred |
| 114 | 0x37fd2c | *((unique, 0x1000010a, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x1000010a, 8), (register, 0x4048, 8) | exact |
| 115 | 0x37fd2c | *((unique, 0x74100, 8)) = (unique, 0x10000256, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000256, 8) | exact |
| 116 | 0x37fd2c | (ram, 0x99a880, 8) = indirect((ram, 0x99a880, 8), (const, 0xbc, 4)) | (ram, 0x99a880, 8) | (ram, 0x99a880, 8), (const, 0xbc, 4) | inferred |
| 117 | 0x37fd2c | (ram, 0x99a880, 8) = indirect((ram, 0x99a880, 8), (const, 0xbe, 4)) | (ram, 0x99a880, 8) | (ram, 0x99a880, 8), (const, 0xbe, 4) | inferred |
| 118 | 0x37fd2c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xbc, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xbc, 4) | inferred |
| 119 | 0x37fd2c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xbe, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xbe, 4) | inferred |
| 120 | 0x37fd2c | (unique, 0x1000010a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 121 | 0x37fd2c | (unique, 0x74100, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 122 | 0x37fd2c | (unique, 0x10000256, 8) = cast((register, 0x40c0, 8)) | (unique, 0x10000256, 8) | (register, 0x40c0, 8) | inferred |
| 123 | 0x37fd30 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 124 | 0x37fd34 | (register, 0x108, 1) = int_equal((register, 0x40e0, 8), (unique, 0x1000025e, 8)) | (register, 0x108, 1) | (register, 0x40e0, 8), (unique, 0x1000025e, 8) | inferred |
| 125 | 0x37fd34 | (unique, 0x1000025e, 8) = cast((register, 0x40c0, 8)) | (unique, 0x1000025e, 8) | (register, 0x40c0, 8) | inferred |
| 126 | 0x37fd38 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 127 | 0x37fd38 | (ram, 0x99a880, 8) = indirect((ram, 0x99a880, 8), (const, 0xcb, 4)) | (ram, 0x99a880, 8) | (ram, 0x99a880, 8), (const, 0xcb, 4) | inferred |
| 128 | 0x37fd38 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xcb, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xcb, 4) | inferred |
| 129 | 0x37fd38 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 130 | 0x37fd3c | *((register, 0x40c0, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x40c0, 8), (register, 0x4040, 8) | exact |
| 131 | 0x37fd3c | (ram, 0x99a880, 8) = indirect((ram, 0x99a880, 8), (const, 0xcd, 4)) | (ram, 0x99a880, 8) | (ram, 0x99a880, 8), (const, 0xcd, 4) | inferred |
| 132 | 0x37fd3c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xcd, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xcd, 4) | inferred |
| 133 | 0x37fd48 | if ((register, 0x108, 1)) goto (ram, 0x37fc9c, 1) |  | (ram, 0x37fc9c, 1), (register, 0x108, 1) | inferred |
| 134 | 0x37fd48 | (unique, 0x1000018e, 8) = copy((register, 0x40e0, 8)) | (unique, 0x1000018e, 8) | (register, 0x40e0, 8) | inferred |
| 135 | 0x37fd54 | (unique, 0x10000246, 8) = (unique, 0x1000023e, 8) + (const, 0x250, 8) | (unique, 0x10000246, 8) | (unique, 0x1000023e, 8), (const, 0x250, 8) | exact |
| 136 | 0x37fd54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 137 | 0x37fd54 | (unique, 0x1000023e, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000023e, 8) | (ram, 0x99a358, 8) | inferred |
| 138 | 0x37fd54 | (unique, 0xc200, 8) = cast((unique, 0x10000246, 8)) | (unique, 0xc200, 8) | (unique, 0x10000246, 8) | inferred |
| 139 | 0x37fd58 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 140 | 0x37fd58 | (ram, 0x99a880, 8) = indirect((ram, 0x99a880, 8), (const, 0x120, 4)) | (ram, 0x99a880, 8) | (ram, 0x99a880, 8), (const, 0x120, 4) | inferred |
| 141 | 0x37fd58 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x120, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x120, 4) | inferred |
| 142 | 0x37fd5c | (register, 0x108, 1) = int_notequal((register, 0x40e0, 8), (unique, 0x1000024e, 8)) | (register, 0x108, 1) | (register, 0x40e0, 8), (unique, 0x1000024e, 8) | inferred |
| 143 | 0x37fd5c | (unique, 0x1000024e, 8) = cast((register, 0x40c0, 8)) | (unique, 0x1000024e, 8) | (register, 0x40c0, 8) | inferred |
| 144 | 0x37fd60 | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 145 | 0x37fd64 | if ((register, 0x108, 1)) goto (ram, 0x37fc94, 1) |  | (ram, 0x37fc94, 1), (register, 0x108, 1) | inferred |
| 146 | 0x37fd64 | (unique, 0x1000019e, 8) = copy((register, 0x40e0, 8)) | (unique, 0x1000019e, 8) | (register, 0x40e0, 8) | inferred |
| 147 | 0x37fd6c | (register, 0x40b8, 4) = copy((const, 0x0, 4)) | (register, 0x40b8, 4) | (const, 0x0, 4) | inferred |
| 148 | 0x37fd70 | branch((ram, 0x37fd84, 1)) |  | (ram, 0x37fd84, 1) | inferred |
| 149 | 0x37fd74 | *((unique, 0x1000012a, 8)) = (unique, 0x1000020e, 8) |  | (const, 0x1b1, 4), (unique, 0x1000012a, 8), (unique, 0x1000020e, 8) | exact |
| 150 | 0x37fd74 | *((unique, 0x74100, 8)) = (unique, 0x10000216, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000216, 8) | exact |
| 151 | 0x37fd74 | (ram, 0x99a880, 8) = indirect((ram, 0x99a880, 8), (const, 0x157, 4)) | (ram, 0x99a880, 8) | (ram, 0x99a880, 8), (const, 0x157, 4) | inferred |
| 152 | 0x37fd74 | (ram, 0x99a880, 8) = indirect((ram, 0x99a880, 8), (const, 0x159, 4)) | (ram, 0x99a880, 8) | (ram, 0x99a880, 8), (const, 0x159, 4) | inferred |
| 153 | 0x37fd74 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x157, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x157, 4) | inferred |
| 154 | 0x37fd74 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x159, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x159, 4) | inferred |
| 155 | 0x37fd74 | (unique, 0x1000012a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 156 | 0x37fd74 | (unique, 0x74100, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 157 | 0x37fd74 | (unique, 0x1000020e, 8) = cast((register, 0x40c0, 8)) | (unique, 0x1000020e, 8) | (register, 0x40c0, 8) | inferred |
| 158 | 0x37fd74 | (unique, 0x10000216, 8) = cast((register, 0x40c0, 8)) | (unique, 0x10000216, 8) | (register, 0x40c0, 8) | inferred |
| 159 | 0x37fd78 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 160 | 0x37fd7c | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 161 | 0x37fd7c | (ram, 0x99a880, 8) = indirect((ram, 0x99a880, 8), (const, 0x15d, 4)) | (ram, 0x99a880, 8) | (ram, 0x99a880, 8), (const, 0x15d, 4) | inferred |
| 162 | 0x37fd7c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x15d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x15d, 4) | inferred |
| 163 | 0x37fd7c | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 164 | 0x37fd80 | *((register, 0x40c0, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x40c0, 8), (register, 0x4040, 8) | exact |
| 165 | 0x37fd80 | (ram, 0x99a880, 8) = indirect((ram, 0x99a880, 8), (const, 0x15f, 4)) | (ram, 0x99a880, 8) | (ram, 0x99a880, 8), (const, 0x15f, 4) | inferred |
| 166 | 0x37fd80 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x15f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x15f, 4) | inferred |
| 167 | 0x37fd84 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000266, 8) | exact |
| 168 | 0x37fd84 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (register, 0x40b8, 4), (unique, 0x22f00, 4), (register, 0x40b8, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (register, 0x40b8, 4), (unique, 0x22f00, 4),... | inferred |
| 169 | 0x37fd84 | (ram, 0x99a880, 8) = phi((ram, 0x99a880, 8), (ram, 0x99a880, 8), (ram, 0x99a880, 8), (ram, 0x99a880, 8)) | (ram, 0x99a880, 8) | (ram, 0x99a880, 8), (ram, 0x99a880, 8), (ram, 0x99a880, 8), (ram, 0... | inferred |
| 170 | 0x37fd84 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 171 | 0x37fd84 | (unique, 0x1000014a, 8) = ptradd((register, 0x40a8, 8), (const, 0xfffffffffffffffd, 8), (const, 0x10, 8)) | (unique, 0x1000014a, 8) | (register, 0x40a8, 8), (const, 0xfffffffffffffffd, 8), (const, 0x10... | inferred |
| 172 | 0x37fd84 | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000014a, 8), (const, 0x8, 8) | inferred |
| 173 | 0x37fd84 | (unique, 0x10000266, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000266, 8) | (unique, 0xcb00, 8) | inferred |
| 174 | 0x37fd88 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x10000186, 8) | exact |
| 175 | 0x37fd88 | (unique, 0x1000026e, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000026e, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 176 | 0x37fd88 | (unique, 0x10000186, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x0, 8)) | (unique, 0x10000186, 8) | (unique, 0x1000015a, 8), (const, 0x0, 8) | inferred |
| 177 | 0x37fd88 | (unique, 0x1000015a, 8) = cast((unique, 0x1000026e, 8)) | (unique, 0x1000015a, 8) | (unique, 0x1000026e, 8) | inferred |
| 178 | 0x37fd8c | (unique, 0x55e00, 4) = int_mult((unique, 0x49100, 4), (register, 0x40b8, 4)) | (unique, 0x55e00, 4) | (unique, 0x49100, 4), (register, 0x40b8, 4) | inferred |
| 179 | 0x37fd90 | (unique, 0x8100, 4) = int_sright((unique, 0x10000276, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000276, 4), (const, 0x1f, 4) | inferred |
| 180 | 0x37fd90 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 181 | 0x37fd90 | (unique, 0x2b900, 4) = int_and((unique, 0x55e00, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (unique, 0x55e00, 4), (unique, 0x2b700, 4) | inferred |
| 182 | 0x37fd90 | (unique, 0x10000276, 4) = cast((unique, 0x55e00, 4)) | (unique, 0x10000276, 4) | (unique, 0x55e00, 4) | inferred |
| 183 | 0x37fd94 | (register, 0x108, 1) = int_notequal((register, 0x40a8, 8), (unique, 0x1000027a, 8)) | (register, 0x108, 1) | (register, 0x40a8, 8), (unique, 0x1000027a, 8) | inferred |
| 184 | 0x37fd94 | (unique, 0x1000006a, 8) = ptrsub((const, 0x0, 8), (const, 0x99a880, 8)) | (unique, 0x1000006a, 8) | (const, 0x0, 8), (const, 0x99a880, 8) | inferred |
| 185 | 0x37fd94 | (unique, 0x1000027a, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x0, 4)) | (unique, 0x1000027a, 8) | (unique, 0x1000006a, 8), (const, 0x0, 4) | inferred |
| 186 | 0x37fd98 | (unique, 0x23d00, 4) = (unique, 0x2b900, 4) + (register, 0x4098, 4) | (unique, 0x23d00, 4) | (unique, 0x2b900, 4), (register, 0x4098, 4) | exact |
| 187 | 0x37fd9c | if ((register, 0x108, 1)) goto (ram, 0x37fc74, 1) |  | (ram, 0x37fc74, 1), (register, 0x108, 1) | inferred |
| 188 | 0x37fda4 | (register, 0x4098, 4) = copy((const, 0x0, 4)) | (register, 0x4098, 4) | (const, 0x0, 4) | inferred |
| 189 | 0x37fda8 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (unique, 0x23d00, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (unique, 0x23d00, 4) | inferred |
| 190 | 0x37fda8 | (ram, 0x99a880, 8) = phi((ram, 0x99a880, 8), (ram, 0x99a880, 8)) | (ram, 0x99a880, 8) | (ram, 0x99a880, 8), (ram, 0x99a880, 8) | inferred |
| 191 | 0x37fda8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 192 | 0x37fdc4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 193 | 0x37fdc4 | (register, 0x4000, 4) = copy((register, 0x4098, 4)) | (register, 0x4000, 4) | (register, 0x4098, 4) | inferred |
| 194 | 0x37fdc4 | (ram, 0x99a880, 8) = copy((ram, 0x99a880, 8)) | (ram, 0x99a880, 8) | (ram, 0x99a880, 8) | inferred |
| 195 | 0x37fdc4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x37fc38\n0x37fc64"]
    BB1["Block 1\n0x37fc68\n0x37fc70"]
    BB2["Block 2\n0x37fc74\n0x37fc80"]
    BB3["Block 3\n0x37fc84\n0x37fc90"]
    BB4["Block 4\n0x37fc9c\n0x37fcb4"]
    BB5["Block 5\n0x37fd74\n0x37fd80"]
    BB6["Block 6\n0x37fcb8\n0x37fcc0"]
    BB7["Block 7\n0x37fcc4\n0x37fcc4"]
    BB8["Block 8\n0x37fcc8\n0x37fcc8"]
    BB9["Block 9\n0x37fd04\n0x37fd08"]
    BB10["Block 10\n0x37fccc\n0x37fcd8"]
    BB11["Block 11\n0x37fcdc\n0x37fcf0"]
    BB12["Block 12\n0x37fcf4\n0x37fcfc"]
    BB13["Block 13\n0x37fd0c\n0x37fd14"]
    BB14["Block 14\n0x37fd18\n0x37fd24"]
    BB15["Block 15\n0x37fd28\n0x37fd28"]
    BB16["Block 16\n0x37fd50\n0x37fd64"]
    BB17["Block 17\n0x37fd2c\n0x37fd48"]
    BB18["Block 18\n0x37fd6c\n0x37fd70"]
    BB19["Block 19\n0x37fd84\n0x37fd9c"]
    BB20["Block 20\n0x37fda4\n0x37fda4"]
    BB21["Block 21\n0x37fda8\n0x37fdc4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB20
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB18
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB19
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB16
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB4
    BB17 -->|"branch false"| BB4
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB2
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37fc38 | 0x37fc64 | 0 | 2 |
| 1 | 0x37fc68 | 0x37fc70 | 1 | 1 |
| 2 | 0x37fc74 | 0x37fc80 | 2 | 2 |
| 3 | 0x37fc84 | 0x37fc90 | 1 | 1 |
| 4 | 0x37fc9c | 0x37fcb4 | 3 | 2 |
| 5 | 0x37fd74 | 0x37fd80 | 1 | 1 |
| 6 | 0x37fcb8 | 0x37fcc0 | 1 | 2 |
| 7 | 0x37fcc4 | 0x37fcc4 | 1 | 2 |
| 8 | 0x37fcc8 | 0x37fcc8 | 1 | 2 |
| 9 | 0x37fd04 | 0x37fd08 | 2 | 1 |
| 10 | 0x37fccc | 0x37fcd8 | 1 | 1 |
| 11 | 0x37fcdc | 0x37fcf0 | 2 | 2 |
| 12 | 0x37fcf4 | 0x37fcfc | 1 | 2 |
| 13 | 0x37fd0c | 0x37fd14 | 2 | 1 |
| 14 | 0x37fd18 | 0x37fd24 | 2 | 2 |
| 15 | 0x37fd28 | 0x37fd28 | 2 | 2 |
| 16 | 0x37fd50 | 0x37fd64 | 2 | 2 |
| 17 | 0x37fd2c | 0x37fd48 | 1 | 2 |
| 18 | 0x37fd6c | 0x37fd70 | 1 | 1 |
| 19 | 0x37fd84 | 0x37fd9c | 4 | 2 |
| 20 | 0x37fda4 | 0x37fda4 | 1 | 1 |
| 21 | 0x37fda8 | 0x37fdc4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x37fc38\n0x37fc67"]
    BB1["Block 1\n0x37fc68\n0x37fc73"]
    BB2["Block 2\n0x37fc74\n0x37fc83"]
    BB3["Block 3\n0x37fc84\n0x37fc93"]
    BB4["Block 4\n0x37fc94\n0x37fc9b"]
    BB5["Block 5\n0x37fc9c\n0x37fcb7"]
    BB6["Block 6\n0x37fcb8\n0x37fcc3"]
    BB7["Block 7\n0x37fcc4\n0x37fcc7"]
    BB8["Block 8\n0x37fcc8\n0x37fccb"]
    BB9["Block 9\n0x37fccc\n0x37fcdb"]
    BB10["Block 10\n0x37fcdc\n0x37fcf3"]
    BB11["Block 11\n0x37fcf4\n0x37fcff"]
    BB12["Block 12\n0x37fd00\n0x37fd03"]
    BB13["Block 13\n0x37fd04\n0x37fd0b"]
    BB14["Block 14\n0x37fd0c\n0x37fd17"]
    BB15["Block 15\n0x37fd18\n0x37fd27"]
    BB16["Block 16\n0x37fd28\n0x37fd2b"]
    BB17["Block 17\n0x37fd2c\n0x37fd4b"]
    BB18["Block 18\n0x37fd4c\n0x37fd4f"]
    BB19["Block 19\n0x37fd50\n0x37fd67"]
    BB20["Block 20\n0x37fd68\n0x37fd6b"]
    BB21["Block 21\n0x37fd6c\n0x37fd73"]
    BB22["Block 22\n0x37fd74\n0x37fd83"]
    BB23["Block 23\n0x37fd84\n0x37fd9f"]
    BB24["Block 24\n0x37fda0\n0x37fda3"]
    BB25["Block 25\n0x37fda4\n0x37fda7"]
    BB26["Block 26\n0x37fda8\n0x37fdc7"]
    BB0 -->|"CONDITIONAL JUMP"| BB25
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB21
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB22
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB19
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB5
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB23
    BB19 -->|"CONDITIONAL JUMP"| BB4
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB23
    BB21 -->|"UNCONDITIONAL JUMP"| BB23
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB2
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB26
    BB25 -->|"FALL THROUGH"| BB26
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37fc38 | 0x37fc67 | 12 |
| 1 | 0x37fc68 | 0x37fc73 | 3 |
| 2 | 0x37fc74 | 0x37fc83 | 4 |
| 3 | 0x37fc84 | 0x37fc93 | 4 |
| 4 | 0x37fc94 | 0x37fc9b | 2 |
| 5 | 0x37fc9c | 0x37fcb7 | 7 |
| 6 | 0x37fcb8 | 0x37fcc3 | 3 |
| 7 | 0x37fcc4 | 0x37fcc7 | 1 |
| 8 | 0x37fcc8 | 0x37fccb | 1 |
| 9 | 0x37fccc | 0x37fcdb | 4 |
| 10 | 0x37fcdc | 0x37fcf3 | 6 |
| 11 | 0x37fcf4 | 0x37fcff | 3 |
| 12 | 0x37fd00 | 0x37fd03 | 1 |
| 13 | 0x37fd04 | 0x37fd0b | 2 |
| 14 | 0x37fd0c | 0x37fd17 | 3 |
| 15 | 0x37fd18 | 0x37fd27 | 4 |
| 16 | 0x37fd28 | 0x37fd2b | 1 |
| 17 | 0x37fd2c | 0x37fd4b | 8 |
| 18 | 0x37fd4c | 0x37fd4f | 1 |
| 19 | 0x37fd50 | 0x37fd67 | 6 |
| 20 | 0x37fd68 | 0x37fd6b | 1 |
| 21 | 0x37fd6c | 0x37fd73 | 2 |
| 22 | 0x37fd74 | 0x37fd83 | 4 |
| 23 | 0x37fd84 | 0x37fd9f | 7 |
| 24 | 0x37fda0 | 0x37fda3 | 1 |
| 25 | 0x37fda4 | 0x37fda7 | 1 |
| 26 | 0x37fda8 | 0x37fdc7 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 6 | 13 |
| 13 | 14 |
| 6 | 15 |
| 6 | 16 |
| 15 | 17 |
| 2 | 18 |
| 2 | 19 |
| 0 | 20 |
| 0 | 21 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000aa, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000010a, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x40c0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x1000012a, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x40c0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwFreeListPurgeAllFreeLists["RwFreeListPurgeAllFreeLists"]
    None_callee[""]
    RwFreeListPurgeAllFreeLists --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x37fd58` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869510` | — | — | INDIRECTION | No | Yes |
| `0x891d78` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | RwFreeListPurgeAllFreeLists | — | WRITE | Yes | Yes |
