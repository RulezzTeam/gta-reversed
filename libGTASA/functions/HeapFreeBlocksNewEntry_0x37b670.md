# Function: `HeapFreeBlocksNewEntry`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37b670` |
| **Signature** | `rxHeapFreeBlock * HeapFreeBlocksNewEntry(RxHeap * heap)` |
| **Return Type** | `rxHeapFreeBlock *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x37b670` .. `0x37b74b` |

## Function Metadata

**Comment:**

p2heap.cpp:97
DWARF DIE: 10f482
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37b670
 * Signature: rxHeapFreeBlock * HeapFreeBlocksNewEntry(RxHeap * heap)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32  | /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32   4   errorCode   ""
}
Length: 8 Alignment: 4
 * TYPE: rxHeapFreeBlock * | rxHeapFreeBlock
 * TYPE: undefined * | undefined
 * TYPE: uint | uint
 * TYPE: RxHeap * | RxHeap
 */

/* p2heap.cpp:97
   DWARF DIE: 10f482
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

rxHeapFreeBlock * HeapFreeBlocksNewEntry(RxHeap *heap)

{
  uint uVar1;
  rxHeapFreeBlock *prVar2;
  code *pcVar3;
  rxHeapFreeBlock *prVar4;
  uint uVar5;
  RwError local_28;
  
                    /* Unresolved local var: RwUInt32 entriesUsed@[???]
                       Unresolved local var: rxHeapFreeBlock * freeBlocks@[???] */
  uVar5 = heap->entriesUsed;
  prVar4 = heap->freeBlocks;
  if (heap->entriesAlloced <= uVar5) {
    uVar1 = heap->entriesAlloced + 0x20;
    pcVar3 = *(code **)((long)RwEngineInstance + 600);
    heap->entriesAlloced = uVar1;
    prVar4 = (rxHeapFreeBlock *)(*pcVar3)(prVar4,(ulong)uVar1 << 4);
    if (prVar4 == (rxHeapFreeBlock *)0x0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: RwError _rwErrorCode@[???] */
      local_28.pluginID = 0;
      local_28.errorCode = _rwerror(-0x7fffffed,(ulong)heap->entriesAlloced << 4);
      RwErrorSet(&local_28);
      heap->entriesAlloced = heap->entriesAlloced - 0x20;
      return (rxHeapFreeBlock *)0x0;
    }
    if ((uVar5 != 0) && (prVar2 = prVar4, heap->freeBlocks != prVar4)) {
      do {
                    /* Begin: lexical_block_0
                       Unresolved local var: rxHeapFreeBlock * iter@[???] */
        uVar5 = uVar5 - 1;
        prVar2->ptr->freeEntry = prVar2;
        prVar2 = prVar2 + 1;
      } while (uVar5 != 0);
    }
    heap->freeBlocks = prVar4;
  }
  if (prVar4 == (rxHeapFreeBlock *)0x0) {
    return (rxHeapFreeBlock *)0x0;
  }
  uVar5 = heap->entriesUsed;
  heap->entriesUsed = uVar5 + 1;
  return prVar4 + uVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37b684` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1 | `0x37b684` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 2 | `0x37b684` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x37b684` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x37b688` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x37b688` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x37b690` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x47c00, 4), (unique, 0x48000, 4)` | Unsigned integer less-than-or-equal (<=) |
