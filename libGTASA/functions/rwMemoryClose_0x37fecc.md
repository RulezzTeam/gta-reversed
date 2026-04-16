# Function: `_rwMemoryClose`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37fecc` |
| **Signature** | `void _rwMemoryClose(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 92 |
| **Body Range** | `0x37fecc` .. `0x38003b` |

## Function Metadata

**Comment:**

bamemory.cpp:1210
DWARF DIE: 132b3a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37fecc
 * Signature: void _rwMemoryClose(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: RwLLLink * | RwLLLink
 * TYPE: RwLinkList * | RwLinkList
 * TYPE: RwFreeList * | RwFreeList
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bamemory.cpp:1210
   DWARF DIE: 132b3a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _rwMemoryClose(void)

{
  RwLLLink *pRVar1;
  RwFreeList *pRVar2;
  RwLLLink *pRVar3;
  RwLLLink **ppRVar4;
  RwLinkList *pRVar5;
  RwLLLink **ppRVar6;
  
                    /* Begin: inline void _rwFreeListModuleClose(void)
                       Unresolved local var: RwLLLink * link@[???] */
  if (_freeListList.link.next != &_freeListList.link) {
    do {
      pRVar1 = _freeListList.link.next;
                    /* Begin: inline RwBool RwFreeListDestroy(RwFreeList * freeList) */
      (_freeListList.link.next)->prev->next = (_freeListList.link.next)->next;
      pRVar1->next->prev = pRVar1->prev;
      ppRVar6 = &pRVar1[-2].prev;
      ppRVar4 = &pRVar1[-3].prev;
      pRVar3 = *ppRVar6;
                    /* Begin: inline void _RwFreeListFree(RwFreeList * freeList)
                       Unresolved local var: RwLLLink * link@[???]
                       Unresolved local var: RwLLLink * lastLink@[???] */
      while (pRVar3 != (RwLLLink *)ppRVar6) {
        pRVar3->prev->next = pRVar3->next;
        pRVar3->next->prev = pRVar3->prev;
        (**(code **)((long)RwEngineInstance + 0x250))();
        pRVar3 = *ppRVar6;
      }
      if (((ulong)pRVar1[-1].prev & 1) == 0) {
        if ((_masterFreeListPtr == (RwFreeList *)ppRVar4) ||
           (_masterFreeListPtr == (RwFreeList *)0x0)) {
          (**(code **)((long)RwEngineInstance + 0x250))(ppRVar4);
        }
        else {
          (**(code **)((long)RwEngineInstance + 0x270))(_masterFreeListPtr,ppRVar4);
        }
      }
    } while (_freeListList.link.next != &_freeListList.link);
  }
  pRVar2 = _masterFreeListPtr;
                    /* Begin: inline RwBool RwFreeListDestroy(RwFreeList * freeList) */
  ((_masterFreeListPtr->link).prev)->next = (_masterFreeListPtr->link).next;
  ((pRVar2->link).next)->prev = (pRVar2->link).prev;
  pRVar5 = &pRVar2->blockList;
  pRVar3 = (pRVar5->link).next;
                    /* Begin: inline void _RwFreeListFree(RwFreeList * freeList)
                       Unresolved local var: RwLLLink * link@[???]
                       Unresolved local var: RwLLLink * lastLink@[???] */
  while (pRVar3 != &pRVar5->link) {
    pRVar3->prev->next = pRVar3->next;
    pRVar3->next->prev = pRVar3->prev;
    (**(code **)((long)RwEngineInstance + 0x250))();
    pRVar3 = (pRVar5->link).next;
  }
  if ((pRVar2->flags & 1) == 0) {
    if ((_masterFreeListPtr == pRVar2) || (_masterFreeListPtr == (RwFreeList *)0x0)) {
      (**(code **)((long)RwEngineInstance + 0x250))(pRVar2);
    }
    else {
      (**(code **)((long)RwEngineInstance + 0x270))(_masterFreeListPtr,pRVar2);
    }
  }
  _masterFreeListPtr = (RwFreeList *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37feec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x99a880, 8), (unique, 0x1000026b, 8)` | Integer inequality comparison (!=) |
