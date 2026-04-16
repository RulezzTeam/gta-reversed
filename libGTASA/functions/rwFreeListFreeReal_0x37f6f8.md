# Function: `_rwFreeListFreeReal`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37f6f8` |
| **Signature** | `RwFreeList * _rwFreeListFreeReal(RwFreeList * freeList, void * entry)` |
| **Return Type** | `RwFreeList *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 84 |
| **Body Range** | `0x37f6f8` .. `0x37f847` |

## Function Metadata

**Comment:**

bamemory.cpp:806
DWARF DIE: 132690
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37f6f8
 * Signature: RwFreeList * _rwFreeListFreeReal(RwFreeList * freeList, void * entry)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: ulong | ulong
 * TYPE: RwLLLink * | RwLLLink
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: RwLinkList * | RwLinkList
 * TYPE: int | int
 * TYPE: byte * | byte
 * TYPE: RwFreeList * | RwFreeList
 * TYPE: void * | void
 */

/* WARNING: Type propagation algorithm not settling */
/* bamemory.cpp:806
   DWARF DIE: 132690
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwFreeList * _rwFreeListFreeReal(RwFreeList *freeList,void *entry)

{
  undefined1 *puVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  RwLLLink *pRVar5;
  RwLinkList *pRVar6;
  ulong uVar7;
  long lVar8;
  RwLLLink *pRVar9;
  long lVar10;
  byte *pbVar11;
  int iVar12;
  ulong uVar13;
  int iVar14;
  
  pRVar6 = &freeList->blockList;
                    /* Unresolved local var: RwLLLink * link@[???]
                       Unresolved local var: RwLLLink * lastLink@[???]
                       Unresolved local var: void * dataBlock@[???]
                       Unresolved local var: RwUInt32 heapEntries@[???] */
  pRVar5 = (pRVar6->link).next;
  if (pRVar5 != &pRVar6->link) {
    uVar3 = freeList->heapSize;
    uVar7 = (ulong)uVar3;
    do {
      puVar1 = (undefined1 *)((long)&pRVar5[1].next + uVar7);
      if ((puVar1 <= entry) &&
         (uVar2 = freeList->entrySize, entry <= puVar1 + uVar2 * freeList->entriesPerBlock)) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwUInt8 * heap@[???]
                       Unresolved local var: RwUInt32 entryIndex@[???]
                       Unresolved local var: RwUInt32 heapElement@[???]
                       Unresolved local var: RwUInt8 mask@[???] */
        uVar4 = 0;
        if ((ulong)uVar2 != 0) {
          uVar4 = ((long)entry - (long)puVar1) / (long)(ulong)uVar2;
        }
        uVar13 = uVar4 >> 3 & 0x1fffffff;
        *(byte *)((long)&pRVar5[1].next + uVar13) =
             *(byte *)((long)&pRVar5[1].next + uVar13) &
             ((byte)(0x80 >> (ulong)((uint)uVar4 & 7)) ^ 0xff);
        if (((byte)freeList->flags >> 1 & 1) == 0) {
          return freeList;
        }
                    /* Begin: inline RwBool FreeListBlockIsEmpty(RwUInt8 * heap, RwUInt32
                       heapEntries)
                       Unresolved local var: RwUInt32 sum@[???]
                       Unresolved local var: RwUInt32 i@[???] */
        if (uVar3 == 0) goto LAB_0037f800;
        if (uVar3 == 1) {
          lVar10 = 0;
          iVar12 = 0;
          goto LAB_0037f7e0;
        }
        iVar12 = 0;
        lVar10 = uVar7 - (uVar3 & 1);
        if (lVar10 == 0) goto LAB_0037f7e0;
        iVar14 = 0;
        pbVar11 = (byte *)((long)&pRVar5[1].next + 1);
        lVar8 = lVar10;
        do {
          lVar8 = lVar8 + -2;
          iVar12 = iVar12 + (uint)pbVar11[-1];
          iVar14 = iVar14 + (uint)*pbVar11;
          pbVar11 = pbVar11 + 2;
        } while (lVar8 != 0);
        iVar12 = iVar14 + iVar12;
        if ((uVar3 & 1) != 0) {
LAB_0037f7e0:
          lVar8 = uVar7 - lVar10;
          pbVar11 = (byte *)((long)&pRVar5[1].next + lVar10);
          do {
            lVar8 = lVar8 + -1;
            iVar12 = iVar12 + (uint)*pbVar11;
            pbVar11 = pbVar11 + 1;
          } while (lVar8 != 0);
        }
        if (iVar12 != 0) {
          return freeList;
        }
LAB_0037f800:
        if (pRVar5 == (pRVar6->link).next) {
          pRVar9 = pRVar5->next;
          if (pRVar9 == &pRVar6->link) {
            return freeList;
          }
        }
        else {
          pRVar9 = pRVar5->next;
        }
        pRVar5->prev->next = pRVar9;
        pRVar5->next->prev = pRVar5->prev;
        (**(code **)((long)RwEngineInstance + 0x250))();
        return freeList;
      }
      pRVar5 = pRVar5->next;
    } while (pRVar5 != &pRVar6->link);
  }
  return (RwFreeList *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37f70c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000da, 8)` | Load value from memory address |