| 7 | `0x37b690` | **CBRANCH** | `` | `(ram, 0x37b6ec, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x37b69c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x47c00, 4), (const, 0x20, 4)` | Integer addition |
| 9 | `0x37b69c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 10 | `0x37b6a0` | **INT_LEFT** | `(register, 0x4008, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Left bit shift |
| 11 | `0x37b6ac` | **INT_ADD** | `(unique, 0x100000cf, 8)` | `(unique, 0x100000c7, 8), (const, 0x258, 8)` | Integer addition |
| 12 | `0x37b6ac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x37b6ac` | **CAST** | `(unique, 0x100000c7, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 14 | `0x37b6ac` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000cf, 8)` | Type cast without changing bit representation |
| 15 | `0x37b6b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 16 | `0x37b6b0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x37b6b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x37b6b4` | **CALLIND** | `(unique, 0x100000d7, 8)` | `(register, 0x4048, 8), (register, 0x40a0, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 19 | `0x37b6b4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x37b6b4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000d7, 8)` | Type cast without changing bit representation |
| 21 | `0x37b6bc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 22 | `0x37b6bc` | **CBRANCH** | `` | `(ram, 0x37b704, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x37b6c0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 24 | `0x37b6c0` | **CBRANCH** | `` | `(ram, 0x37b6e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 25 | `0x37b6c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x37b6c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x37b6c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 28 | `0x37b6cc` | **CBRANCH** | `` | `(ram, 0x37b6e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x37b6cc` | **COPY** | `(unique, 0x100000bf, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 30 | `0x37b6d4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x37b6d4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100000b7, 8), (unique, 0x100000bf, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x37b6d4` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x78c00, 4), (unique, 0x48000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x37b6d4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x37b6d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x37b6d8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer subtraction |
| 36 | `0x37b6dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 37 | `0x37b6dc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x37b6dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x37b6e0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x37b6e4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 41 | `0x37b6e4` | **CBRANCH** | `` | `(ram, 0x37b6d4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 42 | `0x37b6e4` | **COPY** | `(unique, 0x100000b7, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 43 | `0x37b6e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 44 | `0x37b6e8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x37b6e8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x37b6e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x37b6ec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 48 | `0x37b6ec` | **CBRANCH** | `` | `(ram, 0x37b738, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 49 | `0x37b6ec` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x37b6ec` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x37b6f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x37b6f0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 53 | `0x37b6f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x37b6f4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 55 | `0x37b6f8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a0, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x37b6fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 57 | `0x37b6fc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x37b6fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x37b704` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 60 | `0x37b708` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x37b708` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 62 | `0x37b708` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x37b714` | **INT_LEFT** | `(register, 0x4008, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Left bit shift |
| 64 | `0x37b718` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x4008, 8)` | Direct function call |
| 65 | `0x37b718` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x37b718` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x37b720` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x37b724` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 69 | `0x37b724` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x37b724` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x4000, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x37b724` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x37b728` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x37b728` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x37b72c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x20, 4)` | Integer subtraction |
| 75 | `0x37b730` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 76 | `0x37b730` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x37b730` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x37b73c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 79 | `0x37b73c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 80 | `0x37b73c` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 81 | `0x37b73c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 82 | `0x37b748` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 83 | `0x37b748` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 84 | `0x37b748` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 85 | `0x37b748` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 86 | `0x37b748` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 87 | `0x37b748` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_28 | (register, 0x4000, 4) | ? | — | 154 | 433 | 279 |
| local_28 | (stack, 0xffffffffffffffdc, 4) | ? | — | 433 | 433 | 0 |
| prVar2 | (unique, 0x100000b7, 8) | ? | — | 366 | 513 | 147 |
| prVar2 | (unique, 0x100000bf, 8) | ? | — | 366 | 514 | 148 |
| prVar2 | (register, 0x4040, 8) | ? | — | 89 | 492 | 403 |
| pcVar3 | (register, 0x4048, 8) | ? | — | 60 | 65 | 5 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 51 | 62 | 11 |
| heap | (register, 0x4000, 8) | ? | — | 485 | 500 | 15 |
| prVar4 | (register, 0x4000, 8) | ? | — | 67 | 517 | 450 |
| prVar4 | (register, 0x40a0, 8) | ? | — | 101 | 495 | 394 |
| prVar4 | (register, 0x40a0, 8) | ? | — | 32 | 383 | 351 |
| uVar5 | (unique, 0x48000, 4) | ? | — | 27 | 405 | 378 |
| uVar5 | (unique, 0x48f00, 4) | ? | — | 104 | 109 | 5 |
| uVar5 | (unique, 0x78c00, 4) | ? | — | 86 | 405 | 319 |
| uVar5 | (register, 0x40a8, 4) | ? | — | 86 | 405 | 319 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| heap | RxHeap * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| heap | RxHeap * | (register, 0x4000, 8) |
| prVar4 | rxHeapFreeBlock * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| prVar2 | (register, 0x4040, 8) | 0x37b6d4 | PTRSUB@0x37b6d4, STORE@0x37b6dc, PTRADD@0x37b6e0 |
| prVar4 | (register, 0x40a0, 8) | 0x37b6ec | INT_EQUAL@0x37b6ec, PTRADD@0x37b6f8 |
| uVar5 | (register, 0x40a8, 4) | 0x37b6d4 | INT_SUB@0x37b6d8 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 51

## Decompiler AST

Nodes: 187 | Edges: 186

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37b670 | — |
| block_1 | BlockNode | B1 | 0x37b694 | — |
| block_2 | BlockNode | B2 | 0x37b704 | — |
| block_3 | BlockNode | B3 | 0x37b6c0 | — |
| block_4 | BlockNode | B4 | 0x37b6c4 | — |
| block_5 | BlockNode | B5 | 0x37b6d4 | — |
| block_6 | BlockNode | B6 | 0x37b6e8 | — |
| block_7 | BlockNode | B7 | 0x37b6ec | — |
| block_8 | BlockNode | B8 | 0x37b6f0 | — |
| block_9 | BlockNode | B9 | 0x37b738 | — |
| stmt_0 | StmtNode | load | 0x37b684 | 0 |
| expr_1 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_2 | StmtNode | load | 0x37b684 | 1 |
| expr_3 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x37b684 | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x37b684 | 3 |
| expr_7 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_8 | StmtNode | load | 0x37b688 | 4 |
| expr_9 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x37b688 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x37b690 | 6 |
| expr_13 | ExprNode | (unique, 0x1d00, 1) (unique, 0x47c00, 4), (unique, 0x48000, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x37b690 | 7 |
| expr_15 | ExprNode | None (ram, 0x37b6ec, 1), (unique, 0x1d00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x37b69c | 8 |
| expr_17 | ExprNode | (unique, 0x22f00, 4) (unique, 0x47c00, 4), (const, 0x20, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x37b69c | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (unique, 0x22f00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x37b6a0 | 10 |
| expr_21 | ExprNode | (register, 0x4008, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x37b6ac | 11 |
| expr_23 | ExprNode | (unique, 0x100000cf, 8) (unique, 0x100000c7, 8), (const, 0x258, 8) | — | — |
| stmt_24 | StmtNode | load | 0x37b6ac | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x37b6ac | 13 |
| expr_27 | ExprNode | (unique, 0x100000c7, 8) (ram, 0x99a358, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x37b6ac | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000cf, 8) | — | — |
| stmt_30 | StmtNode | store | 0x37b6b0 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x37b6b0 | 16 |
| expr_33 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3e, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x37b6b0 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_36 | StmtNode | call | 0x37b6b4 | 18 |
| expr_37 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4048, 8), (register, 0x40a0, 8), (regist... | — | — |
| stmt_38 | StmtNode | assignment | 0x37b6b4 | 19 |
| expr_39 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x41, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x37b6b4 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (unique, 0x100000d7, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x37b6bc | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x37b6bc | 22 |
| expr_45 | ExprNode | None (ram, 0x37b704, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x37b6c0 | 23 |
| expr_47 | ExprNode | (unique, 0x31500, 1) (unique, 0x48000, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x37b6c0 | 24 |
| expr_49 | ExprNode | None (ram, 0x37b6e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_50 | StmtNode | load | 0x37b6c4 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x37b6c4 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x37b6c8 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x37b6cc | 28 |
| expr_57 | ExprNode | None (ram, 0x37b6e8, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x37b6cc | 29 |
| expr_59 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | load | 0x37b6d4 | 30 |
| expr_61 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x37b6d4 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (unique, 0x100000b7, 8), (unique, 0x100000bf, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x37b6d4 | 32 |
| expr_65 | ExprNode | (register, 0x40a8, 4) (unique, 0x78c00, 4), (unique, 0x48000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x37b6d4 | 33 |
| expr_67 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x37b6d4 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x37b6d8 | 35 |
| expr_71 | ExprNode | (unique, 0x78c00, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_72 | StmtNode | store | 0x37b6dc | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x37b6dc | 37 |
| expr_75 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x59, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x37b6dc | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x37b6e0 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x37b6e4 | 40 |
| expr_81 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x37b6e4 | 41 |
| expr_83 | ExprNode | None (ram, 0x37b6d4, 1), (unique, 0x31300, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x37b6e4 | 42 |
| expr_85 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | store | 0x37b6e8 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x37b6e8 | 44 |
| expr_89 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x64, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x37b6e8 | 45 |
| expr_91 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x37b6e8 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x37b6ec | 47 |
| expr_95 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x37b6ec | 48 |
| expr_97 | ExprNode | None (ram, 0x37b738, 1), (unique, 0x31600, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x37b6ec | 49 |
| expr_99 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x37b6ec | 50 |
| expr_101 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_102 | StmtNode | load | 0x37b6f0 | 51 |
| expr_103 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x37b6f0 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x37b6f0 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x37b6f4 | 54 |
| expr_109 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x37b6f8 | 55 |
| expr_111 | ExprNode | (unique, 0x24100, 8) (register, 0x40a0, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_112 | StmtNode | store | 0x37b6fc | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x37b6fc | 57 |
| expr_115 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7a, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x37b6fc | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x37b704 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | load | 0x37b708 | 60 |
| expr_121 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x37b708 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x37b708 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x37b714 | 63 |
| expr_127 | ExprNode | (register, 0x4008, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | call | 0x37b718 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000013, 4), (register, ... | — | — |
| stmt_130 | StmtNode | assignment | 0x37b718 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x9a, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x37b718 | 66 |
| expr_133 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x9a, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x37b720 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_136 | StmtNode | call | 0x37b724 | 68 |
| expr_137 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x37b724 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xa5, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x37b724 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffdc, 4) (register, 0x4000, 4), (const, 0xa5, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x37b724 | 71 |
| expr_143 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa5, 4) | — | — |
| stmt_144 | StmtNode | load | 0x37b728 | 72 |
| expr_145 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x37b728 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x37b72c | 74 |
| expr_149 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x20, 4) | — | — |
| stmt_150 | StmtNode | store | 0x37b730 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x37b730 | 76 |
| expr_153 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xac, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x37b730 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x37b73c | 78 |
| expr_157 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x37b73c | 79 |
| expr_159 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x37b73c | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (unique, 0x24100, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x37b73c | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | return | 0x37b748 | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x37b748 | 83 |
| expr_167 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x37b748 | 84 |
| expr_169 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_170 | StmtNode | return | 0x37b748 | 85 |
| expr_171 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x37b748 | 86 |
| expr_173 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_174 | StmtNode | return | 0x37b748 | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37b684 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 1 | 0x37b684 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 2 | 0x37b684 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 3 | 0x37b684 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 4 | 0x37b688 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x37b688 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 6 | 0x37b690 | (unique, 0x1d00, 1) = int_lessequal((unique, 0x47c00, 4), (unique, 0x48000, 4)) | (unique, 0x1d00, 1) | (unique, 0x47c00, 4), (unique, 0x48000, 4) | inferred |
| 7 | 0x37b690 | if ((unique, 0x1d00, 1)) goto (ram, 0x37b6ec, 1) |  | (ram, 0x37b6ec, 1), (unique, 0x1d00, 1) | inferred |
| 8 | 0x37b69c | (unique, 0x22f00, 4) = (unique, 0x47c00, 4) + (const, 0x20, 4) | (unique, 0x22f00, 4) | (unique, 0x47c00, 4), (const, 0x20, 4) | exact |
| 9 | 0x37b69c | (register, 0x4040, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4040, 8) | (unique, 0x22f00, 4) | inferred |
| 10 | 0x37b6a0 | (register, 0x4008, 8) = int_left((register, 0x4040, 8), (const, 0x4, 8)) | (register, 0x4008, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 11 | 0x37b6ac | (unique, 0x100000cf, 8) = (unique, 0x100000c7, 8) + (const, 0x258, 8) | (unique, 0x100000cf, 8) | (unique, 0x100000c7, 8), (const, 0x258, 8) | exact |
| 12 | 0x37b6ac | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x37b6ac | (unique, 0x100000c7, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000c7, 8) | (ram, 0x99a358, 8) | inferred |
| 14 | 0x37b6ac | (unique, 0xc200, 8) = cast((unique, 0x100000cf, 8)) | (unique, 0xc200, 8) | (unique, 0x100000cf, 8) | inferred |
| 15 | 0x37b6b0 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 16 | 0x37b6b0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3e, 4) | inferred |
| 17 | 0x37b6b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 18 | 0x37b6b4 | (unique, 0x100000d7, 8) = (register, 0x4048, 8)((register, 0x40a0, 8), (register, 0x4008, 8)) | (unique, 0x100000d7, 8) | (register, 0x4048, 8), (register, 0x40a0, 8), (register, 0x4008, 8) | inferred |
| 19 | 0x37b6b4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x41, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x41, 4) | inferred |
| 20 | 0x37b6b4 | (register, 0x4000, 8) = cast((unique, 0x100000d7, 8)) | (register, 0x4000, 8) | (unique, 0x100000d7, 8) | inferred |
| 21 | 0x37b6bc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x37b6bc | if ((unique, 0x31600, 1)) goto (ram, 0x37b704, 1) |  | (ram, 0x37b704, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x37b6c0 | (unique, 0x31500, 1) = int_notequal((unique, 0x48000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48000, 4), (const, 0x0, 4) | inferred |
| 24 | 0x37b6c0 | if ((unique, 0x31500, 1)) goto (ram, 0x37b6e8, 1) |  | (ram, 0x37b6e8, 1), (unique, 0x31500, 1) | inferred |
| 25 | 0x37b6c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x37b6c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 27 | 0x37b6c8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x37b6cc | if ((register, 0x108, 1)) goto (ram, 0x37b6e8, 1) |  | (ram, 0x37b6e8, 1), (register, 0x108, 1) | inferred |
| 29 | 0x37b6cc | (unique, 0x100000bf, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000bf, 8) | (register, 0x4000, 8) | inferred |
| 30 | 0x37b6d4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x37b6d4 | (register, 0x4040, 8) = phi((unique, 0x100000b7, 8), (unique, 0x100000bf, 8)) | (register, 0x4040, 8) | (unique, 0x100000b7, 8), (unique, 0x100000bf, 8) | inferred |
| 32 | 0x37b6d4 | (register, 0x40a8, 4) = phi((unique, 0x78c00, 4), (unique, 0x48000, 4)) | (register, 0x40a8, 4) | (unique, 0x78c00, 4), (unique, 0x48000, 4) | inferred |
| 33 | 0x37b6d4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 34 | 0x37b6d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 35 | 0x37b6d8 | (unique, 0x78c00, 4) = (register, 0x40a8, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 36 | 0x37b6dc | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 37 | 0x37b6dc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x59, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x59, 4) | inferred |
| 38 | 0x37b6dc | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 39 | 0x37b6e0 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 40 | 0x37b6e4 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 41 | 0x37b6e4 | if ((unique, 0x31300, 1)) goto (ram, 0x37b6d4, 1) |  | (ram, 0x37b6d4, 1), (unique, 0x31300, 1) | inferred |
| 42 | 0x37b6e4 | (unique, 0x100000b7, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000b7, 8) | (unique, 0x23700, 8) | inferred |
| 43 | 0x37b6e8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 44 | 0x37b6e8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x64, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x64, 4) | inferred |
| 45 | 0x37b6e8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 46 | 0x37b6e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 47 | 0x37b6ec | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 48 | 0x37b6ec | if ((unique, 0x31600, 1)) goto (ram, 0x37b738, 1) |  | (ram, 0x37b738, 1), (unique, 0x31600, 1) | inferred |
| 49 | 0x37b6ec | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x4000, 8) | inferred |
| 50 | 0x37b6ec | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 51 | 0x37b6f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x37b6f0 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 53 | 0x37b6f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 54 | 0x37b6f4 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 55 | 0x37b6f8 | (unique, 0x24100, 8) = ptradd((register, 0x40a0, 8), (register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (register, 0x40a0, 8), (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 56 | 0x37b6fc | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 57 | 0x37b6fc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7a, 4) | inferred |
| 58 | 0x37b6fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 59 | 0x37b704 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 60 | 0x37b708 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x37b708 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 62 | 0x37b708 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 63 | 0x37b714 | (register, 0x4008, 8) = int_left((register, 0x4040, 8), (const, 0x4, 8)) | (register, 0x4008, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 64 | 0x37b718 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000013, 4), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x4008, 8) | inferred |
| 65 | 0x37b718 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x9a, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x9a, 4) | inferred |
| 66 | 0x37b718 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x9a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x9a, 4) | inferred |
| 67 | 0x37b720 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 68 | 0x37b724 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 69 | 0x37b724 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xa5, 4) | inferred |
| 70 | 0x37b724 | (stack, 0xffffffffffffffdc, 4) = indirect((register, 0x4000, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffffdc, 4) | (register, 0x4000, 4), (const, 0xa5, 4) | inferred |
| 71 | 0x37b724 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa5, 4) | inferred |
| 72 | 0x37b728 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x37b728 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 74 | 0x37b72c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x20, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x20, 4) | exact |
| 75 | 0x37b730 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 76 | 0x37b730 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xac, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xac, 4) | inferred |
| 77 | 0x37b730 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 78 | 0x37b73c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 79 | 0x37b73c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 80 | 0x37b73c | (register, 0x4000, 8) = copy((unique, 0x24100, 8)) | (register, 0x4000, 8) | (unique, 0x24100, 8) | inferred |
| 81 | 0x37b73c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 82 | 0x37b748 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 83 | 0x37b748 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 84 | 0x37b748 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 85 | 0x37b748 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 86 | 0x37b748 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 87 | 0x37b748 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x37b670\n0x37b690"]
    BB1["Block 1\n0x37b694\n0x37b6bc"]
    BB2["Block 2\n0x37b704\n0x37b748"]
    BB3["Block 3\n0x37b6c0\n0x37b6c0"]
    BB4["Block 4\n0x37b6c4\n0x37b6cc"]
    BB5["Block 5\n0x37b6d4\n0x37b6e4"]
    BB6["Block 6\n0x37b6e8\n0x37b6e8"]
    BB7["Block 7\n0x37b6ec\n0x37b6ec"]
    BB8["Block 8\n0x37b6f0\n0x37b748"]
    BB9["Block 9\n0x37b738\n0x37b748"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37b670 | 0x37b690 | 0 | 2 |
| 1 | 0x37b694 | 0x37b6bc | 1 | 2 |
| 2 | 0x37b704 | 0x37b748 | 1 | 0 |
| 3 | 0x37b6c0 | 0x37b6c0 | 1 | 2 |
| 4 | 0x37b6c4 | 0x37b6cc | 1 | 2 |
| 5 | 0x37b6d4 | 0x37b6e4 | 2 | 2 |
| 6 | 0x37b6e8 | 0x37b6e8 | 3 | 1 |
| 7 | 0x37b6ec | 0x37b6ec | 2 | 2 |
| 8 | 0x37b6f0 | 0x37b748 | 1 | 0 |
| 9 | 0x37b738 | 0x37b748 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x37b670\n0x37b693"]
    BB1["Block 1\n0x37b694\n0x37b6bf"]
    BB2["Block 2\n0x37b6c0\n0x37b6c3"]
    BB3["Block 3\n0x37b6c4\n0x37b6cf"]
    BB4["Block 4\n0x37b6d0\n0x37b6d3"]
    BB5["Block 5\n0x37b6d4\n0x37b6e7"]
    BB6["Block 6\n0x37b6e8\n0x37b6eb"]
    BB7["Block 7\n0x37b6ec\n0x37b6ef"]
    BB8["Block 8\n0x37b6f0\n0x37b703"]
    BB9["Block 9\n0x37b704\n0x37b737"]
    BB10["Block 10\n0x37b738\n0x37b73b"]
    BB11["Block 11\n0x37b73c\n0x37b74b"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"CONDITIONAL JUMP"| BB8
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37b670 | 0x37b693 | 9 |
| 1 | 0x37b694 | 0x37b6bf | 11 |
| 2 | 0x37b6c0 | 0x37b6c3 | 1 |
| 3 | 0x37b6c4 | 0x37b6cf | 3 |
| 4 | 0x37b6d0 | 0x37b6d3 | 1 |
| 5 | 0x37b6d4 | 0x37b6e7 | 5 |
| 6 | 0x37b6e8 | 0x37b6eb | 1 |
| 7 | 0x37b6ec | 0x37b6ef | 1 |
| 8 | 0x37b6f0 | 0x37b703 | 5 |
| 9 | 0x37b704 | 0x37b737 | 13 |
| 10 | 0x37b738 | 0x37b73b | 1 |
| 11 | 0x37b73c | 0x37b74b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 0 | 7 |
| 7 | 8 |
| 7 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | heap | RxHeap * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    HeapFreeBlocksNewEntry["HeapFreeBlocksNewEntry"]
    _rxHeapReset_caller["_rxHeapReset"]
    _rxHeapReset_caller --> HeapFreeBlocksNewEntry
    RxHeapRealloc_caller["RxHeapRealloc"]
    RxHeapRealloc_caller --> HeapFreeBlocksNewEntry
    RxHeapAlloc_caller["RxHeapAlloc"]
    RxHeapAlloc_caller --> HeapFreeBlocksNewEntry
    RxHeapFree_caller["RxHeapFree"]
    RxHeapFree_caller --> HeapFreeBlocksNewEntry
    None_callee[""]
    HeapFreeBlocksNewEntry --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    HeapFreeBlocksNewEntry -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    HeapFreeBlocksNewEntry -->|"call"| RwErrorSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rxHeapReset` | `—` | `0x37bc24` |
| `RxHeapRealloc` | `—` | `0x37ba5c` |
| `RxHeapAlloc` | `—` | `0x37b74c` |
| `RxHeapFree` | `—` | `0x37b4e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x37b6b4` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x37b718` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x37b724` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x869178` | — | — | INDIRECTION | No | Yes |
| `0x891008` | — | — | DATA | No | Yes |
| `0x37b64c` | RxHeapFree | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37b7fc` | RxHeapAlloc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37baf8` | RxHeapRealloc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37bc54` | _rxHeapReset | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37bd00` | _rxHeapReset | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | HeapFreeBlocksNewEntry | — | WRITE | Yes | Yes |