| 1 | `0x37feec` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(const, 0x0, 8), (const, 0x99a880, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x37feec` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(unique, 0x100000ae, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x37fef0` | **CBRANCH** | `` | `(ram, 0x37ff8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x37ff00` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100000be, 8)` | Load value from memory address |
| 5 | `0x37ff00` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 6 | `0x37ff00` | **MULTIEQUAL** | `(ram, 0x99a880, 8)` | `(ram, 0x99a880, 8), (ram, 0x99a880, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x37ff00` | **MULTIEQUAL** | `(ram, 0x99a890, 8)` | `(ram, 0x99a890, 8), (ram, 0x99a890, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x37ff00` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x37ff00` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(ram, 0x99a880, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x37ff00` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0x99a880, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x37ff00` | **COPY** | `(unique, 0x1000025b, 8)` | `(ram, 0x99a880, 8)` | Direct copy/assignment of a value |
| 12 | `0x37ff04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ce, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 13 | `0x37ff04` | **INDIRECT** | `(ram, 0x99a880, 8)` | `(ram, 0x99a880, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x37ff04` | **INDIRECT** | `(ram, 0x99a890, 8)` | `(ram, 0x99a890, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x37ff04` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x37ff04` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x37ff08` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d6, 8)` | Load value from memory address |
| 18 | `0x37ff08` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 19 | `0x37ff08` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(unique, 0x1000025b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x37ff08` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x1000025b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x37ff0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 22 | `0x37ff0c` | **INDIRECT** | `(ram, 0x99a880, 8)` | `(ram, 0x99a880, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x37ff0c` | **INDIRECT** | `(ram, 0x99a890, 8)` | `(ram, 0x99a890, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x37ff0c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x37ff0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x37ff10` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 27 | `0x37ff10` | **PTRADD** | `(unique, 0x100000e6, 8)` | `(unique, 0x1000025b, 8), (const, 0xfffffffffffffffe, 8), (const, 0x10...` | Pointer arithmetic with element-size scaling |
| 28 | `0x37ff10` | **PTRSUB** | `(register, 0x40b8, 8)` | `(unique, 0x100000e6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x37ff14` | **INT_NOTEQUAL** | `(unique, 0x1000009d, 1)` | `(unique, 0x10000095, 8), (unique, 0x10000273, 8)` | Integer inequality comparison (!=) |
| 30 | `0x37ff14` | **CAST** | `(unique, 0x10000273, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 31 | `0x37ff18` | **PTRADD** | `(unique, 0x100000fe, 8)` | `(unique, 0x1000025b, 8), (const, 0xfffffffffffffffd, 8), (const, 0x10...` | Pointer arithmetic with element-size scaling |
| 32 | `0x37ff18` | **PTRSUB** | `(register, 0x4098, 8)` | `(unique, 0x100000fe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x37ff1c` | **CBRANCH** | `` | `(ram, 0x37ff48, 1), (unique, 0x1000009d, 1)` | Conditional branch based on boolean condition |
| 34 | `0x37ff1c` | **MULTIEQUAL** | `(unique, 0x10000095, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x37ff1c` | **MULTIEQUAL** | `(unique, 0x1000009e, 8)` | `(ram, 0x99a880, 8), (ram, 0x99a880, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x37ff1c` | **MULTIEQUAL** | `(unique, 0x100000a6, 8)` | `(ram, 0x99a890, 8), (ram, 0x99a890, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x37ff1c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x37ff20` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000010e, 8)` | Load value from memory address |
| 39 | `0x37ff20` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 40 | `0x37ff20` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(unique, 0x10000095, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x37ff20` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000095, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x37ff24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011e, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 43 | `0x37ff24` | **INDIRECT** | `(ram, 0x99a880, 8)` | `(unique, 0x1000009e, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x37ff24` | **INDIRECT** | `(ram, 0x99a890, 8)` | `(unique, 0x100000a6, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x37ff24` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x37ff24` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x37ff28` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000126, 8)` | Load value from memory address |
| 48 | `0x37ff28` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 49 | `0x37ff28` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(unique, 0x10000095, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x37ff28` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000095, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x37ff2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 52 | `0x37ff2c` | **INDIRECT** | `(ram, 0x99a880, 8)` | `(ram, 0x99a880, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x37ff2c` | **INDIRECT** | `(ram, 0x99a890, 8)` | `(ram, 0x99a890, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x37ff2c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x37ff2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x37ff34` | **INT_ADD** | `(unique, 0x10000283, 8)` | `(unique, 0x1000027b, 8), (const, 0x250, 8)` | Integer addition |
| 57 | `0x37ff34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x37ff34` | **CAST** | `(unique, 0x1000027b, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 59 | `0x37ff34` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000283, 8)` | Type cast without changing bit representation |
| 60 | `0x37ff38` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 61 | `0x37ff38` | **INDIRECT** | `(ram, 0x99a880, 8)` | `(ram, 0x99a880, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x37ff38` | **INDIRECT** | `(ram, 0x99a890, 8)` | `(ram, 0x99a890, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x37ff38` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x37ff3c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 65 | `0x37ff48` | **LOAD** | `(unique, 0x1000024f, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 66 | `0x37ff48` | **PTRADD** | `(unique, 0x1000013e, 8)` | `(unique, 0x1000025b, 8), (const, 0xffffffffffffffff, 8), (const, 0x10...` | Pointer arithmetic with element-size scaling |
| 67 | `0x37ff48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000013e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x37ff4c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000008e, 1), (const, 0x0, 8)` | Integer equality comparison (==) |
| 69 | `0x37ff4c` | **CBRANCH** | `` | `(ram, 0x37ff80, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 70 | `0x37ff4c` | **INT_AND** | `(unique, 0x1000008e, 1)` | `(unique, 0x1000028b, 8), (const, 0x1, 8)` | Bitwise AND |
| 71 | `0x37ff4c` | **CAST** | `(unique, 0x1000028b, 8)` | `(unique, 0x1000024f, 8)` | Type cast without changing bit representation |
| 72 | `0x37ff58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100000a6, 8), (unique, 0x10000293, 8)` | Integer equality comparison (==) |
| 73 | `0x37ff58` | **CAST** | `(unique, 0x10000293, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 74 | `0x37ff5c` | **CBRANCH** | `` | `(ram, 0x37ff74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x37ff60` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x100000a6, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 76 | `0x37ff60` | **CBRANCH** | `` | `(ram, 0x37ff74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 77 | `0x37ff64` | **INT_ADD** | `(unique, 0x100002b3, 8)` | `(unique, 0x100002ab, 8), (const, 0x270, 8)` | Integer addition |
| 78 | `0x37ff64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x37ff64` | **CAST** | `(unique, 0x100002ab, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 80 | `0x37ff64` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002b3, 8)` | Type cast without changing bit representation |
| 81 | `0x37ff6c` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100000a6, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 82 | `0x37ff6c` | **INDIRECT** | `(ram, 0x99a880, 8)` | `(unique, 0x1000009e, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x37ff6c` | **INDIRECT** | `(ram, 0x99a890, 8)` | `(unique, 0x100000a6, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x37ff6c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x37ff70` | **BRANCH** | `` | `(ram, 0x37ff80, 1)` | Unconditional jump to target address |
| 86 | `0x37ff74` | **INT_ADD** | `(unique, 0x100002a3, 8)` | `(unique, 0x1000029b, 8), (const, 0x250, 8)` | Integer addition |
| 87 | `0x37ff74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x37ff74` | **CAST** | `(unique, 0x1000029b, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 89 | `0x37ff74` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002a3, 8)` | Type cast without changing bit representation |
| 90 | `0x37ff7c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 91 | `0x37ff7c` | **INDIRECT** | `(ram, 0x99a880, 8)` | `(unique, 0x1000009e, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x37ff7c` | **INDIRECT** | `(ram, 0x99a890, 8)` | `(unique, 0x100000a6, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x37ff7c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x37ff80` | **MULTIEQUAL** | `(ram, 0x99a880, 8)` | `(unique, 0x1000009e, 8), (ram, 0x99a880, 8), (ram, 0x99a880, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x37ff80` | **MULTIEQUAL** | `(ram, 0x99a890, 8)` | `(unique, 0x100000a6, 8), (ram, 0x99a890, 8), (ram, 0x99a890, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x37ff80` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x37ff84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x99a880, 8), (unique, 0x100002bb, 8)` | Integer inequality comparison (!=) |
| 98 | `0x37ff84` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(const, 0x0, 8), (const, 0x99a880, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x37ff84` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(unique, 0x100000b6, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 100 | `0x37ff88` | **CBRANCH** | `` | `(ram, 0x37ff00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 101 | `0x37ff8c` | **MULTIEQUAL** | `(ram, 0x99a880, 8)` | `(ram, 0x99a880, 8), (ram, 0x99a880, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x37ff8c` | **MULTIEQUAL** | `(ram, 0x99a890, 8)` | `(ram, 0x99a890, 8), (ram, 0x99a890, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x37ff8c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x37ff8c` | **COPY** | `(unique, 0x10000263, 8)` | `(ram, 0x99a890, 8)` | Direct copy/assignment of a value |
| 105 | `0x37ff94` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000156, 8)` | Load value from memory address |
| 106 | `0x37ff94` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 107 | `0x37ff94` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0x99a890, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x37ff94` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x37ff94` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(ram, 0x99a890, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x37ff94` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x1000015e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x37ff9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016e, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 112 | `0x37ff9c` | **INDIRECT** | `(ram, 0x99a880, 8)` | `(ram, 0x99a880, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x37ff9c` | **INDIRECT** | `(ram, 0x99a890, 8)` | `(ram, 0x99a890, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x37ff9c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x37ff9c` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x37ffa0` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000017e, 8)` | Load value from memory address |
| 117 | `0x37ffa0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 118 | `0x37ffa0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000263, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x37ffa0` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x37ffa0` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(unique, 0x10000263, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x37ffa0` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000186, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x37ffa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 123 | `0x37ffa4` | **INDIRECT** | `(ram, 0x99a880, 8)` | `(ram, 0x99a880, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x37ffa4` | **INDIRECT** | `(ram, 0x99a890, 8)` | `(ram, 0x99a890, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x37ffa4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x37ffa4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x37ffa8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000020f, 8)` | Load value from memory address |
| 128 | `0x37ffa8` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x10000263, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x37ffa8` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x37ffa8` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(unique, 0x1000019e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x37ffac` | **INT_NOTEQUAL** | `(unique, 0x100001ce, 1)` | `(unique, 0x100001c6, 8), (unique, 0x100002c3, 8)` | Integer inequality comparison (!=) |
| 132 | `0x37ffac` | **PTRSUB** | `(unique, 0x100002c3, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 133 | `0x37ffb0` | **CBRANCH** | `` | `(ram, 0x37ffe4, 1), (unique, 0x100001ce, 1)` | Conditional branch based on boolean condition |
| 134 | `0x37ffb0` | **MULTIEQUAL** | `(unique, 0x100001c6, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x37ffb0` | **MULTIEQUAL** | `(unique, 0x100001cf, 8)` | `(ram, 0x99a880, 8), (ram, 0x99a880, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x37ffb0` | **MULTIEQUAL** | `(unique, 0x100001d7, 8)` | `(ram, 0x99a890, 8), (ram, 0x99a890, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x37ffb0` | **MULTIEQUAL** | `(unique, 0x100001df, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x37ffbc` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000021f, 8)` | Load value from memory address |
| 139 | `0x37ffbc` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 140 | `0x37ffbc` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(unique, 0x100001c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x37ffbc` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x100001c6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x37ffc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022f, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 143 | `0x37ffc0` | **INDIRECT** | `(ram, 0x99a880, 8)` | `(unique, 0x100001cf, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x37ffc0` | **INDIRECT** | `(ram, 0x99a890, 8)` | `(unique, 0x100001d7, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x37ffc0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x100001df, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x37ffc0` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x37ffc4` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000237, 8)` | Load value from memory address |
| 148 | `0x37ffc4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 149 | `0x37ffc4` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(unique, 0x100001c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x37ffc4` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x100001c6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x37ffc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 152 | `0x37ffc8` | **INDIRECT** | `(ram, 0x99a880, 8)` | `(ram, 0x99a880, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x37ffc8` | **INDIRECT** | `(ram, 0x99a890, 8)` | `(ram, 0x99a890, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x37ffc8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x37ffc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x37ffd0` | **INT_ADD** | `(unique, 0x100002d3, 8)` | `(unique, 0x100002cb, 8), (const, 0x250, 8)` | Integer addition |
| 157 | `0x37ffd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 158 | `0x37ffd0` | **CAST** | `(unique, 0x100002cb, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 159 | `0x37ffd0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002d3, 8)` | Type cast without changing bit representation |
| 160 | `0x37ffd4` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 161 | `0x37ffd4` | **INDIRECT** | `(ram, 0x99a880, 8)` | `(ram, 0x99a880, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x37ffd4` | **INDIRECT** | `(ram, 0x99a890, 8)` | `(ram, 0x99a890, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x37ffd4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x37ffd8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000217, 8)` | Load value from memory address |
| 165 | `0x37ffd8` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x37ffd8` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(unique, 0x100001b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x37ffe4` | **LOAD** | `(unique, 0x10000257, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 168 | `0x37ffe4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000263, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x37ffe8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000008f, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 170 | `0x37ffe8` | **CBRANCH** | `` | `(ram, 0x380024, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 171 | `0x37ffe8` | **INT_AND** | `(unique, 0x1000008f, 1)` | `(unique, 0x10000257, 4), (const, 0x1, 4)` | Bitwise AND |
| 172 | `0x37fff8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100001d7, 8), (unique, 0x10000263, 8)` | Integer equality comparison (==) |
| 173 | `0x380000` | **CBRANCH** | `` | `(ram, 0x380018, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 174 | `0x380004` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x100001d7, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 175 | `0x380004` | **CBRANCH** | `` | `(ram, 0x380018, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 176 | `0x380008` | **INT_ADD** | `(unique, 0x100002f3, 8)` | `(unique, 0x100002eb, 8), (const, 0x270, 8)` | Integer addition |
| 177 | `0x380008` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 178 | `0x380008` | **CAST** | `(unique, 0x100002eb, 8)` | `(unique, 0x100001df, 8)` | Type cast without changing bit representation |
| 179 | `0x380008` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002f3, 8)` | Type cast without changing bit representation |
| 180 | `0x380010` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100001d7, 8), (unique, 0x10000263, 8)` | Indirect (virtual/computed) function call |
| 181 | `0x380010` | **INDIRECT** | `(ram, 0x99a880, 8)` | `(unique, 0x100001cf, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x380010` | **INDIRECT** | `(ram, 0x99a890, 8)` | `(unique, 0x100001d7, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x380010` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x100001df, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x380014` | **BRANCH** | `` | `(ram, 0x380024, 1)` | Unconditional jump to target address |
| 185 | `0x380018` | **INT_ADD** | `(unique, 0x100002e3, 8)` | `(unique, 0x100002db, 8), (const, 0x250, 8)` | Integer addition |
| 186 | `0x380018` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 187 | `0x380018` | **CAST** | `(unique, 0x100002db, 8)` | `(unique, 0x100001df, 8)` | Type cast without changing bit representation |
| 188 | `0x380018` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002e3, 8)` | Type cast without changing bit representation |
| 189 | `0x380020` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000263, 8)` | Indirect (virtual/computed) function call |
| 190 | `0x380020` | **INDIRECT** | `(ram, 0x99a880, 8)` | `(unique, 0x100001cf, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x380020` | **INDIRECT** | `(ram, 0x99a890, 8)` | `(unique, 0x100001d7, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x380020` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x100001df, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x380024` | **COPY** | `(ram, 0x99a890, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 194 | `0x380024` | **MULTIEQUAL** | `(ram, 0x99a880, 8)` | `(unique, 0x100001cf, 8), (ram, 0x99a880, 8), (ram, 0x99a880, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x380024` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(unique, 0x100001df, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x380038` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 197 | `0x380038` | **COPY** | `(ram, 0x99a880, 8)` | `(ram, 0x99a880, 8)` | Direct copy/assignment of a value |
| 198 | `0x380038` | **COPY** | `(ram, 0x99a890, 8)` | `(ram, 0x99a890, 8)` | Direct copy/assignment of a value |
| 199 | `0x380038` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRSUB | Pointer subtraction or struct field offset access |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (unique, 0x1000025b, 8) | ? | — | 780 | 828 | 48 |
| pRVar5 | (register, 0x40a8, 8) | ? | — | 804 | 841 | 37 |
| ppRVar4 | (register, 0x4098, 8) | ? | — | 146 | 835 | 689 |
| pRVar3 | (unique, 0x10000095, 8) | ? | — | 74 | 791 | 717 |
| pRVar3 | (unique, 0x100001c6, 8) | ? | — | 187 | 826 | 639 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 69 | 749 | 680 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 105 | 749 | 644 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 182 | 810 | 628 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 220 | 810 | 590 |
| pRVar2 | (unique, 0x10000263, 8) | ? | — | 249 | 829 | 580 |
| ppRVar6 | (register, 0x40b8, 8) | ? | — | 69 | 831 | 762 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar3 | (unique, 0x10000095, 8) | 0x37ff1c | INT_NOTEQUAL@0x37ff14, PTRSUB@0x37ff20, PTRSUB@0x37ff20, PTRSUB@0x37ff28, PTRSUB@0x37ff28 |
| pRVar3 | (unique, 0x100001c6, 8) | 0x37ffb0 | INT_NOTEQUAL@0x37ffac, PTRSUB@0x37ffbc, PTRSUB@0x37ffbc, PTRSUB@0x37ffc4, PTRSUB@0x37ffc4 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 46

## Decompiler AST

Nodes: 420 | Edges: 419

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37fecc | — |
| block_1 | BlockNode | B1 | 0x37ff00 | — |
| block_2 | BlockNode | B2 | 0x37ff1c | — |
| block_3 | BlockNode | B3 | 0x37ff20 | — |
| block_4 | BlockNode | B4 | 0x37ff48 | — |
| block_5 | BlockNode | B5 | 0x37ff50 | — |
| block_6 | BlockNode | B6 | 0x37ff60 | — |
| block_7 | BlockNode | B7 | 0x37ff74 | — |
| block_8 | BlockNode | B8 | 0x37ff64 | — |
| block_9 | BlockNode | B9 | 0x37ff80 | — |
| block_10 | BlockNode | B10 | 0x37ff8c | — |
| block_11 | BlockNode | B11 | 0x37ffb0 | — |
| block_12 | BlockNode | B12 | 0x37ffbc | — |
| block_13 | BlockNode | B13 | 0x37ffe4 | — |
| block_14 | BlockNode | B14 | 0x37ffec | — |
| block_15 | BlockNode | B15 | 0x380004 | — |
| block_16 | BlockNode | B16 | 0x380018 | — |
| block_17 | BlockNode | B17 | 0x380008 | — |
| block_18 | BlockNode | B18 | 0x380024 | — |
| stmt_0 | StmtNode | assignment | 0x37feec | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0x99a880, 8), (unique, 0x1000026b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x37feec | 1 |
| expr_3 | ExprNode | (unique, 0x100000ae, 8) (const, 0x0, 8), (const, 0x99a880, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x37feec | 2 |
| expr_5 | ExprNode | (unique, 0x1000026b, 8) (unique, 0x100000ae, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x37fef0 | 3 |
| expr_7 | ExprNode | None (ram, 0x37ff8c, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x37ff00 | 4 |
| expr_9 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100000be, 8) | — | — |
| stmt_10 | StmtNode | load | 0x37ff00 | 5 |
| expr_11 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x37ff00 | 6 |
| expr_13 | ExprNode | (ram, 0x99a880, 8) (ram, 0x99a880, 8), (ram, 0x99a880, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x37ff00 | 7 |
| expr_15 | ExprNode | (ram, 0x99a890, 8) (ram, 0x99a890, 8), (ram, 0x99a890, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x37ff00 | 8 |
| expr_17 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x37ff00 | 9 |
| expr_19 | ExprNode | (unique, 0x100000be, 8) (ram, 0x99a880, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x37ff00 | 10 |
| expr_21 | ExprNode | (unique, 0x48500, 8) (ram, 0x99a880, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x37ff00 | 11 |
| expr_23 | ExprNode | (unique, 0x1000025b, 8) (ram, 0x99a880, 8) | — | — |
| stmt_24 | StmtNode | store | 0x37ff04 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ce, 8), (unique, 0x48400, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x37ff04 | 13 |
| expr_27 | ExprNode | (ram, 0x99a880, 8) (ram, 0x99a880, 8), (const, 0x3b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x37ff04 | 14 |
| expr_29 | ExprNode | (ram, 0x99a890, 8) (ram, 0x99a890, 8), (const, 0x3b, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x37ff04 | 15 |
| expr_31 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3b, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x37ff04 | 16 |
| expr_33 | ExprNode | (unique, 0x100000ce, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | load | 0x37ff08 | 17 |
| expr_35 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100000d6, 8) | — | — |
| stmt_36 | StmtNode | load | 0x37ff08 | 18 |
| expr_37 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x37ff08 | 19 |
| expr_39 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x1000025b, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x37ff08 | 20 |
| expr_41 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000025b, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | store | 0x37ff0c | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x37ff0c | 22 |
| expr_45 | ExprNode | (ram, 0x99a880, 8) (ram, 0x99a880, 8), (const, 0x43, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x37ff0c | 23 |
| expr_47 | ExprNode | (ram, 0x99a890, 8) (ram, 0x99a890, 8), (const, 0x43, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x37ff0c | 24 |
| expr_49 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x43, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x37ff0c | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | load | 0x37ff10 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x37ff10 | 27 |
| expr_55 | ExprNode | (unique, 0x100000e6, 8) (unique, 0x1000025b, 8), (const, 0xfffffffffffffffe, ... | — | — |
| stmt_56 | StmtNode | assignment | 0x37ff10 | 28 |
| expr_57 | ExprNode | (register, 0x40b8, 8) (unique, 0x100000e6, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x37ff14 | 29 |
| expr_59 | ExprNode | (unique, 0x1000009d, 1) (unique, 0x10000095, 8), (unique, 0x10000273, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x37ff14 | 30 |
| expr_61 | ExprNode | (unique, 0x10000273, 8) (register, 0x40b8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x37ff18 | 31 |
| expr_63 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x1000025b, 8), (const, 0xfffffffffffffffd, ... | — | — |
| stmt_64 | StmtNode | assignment | 0x37ff18 | 32 |
| expr_65 | ExprNode | (register, 0x4098, 8) (unique, 0x100000fe, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x37ff1c | 33 |
| expr_67 | ExprNode | None (ram, 0x37ff48, 1), (unique, 0x1000009d, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x37ff1c | 34 |
| expr_69 | ExprNode | (unique, 0x10000095, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x37ff1c | 35 |
| expr_71 | ExprNode | (unique, 0x1000009e, 8) (ram, 0x99a880, 8), (ram, 0x99a880, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x37ff1c | 36 |
| expr_73 | ExprNode | (unique, 0x100000a6, 8) (ram, 0x99a890, 8), (ram, 0x99a890, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x37ff1c | 37 |
| expr_75 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_76 | StmtNode | load | 0x37ff20 | 38 |
| expr_77 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000010e, 8) | — | — |
| stmt_78 | StmtNode | load | 0x37ff20 | 39 |
| expr_79 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x37ff20 | 40 |
| expr_81 | ExprNode | (unique, 0x1000010e, 8) (unique, 0x10000095, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x37ff20 | 41 |
| expr_83 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000095, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | store | 0x37ff24 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011e, 8), (unique, 0x48400, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x37ff24 | 43 |
| expr_87 | ExprNode | (ram, 0x99a880, 8) (unique, 0x1000009e, 8), (const, 0x58, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x37ff24 | 44 |
| expr_89 | ExprNode | (ram, 0x99a890, 8) (unique, 0x100000a6, 8), (const, 0x58, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x37ff24 | 45 |
| expr_91 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x58, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x37ff24 | 46 |
| expr_93 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | load | 0x37ff28 | 47 |
| expr_95 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000126, 8) | — | — |
| stmt_96 | StmtNode | load | 0x37ff28 | 48 |
| expr_97 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x37ff28 | 49 |
| expr_99 | ExprNode | (unique, 0x10000126, 8) (unique, 0x10000095, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x37ff28 | 50 |
| expr_101 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000095, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | store | 0x37ff2c | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x37ff2c | 52 |
| expr_105 | ExprNode | (ram, 0x99a880, 8) (ram, 0x99a880, 8), (const, 0x60, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x37ff2c | 53 |
| expr_107 | ExprNode | (ram, 0x99a890, 8) (ram, 0x99a890, 8), (const, 0x60, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x37ff2c | 54 |
| expr_109 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x60, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x37ff2c | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x37ff34 | 56 |
| expr_113 | ExprNode | (unique, 0x10000283, 8) (unique, 0x1000027b, 8), (const, 0x250, 8) | — | — |
| stmt_114 | StmtNode | load | 0x37ff34 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x37ff34 | 58 |
| expr_117 | ExprNode | (unique, 0x1000027b, 8) (ram, 0x99a358, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x37ff34 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000283, 8) | — | — |
| stmt_120 | StmtNode | call | 0x37ff38 | 60 |
| expr_121 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x37ff38 | 61 |
| expr_123 | ExprNode | (ram, 0x99a880, 8) (ram, 0x99a880, 8), (const, 0x67, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x37ff38 | 62 |
| expr_125 | ExprNode | (ram, 0x99a890, 8) (ram, 0x99a890, 8), (const, 0x67, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x37ff38 | 63 |
| expr_127 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x67, 4) | — | — |
| stmt_128 | StmtNode | load | 0x37ff3c | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_130 | StmtNode | load | 0x37ff48 | 65 |
| expr_131 | ExprNode | (unique, 0x1000024f, 8) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x37ff48 | 66 |
| expr_133 | ExprNode | (unique, 0x1000013e, 8) (unique, 0x1000025b, 8), (const, 0xffffffffffffffff, ... | — | — |
| stmt_134 | StmtNode | assignment | 0x37ff48 | 67 |
| expr_135 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000013e, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x37ff4c | 68 |
| expr_137 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000008e, 1), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x37ff4c | 69 |
| expr_139 | ExprNode | None (ram, 0x37ff80, 1), (unique, 0x30c00, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x37ff4c | 70 |
| expr_141 | ExprNode | (unique, 0x1000008e, 1) (unique, 0x1000028b, 8), (const, 0x1, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x37ff4c | 71 |
| expr_143 | ExprNode | (unique, 0x1000028b, 8) (unique, 0x1000024f, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x37ff58 | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (unique, 0x100000a6, 8), (unique, 0x10000293, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x37ff58 | 73 |
| expr_147 | ExprNode | (unique, 0x10000293, 8) (register, 0x4098, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x37ff5c | 74 |
| expr_149 | ExprNode | None (ram, 0x37ff74, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x37ff60 | 75 |
| expr_151 | ExprNode | (unique, 0x31600, 1) (unique, 0x100000a6, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x37ff60 | 76 |
| expr_153 | ExprNode | None (ram, 0x37ff74, 1), (unique, 0x31600, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x37ff64 | 77 |
| expr_155 | ExprNode | (unique, 0x100002b3, 8) (unique, 0x100002ab, 8), (const, 0x270, 8) | — | — |
| stmt_156 | StmtNode | load | 0x37ff64 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x37ff64 | 79 |
| expr_159 | ExprNode | (unique, 0x100002ab, 8) (ram, 0x99a358, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x37ff64 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002b3, 8) | — | — |
| stmt_162 | StmtNode | call | 0x37ff6c | 81 |
| expr_163 | ExprNode | None (register, 0x4040, 8), (unique, 0x100000a6, 8), (register, 0x4098, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x37ff6c | 82 |
| expr_165 | ExprNode | (ram, 0x99a880, 8) (unique, 0x1000009e, 8), (const, 0x92, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x37ff6c | 83 |
| expr_167 | ExprNode | (ram, 0x99a890, 8) (unique, 0x100000a6, 8), (const, 0x92, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x37ff6c | 84 |
| expr_169 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x92, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x37ff70 | 85 |
| expr_171 | ExprNode | None (ram, 0x37ff80, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x37ff74 | 86 |
| expr_173 | ExprNode | (unique, 0x100002a3, 8) (unique, 0x1000029b, 8), (const, 0x250, 8) | — | — |
| stmt_174 | StmtNode | load | 0x37ff74 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x37ff74 | 88 |
| expr_177 | ExprNode | (unique, 0x1000029b, 8) (ram, 0x99a358, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x37ff74 | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a3, 8) | — | — |
| stmt_180 | StmtNode | call | 0x37ff7c | 90 |
| expr_181 | ExprNode | None (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x37ff7c | 91 |
| expr_183 | ExprNode | (ram, 0x99a880, 8) (unique, 0x1000009e, 8), (const, 0x12f, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x37ff7c | 92 |
| expr_185 | ExprNode | (ram, 0x99a890, 8) (unique, 0x100000a6, 8), (const, 0x12f, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x37ff7c | 93 |
| expr_187 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x12f, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x37ff80 | 94 |
| expr_189 | ExprNode | (ram, 0x99a880, 8) (unique, 0x1000009e, 8), (ram, 0x99a880, 8), (ram, 0x99a88... | — | — |
| stmt_190 | StmtNode | assignment | 0x37ff80 | 95 |
| expr_191 | ExprNode | (ram, 0x99a890, 8) (unique, 0x100000a6, 8), (ram, 0x99a890, 8), (ram, 0x99a89... | — | — |
| stmt_192 | StmtNode | assignment | 0x37ff80 | 96 |
| expr_193 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x37ff84 | 97 |
| expr_195 | ExprNode | (register, 0x108, 1) (ram, 0x99a880, 8), (unique, 0x100002bb, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x37ff84 | 98 |
| expr_197 | ExprNode | (unique, 0x100000b6, 8) (const, 0x0, 8), (const, 0x99a880, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x37ff84 | 99 |
| expr_199 | ExprNode | (unique, 0x100002bb, 8) (unique, 0x100000b6, 8), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x37ff88 | 100 |
| expr_201 | ExprNode | None (ram, 0x37ff00, 1), (register, 0x108, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x37ff8c | 101 |
| expr_203 | ExprNode | (ram, 0x99a880, 8) (ram, 0x99a880, 8), (ram, 0x99a880, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x37ff8c | 102 |
| expr_205 | ExprNode | (ram, 0x99a890, 8) (ram, 0x99a890, 8), (ram, 0x99a890, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x37ff8c | 103 |
| expr_207 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x37ff8c | 104 |
| expr_209 | ExprNode | (unique, 0x10000263, 8) (ram, 0x99a890, 8) | — | — |
| stmt_210 | StmtNode | load | 0x37ff94 | 105 |
| expr_211 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000156, 8) | — | — |
| stmt_212 | StmtNode | load | 0x37ff94 | 106 |
| expr_213 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x37ff94 | 107 |
| expr_215 | ExprNode | (unique, 0xef00, 8) (ram, 0x99a890, 8), (const, 0x28, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x37ff94 | 108 |
| expr_217 | ExprNode | (unique, 0x10000156, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x37ff94 | 109 |
| expr_219 | ExprNode | (unique, 0x1000015e, 8) (ram, 0x99a890, 8), (const, 0x28, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x37ff94 | 110 |
| expr_221 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000015e, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | store | 0x37ff9c | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016e, 8), (unique, 0x48400, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x37ff9c | 112 |
| expr_225 | ExprNode | (ram, 0x99a880, 8) (ram, 0x99a880, 8), (const, 0xac, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x37ff9c | 113 |
| expr_227 | ExprNode | (ram, 0x99a890, 8) (ram, 0x99a890, 8), (const, 0xac, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x37ff9c | 114 |
| expr_229 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xac, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x37ff9c | 115 |
| expr_231 | ExprNode | (unique, 0x1000016e, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | load | 0x37ffa0 | 116 |
| expr_233 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000017e, 8) | — | — |
| stmt_234 | StmtNode | load | 0x37ffa0 | 117 |
| expr_235 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x37ffa0 | 118 |
| expr_237 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000263, 8), (const, 0x28, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x37ffa0 | 119 |
| expr_239 | ExprNode | (unique, 0x1000017e, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x37ffa0 | 120 |
| expr_241 | ExprNode | (unique, 0x10000186, 8) (unique, 0x10000263, 8), (const, 0x28, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x37ffa0 | 121 |
| expr_243 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000186, 8), (const, 0x8, 8) | — | — |
| stmt_244 | StmtNode | store | 0x37ffa4 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x37ffa4 | 123 |
| expr_247 | ExprNode | (ram, 0x99a880, 8) (ram, 0x99a880, 8), (const, 0xb4, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x37ffa4 | 124 |
| expr_249 | ExprNode | (ram, 0x99a890, 8) (ram, 0x99a890, 8), (const, 0xb4, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x37ffa4 | 125 |
| expr_251 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb4, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x37ffa4 | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_254 | StmtNode | load | 0x37ffa8 | 127 |
| expr_255 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000020f, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x37ffa8 | 128 |
| expr_257 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000263, 8), (const, 0x10, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x37ffa8 | 129 |
| expr_259 | ExprNode | (unique, 0x1000019e, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x37ffa8 | 130 |
| expr_261 | ExprNode | (unique, 0x1000020f, 8) (unique, 0x1000019e, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x37ffac | 131 |
| expr_263 | ExprNode | (unique, 0x100001ce, 1) (unique, 0x100001c6, 8), (unique, 0x100002c3, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x37ffac | 132 |
| expr_265 | ExprNode | (unique, 0x100002c3, 8) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x37ffb0 | 133 |
| expr_267 | ExprNode | None (ram, 0x37ffe4, 1), (unique, 0x100001ce, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x37ffb0 | 134 |
| expr_269 | ExprNode | (unique, 0x100001c6, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x37ffb0 | 135 |
| expr_271 | ExprNode | (unique, 0x100001cf, 8) (ram, 0x99a880, 8), (ram, 0x99a880, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x37ffb0 | 136 |
| expr_273 | ExprNode | (unique, 0x100001d7, 8) (ram, 0x99a890, 8), (ram, 0x99a890, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x37ffb0 | 137 |
| expr_275 | ExprNode | (unique, 0x100001df, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_276 | StmtNode | load | 0x37ffbc | 138 |
| expr_277 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000021f, 8) | — | — |
| stmt_278 | StmtNode | load | 0x37ffbc | 139 |
| expr_279 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x37ffbc | 140 |
| expr_281 | ExprNode | (unique, 0x1000021f, 8) (unique, 0x100001c6, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x37ffbc | 141 |
| expr_283 | ExprNode | (unique, 0x48500, 8) (unique, 0x100001c6, 8), (const, 0x8, 8) | — | — |
| stmt_284 | StmtNode | store | 0x37ffc0 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000022f, 8), (unique, 0x48400, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x37ffc0 | 143 |
| expr_287 | ExprNode | (ram, 0x99a880, 8) (unique, 0x100001cf, 8), (const, 0xcb, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x37ffc0 | 144 |
| expr_289 | ExprNode | (ram, 0x99a890, 8) (unique, 0x100001d7, 8), (const, 0xcb, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x37ffc0 | 145 |
| expr_291 | ExprNode | (ram, 0x99a358, 8) (unique, 0x100001df, 8), (const, 0xcb, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x37ffc0 | 146 |
| expr_293 | ExprNode | (unique, 0x1000022f, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | load | 0x37ffc4 | 147 |
| expr_295 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000237, 8) | — | — |
| stmt_296 | StmtNode | load | 0x37ffc4 | 148 |
| expr_297 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x37ffc4 | 149 |
| expr_299 | ExprNode | (unique, 0x10000237, 8) (unique, 0x100001c6, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x37ffc4 | 150 |
| expr_301 | ExprNode | (unique, 0x48500, 8) (unique, 0x100001c6, 8), (const, 0x8, 8) | — | — |
| stmt_302 | StmtNode | store | 0x37ffc8 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x37ffc8 | 152 |
| expr_305 | ExprNode | (ram, 0x99a880, 8) (ram, 0x99a880, 8), (const, 0xd3, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x37ffc8 | 153 |
| expr_307 | ExprNode | (ram, 0x99a890, 8) (ram, 0x99a890, 8), (const, 0xd3, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x37ffc8 | 154 |
| expr_309 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd3, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x37ffc8 | 155 |
| expr_311 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x37ffd0 | 156 |
| expr_313 | ExprNode | (unique, 0x100002d3, 8) (unique, 0x100002cb, 8), (const, 0x250, 8) | — | — |
| stmt_314 | StmtNode | load | 0x37ffd0 | 157 |
| expr_315 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x37ffd0 | 158 |
| expr_317 | ExprNode | (unique, 0x100002cb, 8) (ram, 0x99a358, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x37ffd0 | 159 |
| expr_319 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002d3, 8) | — | — |
| stmt_320 | StmtNode | call | 0x37ffd4 | 160 |
| expr_321 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x37ffd4 | 161 |
| expr_323 | ExprNode | (ram, 0x99a880, 8) (ram, 0x99a880, 8), (const, 0xda, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x37ffd4 | 162 |
| expr_325 | ExprNode | (ram, 0x99a890, 8) (ram, 0x99a890, 8), (const, 0xda, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x37ffd4 | 163 |
| expr_327 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xda, 4) | — | — |
| stmt_328 | StmtNode | load | 0x37ffd8 | 164 |
| expr_329 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000217, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x37ffd8 | 165 |
| expr_331 | ExprNode | (unique, 0x100001b6, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x37ffd8 | 166 |
| expr_333 | ExprNode | (unique, 0x10000217, 8) (unique, 0x100001b6, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | load | 0x37ffe4 | 167 |
| expr_335 | ExprNode | (unique, 0x10000257, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x37ffe4 | 168 |
| expr_337 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000263, 8), (const, 0x20, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x37ffe8 | 169 |
| expr_339 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000008f, 1), (const, 0x0, 4) | — | — |
| stmt_340 | StmtNode | branch | 0x37ffe8 | 170 |
| expr_341 | ExprNode | None (ram, 0x380024, 1), (unique, 0x30c00, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x37ffe8 | 171 |
| expr_343 | ExprNode | (unique, 0x1000008f, 1) (unique, 0x10000257, 4), (const, 0x1, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x37fff8 | 172 |
| expr_345 | ExprNode | (register, 0x108, 1) (unique, 0x100001d7, 8), (unique, 0x10000263, 8) | — | — |
| stmt_346 | StmtNode | branch | 0x380000 | 173 |
| expr_347 | ExprNode | None (ram, 0x380018, 1), (register, 0x108, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x380004 | 174 |
| expr_349 | ExprNode | (unique, 0x31600, 1) (unique, 0x100001d7, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | branch | 0x380004 | 175 |
| expr_351 | ExprNode | None (ram, 0x380018, 1), (unique, 0x31600, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x380008 | 176 |
| expr_353 | ExprNode | (unique, 0x100002f3, 8) (unique, 0x100002eb, 8), (const, 0x270, 8) | — | — |
| stmt_354 | StmtNode | load | 0x380008 | 177 |
| expr_355 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x380008 | 178 |
| expr_357 | ExprNode | (unique, 0x100002eb, 8) (unique, 0x100001df, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x380008 | 179 |
| expr_359 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002f3, 8) | — | — |
| stmt_360 | StmtNode | call | 0x380010 | 180 |
| expr_361 | ExprNode | None (register, 0x4040, 8), (unique, 0x100001d7, 8), (unique, 0x10000263, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x380010 | 181 |
| expr_363 | ExprNode | (ram, 0x99a880, 8) (unique, 0x100001cf, 8), (const, 0x108, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x380010 | 182 |
| expr_365 | ExprNode | (ram, 0x99a890, 8) (unique, 0x100001d7, 8), (const, 0x108, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x380010 | 183 |
| expr_367 | ExprNode | (ram, 0x99a358, 8) (unique, 0x100001df, 8), (const, 0x108, 4) | — | — |
| stmt_368 | StmtNode | branch | 0x380014 | 184 |
| expr_369 | ExprNode | None (ram, 0x380024, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x380018 | 185 |
| expr_371 | ExprNode | (unique, 0x100002e3, 8) (unique, 0x100002db, 8), (const, 0x250, 8) | — | — |
| stmt_372 | StmtNode | load | 0x380018 | 186 |
| expr_373 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x380018 | 187 |
| expr_375 | ExprNode | (unique, 0x100002db, 8) (unique, 0x100001df, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x380018 | 188 |
| expr_377 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002e3, 8) | — | — |
| stmt_378 | StmtNode | call | 0x380020 | 189 |
| expr_379 | ExprNode | None (register, 0x4040, 8), (unique, 0x10000263, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x380020 | 190 |
| expr_381 | ExprNode | (ram, 0x99a880, 8) (unique, 0x100001cf, 8), (const, 0x129, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x380020 | 191 |
| expr_383 | ExprNode | (ram, 0x99a890, 8) (unique, 0x100001d7, 8), (const, 0x129, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x380020 | 192 |
| expr_385 | ExprNode | (ram, 0x99a358, 8) (unique, 0x100001df, 8), (const, 0x129, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x380024 | 193 |
| expr_387 | ExprNode | (ram, 0x99a890, 8) (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x380024 | 194 |
| expr_389 | ExprNode | (ram, 0x99a880, 8) (unique, 0x100001cf, 8), (ram, 0x99a880, 8), (ram, 0x99a88... | — | — |
| stmt_390 | StmtNode | assignment | 0x380024 | 195 |
| expr_391 | ExprNode | (ram, 0x99a358, 8) (unique, 0x100001df, 8), (ram, 0x99a358, 8), (ram, 0x99a35... | — | — |
| stmt_392 | StmtNode | return | 0x380038 | 196 |
| expr_393 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x380038 | 197 |
| expr_395 | ExprNode | (ram, 0x99a880, 8) (ram, 0x99a880, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x380038 | 198 |
| expr_397 | ExprNode | (ram, 0x99a890, 8) (ram, 0x99a890, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x380038 | 199 |
| expr_399 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37feec | (register, 0x108, 1) = int_notequal((ram, 0x99a880, 8), (unique, 0x1000026b, 8)) | (register, 0x108, 1) | (ram, 0x99a880, 8), (unique, 0x1000026b, 8) | inferred |
| 1 | 0x37feec | (unique, 0x100000ae, 8) = ptrsub((const, 0x0, 8), (const, 0x99a880, 8)) | (unique, 0x100000ae, 8) | (const, 0x0, 8), (const, 0x99a880, 8) | inferred |
| 2 | 0x37feec | (unique, 0x1000026b, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x0, 4)) | (unique, 0x1000026b, 8) | (unique, 0x100000ae, 8), (const, 0x0, 4) | inferred |
| 3 | 0x37fef0 | if ((register, 0x108, 1)) goto (ram, 0x37ff8c, 1) |  | (ram, 0x37ff8c, 1), (register, 0x108, 1) | inferred |
| 4 | 0x37ff00 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100000be, 8) | exact |
| 5 | 0x37ff00 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 6 | 0x37ff00 | (ram, 0x99a880, 8) = phi((ram, 0x99a880, 8), (ram, 0x99a880, 8)) | (ram, 0x99a880, 8) | (ram, 0x99a880, 8), (ram, 0x99a880, 8) | inferred |
| 7 | 0x37ff00 | (ram, 0x99a890, 8) = phi((ram, 0x99a890, 8), (ram, 0x99a890, 8)) | (ram, 0x99a890, 8) | (ram, 0x99a890, 8), (ram, 0x99a890, 8) | inferred |
| 8 | 0x37ff00 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 9 | 0x37ff00 | (unique, 0x100000be, 8) = ptrsub((ram, 0x99a880, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (ram, 0x99a880, 8), (const, 0x0, 8) | inferred |
| 10 | 0x37ff00 | (unique, 0x48500, 8) = ptrsub((ram, 0x99a880, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (ram, 0x99a880, 8), (const, 0x8, 8) | inferred |
| 11 | 0x37ff00 | (unique, 0x1000025b, 8) = copy((ram, 0x99a880, 8)) | (unique, 0x1000025b, 8) | (ram, 0x99a880, 8) | inferred |
| 12 | 0x37ff04 | *((unique, 0x100000ce, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ce, 8), (unique, 0x48400, 8) | exact |
| 13 | 0x37ff04 | (ram, 0x99a880, 8) = indirect((ram, 0x99a880, 8), (const, 0x3b, 4)) | (ram, 0x99a880, 8) | (ram, 0x99a880, 8), (const, 0x3b, 4) | inferred |
| 14 | 0x37ff04 | (ram, 0x99a890, 8) = indirect((ram, 0x99a890, 8), (const, 0x3b, 4)) | (ram, 0x99a890, 8) | (ram, 0x99a890, 8), (const, 0x3b, 4) | inferred |
| 15 | 0x37ff04 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3b, 4) | inferred |
| 16 | 0x37ff04 | (unique, 0x100000ce, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 17 | 0x37ff08 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100000d6, 8) | exact |
| 18 | 0x37ff08 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 19 | 0x37ff08 | (unique, 0x100000d6, 8) = ptrsub((unique, 0x1000025b, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (unique, 0x1000025b, 8), (const, 0x0, 8) | inferred |
| 20 | 0x37ff08 | (unique, 0x48500, 8) = ptrsub((unique, 0x1000025b, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x1000025b, 8), (const, 0x8, 8) | inferred |
| 21 | 0x37ff0c | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 22 | 0x37ff0c | (ram, 0x99a880, 8) = indirect((ram, 0x99a880, 8), (const, 0x43, 4)) | (ram, 0x99a880, 8) | (ram, 0x99a880, 8), (const, 0x43, 4) | inferred |
| 23 | 0x37ff0c | (ram, 0x99a890, 8) = indirect((ram, 0x99a890, 8), (const, 0x43, 4)) | (ram, 0x99a890, 8) | (ram, 0x99a890, 8), (const, 0x43, 4) | inferred |
| 24 | 0x37ff0c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x43, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x43, 4) | inferred |
| 25 | 0x37ff0c | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | inferred |
| 26 | 0x37ff10 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 27 | 0x37ff10 | (unique, 0x100000e6, 8) = ptradd((unique, 0x1000025b, 8), (const, 0xfffffffffffffffe, 8), (const, 0x10, 8)) | (unique, 0x100000e6, 8) | (unique, 0x1000025b, 8), (const, 0xfffffffffffffffe, 8), (const, 0x... | inferred |
| 28 | 0x37ff10 | (register, 0x40b8, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x8, 8)) | (register, 0x40b8, 8) | (unique, 0x100000e6, 8), (const, 0x8, 8) | inferred |
| 29 | 0x37ff14 | (unique, 0x1000009d, 1) = int_notequal((unique, 0x10000095, 8), (unique, 0x10000273, 8)) | (unique, 0x1000009d, 1) | (unique, 0x10000095, 8), (unique, 0x10000273, 8) | inferred |
| 30 | 0x37ff14 | (unique, 0x10000273, 8) = cast((register, 0x40b8, 8)) | (unique, 0x10000273, 8) | (register, 0x40b8, 8) | inferred |
| 31 | 0x37ff18 | (unique, 0x100000fe, 8) = ptradd((unique, 0x1000025b, 8), (const, 0xfffffffffffffffd, 8), (const, 0x10, 8)) | (unique, 0x100000fe, 8) | (unique, 0x1000025b, 8), (const, 0xfffffffffffffffd, 8), (const, 0x... | inferred |
| 32 | 0x37ff18 | (register, 0x4098, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x8, 8)) | (register, 0x4098, 8) | (unique, 0x100000fe, 8), (const, 0x8, 8) | inferred |
| 33 | 0x37ff1c | if ((unique, 0x1000009d, 1)) goto (ram, 0x37ff48, 1) |  | (ram, 0x37ff48, 1), (unique, 0x1000009d, 1) | inferred |
| 34 | 0x37ff1c | (unique, 0x10000095, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x10000095, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x37ff1c | (unique, 0x1000009e, 8) = phi((ram, 0x99a880, 8), (ram, 0x99a880, 8)) | (unique, 0x1000009e, 8) | (ram, 0x99a880, 8), (ram, 0x99a880, 8) | inferred |
| 36 | 0x37ff1c | (unique, 0x100000a6, 8) = phi((ram, 0x99a890, 8), (ram, 0x99a890, 8)) | (unique, 0x100000a6, 8) | (ram, 0x99a890, 8), (ram, 0x99a890, 8) | inferred |
| 37 | 0x37ff1c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 38 | 0x37ff20 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000010e, 8) | exact |
| 39 | 0x37ff20 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 40 | 0x37ff20 | (unique, 0x1000010e, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x0, 8)) | (unique, 0x1000010e, 8) | (unique, 0x10000095, 8), (const, 0x0, 8) | inferred |
| 41 | 0x37ff20 | (unique, 0x48500, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000095, 8), (const, 0x8, 8) | inferred |
| 42 | 0x37ff24 | *((unique, 0x1000011e, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0x1000011e, 8), (unique, 0x48400, 8) | exact |
| 43 | 0x37ff24 | (ram, 0x99a880, 8) = indirect((unique, 0x1000009e, 8), (const, 0x58, 4)) | (ram, 0x99a880, 8) | (unique, 0x1000009e, 8), (const, 0x58, 4) | inferred |
| 44 | 0x37ff24 | (ram, 0x99a890, 8) = indirect((unique, 0x100000a6, 8), (const, 0x58, 4)) | (ram, 0x99a890, 8) | (unique, 0x100000a6, 8), (const, 0x58, 4) | inferred |
| 45 | 0x37ff24 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x58, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x58, 4) | inferred |
| 46 | 0x37ff24 | (unique, 0x1000011e, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x1000011e, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 47 | 0x37ff28 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000126, 8) | exact |
| 48 | 0x37ff28 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 49 | 0x37ff28 | (unique, 0x10000126, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x0, 8)) | (unique, 0x10000126, 8) | (unique, 0x10000095, 8), (const, 0x0, 8) | inferred |
| 50 | 0x37ff28 | (unique, 0x48500, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000095, 8), (const, 0x8, 8) | inferred |
| 51 | 0x37ff2c | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 52 | 0x37ff2c | (ram, 0x99a880, 8) = indirect((ram, 0x99a880, 8), (const, 0x60, 4)) | (ram, 0x99a880, 8) | (ram, 0x99a880, 8), (const, 0x60, 4) | inferred |
| 53 | 0x37ff2c | (ram, 0x99a890, 8) = indirect((ram, 0x99a890, 8), (const, 0x60, 4)) | (ram, 0x99a890, 8) | (ram, 0x99a890, 8), (const, 0x60, 4) | inferred |
| 54 | 0x37ff2c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x60, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x60, 4) | inferred |
| 55 | 0x37ff2c | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | inferred |
| 56 | 0x37ff34 | (unique, 0x10000283, 8) = (unique, 0x1000027b, 8) + (const, 0x250, 8) | (unique, 0x10000283, 8) | (unique, 0x1000027b, 8), (const, 0x250, 8) | exact |
| 57 | 0x37ff34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x37ff34 | (unique, 0x1000027b, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000027b, 8) | (ram, 0x99a358, 8) | inferred |
| 59 | 0x37ff34 | (unique, 0xc200, 8) = cast((unique, 0x10000283, 8)) | (unique, 0xc200, 8) | (unique, 0x10000283, 8) | inferred |
| 60 | 0x37ff38 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 61 | 0x37ff38 | (ram, 0x99a880, 8) = indirect((ram, 0x99a880, 8), (const, 0x67, 4)) | (ram, 0x99a880, 8) | (ram, 0x99a880, 8), (const, 0x67, 4) | inferred |
| 62 | 0x37ff38 | (ram, 0x99a890, 8) = indirect((ram, 0x99a890, 8), (const, 0x67, 4)) | (ram, 0x99a890, 8) | (ram, 0x99a890, 8), (const, 0x67, 4) | inferred |
| 63 | 0x37ff38 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x67, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x67, 4) | inferred |
| 64 | 0x37ff3c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 65 | 0x37ff48 | (unique, 0x1000024f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000024f, 8) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 66 | 0x37ff48 | (unique, 0x1000013e, 8) = ptradd((unique, 0x1000025b, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)) | (unique, 0x1000013e, 8) | (unique, 0x1000025b, 8), (const, 0xffffffffffffffff, 8), (const, 0x... | inferred |
| 67 | 0x37ff48 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000013e, 8), (const, 0x8, 8) | inferred |
| 68 | 0x37ff4c | (unique, 0x30c00, 1) = int_equal((unique, 0x1000008e, 1), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x1000008e, 1), (const, 0x0, 8) | inferred |
| 69 | 0x37ff4c | if ((unique, 0x30c00, 1)) goto (ram, 0x37ff80, 1) |  | (ram, 0x37ff80, 1), (unique, 0x30c00, 1) | inferred |
| 70 | 0x37ff4c | (unique, 0x1000008e, 1) = int_and((unique, 0x1000028b, 8), (const, 0x1, 8)) | (unique, 0x1000008e, 1) | (unique, 0x1000028b, 8), (const, 0x1, 8) | inferred |
| 71 | 0x37ff4c | (unique, 0x1000028b, 8) = cast((unique, 0x1000024f, 8)) | (unique, 0x1000028b, 8) | (unique, 0x1000024f, 8) | inferred |
| 72 | 0x37ff58 | (register, 0x108, 1) = int_equal((unique, 0x100000a6, 8), (unique, 0x10000293, 8)) | (register, 0x108, 1) | (unique, 0x100000a6, 8), (unique, 0x10000293, 8) | inferred |
| 73 | 0x37ff58 | (unique, 0x10000293, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000293, 8) | (register, 0x4098, 8) | inferred |
| 74 | 0x37ff5c | if ((register, 0x108, 1)) goto (ram, 0x37ff74, 1) |  | (ram, 0x37ff74, 1), (register, 0x108, 1) | inferred |
| 75 | 0x37ff60 | (unique, 0x31600, 1) = int_equal((unique, 0x100000a6, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x100000a6, 8), (const, 0x0, 8) | inferred |
| 76 | 0x37ff60 | if ((unique, 0x31600, 1)) goto (ram, 0x37ff74, 1) |  | (ram, 0x37ff74, 1), (unique, 0x31600, 1) | inferred |
| 77 | 0x37ff64 | (unique, 0x100002b3, 8) = (unique, 0x100002ab, 8) + (const, 0x270, 8) | (unique, 0x100002b3, 8) | (unique, 0x100002ab, 8), (const, 0x270, 8) | exact |
| 78 | 0x37ff64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x37ff64 | (unique, 0x100002ab, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100002ab, 8) | (ram, 0x99a358, 8) | inferred |
| 80 | 0x37ff64 | (unique, 0xc200, 8) = cast((unique, 0x100002b3, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b3, 8) | inferred |
| 81 | 0x37ff6c | (register, 0x4040, 8)((unique, 0x100000a6, 8), (register, 0x4098, 8)) |  | (register, 0x4040, 8), (unique, 0x100000a6, 8), (register, 0x4098, 8) | inferred |
| 82 | 0x37ff6c | (ram, 0x99a880, 8) = indirect((unique, 0x1000009e, 8), (const, 0x92, 4)) | (ram, 0x99a880, 8) | (unique, 0x1000009e, 8), (const, 0x92, 4) | inferred |
| 83 | 0x37ff6c | (ram, 0x99a890, 8) = indirect((unique, 0x100000a6, 8), (const, 0x92, 4)) | (ram, 0x99a890, 8) | (unique, 0x100000a6, 8), (const, 0x92, 4) | inferred |
| 84 | 0x37ff6c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x92, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x92, 4) | inferred |
| 85 | 0x37ff70 | branch((ram, 0x37ff80, 1)) |  | (ram, 0x37ff80, 1) | inferred |
| 86 | 0x37ff74 | (unique, 0x100002a3, 8) = (unique, 0x1000029b, 8) + (const, 0x250, 8) | (unique, 0x100002a3, 8) | (unique, 0x1000029b, 8), (const, 0x250, 8) | exact |
| 87 | 0x37ff74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x37ff74 | (unique, 0x1000029b, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000029b, 8) | (ram, 0x99a358, 8) | inferred |
| 89 | 0x37ff74 | (unique, 0xc200, 8) = cast((unique, 0x100002a3, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a3, 8) | inferred |
| 90 | 0x37ff7c | (register, 0x4040, 8)((register, 0x4098, 8)) |  | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 91 | 0x37ff7c | (ram, 0x99a880, 8) = indirect((unique, 0x1000009e, 8), (const, 0x12f, 4)) | (ram, 0x99a880, 8) | (unique, 0x1000009e, 8), (const, 0x12f, 4) | inferred |
| 92 | 0x37ff7c | (ram, 0x99a890, 8) = indirect((unique, 0x100000a6, 8), (const, 0x12f, 4)) | (ram, 0x99a890, 8) | (unique, 0x100000a6, 8), (const, 0x12f, 4) | inferred |
| 93 | 0x37ff7c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x12f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x12f, 4) | inferred |
| 94 | 0x37ff80 | (ram, 0x99a880, 8) = phi((unique, 0x1000009e, 8), (ram, 0x99a880, 8), (ram, 0x99a880, 8)) | (ram, 0x99a880, 8) | (unique, 0x1000009e, 8), (ram, 0x99a880, 8), (ram, 0x99a880, 8) | inferred |
| 95 | 0x37ff80 | (ram, 0x99a890, 8) = phi((unique, 0x100000a6, 8), (ram, 0x99a890, 8), (ram, 0x99a890, 8)) | (ram, 0x99a890, 8) | (unique, 0x100000a6, 8), (ram, 0x99a890, 8), (ram, 0x99a890, 8) | inferred |
| 96 | 0x37ff80 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 97 | 0x37ff84 | (register, 0x108, 1) = int_notequal((ram, 0x99a880, 8), (unique, 0x100002bb, 8)) | (register, 0x108, 1) | (ram, 0x99a880, 8), (unique, 0x100002bb, 8) | inferred |
| 98 | 0x37ff84 | (unique, 0x100000b6, 8) = ptrsub((const, 0x0, 8), (const, 0x99a880, 8)) | (unique, 0x100000b6, 8) | (const, 0x0, 8), (const, 0x99a880, 8) | inferred |
| 99 | 0x37ff84 | (unique, 0x100002bb, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x0, 4)) | (unique, 0x100002bb, 8) | (unique, 0x100000b6, 8), (const, 0x0, 4) | inferred |
| 100 | 0x37ff88 | if ((register, 0x108, 1)) goto (ram, 0x37ff00, 1) |  | (ram, 0x37ff00, 1), (register, 0x108, 1) | inferred |
| 101 | 0x37ff8c | (ram, 0x99a880, 8) = phi((ram, 0x99a880, 8), (ram, 0x99a880, 8)) | (ram, 0x99a880, 8) | (ram, 0x99a880, 8), (ram, 0x99a880, 8) | inferred |
| 102 | 0x37ff8c | (ram, 0x99a890, 8) = phi((ram, 0x99a890, 8), (ram, 0x99a890, 8)) | (ram, 0x99a890, 8) | (ram, 0x99a890, 8), (ram, 0x99a890, 8) | inferred |
| 103 | 0x37ff8c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 104 | 0x37ff8c | (unique, 0x10000263, 8) = copy((ram, 0x99a890, 8)) | (unique, 0x10000263, 8) | (ram, 0x99a890, 8) | inferred |
| 105 | 0x37ff94 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000156, 8) | exact |
| 106 | 0x37ff94 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 107 | 0x37ff94 | (unique, 0xef00, 8) = ptrsub((ram, 0x99a890, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (ram, 0x99a890, 8), (const, 0x28, 8) | inferred |
| 108 | 0x37ff94 | (unique, 0x10000156, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000156, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 109 | 0x37ff94 | (unique, 0x1000015e, 8) = ptrsub((ram, 0x99a890, 8), (const, 0x28, 8)) | (unique, 0x1000015e, 8) | (ram, 0x99a890, 8), (const, 0x28, 8) | inferred |
| 110 | 0x37ff94 | (unique, 0x48500, 8) = ptrsub((unique, 0x1000015e, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x1000015e, 8), (const, 0x8, 8) | inferred |
| 111 | 0x37ff9c | *((unique, 0x1000016e, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0x1000016e, 8), (unique, 0x48400, 8) | exact |
| 112 | 0x37ff9c | (ram, 0x99a880, 8) = indirect((ram, 0x99a880, 8), (const, 0xac, 4)) | (ram, 0x99a880, 8) | (ram, 0x99a880, 8), (const, 0xac, 4) | inferred |
| 113 | 0x37ff9c | (ram, 0x99a890, 8) = indirect((ram, 0x99a890, 8), (const, 0xac, 4)) | (ram, 0x99a890, 8) | (ram, 0x99a890, 8), (const, 0xac, 4) | inferred |
| 114 | 0x37ff9c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xac, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xac, 4) | inferred |
| 115 | 0x37ff9c | (unique, 0x1000016e, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 116 | 0x37ffa0 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000017e, 8) | exact |
| 117 | 0x37ffa0 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 118 | 0x37ffa0 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000263, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (unique, 0x10000263, 8), (const, 0x28, 8) | inferred |
| 119 | 0x37ffa0 | (unique, 0x1000017e, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 120 | 0x37ffa0 | (unique, 0x10000186, 8) = ptrsub((unique, 0x10000263, 8), (const, 0x28, 8)) | (unique, 0x10000186, 8) | (unique, 0x10000263, 8), (const, 0x28, 8) | inferred |
| 121 | 0x37ffa0 | (unique, 0x48500, 8) = ptrsub((unique, 0x10000186, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000186, 8), (const, 0x8, 8) | inferred |
| 122 | 0x37ffa4 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 123 | 0x37ffa4 | (ram, 0x99a880, 8) = indirect((ram, 0x99a880, 8), (const, 0xb4, 4)) | (ram, 0x99a880, 8) | (ram, 0x99a880, 8), (const, 0xb4, 4) | inferred |
| 124 | 0x37ffa4 | (ram, 0x99a890, 8) = indirect((ram, 0x99a890, 8), (const, 0xb4, 4)) | (ram, 0x99a890, 8) | (ram, 0x99a890, 8), (const, 0xb4, 4) | inferred |
| 125 | 0x37ffa4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb4, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb4, 4) | inferred |
| 126 | 0x37ffa4 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | inferred |
| 127 | 0x37ffa8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000020f, 8) | exact |
| 128 | 0x37ffa8 | (register, 0x40a8, 8) = ptrsub((unique, 0x10000263, 8), (const, 0x10, 8)) | (register, 0x40a8, 8) | (unique, 0x10000263, 8), (const, 0x10, 8) | inferred |
| 129 | 0x37ffa8 | (unique, 0x1000019e, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000019e, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 130 | 0x37ffa8 | (unique, 0x1000020f, 8) = ptrsub((unique, 0x1000019e, 8), (const, 0x0, 8)) | (unique, 0x1000020f, 8) | (unique, 0x1000019e, 8), (const, 0x0, 8) | inferred |
| 131 | 0x37ffac | (unique, 0x100001ce, 1) = int_notequal((unique, 0x100001c6, 8), (unique, 0x100002c3, 8)) | (unique, 0x100001ce, 1) | (unique, 0x100001c6, 8), (unique, 0x100002c3, 8) | inferred |
| 132 | 0x37ffac | (unique, 0x100002c3, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 4)) | (unique, 0x100002c3, 8) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 133 | 0x37ffb0 | if ((unique, 0x100001ce, 1)) goto (ram, 0x37ffe4, 1) |  | (ram, 0x37ffe4, 1), (unique, 0x100001ce, 1) | inferred |
| 134 | 0x37ffb0 | (unique, 0x100001c6, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x100001c6, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 135 | 0x37ffb0 | (unique, 0x100001cf, 8) = phi((ram, 0x99a880, 8), (ram, 0x99a880, 8)) | (unique, 0x100001cf, 8) | (ram, 0x99a880, 8), (ram, 0x99a880, 8) | inferred |
| 136 | 0x37ffb0 | (unique, 0x100001d7, 8) = phi((ram, 0x99a890, 8), (ram, 0x99a890, 8)) | (unique, 0x100001d7, 8) | (ram, 0x99a890, 8), (ram, 0x99a890, 8) | inferred |
| 137 | 0x37ffb0 | (unique, 0x100001df, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (unique, 0x100001df, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 138 | 0x37ffbc | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000021f, 8) | exact |
| 139 | 0x37ffbc | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 140 | 0x37ffbc | (unique, 0x1000021f, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x0, 8)) | (unique, 0x1000021f, 8) | (unique, 0x100001c6, 8), (const, 0x0, 8) | inferred |
| 141 | 0x37ffbc | (unique, 0x48500, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x100001c6, 8), (const, 0x8, 8) | inferred |
| 142 | 0x37ffc0 | *((unique, 0x1000022f, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0x1000022f, 8), (unique, 0x48400, 8) | exact |
| 143 | 0x37ffc0 | (ram, 0x99a880, 8) = indirect((unique, 0x100001cf, 8), (const, 0xcb, 4)) | (ram, 0x99a880, 8) | (unique, 0x100001cf, 8), (const, 0xcb, 4) | inferred |
| 144 | 0x37ffc0 | (ram, 0x99a890, 8) = indirect((unique, 0x100001d7, 8), (const, 0xcb, 4)) | (ram, 0x99a890, 8) | (unique, 0x100001d7, 8), (const, 0xcb, 4) | inferred |
| 145 | 0x37ffc0 | (ram, 0x99a358, 8) = indirect((unique, 0x100001df, 8), (const, 0xcb, 4)) | (ram, 0x99a358, 8) | (unique, 0x100001df, 8), (const, 0xcb, 4) | inferred |
| 146 | 0x37ffc0 | (unique, 0x1000022f, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x1000022f, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 147 | 0x37ffc4 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000237, 8) | exact |
| 148 | 0x37ffc4 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 149 | 0x37ffc4 | (unique, 0x10000237, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x0, 8)) | (unique, 0x10000237, 8) | (unique, 0x100001c6, 8), (const, 0x0, 8) | inferred |
| 150 | 0x37ffc4 | (unique, 0x48500, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x100001c6, 8), (const, 0x8, 8) | inferred |
| 151 | 0x37ffc8 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 152 | 0x37ffc8 | (ram, 0x99a880, 8) = indirect((ram, 0x99a880, 8), (const, 0xd3, 4)) | (ram, 0x99a880, 8) | (ram, 0x99a880, 8), (const, 0xd3, 4) | inferred |
| 153 | 0x37ffc8 | (ram, 0x99a890, 8) = indirect((ram, 0x99a890, 8), (const, 0xd3, 4)) | (ram, 0x99a890, 8) | (ram, 0x99a890, 8), (const, 0xd3, 4) | inferred |
| 154 | 0x37ffc8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd3, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd3, 4) | inferred |
| 155 | 0x37ffc8 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | inferred |
| 156 | 0x37ffd0 | (unique, 0x100002d3, 8) = (unique, 0x100002cb, 8) + (const, 0x250, 8) | (unique, 0x100002d3, 8) | (unique, 0x100002cb, 8), (const, 0x250, 8) | exact |
| 157 | 0x37ffd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 158 | 0x37ffd0 | (unique, 0x100002cb, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100002cb, 8) | (ram, 0x99a358, 8) | inferred |
| 159 | 0x37ffd0 | (unique, 0xc200, 8) = cast((unique, 0x100002d3, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d3, 8) | inferred |
| 160 | 0x37ffd4 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 161 | 0x37ffd4 | (ram, 0x99a880, 8) = indirect((ram, 0x99a880, 8), (const, 0xda, 4)) | (ram, 0x99a880, 8) | (ram, 0x99a880, 8), (const, 0xda, 4) | inferred |
| 162 | 0x37ffd4 | (ram, 0x99a890, 8) = indirect((ram, 0x99a890, 8), (const, 0xda, 4)) | (ram, 0x99a890, 8) | (ram, 0x99a890, 8), (const, 0xda, 4) | inferred |
| 163 | 0x37ffd4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xda, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xda, 4) | inferred |
| 164 | 0x37ffd8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000217, 8) | exact |
| 165 | 0x37ffd8 | (unique, 0x100001b6, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 166 | 0x37ffd8 | (unique, 0x10000217, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x0, 8)) | (unique, 0x10000217, 8) | (unique, 0x100001b6, 8), (const, 0x0, 8) | inferred |
| 167 | 0x37ffe4 | (unique, 0x10000257, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000257, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 168 | 0x37ffe4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000263, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000263, 8), (const, 0x20, 8) | inferred |
| 169 | 0x37ffe8 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000008f, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x1000008f, 1), (const, 0x0, 4) | inferred |
| 170 | 0x37ffe8 | if ((unique, 0x30c00, 1)) goto (ram, 0x380024, 1) |  | (ram, 0x380024, 1), (unique, 0x30c00, 1) | inferred |
| 171 | 0x37ffe8 | (unique, 0x1000008f, 1) = int_and((unique, 0x10000257, 4), (const, 0x1, 4)) | (unique, 0x1000008f, 1) | (unique, 0x10000257, 4), (const, 0x1, 4) | inferred |
| 172 | 0x37fff8 | (register, 0x108, 1) = int_equal((unique, 0x100001d7, 8), (unique, 0x10000263, 8)) | (register, 0x108, 1) | (unique, 0x100001d7, 8), (unique, 0x10000263, 8) | inferred |
| 173 | 0x380000 | if ((register, 0x108, 1)) goto (ram, 0x380018, 1) |  | (ram, 0x380018, 1), (register, 0x108, 1) | inferred |
| 174 | 0x380004 | (unique, 0x31600, 1) = int_equal((unique, 0x100001d7, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x100001d7, 8), (const, 0x0, 8) | inferred |
| 175 | 0x380004 | if ((unique, 0x31600, 1)) goto (ram, 0x380018, 1) |  | (ram, 0x380018, 1), (unique, 0x31600, 1) | inferred |
| 176 | 0x380008 | (unique, 0x100002f3, 8) = (unique, 0x100002eb, 8) + (const, 0x270, 8) | (unique, 0x100002f3, 8) | (unique, 0x100002eb, 8), (const, 0x270, 8) | exact |
| 177 | 0x380008 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 178 | 0x380008 | (unique, 0x100002eb, 8) = cast((unique, 0x100001df, 8)) | (unique, 0x100002eb, 8) | (unique, 0x100001df, 8) | inferred |
| 179 | 0x380008 | (unique, 0xc200, 8) = cast((unique, 0x100002f3, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f3, 8) | inferred |
| 180 | 0x380010 | (register, 0x4040, 8)((unique, 0x100001d7, 8), (unique, 0x10000263, 8)) |  | (register, 0x4040, 8), (unique, 0x100001d7, 8), (unique, 0x10000263... | inferred |
| 181 | 0x380010 | (ram, 0x99a880, 8) = indirect((unique, 0x100001cf, 8), (const, 0x108, 4)) | (ram, 0x99a880, 8) | (unique, 0x100001cf, 8), (const, 0x108, 4) | inferred |
| 182 | 0x380010 | (ram, 0x99a890, 8) = indirect((unique, 0x100001d7, 8), (const, 0x108, 4)) | (ram, 0x99a890, 8) | (unique, 0x100001d7, 8), (const, 0x108, 4) | inferred |
| 183 | 0x380010 | (ram, 0x99a358, 8) = indirect((unique, 0x100001df, 8), (const, 0x108, 4)) | (ram, 0x99a358, 8) | (unique, 0x100001df, 8), (const, 0x108, 4) | inferred |
| 184 | 0x380014 | branch((ram, 0x380024, 1)) |  | (ram, 0x380024, 1) | inferred |
| 185 | 0x380018 | (unique, 0x100002e3, 8) = (unique, 0x100002db, 8) + (const, 0x250, 8) | (unique, 0x100002e3, 8) | (unique, 0x100002db, 8), (const, 0x250, 8) | exact |
| 186 | 0x380018 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 187 | 0x380018 | (unique, 0x100002db, 8) = cast((unique, 0x100001df, 8)) | (unique, 0x100002db, 8) | (unique, 0x100001df, 8) | inferred |
| 188 | 0x380018 | (unique, 0xc200, 8) = cast((unique, 0x100002e3, 8)) | (unique, 0xc200, 8) | (unique, 0x100002e3, 8) | inferred |
| 189 | 0x380020 | (register, 0x4040, 8)((unique, 0x10000263, 8)) |  | (register, 0x4040, 8), (unique, 0x10000263, 8) | inferred |
| 190 | 0x380020 | (ram, 0x99a880, 8) = indirect((unique, 0x100001cf, 8), (const, 0x129, 4)) | (ram, 0x99a880, 8) | (unique, 0x100001cf, 8), (const, 0x129, 4) | inferred |
| 191 | 0x380020 | (ram, 0x99a890, 8) = indirect((unique, 0x100001d7, 8), (const, 0x129, 4)) | (ram, 0x99a890, 8) | (unique, 0x100001d7, 8), (const, 0x129, 4) | inferred |
| 192 | 0x380020 | (ram, 0x99a358, 8) = indirect((unique, 0x100001df, 8), (const, 0x129, 4)) | (ram, 0x99a358, 8) | (unique, 0x100001df, 8), (const, 0x129, 4) | inferred |
| 193 | 0x380024 | (ram, 0x99a890, 8) = copy((const, 0x0, 8)) | (ram, 0x99a890, 8) | (const, 0x0, 8) | inferred |
| 194 | 0x380024 | (ram, 0x99a880, 8) = phi((unique, 0x100001cf, 8), (ram, 0x99a880, 8), (ram, 0x99a880, 8)) | (ram, 0x99a880, 8) | (unique, 0x100001cf, 8), (ram, 0x99a880, 8), (ram, 0x99a880, 8) | inferred |
| 195 | 0x380024 | (ram, 0x99a358, 8) = phi((unique, 0x100001df, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (unique, 0x100001df, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 196 | 0x380038 | return  |  | (const, 0x0, 8) | inferred |
| 197 | 0x380038 | (ram, 0x99a880, 8) = copy((ram, 0x99a880, 8)) | (ram, 0x99a880, 8) | (ram, 0x99a880, 8) | inferred |
| 198 | 0x380038 | (ram, 0x99a890, 8) = copy((ram, 0x99a890, 8)) | (ram, 0x99a890, 8) | (ram, 0x99a890, 8) | inferred |
| 199 | 0x380038 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x37fecc\n0x37fef0"]
    BB1["Block 1\n0x37ff00\n0x37ff1c"]
    BB2["Block 2\n0x37ff1c\n0x37ff1c"]
    BB3["Block 3\n0x37ff20\n0x37ff44"]
    BB4["Block 4\n0x37ff48\n0x37ff4c"]
    BB5["Block 5\n0x37ff50\n0x37ff5c"]
    BB6["Block 6\n0x37ff60\n0x37ff60"]
    BB7["Block 7\n0x37ff74\n0x37ff7c"]
    BB8["Block 8\n0x37ff64\n0x37ff70"]
    BB9["Block 9\n0x37ff80\n0x37ff88"]
    BB10["Block 10\n0x37ff8c\n0x37ffb0"]
    BB11["Block 11\n0x37ffb0\n0x37ffb0"]
    BB12["Block 12\n0x37ffbc\n0x37ffe0"]
    BB13["Block 13\n0x37ffe4\n0x37ffe8"]
    BB14["Block 14\n0x37ffec\n0x380000"]
    BB15["Block 15\n0x380004\n0x380004"]
    BB16["Block 16\n0x380018\n0x380020"]
    BB17["Block 17\n0x380008\n0x380014"]
    BB18["Block 18\n0x380024\n0x380038"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB2
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB1
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB11
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37fecc | 0x37fef0 | 0 | 2 |
| 1 | 0x37ff00 | 0x37ff1c | 2 | 1 |
| 2 | 0x37ff1c | 0x37ff1c | 2 | 2 |
| 3 | 0x37ff20 | 0x37ff44 | 1 | 1 |
| 4 | 0x37ff48 | 0x37ff4c | 1 | 2 |
| 5 | 0x37ff50 | 0x37ff5c | 1 | 2 |
| 6 | 0x37ff60 | 0x37ff60 | 1 | 2 |
| 7 | 0x37ff74 | 0x37ff7c | 2 | 1 |
| 8 | 0x37ff64 | 0x37ff70 | 1 | 1 |
| 9 | 0x37ff80 | 0x37ff88 | 3 | 2 |
| 10 | 0x37ff8c | 0x37ffb0 | 2 | 1 |
| 11 | 0x37ffb0 | 0x37ffb0 | 2 | 2 |
| 12 | 0x37ffbc | 0x37ffe0 | 1 | 1 |
| 13 | 0x37ffe4 | 0x37ffe8 | 1 | 2 |
| 14 | 0x37ffec | 0x380000 | 1 | 2 |
| 15 | 0x380004 | 0x380004 | 1 | 2 |
| 16 | 0x380018 | 0x380020 | 2 | 1 |
| 17 | 0x380008 | 0x380014 | 1 | 1 |
| 18 | 0x380024 | 0x380038 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x37fecc\n0x37fef3"]
    BB1["Block 1\n0x37fef4\n0x37feff"]
    BB2["Block 2\n0x37ff00\n0x37ff1f"]
    BB3["Block 3\n0x37ff20\n0x37ff47"]
    BB4["Block 4\n0x37ff48\n0x37ff4f"]
    BB5["Block 5\n0x37ff50\n0x37ff5f"]
    BB6["Block 6\n0x37ff60\n0x37ff63"]
    BB7["Block 7\n0x37ff64\n0x37ff73"]
    BB8["Block 8\n0x37ff74\n0x37ff7f"]
    BB9["Block 9\n0x37ff80\n0x37ff8b"]
    BB10["Block 10\n0x37ff8c\n0x37ffb3"]
    BB11["Block 11\n0x37ffb4\n0x37ffbb"]
    BB12["Block 12\n0x37ffbc\n0x37ffe3"]
    BB13["Block 13\n0x37ffe4\n0x37ffeb"]
    BB14["Block 14\n0x37ffec\n0x380003"]
    BB15["Block 15\n0x380004\n0x380007"]
    BB16["Block 16\n0x380008\n0x380017"]
    BB17["Block 17\n0x380018\n0x380023"]
    BB18["Block 18\n0x380024\n0x38003b"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB2
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37fecc | 0x37fef3 | 10 |
| 1 | 0x37fef4 | 0x37feff | 3 |
| 2 | 0x37ff00 | 0x37ff1f | 8 |
| 3 | 0x37ff20 | 0x37ff47 | 10 |
| 4 | 0x37ff48 | 0x37ff4f | 2 |
| 5 | 0x37ff50 | 0x37ff5f | 4 |
| 6 | 0x37ff60 | 0x37ff63 | 1 |
| 7 | 0x37ff64 | 0x37ff73 | 4 |
| 8 | 0x37ff74 | 0x37ff7f | 3 |
| 9 | 0x37ff80 | 0x37ff8b | 3 |
| 10 | 0x37ff8c | 0x37ffb3 | 10 |
| 11 | 0x37ffb4 | 0x37ffbb | 2 |
| 12 | 0x37ffbc | 0x37ffe3 | 10 |
| 13 | 0x37ffe4 | 0x37ffeb | 2 |
| 14 | 0x37ffec | 0x380003 | 6 |
| 15 | 0x380004 | 0x380007 | 1 |
| 16 | 0x380008 | 0x380017 | 4 |
| 17 | 0x380018 | 0x380023 | 3 |
| 18 | 0x380024 | 0x38003b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 6 | 8 |
| 4 | 9 |
| 0 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 15 | 17 |
| 13 | 18 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000ce, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000011e, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x1000016e, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000022f, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rwMemoryClose["_rwMemoryClose"]
    _rwMemoryClose_caller["_rwMemoryClose"]
    _rwMemoryClose_caller --> _rwMemoryClose
    None_callee[""]
    _rwMemoryClose --->|"indirect"| None_callee
    None_callee[""]
    _rwMemoryClose --->|"indirect"| None_callee
    None_callee[""]
    _rwMemoryClose --->|"indirect"| None_callee
    None_callee[""]
    _rwMemoryClose --->|"indirect"| None_callee
    None_callee[""]
    _rwMemoryClose --->|"indirect"| None_callee
    None_callee[""]
    _rwMemoryClose --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwMemoryClose` | `—` | `0x330790` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x37ff38` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x37ff6c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x37ff7c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x37ffd4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x380010` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x380020` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949478` | — | — | DATA | No | Yes |
| `0x33079c` | _rwMemoryClose | — | COMPUTED_CALL | Yes | Yes |
| `0x869528` | — | — | INDIRECTION | No | Yes |
| `0x891de8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | _rwMemoryClose | — | WRITE | Yes | Yes |
