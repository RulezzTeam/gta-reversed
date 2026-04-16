# Function: `RwFreeListDestroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37f4ac` |
| **Signature** | `RwBool RwFreeListDestroy(RwFreeList * freeList)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x37f4ac` .. `0x37f567` |

## Function Metadata

**Comment:**

bamemory.cpp:529
DWARF DIE: 132477
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37f4ac
 * Signature: RwBool RwFreeListDestroy(RwFreeList * freeList)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: RwFreeList * | RwFreeList
 * TYPE: RwLLLink * | RwLLLink
 * TYPE: RwLinkList * | RwLinkList
 */

/* bamemory.cpp:529
   DWARF DIE: 132477
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RwFreeListDestroy(RwFreeList *freeList)

{
  RwLLLink *pRVar1;
  RwLinkList *pRVar2;
  
  ((freeList->link).prev)->next = (freeList->link).next;
  ((freeList->link).next)->prev = (freeList->link).prev;
  pRVar2 = &freeList->blockList;
  pRVar1 = (pRVar2->link).next;
                    /* Begin: inline void _RwFreeListFree(RwFreeList * freeList)
                       Unresolved local var: RwLLLink * link@[???]
                       Unresolved local var: RwLLLink * lastLink@[???] */
  while (pRVar1 != &pRVar2->link) {
    pRVar1->prev->next = pRVar1->next;
    pRVar1->next->prev = pRVar1->prev;
    (**(code **)((long)RwEngineInstance + 0x250))();
    pRVar1 = (pRVar2->link).next;
  }
  if ((freeList->flags & 1) == 0) {
    if ((_masterFreeListPtr == freeList) || (_masterFreeListPtr == (RwFreeList *)0x0)) {
      (**(code **)((long)RwEngineInstance + 0x250))(freeList);
    }
    else {
      (**(code **)((long)RwEngineInstance + 0x270))(_masterFreeListPtr,freeList);
    }
  }
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37f4c0` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000046, 8)` | Load value from memory address |
| 1 | `0x37f4c0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 2 | `0x37f4c0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x37f4c0` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x37f4c0` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x37f4c0` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x1000004e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x37f4c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005e, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 7 | `0x37f4c8` | **INDIRECT** | `(ram, 0x99a890, 8)` | `(ram, 0x99a890, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x37f4c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x37f4c8` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x37f4cc` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006e, 8)` | Load value from memory address |
| 11 | `0x37f4cc` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 12 | `0x37f4cc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x37f4cc` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x37f4cc` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x37f4cc` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000076, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x37f4d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 17 | `0x37f4d0` | **INDIRECT** | `(ram, 0x99a890, 8)` | `(ram, 0x99a890, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x37f4d0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x37f4d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x37f4d4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e7, 8)` | Load value from memory address |
| 21 | `0x37f4d4` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x37f4d4` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x37f4d4` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(unique, 0x1000008e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x37f4d8` | **INT_NOTEQUAL** | `(unique, 0x100000be, 1)` | `(unique, 0x100000b6, 8), (unique, 0x1000012b, 8)` | Integer inequality comparison (!=) |
| 25 | `0x37f4d8` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x37f4dc` | **CBRANCH** | `` | `(ram, 0x37f510, 1), (unique, 0x100000be, 1)` | Conditional branch based on boolean condition |
| 27 | `0x37f4dc` | **MULTIEQUAL** | `(unique, 0x100000b6, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x37f4dc` | **MULTIEQUAL** | `(unique, 0x100000bf, 8)` | `(ram, 0x99a890, 8), (ram, 0x99a890, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x37f4dc` | **MULTIEQUAL** | `(unique, 0x100000c7, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x37f4e8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f7, 8)` | Load value from memory address |
| 31 | `0x37f4e8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 32 | `0x37f4e8` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(unique, 0x100000b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x37f4e8` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x100000b6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x37f4ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000107, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 35 | `0x37f4ec` | **INDIRECT** | `(ram, 0x99a890, 8)` | `(unique, 0x100000bf, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x37f4ec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x100000c7, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x37f4ec` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x37f4f0` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000010f, 8)` | Load value from memory address |
| 39 | `0x37f4f0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 40 | `0x37f4f0` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(unique, 0x100000b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x37f4f0` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x100000b6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x37f4f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 43 | `0x37f4f4` | **INDIRECT** | `(ram, 0x99a890, 8)` | `(ram, 0x99a890, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x37f4f4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x37f4f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x37f4fc` | **INT_ADD** | `(unique, 0x1000013b, 8)` | `(unique, 0x10000133, 8), (const, 0x250, 8)` | Integer addition |
| 47 | `0x37f4fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x37f4fc` | **CAST** | `(unique, 0x10000133, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 49 | `0x37f4fc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000013b, 8)` | Type cast without changing bit representation |
| 50 | `0x37f500` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 51 | `0x37f500` | **INDIRECT** | `(ram, 0x99a890, 8)` | `(ram, 0x99a890, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x37f500` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x37f504` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ef, 8)` | Load value from memory address |
| 54 | `0x37f504` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x37f504` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(unique, 0x100000a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x37f510` | **LOAD** | `(unique, 0x10000127, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 57 | `0x37f510` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x37f514` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000003b, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 59 | `0x37f514` | **CBRANCH** | `` | `(ram, 0x37f554, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 60 | `0x37f514` | **INT_AND** | `(unique, 0x1000003b, 1)` | `(unique, 0x10000127, 4), (const, 0x1, 4)` | Bitwise AND |
| 61 | `0x37f528` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100000bf, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 62 | `0x37f530` | **CBRANCH** | `` | `(ram, 0x37f548, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x37f534` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x100000bf, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 64 | `0x37f534` | **CBRANCH** | `` | `(ram, 0x37f548, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 65 | `0x37f538` | **INT_ADD** | `(unique, 0x1000015b, 8)` | `(unique, 0x10000153, 8), (const, 0x270, 8)` | Integer addition |
| 66 | `0x37f538` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x37f538` | **CAST** | `(unique, 0x10000153, 8)` | `(unique, 0x100000c7, 8)` | Type cast without changing bit representation |
| 68 | `0x37f538` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000015b, 8)` | Type cast without changing bit representation |
| 69 | `0x37f540` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100000bf, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 70 | `0x37f540` | **INDIRECT** | `(ram, 0x99a890, 8)` | `(unique, 0x100000bf, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x37f540` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x100000c7, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x37f544` | **BRANCH** | `` | `(ram, 0x37f554, 1)` | Unconditional jump to target address |
| 73 | `0x37f548` | **INT_ADD** | `(unique, 0x1000014b, 8)` | `(unique, 0x10000143, 8), (const, 0x250, 8)` | Integer addition |
| 74 | `0x37f548` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x37f548` | **CAST** | `(unique, 0x10000143, 8)` | `(unique, 0x100000c7, 8)` | Type cast without changing bit representation |
| 76 | `0x37f548` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000014b, 8)` | Type cast without changing bit representation |
| 77 | `0x37f550` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 78 | `0x37f550` | **INDIRECT** | `(ram, 0x99a890, 8)` | `(unique, 0x100000bf, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x37f550` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x100000c7, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x37f554` | **MULTIEQUAL** | `(ram, 0x99a890, 8)` | `(unique, 0x100000bf, 8), (ram, 0x99a890, 8), (ram, 0x99a890, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x37f554` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(unique, 0x100000c7, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x37f564` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 83 | `0x37f564` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 84 | `0x37f564` | **COPY** | `(ram, 0x99a890, 8)` | `(ram, 0x99a890, 8)` | Direct copy/assignment of a value |
| 85 | `0x37f564` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| freeList | (register, 0x4000, 8) | ? | — | 109 | 334 | 225 |
| pRVar1 | (unique, 0x100000b6, 8) | ? | — | 46 | 348 | 302 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 41 | 335 | 294 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 79 | 335 | 256 |
| pRVar2 | (register, 0x40a0, 8) | ? | — | 329 | 350 | 21 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| freeList | RwFreeList * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (unique, 0x100000b6, 8) | 0x37f4dc | INT_NOTEQUAL@0x37f4d8, PTRSUB@0x37f4e8, PTRSUB@0x37f4e8, PTRSUB@0x37f4f0, PTRSUB@0x37f4f0 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 23

## Decompiler AST

Nodes: 182 | Edges: 181

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37f4ac | — |
| block_1 | BlockNode | B1 | 0x37f4dc | — |
| block_2 | BlockNode | B2 | 0x37f4e8 | — |
| block_3 | BlockNode | B3 | 0x37f510 | — |
| block_4 | BlockNode | B4 | 0x37f518 | — |
| block_5 | BlockNode | B5 | 0x37f534 | — |
| block_6 | BlockNode | B6 | 0x37f548 | — |
| block_7 | BlockNode | B7 | 0x37f538 | — |
| block_8 | BlockNode | B8 | 0x37f554 | — |
| stmt_0 | StmtNode | load | 0x37f4c0 | 0 |
| expr_1 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000046, 8) | — | — |
| stmt_2 | StmtNode | load | 0x37f4c0 | 1 |
| expr_3 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x37f4c0 | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x37f4c0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000046, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x37f4c0 | 4 |
| expr_9 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x37f4c0 | 5 |
| expr_11 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000004e, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | store | 0x37f4c8 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005e, 8), (unique, 0x48400, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x37f4c8 | 7 |
| expr_15 | ExprNode | (ram, 0x99a890, 8) (ram, 0x99a890, 8), (const, 0x1f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x37f4c8 | 8 |
| expr_17 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1f, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x37f4c8 | 9 |
| expr_19 | ExprNode | (unique, 0x1000005e, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x37f4cc | 10 |
| expr_21 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000006e, 8) | — | — |
| stmt_22 | StmtNode | load | 0x37f4cc | 11 |
| expr_23 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x37f4cc | 12 |
| expr_25 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x37f4cc | 13 |
| expr_27 | ExprNode | (unique, 0x1000006e, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x37f4cc | 14 |
| expr_29 | ExprNode | (unique, 0x10000076, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x37f4cc | 15 |
| expr_31 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000076, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | store | 0x37f4d0 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x37f4d0 | 17 |
| expr_35 | ExprNode | (ram, 0x99a890, 8) (ram, 0x99a890, 8), (const, 0x27, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x37f4d0 | 18 |
| expr_37 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x27, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x37f4d0 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | load | 0x37f4d4 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000e7, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x37f4d4 | 21 |
| expr_43 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x37f4d4 | 22 |
| expr_45 | ExprNode | (unique, 0x1000008e, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x37f4d4 | 23 |
| expr_47 | ExprNode | (unique, 0x100000e7, 8) (unique, 0x1000008e, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x37f4d8 | 24 |
| expr_49 | ExprNode | (unique, 0x100000be, 1) (unique, 0x100000b6, 8), (unique, 0x1000012b, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x37f4d8 | 25 |
| expr_51 | ExprNode | (unique, 0x1000012b, 8) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x37f4dc | 26 |
| expr_53 | ExprNode | None (ram, 0x37f510, 1), (unique, 0x100000be, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x37f4dc | 27 |
| expr_55 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x37f4dc | 28 |
| expr_57 | ExprNode | (unique, 0x100000bf, 8) (ram, 0x99a890, 8), (ram, 0x99a890, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x37f4dc | 29 |
| expr_59 | ExprNode | (unique, 0x100000c7, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_60 | StmtNode | load | 0x37f4e8 | 30 |
| expr_61 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100000f7, 8) | — | — |
| stmt_62 | StmtNode | load | 0x37f4e8 | 31 |
| expr_63 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x37f4e8 | 32 |
| expr_65 | ExprNode | (unique, 0x100000f7, 8) (unique, 0x100000b6, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x37f4e8 | 33 |
| expr_67 | ExprNode | (unique, 0x48500, 8) (unique, 0x100000b6, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | store | 0x37f4ec | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000107, 8), (unique, 0x48400, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x37f4ec | 35 |
| expr_71 | ExprNode | (ram, 0x99a890, 8) (unique, 0x100000bf, 8), (const, 0x3e, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x37f4ec | 36 |
| expr_73 | ExprNode | (ram, 0x99a358, 8) (unique, 0x100000c7, 8), (const, 0x3e, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x37f4ec | 37 |
| expr_75 | ExprNode | (unique, 0x10000107, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | load | 0x37f4f0 | 38 |
| expr_77 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000010f, 8) | — | — |
| stmt_78 | StmtNode | load | 0x37f4f0 | 39 |
| expr_79 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x37f4f0 | 40 |
| expr_81 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x100000b6, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x37f4f0 | 41 |
| expr_83 | ExprNode | (unique, 0x48500, 8) (unique, 0x100000b6, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | store | 0x37f4f4 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x37f4f4 | 43 |
| expr_87 | ExprNode | (ram, 0x99a890, 8) (ram, 0x99a890, 8), (const, 0x46, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x37f4f4 | 44 |
| expr_89 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x46, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x37f4f4 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x37f4fc | 46 |
| expr_93 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x10000133, 8), (const, 0x250, 8) | — | — |
| stmt_94 | StmtNode | load | 0x37f4fc | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x37f4fc | 48 |
| expr_97 | ExprNode | (unique, 0x10000133, 8) (ram, 0x99a358, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x37f4fc | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013b, 8) | — | — |
| stmt_100 | StmtNode | call | 0x37f500 | 50 |
| expr_101 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x37f500 | 51 |
| expr_103 | ExprNode | (ram, 0x99a890, 8) (ram, 0x99a890, 8), (const, 0x4d, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x37f500 | 52 |
| expr_105 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4d, 4) | — | — |
| stmt_106 | StmtNode | load | 0x37f504 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000ef, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x37f504 | 54 |
| expr_109 | ExprNode | (unique, 0x100000a6, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x37f504 | 55 |
| expr_111 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x100000a6, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | load | 0x37f510 | 56 |
| expr_113 | ExprNode | (unique, 0x10000127, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x37f510 | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x37f514 | 58 |
| expr_117 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000003b, 1), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x37f514 | 59 |
| expr_119 | ExprNode | None (ram, 0x37f554, 1), (unique, 0x30c00, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x37f514 | 60 |
| expr_121 | ExprNode | (unique, 0x1000003b, 1) (unique, 0x10000127, 4), (const, 0x1, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x37f528 | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (unique, 0x100000bf, 8), (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x37f530 | 62 |
| expr_125 | ExprNode | None (ram, 0x37f548, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x37f534 | 63 |
| expr_127 | ExprNode | (unique, 0x31600, 1) (unique, 0x100000bf, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x37f534 | 64 |
| expr_129 | ExprNode | None (ram, 0x37f548, 1), (unique, 0x31600, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x37f538 | 65 |
| expr_131 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x10000153, 8), (const, 0x270, 8) | — | — |
| stmt_132 | StmtNode | load | 0x37f538 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x37f538 | 67 |
| expr_135 | ExprNode | (unique, 0x10000153, 8) (unique, 0x100000c7, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x37f538 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015b, 8) | — | — |
| stmt_138 | StmtNode | call | 0x37f540 | 69 |
| expr_139 | ExprNode | None (register, 0x4040, 8), (unique, 0x100000bf, 8), (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x37f540 | 70 |
| expr_141 | ExprNode | (ram, 0x99a890, 8) (unique, 0x100000bf, 8), (const, 0x7c, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x37f540 | 71 |
| expr_143 | ExprNode | (ram, 0x99a358, 8) (unique, 0x100000c7, 8), (const, 0x7c, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x37f544 | 72 |
| expr_145 | ExprNode | None (ram, 0x37f554, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x37f548 | 73 |
| expr_147 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x10000143, 8), (const, 0x250, 8) | — | — |
| stmt_148 | StmtNode | load | 0x37f548 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x37f548 | 75 |
| expr_151 | ExprNode | (unique, 0x10000143, 8) (unique, 0x100000c7, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x37f548 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000014b, 8) | — | — |
| stmt_154 | StmtNode | call | 0x37f550 | 77 |
| expr_155 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x37f550 | 78 |
| expr_157 | ExprNode | (ram, 0x99a890, 8) (unique, 0x100000bf, 8), (const, 0x95, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x37f550 | 79 |
| expr_159 | ExprNode | (ram, 0x99a358, 8) (unique, 0x100000c7, 8), (const, 0x95, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x37f554 | 80 |
| expr_161 | ExprNode | (ram, 0x99a890, 8) (unique, 0x100000bf, 8), (ram, 0x99a890, 8), (ram, 0x99a89... | — | — |
| stmt_162 | StmtNode | assignment | 0x37f554 | 81 |
| expr_163 | ExprNode | (ram, 0x99a358, 8) (unique, 0x100000c7, 8), (ram, 0x99a358, 8), (ram, 0x99a35... | — | — |
| stmt_164 | StmtNode | return | 0x37f564 | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x37f564 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x37f564 | 84 |
| expr_169 | ExprNode | (ram, 0x99a890, 8) (ram, 0x99a890, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x37f564 | 85 |
| expr_171 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37f4c0 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000046, 8) | exact |
| 1 | 0x37f4c0 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 2 | 0x37f4c0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 3 | 0x37f4c0 | (unique, 0x10000046, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 4 | 0x37f4c0 | (unique, 0x1000004e, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000004e, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 5 | 0x37f4c0 | (unique, 0x48500, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x1000004e, 8), (const, 0x8, 8) | inferred |
| 6 | 0x37f4c8 | *((unique, 0x1000005e, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0x1000005e, 8), (unique, 0x48400, 8) | exact |
| 7 | 0x37f4c8 | (ram, 0x99a890, 8) = indirect((ram, 0x99a890, 8), (const, 0x1f, 4)) | (ram, 0x99a890, 8) | (ram, 0x99a890, 8), (const, 0x1f, 4) | inferred |
| 8 | 0x37f4c8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1f, 4) | inferred |
| 9 | 0x37f4c8 | (unique, 0x1000005e, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x1000005e, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 10 | 0x37f4cc | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000006e, 8) | exact |
| 11 | 0x37f4cc | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 12 | 0x37f4cc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 13 | 0x37f4cc | (unique, 0x1000006e, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 14 | 0x37f4cc | (unique, 0x10000076, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000076, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 15 | 0x37f4cc | (unique, 0x48500, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000076, 8), (const, 0x8, 8) | inferred |
| 16 | 0x37f4d0 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 17 | 0x37f4d0 | (ram, 0x99a890, 8) = indirect((ram, 0x99a890, 8), (const, 0x27, 4)) | (ram, 0x99a890, 8) | (ram, 0x99a890, 8), (const, 0x27, 4) | inferred |
| 18 | 0x37f4d0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x27, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x27, 4) | inferred |
| 19 | 0x37f4d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | inferred |
| 20 | 0x37f4d4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000e7, 8) | exact |
| 21 | 0x37f4d4 | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 22 | 0x37f4d4 | (unique, 0x1000008e, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 23 | 0x37f4d4 | (unique, 0x100000e7, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (unique, 0x1000008e, 8), (const, 0x0, 8) | inferred |
| 24 | 0x37f4d8 | (unique, 0x100000be, 1) = int_notequal((unique, 0x100000b6, 8), (unique, 0x1000012b, 8)) | (unique, 0x100000be, 1) | (unique, 0x100000b6, 8), (unique, 0x1000012b, 8) | inferred |
| 25 | 0x37f4d8 | (unique, 0x1000012b, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x1000012b, 8) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 26 | 0x37f4dc | if ((unique, 0x100000be, 1)) goto (ram, 0x37f510, 1) |  | (ram, 0x37f510, 1), (unique, 0x100000be, 1) | inferred |
| 27 | 0x37f4dc | (unique, 0x100000b6, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x100000b6, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x37f4dc | (unique, 0x100000bf, 8) = phi((ram, 0x99a890, 8), (ram, 0x99a890, 8)) | (unique, 0x100000bf, 8) | (ram, 0x99a890, 8), (ram, 0x99a890, 8) | inferred |
| 29 | 0x37f4dc | (unique, 0x100000c7, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (unique, 0x100000c7, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 30 | 0x37f4e8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100000f7, 8) | exact |
| 31 | 0x37f4e8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 32 | 0x37f4e8 | (unique, 0x100000f7, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x0, 8)) | (unique, 0x100000f7, 8) | (unique, 0x100000b6, 8), (const, 0x0, 8) | inferred |
| 33 | 0x37f4e8 | (unique, 0x48500, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x100000b6, 8), (const, 0x8, 8) | inferred |
| 34 | 0x37f4ec | *((unique, 0x10000107, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0x10000107, 8), (unique, 0x48400, 8) | exact |
| 35 | 0x37f4ec | (ram, 0x99a890, 8) = indirect((unique, 0x100000bf, 8), (const, 0x3e, 4)) | (ram, 0x99a890, 8) | (unique, 0x100000bf, 8), (const, 0x3e, 4) | inferred |
| 36 | 0x37f4ec | (ram, 0x99a358, 8) = indirect((unique, 0x100000c7, 8), (const, 0x3e, 4)) | (ram, 0x99a358, 8) | (unique, 0x100000c7, 8), (const, 0x3e, 4) | inferred |
| 37 | 0x37f4ec | (unique, 0x10000107, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 38 | 0x37f4f0 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000010f, 8) | exact |
| 39 | 0x37f4f0 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 40 | 0x37f4f0 | (unique, 0x1000010f, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (unique, 0x100000b6, 8), (const, 0x0, 8) | inferred |
| 41 | 0x37f4f0 | (unique, 0x48500, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x100000b6, 8), (const, 0x8, 8) | inferred |
| 42 | 0x37f4f4 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 43 | 0x37f4f4 | (ram, 0x99a890, 8) = indirect((ram, 0x99a890, 8), (const, 0x46, 4)) | (ram, 0x99a890, 8) | (ram, 0x99a890, 8), (const, 0x46, 4) | inferred |
| 44 | 0x37f4f4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x46, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x46, 4) | inferred |
| 45 | 0x37f4f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | inferred |
| 46 | 0x37f4fc | (unique, 0x1000013b, 8) = (unique, 0x10000133, 8) + (const, 0x250, 8) | (unique, 0x1000013b, 8) | (unique, 0x10000133, 8), (const, 0x250, 8) | exact |
| 47 | 0x37f4fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x37f4fc | (unique, 0x10000133, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000133, 8) | (ram, 0x99a358, 8) | inferred |
| 49 | 0x37f4fc | (unique, 0xc200, 8) = cast((unique, 0x1000013b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013b, 8) | inferred |
| 50 | 0x37f500 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 51 | 0x37f500 | (ram, 0x99a890, 8) = indirect((ram, 0x99a890, 8), (const, 0x4d, 4)) | (ram, 0x99a890, 8) | (ram, 0x99a890, 8), (const, 0x4d, 4) | inferred |
| 52 | 0x37f500 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4d, 4) | inferred |
| 53 | 0x37f504 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000ef, 8) | exact |
| 54 | 0x37f504 | (unique, 0x100000a6, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 55 | 0x37f504 | (unique, 0x100000ef, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (unique, 0x100000a6, 8), (const, 0x0, 8) | inferred |
| 56 | 0x37f510 | (unique, 0x10000127, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000127, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 57 | 0x37f510 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 58 | 0x37f514 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000003b, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x1000003b, 1), (const, 0x0, 4) | inferred |
| 59 | 0x37f514 | if ((unique, 0x30c00, 1)) goto (ram, 0x37f554, 1) |  | (ram, 0x37f554, 1), (unique, 0x30c00, 1) | inferred |
| 60 | 0x37f514 | (unique, 0x1000003b, 1) = int_and((unique, 0x10000127, 4), (const, 0x1, 4)) | (unique, 0x1000003b, 1) | (unique, 0x10000127, 4), (const, 0x1, 4) | inferred |
| 61 | 0x37f528 | (register, 0x108, 1) = int_equal((unique, 0x100000bf, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (unique, 0x100000bf, 8), (register, 0x4000, 8) | inferred |
| 62 | 0x37f530 | if ((register, 0x108, 1)) goto (ram, 0x37f548, 1) |  | (ram, 0x37f548, 1), (register, 0x108, 1) | inferred |
| 63 | 0x37f534 | (unique, 0x31600, 1) = int_equal((unique, 0x100000bf, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x100000bf, 8), (const, 0x0, 8) | inferred |
| 64 | 0x37f534 | if ((unique, 0x31600, 1)) goto (ram, 0x37f548, 1) |  | (ram, 0x37f548, 1), (unique, 0x31600, 1) | inferred |
| 65 | 0x37f538 | (unique, 0x1000015b, 8) = (unique, 0x10000153, 8) + (const, 0x270, 8) | (unique, 0x1000015b, 8) | (unique, 0x10000153, 8), (const, 0x270, 8) | exact |
| 66 | 0x37f538 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x37f538 | (unique, 0x10000153, 8) = cast((unique, 0x100000c7, 8)) | (unique, 0x10000153, 8) | (unique, 0x100000c7, 8) | inferred |
| 68 | 0x37f538 | (unique, 0xc200, 8) = cast((unique, 0x1000015b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015b, 8) | inferred |
| 69 | 0x37f540 | (register, 0x4040, 8)((unique, 0x100000bf, 8), (register, 0x4000, 8)) |  | (register, 0x4040, 8), (unique, 0x100000bf, 8), (register, 0x4000, 8) | inferred |
| 70 | 0x37f540 | (ram, 0x99a890, 8) = indirect((unique, 0x100000bf, 8), (const, 0x7c, 4)) | (ram, 0x99a890, 8) | (unique, 0x100000bf, 8), (const, 0x7c, 4) | inferred |
| 71 | 0x37f540 | (ram, 0x99a358, 8) = indirect((unique, 0x100000c7, 8), (const, 0x7c, 4)) | (ram, 0x99a358, 8) | (unique, 0x100000c7, 8), (const, 0x7c, 4) | inferred |
| 72 | 0x37f544 | branch((ram, 0x37f554, 1)) |  | (ram, 0x37f554, 1) | inferred |
| 73 | 0x37f548 | (unique, 0x1000014b, 8) = (unique, 0x10000143, 8) + (const, 0x250, 8) | (unique, 0x1000014b, 8) | (unique, 0x10000143, 8), (const, 0x250, 8) | exact |
| 74 | 0x37f548 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x37f548 | (unique, 0x10000143, 8) = cast((unique, 0x100000c7, 8)) | (unique, 0x10000143, 8) | (unique, 0x100000c7, 8) | inferred |
| 76 | 0x37f548 | (unique, 0xc200, 8) = cast((unique, 0x1000014b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000014b, 8) | inferred |
| 77 | 0x37f550 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 78 | 0x37f550 | (ram, 0x99a890, 8) = indirect((unique, 0x100000bf, 8), (const, 0x95, 4)) | (ram, 0x99a890, 8) | (unique, 0x100000bf, 8), (const, 0x95, 4) | inferred |
| 79 | 0x37f550 | (ram, 0x99a358, 8) = indirect((unique, 0x100000c7, 8), (const, 0x95, 4)) | (ram, 0x99a358, 8) | (unique, 0x100000c7, 8), (const, 0x95, 4) | inferred |
| 80 | 0x37f554 | (ram, 0x99a890, 8) = phi((unique, 0x100000bf, 8), (ram, 0x99a890, 8), (ram, 0x99a890, 8)) | (ram, 0x99a890, 8) | (unique, 0x100000bf, 8), (ram, 0x99a890, 8), (ram, 0x99a890, 8) | inferred |
| 81 | 0x37f554 | (ram, 0x99a358, 8) = phi((unique, 0x100000c7, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (unique, 0x100000c7, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 82 | 0x37f564 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 83 | 0x37f564 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 84 | 0x37f564 | (ram, 0x99a890, 8) = copy((ram, 0x99a890, 8)) | (ram, 0x99a890, 8) | (ram, 0x99a890, 8) | inferred |
| 85 | 0x37f564 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x37f4ac\n0x37f4dc"]
    BB1["Block 1\n0x37f4dc\n0x37f4dc"]
    BB2["Block 2\n0x37f4e8\n0x37f50c"]
    BB3["Block 3\n0x37f510\n0x37f514"]
    BB4["Block 4\n0x37f518\n0x37f530"]
    BB5["Block 5\n0x37f534\n0x37f534"]
    BB6["Block 6\n0x37f548\n0x37f550"]
    BB7["Block 7\n0x37f538\n0x37f544"]
    BB8["Block 8\n0x37f554\n0x37f564"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37f4ac | 0x37f4dc | 0 | 1 |
| 1 | 0x37f4dc | 0x37f4dc | 2 | 2 |
| 2 | 0x37f4e8 | 0x37f50c | 1 | 1 |
| 3 | 0x37f510 | 0x37f514 | 1 | 2 |
| 4 | 0x37f518 | 0x37f530 | 1 | 2 |
| 5 | 0x37f534 | 0x37f534 | 1 | 2 |
| 6 | 0x37f548 | 0x37f550 | 2 | 1 |
| 7 | 0x37f538 | 0x37f544 | 1 | 1 |
| 8 | 0x37f554 | 0x37f564 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x37f4ac\n0x37f4df"]
    BB1["Block 1\n0x37f4e0\n0x37f4e7"]
    BB2["Block 2\n0x37f4e8\n0x37f50f"]
    BB3["Block 3\n0x37f510\n0x37f517"]
    BB4["Block 4\n0x37f518\n0x37f533"]
    BB5["Block 5\n0x37f534\n0x37f537"]
    BB6["Block 6\n0x37f538\n0x37f547"]
    BB7["Block 7\n0x37f548\n0x37f553"]
    BB8["Block 8\n0x37f554\n0x37f567"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37f4ac | 0x37f4df | 13 |
| 1 | 0x37f4e0 | 0x37f4e7 | 2 |
| 2 | 0x37f4e8 | 0x37f50f | 10 |
| 3 | 0x37f510 | 0x37f517 | 2 |
| 4 | 0x37f518 | 0x37f533 | 7 |
| 5 | 0x37f534 | 0x37f537 | 1 |
| 6 | 0x37f538 | 0x37f547 | 4 |
| 7 | 0x37f548 | 0x37f553 | 3 |
| 8 | 0x37f554 | 0x37f567 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 5 | 7 |
| 3 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | freeList | RwFreeList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000005e, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000107, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwFreeListDestroy["RwFreeListDestroy"]
    RwFreeListDestroy_caller["RwFreeListDestroy"]
    RwFreeListDestroy_caller --> RwFreeListDestroy
    None_callee[""]
    RwFreeListDestroy --->|"indirect"| None_callee
    None_callee[""]
    RwFreeListDestroy --->|"indirect"| None_callee
    None_callee[""]
    RwFreeListDestroy --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwFreeListDestroy` | `—` | `0x321f10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x37f500` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x37f540` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x37f550` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942038` | — | — | DATA | No | Yes |
| `0x321f1c` | RwFreeListDestroy | — | COMPUTED_CALL | Yes | Yes |
| `0x8694d8` | — | — | INDIRECTION | No | Yes |
| `0x891c80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RwFreeListDestroy | — | WRITE | Yes | Yes |
