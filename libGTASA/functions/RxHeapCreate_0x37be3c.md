# Function: `RxHeapCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37be3c` |
| **Signature** | `RxHeap * RxHeapCreate(RwUInt32 size)` |
| **Return Type** | `RxHeap *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 54 |
| **Body Range** | `0x37be3c` .. `0x37bf13` |

## Function Metadata

**Comment:**

p2heap.cpp:1228
DWARF DIE: 10fdf7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37be3c
 * Signature: RxHeap * RxHeapCreate(RwUInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: _rxHeapReset @ 0x37bc24 | (global)
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: uint | uint
 * TYPE: rxHeapSuperBlockDescriptor * | rxHeapSuperBlockDescriptor
 * TYPE: RxHeap * | RxHeap
 */

/* p2heap.cpp:1228
   DWARF DIE: 10fdf7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RxHeap * RxHeapCreate(RwUInt32 size)

{
  uint uVar1;
  RwBool RVar2;
  RxHeap *heap;
  rxHeapSuperBlockDescriptor *prVar3;
  
                    /* Unresolved local var: RxHeap * heap@[???] */
  heap = (RxHeap *)(**(code **)((long)RwEngineInstance + 0x248))(0x30);
  if (heap != (RxHeap *)0x0) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: rxHeapSuperBlockDescriptor * superBlock@[???]
                       Begin: inline rxHeapSuperBlockDescriptor * HeapSuperBlockCreate(RwUInt32
                       size) */
    if (size < 0x401) {
      size = 0x400;
    }
    uVar1 = size + 0x1f & 0xffffffe0;
    if (uVar1 < 0xb1) {
      uVar1 = 0xb0;
    }
    prVar3 = (rxHeapSuperBlockDescriptor *)
             (**(code **)((long)RwEngineInstance + 0x248))((ulong)uVar1 + 0x97);
    if (prVar3 != (rxHeapSuperBlockDescriptor *)0x0) {
      prVar3->size = uVar1;
      prVar3->next = (rxHeapSuperBlockDescriptor *)0x0;
      prVar3->start = (void *)((ulong)((long)&prVar3[6].start + 7U) & 0xffffffffffffff80);
      heap->superBlockSize = uVar1;
      heap->head = prVar3;
      heap->freeBlocks = (rxHeapFreeBlock *)0x0;
      heap->entriesAlloced = 0;
      heap->entriesUsed = 0;
      heap->dirty = 1;
      RVar2 = _rxHeapReset(heap);
      if (RVar2 != 0) {
        return heap;
      }
                    /* Begin: inline void HeapSuperBlockDestroy(rxHeapSuperBlockDescriptor *
                       superBlock) */
      (**(code **)((long)RwEngineInstance + 0x250))(prVar3);
    }
    (**(code **)((long)RwEngineInstance + 0x250))(heap);
  }
  return (RxHeap *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37be60` | **INT_ADD** | `(unique, 0x100000b1, 8)` | `(unique, 0x100000a9, 8), (const, 0x248, 8)` | Integer addition |
