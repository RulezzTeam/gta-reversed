# Function: `RwFreeListForAllUsed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37f99c` |
| **Signature** | `RwFreeList * RwFreeListForAllUsed(RwFreeList * freeList, RwFreeListCallBack fpCallBack, void * pData)` |
| **Return Type** | `RwFreeList *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 167 |
| **Body Range** | `0x37f99c` .. `0x37fc37` |

## Function Metadata

**Comment:**

bamemory.cpp:997
DWARF DIE: 1327f3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37f99c
 * Signature: RwFreeList * RwFreeListForAllUsed(RwFreeList * freeList, RwFreeListCallBack fpCallBack, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: RwFreeList * | RwFreeList
 * TYPE: typedef RwFreeListCallBack _func_void_void_ptr_void_ptr * | typedef RwFreeListCallBack _func_void_void_ptr_void_ptr
 * TYPE: byte * | byte
 * TYPE: void * | void
 * TYPE: RwLLLink * | RwLLLink
 * TYPE: RwLinkList * | RwLinkList
 * TYPE: uint | uint
 */

/* WARNING: Type propagation algorithm not settling */
/* bamemory.cpp:997
   DWARF DIE: 1327f3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwFreeList * RwFreeListForAllUsed(RwFreeList *freeList,RwFreeListCallBack fpCallBack,void *pData)

{
  RwLLLink *__src;
  uint uVar1;
  byte bVar2;
  byte *__dest;
  RwLinkList *pRVar3;
  ulong uVar4;
  RwLLLink *pRVar5;
  byte *pbVar6;
  ulong __n;
  int iVar7;
  
  pRVar3 = &freeList->blockList;
                    /* Unresolved local var: RwLLLink * link@[???]
                       Unresolved local var: RwLLLink * lastLink@[???]
                       Unresolved local var: RwLLLink * nextLink@[???]
                       Unresolved local var: RwUInt32 heapEntries@[???] */
  pRVar5 = (pRVar3->link).next;
  if (pRVar5 != &pRVar3->link) {
    uVar1 = freeList->heapSize;
    __n = (ulong)uVar1;
    do {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwUInt8 * heapCopy@[???]
                       Unresolved local var: RwUInt32 i@[???]
                       Unresolved local var: RwUInt32 heapElement@[???]
                       Unresolved local var: RwUInt8 * heap@[???]
                       Unresolved local var: RwUInt8 mask@[???] */
      __dest = (byte *)(**(code **)((long)RwEngineInstance + 0x248))(__n);
      if (__dest == (byte *)0x0) {
        return (RwFreeList *)0x0;
      }
      __src = pRVar5 + 1;
      memcpy(__dest,__src,__n);
      pRVar5 = pRVar5->next;
      if (uVar1 != 0) {
        iVar7 = 7;
        uVar4 = __n;
        pbVar6 = __dest;
        do {
          bVar2 = *pbVar6;
          if (bVar2 != 0) {
            if ((char)bVar2 < '\0') {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: RwUInt32 j@[???]
                       Begin: lexical_block_0_0_0 - Disjoint
                       Unresolved local var: RwUInt8 * aligned@[???]
                       Unresolved local var: RwUInt8 * entry@[???] */
              (*fpCallBack)((void *)(((ulong)((long)__src + freeList->alignment + __n + -1) &
                                     -(ulong)freeList->alignment) +
                                    (ulong)(freeList->entrySize * (iVar7 + -7))),pData);
            }
            if ((bVar2 >> 6 & 1) != 0) {
              (*fpCallBack)((void *)(((ulong)((long)__src + freeList->alignment + __n + -1) &
                                     -(ulong)freeList->alignment) +
                                    (ulong)(freeList->entrySize * (iVar7 + -6))),pData);
            }
            if ((bVar2 >> 5 & 1) != 0) {
              (*fpCallBack)((void *)(((ulong)((long)__src + freeList->alignment + __n + -1) &
                                     -(ulong)freeList->alignment) +
                                    (ulong)(freeList->entrySize * (iVar7 + -5))),pData);
            }
            if ((bVar2 >> 4 & 1) != 0) {
              (*fpCallBack)((void *)(((ulong)((long)__src + freeList->alignment + __n + -1) &
                                     -(ulong)freeList->alignment) +
                                    (ulong)(freeList->entrySize * (iVar7 + -4))),pData);
            }
            if ((bVar2 >> 3 & 1) != 0) {
              (*fpCallBack)((void *)(((ulong)((long)__src + freeList->alignment + __n + -1) &
                                     -(ulong)freeList->alignment) +
                                    (ulong)(freeList->entrySize * (iVar7 + -3))),pData);
            }
            if ((bVar2 >> 2 & 1) != 0) {
              (*fpCallBack)((void *)(((ulong)((long)__src + freeList->alignment + __n + -1) &
                                     -(ulong)freeList->alignment) +
                                    (ulong)(freeList->entrySize * (iVar7 + -2))),pData);
            }
            if ((bVar2 >> 1 & 1) != 0) {
              (*fpCallBack)((void *)(((ulong)((long)__src + freeList->alignment + __n + -1) &
                                     -(ulong)freeList->alignment) +
                                    (ulong)(freeList->entrySize * (iVar7 + -1))),pData);
            }
            if ((bVar2 & 1) != 0) {
              (*fpCallBack)((void *)(((ulong)((long)__src + freeList->alignment + __n + -1) &
                                     -(ulong)freeList->alignment) +
                                    (ulong)(freeList->entrySize * iVar7)),pData);
            }
          }
          iVar7 = iVar7 + 8;
          uVar4 = uVar4 - 1;
          pbVar6 = pbVar6 + 1;
        } while (uVar4 != 0);
      }
      (**(code **)((long)RwEngineInstance + 0x250))(__dest);
    } while (pRVar5 != &pRVar3->link);
  }
  return freeList;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37f9c4` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000249, 8)` | Load value from memory address |
| 1 | `0x37f9c4` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x37f9c4` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x37f9c4` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(unique, 0x1000011b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x37f9d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 8), (unique, 0x10000302, 8)` | Integer inequality comparison (!=) |
| 5 | `0x37f9d0` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x37f9d4` | **CBRANCH** | `` | `(ram, 0x37fc14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x37f9dc` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 8 | `0x37f9dc` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(unique, 0x49100, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x37f9dc` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x37f9e8` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x37f9e8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x37f9f0` | **INT_ADD** | `(unique, 0x10000312, 8)` | `(unique, 0x1000030a, 8), (const, 0x248, 8)` | Integer addition |
| 13 | `0x37f9f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x37f9f0` | **CAST** | `(unique, 0x1000030a, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 15 | `0x37f9f0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000312, 8)` | Type cast without changing bit representation |
| 16 | `0x37f9f4` | **CALLIND** | `(unique, 0x1000031a, 8)` | `(register, 0x4040, 8), (register, 0x40d8, 8)` | Indirect (virtual/computed) function call |
| 17 | `0x37f9f4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x37f9f4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000031a, 8)` | Type cast without changing bit representation |
| 19 | `0x37f9fc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 20 | `0x37f9fc` | **CBRANCH** | `` | `(ram, 0x37fc10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x37fa00` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x37fa10` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 23 | `0x37fa10` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x37fa14` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000266, 8)` | Load value from memory address |
| 25 | `0x37fa14` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x37fa1c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 27 | `0x37fa1c` | **CBRANCH** | `` | `(ram, 0x37fbe8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 28 | `0x37fa24` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 29 | `0x37fa30` | **BRANCH** | `` | `(ram, 0x37fb88, 1)` | Unconditional jump to target address |
| 30 | `0x37fa30` | **COPY** | `(unique, 0x100002f2, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 31 | `0x37fa30` | **COPY** | `(unique, 0x100002fa, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 32 | `0x37fa34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x37fa34` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 34 | `0x37fa34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x37fa38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000017b, 8)` | Load value from memory address |
| 36 | `0x37fa38` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x37fa3c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40e0, 4), (const, 0xfffffff9, 4)` | Integer addition |
| 38 | `0x37fa44` | **INT_ADD** | `(unique, 0x10000133, 8)` | `(register, 0x4040, 8), (register, 0x40d8, 8)` | Integer addition |
| 39 | `0x37fa48` | **INT_2COMP** | `(register, 0x4040, 8)` | `(register, 0x4040, 8)` | Two's complement negation (unary minus) |
| 40 | `0x37fa4c` | **INT_ADD** | `(unique, 0x1000032b, 8)` | `(unique, 0x10000323, 8), (unique, 0x10000183, 8)` | Integer addition |
| 41 | `0x37fa4c` | **INT_ADD** | `(unique, 0x10000183, 8)` | `(unique, 0x10000133, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 42 | `0x37fa4c` | **CAST** | `(unique, 0x10000323, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 43 | `0x37fa4c` | **CAST** | `(register, 0x4058, 8)` | `(unique, 0x1000032b, 8)` | Type cast without changing bit representation |
| 44 | `0x37fa50` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8)` | Bitwise AND |
| 45 | `0x37fa54` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | Integer multiplication |
| 46 | `0x37fa54` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 47 | `0x37fa58` | **INT_ADD** | `(unique, 0x10000333, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer addition |
| 48 | `0x37fa58` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000333, 8)` | Type cast without changing bit representation |
| 49 | `0x37fa5c` | **CALLIND** | `` | `(register, 0x4008, 8), (unique, 0x24100, 8), (register, 0x4010, 8)` | Indirect (virtual/computed) function call |
| 50 | `0x37fa5c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x37fa60` | **INT_NOTEQUAL** | `(unique, 0x100002e7, 1)` | `(unique, 0x100002f0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 52 | `0x37fa60` | **CBRANCH** | `` | `(ram, 0x37fb98, 1), (unique, 0x100002e7, 1)` | Conditional branch based on boolean condition |
| 53 | `0x37fa60` | **INT_RIGHT** | `(unique, 0x100002f1, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 54 | `0x37fa60` | **INT_AND** | `(unique, 0x100002f0, 1)` | `(unique, 0x100002f1, 1), (const, 0x1, 1)` | Bitwise AND |
| 55 | `0x37fa60` | **MULTIEQUAL** | `(unique, 0x100002e8, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x37fa64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x37fa64` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 58 | `0x37fa64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x37fa68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000193, 8)` | Load value from memory address |
| 60 | `0x37fa68` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x37fa6c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40e0, 4), (const, 0xfffffffa, 4)` | Integer addition |
| 62 | `0x37fa74` | **INT_ADD** | `(unique, 0x1000013b, 8)` | `(register, 0x4040, 8), (register, 0x40d8, 8)` | Integer addition |
| 63 | `0x37fa78` | **INT_2COMP** | `(register, 0x4040, 8)` | `(register, 0x4040, 8)` | Two's complement negation (unary minus) |
| 64 | `0x37fa7c` | **INT_ADD** | `(unique, 0x10000343, 8)` | `(unique, 0x1000033b, 8), (unique, 0x1000019b, 8)` | Integer addition |
| 65 | `0x37fa7c` | **INT_ADD** | `(unique, 0x1000019b, 8)` | `(unique, 0x1000013b, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 66 | `0x37fa7c` | **CAST** | `(unique, 0x1000033b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 67 | `0x37fa7c` | **CAST** | `(register, 0x4058, 8)` | `(unique, 0x10000343, 8)` | Type cast without changing bit representation |
| 68 | `0x37fa80` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8)` | Bitwise AND |
| 69 | `0x37fa84` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | Integer multiplication |
| 70 | `0x37fa84` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 71 | `0x37fa88` | **INT_ADD** | `(unique, 0x1000034b, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer addition |
| 72 | `0x37fa88` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000034b, 8)` | Type cast without changing bit representation |
| 73 | `0x37fa8c` | **CALLIND** | `` | `(register, 0x4008, 8), (unique, 0x24100, 8), (register, 0x4010, 8)` | Indirect (virtual/computed) function call |
| 74 | `0x37fa8c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x100002e8, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x37fa94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 76 | `0x37fa94` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 77 | `0x37fa94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x37fa98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ab, 8)` | Load value from memory address |
| 79 | `0x37fa98` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x37fa9c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40e0, 4), (const, 0xfffffffb, 4)` | Integer addition |
| 81 | `0x37faa4` | **INT_ADD** | `(unique, 0x10000143, 8)` | `(register, 0x4040, 8), (register, 0x40d8, 8)` | Integer addition |
| 82 | `0x37faa8` | **INT_2COMP** | `(register, 0x4040, 8)` | `(register, 0x4040, 8)` | Two's complement negation (unary minus) |
| 83 | `0x37faac` | **INT_ADD** | `(unique, 0x1000035b, 8)` | `(unique, 0x10000353, 8), (unique, 0x100001b3, 8)` | Integer addition |
| 84 | `0x37faac` | **INT_ADD** | `(unique, 0x100001b3, 8)` | `(unique, 0x10000143, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 85 | `0x37faac` | **CAST** | `(unique, 0x10000353, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 86 | `0x37faac` | **CAST** | `(register, 0x4058, 8)` | `(unique, 0x1000035b, 8)` | Type cast without changing bit representation |
| 87 | `0x37fab0` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8)` | Bitwise AND |
| 88 | `0x37fab4` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | Integer multiplication |
| 89 | `0x37fab4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 90 | `0x37fab8` | **INT_ADD** | `(unique, 0x10000363, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer addition |
| 91 | `0x37fab8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000363, 8)` | Type cast without changing bit representation |
| 92 | `0x37fabc` | **CALLIND** | `` | `(register, 0x4008, 8), (unique, 0x24100, 8), (register, 0x4010, 8)` | Indirect (virtual/computed) function call |
| 93 | `0x37fabc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x100002da, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x37fac0` | **INT_NOTEQUAL** | `(unique, 0x100002c7, 1)` | `(unique, 0x100002d0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 95 | `0x37fac0` | **CBRANCH** | `` | `(ram, 0x37fba0, 1), (unique, 0x100002c7, 1)` | Conditional branch based on boolean condition |
| 96 | `0x37fac0` | **INT_RIGHT** | `(unique, 0x100002d1, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 97 | `0x37fac0` | **INT_AND** | `(unique, 0x100002d0, 1)` | `(unique, 0x100002d1, 1), (const, 0x1, 1)` | Bitwise AND |
| 98 | `0x37fac0` | **MULTIEQUAL** | `(unique, 0x100002c8, 8)` | `(ram, 0x99a358, 8), (unique, 0x100002da, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x37fac4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 100 | `0x37fac4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 101 | `0x37fac4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x37fac8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c3, 8)` | Load value from memory address |
| 103 | `0x37fac8` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x37facc` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40e0, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 105 | `0x37fad4` | **INT_ADD** | `(unique, 0x1000014b, 8)` | `(register, 0x4040, 8), (register, 0x40d8, 8)` | Integer addition |
| 106 | `0x37fad8` | **INT_2COMP** | `(register, 0x4040, 8)` | `(register, 0x4040, 8)` | Two's complement negation (unary minus) |
| 107 | `0x37fadc` | **INT_ADD** | `(unique, 0x10000373, 8)` | `(unique, 0x1000036b, 8), (unique, 0x100001cb, 8)` | Integer addition |
| 108 | `0x37fadc` | **INT_ADD** | `(unique, 0x100001cb, 8)` | `(unique, 0x1000014b, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 109 | `0x37fadc` | **CAST** | `(unique, 0x1000036b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 110 | `0x37fadc` | **CAST** | `(register, 0x4058, 8)` | `(unique, 0x10000373, 8)` | Type cast without changing bit representation |
| 111 | `0x37fae0` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8)` | Bitwise AND |
| 112 | `0x37fae4` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | Integer multiplication |
| 113 | `0x37fae4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 114 | `0x37fae8` | **INT_ADD** | `(unique, 0x1000037b, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer addition |
| 115 | `0x37fae8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000037b, 8)` | Type cast without changing bit representation |
| 116 | `0x37faec` | **CALLIND** | `` | `(register, 0x4008, 8), (unique, 0x24100, 8), (register, 0x4010, 8)` | Indirect (virtual/computed) function call |
| 117 | `0x37faec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x100002c8, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x37faf4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 119 | `0x37faf4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 120 | `0x37faf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x37faf8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001db, 8)` | Load value from memory address |
| 122 | `0x37faf8` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x37fafc` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40e0, 4), (const, 0xfffffffd, 4)` | Integer addition |
| 124 | `0x37fb04` | **INT_ADD** | `(unique, 0x10000153, 8)` | `(register, 0x4040, 8), (register, 0x40d8, 8)` | Integer addition |
| 125 | `0x37fb08` | **INT_2COMP** | `(register, 0x4040, 8)` | `(register, 0x4040, 8)` | Two's complement negation (unary minus) |
| 126 | `0x37fb0c` | **INT_ADD** | `(unique, 0x1000038b, 8)` | `(unique, 0x10000383, 8), (unique, 0x100001e3, 8)` | Integer addition |
| 127 | `0x37fb0c` | **INT_ADD** | `(unique, 0x100001e3, 8)` | `(unique, 0x10000153, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 128 | `0x37fb0c` | **CAST** | `(unique, 0x10000383, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 129 | `0x37fb0c` | **CAST** | `(register, 0x4058, 8)` | `(unique, 0x1000038b, 8)` | Type cast without changing bit representation |
| 130 | `0x37fb10` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8)` | Bitwise AND |
| 131 | `0x37fb14` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | Integer multiplication |
| 132 | `0x37fb14` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 133 | `0x37fb18` | **INT_ADD** | `(unique, 0x10000393, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer addition |
| 134 | `0x37fb18` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000393, 8)` | Type cast without changing bit representation |
| 135 | `0x37fb1c` | **CALLIND** | `` | `(register, 0x4008, 8), (unique, 0x24100, 8), (register, 0x4010, 8)` | Indirect (virtual/computed) function call |
| 136 | `0x37fb1c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x100002b2, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x37fb20` | **INT_NOTEQUAL** | `(unique, 0x10000297, 1)` | `(unique, 0x100002a0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 138 | `0x37fb20` | **CBRANCH** | `` | `(ram, 0x37fba8, 1), (unique, 0x10000297, 1)` | Conditional branch based on boolean condition |
| 139 | `0x37fb20` | **INT_RIGHT** | `(unique, 0x100002a1, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 140 | `0x37fb20` | **INT_AND** | `(unique, 0x100002a0, 1)` | `(unique, 0x100002a1, 1), (const, 0x1, 1)` | Bitwise AND |
| 141 | `0x37fb20` | **MULTIEQUAL** | `(unique, 0x10000298, 8)` | `(ram, 0x99a358, 8), (unique, 0x100002b2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x37fb24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 143 | `0x37fb24` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 144 | `0x37fb24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x37fb28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001f3, 8)` | Load value from memory address |
| 146 | `0x37fb28` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x37fb2c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40e0, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 148 | `0x37fb34` | **INT_ADD** | `(unique, 0x1000015b, 8)` | `(register, 0x4040, 8), (register, 0x40d8, 8)` | Integer addition |
| 149 | `0x37fb38` | **INT_2COMP** | `(register, 0x4040, 8)` | `(register, 0x4040, 8)` | Two's complement negation (unary minus) |
| 150 | `0x37fb3c` | **INT_ADD** | `(unique, 0x100003a3, 8)` | `(unique, 0x1000039b, 8), (unique, 0x100001fb, 8)` | Integer addition |
| 151 | `0x37fb3c` | **INT_ADD** | `(unique, 0x100001fb, 8)` | `(unique, 0x1000015b, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 152 | `0x37fb3c` | **CAST** | `(unique, 0x1000039b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 153 | `0x37fb3c` | **CAST** | `(register, 0x4058, 8)` | `(unique, 0x100003a3, 8)` | Type cast without changing bit representation |
| 154 | `0x37fb40` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8)` | Bitwise AND |
| 155 | `0x37fb44` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | Integer multiplication |
| 156 | `0x37fb44` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 157 | `0x37fb48` | **INT_ADD** | `(unique, 0x100003ab, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer addition |
| 158 | `0x37fb48` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100003ab, 8)` | Type cast without changing bit representation |
| 159 | `0x37fb4c` | **CALLIND** | `` | `(register, 0x4008, 8), (unique, 0x24100, 8), (register, 0x4010, 8)` | Indirect (virtual/computed) function call |
| 160 | `0x37fb4c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x10000298, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x37fb54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 162 | `0x37fb54` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 163 | `0x37fb54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x37fb58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000020b, 8)` | Load value from memory address |
| 165 | `0x37fb58` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x37fb5c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40e0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 167 | `0x37fb64` | **INT_ADD** | `(unique, 0x10000163, 8)` | `(register, 0x4040, 8), (register, 0x40d8, 8)` | Integer addition |
| 168 | `0x37fb68` | **INT_2COMP** | `(register, 0x4040, 8)` | `(register, 0x4040, 8)` | Two's complement negation (unary minus) |
| 169 | `0x37fb6c` | **INT_ADD** | `(unique, 0x100003bb, 8)` | `(unique, 0x100003b3, 8), (unique, 0x10000213, 8)` | Integer addition |
| 170 | `0x37fb6c` | **INT_ADD** | `(unique, 0x10000213, 8)` | `(unique, 0x10000163, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 171 | `0x37fb6c` | **CAST** | `(unique, 0x100003b3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 172 | `0x37fb6c` | **CAST** | `(register, 0x4058, 8)` | `(unique, 0x100003bb, 8)` | Type cast without changing bit representation |
| 173 | `0x37fb70` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8)` | Bitwise AND |
| 174 | `0x37fb74` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | Integer multiplication |
| 175 | `0x37fb74` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 176 | `0x37fb78` | **INT_ADD** | `(unique, 0x100003c3, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer addition |
| 177 | `0x37fb78` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100003c3, 8)` | Type cast without changing bit representation |
| 178 | `0x37fb7c` | **CALLIND** | `` | `(register, 0x4008, 8), (unique, 0x24100, 8), (register, 0x4010, 8)` | Indirect (virtual/computed) function call |
| 179 | `0x37fb7c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x1000027a, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x37fb80` | **INT_NOTEQUAL** | `(unique, 0x10000233, 1)` | `(unique, 0x10000242, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 181 | `0x37fb80` | **CBRANCH** | `` | `(ram, 0x37fbb0, 1), (unique, 0x10000233, 1)` | Conditional branch based on boolean condition |
| 182 | `0x37fb80` | **INT_AND** | `(unique, 0x10000242, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 183 | `0x37fb80` | **MULTIEQUAL** | `(unique, 0x10000234, 8)` | `(ram, 0x99a358, 8), (unique, 0x1000027a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x37fb88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 185 | `0x37fb88` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x100002f2, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x37fb88` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x100002fa, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x37fb88` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x37fb88` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x37fb8c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 190 | `0x37fb8c` | **CBRANCH** | `` | `(ram, 0x37fbd8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 191 | `0x37fb90` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000322, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 192 | `0x37fb90` | **CBRANCH** | `` | `(ram, 0x37fa34, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 193 | `0x37fb90` | **CAST** | `(unique, 0x10000322, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 194 | `0x37fb98` | **INT_NOTEQUAL** | `(unique, 0x100002d9, 1)` | `(unique, 0x100002e2, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 195 | `0x37fb98` | **CBRANCH** | `` | `(ram, 0x37fa94, 1), (unique, 0x100002d9, 1)` | Conditional branch based on boolean condition |
| 196 | `0x37fb98` | **INT_RIGHT** | `(unique, 0x100002e3, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 197 | `0x37fb98` | **INT_AND** | `(unique, 0x100002e2, 1)` | `(unique, 0x100002e3, 1), (const, 0x1, 1)` | Bitwise AND |
| 198 | `0x37fb98` | **MULTIEQUAL** | `(unique, 0x100002da, 8)` | `(ram, 0x99a358, 8), (unique, 0x100002e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x37fba0` | **INT_NOTEQUAL** | `(unique, 0x100002b1, 1)` | `(unique, 0x100002ba, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 200 | `0x37fba0` | **CBRANCH** | `` | `(ram, 0x37faf4, 1), (unique, 0x100002b1, 1)` | Conditional branch based on boolean condition |
| 201 | `0x37fba0` | **INT_RIGHT** | `(unique, 0x100002bb, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 202 | `0x37fba0` | **INT_AND** | `(unique, 0x100002ba, 1)` | `(unique, 0x100002bb, 1), (const, 0x1, 1)` | Bitwise AND |
| 203 | `0x37fba0` | **MULTIEQUAL** | `(unique, 0x100002b2, 8)` | `(ram, 0x99a358, 8), (unique, 0x100002c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x37fba8` | **INT_NOTEQUAL** | `(unique, 0x10000279, 1)` | `(unique, 0x10000282, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 205 | `0x37fba8` | **CBRANCH** | `` | `(ram, 0x37fb54, 1), (unique, 0x10000279, 1)` | Conditional branch based on boolean condition |
| 206 | `0x37fba8` | **INT_RIGHT** | `(unique, 0x10000283, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 207 | `0x37fba8` | **INT_AND** | `(unique, 0x10000282, 1)` | `(unique, 0x10000283, 1), (const, 0x1, 1)` | Bitwise AND |
| 208 | `0x37fba8` | **MULTIEQUAL** | `(unique, 0x1000027a, 8)` | `(ram, 0x99a358, 8), (unique, 0x10000298, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x37fbb0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 210 | `0x37fbb0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 211 | `0x37fbb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x37fbb4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000223, 8)` | Load value from memory address |
| 213 | `0x37fbb4` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x37fbbc` | **INT_ADD** | `(unique, 0x1000016b, 8)` | `(register, 0x4040, 8), (register, 0x40d8, 8)` | Integer addition |
| 215 | `0x37fbc0` | **INT_2COMP** | `(register, 0x4040, 8)` | `(register, 0x4040, 8)` | Two's complement negation (unary minus) |
| 216 | `0x37fbc4` | **INT_ADD** | `(unique, 0x100003d3, 8)` | `(unique, 0x100003cb, 8), (unique, 0x1000022b, 8)` | Integer addition |
| 217 | `0x37fbc4` | **INT_ADD** | `(unique, 0x1000022b, 8)` | `(unique, 0x1000016b, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 218 | `0x37fbc4` | **CAST** | `(unique, 0x100003cb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 219 | `0x37fbc4` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x100003d3, 8)` | Type cast without changing bit representation |
| 220 | `0x37fbc8` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4050, 8), (register, 0x4040, 8)` | Bitwise AND |
| 221 | `0x37fbcc` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (register, 0x40e0, 4)` | Integer multiplication |
| 222 | `0x37fbcc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 223 | `0x37fbd0` | **INT_ADD** | `(unique, 0x100003db, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer addition |
| 224 | `0x37fbd0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100003db, 8)` | Type cast without changing bit representation |
| 225 | `0x37fbd4` | **CALLIND** | `` | `(register, 0x4008, 8), (unique, 0x24100, 8), (register, 0x4010, 8)` | Indirect (virtual/computed) function call |
| 226 | `0x37fbd4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x10000234, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x37fbd8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40e0, 4), (const, 0x8, 4)` | Integer addition |
| 228 | `0x37fbd8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (unique, 0x10000234, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x37fbdc` | **INT_SUB** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer subtraction |
| 230 | `0x37fbe0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x37fbe4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 232 | `0x37fbe4` | **CBRANCH** | `` | `(ram, 0x37fb88, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 233 | `0x37fbe8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x37fbf8` | **INT_ADD** | `(unique, 0x100003eb, 8)` | `(unique, 0x100003e3, 8), (const, 0x250, 8)` | Integer addition |
| 235 | `0x37fbf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 236 | `0x37fbf8` | **CAST** | `(unique, 0x100003e3, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 237 | `0x37fbf8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003eb, 8)` | Type cast without changing bit representation |
| 238 | `0x37fbfc` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 239 | `0x37fbfc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x37fc04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 8), (unique, 0x100003f3, 8)` | Integer inequality comparison (!=) |
| 241 | `0x37fc04` | **PTRSUB** | `(unique, 0x100003f3, 8)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 242 | `0x37fc08` | **CBRANCH** | `` | `(ram, 0x37f9e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 243 | `0x37fc14` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 244 | `0x37fc14` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x37fc14` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 246 | `0x37fc34` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 247 | `0x37fc34` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 248 | `0x37fc34` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 249 | `0x37fc34` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_AND | Bitwise AND |
| INT_MULT | Integer multiplication |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SLESS | Signed integer less-than (<) |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar7 | (unique, 0x22f00, 4) | ? | — | 187 | 1358 | 1171 |
| iVar7 | (register, 0x40e0, 4) | ? | — | 172 | 1358 | 1186 |
| iVar7 | (register, 0x40e0, 4) | ? | — | 1357 | 1358 | 1 |
| __n | (register, 0x40d8, 8) | ? | — | 63 | 2042 | 1979 |
| freeList | (register, 0x4000, 8) | ? | — | 230 | 1914 | 1684 |
| fpCallBack | (register, 0x4008, 8) | ? | — | 183 | 523 | 340 |
| pbVar6 | (unique, 0x23700, 8) | ? | — | 195 | 1292 | 1097 |
| pbVar6 | (unique, 0x100002fa, 8) | ? | — | 1292 | 2043 | 751 |
| pbVar6 | (register, 0x40b8, 8) | ? | — | 111 | 1292 | 1181 |
| pData | (register, 0x4010, 8) | ? | — | 183 | 523 | 340 |
| pRVar5 | (register, 0x40b8, 8) | ? | — | 1293 | 1946 | 653 |
| pRVar5 | (register, 0x40b8, 8) | ? | — | 47 | 1293 | 1246 |
| pRVar5 | (register, 0x40b8, 8) | ? | — | 92 | 1293 | 1201 |
| uVar4 | (unique, 0x100002f2, 8) | ? | — | 1288 | 2042 | 754 |
| uVar4 | (register, 0x40b0, 8) | ? | — | 191 | 1288 | 1097 |
| uVar4 | (register, 0x40b0, 8) | ? | — | 191 | 1288 | 1097 |
| pRVar3 | (register, 0x40b0, 8) | ? | — | 1880 | 2075 | 195 |
| __dest | (register, 0x4000, 8) | ? | — | 77 | 2047 | 1970 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 111 | 2048 | 1937 |
| uVar1 | (unique, 0x49100, 4) | ? | — | 62 | 95 | 33 |
| __src | (unique, 0x23700, 8) | ? | — | 90 | 2070 | 1980 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| freeList | RwFreeList * | 1 |
| fpCallBack | typedef RwFreeListCallBack _func_void_void_ptr_void_ptr * | 1 |
| pData | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| freeList | RwFreeList * | (register, 0x4000, 8) |
| __dest | byte * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar7 | (register, 0x40e0, 4) | 0x37fb88 | INT_ADD@0x37fa3c, INT_ADD@0x37fa6c, INT_ADD@0x37fa9c, INT_ADD@0x37facc, INT_ADD@0x37faf... |
| pbVar6 | (register, 0x40b8, 8) | 0x37fb88 | LOAD@0x37fb88, PTRADD@0x37fbe0 |
| pRVar5 | (register, 0x40b8, 8) | 0x37f9e8 | PTRADD@0x37fa00, PTRSUB@0x37fa14 |
| uVar4 | (register, 0x40b0, 8) | 0x37fb88 | INT_SUB@0x37fbdc |

### SSA Def-Use Graph

Nodes: 21 | Edges: 116

## Decompiler AST

Nodes: 527 | Edges: 526

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37f99c | — |
| block_1 | BlockNode | B1 | 0x37f9d8 | — |
| block_2 | BlockNode | B2 | 0x37f9e8 | — |
| block_3 | BlockNode | B3 | 0x37fc10 | — |
| block_4 | BlockNode | B4 | 0x37fa00 | — |
| block_5 | BlockNode | B5 | 0x37fa20 | — |
| block_6 | BlockNode | B6 | 0x37fb88 | — |
| block_7 | BlockNode | B7 | 0x37fb90 | — |
| block_8 | BlockNode | B8 | 0x37fa34 | — |
| block_9 | BlockNode | B9 | 0x37fa60 | — |
| block_10 | BlockNode | B10 | 0x37fa64 | — |
| block_11 | BlockNode | B11 | 0x37fb98 | — |
| block_12 | BlockNode | B12 | 0x37fa94 | — |
| block_13 | BlockNode | B13 | 0x37fac0 | — |
| block_14 | BlockNode | B14 | 0x37fac4 | — |
| block_15 | BlockNode | B15 | 0x37fba0 | — |
| block_16 | BlockNode | B16 | 0x37faf4 | — |
| block_17 | BlockNode | B17 | 0x37fb20 | — |
| block_18 | BlockNode | B18 | 0x37fb24 | — |
| block_19 | BlockNode | B19 | 0x37fba8 | — |
| block_20 | BlockNode | B20 | 0x37fb54 | — |
| block_21 | BlockNode | B21 | 0x37fb80 | — |
| block_22 | BlockNode | B22 | 0x37fbb0 | — |
| block_23 | BlockNode | B23 | 0x37fbd8 | — |
| block_24 | BlockNode | B24 | 0x37fbe8 | — |
| block_25 | BlockNode | B25 | 0x37fc14 | — |
| stmt_0 | StmtNode | load | 0x37f9c4 | 0 |
| expr_1 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x10000249, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x37f9c4 | 1 |
| expr_3 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x37f9c4 | 2 |
| expr_5 | ExprNode | (unique, 0x1000011b, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x37f9c4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000249, 8) (unique, 0x1000011b, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x37f9d0 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x40b8, 8), (unique, 0x10000302, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x37f9d0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000302, 8) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x37f9d4 | 6 |
| expr_13 | ExprNode | None (ram, 0x37fc14, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | load | 0x37f9dc | 7 |
| expr_15 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x37f9dc | 8 |
| expr_17 | ExprNode | (register, 0x40d8, 8) (unique, 0x49100, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x37f9dc | 9 |
| expr_19 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x37f9e8 | 10 |
| expr_21 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x37f9e8 | 11 |
| expr_23 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x37f9f0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000312, 8) (unique, 0x1000030a, 8), (const, 0x248, 8) | — | — |
| stmt_26 | StmtNode | load | 0x37f9f0 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x37f9f0 | 14 |
| expr_29 | ExprNode | (unique, 0x1000030a, 8) (ram, 0x99a358, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x37f9f0 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000312, 8) | — | — |
| stmt_32 | StmtNode | call | 0x37f9f4 | 16 |
| expr_33 | ExprNode | (unique, 0x1000031a, 8) (register, 0x4040, 8), (register, 0x40d8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x37f9f4 | 17 |
| expr_35 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4b, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x37f9f4 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (unique, 0x1000031a, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x37f9fc | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x37f9fc | 20 |
| expr_41 | ExprNode | None (ram, 0x37fc10, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x37fa00 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | call | 0x37fa10 | 22 |
| expr_45 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (regist... | — | — |
| stmt_46 | StmtNode | assignment | 0x37fa10 | 23 |
| expr_47 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5a, 4) | — | — |
| stmt_48 | StmtNode | load | 0x37fa14 | 24 |
| expr_49 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x10000266, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x37fa14 | 25 |
| expr_51 | ExprNode | (unique, 0x10000266, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x37fa1c | 26 |
| expr_53 | ExprNode | (unique, 0x31500, 1) (unique, 0x49100, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x37fa1c | 27 |
| expr_55 | ExprNode | None (ram, 0x37fbe8, 1), (unique, 0x31500, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x37fa24 | 28 |
| expr_57 | ExprNode | (register, 0x40e0, 4) (const, 0x7, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x37fa30 | 29 |
| expr_59 | ExprNode | None (ram, 0x37fb88, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x37fa30 | 30 |
| expr_61 | ExprNode | (unique, 0x100002f2, 8) (register, 0x40d8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x37fa30 | 31 |
| expr_63 | ExprNode | (unique, 0x100002fa, 8) (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | load | 0x37fa34 | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x37fa34 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x37fa34 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_70 | StmtNode | load | 0x37fa38 | 35 |
| expr_71 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000017b, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x37fa38 | 36 |
| expr_73 | ExprNode | (unique, 0x1000017b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x37fa3c | 37 |
| expr_75 | ExprNode | (unique, 0x78c00, 4) (register, 0x40e0, 4), (const, 0xfffffff9, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x37fa44 | 38 |
| expr_77 | ExprNode | (unique, 0x10000133, 8) (register, 0x4040, 8), (register, 0x40d8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x37fa48 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x37fa4c | 40 |
| expr_81 | ExprNode | (unique, 0x1000032b, 8) (unique, 0x10000323, 8), (unique, 0x10000183, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x37fa4c | 41 |
| expr_83 | ExprNode | (unique, 0x10000183, 8) (unique, 0x10000133, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x37fa4c | 42 |
| expr_85 | ExprNode | (unique, 0x10000323, 8) (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x37fa4c | 43 |
| expr_87 | ExprNode | (register, 0x4058, 8) (unique, 0x1000032b, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x37fa50 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (register, 0x4058, 8), (register, 0x4040, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x37fa54 | 45 |
| expr_91 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x37fa54 | 46 |
| expr_93 | ExprNode | (register, 0x4048, 8) (unique, 0x55e00, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x37fa58 | 47 |
| expr_95 | ExprNode | (unique, 0x10000333, 8) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x37fa58 | 48 |
| expr_97 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000333, 8) | — | — |
| stmt_98 | StmtNode | call | 0x37fa5c | 49 |
| expr_99 | ExprNode | None (register, 0x4008, 8), (unique, 0x24100, 8), (register, 0x4010, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x37fa5c | 50 |
| expr_101 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x20b, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x37fa60 | 51 |
| expr_103 | ExprNode | (unique, 0x100002e7, 1) (unique, 0x100002f0, 1), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x37fa60 | 52 |
| expr_105 | ExprNode | None (ram, 0x37fb98, 1), (unique, 0x100002e7, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x37fa60 | 53 |
| expr_107 | ExprNode | (unique, 0x100002f1, 1) (unique, 0x4a100, 1), (const, 0x6, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x37fa60 | 54 |
| expr_109 | ExprNode | (unique, 0x100002f0, 1) (unique, 0x100002f1, 1), (const, 0x1, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x37fa60 | 55 |
| expr_111 | ExprNode | (unique, 0x100002e8, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_112 | StmtNode | load | 0x37fa64 | 56 |
| expr_113 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x37fa64 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x37fa64 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_118 | StmtNode | load | 0x37fa68 | 59 |
| expr_119 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000193, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x37fa68 | 60 |
| expr_121 | ExprNode | (unique, 0x10000193, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x37fa6c | 61 |
| expr_123 | ExprNode | (unique, 0x78c00, 4) (register, 0x40e0, 4), (const, 0xfffffffa, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x37fa74 | 62 |
| expr_125 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4040, 8), (register, 0x40d8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x37fa78 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x37fa7c | 64 |
| expr_129 | ExprNode | (unique, 0x10000343, 8) (unique, 0x1000033b, 8), (unique, 0x1000019b, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x37fa7c | 65 |
| expr_131 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x1000013b, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x37fa7c | 66 |
| expr_133 | ExprNode | (unique, 0x1000033b, 8) (unique, 0x23700, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x37fa7c | 67 |
| expr_135 | ExprNode | (register, 0x4058, 8) (unique, 0x10000343, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x37fa80 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (register, 0x4058, 8), (register, 0x4040, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x37fa84 | 69 |
| expr_139 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x37fa84 | 70 |
| expr_141 | ExprNode | (register, 0x4048, 8) (unique, 0x55e00, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x37fa88 | 71 |
| expr_143 | ExprNode | (unique, 0x1000034b, 8) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x37fa88 | 72 |
| expr_145 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000034b, 8) | — | — |
| stmt_146 | StmtNode | call | 0x37fa8c | 73 |
| expr_147 | ExprNode | None (register, 0x4008, 8), (unique, 0x24100, 8), (register, 0x4010, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x37fa8c | 74 |
| expr_149 | ExprNode | (ram, 0x99a358, 8) (unique, 0x100002e8, 8), (const, 0x1e7, 4) | — | — |
| stmt_150 | StmtNode | load | 0x37fa94 | 75 |
| expr_151 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x37fa94 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x37fa94 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_156 | StmtNode | load | 0x37fa98 | 78 |
| expr_157 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001ab, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x37fa98 | 79 |
| expr_159 | ExprNode | (unique, 0x100001ab, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x37fa9c | 80 |
| expr_161 | ExprNode | (unique, 0x78c00, 4) (register, 0x40e0, 4), (const, 0xfffffffb, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x37faa4 | 81 |
| expr_163 | ExprNode | (unique, 0x10000143, 8) (register, 0x4040, 8), (register, 0x40d8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x37faa8 | 82 |
| expr_165 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x37faac | 83 |
| expr_167 | ExprNode | (unique, 0x1000035b, 8) (unique, 0x10000353, 8), (unique, 0x100001b3, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x37faac | 84 |
| expr_169 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x10000143, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x37faac | 85 |
| expr_171 | ExprNode | (unique, 0x10000353, 8) (unique, 0x23700, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x37faac | 86 |
| expr_173 | ExprNode | (register, 0x4058, 8) (unique, 0x1000035b, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x37fab0 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (register, 0x4058, 8), (register, 0x4040, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x37fab4 | 88 |
| expr_177 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x37fab4 | 89 |
| expr_179 | ExprNode | (register, 0x4048, 8) (unique, 0x55e00, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x37fab8 | 90 |
| expr_181 | ExprNode | (unique, 0x10000363, 8) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x37fab8 | 91 |
| expr_183 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000363, 8) | — | — |
| stmt_184 | StmtNode | call | 0x37fabc | 92 |
| expr_185 | ExprNode | None (register, 0x4008, 8), (unique, 0x24100, 8), (register, 0x4010, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x37fabc | 93 |
| expr_187 | ExprNode | (ram, 0x99a358, 8) (unique, 0x100002da, 8), (const, 0x1c3, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x37fac0 | 94 |
| expr_189 | ExprNode | (unique, 0x100002c7, 1) (unique, 0x100002d0, 1), (const, 0x0, 1) | — | — |
| stmt_190 | StmtNode | branch | 0x37fac0 | 95 |
| expr_191 | ExprNode | None (ram, 0x37fba0, 1), (unique, 0x100002c7, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x37fac0 | 96 |
| expr_193 | ExprNode | (unique, 0x100002d1, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x37fac0 | 97 |
| expr_195 | ExprNode | (unique, 0x100002d0, 1) (unique, 0x100002d1, 1), (const, 0x1, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x37fac0 | 98 |
| expr_197 | ExprNode | (unique, 0x100002c8, 8) (ram, 0x99a358, 8), (unique, 0x100002da, 8) | — | — |
| stmt_198 | StmtNode | load | 0x37fac4 | 99 |
| expr_199 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x37fac4 | 100 |
| expr_201 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x37fac4 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_204 | StmtNode | load | 0x37fac8 | 102 |
| expr_205 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001c3, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x37fac8 | 103 |
| expr_207 | ExprNode | (unique, 0x100001c3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x37facc | 104 |
| expr_209 | ExprNode | (unique, 0x78c00, 4) (register, 0x40e0, 4), (const, 0xfffffffc, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x37fad4 | 105 |
| expr_211 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4040, 8), (register, 0x40d8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x37fad8 | 106 |
| expr_213 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x37fadc | 107 |
| expr_215 | ExprNode | (unique, 0x10000373, 8) (unique, 0x1000036b, 8), (unique, 0x100001cb, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x37fadc | 108 |
| expr_217 | ExprNode | (unique, 0x100001cb, 8) (unique, 0x1000014b, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x37fadc | 109 |
| expr_219 | ExprNode | (unique, 0x1000036b, 8) (unique, 0x23700, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x37fadc | 110 |
| expr_221 | ExprNode | (register, 0x4058, 8) (unique, 0x10000373, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x37fae0 | 111 |
| expr_223 | ExprNode | (register, 0x4040, 8) (register, 0x4058, 8), (register, 0x4040, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x37fae4 | 112 |
| expr_225 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x37fae4 | 113 |
| expr_227 | ExprNode | (register, 0x4048, 8) (unique, 0x55e00, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x37fae8 | 114 |
| expr_229 | ExprNode | (unique, 0x1000037b, 8) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x37fae8 | 115 |
| expr_231 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000037b, 8) | — | — |
| stmt_232 | StmtNode | call | 0x37faec | 116 |
| expr_233 | ExprNode | None (register, 0x4008, 8), (unique, 0x24100, 8), (register, 0x4010, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x37faec | 117 |
| expr_235 | ExprNode | (ram, 0x99a358, 8) (unique, 0x100002c8, 8), (const, 0x19f, 4) | — | — |
| stmt_236 | StmtNode | load | 0x37faf4 | 118 |
| expr_237 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x37faf4 | 119 |
| expr_239 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x37faf4 | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_242 | StmtNode | load | 0x37faf8 | 121 |
| expr_243 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001db, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x37faf8 | 122 |
| expr_245 | ExprNode | (unique, 0x100001db, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x37fafc | 123 |
| expr_247 | ExprNode | (unique, 0x78c00, 4) (register, 0x40e0, 4), (const, 0xfffffffd, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x37fb04 | 124 |
| expr_249 | ExprNode | (unique, 0x10000153, 8) (register, 0x4040, 8), (register, 0x40d8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x37fb08 | 125 |
| expr_251 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x37fb0c | 126 |
| expr_253 | ExprNode | (unique, 0x1000038b, 8) (unique, 0x10000383, 8), (unique, 0x100001e3, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x37fb0c | 127 |
| expr_255 | ExprNode | (unique, 0x100001e3, 8) (unique, 0x10000153, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x37fb0c | 128 |
| expr_257 | ExprNode | (unique, 0x10000383, 8) (unique, 0x23700, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x37fb0c | 129 |
| expr_259 | ExprNode | (register, 0x4058, 8) (unique, 0x1000038b, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x37fb10 | 130 |
| expr_261 | ExprNode | (register, 0x4040, 8) (register, 0x4058, 8), (register, 0x4040, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x37fb14 | 131 |
| expr_263 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x37fb14 | 132 |
| expr_265 | ExprNode | (register, 0x4048, 8) (unique, 0x55e00, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x37fb18 | 133 |
| expr_267 | ExprNode | (unique, 0x10000393, 8) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x37fb18 | 134 |
| expr_269 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000393, 8) | — | — |
| stmt_270 | StmtNode | call | 0x37fb1c | 135 |
| expr_271 | ExprNode | None (register, 0x4008, 8), (unique, 0x24100, 8), (register, 0x4010, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x37fb1c | 136 |
| expr_273 | ExprNode | (ram, 0x99a358, 8) (unique, 0x100002b2, 8), (const, 0x17b, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x37fb20 | 137 |
| expr_275 | ExprNode | (unique, 0x10000297, 1) (unique, 0x100002a0, 1), (const, 0x0, 1) | — | — |
| stmt_276 | StmtNode | branch | 0x37fb20 | 138 |
| expr_277 | ExprNode | None (ram, 0x37fba8, 1), (unique, 0x10000297, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x37fb20 | 139 |
| expr_279 | ExprNode | (unique, 0x100002a1, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x37fb20 | 140 |
| expr_281 | ExprNode | (unique, 0x100002a0, 1) (unique, 0x100002a1, 1), (const, 0x1, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x37fb20 | 141 |
| expr_283 | ExprNode | (unique, 0x10000298, 8) (ram, 0x99a358, 8), (unique, 0x100002b2, 8) | — | — |
| stmt_284 | StmtNode | load | 0x37fb24 | 142 |
| expr_285 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x37fb24 | 143 |
| expr_287 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x37fb24 | 144 |
| expr_289 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_290 | StmtNode | load | 0x37fb28 | 145 |
| expr_291 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001f3, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x37fb28 | 146 |
| expr_293 | ExprNode | (unique, 0x100001f3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x37fb2c | 147 |
| expr_295 | ExprNode | (unique, 0x78c00, 4) (register, 0x40e0, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x37fb34 | 148 |
| expr_297 | ExprNode | (unique, 0x1000015b, 8) (register, 0x4040, 8), (register, 0x40d8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x37fb38 | 149 |
| expr_299 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x37fb3c | 150 |
| expr_301 | ExprNode | (unique, 0x100003a3, 8) (unique, 0x1000039b, 8), (unique, 0x100001fb, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x37fb3c | 151 |
| expr_303 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x1000015b, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x37fb3c | 152 |
| expr_305 | ExprNode | (unique, 0x1000039b, 8) (unique, 0x23700, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x37fb3c | 153 |
| expr_307 | ExprNode | (register, 0x4058, 8) (unique, 0x100003a3, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x37fb40 | 154 |
| expr_309 | ExprNode | (register, 0x4040, 8) (register, 0x4058, 8), (register, 0x4040, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x37fb44 | 155 |
| expr_311 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x37fb44 | 156 |
| expr_313 | ExprNode | (register, 0x4048, 8) (unique, 0x55e00, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x37fb48 | 157 |
| expr_315 | ExprNode | (unique, 0x100003ab, 8) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x37fb48 | 158 |
| expr_317 | ExprNode | (unique, 0x24100, 8) (unique, 0x100003ab, 8) | — | — |
| stmt_318 | StmtNode | call | 0x37fb4c | 159 |
| expr_319 | ExprNode | None (register, 0x4008, 8), (unique, 0x24100, 8), (register, 0x4010, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x37fb4c | 160 |
| expr_321 | ExprNode | (ram, 0x99a358, 8) (unique, 0x10000298, 8), (const, 0x157, 4) | — | — |
| stmt_322 | StmtNode | load | 0x37fb54 | 161 |
| expr_323 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x37fb54 | 162 |
| expr_325 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x37fb54 | 163 |
| expr_327 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_328 | StmtNode | load | 0x37fb58 | 164 |
| expr_329 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000020b, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x37fb58 | 165 |
| expr_331 | ExprNode | (unique, 0x1000020b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x37fb5c | 166 |
| expr_333 | ExprNode | (unique, 0x78c00, 4) (register, 0x40e0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x37fb64 | 167 |
| expr_335 | ExprNode | (unique, 0x10000163, 8) (register, 0x4040, 8), (register, 0x40d8, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x37fb68 | 168 |
| expr_337 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x37fb6c | 169 |
| expr_339 | ExprNode | (unique, 0x100003bb, 8) (unique, 0x100003b3, 8), (unique, 0x10000213, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x37fb6c | 170 |
| expr_341 | ExprNode | (unique, 0x10000213, 8) (unique, 0x10000163, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x37fb6c | 171 |
| expr_343 | ExprNode | (unique, 0x100003b3, 8) (unique, 0x23700, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x37fb6c | 172 |
| expr_345 | ExprNode | (register, 0x4058, 8) (unique, 0x100003bb, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x37fb70 | 173 |
| expr_347 | ExprNode | (register, 0x4040, 8) (register, 0x4058, 8), (register, 0x4040, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x37fb74 | 174 |
| expr_349 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x37fb74 | 175 |
| expr_351 | ExprNode | (register, 0x4048, 8) (unique, 0x55e00, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x37fb78 | 176 |
| expr_353 | ExprNode | (unique, 0x100003c3, 8) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x37fb78 | 177 |
| expr_355 | ExprNode | (unique, 0x24100, 8) (unique, 0x100003c3, 8) | — | — |
| stmt_356 | StmtNode | call | 0x37fb7c | 178 |
| expr_357 | ExprNode | None (register, 0x4008, 8), (unique, 0x24100, 8), (register, 0x4010, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x37fb7c | 179 |
| expr_359 | ExprNode | (ram, 0x99a358, 8) (unique, 0x1000027a, 8), (const, 0x132, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x37fb80 | 180 |
| expr_361 | ExprNode | (unique, 0x10000233, 1) (unique, 0x10000242, 1), (const, 0x0, 1) | — | — |
| stmt_362 | StmtNode | branch | 0x37fb80 | 181 |
| expr_363 | ExprNode | None (ram, 0x37fbb0, 1), (unique, 0x10000233, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x37fb80 | 182 |
| expr_365 | ExprNode | (unique, 0x10000242, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x37fb80 | 183 |
| expr_367 | ExprNode | (unique, 0x10000234, 8) (ram, 0x99a358, 8), (unique, 0x1000027a, 8) | — | — |
| stmt_368 | StmtNode | load | 0x37fb88 | 184 |
| expr_369 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x37fb88 | 185 |
| expr_371 | ExprNode | (register, 0x40b0, 8) (unique, 0x100002f2, 8), (register, 0x40b0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x37fb88 | 186 |
| expr_373 | ExprNode | (register, 0x40b8, 8) (unique, 0x100002fa, 8), (unique, 0x23700, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x37fb88 | 187 |
| expr_375 | ExprNode | (register, 0x40e0, 4) (register, 0x40e0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x37fb88 | 188 |
| expr_377 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x37fb8c | 189 |
| expr_379 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_380 | StmtNode | branch | 0x37fb8c | 190 |
| expr_381 | ExprNode | None (ram, 0x37fbd8, 1), (unique, 0x31500, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x37fb90 | 191 |
| expr_383 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000322, 1), (const, 0x0, 1) | — | — |
| stmt_384 | StmtNode | branch | 0x37fb90 | 192 |
| expr_385 | ExprNode | None (ram, 0x37fa34, 1), (unique, 0x30c00, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x37fb90 | 193 |
| expr_387 | ExprNode | (unique, 0x10000322, 1) (unique, 0x4a100, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x37fb98 | 194 |
| expr_389 | ExprNode | (unique, 0x100002d9, 1) (unique, 0x100002e2, 1), (const, 0x0, 1) | — | — |
| stmt_390 | StmtNode | branch | 0x37fb98 | 195 |
| expr_391 | ExprNode | None (ram, 0x37fa94, 1), (unique, 0x100002d9, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x37fb98 | 196 |
| expr_393 | ExprNode | (unique, 0x100002e3, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x37fb98 | 197 |
| expr_395 | ExprNode | (unique, 0x100002e2, 1) (unique, 0x100002e3, 1), (const, 0x1, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x37fb98 | 198 |
| expr_397 | ExprNode | (unique, 0x100002da, 8) (ram, 0x99a358, 8), (unique, 0x100002e8, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x37fba0 | 199 |
| expr_399 | ExprNode | (unique, 0x100002b1, 1) (unique, 0x100002ba, 1), (const, 0x0, 1) | — | — |
| stmt_400 | StmtNode | branch | 0x37fba0 | 200 |
| expr_401 | ExprNode | None (ram, 0x37faf4, 1), (unique, 0x100002b1, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x37fba0 | 201 |
| expr_403 | ExprNode | (unique, 0x100002bb, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x37fba0 | 202 |
| expr_405 | ExprNode | (unique, 0x100002ba, 1) (unique, 0x100002bb, 1), (const, 0x1, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x37fba0 | 203 |
| expr_407 | ExprNode | (unique, 0x100002b2, 8) (ram, 0x99a358, 8), (unique, 0x100002c8, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x37fba8 | 204 |
| expr_409 | ExprNode | (unique, 0x10000279, 1) (unique, 0x10000282, 1), (const, 0x0, 1) | — | — |
| stmt_410 | StmtNode | branch | 0x37fba8 | 205 |
| expr_411 | ExprNode | None (ram, 0x37fb54, 1), (unique, 0x10000279, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x37fba8 | 206 |
| expr_413 | ExprNode | (unique, 0x10000283, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x37fba8 | 207 |
| expr_415 | ExprNode | (unique, 0x10000282, 1) (unique, 0x10000283, 1), (const, 0x1, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x37fba8 | 208 |
| expr_417 | ExprNode | (unique, 0x1000027a, 8) (ram, 0x99a358, 8), (unique, 0x10000298, 8) | — | — |
| stmt_418 | StmtNode | load | 0x37fbb0 | 209 |
| expr_419 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x37fbb0 | 210 |
| expr_421 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x37fbb0 | 211 |
| expr_423 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_424 | StmtNode | load | 0x37fbb4 | 212 |
| expr_425 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000223, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x37fbb4 | 213 |
| expr_427 | ExprNode | (unique, 0x10000223, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x37fbbc | 214 |
| expr_429 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4040, 8), (register, 0x40d8, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x37fbc0 | 215 |
| expr_431 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x37fbc4 | 216 |
| expr_433 | ExprNode | (unique, 0x100003d3, 8) (unique, 0x100003cb, 8), (unique, 0x1000022b, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x37fbc4 | 217 |
| expr_435 | ExprNode | (unique, 0x1000022b, 8) (unique, 0x1000016b, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x37fbc4 | 218 |
| expr_437 | ExprNode | (unique, 0x100003cb, 8) (unique, 0x23700, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x37fbc4 | 219 |
| expr_439 | ExprNode | (register, 0x4050, 8) (unique, 0x100003d3, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x37fbc8 | 220 |
| expr_441 | ExprNode | (register, 0x4040, 8) (register, 0x4050, 8), (register, 0x4040, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x37fbcc | 221 |
| expr_443 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (register, 0x40e0, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x37fbcc | 222 |
| expr_445 | ExprNode | (register, 0x4048, 8) (unique, 0x55e00, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x37fbd0 | 223 |
| expr_447 | ExprNode | (unique, 0x100003db, 8) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x37fbd0 | 224 |
| expr_449 | ExprNode | (unique, 0x24100, 8) (unique, 0x100003db, 8) | — | — |
| stmt_450 | StmtNode | call | 0x37fbd4 | 225 |
| expr_451 | ExprNode | None (register, 0x4008, 8), (unique, 0x24100, 8), (register, 0x4010, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x37fbd4 | 226 |
| expr_453 | ExprNode | (ram, 0x99a358, 8) (unique, 0x10000234, 8), (const, 0xb7, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x37fbd8 | 227 |
| expr_455 | ExprNode | (unique, 0x22f00, 4) (register, 0x40e0, 4), (const, 0x8, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x37fbd8 | 228 |
| expr_457 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (unique, 0x10000234, 8), (ram, 0x99a35... | — | — |
| stmt_458 | StmtNode | assignment | 0x37fbdc | 229 |
| expr_459 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x37fbe0 | 230 |
| expr_461 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x37fbe4 | 231 |
| expr_463 | ExprNode | (unique, 0x31400, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_464 | StmtNode | branch | 0x37fbe4 | 232 |
| expr_465 | ExprNode | None (ram, 0x37fb88, 1), (unique, 0x31400, 1) | — | — |
| stmt_466 | StmtNode | assignment | 0x37fbe8 | 233 |
| expr_467 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x37fbf8 | 234 |
| expr_469 | ExprNode | (unique, 0x100003eb, 8) (unique, 0x100003e3, 8), (const, 0x250, 8) | — | — |
| stmt_470 | StmtNode | load | 0x37fbf8 | 235 |
| expr_471 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x37fbf8 | 236 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37f9c4 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x10000249, 8) | exact |
| 1 | 0x37f9c4 | (register, 0x40b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x37f9c4 | (unique, 0x1000011b, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 3 | 0x37f9c4 | (unique, 0x10000249, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x0, 8)) | (unique, 0x10000249, 8) | (unique, 0x1000011b, 8), (const, 0x0, 8) | inferred |
| 4 | 0x37f9d0 | (register, 0x108, 1) = int_notequal((register, 0x40b8, 8), (unique, 0x10000302, 8)) | (register, 0x108, 1) | (register, 0x40b8, 8), (unique, 0x10000302, 8) | inferred |
| 5 | 0x37f9d0 | (unique, 0x10000302, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 4)) | (unique, 0x10000302, 8) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 6 | 0x37f9d4 | if ((register, 0x108, 1)) goto (ram, 0x37fc14, 1) |  | (ram, 0x37fc14, 1), (register, 0x108, 1) | inferred |
| 7 | 0x37f9dc | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 8 | 0x37f9dc | (register, 0x40d8, 8) = int_zext((unique, 0x49100, 4)) | (register, 0x40d8, 8) | (unique, 0x49100, 4) | inferred |
| 9 | 0x37f9dc | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 10 | 0x37f9e8 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 11 | 0x37f9e8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 12 | 0x37f9f0 | (unique, 0x10000312, 8) = (unique, 0x1000030a, 8) + (const, 0x248, 8) | (unique, 0x10000312, 8) | (unique, 0x1000030a, 8), (const, 0x248, 8) | exact |
| 13 | 0x37f9f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x37f9f0 | (unique, 0x1000030a, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000030a, 8) | (ram, 0x99a358, 8) | inferred |
| 15 | 0x37f9f0 | (unique, 0xc200, 8) = cast((unique, 0x10000312, 8)) | (unique, 0xc200, 8) | (unique, 0x10000312, 8) | inferred |
| 16 | 0x37f9f4 | (unique, 0x1000031a, 8) = (register, 0x4040, 8)((register, 0x40d8, 8)) | (unique, 0x1000031a, 8) | (register, 0x4040, 8), (register, 0x40d8, 8) | inferred |
| 17 | 0x37f9f4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4b, 4) | inferred |
| 18 | 0x37f9f4 | (register, 0x4000, 8) = cast((unique, 0x1000031a, 8)) | (register, 0x4000, 8) | (unique, 0x1000031a, 8) | inferred |
| 19 | 0x37f9fc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x37f9fc | if ((unique, 0x31600, 1)) goto (ram, 0x37fc10, 1) |  | (ram, 0x37fc10, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x37fa00 | (unique, 0x23700, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 22 | 0x37fa10 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x40d8, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (r... | inferred |
| 23 | 0x37fa10 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5a, 4) | inferred |
| 24 | 0x37fa14 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x10000266, 8) | exact |
| 25 | 0x37fa14 | (unique, 0x10000266, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x10000266, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 26 | 0x37fa1c | (unique, 0x31500, 1) = int_notequal((unique, 0x49100, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49100, 4), (const, 0x0, 4) | inferred |
| 27 | 0x37fa1c | if ((unique, 0x31500, 1)) goto (ram, 0x37fbe8, 1) |  | (ram, 0x37fbe8, 1), (unique, 0x31500, 1) | inferred |
| 28 | 0x37fa24 | (register, 0x40e0, 4) = copy((const, 0x7, 4)) | (register, 0x40e0, 4) | (const, 0x7, 4) | inferred |
| 29 | 0x37fa30 | branch((ram, 0x37fb88, 1)) |  | (ram, 0x37fb88, 1) | inferred |
| 30 | 0x37fa30 | (unique, 0x100002f2, 8) = copy((register, 0x40d8, 8)) | (unique, 0x100002f2, 8) | (register, 0x40d8, 8) | inferred |
| 31 | 0x37fa30 | (unique, 0x100002fa, 8) = copy((register, 0x4000, 8)) | (unique, 0x100002fa, 8) | (register, 0x4000, 8) | inferred |
| 32 | 0x37fa34 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x37fa34 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 34 | 0x37fa34 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 35 | 0x37fa38 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000017b, 8) | exact |
| 36 | 0x37fa38 | (unique, 0x1000017b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x37fa3c | (unique, 0x78c00, 4) = (register, 0x40e0, 4) + (const, 0xfffffff9, 4) | (unique, 0x78c00, 4) | (register, 0x40e0, 4), (const, 0xfffffff9, 4) | exact |
| 38 | 0x37fa44 | (unique, 0x10000133, 8) = (register, 0x4040, 8) + (register, 0x40d8, 8) | (unique, 0x10000133, 8) | (register, 0x4040, 8), (register, 0x40d8, 8) | exact |
| 39 | 0x37fa48 | (register, 0x4040, 8) = int_2comp((register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8) | inferred |
| 40 | 0x37fa4c | (unique, 0x1000032b, 8) = (unique, 0x10000323, 8) + (unique, 0x10000183, 8) | (unique, 0x1000032b, 8) | (unique, 0x10000323, 8), (unique, 0x10000183, 8) | exact |
| 41 | 0x37fa4c | (unique, 0x10000183, 8) = (unique, 0x10000133, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x10000183, 8) | (unique, 0x10000133, 8), (const, 0xffffffffffffffff, 8) | exact |
| 42 | 0x37fa4c | (unique, 0x10000323, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000323, 8) | (unique, 0x23700, 8) | inferred |
| 43 | 0x37fa4c | (register, 0x4058, 8) = cast((unique, 0x1000032b, 8)) | (register, 0x4058, 8) | (unique, 0x1000032b, 8) | inferred |
| 44 | 0x37fa50 | (register, 0x4040, 8) = int_and((register, 0x4058, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4058, 8), (register, 0x4040, 8) | inferred |
| 45 | 0x37fa54 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 46 | 0x37fa54 | (register, 0x4048, 8) = int_zext((unique, 0x55e00, 4)) | (register, 0x4048, 8) | (unique, 0x55e00, 4) | inferred |
| 47 | 0x37fa58 | (unique, 0x10000333, 8) = (register, 0x4040, 8) + (register, 0x4048, 8) | (unique, 0x10000333, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | exact |
| 48 | 0x37fa58 | (unique, 0x24100, 8) = cast((unique, 0x10000333, 8)) | (unique, 0x24100, 8) | (unique, 0x10000333, 8) | inferred |
| 49 | 0x37fa5c | (register, 0x4008, 8)((unique, 0x24100, 8), (register, 0x4010, 8)) |  | (register, 0x4008, 8), (unique, 0x24100, 8), (register, 0x4010, 8) | inferred |
| 50 | 0x37fa5c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x20b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x20b, 4) | inferred |
| 51 | 0x37fa60 | (unique, 0x100002e7, 1) = int_notequal((unique, 0x100002f0, 1), (const, 0x0, 1)) | (unique, 0x100002e7, 1) | (unique, 0x100002f0, 1), (const, 0x0, 1) | inferred |
| 52 | 0x37fa60 | if ((unique, 0x100002e7, 1)) goto (ram, 0x37fb98, 1) |  | (ram, 0x37fb98, 1), (unique, 0x100002e7, 1) | inferred |
| 53 | 0x37fa60 | (unique, 0x100002f1, 1) = int_right((unique, 0x4a100, 1), (const, 0x6, 4)) | (unique, 0x100002f1, 1) | (unique, 0x4a100, 1), (const, 0x6, 4) | inferred |
| 54 | 0x37fa60 | (unique, 0x100002f0, 1) = int_and((unique, 0x100002f1, 1), (const, 0x1, 1)) | (unique, 0x100002f0, 1) | (unique, 0x100002f1, 1), (const, 0x1, 1) | inferred |
| 55 | 0x37fa60 | (unique, 0x100002e8, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (unique, 0x100002e8, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 56 | 0x37fa64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x37fa64 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 58 | 0x37fa64 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 59 | 0x37fa68 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000193, 8) | exact |
| 60 | 0x37fa68 | (unique, 0x10000193, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000193, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x37fa6c | (unique, 0x78c00, 4) = (register, 0x40e0, 4) + (const, 0xfffffffa, 4) | (unique, 0x78c00, 4) | (register, 0x40e0, 4), (const, 0xfffffffa, 4) | exact |
| 62 | 0x37fa74 | (unique, 0x1000013b, 8) = (register, 0x4040, 8) + (register, 0x40d8, 8) | (unique, 0x1000013b, 8) | (register, 0x4040, 8), (register, 0x40d8, 8) | exact |
| 63 | 0x37fa78 | (register, 0x4040, 8) = int_2comp((register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8) | inferred |
| 64 | 0x37fa7c | (unique, 0x10000343, 8) = (unique, 0x1000033b, 8) + (unique, 0x1000019b, 8) | (unique, 0x10000343, 8) | (unique, 0x1000033b, 8), (unique, 0x1000019b, 8) | exact |
| 65 | 0x37fa7c | (unique, 0x1000019b, 8) = (unique, 0x1000013b, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x1000019b, 8) | (unique, 0x1000013b, 8), (const, 0xffffffffffffffff, 8) | exact |
| 66 | 0x37fa7c | (unique, 0x1000033b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000033b, 8) | (unique, 0x23700, 8) | inferred |
| 67 | 0x37fa7c | (register, 0x4058, 8) = cast((unique, 0x10000343, 8)) | (register, 0x4058, 8) | (unique, 0x10000343, 8) | inferred |
| 68 | 0x37fa80 | (register, 0x4040, 8) = int_and((register, 0x4058, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4058, 8), (register, 0x4040, 8) | inferred |
| 69 | 0x37fa84 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 70 | 0x37fa84 | (register, 0x4048, 8) = int_zext((unique, 0x55e00, 4)) | (register, 0x4048, 8) | (unique, 0x55e00, 4) | inferred |
| 71 | 0x37fa88 | (unique, 0x1000034b, 8) = (register, 0x4040, 8) + (register, 0x4048, 8) | (unique, 0x1000034b, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | exact |
| 72 | 0x37fa88 | (unique, 0x24100, 8) = cast((unique, 0x1000034b, 8)) | (unique, 0x24100, 8) | (unique, 0x1000034b, 8) | inferred |
| 73 | 0x37fa8c | (register, 0x4008, 8)((unique, 0x24100, 8), (register, 0x4010, 8)) |  | (register, 0x4008, 8), (unique, 0x24100, 8), (register, 0x4010, 8) | inferred |
| 74 | 0x37fa8c | (ram, 0x99a358, 8) = indirect((unique, 0x100002e8, 8), (const, 0x1e7, 4)) | (ram, 0x99a358, 8) | (unique, 0x100002e8, 8), (const, 0x1e7, 4) | inferred |
| 75 | 0x37fa94 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 76 | 0x37fa94 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 77 | 0x37fa94 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 78 | 0x37fa98 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001ab, 8) | exact |
| 79 | 0x37fa98 | (unique, 0x100001ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ab, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x37fa9c | (unique, 0x78c00, 4) = (register, 0x40e0, 4) + (const, 0xfffffffb, 4) | (unique, 0x78c00, 4) | (register, 0x40e0, 4), (const, 0xfffffffb, 4) | exact |
| 81 | 0x37faa4 | (unique, 0x10000143, 8) = (register, 0x4040, 8) + (register, 0x40d8, 8) | (unique, 0x10000143, 8) | (register, 0x4040, 8), (register, 0x40d8, 8) | exact |
| 82 | 0x37faa8 | (register, 0x4040, 8) = int_2comp((register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8) | inferred |
| 83 | 0x37faac | (unique, 0x1000035b, 8) = (unique, 0x10000353, 8) + (unique, 0x100001b3, 8) | (unique, 0x1000035b, 8) | (unique, 0x10000353, 8), (unique, 0x100001b3, 8) | exact |
| 84 | 0x37faac | (unique, 0x100001b3, 8) = (unique, 0x10000143, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x100001b3, 8) | (unique, 0x10000143, 8), (const, 0xffffffffffffffff, 8) | exact |
| 85 | 0x37faac | (unique, 0x10000353, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000353, 8) | (unique, 0x23700, 8) | inferred |
| 86 | 0x37faac | (register, 0x4058, 8) = cast((unique, 0x1000035b, 8)) | (register, 0x4058, 8) | (unique, 0x1000035b, 8) | inferred |
| 87 | 0x37fab0 | (register, 0x4040, 8) = int_and((register, 0x4058, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4058, 8), (register, 0x4040, 8) | inferred |
| 88 | 0x37fab4 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 89 | 0x37fab4 | (register, 0x4048, 8) = int_zext((unique, 0x55e00, 4)) | (register, 0x4048, 8) | (unique, 0x55e00, 4) | inferred |
| 90 | 0x37fab8 | (unique, 0x10000363, 8) = (register, 0x4040, 8) + (register, 0x4048, 8) | (unique, 0x10000363, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | exact |
| 91 | 0x37fab8 | (unique, 0x24100, 8) = cast((unique, 0x10000363, 8)) | (unique, 0x24100, 8) | (unique, 0x10000363, 8) | inferred |
| 92 | 0x37fabc | (register, 0x4008, 8)((unique, 0x24100, 8), (register, 0x4010, 8)) |  | (register, 0x4008, 8), (unique, 0x24100, 8), (register, 0x4010, 8) | inferred |
| 93 | 0x37fabc | (ram, 0x99a358, 8) = indirect((unique, 0x100002da, 8), (const, 0x1c3, 4)) | (ram, 0x99a358, 8) | (unique, 0x100002da, 8), (const, 0x1c3, 4) | inferred |
| 94 | 0x37fac0 | (unique, 0x100002c7, 1) = int_notequal((unique, 0x100002d0, 1), (const, 0x0, 1)) | (unique, 0x100002c7, 1) | (unique, 0x100002d0, 1), (const, 0x0, 1) | inferred |
| 95 | 0x37fac0 | if ((unique, 0x100002c7, 1)) goto (ram, 0x37fba0, 1) |  | (ram, 0x37fba0, 1), (unique, 0x100002c7, 1) | inferred |
| 96 | 0x37fac0 | (unique, 0x100002d1, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x100002d1, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 97 | 0x37fac0 | (unique, 0x100002d0, 1) = int_and((unique, 0x100002d1, 1), (const, 0x1, 1)) | (unique, 0x100002d0, 1) | (unique, 0x100002d1, 1), (const, 0x1, 1) | inferred |
| 98 | 0x37fac0 | (unique, 0x100002c8, 8) = phi((ram, 0x99a358, 8), (unique, 0x100002da, 8)) | (unique, 0x100002c8, 8) | (ram, 0x99a358, 8), (unique, 0x100002da, 8) | inferred |
| 99 | 0x37fac4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 100 | 0x37fac4 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 101 | 0x37fac4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 102 | 0x37fac8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001c3, 8) | exact |
| 103 | 0x37fac8 | (unique, 0x100001c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 104 | 0x37facc | (unique, 0x78c00, 4) = (register, 0x40e0, 4) + (const, 0xfffffffc, 4) | (unique, 0x78c00, 4) | (register, 0x40e0, 4), (const, 0xfffffffc, 4) | exact |
| 105 | 0x37fad4 | (unique, 0x1000014b, 8) = (register, 0x4040, 8) + (register, 0x40d8, 8) | (unique, 0x1000014b, 8) | (register, 0x4040, 8), (register, 0x40d8, 8) | exact |
| 106 | 0x37fad8 | (register, 0x4040, 8) = int_2comp((register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8) | inferred |
| 107 | 0x37fadc | (unique, 0x10000373, 8) = (unique, 0x1000036b, 8) + (unique, 0x100001cb, 8) | (unique, 0x10000373, 8) | (unique, 0x1000036b, 8), (unique, 0x100001cb, 8) | exact |
| 108 | 0x37fadc | (unique, 0x100001cb, 8) = (unique, 0x1000014b, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x100001cb, 8) | (unique, 0x1000014b, 8), (const, 0xffffffffffffffff, 8) | exact |
| 109 | 0x37fadc | (unique, 0x1000036b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000036b, 8) | (unique, 0x23700, 8) | inferred |
| 110 | 0x37fadc | (register, 0x4058, 8) = cast((unique, 0x10000373, 8)) | (register, 0x4058, 8) | (unique, 0x10000373, 8) | inferred |
| 111 | 0x37fae0 | (register, 0x4040, 8) = int_and((register, 0x4058, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4058, 8), (register, 0x4040, 8) | inferred |
| 112 | 0x37fae4 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 113 | 0x37fae4 | (register, 0x4048, 8) = int_zext((unique, 0x55e00, 4)) | (register, 0x4048, 8) | (unique, 0x55e00, 4) | inferred |
| 114 | 0x37fae8 | (unique, 0x1000037b, 8) = (register, 0x4040, 8) + (register, 0x4048, 8) | (unique, 0x1000037b, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | exact |
| 115 | 0x37fae8 | (unique, 0x24100, 8) = cast((unique, 0x1000037b, 8)) | (unique, 0x24100, 8) | (unique, 0x1000037b, 8) | inferred |
| 116 | 0x37faec | (register, 0x4008, 8)((unique, 0x24100, 8), (register, 0x4010, 8)) |  | (register, 0x4008, 8), (unique, 0x24100, 8), (register, 0x4010, 8) | inferred |
| 117 | 0x37faec | (ram, 0x99a358, 8) = indirect((unique, 0x100002c8, 8), (const, 0x19f, 4)) | (ram, 0x99a358, 8) | (unique, 0x100002c8, 8), (const, 0x19f, 4) | inferred |
| 118 | 0x37faf4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 119 | 0x37faf4 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 120 | 0x37faf4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 121 | 0x37faf8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001db, 8) | exact |
| 122 | 0x37faf8 | (unique, 0x100001db, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001db, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 123 | 0x37fafc | (unique, 0x78c00, 4) = (register, 0x40e0, 4) + (const, 0xfffffffd, 4) | (unique, 0x78c00, 4) | (register, 0x40e0, 4), (const, 0xfffffffd, 4) | exact |
| 124 | 0x37fb04 | (unique, 0x10000153, 8) = (register, 0x4040, 8) + (register, 0x40d8, 8) | (unique, 0x10000153, 8) | (register, 0x4040, 8), (register, 0x40d8, 8) | exact |
| 125 | 0x37fb08 | (register, 0x4040, 8) = int_2comp((register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8) | inferred |
| 126 | 0x37fb0c | (unique, 0x1000038b, 8) = (unique, 0x10000383, 8) + (unique, 0x100001e3, 8) | (unique, 0x1000038b, 8) | (unique, 0x10000383, 8), (unique, 0x100001e3, 8) | exact |
| 127 | 0x37fb0c | (unique, 0x100001e3, 8) = (unique, 0x10000153, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x100001e3, 8) | (unique, 0x10000153, 8), (const, 0xffffffffffffffff, 8) | exact |
| 128 | 0x37fb0c | (unique, 0x10000383, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000383, 8) | (unique, 0x23700, 8) | inferred |
| 129 | 0x37fb0c | (register, 0x4058, 8) = cast((unique, 0x1000038b, 8)) | (register, 0x4058, 8) | (unique, 0x1000038b, 8) | inferred |
| 130 | 0x37fb10 | (register, 0x4040, 8) = int_and((register, 0x4058, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4058, 8), (register, 0x4040, 8) | inferred |
| 131 | 0x37fb14 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 132 | 0x37fb14 | (register, 0x4048, 8) = int_zext((unique, 0x55e00, 4)) | (register, 0x4048, 8) | (unique, 0x55e00, 4) | inferred |
| 133 | 0x37fb18 | (unique, 0x10000393, 8) = (register, 0x4040, 8) + (register, 0x4048, 8) | (unique, 0x10000393, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | exact |
| 134 | 0x37fb18 | (unique, 0x24100, 8) = cast((unique, 0x10000393, 8)) | (unique, 0x24100, 8) | (unique, 0x10000393, 8) | inferred |
| 135 | 0x37fb1c | (register, 0x4008, 8)((unique, 0x24100, 8), (register, 0x4010, 8)) |  | (register, 0x4008, 8), (unique, 0x24100, 8), (register, 0x4010, 8) | inferred |
| 136 | 0x37fb1c | (ram, 0x99a358, 8) = indirect((unique, 0x100002b2, 8), (const, 0x17b, 4)) | (ram, 0x99a358, 8) | (unique, 0x100002b2, 8), (const, 0x17b, 4) | inferred |
| 137 | 0x37fb20 | (unique, 0x10000297, 1) = int_notequal((unique, 0x100002a0, 1), (const, 0x0, 1)) | (unique, 0x10000297, 1) | (unique, 0x100002a0, 1), (const, 0x0, 1) | inferred |
| 138 | 0x37fb20 | if ((unique, 0x10000297, 1)) goto (ram, 0x37fba8, 1) |  | (ram, 0x37fba8, 1), (unique, 0x10000297, 1) | inferred |
| 139 | 0x37fb20 | (unique, 0x100002a1, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x100002a1, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 140 | 0x37fb20 | (unique, 0x100002a0, 1) = int_and((unique, 0x100002a1, 1), (const, 0x1, 1)) | (unique, 0x100002a0, 1) | (unique, 0x100002a1, 1), (const, 0x1, 1) | inferred |
| 141 | 0x37fb20 | (unique, 0x10000298, 8) = phi((ram, 0x99a358, 8), (unique, 0x100002b2, 8)) | (unique, 0x10000298, 8) | (ram, 0x99a358, 8), (unique, 0x100002b2, 8) | inferred |
| 142 | 0x37fb24 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 143 | 0x37fb24 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 144 | 0x37fb24 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 145 | 0x37fb28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001f3, 8) | exact |
| 146 | 0x37fb28 | (unique, 0x100001f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 147 | 0x37fb2c | (unique, 0x78c00, 4) = (register, 0x40e0, 4) + (const, 0xfffffffe, 4) | (unique, 0x78c00, 4) | (register, 0x40e0, 4), (const, 0xfffffffe, 4) | exact |
| 148 | 0x37fb34 | (unique, 0x1000015b, 8) = (register, 0x4040, 8) + (register, 0x40d8, 8) | (unique, 0x1000015b, 8) | (register, 0x4040, 8), (register, 0x40d8, 8) | exact |
| 149 | 0x37fb38 | (register, 0x4040, 8) = int_2comp((register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8) | inferred |
| 150 | 0x37fb3c | (unique, 0x100003a3, 8) = (unique, 0x1000039b, 8) + (unique, 0x100001fb, 8) | (unique, 0x100003a3, 8) | (unique, 0x1000039b, 8), (unique, 0x100001fb, 8) | exact |
| 151 | 0x37fb3c | (unique, 0x100001fb, 8) = (unique, 0x1000015b, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x100001fb, 8) | (unique, 0x1000015b, 8), (const, 0xffffffffffffffff, 8) | exact |
| 152 | 0x37fb3c | (unique, 0x1000039b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000039b, 8) | (unique, 0x23700, 8) | inferred |
| 153 | 0x37fb3c | (register, 0x4058, 8) = cast((unique, 0x100003a3, 8)) | (register, 0x4058, 8) | (unique, 0x100003a3, 8) | inferred |
| 154 | 0x37fb40 | (register, 0x4040, 8) = int_and((register, 0x4058, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4058, 8), (register, 0x4040, 8) | inferred |
| 155 | 0x37fb44 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 156 | 0x37fb44 | (register, 0x4048, 8) = int_zext((unique, 0x55e00, 4)) | (register, 0x4048, 8) | (unique, 0x55e00, 4) | inferred |
| 157 | 0x37fb48 | (unique, 0x100003ab, 8) = (register, 0x4040, 8) + (register, 0x4048, 8) | (unique, 0x100003ab, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | exact |
| 158 | 0x37fb48 | (unique, 0x24100, 8) = cast((unique, 0x100003ab, 8)) | (unique, 0x24100, 8) | (unique, 0x100003ab, 8) | inferred |
| 159 | 0x37fb4c | (register, 0x4008, 8)((unique, 0x24100, 8), (register, 0x4010, 8)) |  | (register, 0x4008, 8), (unique, 0x24100, 8), (register, 0x4010, 8) | inferred |
| 160 | 0x37fb4c | (ram, 0x99a358, 8) = indirect((unique, 0x10000298, 8), (const, 0x157, 4)) | (ram, 0x99a358, 8) | (unique, 0x10000298, 8), (const, 0x157, 4) | inferred |
| 161 | 0x37fb54 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 162 | 0x37fb54 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 163 | 0x37fb54 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 164 | 0x37fb58 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000020b, 8) | exact |
| 165 | 0x37fb58 | (unique, 0x1000020b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000020b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 166 | 0x37fb5c | (unique, 0x78c00, 4) = (register, 0x40e0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40e0, 4), (const, 0xffffffff, 4) | exact |
| 167 | 0x37fb64 | (unique, 0x10000163, 8) = (register, 0x4040, 8) + (register, 0x40d8, 8) | (unique, 0x10000163, 8) | (register, 0x4040, 8), (register, 0x40d8, 8) | exact |
| 168 | 0x37fb68 | (register, 0x4040, 8) = int_2comp((register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8) | inferred |
| 169 | 0x37fb6c | (unique, 0x100003bb, 8) = (unique, 0x100003b3, 8) + (unique, 0x10000213, 8) | (unique, 0x100003bb, 8) | (unique, 0x100003b3, 8), (unique, 0x10000213, 8) | exact |
| 170 | 0x37fb6c | (unique, 0x10000213, 8) = (unique, 0x10000163, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x10000213, 8) | (unique, 0x10000163, 8), (const, 0xffffffffffffffff, 8) | exact |
| 171 | 0x37fb6c | (unique, 0x100003b3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003b3, 8) | (unique, 0x23700, 8) | inferred |
| 172 | 0x37fb6c | (register, 0x4058, 8) = cast((unique, 0x100003bb, 8)) | (register, 0x4058, 8) | (unique, 0x100003bb, 8) | inferred |
| 173 | 0x37fb70 | (register, 0x4040, 8) = int_and((register, 0x4058, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4058, 8), (register, 0x4040, 8) | inferred |
| 174 | 0x37fb74 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 175 | 0x37fb74 | (register, 0x4048, 8) = int_zext((unique, 0x55e00, 4)) | (register, 0x4048, 8) | (unique, 0x55e00, 4) | inferred |
| 176 | 0x37fb78 | (unique, 0x100003c3, 8) = (register, 0x4040, 8) + (register, 0x4048, 8) | (unique, 0x100003c3, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | exact |
| 177 | 0x37fb78 | (unique, 0x24100, 8) = cast((unique, 0x100003c3, 8)) | (unique, 0x24100, 8) | (unique, 0x100003c3, 8) | inferred |
| 178 | 0x37fb7c | (register, 0x4008, 8)((unique, 0x24100, 8), (register, 0x4010, 8)) |  | (register, 0x4008, 8), (unique, 0x24100, 8), (register, 0x4010, 8) | inferred |
| 179 | 0x37fb7c | (ram, 0x99a358, 8) = indirect((unique, 0x1000027a, 8), (const, 0x132, 4)) | (ram, 0x99a358, 8) | (unique, 0x1000027a, 8), (const, 0x132, 4) | inferred |
| 180 | 0x37fb80 | (unique, 0x10000233, 1) = int_notequal((unique, 0x10000242, 1), (const, 0x0, 1)) | (unique, 0x10000233, 1) | (unique, 0x10000242, 1), (const, 0x0, 1) | inferred |
| 181 | 0x37fb80 | if ((unique, 0x10000233, 1)) goto (ram, 0x37fbb0, 1) |  | (ram, 0x37fbb0, 1), (unique, 0x10000233, 1) | inferred |
| 182 | 0x37fb80 | (unique, 0x10000242, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000242, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 183 | 0x37fb80 | (unique, 0x10000234, 8) = phi((ram, 0x99a358, 8), (unique, 0x1000027a, 8)) | (unique, 0x10000234, 8) | (ram, 0x99a358, 8), (unique, 0x1000027a, 8) | inferred |
| 184 | 0x37fb88 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 185 | 0x37fb88 | (register, 0x40b0, 8) = phi((unique, 0x100002f2, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (unique, 0x100002f2, 8), (register, 0x40b0, 8) | inferred |
| 186 | 0x37fb88 | (register, 0x40b8, 8) = phi((unique, 0x100002fa, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (unique, 0x100002fa, 8), (unique, 0x23700, 8) | inferred |
| 187 | 0x37fb88 | (register, 0x40e0, 4) = phi((register, 0x40e0, 4), (unique, 0x22f00, 4)) | (register, 0x40e0, 4) | (register, 0x40e0, 4), (unique, 0x22f00, 4) | inferred |
| 188 | 0x37fb88 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 189 | 0x37fb8c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 190 | 0x37fb8c | if ((unique, 0x31500, 1)) goto (ram, 0x37fbd8, 1) |  | (ram, 0x37fbd8, 1), (unique, 0x31500, 1) | inferred |
| 191 | 0x37fb90 | (unique, 0x30c00, 1) = int_sless((unique, 0x10000322, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000322, 1), (const, 0x0, 1) | inferred |
| 192 | 0x37fb90 | if ((unique, 0x30c00, 1)) goto (ram, 0x37fa34, 1) |  | (ram, 0x37fa34, 1), (unique, 0x30c00, 1) | inferred |
| 193 | 0x37fb90 | (unique, 0x10000322, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000322, 1) | (unique, 0x4a100, 1) | inferred |
| 194 | 0x37fb98 | (unique, 0x100002d9, 1) = int_notequal((unique, 0x100002e2, 1), (const, 0x0, 1)) | (unique, 0x100002d9, 1) | (unique, 0x100002e2, 1), (const, 0x0, 1) | inferred |
| 195 | 0x37fb98 | if ((unique, 0x100002d9, 1)) goto (ram, 0x37fa94, 1) |  | (ram, 0x37fa94, 1), (unique, 0x100002d9, 1) | inferred |
| 196 | 0x37fb98 | (unique, 0x100002e3, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x100002e3, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 197 | 0x37fb98 | (unique, 0x100002e2, 1) = int_and((unique, 0x100002e3, 1), (const, 0x1, 1)) | (unique, 0x100002e2, 1) | (unique, 0x100002e3, 1), (const, 0x1, 1) | inferred |
| 198 | 0x37fb98 | (unique, 0x100002da, 8) = phi((ram, 0x99a358, 8), (unique, 0x100002e8, 8)) | (unique, 0x100002da, 8) | (ram, 0x99a358, 8), (unique, 0x100002e8, 8) | inferred |
| 199 | 0x37fba0 | (unique, 0x100002b1, 1) = int_notequal((unique, 0x100002ba, 1), (const, 0x0, 1)) | (unique, 0x100002b1, 1) | (unique, 0x100002ba, 1), (const, 0x0, 1) | inferred |
| 200 | 0x37fba0 | if ((unique, 0x100002b1, 1)) goto (ram, 0x37faf4, 1) |  | (ram, 0x37faf4, 1), (unique, 0x100002b1, 1) | inferred |
| 201 | 0x37fba0 | (unique, 0x100002bb, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x100002bb, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 202 | 0x37fba0 | (unique, 0x100002ba, 1) = int_and((unique, 0x100002bb, 1), (const, 0x1, 1)) | (unique, 0x100002ba, 1) | (unique, 0x100002bb, 1), (const, 0x1, 1) | inferred |
| 203 | 0x37fba0 | (unique, 0x100002b2, 8) = phi((ram, 0x99a358, 8), (unique, 0x100002c8, 8)) | (unique, 0x100002b2, 8) | (ram, 0x99a358, 8), (unique, 0x100002c8, 8) | inferred |
| 204 | 0x37fba8 | (unique, 0x10000279, 1) = int_notequal((unique, 0x10000282, 1), (const, 0x0, 1)) | (unique, 0x10000279, 1) | (unique, 0x10000282, 1), (const, 0x0, 1) | inferred |
| 205 | 0x37fba8 | if ((unique, 0x10000279, 1)) goto (ram, 0x37fb54, 1) |  | (ram, 0x37fb54, 1), (unique, 0x10000279, 1) | inferred |
| 206 | 0x37fba8 | (unique, 0x10000283, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000283, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 207 | 0x37fba8 | (unique, 0x10000282, 1) = int_and((unique, 0x10000283, 1), (const, 0x1, 1)) | (unique, 0x10000282, 1) | (unique, 0x10000283, 1), (const, 0x1, 1) | inferred |
| 208 | 0x37fba8 | (unique, 0x1000027a, 8) = phi((ram, 0x99a358, 8), (unique, 0x10000298, 8)) | (unique, 0x1000027a, 8) | (ram, 0x99a358, 8), (unique, 0x10000298, 8) | inferred |
| 209 | 0x37fbb0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 210 | 0x37fbb0 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 211 | 0x37fbb0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 212 | 0x37fbb4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000223, 8) | exact |
| 213 | 0x37fbb4 | (unique, 0x10000223, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000223, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 214 | 0x37fbbc | (unique, 0x1000016b, 8) = (register, 0x4040, 8) + (register, 0x40d8, 8) | (unique, 0x1000016b, 8) | (register, 0x4040, 8), (register, 0x40d8, 8) | exact |
| 215 | 0x37fbc0 | (register, 0x4040, 8) = int_2comp((register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8) | inferred |
| 216 | 0x37fbc4 | (unique, 0x100003d3, 8) = (unique, 0x100003cb, 8) + (unique, 0x1000022b, 8) | (unique, 0x100003d3, 8) | (unique, 0x100003cb, 8), (unique, 0x1000022b, 8) | exact |
| 217 | 0x37fbc4 | (unique, 0x1000022b, 8) = (unique, 0x1000016b, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x1000022b, 8) | (unique, 0x1000016b, 8), (const, 0xffffffffffffffff, 8) | exact |
| 218 | 0x37fbc4 | (unique, 0x100003cb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003cb, 8) | (unique, 0x23700, 8) | inferred |
| 219 | 0x37fbc4 | (register, 0x4050, 8) = cast((unique, 0x100003d3, 8)) | (register, 0x4050, 8) | (unique, 0x100003d3, 8) | inferred |
| 220 | 0x37fbc8 | (register, 0x4040, 8) = int_and((register, 0x4050, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4050, 8), (register, 0x4040, 8) | inferred |
| 221 | 0x37fbcc | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (register, 0x40e0, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (register, 0x40e0, 4) | inferred |
| 222 | 0x37fbcc | (register, 0x4048, 8) = int_zext((unique, 0x55e00, 4)) | (register, 0x4048, 8) | (unique, 0x55e00, 4) | inferred |
| 223 | 0x37fbd0 | (unique, 0x100003db, 8) = (register, 0x4040, 8) + (register, 0x4048, 8) | (unique, 0x100003db, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | exact |
| 224 | 0x37fbd0 | (unique, 0x24100, 8) = cast((unique, 0x100003db, 8)) | (unique, 0x24100, 8) | (unique, 0x100003db, 8) | inferred |
| 225 | 0x37fbd4 | (register, 0x4008, 8)((unique, 0x24100, 8), (register, 0x4010, 8)) |  | (register, 0x4008, 8), (unique, 0x24100, 8), (register, 0x4010, 8) | inferred |
| 226 | 0x37fbd4 | (ram, 0x99a358, 8) = indirect((unique, 0x10000234, 8), (const, 0xb7, 4)) | (ram, 0x99a358, 8) | (unique, 0x10000234, 8), (const, 0xb7, 4) | inferred |
| 227 | 0x37fbd8 | (unique, 0x22f00, 4) = (register, 0x40e0, 4) + (const, 0x8, 4) | (unique, 0x22f00, 4) | (register, 0x40e0, 4), (const, 0x8, 4) | exact |
| 228 | 0x37fbd8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (unique, 0x10000234, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (unique, 0x10000234, 8), (ram, 0x99a358, 8) | inferred |
| 229 | 0x37fbdc | (register, 0x40b0, 8) = (register, 0x40b0, 8) - (const, 0x1, 8) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 230 | 0x37fbe0 | (unique, 0x23700, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 231 | 0x37fbe4 | (unique, 0x31400, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 232 | 0x37fbe4 | if ((unique, 0x31400, 1)) goto (ram, 0x37fb88, 1) |  | (ram, 0x37fb88, 1), (unique, 0x31400, 1) | inferred |
| 233 | 0x37fbe8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 234 | 0x37fbf8 | (unique, 0x100003eb, 8) = (unique, 0x100003e3, 8) + (const, 0x250, 8) | (unique, 0x100003eb, 8) | (unique, 0x100003e3, 8), (const, 0x250, 8) | exact |
| 235 | 0x37fbf8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 236 | 0x37fbf8 | (unique, 0x100003e3, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100003e3, 8) | (ram, 0x99a358, 8) | inferred |
| 237 | 0x37fbf8 | (unique, 0xc200, 8) = cast((unique, 0x100003eb, 8)) | (unique, 0xc200, 8) | (unique, 0x100003eb, 8) | inferred |
| 238 | 0x37fbfc | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 239 | 0x37fbfc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd3, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd3, 4) | inferred |
| 240 | 0x37fc04 | (register, 0x108, 1) = int_notequal((register, 0x40b8, 8), (unique, 0x100003f3, 8)) | (register, 0x108, 1) | (register, 0x40b8, 8), (unique, 0x100003f3, 8) | inferred |
| 241 | 0x37fc04 | (unique, 0x100003f3, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 4)) | (unique, 0x100003f3, 8) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 242 | 0x37fc08 | if ((register, 0x108, 1)) goto (ram, 0x37f9e8, 1) |  | (ram, 0x37f9e8, 1), (register, 0x108, 1) | inferred |
| 243 | 0x37fc14 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 244 | 0x37fc14 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 245 | 0x37fc14 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 246 | 0x37fc34 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 247 | 0x37fc34 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 248 | 0x37fc34 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 249 | 0x37fc34 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x37f99c\n0x37f9d4"]
    BB1["Block 1\n0x37f9d8\n0x37f9e4"]
    BB2["Block 2\n0x37f9e8\n0x37f9fc"]
    BB3["Block 3\n0x37fc10\n0x37fc34"]
    BB4["Block 4\n0x37fa00\n0x37fa1c"]
    BB5["Block 5\n0x37fa20\n0x37fa30"]
    BB6["Block 6\n0x37fb88\n0x37fb8c"]
    BB7["Block 7\n0x37fb90\n0x37fb90"]
    BB8["Block 8\n0x37fa34\n0x37fa60"]
    BB9["Block 9\n0x37fa60\n0x37fa60"]
    BB10["Block 10\n0x37fa64\n0x37fa90"]
    BB11["Block 11\n0x37fb98\n0x37fb98"]
    BB12["Block 12\n0x37fa94\n0x37fac0"]
    BB13["Block 13\n0x37fac0\n0x37fac0"]
    BB14["Block 14\n0x37fac4\n0x37faf0"]
    BB15["Block 15\n0x37fba0\n0x37fba0"]
    BB16["Block 16\n0x37faf4\n0x37fb20"]
    BB17["Block 17\n0x37fb20\n0x37fb20"]
    BB18["Block 18\n0x37fb24\n0x37fb50"]
    BB19["Block 19\n0x37fba8\n0x37fba8"]
    BB20["Block 20\n0x37fb54\n0x37fb80"]
    BB21["Block 21\n0x37fb80\n0x37fb80"]
    BB22["Block 22\n0x37fbb0\n0x37fbd4"]
    BB23["Block 23\n0x37fbd8\n0x37fbe4"]
    BB24["Block 24\n0x37fbe8\n0x37fc08"]
    BB25["Block 25\n0x37fc14\n0x37fc34"]
    BB0 -->|"branch false"| BB25
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB24
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB23
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB6
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37f99c | 0x37f9d4 | 0 | 2 |
| 1 | 0x37f9d8 | 0x37f9e4 | 1 | 1 |
| 2 | 0x37f9e8 | 0x37f9fc | 2 | 2 |
| 3 | 0x37fc10 | 0x37fc34 | 1 | 0 |
| 4 | 0x37fa00 | 0x37fa1c | 1 | 2 |
| 5 | 0x37fa20 | 0x37fa30 | 1 | 1 |
| 6 | 0x37fb88 | 0x37fb8c | 2 | 2 |
| 7 | 0x37fb90 | 0x37fb90 | 1 | 2 |
| 8 | 0x37fa34 | 0x37fa60 | 1 | 1 |
| 9 | 0x37fa60 | 0x37fa60 | 2 | 2 |
| 10 | 0x37fa64 | 0x37fa90 | 1 | 1 |
| 11 | 0x37fb98 | 0x37fb98 | 2 | 2 |
| 12 | 0x37fa94 | 0x37fac0 | 1 | 1 |
| 13 | 0x37fac0 | 0x37fac0 | 2 | 2 |
| 14 | 0x37fac4 | 0x37faf0 | 1 | 1 |
| 15 | 0x37fba0 | 0x37fba0 | 2 | 2 |
| 16 | 0x37faf4 | 0x37fb20 | 1 | 1 |
| 17 | 0x37fb20 | 0x37fb20 | 2 | 2 |
| 18 | 0x37fb24 | 0x37fb50 | 1 | 1 |
| 19 | 0x37fba8 | 0x37fba8 | 2 | 2 |
| 20 | 0x37fb54 | 0x37fb80 | 1 | 1 |
| 21 | 0x37fb80 | 0x37fb80 | 2 | 2 |
| 22 | 0x37fbb0 | 0x37fbd4 | 1 | 1 |
| 23 | 0x37fbd8 | 0x37fbe4 | 3 | 2 |
| 24 | 0x37fbe8 | 0x37fc08 | 2 | 2 |
| 25 | 0x37fc14 | 0x37fc34 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 28 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x37f99c\n0x37f9d7"]
    BB1["Block 1\n0x37f9d8\n0x37f9e7"]
    BB2["Block 2\n0x37f9e8\n0x37f9ff"]
    BB3["Block 3\n0x37fa00\n0x37fa1f"]
    BB4["Block 4\n0x37fa20\n0x37fa33"]
    BB5["Block 5\n0x37fa34\n0x37fa63"]
    BB6["Block 6\n0x37fa64\n0x37fa93"]
    BB7["Block 7\n0x37fa94\n0x37fac3"]
    BB8["Block 8\n0x37fac4\n0x37faf3"]
    BB9["Block 9\n0x37faf4\n0x37fb23"]
    BB10["Block 10\n0x37fb24\n0x37fb53"]
    BB11["Block 11\n0x37fb54\n0x37fb83"]
    BB12["Block 12\n0x37fb84\n0x37fb87"]
    BB13["Block 13\n0x37fb88\n0x37fb8f"]
    BB14["Block 14\n0x37fb90\n0x37fb93"]
    BB15["Block 15\n0x37fb94\n0x37fb97"]
    BB16["Block 16\n0x37fb98\n0x37fb9b"]
    BB17["Block 17\n0x37fb9c\n0x37fb9f"]
    BB18["Block 18\n0x37fba0\n0x37fba3"]
    BB19["Block 19\n0x37fba4\n0x37fba7"]
    BB20["Block 20\n0x37fba8\n0x37fbab"]
    BB21["Block 21\n0x37fbac\n0x37fbaf"]
    BB22["Block 22\n0x37fbb0\n0x37fbd7"]
    BB23["Block 23\n0x37fbd8\n0x37fbe7"]
    BB24["Block 24\n0x37fbe8\n0x37fc0b"]
    BB25["Block 25\n0x37fc0c\n0x37fc0f"]
    BB26["Block 26\n0x37fc10\n0x37fc13"]
    BB27["Block 27\n0x37fc14\n0x37fc37"]
    BB0 -->|"CONDITIONAL JUMP"| BB27
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB26
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB24
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB13
    BB5 -->|"CONDITIONAL JUMP"| BB16
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB17
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB18
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB19
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB20
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB21
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB22
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB23
    BB13 -->|"CONDITIONAL JUMP"| BB23
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB5
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB6
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB7
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB8
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB9
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB10
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB11
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB13
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB2
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB27
    BB26 -->|"FALL THROUGH"| BB27
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37f99c | 0x37f9d7 | 15 |
| 1 | 0x37f9d8 | 0x37f9e7 | 4 |
| 2 | 0x37f9e8 | 0x37f9ff | 6 |
| 3 | 0x37fa00 | 0x37fa1f | 8 |
| 4 | 0x37fa20 | 0x37fa33 | 5 |
| 5 | 0x37fa34 | 0x37fa63 | 12 |
| 6 | 0x37fa64 | 0x37fa93 | 12 |
| 7 | 0x37fa94 | 0x37fac3 | 12 |
| 8 | 0x37fac4 | 0x37faf3 | 12 |
| 9 | 0x37faf4 | 0x37fb23 | 12 |
| 10 | 0x37fb24 | 0x37fb53 | 12 |
| 11 | 0x37fb54 | 0x37fb83 | 12 |
| 12 | 0x37fb84 | 0x37fb87 | 1 |
| 13 | 0x37fb88 | 0x37fb8f | 2 |
| 14 | 0x37fb90 | 0x37fb93 | 1 |
| 15 | 0x37fb94 | 0x37fb97 | 1 |
| 16 | 0x37fb98 | 0x37fb9b | 1 |
| 17 | 0x37fb9c | 0x37fb9f | 1 |
| 18 | 0x37fba0 | 0x37fba3 | 1 |
| 19 | 0x37fba4 | 0x37fba7 | 1 |
| 20 | 0x37fba8 | 0x37fbab | 1 |
| 21 | 0x37fbac | 0x37fbaf | 1 |
| 22 | 0x37fbb0 | 0x37fbd7 | 10 |
| 23 | 0x37fbd8 | 0x37fbe7 | 4 |
| 24 | 0x37fbe8 | 0x37fc0b | 9 |
| 25 | 0x37fc0c | 0x37fc0f | 1 |
| 26 | 0x37fc10 | 0x37fc13 | 1 |
| 27 | 0x37fc14 | 0x37fc37 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 6 | 23 |
| 4 | 24 |
| 0 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | freeList | RwFreeList * |
| parameter | fpCallBack | typedef RwFreeListCallBack _func_void... |
| parameter | pData | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwFreeListForAllUsed["RwFreeListForAllUsed"]
    RwFreeListForAllUsed_caller["RwFreeListForAllUsed"]
    RwFreeListForAllUsed_caller --> RwFreeListForAllUsed
    None_callee[""]
    RwFreeListForAllUsed --->|"indirect"| None_callee
    memcpy_callee["memcpy"]
    RwFreeListForAllUsed -->|"call"| memcpy_callee
    None_callee[""]
    RwFreeListForAllUsed --->|"indirect"| None_callee
    None_callee[""]
    RwFreeListForAllUsed --->|"indirect"| None_callee
    None_callee[""]
    RwFreeListForAllUsed --->|"indirect"| None_callee
    None_callee[""]
    RwFreeListForAllUsed --->|"indirect"| None_callee
    None_callee[""]
    RwFreeListForAllUsed --->|"indirect"| None_callee
    None_callee[""]
    RwFreeListForAllUsed --->|"indirect"| None_callee
    None_callee[""]
    RwFreeListForAllUsed --->|"indirect"| None_callee
    None_callee[""]
    RwFreeListForAllUsed --->|"indirect"| None_callee
    None_callee[""]
    RwFreeListForAllUsed --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwFreeListForAllUsed` | `—` | `0x32a900` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x37f9f4` | Yes | No |  |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x37fa10` | No | Yes | memcpy |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x37fa5c` | Yes | No |  |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x37fa8c` | Yes | No |  |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x37fabc` | Yes | No |  |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x37faec` | Yes | No |  |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x37fb1c` | Yes | No |  |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x37fb4c` | Yes | No |  |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x37fb7c` | Yes | No |  |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x37fbd4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x37fbfc` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946530` | — | — | DATA | No | Yes |
| `0x32a90c` | RwFreeListForAllUsed | — | COMPUTED_CALL | Yes | Yes |
| `0x869508` | — | — | INDIRECTION | No | Yes |
| `0x891d48` | — | — | DATA | No | Yes |