| 1 | `0x37f70c` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x37f70c` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x37f70c` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(unique, 0x10000079, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x37f710` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x100001d2, 8)` | Integer inequality comparison (!=) |
| 5 | `0x37f710` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x37f714` | **CBRANCH** | `` | `(ram, 0x37f74c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x37f718` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 8 | `0x37f718` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x49100, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x37f718` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x37f71c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x37f720` | **PTRADD** | `(unique, 0x100000ea, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x37f720` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(unique, 0x100000ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x37f720` | **INT_ADD** | `(unique, 0x100001e2, 8)` | `(unique, 0x100001da, 8), (register, 0x4048, 8)` | Integer addition |
| 14 | `0x37f720` | **CAST** | `(unique, 0x100001da, 8)` | `(unique, 0x100000f2, 8)` | Type cast without changing bit representation |
| 15 | `0x37f720` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100001e2, 8)` | Type cast without changing bit representation |
| 16 | `0x37f728` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x24100, 8), (register, 0x4008, 8)` | Unsigned integer less-than-or-equal (<=) |
| 17 | `0x37f728` | **CBRANCH** | `` | `(ram, 0x37f740, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x37f72c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a1, 8)` | Load value from memory address |
| 19 | `0x37f72c` | **INT_ZEXT** | `(unique, 0x47e00, 8)` | `(unique, 0x47c00, 4)` | Zero-extend integer to a larger bit-width |
| 20 | `0x37f72c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 21 | `0x37f72c` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x37f72c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x37f730` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x47c00, 4), (unique, 0x48000, 4)` | Integer multiplication |
| 24 | `0x37f730` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 25 | `0x37f734` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x37f738` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4008, 8), (unique, 0x24100, 8)` | Unsigned integer less-than-or-equal (<=) |
| 27 | `0x37f73c` | **CBRANCH** | `` | `(ram, 0x37f760, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 28 | `0x37f740` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000102, 8)` | Load value from memory address |
| 29 | `0x37f740` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x37f744` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x1000025a, 8)` | Integer inequality comparison (!=) |
| 31 | `0x37f744` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x37f748` | **CBRANCH** | `` | `(ram, 0x37f71c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x37f750` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 34 | `0x37f754` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 35 | `0x37f754` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 36 | `0x37f754` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 37 | `0x37f754` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 38 | `0x37f754` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 39 | `0x37f75c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 40 | `0x37f75c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 41 | `0x37f75c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 42 | `0x37f75c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 43 | `0x37f75c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 44 | `0x37f75c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 45 | `0x37f75c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 46 | `0x37f75c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 47 | `0x37f75c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 48 | `0x37f75c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 49 | `0x37f760` | **INT_SUB** | `(register, 0x4058, 8)` | `(unique, 0x100001ea, 8), (unique, 0x100001f2, 8)` | Integer subtraction |
| 50 | `0x37f760` | **CAST** | `(unique, 0x100001ea, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 51 | `0x37f760` | **CAST** | `(unique, 0x100001f2, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 52 | `0x37f764` | **COPY** | `(unique, 0x6c300, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 53 | `0x37f764` | **INT_NOTEQUAL** | `(unique, 0x6c400, 1)` | `(unique, 0x47e00, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 54 | `0x37f764` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c400, 1)` | Conditional branch based on boolean condition |
| 55 | `0x37f764` | **INT_SDIV** | `(unique, 0x6c300, 8)` | `(register, 0x4058, 8), (unique, 0x100001fa, 8)` | Signed integer division |
| 56 | `0x37f764` | **MULTIEQUAL** | `(unique, 0x6c300, 8)` | `(unique, 0x6c300, 8), (unique, 0x6c300, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x37f764` | **CAST** | `(unique, 0x100001fa, 8)` | `(unique, 0x47e00, 8)` | Type cast without changing bit representation |
| 58 | `0x37f768` | **INT_RIGHT** | `(unique, 0x82400, 8)` | `(unique, 0x6c300, 8), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 59 | `0x37f768` | **INT_AND** | `(register, 0x4060, 8)` | `(unique, 0x82400, 8), (const, 0x1fffffff, 8)` | Bitwise AND |
| 60 | `0x37f76c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 61 | `0x37f76c` | **PTRADD** | `(unique, 0x1000010a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x37f76c` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(unique, 0x1000010a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x37f76c` | **INT_ADD** | `(unique, 0x1000020a, 8)` | `(unique, 0x10000202, 8), (register, 0x4060, 8)` | Integer addition |
| 64 | `0x37f76c` | **CAST** | `(unique, 0x10000202, 8)` | `(unique, 0x10000112, 8)` | Type cast without changing bit representation |
| 65 | `0x37f76c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000020a, 8)` | Type cast without changing bit representation |
| 66 | `0x37f770` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4058, 4), (const, 0x7, 4)` | Bitwise AND |
| 67 | `0x37f770` | **SUBPIECE** | `(register, 0x4058, 4)` | `(unique, 0x6c300, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 68 | `0x37f778` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 69 | `0x37f778` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(const, 0x80, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 70 | `0x37f77c` | **INT_XOR** | `(unique, 0x10000068, 1)` | `(unique, 0x10000069, 1), (const, 0xff, 1)` | Bitwise exclusive OR |
| 71 | `0x37f77c` | **INT_AND** | `(unique, 0x74900, 1)` | `(unique, 0x4a300, 1), (unique, 0x10000068, 1)` | Bitwise AND |
| 72 | `0x37f780` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 73 | `0x37f780` | **SUBPIECE** | `(unique, 0x10000069, 1)` | `(unique, 0x50400, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 74 | `0x37f780` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x37f780` | **PTRADD** | `(unique, 0x10000122, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x37f780` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(unique, 0x10000122, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x37f780` | **INT_ADD** | `(unique, 0x1000021a, 8)` | `(unique, 0x10000212, 8), (register, 0x4060, 8)` | Integer addition |
| 78 | `0x37f780` | **CAST** | `(unique, 0x10000212, 8)` | `(unique, 0x1000012a, 8)` | Type cast without changing bit representation |
| 79 | `0x37f780` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000021a, 8)` | Type cast without changing bit representation |
| 80 | `0x37f784` | **LOAD** | `(unique, 0x100001a6, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 81 | `0x37f784` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x37f784` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100001a6, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 83 | `0x37f788` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000066, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 84 | `0x37f788` | **CBRANCH** | `` | `(ram, 0x37f750, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 85 | `0x37f788` | **INT_RIGHT** | `(unique, 0x10000065, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 86 | `0x37f788` | **INT_AND** | `(unique, 0x10000066, 1)` | `(unique, 0x10000065, 1), (const, 0x1, 1)` | Bitwise AND |
| 87 | `0x37f78c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49100, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 88 | `0x37f78c` | **CBRANCH** | `` | `(ram, 0x37f800, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 89 | `0x37f790` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49100, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 90 | `0x37f794` | **CBRANCH** | `` | `(ram, 0x37f7a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 91 | `0x37f798` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 92 | `0x37f79c` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 93 | `0x37f7a0` | **BRANCH** | `` | `(ram, 0x37f7e0, 1)` | Unconditional jump to target address |
| 94 | `0x37f7a4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x49100, 4), (const, 0x1, 4)` | Bitwise AND |
| 95 | `0x37f7a4` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 96 | `0x37f7a8` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 97 | `0x37f7ac` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8)` | Integer subtraction |
| 98 | `0x37f7b0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 99 | `0x37f7b0` | **CBRANCH** | `` | `(ram, 0x37f7e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 100 | `0x37f7b4` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 101 | `0x37f7b8` | **PTRADD** | `(unique, 0x1000013a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x37f7b8` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(unique, 0x1000013a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x37f7b8` | **INT_ADD** | `(unique, 0x1000022a, 8)` | `(unique, 0x10000222, 8), (const, 0x1, 8)` | Integer addition |
| 104 | `0x37f7b8` | **CAST** | `(unique, 0x10000222, 8)` | `(unique, 0x10000142, 8)` | Type cast without changing bit representation |
| 105 | `0x37f7b8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000022a, 8)` | Type cast without changing bit representation |
| 106 | `0x37f7bc` | **COPY** | `(unique, 0x100001ba, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 107 | `0x37f7bc` | **COPY** | `(unique, 0x100001ca, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 108 | `0x37f7c0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x37f7c0` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 110 | `0x37f7c0` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x100001ba, 8), (unique, 0x100001c2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x37f7c0` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x100001ca, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x37f7c0` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x37f7c0` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x37f7c4` | **PTRADD** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x37f7c4` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 116 | `0x37f7c8` | **INT_ADD** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 117 | `0x37f7cc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4060, 4), (register, 0x4080, 4)` | Integer addition |
| 118 | `0x37f7cc` | **INT_ZEXT** | `(register, 0x4080, 4)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 119 | `0x37f7d0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4068, 4), (register, 0x4088, 4)` | Integer addition |
| 120 | `0x37f7d0` | **INT_ZEXT** | `(register, 0x4088, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 121 | `0x37f7d4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 122 | `0x37f7d4` | **CBRANCH** | `` | `(ram, 0x37f7c0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 123 | `0x37f7d4` | **COPY** | `(unique, 0x100001c2, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 124 | `0x37f7d8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | Integer addition |
| 125 | `0x37f7dc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 126 | `0x37f7dc` | **CBRANCH** | `` | `(ram, 0x37f7fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 127 | `0x37f7e0` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Integer subtraction |
| 128 | `0x37f7e0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x37f7e0` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (register, 0x4060, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x37f7e8` | **PTRADD** | `(unique, 0x10000152, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x37f7e8` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0x10000152, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x37f7e8` | **INT_ADD** | `(unique, 0x1000023a, 8)` | `(unique, 0x10000232, 8), (register, 0x4050, 8)` | Integer addition |
| 133 | `0x37f7e8` | **COPY** | `(unique, 0x100001aa, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 134 | `0x37f7e8` | **CAST** | `(unique, 0x10000232, 8)` | `(unique, 0x1000015a, 8)` | Type cast without changing bit representation |
| 135 | `0x37f7e8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000023a, 8)` | Type cast without changing bit representation |
| 136 | `0x37f7ec` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x37f7ec` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 138 | `0x37f7ec` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x37f7ec` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x100001aa, 8), (unique, 0x100001b2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x37f7ec` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x37f7f0` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 142 | `0x37f7f4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4060, 4), (register, 0x4058, 4)` | Integer addition |
| 143 | `0x37f7f4` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 144 | `0x37f7f8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 145 | `0x37f7f8` | **CBRANCH** | `` | `(ram, 0x37f7ec, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 146 | `0x37f7f8` | **COPY** | `(unique, 0x100001b2, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 147 | `0x37f7fc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4060, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 148 | `0x37f7fc` | **CBRANCH** | `` | `(ram, 0x37f750, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 149 | `0x37f7fc` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x37f800` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e2, 8)` | Load value from memory address |
| 151 | `0x37f800` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x37f800` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(unique, 0x100000c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x37f804` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4048, 8)` | Integer equality comparison (==) |
| 154 | `0x37f808` | **CBRANCH** | `` | `(ram, 0x37f814, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 155 | `0x37f80c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016a, 8)` | Load value from memory address |
| 156 | `0x37f80c` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x37f810` | **BRANCH** | `` | `(ram, 0x37f820, 1)` | Unconditional jump to target address |
| 158 | `0x37f814` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000172, 8)` | Load value from memory address |
| 159 | `0x37f814` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x37f818` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (unique, 0x10000242, 8)` | Integer equality comparison (==) |
| 161 | `0x37f818` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 162 | `0x37f81c` | **CBRANCH** | `` | `(ram, 0x37f750, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 163 | `0x37f820` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 164 | `0x37f820` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x37f820` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x37f824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000182, 8), (register, 0x4048, 8)` | Store value to memory address |
| 167 | `0x37f824` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x37f824` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x37f828` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000018a, 8)` | Load value from memory address |
| 170 | `0x37f828` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 171 | `0x37f828` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x37f828` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x37f82c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 174 | `0x37f82c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x37f82c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x37f83c` | **INT_ADD** | `(unique, 0x10000252, 8)` | `(unique, 0x1000024a, 8), (const, 0x250, 8)` | Integer addition |
| 177 | `0x37f83c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 178 | `0x37f83c` | **CAST** | `(unique, 0x1000024a, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 179 | `0x37f83c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000252, 8)` | Type cast without changing bit representation |
| 180 | `0x37f840` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 181 | `0x37f840` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_MULT | Integer multiplication |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| INT_SUB | Integer subtraction |
| INT_SDIV | Signed integer division |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_XOR | Bitwise exclusive OR |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| CALLIND | Indirect (virtual/computed) function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar1 | (unique, 0x24100, 8) | ? | — | 57 | 782 | 725 |
| uVar4 | (unique, 0x6c300, 8) | ? | — | 119 | 577 | 458 |
| uVar4 | (unique, 0x6c300, 8) | ? | — | 113 | 462 | 349 |
| uVar4 | (unique, 0x6c300, 8) | ? | — | 116 | 462 | 346 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 211 | 756 | 545 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 19 | 551 | 532 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 87 | 551 | 464 |
| uVar2 | (unique, 0x47c00, 4) | ? | — | 60 | 67 | 7 |
| uVar3 | (unique, 0x49100, 4) | ? | — | 31 | 255 | 224 |
| lVar8 | (unique, 0x100001ca, 8) | ? | — | 635 | 777 | 142 |
| lVar8 | (register, 0x4048, 8) | ? | — | 193 | 563 | 370 |
| lVar8 | (register, 0x4048, 8) | ? | — | 174 | 563 | 389 |
| lVar8 | (register, 0x4048, 8) | ? | — | 193 | 563 | 370 |
| lVar8 | (register, 0x4078, 8) | ? | — | 279 | 635 | 356 |
| lVar8 | (register, 0x4078, 8) | ? | — | 279 | 635 | 356 |
| pRVar9 | (register, 0x4048, 8) | ? | — | 223 | 566 | 343 |
| pRVar9 | (register, 0x4048, 8) | ? | — | 218 | 566 | 348 |
| pRVar9 | (register, 0x4048, 8) | ? | — | 244 | 566 | 322 |
| pRVar6 | (register, 0x4040, 8) | ? | — | 719 | 795 | 76 |
| uVar7 | (register, 0x4048, 8) | ? | — | 32 | 737 | 705 |
| iVar12 | (unique, 0x23d00, 4) | ? | — | 299 | 671 | 372 |
| iVar12 | (unique, 0x23d00, 4) | ? | — | 197 | 671 | 474 |
| iVar12 | (unique, 0x23d00, 4) | ? | — | 283 | 674 | 391 |
| iVar12 | (register, 0x4060, 4) | ? | — | 283 | 674 | 391 |
| iVar12 | (register, 0x4060, 4) | ? | — | 203 | 671 | 468 |
| iVar12 | (register, 0x4060, 4) | ? | — | 197 | 669 | 472 |
| iVar12 | (register, 0x4060, 4) | ? | — | 668 | 669 | 1 |
| iVar12 | (register, 0x4060, 4) | ? | — | 667 | 668 | 1 |
| iVar12 | (register, 0x4060, 4) | ? | — | 668 | 674 | 6 |
| uVar13 | (register, 0x4060, 8) | ? | — | 124 | 744 | 620 |
| lVar10 | (register, 0x4050, 8) | ? | — | 174 | 750 | 576 |
| lVar10 | (register, 0x4050, 8) | ? | — | 170 | 574 | 404 |
| lVar10 | (register, 0x4050, 8) | ? | — | 259 | 777 | 518 |
| pbVar11 | (unique, 0x100001aa, 8) | ? | — | 571 | 773 | 202 |
| pbVar11 | (unique, 0x100001b2, 8) | ? | — | 571 | 774 | 203 |
| pbVar11 | (unique, 0x100001ba, 8) | ? | — | 629 | 775 | 146 |
| pbVar11 | (unique, 0x100001c2, 8) | ? | — | 629 | 776 | 147 |
| pbVar11 | (register, 0x4050, 8) | ? | — | 190 | 571 | 381 |
| pbVar11 | (register, 0x4070, 8) | ? | — | 272 | 629 | 357 |
| freeList | (register, 0x4000, 8) | ? | — | 711 | 768 | 57 |
| entry | (register, 0x4008, 8) | ? | — | 57 | 781 | 724 |
| iVar14 | (unique, 0x23d00, 4) | ? | — | 290 | 678 | 388 |
| iVar14 | (register, 0x4068, 4) | ? | — | 290 | 678 | 388 |
| iVar14 | (register, 0x4068, 4) | ? | — | 677 | 678 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| freeList | RwFreeList * | 1 |
| entry | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar5 | RwLLLink * | (register, 0x4000, 8) |
| pRVar5 | RwLLLink * | (register, 0x4000, 8) |
| pRVar5 | RwLLLink * | (register, 0x4000, 8) |
| freeList | RwFreeList * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar4 | (unique, 0x6c300, 8) | 0x37f764 | INT_RIGHT@0x37f768, SUBPIECE@0x37f770 |
| pRVar5 | (register, 0x4000, 8) | 0x37f71c | PTRADD@0x37f720, PTRADD@0x37f76c, PTRADD@0x37f780, PTRADD@0x37f7b8, PTRADD@0x37f7e8, IN... |
| lVar8 | (register, 0x4048, 8) | 0x37f7ec | INT_ADD@0x37f7f0 |
| lVar8 | (register, 0x4078, 8) | 0x37f7c0 | INT_ADD@0x37f7c8 |
| pRVar9 | (register, 0x4048, 8) | 0x37f820 | STORE@0x37f824 |
| iVar12 | (register, 0x4060, 4) | 0x37f7c0 | INT_ADD@0x37f7cc |
| iVar12 | (register, 0x4060, 4) | 0x37f7fc | INT_NOTEQUAL@0x37f7fc |
| iVar12 | (register, 0x4060, 4) | 0x37f7ec | INT_ADD@0x37f7f4 |
| iVar12 | (register, 0x4060, 4) | 0x37f7e0 | MULTIEQUAL@0x37f7ec |
| lVar10 | (register, 0x4050, 8) | 0x37f7e0 | INT_SUB@0x37f7e0, INT_ADD@0x37f7e8 |
| pbVar11 | (register, 0x4050, 8) | 0x37f7ec | PTRADD@0x37f7ec, LOAD@0x37f7ec |
| pbVar11 | (register, 0x4070, 8) | 0x37f7c0 | PTRADD@0x37f7c0, PTRADD@0x37f7c4, LOAD@0x37f7c4 |
| iVar14 | (register, 0x4068, 4) | 0x37f7c0 | INT_ADD@0x37f7d0 |

### SSA Def-Use Graph

Nodes: 44 | Edges: 138

## Decompiler AST

Nodes: 391 | Edges: 390

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37f6f8 | — |
| block_1 | BlockNode | B1 | 0x37f718 | — |
| block_2 | BlockNode | B2 | 0x37f71c | — |
| block_3 | BlockNode | B3 | 0x37f72c | — |
| block_4 | BlockNode | B4 | 0x37f760 | — |
| block_5 | BlockNode | B5 | 0x37f764 | — |
| block_6 | BlockNode | B6 | 0x37f764 | — |
| block_7 | BlockNode | B7 | 0x37f750 | — |
| block_8 | BlockNode | B8 | 0x37f78c | — |
| block_9 | BlockNode | B9 | 0x37f790 | — |
| block_10 | BlockNode | B10 | 0x37f7a4 | — |
| block_11 | BlockNode | B11 | 0x37f7b4 | — |
| block_12 | BlockNode | B12 | 0x37f7c0 | — |
| block_13 | BlockNode | B13 | 0x37f7d8 | — |
| block_14 | BlockNode | B14 | 0x37f798 | — |
| block_15 | BlockNode | B15 | 0x37f7e0 | — |
| block_16 | BlockNode | B16 | 0x37f7ec | — |
| block_17 | BlockNode | B17 | 0x37f7fc | — |
| block_18 | BlockNode | B18 | 0x37f750 | — |
| block_19 | BlockNode | B19 | 0x37f800 | — |
| block_20 | BlockNode | B20 | 0x37f814 | — |
| block_21 | BlockNode | B21 | 0x37f750 | — |
| block_22 | BlockNode | B22 | 0x37f80c | — |
| block_23 | BlockNode | B23 | 0x37f750 | — |
| block_24 | BlockNode | B24 | 0x37f740 | — |
| block_25 | BlockNode | B25 | 0x37f74c | — |
| stmt_0 | StmtNode | load | 0x37f70c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000da, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x37f70c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x37f70c | 2 |
| expr_5 | ExprNode | (unique, 0x10000079, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x37f70c | 3 |
| expr_7 | ExprNode | (unique, 0x100000da, 8) (unique, 0x10000079, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x37f710 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x100001d2, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x37f710 | 5 |
| expr_11 | ExprNode | (unique, 0x100001d2, 8) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x37f714 | 6 |
| expr_13 | ExprNode | None (ram, 0x37f74c, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | load | 0x37f718 | 7 |
| expr_15 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x37f718 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (unique, 0x49100, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x37f718 | 9 |
| expr_19 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x37f71c | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x37f720 | 11 |
| expr_23 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x37f720 | 12 |
| expr_25 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x100000ea, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x37f720 | 13 |
| expr_27 | ExprNode | (unique, 0x100001e2, 8) (unique, 0x100001da, 8), (register, 0x4048, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x37f720 | 14 |
| expr_29 | ExprNode | (unique, 0x100001da, 8) (unique, 0x100000f2, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x37f720 | 15 |
| expr_31 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001e2, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x37f728 | 16 |
| expr_33 | ExprNode | (unique, 0x1d00, 1) (unique, 0x24100, 8), (register, 0x4008, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x37f728 | 17 |
| expr_35 | ExprNode | None (ram, 0x37f740, 1), (unique, 0x1d00, 1) | — | — |
| stmt_36 | StmtNode | load | 0x37f72c | 18 |
| expr_37 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x100000a1, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x37f72c | 19 |
| expr_39 | ExprNode | (unique, 0x47e00, 8) (unique, 0x47c00, 4) | — | — |
| stmt_40 | StmtNode | load | 0x37f72c | 20 |
| expr_41 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x37f72c | 21 |
| expr_43 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x37f72c | 22 |
| expr_45 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x37f730 | 23 |
| expr_47 | ExprNode | (unique, 0x55e00, 4) (unique, 0x47c00, 4), (unique, 0x48000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x37f730 | 24 |
| expr_49 | ExprNode | (register, 0x4068, 8) (unique, 0x55e00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x37f734 | 25 |
| expr_51 | ExprNode | (unique, 0x24100, 8) (unique, 0x24100, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_52 | StmtNode | assignment | 0x37f738 | 26 |
| expr_53 | ExprNode | (register, 0x105, 1) (register, 0x4008, 8), (unique, 0x24100, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x37f73c | 27 |
| expr_55 | ExprNode | None (ram, 0x37f760, 1), (register, 0x105, 1) | — | — |
| stmt_56 | StmtNode | load | 0x37f740 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000102, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x37f740 | 29 |
| expr_59 | ExprNode | (unique, 0x10000102, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x37f744 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x1000025a, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x37f744 | 31 |
| expr_63 | ExprNode | (unique, 0x1000025a, 8) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x37f748 | 32 |
| expr_65 | ExprNode | None (ram, 0x37f71c, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x37f750 | 33 |
| expr_67 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x37f754 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x37f754 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x37f754 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x37f754 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x37f754 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | return | 0x37f75c | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x37f75c | 40 |
| expr_81 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x37f75c | 41 |
| expr_83 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_84 | StmtNode | return | 0x37f75c | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x37f75c | 43 |
| expr_87 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_88 | StmtNode | return | 0x37f75c | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x37f75c | 45 |
| expr_91 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_92 | StmtNode | return | 0x37f75c | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x37f75c | 47 |
| expr_95 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_96 | StmtNode | return | 0x37f75c | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x37f760 | 49 |
| expr_99 | ExprNode | (register, 0x4058, 8) (unique, 0x100001ea, 8), (unique, 0x100001f2, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x37f760 | 50 |
| expr_101 | ExprNode | (unique, 0x100001ea, 8) (register, 0x4008, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x37f760 | 51 |
| expr_103 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x24100, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x37f764 | 52 |
| expr_105 | ExprNode | (unique, 0x6c300, 8) (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x37f764 | 53 |
| expr_107 | ExprNode | (unique, 0x6c400, 1) (unique, 0x47e00, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x37f764 | 54 |
| expr_109 | ExprNode | None (const, 0x2, 1), (unique, 0x6c400, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x37f764 | 55 |
| expr_111 | ExprNode | (unique, 0x6c300, 8) (register, 0x4058, 8), (unique, 0x100001fa, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x37f764 | 56 |
| expr_113 | ExprNode | (unique, 0x6c300, 8) (unique, 0x6c300, 8), (unique, 0x6c300, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x37f764 | 57 |
| expr_115 | ExprNode | (unique, 0x100001fa, 8) (unique, 0x47e00, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x37f768 | 58 |
| expr_117 | ExprNode | (unique, 0x82400, 8) (unique, 0x6c300, 8), (const, 0x3, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x37f768 | 59 |
| expr_119 | ExprNode | (register, 0x4060, 8) (unique, 0x82400, 8), (const, 0x1fffffff, 8) | — | — |
| stmt_120 | StmtNode | load | 0x37f76c | 60 |
| expr_121 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x37f76c | 61 |
| expr_123 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x37f76c | 62 |
| expr_125 | ExprNode | (unique, 0x10000112, 8) (unique, 0x1000010a, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x37f76c | 63 |
| expr_127 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x10000202, 8), (register, 0x4060, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x37f76c | 64 |
| expr_129 | ExprNode | (unique, 0x10000202, 8) (unique, 0x10000112, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x37f76c | 65 |
| expr_131 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000020a, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x37f770 | 66 |
| expr_133 | ExprNode | (unique, 0x24300, 4) (register, 0x4058, 4), (const, 0x7, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x37f770 | 67 |
| expr_135 | ExprNode | (register, 0x4058, 4) (unique, 0x6c300, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x37f778 | 68 |
| expr_137 | ExprNode | (unique, 0x50200, 8) (unique, 0x24300, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x37f778 | 69 |
| expr_139 | ExprNode | (unique, 0x50400, 4) (const, 0x80, 4), (unique, 0x50200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x37f77c | 70 |
| expr_141 | ExprNode | (unique, 0x10000068, 1) (unique, 0x10000069, 1), (const, 0xff, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x37f77c | 71 |
| expr_143 | ExprNode | (unique, 0x74900, 1) (unique, 0x4a300, 1), (unique, 0x10000068, 1) | — | — |
| stmt_144 | StmtNode | store | 0x37f780 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x37f780 | 73 |
| expr_147 | ExprNode | (unique, 0x10000069, 1) (unique, 0x50400, 4), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x37f780 | 74 |
| expr_149 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x93, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x37f780 | 75 |
| expr_151 | ExprNode | (unique, 0x10000122, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x37f780 | 76 |
| expr_153 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x10000122, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x37f780 | 77 |
| expr_155 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x10000212, 8), (register, 0x4060, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x37f780 | 78 |
| expr_157 | ExprNode | (unique, 0x10000212, 8) (unique, 0x1000012a, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x37f780 | 79 |
| expr_159 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000021a, 8) | — | — |
| stmt_160 | StmtNode | load | 0x37f784 | 80 |
| expr_161 | ExprNode | (unique, 0x100001a6, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x37f784 | 81 |
| expr_163 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x37f784 | 82 |
| expr_165 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100001a6, 4), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x37f788 | 83 |
| expr_167 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000066, 1), (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | branch | 0x37f788 | 84 |
| expr_169 | ExprNode | None (ram, 0x37f750, 1), (unique, 0x30c00, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x37f788 | 85 |
| expr_171 | ExprNode | (unique, 0x10000065, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x37f788 | 86 |
| expr_173 | ExprNode | (unique, 0x10000066, 1) (unique, 0x10000065, 1), (const, 0x1, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x37f78c | 87 |
| expr_175 | ExprNode | (unique, 0x31500, 1) (unique, 0x49100, 4), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x37f78c | 88 |
| expr_177 | ExprNode | None (ram, 0x37f800, 1), (unique, 0x31500, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x37f790 | 89 |
| expr_179 | ExprNode | (register, 0x108, 1) (unique, 0x49100, 4), (const, 0x1, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x37f794 | 90 |
| expr_181 | ExprNode | None (ram, 0x37f7a4, 1), (register, 0x108, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x37f798 | 91 |
| expr_183 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x37f79c | 92 |
| expr_185 | ExprNode | (register, 0x4060, 4) (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x37f7a0 | 93 |
| expr_187 | ExprNode | None (ram, 0x37f7e0, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x37f7a4 | 94 |
| expr_189 | ExprNode | (unique, 0x24300, 4) (unique, 0x49100, 4), (const, 0x1, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x37f7a4 | 95 |
| expr_191 | ExprNode | (register, 0x4058, 8) (unique, 0x24300, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x37f7a8 | 96 |
| expr_193 | ExprNode | (register, 0x4060, 4) (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x37f7ac | 97 |
| expr_195 | ExprNode | (register, 0x4050, 8) (register, 0x4048, 8), (register, 0x4058, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x37f7b0 | 98 |
| expr_197 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x37f7b0 | 99 |
| expr_199 | ExprNode | None (ram, 0x37f7e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x37f7b4 | 100 |
| expr_201 | ExprNode | (register, 0x4068, 4) (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x37f7b8 | 101 |
| expr_203 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x37f7b8 | 102 |
| expr_205 | ExprNode | (unique, 0x10000142, 8) (unique, 0x1000013a, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x37f7b8 | 103 |
| expr_207 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x10000222, 8), (const, 0x1, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x37f7b8 | 104 |
| expr_209 | ExprNode | (unique, 0x10000222, 8) (unique, 0x10000142, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x37f7b8 | 105 |
| expr_211 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000022a, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x37f7bc | 106 |
| expr_213 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x23700, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x37f7bc | 107 |
| expr_215 | ExprNode | (unique, 0x100001ca, 8) (register, 0x4050, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x37f7c0 | 108 |
| expr_217 | ExprNode | (unique, 0xcb00, 8) (register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_218 | StmtNode | load | 0x37f7c0 | 109 |
| expr_219 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x37f7c0 | 110 |
| expr_221 | ExprNode | (register, 0x4070, 8) (unique, 0x100001ba, 8), (unique, 0x100001c2, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x37f7c0 | 111 |
| expr_223 | ExprNode | (register, 0x4078, 8) (unique, 0x100001ca, 8), (register, 0x4078, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x37f7c0 | 112 |
| expr_225 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 4), (unique, 0x23d00, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x37f7c0 | 113 |
| expr_227 | ExprNode | (register, 0x4068, 4) (register, 0x4068, 4), (unique, 0x23d00, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x37f7c4 | 114 |
| expr_229 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_230 | StmtNode | load | 0x37f7c4 | 115 |
| expr_231 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4070, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x37f7c8 | 116 |
| expr_233 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x37f7cc | 117 |
| expr_235 | ExprNode | (unique, 0x23d00, 4) (register, 0x4060, 4), (register, 0x4080, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x37f7cc | 118 |
| expr_237 | ExprNode | (register, 0x4080, 4) (unique, 0x4d400, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x37f7d0 | 119 |
| expr_239 | ExprNode | (unique, 0x23d00, 4) (register, 0x4068, 4), (register, 0x4088, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x37f7d0 | 120 |
| expr_241 | ExprNode | (register, 0x4088, 4) (unique, 0x49f00, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x37f7d4 | 121 |
| expr_243 | ExprNode | (unique, 0x31400, 1) (register, 0x4078, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | branch | 0x37f7d4 | 122 |
| expr_245 | ExprNode | None (ram, 0x37f7c0, 1), (unique, 0x31400, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x37f7d4 | 123 |
| expr_247 | ExprNode | (unique, 0x100001c2, 8) (register, 0x4070, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x37f7d8 | 124 |
| expr_249 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x37f7dc | 125 |
| expr_251 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x37f7dc | 126 |
| expr_253 | ExprNode | None (ram, 0x37f7fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x37f7e0 | 127 |
| expr_255 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4050, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x37f7e0 | 128 |
| expr_257 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8), (register... | — | — |
| stmt_258 | StmtNode | assignment | 0x37f7e0 | 129 |
| expr_259 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 4), (register, 0x4060, 4), (unique, ... | — | — |
| stmt_260 | StmtNode | assignment | 0x37f7e8 | 130 |
| expr_261 | ExprNode | (unique, 0x10000152, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x37f7e8 | 131 |
| expr_263 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x10000152, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x37f7e8 | 132 |
| expr_265 | ExprNode | (unique, 0x1000023a, 8) (unique, 0x10000232, 8), (register, 0x4050, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x37f7e8 | 133 |
| expr_267 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x23700, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x37f7e8 | 134 |
| expr_269 | ExprNode | (unique, 0x10000232, 8) (unique, 0x1000015a, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x37f7e8 | 135 |
| expr_271 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000023a, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x37f7ec | 136 |
| expr_273 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_274 | StmtNode | load | 0x37f7ec | 137 |
| expr_275 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x37f7ec | 138 |
| expr_277 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x37f7ec | 139 |
| expr_279 | ExprNode | (register, 0x4050, 8) (unique, 0x100001aa, 8), (unique, 0x100001b2, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x37f7ec | 140 |
| expr_281 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 4), (unique, 0x23d00, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x37f7f0 | 141 |
| expr_283 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x37f7f4 | 142 |
| expr_285 | ExprNode | (unique, 0x23d00, 4) (register, 0x4060, 4), (register, 0x4058, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x37f7f4 | 143 |
| expr_287 | ExprNode | (register, 0x4058, 4) (unique, 0x49f00, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x37f7f8 | 144 |
| expr_289 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | branch | 0x37f7f8 | 145 |
| expr_291 | ExprNode | None (ram, 0x37f7ec, 1), (unique, 0x31400, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x37f7f8 | 146 |
| expr_293 | ExprNode | (unique, 0x100001b2, 8) (register, 0x4050, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x37f7fc | 147 |
| expr_295 | ExprNode | (unique, 0x31300, 1) (register, 0x4060, 4), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x37f7fc | 148 |
| expr_297 | ExprNode | None (ram, 0x37f750, 1), (unique, 0x31300, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x37f7fc | 149 |
| expr_299 | ExprNode | (register, 0x4060, 4) (unique, 0x23d00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_300 | StmtNode | load | 0x37f800 | 150 |
| expr_301 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000e2, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x37f800 | 151 |
| expr_303 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x37f800 | 152 |
| expr_305 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x100000c1, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x37f804 | 153 |
| expr_307 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4048, 8) | — | — |
| stmt_308 | StmtNode | branch | 0x37f808 | 154 |
| expr_309 | ExprNode | None (ram, 0x37f814, 1), (register, 0x108, 1) | — | — |
| stmt_310 | StmtNode | load | 0x37f80c | 155 |
| expr_311 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000016a, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x37f80c | 156 |
| expr_313 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | branch | 0x37f810 | 157 |
| expr_315 | ExprNode | None (ram, 0x37f820, 1) | — | — |
| stmt_316 | StmtNode | load | 0x37f814 | 158 |
| expr_317 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000172, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x37f814 | 159 |
| expr_319 | ExprNode | (unique, 0x10000172, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x37f818 | 160 |
| expr_321 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (unique, 0x10000242, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x37f818 | 161 |
| expr_323 | ExprNode | (unique, 0x10000242, 8) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x37f81c | 162 |
| expr_325 | ExprNode | None (ram, 0x37f750, 1), (register, 0x108, 1) | — | — |
| stmt_326 | StmtNode | load | 0x37f820 | 163 |
| expr_327 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x37f820 | 164 |
| expr_329 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x37f820 | 165 |
| expr_331 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_332 | StmtNode | store | 0x37f824 | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000182, 8), (register, 0x4048, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x37f824 | 167 |
| expr_335 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xdf, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x37f824 | 168 |
| expr_337 | ExprNode | (unique, 0x10000182, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | load | 0x37f828 | 169 |
| expr_339 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000018a, 8) | — | — |
| stmt_340 | StmtNode | load | 0x37f828 | 170 |
| expr_341 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x37f828 | 171 |
| expr_343 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x37f828 | 172 |
| expr_345 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_346 | StmtNode | store | 0x37f82c | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x37f82c | 174 |
| expr_349 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe7, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x37f82c | 175 |
| expr_351 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x37f83c | 176 |
| expr_353 | ExprNode | (unique, 0x10000252, 8) (unique, 0x1000024a, 8), (const, 0x250, 8) | — | — |
| stmt_354 | StmtNode | load | 0x37f83c | 177 |
| expr_355 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x37f83c | 178 |
| expr_357 | ExprNode | (unique, 0x1000024a, 8) (ram, 0x99a358, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x37f83c | 179 |
| expr_359 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000252, 8) | — | — |
| stmt_360 | StmtNode | call | 0x37f840 | 180 |
| expr_361 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x37f840 | 181 |
| expr_363 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xf1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37f70c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000da, 8) | exact |
| 1 | 0x37f70c | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x37f70c | (unique, 0x10000079, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x37f70c | (unique, 0x100000da, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (unique, 0x10000079, 8), (const, 0x0, 8) | inferred |
| 4 | 0x37f710 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (unique, 0x100001d2, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x100001d2, 8) | inferred |
| 5 | 0x37f710 | (unique, 0x100001d2, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 4)) | (unique, 0x100001d2, 8) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 6 | 0x37f714 | if ((register, 0x108, 1)) goto (ram, 0x37f74c, 1) |  | (ram, 0x37f74c, 1), (register, 0x108, 1) | inferred |
| 7 | 0x37f718 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 8 | 0x37f718 | (register, 0x4048, 8) = int_zext((unique, 0x49100, 4)) | (register, 0x4048, 8) | (unique, 0x49100, 4) | inferred |
| 9 | 0x37f718 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 10 | 0x37f71c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x37f720 | (unique, 0x100000ea, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000ea, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 12 | 0x37f720 | (unique, 0x100000f2, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (unique, 0x100000ea, 8), (const, 0x0, 8) | inferred |
| 13 | 0x37f720 | (unique, 0x100001e2, 8) = (unique, 0x100001da, 8) + (register, 0x4048, 8) | (unique, 0x100001e2, 8) | (unique, 0x100001da, 8), (register, 0x4048, 8) | exact |
| 14 | 0x37f720 | (unique, 0x100001da, 8) = cast((unique, 0x100000f2, 8)) | (unique, 0x100001da, 8) | (unique, 0x100000f2, 8) | inferred |
| 15 | 0x37f720 | (unique, 0x24100, 8) = cast((unique, 0x100001e2, 8)) | (unique, 0x24100, 8) | (unique, 0x100001e2, 8) | inferred |
| 16 | 0x37f728 | (unique, 0x1d00, 1) = int_lessequal((unique, 0x24100, 8), (register, 0x4008, 8)) | (unique, 0x1d00, 1) | (unique, 0x24100, 8), (register, 0x4008, 8) | inferred |
| 17 | 0x37f728 | if ((unique, 0x1d00, 1)) goto (ram, 0x37f740, 1) |  | (ram, 0x37f740, 1), (unique, 0x1d00, 1) | inferred |
| 18 | 0x37f72c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x100000a1, 8) | exact |
| 19 | 0x37f72c | (unique, 0x47e00, 8) = int_zext((unique, 0x47c00, 4)) | (unique, 0x47e00, 8) | (unique, 0x47c00, 4) | inferred |
| 20 | 0x37f72c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 21 | 0x37f72c | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x37f72c | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 23 | 0x37f730 | (unique, 0x55e00, 4) = int_mult((unique, 0x47c00, 4), (unique, 0x48000, 4)) | (unique, 0x55e00, 4) | (unique, 0x47c00, 4), (unique, 0x48000, 4) | inferred |
| 24 | 0x37f730 | (register, 0x4068, 8) = int_zext((unique, 0x55e00, 4)) | (register, 0x4068, 8) | (unique, 0x55e00, 4) | inferred |
| 25 | 0x37f734 | (unique, 0x24100, 8) = ptradd((unique, 0x24100, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 26 | 0x37f738 | (register, 0x105, 1) = int_lessequal((register, 0x4008, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (register, 0x4008, 8), (unique, 0x24100, 8) | inferred |
| 27 | 0x37f73c | if ((register, 0x105, 1)) goto (ram, 0x37f760, 1) |  | (ram, 0x37f760, 1), (register, 0x105, 1) | inferred |
| 28 | 0x37f740 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000102, 8) | exact |
| 29 | 0x37f740 | (unique, 0x10000102, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x37f744 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (unique, 0x1000025a, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x1000025a, 8) | inferred |
| 31 | 0x37f744 | (unique, 0x1000025a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 4)) | (unique, 0x1000025a, 8) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 32 | 0x37f748 | if ((register, 0x108, 1)) goto (ram, 0x37f71c, 1) |  | (ram, 0x37f71c, 1), (register, 0x108, 1) | inferred |
| 33 | 0x37f750 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 34 | 0x37f754 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 35 | 0x37f754 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 36 | 0x37f754 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 37 | 0x37f754 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 38 | 0x37f754 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 39 | 0x37f75c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 40 | 0x37f75c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 41 | 0x37f75c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 42 | 0x37f75c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 43 | 0x37f75c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 44 | 0x37f75c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 45 | 0x37f75c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 46 | 0x37f75c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 47 | 0x37f75c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 48 | 0x37f75c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 49 | 0x37f760 | (register, 0x4058, 8) = (unique, 0x100001ea, 8) - (unique, 0x100001f2, 8) | (register, 0x4058, 8) | (unique, 0x100001ea, 8), (unique, 0x100001f2, 8) | exact |
| 50 | 0x37f760 | (unique, 0x100001ea, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001ea, 8) | (register, 0x4008, 8) | inferred |
| 51 | 0x37f760 | (unique, 0x100001f2, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100001f2, 8) | (unique, 0x24100, 8) | inferred |
| 52 | 0x37f764 | (unique, 0x6c300, 8) = copy((const, 0x0, 8)) | (unique, 0x6c300, 8) | (const, 0x0, 8) | inferred |
| 53 | 0x37f764 | (unique, 0x6c400, 1) = int_notequal((unique, 0x47e00, 8), (const, 0x0, 8)) | (unique, 0x6c400, 1) | (unique, 0x47e00, 8), (const, 0x0, 8) | inferred |
| 54 | 0x37f764 | if ((unique, 0x6c400, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c400, 1) | inferred |
| 55 | 0x37f764 | (unique, 0x6c300, 8) = int_sdiv((register, 0x4058, 8), (unique, 0x100001fa, 8)) | (unique, 0x6c300, 8) | (register, 0x4058, 8), (unique, 0x100001fa, 8) | inferred |
| 56 | 0x37f764 | (unique, 0x6c300, 8) = phi((unique, 0x6c300, 8), (unique, 0x6c300, 8)) | (unique, 0x6c300, 8) | (unique, 0x6c300, 8), (unique, 0x6c300, 8) | inferred |
| 57 | 0x37f764 | (unique, 0x100001fa, 8) = cast((unique, 0x47e00, 8)) | (unique, 0x100001fa, 8) | (unique, 0x47e00, 8) | inferred |
| 58 | 0x37f768 | (unique, 0x82400, 8) = int_right((unique, 0x6c300, 8), (const, 0x3, 8)) | (unique, 0x82400, 8) | (unique, 0x6c300, 8), (const, 0x3, 8) | inferred |
| 59 | 0x37f768 | (register, 0x4060, 8) = int_and((unique, 0x82400, 8), (const, 0x1fffffff, 8)) | (register, 0x4060, 8) | (unique, 0x82400, 8), (const, 0x1fffffff, 8) | inferred |
| 60 | 0x37f76c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 61 | 0x37f76c | (unique, 0x1000010a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000010a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 62 | 0x37f76c | (unique, 0x10000112, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (unique, 0x1000010a, 8), (const, 0x0, 8) | inferred |
| 63 | 0x37f76c | (unique, 0x1000020a, 8) = (unique, 0x10000202, 8) + (register, 0x4060, 8) | (unique, 0x1000020a, 8) | (unique, 0x10000202, 8), (register, 0x4060, 8) | exact |
| 64 | 0x37f76c | (unique, 0x10000202, 8) = cast((unique, 0x10000112, 8)) | (unique, 0x10000202, 8) | (unique, 0x10000112, 8) | inferred |
| 65 | 0x37f76c | (unique, 0xe300, 8) = cast((unique, 0x1000020a, 8)) | (unique, 0xe300, 8) | (unique, 0x1000020a, 8) | inferred |
| 66 | 0x37f770 | (unique, 0x24300, 4) = int_and((register, 0x4058, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (register, 0x4058, 4), (const, 0x7, 4) | inferred |
| 67 | 0x37f770 | (register, 0x4058, 4) = subpiece((unique, 0x6c300, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (unique, 0x6c300, 8), (const, 0x0, 4) | inferred |
| 68 | 0x37f778 | (unique, 0x50200, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x50200, 8) | (unique, 0x24300, 4) | inferred |
| 69 | 0x37f778 | (unique, 0x50400, 4) = int_right((const, 0x80, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (const, 0x80, 4), (unique, 0x50200, 8) | inferred |
| 70 | 0x37f77c | (unique, 0x10000068, 1) = int_xor((unique, 0x10000069, 1), (const, 0xff, 1)) | (unique, 0x10000068, 1) | (unique, 0x10000069, 1), (const, 0xff, 1) | inferred |
| 71 | 0x37f77c | (unique, 0x74900, 1) = int_and((unique, 0x4a300, 1), (unique, 0x10000068, 1)) | (unique, 0x74900, 1) | (unique, 0x4a300, 1), (unique, 0x10000068, 1) | inferred |
| 72 | 0x37f780 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 73 | 0x37f780 | (unique, 0x10000069, 1) = subpiece((unique, 0x50400, 4), (const, 0x0, 4)) | (unique, 0x10000069, 1) | (unique, 0x50400, 4), (const, 0x0, 4) | inferred |
| 74 | 0x37f780 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x93, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x93, 4) | inferred |
| 75 | 0x37f780 | (unique, 0x10000122, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000122, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 76 | 0x37f780 | (unique, 0x1000012a, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (unique, 0x10000122, 8), (const, 0x0, 8) | inferred |
| 77 | 0x37f780 | (unique, 0x1000021a, 8) = (unique, 0x10000212, 8) + (register, 0x4060, 8) | (unique, 0x1000021a, 8) | (unique, 0x10000212, 8), (register, 0x4060, 8) | exact |
| 78 | 0x37f780 | (unique, 0x10000212, 8) = cast((unique, 0x1000012a, 8)) | (unique, 0x10000212, 8) | (unique, 0x1000012a, 8) | inferred |
| 79 | 0x37f780 | (unique, 0xe300, 8) = cast((unique, 0x1000021a, 8)) | (unique, 0xe300, 8) | (unique, 0x1000021a, 8) | inferred |
| 80 | 0x37f784 | (unique, 0x100001a6, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001a6, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 81 | 0x37f784 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 82 | 0x37f784 | (unique, 0x4a100, 1) = subpiece((unique, 0x100001a6, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100001a6, 4), (const, 0x0, 4) | inferred |
| 83 | 0x37f788 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000066, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000066, 1), (const, 0x0, 1) | inferred |
| 84 | 0x37f788 | if ((unique, 0x30c00, 1)) goto (ram, 0x37f750, 1) |  | (ram, 0x37f750, 1), (unique, 0x30c00, 1) | inferred |
| 85 | 0x37f788 | (unique, 0x10000065, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000065, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 86 | 0x37f788 | (unique, 0x10000066, 1) = int_and((unique, 0x10000065, 1), (const, 0x1, 1)) | (unique, 0x10000066, 1) | (unique, 0x10000065, 1), (const, 0x1, 1) | inferred |
| 87 | 0x37f78c | (unique, 0x31500, 1) = int_equal((unique, 0x49100, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49100, 4), (const, 0x0, 4) | inferred |
| 88 | 0x37f78c | if ((unique, 0x31500, 1)) goto (ram, 0x37f800, 1) |  | (ram, 0x37f800, 1), (unique, 0x31500, 1) | inferred |
| 89 | 0x37f790 | (register, 0x108, 1) = int_equal((unique, 0x49100, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x49100, 4), (const, 0x1, 4) | inferred |
| 90 | 0x37f794 | if ((register, 0x108, 1)) goto (ram, 0x37f7a4, 1) |  | (ram, 0x37f7a4, 1), (register, 0x108, 1) | inferred |
| 91 | 0x37f798 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 92 | 0x37f79c | (register, 0x4060, 4) = copy((const, 0x0, 4)) | (register, 0x4060, 4) | (const, 0x0, 4) | inferred |
| 93 | 0x37f7a0 | branch((ram, 0x37f7e0, 1)) |  | (ram, 0x37f7e0, 1) | inferred |
| 94 | 0x37f7a4 | (unique, 0x24300, 4) = int_and((unique, 0x49100, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (unique, 0x49100, 4), (const, 0x1, 4) | inferred |
| 95 | 0x37f7a4 | (register, 0x4058, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4058, 8) | (unique, 0x24300, 4) | inferred |
| 96 | 0x37f7a8 | (register, 0x4060, 4) = copy((const, 0x0, 4)) | (register, 0x4060, 4) | (const, 0x0, 4) | inferred |
| 97 | 0x37f7ac | (register, 0x4050, 8) = (register, 0x4048, 8) - (register, 0x4058, 8) | (register, 0x4050, 8) | (register, 0x4048, 8), (register, 0x4058, 8) | exact |
| 98 | 0x37f7b0 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 99 | 0x37f7b0 | if ((unique, 0x31600, 1)) goto (ram, 0x37f7e0, 1) |  | (ram, 0x37f7e0, 1), (unique, 0x31600, 1) | inferred |
| 100 | 0x37f7b4 | (register, 0x4068, 4) = copy((const, 0x0, 4)) | (register, 0x4068, 4) | (const, 0x0, 4) | inferred |
| 101 | 0x37f7b8 | (unique, 0x1000013a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000013a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 102 | 0x37f7b8 | (unique, 0x10000142, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (unique, 0x1000013a, 8), (const, 0x0, 8) | inferred |
| 103 | 0x37f7b8 | (unique, 0x1000022a, 8) = (unique, 0x10000222, 8) + (const, 0x1, 8) | (unique, 0x1000022a, 8) | (unique, 0x10000222, 8), (const, 0x1, 8) | exact |
| 104 | 0x37f7b8 | (unique, 0x10000222, 8) = cast((unique, 0x10000142, 8)) | (unique, 0x10000222, 8) | (unique, 0x10000142, 8) | inferred |
| 105 | 0x37f7b8 | (unique, 0x23700, 8) = cast((unique, 0x1000022a, 8)) | (unique, 0x23700, 8) | (unique, 0x1000022a, 8) | inferred |
| 106 | 0x37f7bc | (unique, 0x100001ba, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001ba, 8) | (unique, 0x23700, 8) | inferred |
| 107 | 0x37f7bc | (unique, 0x100001ca, 8) = copy((register, 0x4050, 8)) | (unique, 0x100001ca, 8) | (register, 0x4050, 8) | inferred |
| 108 | 0x37f7c0 | (unique, 0xcb00, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 109 | 0x37f7c0 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 110 | 0x37f7c0 | (register, 0x4070, 8) = phi((unique, 0x100001ba, 8), (unique, 0x100001c2, 8)) | (register, 0x4070, 8) | (unique, 0x100001ba, 8), (unique, 0x100001c2, 8) | inferred |
| 111 | 0x37f7c0 | (register, 0x4078, 8) = phi((unique, 0x100001ca, 8), (register, 0x4078, 8)) | (register, 0x4078, 8) | (unique, 0x100001ca, 8), (register, 0x4078, 8) | inferred |
| 112 | 0x37f7c0 | (register, 0x4060, 4) = phi((register, 0x4060, 4), (unique, 0x23d00, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (unique, 0x23d00, 4) | inferred |
| 113 | 0x37f7c0 | (register, 0x4068, 4) = phi((register, 0x4068, 4), (unique, 0x23d00, 4)) | (register, 0x4068, 4) | (register, 0x4068, 4), (unique, 0x23d00, 4) | inferred |
| 114 | 0x37f7c4 | (register, 0x4070, 8) = ptradd((register, 0x4070, 8), (const, 0x2, 8), (const, 0x1, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 115 | 0x37f7c4 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4070, 8) | exact |
| 116 | 0x37f7c8 | (register, 0x4078, 8) = (register, 0x4078, 8) + (const, 0xfffffffffffffffe, 8) | (register, 0x4078, 8) | (register, 0x4078, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 117 | 0x37f7cc | (unique, 0x23d00, 4) = (register, 0x4060, 4) + (register, 0x4080, 4) | (unique, 0x23d00, 4) | (register, 0x4060, 4), (register, 0x4080, 4) | exact |
| 118 | 0x37f7cc | (register, 0x4080, 4) = int_zext((unique, 0x4d400, 1)) | (register, 0x4080, 4) | (unique, 0x4d400, 1) | inferred |
| 119 | 0x37f7d0 | (unique, 0x23d00, 4) = (register, 0x4068, 4) + (register, 0x4088, 4) | (unique, 0x23d00, 4) | (register, 0x4068, 4), (register, 0x4088, 4) | exact |
| 120 | 0x37f7d0 | (register, 0x4088, 4) = int_zext((unique, 0x49f00, 1)) | (register, 0x4088, 4) | (unique, 0x49f00, 1) | inferred |
| 121 | 0x37f7d4 | (unique, 0x31400, 1) = int_notequal((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 122 | 0x37f7d4 | if ((unique, 0x31400, 1)) goto (ram, 0x37f7c0, 1) |  | (ram, 0x37f7c0, 1), (unique, 0x31400, 1) | inferred |
| 123 | 0x37f7d4 | (unique, 0x100001c2, 8) = copy((register, 0x4070, 8)) | (unique, 0x100001c2, 8) | (register, 0x4070, 8) | inferred |
| 124 | 0x37f7d8 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x23d00, 4) | exact |
| 125 | 0x37f7dc | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 126 | 0x37f7dc | if ((unique, 0x31500, 1)) goto (ram, 0x37f7fc, 1) |  | (ram, 0x37f7fc, 1), (unique, 0x31500, 1) | inferred |
| 127 | 0x37f7e0 | (register, 0x4048, 8) = (register, 0x4048, 8) - (register, 0x4050, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4050, 8) | exact |
| 128 | 0x37f7e0 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 129 | 0x37f7e0 | (register, 0x4060, 4) = phi((register, 0x4060, 4), (register, 0x4060, 4), (unique, 0x23d00, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (register, 0x4060, 4), (unique, 0x23d00, 4) | inferred |
| 130 | 0x37f7e8 | (unique, 0x10000152, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000152, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 131 | 0x37f7e8 | (unique, 0x1000015a, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (unique, 0x10000152, 8), (const, 0x0, 8) | inferred |
| 132 | 0x37f7e8 | (unique, 0x1000023a, 8) = (unique, 0x10000232, 8) + (register, 0x4050, 8) | (unique, 0x1000023a, 8) | (unique, 0x10000232, 8), (register, 0x4050, 8) | exact |
| 133 | 0x37f7e8 | (unique, 0x100001aa, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001aa, 8) | (unique, 0x23700, 8) | inferred |
| 134 | 0x37f7e8 | (unique, 0x10000232, 8) = cast((unique, 0x1000015a, 8)) | (unique, 0x10000232, 8) | (unique, 0x1000015a, 8) | inferred |
| 135 | 0x37f7e8 | (unique, 0x23700, 8) = cast((unique, 0x1000023a, 8)) | (unique, 0x23700, 8) | (unique, 0x1000023a, 8) | inferred |
| 136 | 0x37f7ec | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 137 | 0x37f7ec | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 138 | 0x37f7ec | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 139 | 0x37f7ec | (register, 0x4050, 8) = phi((unique, 0x100001aa, 8), (unique, 0x100001b2, 8)) | (register, 0x4050, 8) | (unique, 0x100001aa, 8), (unique, 0x100001b2, 8) | inferred |
| 140 | 0x37f7ec | (register, 0x4060, 4) = phi((register, 0x4060, 4), (unique, 0x23d00, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (unique, 0x23d00, 4) | inferred |
| 141 | 0x37f7f0 | (register, 0x4048, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | exact |
| 142 | 0x37f7f4 | (unique, 0x23d00, 4) = (register, 0x4060, 4) + (register, 0x4058, 4) | (unique, 0x23d00, 4) | (register, 0x4060, 4), (register, 0x4058, 4) | exact |
| 143 | 0x37f7f4 | (register, 0x4058, 4) = int_zext((unique, 0x49f00, 1)) | (register, 0x4058, 4) | (unique, 0x49f00, 1) | inferred |
| 144 | 0x37f7f8 | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 145 | 0x37f7f8 | if ((unique, 0x31400, 1)) goto (ram, 0x37f7ec, 1) |  | (ram, 0x37f7ec, 1), (unique, 0x31400, 1) | inferred |
| 146 | 0x37f7f8 | (unique, 0x100001b2, 8) = copy((register, 0x4050, 8)) | (unique, 0x100001b2, 8) | (register, 0x4050, 8) | inferred |
| 147 | 0x37f7fc | (unique, 0x31300, 1) = int_notequal((register, 0x4060, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4060, 4), (const, 0x0, 4) | inferred |
| 148 | 0x37f7fc | if ((unique, 0x31300, 1)) goto (ram, 0x37f750, 1) |  | (ram, 0x37f750, 1), (unique, 0x31300, 1) | inferred |
| 149 | 0x37f7fc | (register, 0x4060, 4) = phi((unique, 0x23d00, 4), (unique, 0x23d00, 4)) | (register, 0x4060, 4) | (unique, 0x23d00, 4), (unique, 0x23d00, 4) | inferred |
| 150 | 0x37f800 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000e2, 8) | exact |
| 151 | 0x37f800 | (unique, 0x100000c1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 152 | 0x37f800 | (unique, 0x100000e2, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (unique, 0x100000c1, 8), (const, 0x0, 8) | inferred |
| 153 | 0x37f804 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4048, 8) | inferred |
| 154 | 0x37f808 | if ((register, 0x108, 1)) goto (ram, 0x37f814, 1) |  | (ram, 0x37f814, 1), (register, 0x108, 1) | inferred |
| 155 | 0x37f80c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000016a, 8) | exact |
| 156 | 0x37f80c | (unique, 0x1000016a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 157 | 0x37f810 | branch((ram, 0x37f820, 1)) |  | (ram, 0x37f820, 1) | inferred |
| 158 | 0x37f814 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000172, 8) | exact |
| 159 | 0x37f814 | (unique, 0x10000172, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 160 | 0x37f818 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (unique, 0x10000242, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (unique, 0x10000242, 8) | inferred |
| 161 | 0x37f818 | (unique, 0x10000242, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 4)) | (unique, 0x10000242, 8) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 162 | 0x37f81c | if ((register, 0x108, 1)) goto (ram, 0x37f750, 1) |  | (ram, 0x37f750, 1), (register, 0x108, 1) | inferred |
| 163 | 0x37f820 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 164 | 0x37f820 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 165 | 0x37f820 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 166 | 0x37f824 | *((unique, 0x10000182, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000182, 8), (register, 0x4048, 8) | exact |
| 167 | 0x37f824 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xdf, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xdf, 4) | inferred |
| 168 | 0x37f824 | (unique, 0x10000182, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 169 | 0x37f828 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000018a, 8) | exact |
| 170 | 0x37f828 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 171 | 0x37f828 | (unique, 0x1000018a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 172 | 0x37f828 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 173 | 0x37f82c | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 174 | 0x37f82c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe7, 4) | inferred |
| 175 | 0x37f82c | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | inferred |
| 176 | 0x37f83c | (unique, 0x10000252, 8) = (unique, 0x1000024a, 8) + (const, 0x250, 8) | (unique, 0x10000252, 8) | (unique, 0x1000024a, 8), (const, 0x250, 8) | exact |
| 177 | 0x37f83c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 178 | 0x37f83c | (unique, 0x1000024a, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000024a, 8) | (ram, 0x99a358, 8) | inferred |
| 179 | 0x37f83c | (unique, 0xc200, 8) = cast((unique, 0x10000252, 8)) | (unique, 0xc200, 8) | (unique, 0x10000252, 8) | inferred |
| 180 | 0x37f840 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 181 | 0x37f840 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf1, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf1, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x37f6f8\n0x37f714"]
    BB1["Block 1\n0x37f718\n0x37f718"]
    BB2["Block 2\n0x37f71c\n0x37f728"]
    BB3["Block 3\n0x37f72c\n0x37f73c"]
    BB4["Block 4\n0x37f760\n0x37f764"]
    BB5["Block 5\n0x37f764\n0x37f764"]
    BB6["Block 6\n0x37f764\n0x37f788"]
    BB7["Block 7\n0x37f750\n0x37f75c"]
    BB8["Block 8\n0x37f78c\n0x37f78c"]
    BB9["Block 9\n0x37f790\n0x37f794"]
    BB10["Block 10\n0x37f7a4\n0x37f7b0"]
    BB11["Block 11\n0x37f7b4\n0x37f7bc"]
    BB12["Block 12\n0x37f7c0\n0x37f7d4"]
    BB13["Block 13\n0x37f7d8\n0x37f7dc"]
    BB14["Block 14\n0x37f798\n0x37f7a0"]
    BB15["Block 15\n0x37f7e0\n0x37f7e8"]
    BB16["Block 16\n0x37f7ec\n0x37f7f8"]
    BB17["Block 17\n0x37f7fc\n0x37f7fc"]
    BB18["Block 18\n0x37f750\n0x37f75c"]
    BB19["Block 19\n0x37f800\n0x37f808"]
    BB20["Block 20\n0x37f814\n0x37f81c"]
    BB21["Block 21\n0x37f750\n0x37f75c"]
    BB22["Block 22\n0x37f80c\n0x37f810"]
    BB23["Block 23\n0x37f750\n0x37f844"]
    BB24["Block 24\n0x37f740\n0x37f748"]
    BB25["Block 25\n0x37f74c\n0x37f75c"]
    BB0 -->|"branch false"| BB25
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB24
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB24
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB23
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB19
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB14
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB15
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB23
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37f6f8 | 0x37f714 | 0 | 2 |
| 1 | 0x37f718 | 0x37f718 | 1 | 1 |
| 2 | 0x37f71c | 0x37f728 | 2 | 2 |
| 3 | 0x37f72c | 0x37f73c | 1 | 2 |
| 4 | 0x37f760 | 0x37f764 | 1 | 2 |
| 5 | 0x37f764 | 0x37f764 | 1 | 1 |
| 6 | 0x37f764 | 0x37f788 | 2 | 2 |
| 7 | 0x37f750 | 0x37f75c | 1 | 0 |
| 8 | 0x37f78c | 0x37f78c | 1 | 2 |
| 9 | 0x37f790 | 0x37f794 | 1 | 2 |
| 10 | 0x37f7a4 | 0x37f7b0 | 1 | 2 |
| 11 | 0x37f7b4 | 0x37f7bc | 1 | 1 |
| 12 | 0x37f7c0 | 0x37f7d4 | 2 | 2 |
| 13 | 0x37f7d8 | 0x37f7dc | 1 | 2 |
| 14 | 0x37f798 | 0x37f7a0 | 1 | 1 |
| 15 | 0x37f7e0 | 0x37f7e8 | 3 | 1 |
| 16 | 0x37f7ec | 0x37f7f8 | 2 | 2 |
| 17 | 0x37f7fc | 0x37f7fc | 2 | 2 |
| 18 | 0x37f750 | 0x37f75c | 1 | 0 |
| 19 | 0x37f800 | 0x37f808 | 2 | 2 |
| 20 | 0x37f814 | 0x37f81c | 1 | 2 |
| 21 | 0x37f750 | 0x37f75c | 1 | 0 |
| 22 | 0x37f80c | 0x37f810 | 1 | 1 |
| 23 | 0x37f750 | 0x37f844 | 2 | 0 |
| 24 | 0x37f740 | 0x37f748 | 2 | 2 |
| 25 | 0x37f74c | 0x37f75c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x37f6f8\n0x37f717"]
    BB1["Block 1\n0x37f718\n0x37f71b"]
    BB2["Block 2\n0x37f71c\n0x37f72b"]
    BB3["Block 3\n0x37f72c\n0x37f73f"]
    BB4["Block 4\n0x37f740\n0x37f74b"]
    BB5["Block 5\n0x37f74c\n0x37f74f"]
    BB6["Block 6\n0x37f750\n0x37f75f"]
    BB7["Block 7\n0x37f760\n0x37f78b"]
    BB8["Block 8\n0x37f78c\n0x37f78f"]
    BB9["Block 9\n0x37f790\n0x37f797"]
    BB10["Block 10\n0x37f798\n0x37f7a3"]
    BB11["Block 11\n0x37f7a4\n0x37f7b3"]
    BB12["Block 12\n0x37f7b4\n0x37f7bf"]
    BB13["Block 13\n0x37f7c0\n0x37f7d7"]
    BB14["Block 14\n0x37f7d8\n0x37f7df"]
    BB15["Block 15\n0x37f7e0\n0x37f7eb"]
    BB16["Block 16\n0x37f7ec\n0x37f7fb"]
    BB17["Block 17\n0x37f7fc\n0x37f7ff"]
    BB18["Block 18\n0x37f800\n0x37f80b"]
    BB19["Block 19\n0x37f80c\n0x37f813"]
    BB20["Block 20\n0x37f814\n0x37f81f"]
    BB21["Block 21\n0x37f820\n0x37f847"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB7 -->|"CONDITIONAL JUMP"| BB6
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB18
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB15
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB6
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"CONDITIONAL JUMP"| BB6
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37f6f8 | 0x37f717 | 8 |
| 1 | 0x37f718 | 0x37f71b | 1 |
| 2 | 0x37f71c | 0x37f72b | 4 |
| 3 | 0x37f72c | 0x37f73f | 5 |
| 4 | 0x37f740 | 0x37f74b | 3 |
| 5 | 0x37f74c | 0x37f74f | 1 |
| 6 | 0x37f750 | 0x37f75f | 4 |
| 7 | 0x37f760 | 0x37f78b | 11 |
| 8 | 0x37f78c | 0x37f78f | 1 |
| 9 | 0x37f790 | 0x37f797 | 2 |
| 10 | 0x37f798 | 0x37f7a3 | 3 |
| 11 | 0x37f7a4 | 0x37f7b3 | 4 |
| 12 | 0x37f7b4 | 0x37f7bf | 3 |
| 13 | 0x37f7c0 | 0x37f7d7 | 6 |
| 14 | 0x37f7d8 | 0x37f7df | 2 |
| 15 | 0x37f7e0 | 0x37f7eb | 3 |
| 16 | 0x37f7ec | 0x37f7fb | 4 |
| 17 | 0x37f7fc | 0x37f7ff | 1 |
| 18 | 0x37f800 | 0x37f80b | 3 |
| 19 | 0x37f80c | 0x37f813 | 2 |
| 20 | 0x37f814 | 0x37f81f | 3 |
| 21 | 0x37f820 | 0x37f847 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 9 | 14 |
| 9 | 15 |
| 15 | 16 |
| 9 | 17 |
| 8 | 19 |
| 19 | 20 |
| 19 | 22 |
| 6 | 23 |
| 2 | 24 |
| 0 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | freeList | RwFreeList * |
| parameter | entry | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x10000182, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |

## Call Graph

```mermaid
flowchart LR
    _rwFreeListFreeReal["_rwFreeListFreeReal"]
    None_callee[""]
    _rwFreeListFreeReal --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x37f840` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94f008` | — | — | DATA | No | Yes |
| `0x8694f8` | — | — | INDIRECTION | No | Yes |
| `0x891cf8` | — | — | DATA | No | Yes |
| `0x36f1e4` | RwEngineInit | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _rwFreeListFreeReal | — | WRITE | Yes | Yes |
