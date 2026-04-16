# Function: `_rwFreeListAllocReal`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37f584` |
| **Signature** | `void * _rwFreeListAllocReal(RwFreeList * freeList)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 93 |
| **Body Range** | `0x37f584` .. `0x37f6f7` |

## Function Metadata

**Comment:**

bamemory.cpp:632
DWARF DIE: 132528
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37f584
 * Signature: void * _rwFreeListAllocReal(RwFreeList * freeList)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: RwLinkList * | RwLinkList
 * TYPE: RwFreeList * | RwFreeList
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RwLLLink * | RwLLLink
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: void * | void
 * TYPE: byte | byte
 */

/* bamemory.cpp:632
   DWARF DIE: 132528
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * _rwFreeListAllocReal(RwFreeList *freeList)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  bool bVar4;
  void *pvVar5;
  RwLLLink *pRVar6;
  int iVar7;
  ulong uVar8;
  RwUInt32 RVar9;
  uint uVar10;
  ulong __n;
  RwLinkList *pRVar11;
  
  pRVar11 = &freeList->blockList;
                    /* Unresolved local var: RwLLLink * link@[???]
                       Unresolved local var: RwLLLink * lastLink@[???]
                       Unresolved local var: RwUInt32 i@[???]
                       Unresolved local var: RwUInt32 checkEntries@[???]
                       Unresolved local var: RwUInt32 j@[???]
                       Unresolved local var: void * freeEntry@[???]
                       Unresolved local var: RwUInt8 heapElement@[???]
                       Unresolved local var: RwUInt8 mask@[???]
                       Unresolved local var: RwUInt32 heapEntries@[???]
                       Unresolved local var: RwUInt8 * heap@[???] */
  pRVar6 = (pRVar11->link).next;
  uVar1 = freeList->heapSize;
  __n = (ulong)uVar1;
  do {
    if (pRVar6 == &pRVar11->link) {
                    /* Begin: lexical_block_1
                       Unresolved local var: void * dataBlock@[???]
                       Unresolved local var: RwLLLink * link@[???] */
      pRVar6 = (RwLLLink *)
               (**(code **)((long)RwEngineInstance + 0x248))
                         (__n + freeList->entrySize * freeList->entriesPerBlock +
                          (ulong)freeList->alignment + 0xf);
      pvVar5 = (void *)0x0;
      if (pRVar6 != (RwLLLink *)0x0) {
        memset(pRVar6 + 1,0,__n);
        pRVar6->next = (freeList->blockList).link.next;
        pRVar6->prev = &pRVar11->link;
        ((freeList->blockList).link.next)->prev = pRVar6;
        (freeList->blockList).link.next = pRVar6;
        *(undefined1 *)&pRVar6[1].next = 0x80;
                    /* Begin: lexical_block_1_0
                       Unresolved local var: RwUInt8 * aligned@[???] */
        pvVar5 = (void *)((long)(pRVar6 + 1) + freeList->alignment + __n + -1 &
                         -(ulong)freeList->alignment);
      }
      return pvVar5;
    }
    if (uVar1 != 0) {
      RVar9 = freeList->entriesPerBlock;
      iVar7 = 0;
      uVar8 = 0;
      do {
        bVar2 = *(byte *)((long)&pRVar6[1].next + uVar8);
        if (bVar2 == 0xff) {
          RVar9 = RVar9 - 8;
        }
        else if (RVar9 != 0) {
          uVar10 = 0;
          do {
            uVar3 = 0x80 >> (ulong)(uVar10 & 0x1f);
            if ((uVar3 & bVar2) == 0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwUInt8 * aligned@[???] */
              *(byte *)((long)&pRVar6[1].next + uVar8) = (byte)uVar3 | bVar2;
              pvVar5 = (void *)(((long)&pRVar6->prev + freeList->alignment + __n + 7 &
                                -(ulong)freeList->alignment) +
                               (ulong)(freeList->entrySize * iVar7 + uVar10 * freeList->entrySize));
              if (pvVar5 != (void *)0x0) {
                return pvVar5;
              }
              RVar9 = RVar9 - uVar10;
              goto LAB_0037f64c;
            }
            bVar4 = RVar9 - 1 != uVar10;
            uVar10 = uVar10 + 1;
          } while ((bVar4) && (uVar10 < 8));
          RVar9 = RVar9 - uVar10;
        }
LAB_0037f64c:
        uVar8 = uVar8 + 1;
        iVar7 = iVar7 + 8;
      } while (uVar8 < __n);
    }
    pRVar6 = pRVar6->next;
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37f5a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000013a, 8)` | Load value from memory address |
| 1 | `0x37f5a0` | **PTRSUB** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x37f5a0` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x37f5a0` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(unique, 0x10000061, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x37f5a4` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 5 | `0x37f5a4` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x49100, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x37f5a4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x37f5a8` | **INT_EQUAL** | `(unique, 0x10000131, 1)` | `(unique, 0x10000129, 8), (unique, 0x100001db, 8)` | Integer equality comparison (==) |
| 8 | `0x37f5a8` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x37f5ac` | **CBRANCH** | `` | `(ram, 0x37f668, 1), (unique, 0x10000131, 1)` | Conditional branch based on boolean condition |
| 10 | `0x37f5ac` | **MULTIEQUAL** | `(unique, 0x10000129, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x37f5ac` | **MULTIEQUAL** | `(unique, 0x10000132, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x37f5b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13 | `0x37f5b4` | **CBRANCH** | `` | `(ram, 0x37f65c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x37f5b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x37f5b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x37f5c0` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17 | `0x37f5c4` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 18 | `0x37f5cc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 19 | `0x37f5cc` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x37f5cc` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x48f00, 4), (register, 0x4070, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x37f5cc` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x37f5cc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(unique, 0x10000132, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x37f5cc` | **PTRADD** | `(unique, 0x1000015b, 8)` | `(unique, 0x10000129, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x37f5cc` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(unique, 0x1000015b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x37f5cc` | **INT_ADD** | `(unique, 0x10000223, 8)` | `(unique, 0x1000021b, 8), (register, 0x4058, 8)` | Integer addition |
| 26 | `0x37f5cc` | **CAST** | `(unique, 0x1000021b, 8)` | `(unique, 0x10000163, 8)` | Type cast without changing bit representation |
| 27 | `0x37f5cc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000223, 8)` | Type cast without changing bit representation |
| 28 | `0x37f5d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4080, 4), (const, 0xff, 4)` | Integer equality comparison (==) |
| 29 | `0x37f5d0` | **INT_ZEXT** | `(register, 0x4080, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 30 | `0x37f5d4` | **CBRANCH** | `` | `(ram, 0x37f610, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x37f5d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4070, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 32 | `0x37f5d8` | **CBRANCH** | `` | `(ram, 0x37f64c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 33 | `0x37f5dc` | **COPY** | `(register, 0x4078, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 34 | `0x37f5e0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4070, 4), (const, 0x1, 4)` | Integer subtraction |
| 35 | `0x37f5e4` | **INT_AND** | `(unique, 0x50000, 4)` | `(register, 0x4078, 4), (const, 0x1f, 4)` | Bitwise AND |
| 36 | `0x37f5e4` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 37 | `0x37f5e4` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(const, 0x80, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 38 | `0x37f5e4` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(register, 0x4078, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x37f5e8` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x50400, 4), (register, 0x4080, 4)` | Bitwise AND |
| 40 | `0x37f5ec` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 41 | `0x37f5ec` | **CBRANCH** | `` | `(ram, 0x37f618, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 42 | `0x37f5f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x78c00, 4), (register, 0x4078, 4)` | Integer inequality comparison (!=) |
| 43 | `0x37f5f4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4078, 4), (const, 0x1, 4)` | Integer addition |
| 44 | `0x37f5f8` | **CBRANCH** | `` | `(ram, 0x37f608, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x37f5fc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 46 | `0x37f604` | **CBRANCH** | `` | `(ram, 0x37f5e4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 47 | `0x37f608` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4070, 4), (unique, 0x22f00, 4)` | Integer subtraction |
| 48 | `0x37f60c` | **BRANCH** | `` | `(ram, 0x37f64c, 1)` | Unconditional jump to target address |
| 49 | `0x37f610` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4070, 4), (const, 0x8, 4)` | Integer subtraction |
| 50 | `0x37f614` | **BRANCH** | `` | `(ram, 0x37f64c, 1)` | Unconditional jump to target address |
| 51 | `0x37f618` | **INT_OR** | `(unique, 0x74900, 1)` | `(unique, 0x1000004a, 1), (unique, 0x4a300, 1)` | Bitwise OR |
| 52 | `0x37f61c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 53 | `0x37f61c` | **SUBPIECE** | `(unique, 0x1000004a, 1)` | `(unique, 0x50400, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 54 | `0x37f61c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x37f61c` | **PTRADD** | `(unique, 0x10000173, 8)` | `(unique, 0x10000129, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x37f61c` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(unique, 0x10000173, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x37f61c` | **INT_ADD** | `(unique, 0x10000233, 8)` | `(unique, 0x1000022b, 8), (register, 0x4058, 8)` | Integer addition |
| 58 | `0x37f61c` | **CAST** | `(unique, 0x1000022b, 8)` | `(unique, 0x1000017b, 8)` | Type cast without changing bit representation |
| 59 | `0x37f61c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000233, 8)` | Type cast without changing bit representation |
| 60 | `0x37f620` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x37f620` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 62 | `0x37f620` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x37f624` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a1, 8)` | Load value from memory address |
| 64 | `0x37f624` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x37f628` | **INT_ADD** | `(unique, 0x10000091, 8)` | `(register, 0x4080, 8), (register, 0x40a0, 8)` | Integer addition |
| 66 | `0x37f62c` | **INT_2COMP** | `(register, 0x4080, 8)` | `(register, 0x4080, 8)` | Two's complement negation (unary minus) |
| 67 | `0x37f630` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (register, 0x4050, 4)` | Integer multiplication |
| 68 | `0x37f634` | **INT_ADD** | `(unique, 0x1000018b, 8)` | `(unique, 0x10000091, 8), (const, 0x7, 8)` | Integer addition |
| 69 | `0x37f634` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(unique, 0x10000129, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x37f634` | **INT_ADD** | `(register, 0x4090, 8)` | `(unique, 0x1000023b, 8), (unique, 0x1000018b, 8)` | Integer addition |
| 71 | `0x37f634` | **CAST** | `(unique, 0x1000023b, 8)` | `(unique, 0x10000193, 8)` | Type cast without changing bit representation |
| 72 | `0x37f638` | **INT_AND** | `(register, 0x4080, 8)` | `(register, 0x4090, 8), (register, 0x4080, 8)` | Bitwise AND |
| 73 | `0x37f63c` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4078, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 74 | `0x37f63c` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x55e00, 4), (unique, 0x51200, 4)` | Integer addition |
| 75 | `0x37f63c` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(unique, 0x51400, 4)` | Zero-extend integer to a larger bit-width |
| 76 | `0x37f640` | **INT_ADD** | `(unique, 0x10000243, 8)` | `(register, 0x4080, 8), (register, 0x4088, 8)` | Integer addition |
| 77 | `0x37f640` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000243, 8)` | Type cast without changing bit representation |
| 78 | `0x37f644` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 79 | `0x37f644` | **CBRANCH** | `` | `(ram, 0x37f6e4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 80 | `0x37f648` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4070, 4), (register, 0x4078, 4)` | Integer subtraction |
| 81 | `0x37f64c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 82 | `0x37f64c` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (unique, 0x79a00, 4), (unique, 0x79a00, 4), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x37f64c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x37f650` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x40a0, 8)` | Unsigned integer less-than (<) |
| 85 | `0x37f654` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x8, 4)` | Integer addition |
| 86 | `0x37f658` | **CBRANCH** | `` | `(ram, 0x37f5cc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 87 | `0x37f65c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a3, 8)` | Load value from memory address |
| 88 | `0x37f65c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(unique, 0x10000132, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x37f65c` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(unique, 0x10000129, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x37f670` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b1, 8)` | Load value from memory address |
| 91 | `0x37f670` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 92 | `0x37f670` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x37f670` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x37f674` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 95 | `0x37f674` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 96 | `0x37f674` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x37f67c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x47c00, 4), (unique, 0x48000, 4)` | Integer multiplication |
| 98 | `0x37f67c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 99 | `0x37f680` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40a0, 8), (register, 0x4048, 8)` | Integer addition |
| 100 | `0x37f684` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4058, 8)` | Integer addition |
| 101 | `0x37f688` | **INT_ADD** | `(unique, 0x100001eb, 8)` | `(unique, 0x100001e3, 8), (const, 0x248, 8)` | Integer addition |
| 102 | `0x37f688` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 103 | `0x37f688` | **CAST** | `(unique, 0x100001e3, 8)` | `(unique, 0x10000132, 8)` | Type cast without changing bit representation |
| 104 | `0x37f688` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001eb, 8)` | Type cast without changing bit representation |
| 105 | `0x37f68c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x24100, 8), (const, 0xf, 8)` | Integer addition |
| 106 | `0x37f690` | **CALLIND** | `(unique, 0x100001f3, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Indirect (virtual/computed) function call |
| 107 | `0x37f690` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x10000132, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x37f690` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001f3, 8)` | Type cast without changing bit representation |
| 109 | `0x37f698` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 110 | `0x37f698` | **CBRANCH** | `` | `(ram, 0x37f6e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 111 | `0x37f698` | **COPY** | `(unique, 0x10000051, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 112 | `0x37f69c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x37f6ac` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (register,...` | Direct function call |
| 114 | `0x37f6ac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x37f6b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000142, 8)` | Load value from memory address |
| 116 | `0x37f6b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x37f6b0` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x37f6b0` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(unique, 0x100000d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x37f6b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b3, 8), (register, 0x4040, 8)` | Store value to memory address |
| 120 | `0x37f6b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100001fb, 8)` | Store value to memory address |
| 121 | `0x37f6b8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x37f6b8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x37f6b8` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x37f6b8` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x37f6b8` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 126 | `0x37f6bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000014a, 8)` | Load value from memory address |
| 127 | `0x37f6bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x37f6bc` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x37f6bc` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(unique, 0x100000f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x37f6c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 131 | `0x37f6c0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x37f6c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x37f6c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000152, 8), (register, 0x4000, 8)` | Store value to memory address |
| 134 | `0x37f6c4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x37f6c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x37f6c4` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x37f6c4` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(unique, 0x10000101, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x37f6c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000203, 8), (const, 0x80, 1)` | Store value to memory address |
| 139 | `0x37f6c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x37f6c8` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x37f6c8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x37f6c8` | **CAST** | `(unique, 0x10000203, 8)` | `(unique, 0x100001cb, 8)` | Type cast without changing bit representation |
| 143 | `0x37f6cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 144 | `0x37f6cc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 145 | `0x37f6cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x37f6d4` | **INT_ADD** | `(unique, 0x10000119, 8)` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Integer addition |
| 147 | `0x37f6d8` | **INT_ADD** | `(register, 0x4048, 8)` | `(unique, 0x1000020b, 8), (unique, 0x10000121, 8)` | Integer addition |
| 148 | `0x37f6d8` | **INT_ADD** | `(unique, 0x10000121, 8)` | `(unique, 0x10000119, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 149 | `0x37f6d8` | **CAST** | `(unique, 0x1000020b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 150 | `0x37f6dc` | **INT_2COMP** | `(register, 0x4040, 8)` | `(register, 0x4040, 8)` | Two's complement negation (unary minus) |
| 151 | `0x37f6e0` | **INT_AND** | `(unique, 0x10000213, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Bitwise AND |
| 152 | `0x37f6e0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000213, 8)` | Type cast without changing bit representation |
| 153 | `0x37f6e4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000051, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x37f6e4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x37f6e4` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 156 | `0x37f6f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 157 | `0x37f6f4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 158 | `0x37f6f4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 159 | `0x37f6f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_MULT | Integer multiplication |
| CALLIND | Indirect (virtual/computed) function call |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar11 | (register, 0x40b8, 8) | ? | — | 868 | 926 | 58 |
| freeList | (register, 0x4000, 8) | ? | — | 868 | 891 | 23 |
| uVar10 | (unique, 0x22f00, 4) | ? | — | 111 | 799 | 688 |
| uVar10 | (register, 0x4078, 4) | ? | — | 91 | 799 | 708 |
| uVar10 | (register, 0x4078, 4) | ? | — | 798 | 799 | 1 |
| __n | (register, 0x40a0, 8) | ? | — | 34 | 892 | 858 |
| uVar8 | (unique, 0x23700, 8) | ? | — | 135 | 692 | 557 |
| uVar8 | (register, 0x4058, 8) | ? | — | 135 | 907 | 772 |
| uVar8 | (register, 0x4058, 8) | ? | — | 60 | 692 | 632 |
| RVar9 | (unique, 0x48f00, 4) | ? | — | 49 | 789 | 740 |
| RVar9 | (unique, 0x78c00, 4) | ? | — | 333 | 790 | 457 |
| RVar9 | (unique, 0x79a00, 4) | ? | — | 129 | 790 | 661 |
| RVar9 | (unique, 0x79a00, 4) | ? | — | 331 | 790 | 459 |
| RVar9 | (register, 0x4070, 4) | ? | — | 85 | 790 | 705 |
| RVar9 | (register, 0x4070, 4) | ? | — | 789 | 790 | 1 |
| pRVar6 | (unique, 0x10000129, 8) | ? | — | 39 | 911 | 872 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 215 | 925 | 710 |
| pRVar6 | (register, 0x4040, 8) | ? | — | 31 | 894 | 863 |
| pRVar6 | (register, 0x4040, 8) | ? | — | 158 | 894 | 736 |
| iVar7 | (unique, 0x22f00, 4) | ? | — | 151 | 795 | 644 |
| iVar7 | (register, 0x4050, 4) | ? | — | 151 | 795 | 644 |
| iVar7 | (register, 0x4050, 4) | ? | — | 794 | 795 | 1 |
| bVar4 | (register, 0x108, 1) | ? | — | 103 | 115 | 12 |
| pvVar5 | (unique, 0x24100, 8) | ? | — | 329 | 935 | 606 |
| pvVar5 | (unique, 0x10000051, 8) | ? | — | 651 | 852 | 201 |
| pvVar5 | (register, 0x4000, 8) | ? | — | 290 | 651 | 361 |
| pvVar5 | (register, 0x4000, 8) | ? | — | 651 | 929 | 278 |
| bVar2 | (unique, 0x4a300, 1) | ? | — | 72 | 742 | 670 |
| uVar3 | (unique, 0x50400, 4) | ? | — | 93 | 824 | 731 |
| uVar1 | (unique, 0x49100, 4) | ? | — | 33 | 46 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| freeList | RwFreeList * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| freeList | RwFreeList * | (register, 0x4000, 8) |
| pRVar6 | RwLLLink * | (register, 0x4000, 8) |
| pvVar5 | void * | (register, 0x4000, 8) |
| pvVar5 | void * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar10 | (register, 0x4078, 4) | 0x37f5e4 | INT_AND@0x37f5e4, INT_MULT@0x37f63c, INT_SUB@0x37f648, INT_NOTEQUAL@0x37f5f0, INT_ADD@0... |
| uVar8 | (register, 0x4058, 8) | 0x37f5cc | INT_ADD@0x37f5cc, INT_ADD@0x37f61c, INT_ADD@0x37f64c |
| RVar9 | (register, 0x4070, 4) | 0x37f5cc | INT_SUB@0x37f610, INT_NOTEQUAL@0x37f5d8, INT_SUB@0x37f5e0, INT_SUB@0x37f648, INT_SUB@0x... |
| RVar9 | (register, 0x4070, 4) | 0x37f64c | MULTIEQUAL@0x37f5cc |
| pRVar6 | (unique, 0x10000129, 8) | 0x37f5ac | INT_EQUAL@0x37f5a8, PTRADD@0x37f5cc, PTRADD@0x37f61c, PTRSUB@0x37f634, PTRSUB@0x37f65c |
| iVar7 | (register, 0x4050, 4) | 0x37f5cc | INT_MULT@0x37f630, INT_ADD@0x37f654 |
| pvVar5 | (register, 0x4000, 8) | 0x37f6e4 | RETURN@0x37f6f4 |

### SSA Def-Use Graph

Nodes: 30 | Edges: 105

## Decompiler AST

Nodes: 341 | Edges: 340

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37f584 | — |
| block_1 | BlockNode | B1 | 0x37f5ac | — |
| block_2 | BlockNode | B2 | 0x37f668 | — |
| block_3 | BlockNode | B3 | 0x37f69c | — |
| block_4 | BlockNode | B4 | 0x37f6e4 | — |
| block_5 | BlockNode | B5 | 0x37f5b4 | — |
| block_6 | BlockNode | B6 | 0x37f5b8 | — |
| block_7 | BlockNode | B7 | 0x37f5cc | — |
| block_8 | BlockNode | B8 | 0x37f610 | — |
| block_9 | BlockNode | B9 | 0x37f5d8 | — |
| block_10 | BlockNode | B10 | 0x37f5dc | — |
| block_11 | BlockNode | B11 | 0x37f5e4 | — |
| block_12 | BlockNode | B12 | 0x37f618 | — |
| block_13 | BlockNode | B13 | 0x37f6e4 | — |
| block_14 | BlockNode | B14 | 0x37f648 | — |
| block_15 | BlockNode | B15 | 0x37f5f0 | — |
| block_16 | BlockNode | B16 | 0x37f5fc | — |
| block_17 | BlockNode | B17 | 0x37f608 | — |
| block_18 | BlockNode | B18 | 0x37f64c | — |
| block_19 | BlockNode | B19 | 0x37f65c | — |
| stmt_0 | StmtNode | load | 0x37f5a0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000013a, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x37f5a0 | 1 |
| expr_3 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x37f5a0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000061, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x37f5a0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x10000061, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x37f5a4 | 4 |
| expr_9 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x37f5a4 | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 8) (unique, 0x49100, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x37f5a4 | 6 |
| expr_13 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x37f5a8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000131, 1) (unique, 0x10000129, 8), (unique, 0x100001db, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x37f5a8 | 8 |
| expr_17 | ExprNode | (unique, 0x100001db, 8) (register, 0x40b8, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x37f5ac | 9 |
| expr_19 | ExprNode | None (ram, 0x37f668, 1), (unique, 0x10000131, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x37f5ac | 10 |
| expr_21 | ExprNode | (unique, 0x10000129, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x37f5ac | 11 |
| expr_23 | ExprNode | (unique, 0x10000132, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x37f5b4 | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (unique, 0x49100, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x37f5b4 | 13 |
| expr_27 | ExprNode | None (ram, 0x37f65c, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | load | 0x37f5b8 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x37f5b8 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x37f5c0 | 16 |
| expr_33 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x37f5c4 | 17 |
| expr_35 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x37f5cc | 18 |
| expr_37 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x37f5cc | 19 |
| expr_39 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x37f5cc | 20 |
| expr_41 | ExprNode | (register, 0x4070, 4) (unique, 0x48f00, 4), (register, 0x4070, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x37f5cc | 21 |
| expr_43 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x22f00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x37f5cc | 22 |
| expr_45 | ExprNode | (ram, 0x99a358, 8) (unique, 0x10000132, 8), (ram, 0x99a358, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x37f5cc | 23 |
| expr_47 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x10000129, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_48 | StmtNode | assignment | 0x37f5cc | 24 |
| expr_49 | ExprNode | (unique, 0x10000163, 8) (unique, 0x1000015b, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x37f5cc | 25 |
| expr_51 | ExprNode | (unique, 0x10000223, 8) (unique, 0x1000021b, 8), (register, 0x4058, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x37f5cc | 26 |
| expr_53 | ExprNode | (unique, 0x1000021b, 8) (unique, 0x10000163, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x37f5cc | 27 |
| expr_55 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000223, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x37f5d0 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x4080, 4), (const, 0xff, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x37f5d0 | 29 |
| expr_59 | ExprNode | (register, 0x4080, 4) (unique, 0x4a300, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x37f5d4 | 30 |
| expr_61 | ExprNode | None (ram, 0x37f610, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x37f5d8 | 31 |
| expr_63 | ExprNode | (unique, 0x31500, 1) (register, 0x4070, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x37f5d8 | 32 |
| expr_65 | ExprNode | None (ram, 0x37f64c, 1), (unique, 0x31500, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x37f5dc | 33 |
| expr_67 | ExprNode | (register, 0x4078, 4) (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x37f5e0 | 34 |
| expr_69 | ExprNode | (unique, 0x78c00, 4) (register, 0x4070, 4), (const, 0x1, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x37f5e4 | 35 |
| expr_71 | ExprNode | (unique, 0x50000, 4) (register, 0x4078, 4), (const, 0x1f, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x37f5e4 | 36 |
| expr_73 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x37f5e4 | 37 |
| expr_75 | ExprNode | (unique, 0x50400, 4) (const, 0x80, 4), (unique, 0x50200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x37f5e4 | 38 |
| expr_77 | ExprNode | (register, 0x4078, 4) (register, 0x4078, 4), (unique, 0x22f00, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x37f5e8 | 39 |
| expr_79 | ExprNode | (unique, 0x24900, 4) (unique, 0x50400, 4), (register, 0x4080, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x37f5ec | 40 |
| expr_81 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x37f5ec | 41 |
| expr_83 | ExprNode | None (ram, 0x37f618, 1), (unique, 0x31500, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x37f5f0 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (unique, 0x78c00, 4), (register, 0x4078, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x37f5f4 | 43 |
| expr_87 | ExprNode | (unique, 0x22f00, 4) (register, 0x4078, 4), (const, 0x1, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x37f5f8 | 44 |
| expr_89 | ExprNode | None (ram, 0x37f608, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x37f5fc | 45 |
| expr_91 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (const, 0x8, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x37f604 | 46 |
| expr_93 | ExprNode | None (ram, 0x37f5e4, 1), (register, 0x105, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x37f608 | 47 |
| expr_95 | ExprNode | (unique, 0x79a00, 4) (register, 0x4070, 4), (unique, 0x22f00, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x37f60c | 48 |
| expr_97 | ExprNode | None (ram, 0x37f64c, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x37f610 | 49 |
| expr_99 | ExprNode | (unique, 0x78c00, 4) (register, 0x4070, 4), (const, 0x8, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x37f614 | 50 |
| expr_101 | ExprNode | None (ram, 0x37f64c, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x37f618 | 51 |
| expr_103 | ExprNode | (unique, 0x74900, 1) (unique, 0x1000004a, 1), (unique, 0x4a300, 1) | — | — |
| stmt_104 | StmtNode | store | 0x37f61c | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x37f61c | 53 |
| expr_107 | ExprNode | (unique, 0x1000004a, 1) (unique, 0x50400, 4), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x37f61c | 54 |
| expr_109 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x12a, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x37f61c | 55 |
| expr_111 | ExprNode | (unique, 0x10000173, 8) (unique, 0x10000129, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_112 | StmtNode | assignment | 0x37f61c | 56 |
| expr_113 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x10000173, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x37f61c | 57 |
| expr_115 | ExprNode | (unique, 0x10000233, 8) (unique, 0x1000022b, 8), (register, 0x4058, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x37f61c | 58 |
| expr_117 | ExprNode | (unique, 0x1000022b, 8) (unique, 0x1000017b, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x37f61c | 59 |
| expr_119 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000233, 8) | — | — |
| stmt_120 | StmtNode | load | 0x37f620 | 60 |
| expr_121 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x37f620 | 61 |
| expr_123 | ExprNode | (register, 0x4080, 8) (unique, 0x48f00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x37f620 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_126 | StmtNode | load | 0x37f624 | 63 |
| expr_127 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000a1, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x37f624 | 64 |
| expr_129 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x37f628 | 65 |
| expr_131 | ExprNode | (unique, 0x10000091, 8) (register, 0x4080, 8), (register, 0x40a0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x37f62c | 66 |
| expr_133 | ExprNode | (register, 0x4080, 8) (register, 0x4080, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x37f630 | 67 |
| expr_135 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (register, 0x4050, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x37f634 | 68 |
| expr_137 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x10000091, 8), (const, 0x7, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x37f634 | 69 |
| expr_139 | ExprNode | (unique, 0x10000193, 8) (unique, 0x10000129, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x37f634 | 70 |
| expr_141 | ExprNode | (register, 0x4090, 8) (unique, 0x1000023b, 8), (unique, 0x1000018b, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x37f634 | 71 |
| expr_143 | ExprNode | (unique, 0x1000023b, 8) (unique, 0x10000193, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x37f638 | 72 |
| expr_145 | ExprNode | (register, 0x4080, 8) (register, 0x4090, 8), (register, 0x4080, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x37f63c | 73 |
| expr_147 | ExprNode | (unique, 0x51200, 4) (register, 0x4078, 4), (unique, 0x48f00, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x37f63c | 74 |
| expr_149 | ExprNode | (unique, 0x51400, 4) (unique, 0x55e00, 4), (unique, 0x51200, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x37f63c | 75 |
| expr_151 | ExprNode | (register, 0x4088, 8) (unique, 0x51400, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x37f640 | 76 |
| expr_153 | ExprNode | (unique, 0x10000243, 8) (register, 0x4080, 8), (register, 0x4088, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x37f640 | 77 |
| expr_155 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000243, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x37f644 | 78 |
| expr_157 | ExprNode | (unique, 0x31400, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x37f644 | 79 |
| expr_159 | ExprNode | None (ram, 0x37f6e4, 1), (unique, 0x31400, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x37f648 | 80 |
| expr_161 | ExprNode | (unique, 0x79a00, 4) (register, 0x4070, 4), (register, 0x4078, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x37f64c | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x37f64c | 82 |
| expr_165 | ExprNode | (register, 0x4070, 4) (register, 0x4070, 4), (unique, 0x79a00, 4), (unique, 0... | — | — |
| stmt_166 | StmtNode | assignment | 0x37f64c | 83 |
| expr_167 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)... | — | — |
| stmt_168 | StmtNode | assignment | 0x37f650 | 84 |
| expr_169 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x40a0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x37f654 | 85 |
| expr_171 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x8, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x37f658 | 86 |
| expr_173 | ExprNode | None (ram, 0x37f5cc, 1), (register, 0x105, 1) | — | — |
| stmt_174 | StmtNode | load | 0x37f65c | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001a3, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x37f65c | 88 |
| expr_177 | ExprNode | (ram, 0x99a358, 8) (unique, 0x10000132, 8), (ram, 0x99a358, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x37f65c | 89 |
| expr_179 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x10000129, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | load | 0x37f670 | 90 |
| expr_181 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x100000b1, 8) | — | — |
| stmt_182 | StmtNode | load | 0x37f670 | 91 |
| expr_183 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x37f670 | 92 |
| expr_185 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x37f670 | 93 |
| expr_187 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_188 | StmtNode | load | 0x37f674 | 94 |
| expr_189 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x37f674 | 95 |
| expr_191 | ExprNode | (register, 0x4058, 8) (unique, 0x48f00, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x37f674 | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x37f67c | 97 |
| expr_195 | ExprNode | (unique, 0x55e00, 4) (unique, 0x47c00, 4), (unique, 0x48000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x37f67c | 98 |
| expr_197 | ExprNode | (register, 0x4048, 8) (unique, 0x55e00, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x37f680 | 99 |
| expr_199 | ExprNode | (unique, 0x24100, 8) (register, 0x40a0, 8), (register, 0x4048, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x37f684 | 100 |
| expr_201 | ExprNode | (unique, 0x24100, 8) (unique, 0x24100, 8), (register, 0x4058, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x37f688 | 101 |
| expr_203 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x100001e3, 8), (const, 0x248, 8) | — | — |
| stmt_204 | StmtNode | load | 0x37f688 | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x37f688 | 103 |
| expr_207 | ExprNode | (unique, 0x100001e3, 8) (unique, 0x10000132, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x37f688 | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001eb, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x37f68c | 105 |
| expr_211 | ExprNode | (unique, 0x23700, 8) (unique, 0x24100, 8), (const, 0xf, 8) | — | — |
| stmt_212 | StmtNode | call | 0x37f690 | 106 |
| expr_213 | ExprNode | (unique, 0x100001f3, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x37f690 | 107 |
| expr_215 | ExprNode | (ram, 0x99a358, 8) (unique, 0x10000132, 8), (const, 0xd5, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x37f690 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 8) (unique, 0x100001f3, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x37f698 | 109 |
| expr_219 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | branch | 0x37f698 | 110 |
| expr_221 | ExprNode | None (ram, 0x37f6e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x37f698 | 111 |
| expr_223 | ExprNode | (unique, 0x10000051, 8) (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x37f69c | 112 |
| expr_225 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_226 | StmtNode | call | 0x37f6ac | 113 |
| expr_227 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (register, 0x... | — | — |
| stmt_228 | StmtNode | assignment | 0x37f6ac | 114 |
| expr_229 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe5, 4) | — | — |
| stmt_230 | StmtNode | load | 0x37f6b0 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000142, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x37f6b0 | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x37f6b0 | 117 |
| expr_235 | ExprNode | (unique, 0x100000d9, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x37f6b0 | 118 |
| expr_237 | ExprNode | (unique, 0x10000142, 8) (unique, 0x100000d9, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | store | 0x37f6b8 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b3, 8), (register, 0x4040, 8) | — | — |
| stmt_240 | StmtNode | store | 0x37f6b8 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100001fb, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x37f6b8 | 121 |
| expr_243 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xec, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x37f6b8 | 122 |
| expr_245 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xee, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x37f6b8 | 123 |
| expr_247 | ExprNode | (unique, 0x100001b3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x37f6b8 | 124 |
| expr_249 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x37f6b8 | 125 |
| expr_251 | ExprNode | (unique, 0x100001fb, 8) (register, 0x40b8, 8), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | load | 0x37f6bc | 126 |
| expr_253 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000014a, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x37f6bc | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x37f6bc | 128 |
| expr_257 | ExprNode | (unique, 0x100000f1, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x37f6bc | 129 |
| expr_259 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x100000f1, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | store | 0x37f6c0 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x37f6c0 | 131 |
| expr_263 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xf2, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x37f6c0 | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_266 | StmtNode | store | 0x37f6c4 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000152, 8), (register, 0x4000, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x37f6c4 | 134 |
| expr_269 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xf4, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x37f6c4 | 135 |
| expr_271 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x37f6c4 | 136 |
| expr_273 | ExprNode | (unique, 0x10000101, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x37f6c4 | 137 |
| expr_275 | ExprNode | (unique, 0x10000152, 8) (unique, 0x10000101, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | store | 0x37f6c8 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000203, 8), (const, 0x80, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x37f6c8 | 139 |
| expr_279 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xf7, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x37f6c8 | 140 |
| expr_281 | ExprNode | (unique, 0x100001cb, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x37f6c8 | 141 |
| expr_283 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x37f6c8 | 142 |
| expr_285 | ExprNode | (unique, 0x10000203, 8) (unique, 0x100001cb, 8) | — | — |
| stmt_286 | StmtNode | load | 0x37f6cc | 143 |
| expr_287 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x37f6cc | 144 |
| expr_289 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x37f6cc | 145 |
| expr_291 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x37f6d4 | 146 |
| expr_293 | ExprNode | (unique, 0x10000119, 8) (register, 0x4040, 8), (register, 0x40a0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x37f6d8 | 147 |
| expr_295 | ExprNode | (register, 0x4048, 8) (unique, 0x1000020b, 8), (unique, 0x10000121, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x37f6d8 | 148 |
| expr_297 | ExprNode | (unique, 0x10000121, 8) (unique, 0x10000119, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x37f6d8 | 149 |
| expr_299 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x23700, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x37f6dc | 150 |
| expr_301 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x37f6e0 | 151 |
| expr_303 | ExprNode | (unique, 0x10000213, 8) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x37f6e0 | 152 |
| expr_305 | ExprNode | (register, 0x4000, 8) (unique, 0x10000213, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x37f6e4 | 153 |
| expr_307 | ExprNode | (register, 0x4000, 8) (unique, 0x10000051, 8), (register, 0x4000, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x37f6e4 | 154 |
| expr_309 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x37f6e4 | 155 |
| expr_311 | ExprNode | (register, 0x4000, 8) (unique, 0x24100, 8) | — | — |
| stmt_312 | StmtNode | return | 0x37f6f4 | 156 |
| expr_313 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x37f6f4 | 157 |
| expr_315 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x37f6f4 | 158 |
| expr_317 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_318 | StmtNode | return | 0x37f6f4 | 159 |
| expr_319 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37f5a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000013a, 8) | exact |
| 1 | 0x37f5a0 | (register, 0x40b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x40b8, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x37f5a0 | (unique, 0x10000061, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 3 | 0x37f5a0 | (unique, 0x1000013a, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (unique, 0x10000061, 8), (const, 0x0, 8) | inferred |
| 4 | 0x37f5a4 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 5 | 0x37f5a4 | (register, 0x40a0, 8) = int_zext((unique, 0x49100, 4)) | (register, 0x40a0, 8) | (unique, 0x49100, 4) | inferred |
| 6 | 0x37f5a4 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 7 | 0x37f5a8 | (unique, 0x10000131, 1) = int_equal((unique, 0x10000129, 8), (unique, 0x100001db, 8)) | (unique, 0x10000131, 1) | (unique, 0x10000129, 8), (unique, 0x100001db, 8) | inferred |
| 8 | 0x37f5a8 | (unique, 0x100001db, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 4)) | (unique, 0x100001db, 8) | (register, 0x40b8, 8), (const, 0x0, 4) | inferred |
| 9 | 0x37f5ac | if ((unique, 0x10000131, 1)) goto (ram, 0x37f668, 1) |  | (ram, 0x37f668, 1), (unique, 0x10000131, 1) | inferred |
| 10 | 0x37f5ac | (unique, 0x10000129, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x10000129, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 11 | 0x37f5ac | (unique, 0x10000132, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (unique, 0x10000132, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 12 | 0x37f5b4 | (unique, 0x31500, 1) = int_notequal((unique, 0x49100, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49100, 4), (const, 0x0, 4) | inferred |
| 13 | 0x37f5b4 | if ((unique, 0x31500, 1)) goto (ram, 0x37f65c, 1) |  | (ram, 0x37f65c, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x37f5b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x37f5b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 16 | 0x37f5c0 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 17 | 0x37f5c4 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 18 | 0x37f5cc | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 19 | 0x37f5cc | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 20 | 0x37f5cc | (register, 0x4070, 4) = phi((unique, 0x48f00, 4), (register, 0x4070, 4)) | (register, 0x4070, 4) | (unique, 0x48f00, 4), (register, 0x4070, 4) | inferred |
| 21 | 0x37f5cc | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x22f00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x22f00, 4) | inferred |
| 22 | 0x37f5cc | (ram, 0x99a358, 8) = phi((unique, 0x10000132, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (unique, 0x10000132, 8), (ram, 0x99a358, 8) | inferred |
| 23 | 0x37f5cc | (unique, 0x1000015b, 8) = ptradd((unique, 0x10000129, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000015b, 8) | (unique, 0x10000129, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 24 | 0x37f5cc | (unique, 0x10000163, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x0, 8)) | (unique, 0x10000163, 8) | (unique, 0x1000015b, 8), (const, 0x0, 8) | inferred |
| 25 | 0x37f5cc | (unique, 0x10000223, 8) = (unique, 0x1000021b, 8) + (register, 0x4058, 8) | (unique, 0x10000223, 8) | (unique, 0x1000021b, 8), (register, 0x4058, 8) | exact |
| 26 | 0x37f5cc | (unique, 0x1000021b, 8) = cast((unique, 0x10000163, 8)) | (unique, 0x1000021b, 8) | (unique, 0x10000163, 8) | inferred |
| 27 | 0x37f5cc | (unique, 0xe300, 8) = cast((unique, 0x10000223, 8)) | (unique, 0xe300, 8) | (unique, 0x10000223, 8) | inferred |
| 28 | 0x37f5d0 | (register, 0x108, 1) = int_equal((register, 0x4080, 4), (const, 0xff, 4)) | (register, 0x108, 1) | (register, 0x4080, 4), (const, 0xff, 4) | inferred |
| 29 | 0x37f5d0 | (register, 0x4080, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4080, 4) | (unique, 0x4a300, 1) | inferred |
| 30 | 0x37f5d4 | if ((register, 0x108, 1)) goto (ram, 0x37f610, 1) |  | (ram, 0x37f610, 1), (register, 0x108, 1) | inferred |
| 31 | 0x37f5d8 | (unique, 0x31500, 1) = int_notequal((register, 0x4070, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4070, 4), (const, 0x0, 4) | inferred |
| 32 | 0x37f5d8 | if ((unique, 0x31500, 1)) goto (ram, 0x37f64c, 1) |  | (ram, 0x37f64c, 1), (unique, 0x31500, 1) | inferred |
| 33 | 0x37f5dc | (register, 0x4078, 4) = copy((const, 0x0, 4)) | (register, 0x4078, 4) | (const, 0x0, 4) | inferred |
| 34 | 0x37f5e0 | (unique, 0x78c00, 4) = (register, 0x4070, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4070, 4), (const, 0x1, 4) | exact |
| 35 | 0x37f5e4 | (unique, 0x50000, 4) = int_and((register, 0x4078, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (register, 0x4078, 4), (const, 0x1f, 4) | inferred |
| 36 | 0x37f5e4 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 37 | 0x37f5e4 | (unique, 0x50400, 4) = int_right((const, 0x80, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (const, 0x80, 4), (unique, 0x50200, 8) | inferred |
| 38 | 0x37f5e4 | (register, 0x4078, 4) = phi((register, 0x4078, 4), (unique, 0x22f00, 4)) | (register, 0x4078, 4) | (register, 0x4078, 4), (unique, 0x22f00, 4) | inferred |
| 39 | 0x37f5e8 | (unique, 0x24900, 4) = int_and((unique, 0x50400, 4), (register, 0x4080, 4)) | (unique, 0x24900, 4) | (unique, 0x50400, 4), (register, 0x4080, 4) | inferred |
| 40 | 0x37f5ec | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 41 | 0x37f5ec | if ((unique, 0x31500, 1)) goto (ram, 0x37f618, 1) |  | (ram, 0x37f618, 1), (unique, 0x31500, 1) | inferred |
| 42 | 0x37f5f0 | (register, 0x108, 1) = int_notequal((unique, 0x78c00, 4), (register, 0x4078, 4)) | (register, 0x108, 1) | (unique, 0x78c00, 4), (register, 0x4078, 4) | inferred |
| 43 | 0x37f5f4 | (unique, 0x22f00, 4) = (register, 0x4078, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4078, 4), (const, 0x1, 4) | exact |
| 44 | 0x37f5f8 | if ((register, 0x108, 1)) goto (ram, 0x37f608, 1) |  | (ram, 0x37f608, 1), (register, 0x108, 1) | inferred |
| 45 | 0x37f5fc | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (const, 0x8, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (const, 0x8, 4) | inferred |
| 46 | 0x37f604 | if ((register, 0x105, 1)) goto (ram, 0x37f5e4, 1) |  | (ram, 0x37f5e4, 1), (register, 0x105, 1) | inferred |
| 47 | 0x37f608 | (unique, 0x79a00, 4) = (register, 0x4070, 4) - (unique, 0x22f00, 4) | (unique, 0x79a00, 4) | (register, 0x4070, 4), (unique, 0x22f00, 4) | exact |
| 48 | 0x37f60c | branch((ram, 0x37f64c, 1)) |  | (ram, 0x37f64c, 1) | inferred |
| 49 | 0x37f610 | (unique, 0x78c00, 4) = (register, 0x4070, 4) - (const, 0x8, 4) | (unique, 0x78c00, 4) | (register, 0x4070, 4), (const, 0x8, 4) | exact |
| 50 | 0x37f614 | branch((ram, 0x37f64c, 1)) |  | (ram, 0x37f64c, 1) | inferred |
| 51 | 0x37f618 | (unique, 0x74900, 1) = int_or((unique, 0x1000004a, 1), (unique, 0x4a300, 1)) | (unique, 0x74900, 1) | (unique, 0x1000004a, 1), (unique, 0x4a300, 1) | inferred |
| 52 | 0x37f61c | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 53 | 0x37f61c | (unique, 0x1000004a, 1) = subpiece((unique, 0x50400, 4), (const, 0x0, 4)) | (unique, 0x1000004a, 1) | (unique, 0x50400, 4), (const, 0x0, 4) | inferred |
| 54 | 0x37f61c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x12a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x12a, 4) | inferred |
| 55 | 0x37f61c | (unique, 0x10000173, 8) = ptradd((unique, 0x10000129, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000173, 8) | (unique, 0x10000129, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 56 | 0x37f61c | (unique, 0x1000017b, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x0, 8)) | (unique, 0x1000017b, 8) | (unique, 0x10000173, 8), (const, 0x0, 8) | inferred |
| 57 | 0x37f61c | (unique, 0x10000233, 8) = (unique, 0x1000022b, 8) + (register, 0x4058, 8) | (unique, 0x10000233, 8) | (unique, 0x1000022b, 8), (register, 0x4058, 8) | exact |
| 58 | 0x37f61c | (unique, 0x1000022b, 8) = cast((unique, 0x1000017b, 8)) | (unique, 0x1000022b, 8) | (unique, 0x1000017b, 8) | inferred |
| 59 | 0x37f61c | (unique, 0xe300, 8) = cast((unique, 0x10000233, 8)) | (unique, 0xe300, 8) | (unique, 0x10000233, 8) | inferred |
| 60 | 0x37f620 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x37f620 | (register, 0x4080, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4080, 8) | (unique, 0x48f00, 4) | inferred |
| 62 | 0x37f620 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 63 | 0x37f624 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000a1, 8) | exact |
| 64 | 0x37f624 | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x37f628 | (unique, 0x10000091, 8) = (register, 0x4080, 8) + (register, 0x40a0, 8) | (unique, 0x10000091, 8) | (register, 0x4080, 8), (register, 0x40a0, 8) | exact |
| 66 | 0x37f62c | (register, 0x4080, 8) = int_2comp((register, 0x4080, 8)) | (register, 0x4080, 8) | (register, 0x4080, 8) | inferred |
| 67 | 0x37f630 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (register, 0x4050, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (register, 0x4050, 4) | inferred |
| 68 | 0x37f634 | (unique, 0x1000018b, 8) = (unique, 0x10000091, 8) + (const, 0x7, 8) | (unique, 0x1000018b, 8) | (unique, 0x10000091, 8), (const, 0x7, 8) | exact |
| 69 | 0x37f634 | (unique, 0x10000193, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x8, 8)) | (unique, 0x10000193, 8) | (unique, 0x10000129, 8), (const, 0x8, 8) | inferred |
| 70 | 0x37f634 | (register, 0x4090, 8) = (unique, 0x1000023b, 8) + (unique, 0x1000018b, 8) | (register, 0x4090, 8) | (unique, 0x1000023b, 8), (unique, 0x1000018b, 8) | exact |
| 71 | 0x37f634 | (unique, 0x1000023b, 8) = cast((unique, 0x10000193, 8)) | (unique, 0x1000023b, 8) | (unique, 0x10000193, 8) | inferred |
| 72 | 0x37f638 | (register, 0x4080, 8) = int_and((register, 0x4090, 8), (register, 0x4080, 8)) | (register, 0x4080, 8) | (register, 0x4090, 8), (register, 0x4080, 8) | inferred |
| 73 | 0x37f63c | (unique, 0x51200, 4) = int_mult((register, 0x4078, 4), (unique, 0x48f00, 4)) | (unique, 0x51200, 4) | (register, 0x4078, 4), (unique, 0x48f00, 4) | inferred |
| 74 | 0x37f63c | (unique, 0x51400, 4) = (unique, 0x55e00, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (unique, 0x55e00, 4), (unique, 0x51200, 4) | exact |
| 75 | 0x37f63c | (register, 0x4088, 8) = int_zext((unique, 0x51400, 4)) | (register, 0x4088, 8) | (unique, 0x51400, 4) | inferred |
| 76 | 0x37f640 | (unique, 0x10000243, 8) = (register, 0x4080, 8) + (register, 0x4088, 8) | (unique, 0x10000243, 8) | (register, 0x4080, 8), (register, 0x4088, 8) | exact |
| 77 | 0x37f640 | (unique, 0x24100, 8) = cast((unique, 0x10000243, 8)) | (unique, 0x24100, 8) | (unique, 0x10000243, 8) | inferred |
| 78 | 0x37f644 | (unique, 0x31400, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 79 | 0x37f644 | if ((unique, 0x31400, 1)) goto (ram, 0x37f6e4, 1) |  | (ram, 0x37f6e4, 1), (unique, 0x31400, 1) | inferred |
| 80 | 0x37f648 | (unique, 0x79a00, 4) = (register, 0x4070, 4) - (register, 0x4078, 4) | (unique, 0x79a00, 4) | (register, 0x4070, 4), (register, 0x4078, 4) | exact |
| 81 | 0x37f64c | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 82 | 0x37f64c | (register, 0x4070, 4) = phi((register, 0x4070, 4), (unique, 0x79a00, 4), (unique, 0x79a00, 4), (unique, 0x78c00, 4)) | (register, 0x4070, 4) | (register, 0x4070, 4), (unique, 0x79a00, 4), (unique, 0x79a00, 4), ... | inferred |
| 83 | 0x37f64c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 84 | 0x37f650 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x40a0, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x40a0, 8) | inferred |
| 85 | 0x37f654 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x8, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x8, 4) | exact |
| 86 | 0x37f658 | if ((register, 0x105, 1)) goto (ram, 0x37f5cc, 1) |  | (ram, 0x37f5cc, 1), (register, 0x105, 1) | inferred |
| 87 | 0x37f65c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001a3, 8) | exact |
| 88 | 0x37f65c | (ram, 0x99a358, 8) = phi((unique, 0x10000132, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (unique, 0x10000132, 8), (ram, 0x99a358, 8) | inferred |
| 89 | 0x37f65c | (unique, 0x100001a3, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x0, 8)) | (unique, 0x100001a3, 8) | (unique, 0x10000129, 8), (const, 0x0, 8) | inferred |
| 90 | 0x37f670 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x100000b1, 8) | exact |
| 91 | 0x37f670 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 92 | 0x37f670 | (unique, 0x100000b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x37f670 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 94 | 0x37f674 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 95 | 0x37f674 | (register, 0x4058, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4058, 8) | (unique, 0x48f00, 4) | inferred |
| 96 | 0x37f674 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 97 | 0x37f67c | (unique, 0x55e00, 4) = int_mult((unique, 0x47c00, 4), (unique, 0x48000, 4)) | (unique, 0x55e00, 4) | (unique, 0x47c00, 4), (unique, 0x48000, 4) | inferred |
| 98 | 0x37f67c | (register, 0x4048, 8) = int_zext((unique, 0x55e00, 4)) | (register, 0x4048, 8) | (unique, 0x55e00, 4) | inferred |
| 99 | 0x37f680 | (unique, 0x24100, 8) = (register, 0x40a0, 8) + (register, 0x4048, 8) | (unique, 0x24100, 8) | (register, 0x40a0, 8), (register, 0x4048, 8) | exact |
| 100 | 0x37f684 | (unique, 0x24100, 8) = (unique, 0x24100, 8) + (register, 0x4058, 8) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (register, 0x4058, 8) | exact |
| 101 | 0x37f688 | (unique, 0x100001eb, 8) = (unique, 0x100001e3, 8) + (const, 0x248, 8) | (unique, 0x100001eb, 8) | (unique, 0x100001e3, 8), (const, 0x248, 8) | exact |
| 102 | 0x37f688 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 103 | 0x37f688 | (unique, 0x100001e3, 8) = cast((unique, 0x10000132, 8)) | (unique, 0x100001e3, 8) | (unique, 0x10000132, 8) | inferred |
| 104 | 0x37f688 | (unique, 0xc200, 8) = cast((unique, 0x100001eb, 8)) | (unique, 0xc200, 8) | (unique, 0x100001eb, 8) | inferred |
| 105 | 0x37f68c | (unique, 0x23700, 8) = (unique, 0x24100, 8) + (const, 0xf, 8) | (unique, 0x23700, 8) | (unique, 0x24100, 8), (const, 0xf, 8) | exact |
| 106 | 0x37f690 | (unique, 0x100001f3, 8) = (register, 0x4040, 8)((unique, 0x23700, 8)) | (unique, 0x100001f3, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 107 | 0x37f690 | (ram, 0x99a358, 8) = indirect((unique, 0x10000132, 8), (const, 0xd5, 4)) | (ram, 0x99a358, 8) | (unique, 0x10000132, 8), (const, 0xd5, 4) | inferred |
| 108 | 0x37f690 | (register, 0x4000, 8) = cast((unique, 0x100001f3, 8)) | (register, 0x4000, 8) | (unique, 0x100001f3, 8) | inferred |
| 109 | 0x37f698 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 110 | 0x37f698 | if ((unique, 0x31600, 1)) goto (ram, 0x37f6e4, 1) |  | (ram, 0x37f6e4, 1), (unique, 0x31600, 1) | inferred |
| 111 | 0x37f698 | (unique, 0x10000051, 8) = copy((const, 0x0, 8)) | (unique, 0x10000051, 8) | (const, 0x0, 8) | inferred |
| 112 | 0x37f69c | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 113 | 0x37f6ac | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (register, 0x40a0, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (registe... | inferred |
| 114 | 0x37f6ac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe5, 4) | inferred |
| 115 | 0x37f6b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000142, 8) | exact |
| 116 | 0x37f6b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 117 | 0x37f6b0 | (unique, 0x100000d9, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 118 | 0x37f6b0 | (unique, 0x10000142, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (unique, 0x100000d9, 8), (const, 0x0, 8) | inferred |
| 119 | 0x37f6b8 | *((unique, 0x100001b3, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x100001b3, 8), (register, 0x4040, 8) | exact |
| 120 | 0x37f6b8 | *((unique, 0x74100, 8)) = (unique, 0x100001fb, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100001fb, 8) | exact |
| 121 | 0x37f6b8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xec, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xec, 4) | inferred |
| 122 | 0x37f6b8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xee, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xee, 4) | inferred |
| 123 | 0x37f6b8 | (unique, 0x100001b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 124 | 0x37f6b8 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 125 | 0x37f6b8 | (unique, 0x100001fb, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 4)) | (unique, 0x100001fb, 8) | (register, 0x40b8, 8), (const, 0x0, 4) | inferred |
| 126 | 0x37f6bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000014a, 8) | exact |
| 127 | 0x37f6bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 128 | 0x37f6bc | (unique, 0x100000f1, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 129 | 0x37f6bc | (unique, 0x1000014a, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (unique, 0x100000f1, 8), (const, 0x0, 8) | inferred |
| 130 | 0x37f6c0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 131 | 0x37f6c0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf2, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf2, 4) | inferred |
| 132 | 0x37f6c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 133 | 0x37f6c4 | *((unique, 0x10000152, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000152, 8), (register, 0x4000, 8) | exact |
| 134 | 0x37f6c4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf4, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf4, 4) | inferred |
| 135 | 0x37f6c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 136 | 0x37f6c4 | (unique, 0x10000101, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 137 | 0x37f6c4 | (unique, 0x10000152, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (unique, 0x10000101, 8), (const, 0x0, 8) | inferred |
| 138 | 0x37f6c8 | *((unique, 0x10000203, 8)) = (const, 0x80, 1) |  | (const, 0x1b1, 4), (unique, 0x10000203, 8), (const, 0x80, 1) | exact |
| 139 | 0x37f6c8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf7, 4) | inferred |
| 140 | 0x37f6c8 | (unique, 0x100001cb, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100001cb, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 141 | 0x37f6c8 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 142 | 0x37f6c8 | (unique, 0x10000203, 8) = cast((unique, 0x100001cb, 8)) | (unique, 0x10000203, 8) | (unique, 0x100001cb, 8) | inferred |
| 143 | 0x37f6cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 144 | 0x37f6cc | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 145 | 0x37f6cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 146 | 0x37f6d4 | (unique, 0x10000119, 8) = (register, 0x4040, 8) + (register, 0x40a0, 8) | (unique, 0x10000119, 8) | (register, 0x4040, 8), (register, 0x40a0, 8) | exact |
| 147 | 0x37f6d8 | (register, 0x4048, 8) = (unique, 0x1000020b, 8) + (unique, 0x10000121, 8) | (register, 0x4048, 8) | (unique, 0x1000020b, 8), (unique, 0x10000121, 8) | exact |
| 148 | 0x37f6d8 | (unique, 0x10000121, 8) = (unique, 0x10000119, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x10000121, 8) | (unique, 0x10000119, 8), (const, 0xffffffffffffffff, 8) | exact |
| 149 | 0x37f6d8 | (unique, 0x1000020b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000020b, 8) | (unique, 0x23700, 8) | inferred |
| 150 | 0x37f6dc | (register, 0x4040, 8) = int_2comp((register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8) | inferred |
| 151 | 0x37f6e0 | (unique, 0x10000213, 8) = int_and((register, 0x4048, 8), (register, 0x4040, 8)) | (unique, 0x10000213, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 152 | 0x37f6e0 | (register, 0x4000, 8) = cast((unique, 0x10000213, 8)) | (register, 0x4000, 8) | (unique, 0x10000213, 8) | inferred |
| 153 | 0x37f6e4 | (register, 0x4000, 8) = phi((unique, 0x10000051, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x10000051, 8), (register, 0x4000, 8) | inferred |
| 154 | 0x37f6e4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 155 | 0x37f6e4 | (register, 0x4000, 8) = copy((unique, 0x24100, 8)) | (register, 0x4000, 8) | (unique, 0x24100, 8) | inferred |
| 156 | 0x37f6f4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 157 | 0x37f6f4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 158 | 0x37f6f4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 159 | 0x37f6f4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x37f584\n0x37f5ac"]
    BB1["Block 1\n0x37f5ac\n0x37f5ac"]
    BB2["Block 2\n0x37f668\n0x37f698"]
    BB3["Block 3\n0x37f69c\n0x37f6e0"]
    BB4["Block 4\n0x37f6e4\n0x37f6f4"]
    BB5["Block 5\n0x37f5b4\n0x37f5b4"]
    BB6["Block 6\n0x37f5b8\n0x37f5c8"]
    BB7["Block 7\n0x37f5cc\n0x37f5d4"]
    BB8["Block 8\n0x37f610\n0x37f614"]
    BB9["Block 9\n0x37f5d8\n0x37f5d8"]
    BB10["Block 10\n0x37f5dc\n0x37f5e0"]
    BB11["Block 11\n0x37f5e4\n0x37f5ec"]
    BB12["Block 12\n0x37f618\n0x37f644"]
    BB13["Block 13\n0x37f6e4\n0x37f6f4"]
    BB14["Block 14\n0x37f648\n0x37f648"]
    BB15["Block 15\n0x37f5f0\n0x37f5f8"]
    BB16["Block 16\n0x37f5fc\n0x37f604"]
    BB17["Block 17\n0x37f608\n0x37f60c"]
    BB18["Block 18\n0x37f64c\n0x37f658"]
    BB19["Block 19\n0x37f65c\n0x37f664"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB13
    BB5 -->|"branch false"| BB19
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB18
    BB9 -->|"branch false"| BB18
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"fallthrough"| BB18
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB11
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB7
    BB19 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37f584 | 0x37f5ac | 0 | 1 |
| 1 | 0x37f5ac | 0x37f5ac | 2 | 2 |
| 2 | 0x37f668 | 0x37f698 | 1 | 2 |
| 3 | 0x37f69c | 0x37f6e0 | 1 | 1 |
| 4 | 0x37f6e4 | 0x37f6f4 | 2 | 0 |
| 5 | 0x37f5b4 | 0x37f5b4 | 1 | 2 |
| 6 | 0x37f5b8 | 0x37f5c8 | 1 | 1 |
| 7 | 0x37f5cc | 0x37f5d4 | 2 | 2 |
| 8 | 0x37f610 | 0x37f614 | 1 | 1 |
| 9 | 0x37f5d8 | 0x37f5d8 | 1 | 2 |
| 10 | 0x37f5dc | 0x37f5e0 | 1 | 1 |
| 11 | 0x37f5e4 | 0x37f5ec | 2 | 2 |
| 12 | 0x37f618 | 0x37f644 | 1 | 2 |
| 13 | 0x37f6e4 | 0x37f6f4 | 1 | 0 |
| 14 | 0x37f648 | 0x37f648 | 1 | 1 |
| 15 | 0x37f5f0 | 0x37f5f8 | 1 | 2 |
| 16 | 0x37f5fc | 0x37f604 | 1 | 2 |
| 17 | 0x37f608 | 0x37f60c | 2 | 1 |
| 18 | 0x37f64c | 0x37f658 | 4 | 2 |
| 19 | 0x37f65c | 0x37f664 | 2 | 1 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x37f584\n0x37f5af"]
    BB1["Block 1\n0x37f5b0\n0x37f5b3"]
    BB2["Block 2\n0x37f5b4\n0x37f5b7"]
    BB3["Block 3\n0x37f5b8\n0x37f5cb"]
    BB4["Block 4\n0x37f5cc\n0x37f5d7"]
    BB5["Block 5\n0x37f5d8\n0x37f5db"]
    BB6["Block 6\n0x37f5dc\n0x37f5e3"]
    BB7["Block 7\n0x37f5e4\n0x37f5ef"]
    BB8["Block 8\n0x37f5f0\n0x37f5fb"]
    BB9["Block 9\n0x37f5fc\n0x37f607"]
    BB10["Block 10\n0x37f608\n0x37f60f"]
    BB11["Block 11\n0x37f610\n0x37f617"]
    BB12["Block 12\n0x37f618\n0x37f647"]
    BB13["Block 13\n0x37f648\n0x37f64b"]
    BB14["Block 14\n0x37f64c\n0x37f65b"]
    BB15["Block 15\n0x37f65c\n0x37f667"]
    BB16["Block 16\n0x37f668\n0x37f69b"]
    BB17["Block 17\n0x37f69c\n0x37f6e3"]
    BB18["Block 18\n0x37f6e4\n0x37f6f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB16
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB15
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB7
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB14
    BB11 -->|"UNCONDITIONAL JUMP"| BB14
    BB12 -->|"CONDITIONAL JUMP"| BB18
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB4
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB2
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37f584 | 0x37f5af | 11 |
| 1 | 0x37f5b0 | 0x37f5b3 | 1 |
| 2 | 0x37f5b4 | 0x37f5b7 | 1 |
| 3 | 0x37f5b8 | 0x37f5cb | 5 |
| 4 | 0x37f5cc | 0x37f5d7 | 3 |
| 5 | 0x37f5d8 | 0x37f5db | 1 |
| 6 | 0x37f5dc | 0x37f5e3 | 2 |
| 7 | 0x37f5e4 | 0x37f5ef | 3 |
| 8 | 0x37f5f0 | 0x37f5fb | 3 |
| 9 | 0x37f5fc | 0x37f607 | 3 |
| 10 | 0x37f608 | 0x37f60f | 2 |
| 11 | 0x37f610 | 0x37f617 | 2 |
| 12 | 0x37f618 | 0x37f647 | 12 |
| 13 | 0x37f648 | 0x37f64b | 1 |
| 14 | 0x37f64c | 0x37f65b | 4 |
| 15 | 0x37f65c | 0x37f667 | 3 |
| 16 | 0x37f668 | 0x37f69b | 13 |
| 17 | 0x37f69c | 0x37f6e3 | 18 |
| 18 | 0x37f6e4 | 0x37f6f7 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 1 | 13 |
| 12 | 14 |
| 11 | 15 |
| 15 | 16 |
| 15 | 17 |
| 7 | 18 |
| 5 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | freeList | RwFreeList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0x100001b3, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000152, 8) |
| global_write | addr: (unique, 0x10000203, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwFreeListAllocReal["_rwFreeListAllocReal"]
    None_callee[""]
    _rwFreeListAllocReal --->|"indirect"| None_callee
    memset_callee["memset"]
    _rwFreeListAllocReal -->|"call"| memset_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x37f690` | Yes | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x37f6ac` | No | Yes | memset |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x950708` | — | — | DATA | No | Yes |
| `0x8694f0` | — | — | INDIRECTION | No | Yes |
| `0x891cd0` | — | — | DATA | No | Yes |
| `0x36f1e0` | RwEngineInit | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | _rwFreeListAllocReal | — | WRITE | Yes | Yes |