| 1 | `0x37be60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x37be60` | **CAST** | `(unique, 0x100000a9, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 3 | `0x37be60` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000b1, 8)` | Type cast without changing bit representation |
| 4 | `0x37be64` | **CALLIND** | `(unique, 0x100000b9, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Indirect (virtual/computed) function call |
| 5 | `0x37be64` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x37be64` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000b9, 8)` | Type cast without changing bit representation |
| 7 | `0x37be6c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x37be6c` | **CBRANCH** | `` | `(ram, 0x37bf00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x37be7c` | **INT_LESS** | `(unique, 0x3600, 1)` | `(register, 0x4000, 4), (const, 0x401, 4)` | Unsigned integer less-than (<) |
| 10 | `0x37be7c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x37be7c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x400, 4)` | Direct copy/assignment of a value |
| 12 | `0x37be7c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4000, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x37be80` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x3b200, 4), (const, 0x1f, 4)` | Integer addition |
| 14 | `0x37be84` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xffffffe0, 4)` | Bitwise AND |
| 15 | `0x37be88` | **INT_ADD** | `(unique, 0x100000c9, 8)` | `(unique, 0x100000c1, 8), (const, 0x248, 8)` | Integer addition |
| 16 | `0x37be88` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x37be88` | **CAST** | `(unique, 0x100000c1, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 18 | `0x37be88` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000c9, 8)` | Type cast without changing bit representation |
| 19 | `0x37be94` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x24300, 4), (const, 0xb1, 4)` | Unsigned integer less-than (<) |
| 20 | `0x37be94` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x37be94` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xb0, 4)` | Direct copy/assignment of a value |
| 22 | `0x37be94` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 23 | `0x37be94` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x24300, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x37be98` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x97, 8)` | Integer addition |
| 25 | `0x37be9c` | **CALLIND** | `(unique, 0x100000d1, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Indirect (virtual/computed) function call |
| 26 | `0x37be9c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x37be9c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000d1, 8)` | Type cast without changing bit representation |
| 28 | `0x37bea4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x37bea4` | **CBRANCH** | `` | `(ram, 0x37beec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x37bea8` | **PTRADD** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x37bea8` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(unique, 0x10000039, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x37bea8` | **INT_ADD** | `(unique, 0x100000e1, 8)` | `(unique, 0x100000d9, 8), (const, 0x7, 8)` | Integer addition |
| 33 | `0x37bea8` | **CAST** | `(unique, 0x100000d9, 8)` | `(unique, 0x10000041, 8)` | Type cast without changing bit representation |
| 34 | `0x37bea8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100000e1, 8)` | Type cast without changing bit representation |
| 35 | `0x37beb0` | **INT_AND** | `(unique, 0x100000e9, 8)` | `(unique, 0x23700, 8), (const, 0xffffffffffffff80, 8)` | Bitwise AND |
| 36 | `0x37beb0` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100000e9, 8)` | Type cast without changing bit representation |
| 37 | `0x37beb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 38 | `0x37beb8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x37beb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x37bebc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 41 | `0x37bebc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x37bebc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x37bec0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000061, 8), (register, 0x4040, 8)` | Store value to memory address |
| 44 | `0x37bec0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x37bec0` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x37bec4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000069, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 47 | `0x37bec4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x37bec4` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x37bec8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 50 | `0x37bec8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x37bec8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x37becc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 53 | `0x37becc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000099, 8), (const, 0x0, 4)` | Store value to memory address |
| 54 | `0x37becc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x37becc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x37becc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x37becc` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x37becc` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x37becc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a1, 8), (const, 0x0, 4)` | Store value to memory address |
| 60 | `0x37bed0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 61 | `0x37bed0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x37bed0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x37bed4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x37bc24, 8), (register, 0x4000, 8)` | Direct function call |
| 64 | `0x37bed4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x37bed8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 66 | `0x37bed8` | **CBRANCH** | `` | `(ram, 0x37bf00, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 67 | `0x37bee4` | **INT_ADD** | `(unique, 0x100000f9, 8)` | `(unique, 0x100000f1, 8), (const, 0x250, 8)` | Integer addition |
| 68 | `0x37bee4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x37bee4` | **CAST** | `(unique, 0x100000f1, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 70 | `0x37bee4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000f9, 8)` | Type cast without changing bit representation |
| 71 | `0x37bee8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 72 | `0x37bee8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x37beec` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x37bef4` | **INT_ADD** | `(unique, 0x10000109, 8)` | `(unique, 0x10000101, 8), (const, 0x250, 8)` | Integer addition |
| 75 | `0x37bef4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x37bef4` | **CAST** | `(unique, 0x10000101, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 77 | `0x37bef4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000109, 8)` | Type cast without changing bit representation |
| 78 | `0x37bef8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 79 | `0x37bef8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x37bf00` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 81 | `0x37bf00` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x37bf00` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 83 | `0x37bf10` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 84 | `0x37bf10` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 85 | `0x37bf10` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 86 | `0x37bf10` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| size | (unique, 0x3b200, 4) | ? | — | 64 | 218 | 154 |
| size | (unique, 0x3b200, 4) | ? | — | 59 | 218 | 159 |
| size | (register, 0x4000, 4) | ? | — | 56 | 218 | 162 |
| RVar2 | (register, 0x4000, 4) | ? | — | 134 | 135 | 1 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 68 | 216 | 148 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 88 | 216 | 128 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 87 | 216 | 129 |
| prVar3 | (register, 0x4000, 8) | ? | — | 100 | 438 | 338 |
| heap | (register, 0x4000, 8) | ? | — | 40 | 435 | 395 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| size | typedef RwUInt32 dword | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| prVar3 | rxHeapSuperBlockDescriptor * | (register, 0x4000, 8) |
| heap | RxHeap * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| size | (unique, 0x3b200, 4) | 0x37be7c | INT_ADD@0x37be80 |
| uVar1 | (unique, 0x3b200, 4) | 0x37be94 | INT_ZEXT@0x37be94, STORE@0x37beb8, STORE@0x37bec4 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 36

## Decompiler AST

Nodes: 186 | Edges: 185

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37be3c | — |
| block_1 | BlockNode | B1 | 0x37be70 | — |
| block_2 | BlockNode | B2 | 0x37be7c | — |
| block_3 | BlockNode | B3 | 0x37be7c | — |
| block_4 | BlockNode | B4 | 0x37be94 | — |
| block_5 | BlockNode | B5 | 0x37be94 | — |
| block_6 | BlockNode | B6 | 0x37bea8 | — |
| block_7 | BlockNode | B7 | 0x37bf00 | — |
| block_8 | BlockNode | B8 | 0x37bedc | — |
| block_9 | BlockNode | B9 | 0x37beec | — |
| block_10 | BlockNode | B10 | 0x37bf00 | — |
| stmt_0 | StmtNode | assignment | 0x37be60 | 0 |
| expr_1 | ExprNode | (unique, 0x100000b1, 8) (unique, 0x100000a9, 8), (const, 0x248, 8) | — | — |
| stmt_2 | StmtNode | load | 0x37be60 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x37be60 | 2 |
| expr_5 | ExprNode | (unique, 0x100000a9, 8) (ram, 0x99a358, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x37be60 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b1, 8) | — | — |
| stmt_8 | StmtNode | call | 0x37be64 | 4 |
| expr_9 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x37be64 | 5 |
| expr_11 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x26, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x37be64 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (unique, 0x100000b9, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x37be6c | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x37be6c | 8 |
| expr_17 | ExprNode | None (ram, 0x37bf00, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x37be7c | 9 |
| expr_19 | ExprNode | (unique, 0x3600, 1) (register, 0x4000, 4), (const, 0x401, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x37be7c | 10 |
| expr_21 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x37be7c | 11 |
| expr_23 | ExprNode | (unique, 0x3b200, 4) (const, 0x400, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x37be7c | 12 |
| expr_25 | ExprNode | (unique, 0x3b200, 4) (register, 0x4000, 4), (unique, 0x3b200, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x37be80 | 13 |
| expr_27 | ExprNode | (unique, 0x22f00, 4) (unique, 0x3b200, 4), (const, 0x1f, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x37be84 | 14 |
| expr_29 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0xffffffe0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x37be88 | 15 |
| expr_31 | ExprNode | (unique, 0x100000c9, 8) (unique, 0x100000c1, 8), (const, 0x248, 8) | — | — |
| stmt_32 | StmtNode | load | 0x37be88 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x37be88 | 17 |
| expr_35 | ExprNode | (unique, 0x100000c1, 8) (ram, 0x99a358, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x37be88 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c9, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x37be94 | 19 |
| expr_39 | ExprNode | (unique, 0x3600, 1) (unique, 0x24300, 4), (const, 0xb1, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x37be94 | 20 |
| expr_41 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x37be94 | 21 |
| expr_43 | ExprNode | (unique, 0x3b200, 4) (const, 0xb0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x37be94 | 22 |
| expr_45 | ExprNode | (register, 0x40b0, 8) (unique, 0x3b200, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x37be94 | 23 |
| expr_47 | ExprNode | (unique, 0x3b200, 4) (unique, 0x24300, 4), (unique, 0x3b200, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x37be98 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x97, 8) | — | — |
| stmt_50 | StmtNode | call | 0x37be9c | 25 |
| expr_51 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x37be9c | 26 |
| expr_53 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x62, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x37be9c | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (unique, 0x100000d1, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x37bea4 | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x37bea4 | 29 |
| expr_59 | ExprNode | None (ram, 0x37beec, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x37bea8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x37bea8 | 31 |
| expr_63 | ExprNode | (unique, 0x10000041, 8) (unique, 0x10000039, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x37bea8 | 32 |
| expr_65 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x100000d9, 8), (const, 0x7, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x37bea8 | 33 |
| expr_67 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x10000041, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x37bea8 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000e1, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x37beb0 | 35 |
| expr_71 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x23700, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x37beb0 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (unique, 0x100000e9, 8) | — | — |
| stmt_74 | StmtNode | store | 0x37beb8 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x37beb8 | 38 |
| expr_77 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x71, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x37beb8 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | store | 0x37bebc | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x37bebc | 41 |
| expr_83 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x74, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x37bebc | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_86 | StmtNode | store | 0x37bec0 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000061, 8), (register, 0x4040, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x37bec0 | 44 |
| expr_89 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x76, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x37bec0 | 45 |
| expr_91 | ExprNode | (unique, 0x10000061, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | store | 0x37bec4 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000069, 8), (unique, 0x3b200, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x37bec4 | 47 |
| expr_95 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x78, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x37bec4 | 48 |
| expr_97 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | store | 0x37bec8 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x37bec8 | 50 |
| expr_101 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7a, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x37bec8 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | store | 0x37becc | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | store | 0x37becc | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000099, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x37becc | 54 |
| expr_109 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x80, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x37becc | 55 |
| expr_111 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x82, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x37becc | 56 |
| expr_113 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x37becc | 57 |
| expr_115 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x37becc | 58 |
| expr_117 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_118 | StmtNode | store | 0x37becc | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a1, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | store | 0x37bed0 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x37bed0 | 61 |
| expr_123 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x84, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x37bed0 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_126 | StmtNode | call | 0x37bed4 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 4) (ram, 0x37bc24, 8), (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x37bed4 | 64 |
| expr_129 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x86, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x37bed8 | 65 |
| expr_131 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x37bed8 | 66 |
| expr_133 | ExprNode | None (ram, 0x37bf00, 1), (unique, 0x31300, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x37bee4 | 67 |
| expr_135 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x100000f1, 8), (const, 0x250, 8) | — | — |
| stmt_136 | StmtNode | load | 0x37bee4 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x37bee4 | 69 |
| expr_139 | ExprNode | (unique, 0x100000f1, 8) (ram, 0x99a358, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x37bee4 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f9, 8) | — | — |
| stmt_142 | StmtNode | call | 0x37bee8 | 71 |
| expr_143 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x37bee8 | 72 |
| expr_145 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x90, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x37beec | 73 |
| expr_147 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x37bef4 | 74 |
| expr_149 | ExprNode | (unique, 0x10000109, 8) (unique, 0x10000101, 8), (const, 0x250, 8) | — | — |
| stmt_150 | StmtNode | load | 0x37bef4 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x37bef4 | 76 |
| expr_153 | ExprNode | (unique, 0x10000101, 8) (ram, 0x99a358, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x37bef4 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000109, 8) | — | — |
| stmt_156 | StmtNode | call | 0x37bef8 | 78 |
| expr_157 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x37bef8 | 79 |
| expr_159 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x98, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x37bf00 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x37bf00 | 81 |
| expr_163 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x37bf00 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_166 | StmtNode | return | 0x37bf10 | 83 |
| expr_167 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x37bf10 | 84 |
| expr_169 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x37bf10 | 85 |
| expr_171 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_172 | StmtNode | return | 0x37bf10 | 86 |
| expr_173 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37be60 | (unique, 0x100000b1, 8) = (unique, 0x100000a9, 8) + (const, 0x248, 8) | (unique, 0x100000b1, 8) | (unique, 0x100000a9, 8), (const, 0x248, 8) | exact |
| 1 | 0x37be60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x37be60 | (unique, 0x100000a9, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000a9, 8) | (ram, 0x99a358, 8) | inferred |
| 3 | 0x37be60 | (unique, 0xc200, 8) = cast((unique, 0x100000b1, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b1, 8) | inferred |
| 4 | 0x37be64 | (unique, 0x100000b9, 8) = (register, 0x4040, 8)((const, 0x30, 8)) | (unique, 0x100000b9, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 5 | 0x37be64 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x26, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x26, 4) | inferred |
| 6 | 0x37be64 | (register, 0x4000, 8) = cast((unique, 0x100000b9, 8)) | (register, 0x4000, 8) | (unique, 0x100000b9, 8) | inferred |
| 7 | 0x37be6c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x37be6c | if ((unique, 0x31600, 1)) goto (ram, 0x37bf00, 1) |  | (ram, 0x37bf00, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x37be7c | (unique, 0x3600, 1) = int_less((register, 0x4000, 4), (const, 0x401, 4)) | (unique, 0x3600, 1) | (register, 0x4000, 4), (const, 0x401, 4) | inferred |
| 10 | 0x37be7c | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 11 | 0x37be7c | (unique, 0x3b200, 4) = copy((const, 0x400, 4)) | (unique, 0x3b200, 4) | (const, 0x400, 4) | inferred |
| 12 | 0x37be7c | (unique, 0x3b200, 4) = phi((register, 0x4000, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4000, 4), (unique, 0x3b200, 4) | inferred |
| 13 | 0x37be80 | (unique, 0x22f00, 4) = (unique, 0x3b200, 4) + (const, 0x1f, 4) | (unique, 0x22f00, 4) | (unique, 0x3b200, 4), (const, 0x1f, 4) | exact |
| 14 | 0x37be84 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xffffffe0, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xffffffe0, 4) | inferred |
| 15 | 0x37be88 | (unique, 0x100000c9, 8) = (unique, 0x100000c1, 8) + (const, 0x248, 8) | (unique, 0x100000c9, 8) | (unique, 0x100000c1, 8), (const, 0x248, 8) | exact |
| 16 | 0x37be88 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x37be88 | (unique, 0x100000c1, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000c1, 8) | (ram, 0x99a358, 8) | inferred |
| 18 | 0x37be88 | (unique, 0xc200, 8) = cast((unique, 0x100000c9, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c9, 8) | inferred |
| 19 | 0x37be94 | (unique, 0x3600, 1) = int_less((unique, 0x24300, 4), (const, 0xb1, 4)) | (unique, 0x3600, 1) | (unique, 0x24300, 4), (const, 0xb1, 4) | inferred |
| 20 | 0x37be94 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 21 | 0x37be94 | (unique, 0x3b200, 4) = copy((const, 0xb0, 4)) | (unique, 0x3b200, 4) | (const, 0xb0, 4) | inferred |
| 22 | 0x37be94 | (register, 0x40b0, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x40b0, 8) | (unique, 0x3b200, 4) | inferred |
| 23 | 0x37be94 | (unique, 0x3b200, 4) = phi((unique, 0x24300, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x24300, 4), (unique, 0x3b200, 4) | inferred |
| 24 | 0x37be98 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x97, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x97, 8) | exact |
| 25 | 0x37be9c | (unique, 0x100000d1, 8) = (register, 0x4048, 8)((unique, 0x23700, 8)) | (unique, 0x100000d1, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 26 | 0x37be9c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x62, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x62, 4) | inferred |
| 27 | 0x37be9c | (register, 0x4000, 8) = cast((unique, 0x100000d1, 8)) | (register, 0x4000, 8) | (unique, 0x100000d1, 8) | inferred |
| 28 | 0x37bea4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x37bea4 | if ((unique, 0x31600, 1)) goto (ram, 0x37beec, 1) |  | (ram, 0x37beec, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x37bea8 | (unique, 0x10000039, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x18, 8) | inferred |
| 31 | 0x37bea8 | (unique, 0x10000041, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (unique, 0x10000039, 8), (const, 0x0, 8) | inferred |
| 32 | 0x37bea8 | (unique, 0x100000e1, 8) = (unique, 0x100000d9, 8) + (const, 0x7, 8) | (unique, 0x100000e1, 8) | (unique, 0x100000d9, 8), (const, 0x7, 8) | exact |
| 33 | 0x37bea8 | (unique, 0x100000d9, 8) = cast((unique, 0x10000041, 8)) | (unique, 0x100000d9, 8) | (unique, 0x10000041, 8) | inferred |
| 34 | 0x37bea8 | (unique, 0x23700, 8) = cast((unique, 0x100000e1, 8)) | (unique, 0x23700, 8) | (unique, 0x100000e1, 8) | inferred |
| 35 | 0x37beb0 | (unique, 0x100000e9, 8) = int_and((unique, 0x23700, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x100000e9, 8) | (unique, 0x23700, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 36 | 0x37beb0 | (register, 0x4040, 8) = cast((unique, 0x100000e9, 8)) | (register, 0x4040, 8) | (unique, 0x100000e9, 8) | inferred |
| 37 | 0x37beb8 | *((unique, 0xc000, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | exact |
| 38 | 0x37beb8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x71, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x71, 4) | inferred |
| 39 | 0x37beb8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 40 | 0x37bebc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 41 | 0x37bebc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x74, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x74, 4) | inferred |
| 42 | 0x37bebc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 43 | 0x37bec0 | *((unique, 0x10000061, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000061, 8), (register, 0x4040, 8) | exact |
| 44 | 0x37bec0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x76, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x76, 4) | inferred |
| 45 | 0x37bec0 | (unique, 0x10000061, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x37bec4 | *((unique, 0x10000069, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0x10000069, 8), (unique, 0x3b200, 4) | exact |
| 47 | 0x37bec4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x78, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x78, 4) | inferred |
| 48 | 0x37bec4 | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x37bec8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 50 | 0x37bec8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7a, 4) | inferred |
| 51 | 0x37bec8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 52 | 0x37becc | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 53 | 0x37becc | *((unique, 0x10000099, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000099, 8), (const, 0x0, 4) | exact |
| 54 | 0x37becc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x80, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x80, 4) | inferred |
| 55 | 0x37becc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x82, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x82, 4) | inferred |
| 56 | 0x37becc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 57 | 0x37becc | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 58 | 0x37becc | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 59 | 0x37becc | *((unique, 0x100000a1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a1, 8), (const, 0x0, 4) | exact |
| 60 | 0x37bed0 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 61 | 0x37bed0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x84, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x84, 4) | inferred |
| 62 | 0x37bed0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 63 | 0x37bed4 | (register, 0x4000, 4) = (ram, 0x37bc24, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x37bc24, 8), (register, 0x4000, 8) | inferred |
| 64 | 0x37bed4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x86, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x86, 4) | inferred |
| 65 | 0x37bed8 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 66 | 0x37bed8 | if ((unique, 0x31300, 1)) goto (ram, 0x37bf00, 1) |  | (ram, 0x37bf00, 1), (unique, 0x31300, 1) | inferred |
| 67 | 0x37bee4 | (unique, 0x100000f9, 8) = (unique, 0x100000f1, 8) + (const, 0x250, 8) | (unique, 0x100000f9, 8) | (unique, 0x100000f1, 8), (const, 0x250, 8) | exact |
| 68 | 0x37bee4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x37bee4 | (unique, 0x100000f1, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000f1, 8) | (ram, 0x99a358, 8) | inferred |
| 70 | 0x37bee4 | (unique, 0xc200, 8) = cast((unique, 0x100000f9, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f9, 8) | inferred |
| 71 | 0x37bee8 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 72 | 0x37bee8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x90, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x90, 4) | inferred |
| 73 | 0x37beec | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 74 | 0x37bef4 | (unique, 0x10000109, 8) = (unique, 0x10000101, 8) + (const, 0x250, 8) | (unique, 0x10000109, 8) | (unique, 0x10000101, 8), (const, 0x250, 8) | exact |
| 75 | 0x37bef4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x37bef4 | (unique, 0x10000101, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000101, 8) | (ram, 0x99a358, 8) | inferred |
| 77 | 0x37bef4 | (unique, 0xc200, 8) = cast((unique, 0x10000109, 8)) | (unique, 0xc200, 8) | (unique, 0x10000109, 8) | inferred |
| 78 | 0x37bef8 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 79 | 0x37bef8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x98, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x98, 4) | inferred |
| 80 | 0x37bf00 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 81 | 0x37bf00 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 82 | 0x37bf00 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 83 | 0x37bf10 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 84 | 0x37bf10 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 85 | 0x37bf10 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 86 | 0x37bf10 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x37be3c\n0x37be6c"]
    BB1["Block 1\n0x37be70\n0x37be7c"]
    BB2["Block 2\n0x37be7c\n0x37be7c"]
    BB3["Block 3\n0x37be7c\n0x37be94"]
    BB4["Block 4\n0x37be94\n0x37be94"]
    BB5["Block 5\n0x37be94\n0x37bea4"]
    BB6["Block 6\n0x37bea8\n0x37bed8"]
    BB7["Block 7\n0x37bf00\n0x37bf10"]
    BB8["Block 8\n0x37bedc\n0x37bee8"]
    BB9["Block 9\n0x37beec\n0x37befc"]
    BB10["Block 10\n0x37bf00\n0x37bf10"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB10
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37be3c | 0x37be6c | 0 | 2 |
| 1 | 0x37be70 | 0x37be7c | 1 | 2 |
| 2 | 0x37be7c | 0x37be7c | 1 | 1 |
| 3 | 0x37be7c | 0x37be94 | 2 | 2 |
| 4 | 0x37be94 | 0x37be94 | 1 | 1 |
| 5 | 0x37be94 | 0x37bea4 | 2 | 2 |
| 6 | 0x37bea8 | 0x37bed8 | 1 | 2 |
| 7 | 0x37bf00 | 0x37bf10 | 1 | 0 |
| 8 | 0x37bedc | 0x37bee8 | 1 | 1 |
| 9 | 0x37beec | 0x37befc | 2 | 1 |
| 10 | 0x37bf00 | 0x37bf10 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x37be3c\n0x37be6f"]
    BB1["Block 1\n0x37be70\n0x37bea7"]
    BB2["Block 2\n0x37bea8\n0x37bedb"]
    BB3["Block 3\n0x37bedc\n0x37beeb"]
    BB4["Block 4\n0x37beec\n0x37beff"]
    BB5["Block 5\n0x37bf00\n0x37bf13"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37be3c | 0x37be6f | 13 |
| 1 | 0x37be70 | 0x37bea7 | 14 |
| 2 | 0x37bea8 | 0x37bedb | 13 |
| 3 | 0x37bedc | 0x37beeb | 4 |
| 4 | 0x37beec | 0x37beff | 5 |
| 5 | 0x37bf00 | 0x37bf13 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 5 | 6 |
| 6 | 8 |
| 5 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | size | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000061, 8) |
| global_write | addr: (unique, 0x10000069, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000099, 8) |
| global_write | addr: (unique, 0x100000a1, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x37bc24, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RxHeapCreate["RxHeapCreate"]
    RxHeapCreate_caller["RxHeapCreate"]
    RxHeapCreate_caller --> RxHeapCreate
    None_callee[""]
    RxHeapCreate --->|"indirect"| None_callee
    None_callee[""]
    RxHeapCreate --->|"indirect"| None_callee
    _rxHeapReset_callee["_rxHeapReset"]
    RxHeapCreate -->|"call"| _rxHeapReset_callee
    None_callee[""]
    RxHeapCreate --->|"indirect"| None_callee
    None_callee[""]
    RxHeapCreate --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RxHeapCreate` | `—` | `0x31c110` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x37be64` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x37be9c` | Yes | No |  |
| `_rxHeapReset` | `—` | `0x37bc24` | `0x37bed4` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x37bee8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x37bef8` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f138` | — | — | DATA | No | Yes |
| `0x31c11c` | RxHeapCreate | — | COMPUTED_CALL | Yes | Yes |
| `0x8691a0` | — | — | INDIRECTION | No | Yes |
| `0x8910c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RxHeapCreate | — | WRITE | Yes | Yes |
