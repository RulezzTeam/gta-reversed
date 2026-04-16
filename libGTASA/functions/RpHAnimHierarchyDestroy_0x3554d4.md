# Function: `RpHAnimHierarchyDestroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3554d4` |
| **Signature** | `RpHAnimHierarchy * RpHAnimHierarchyDestroy(RpHAnimHierarchy * hierarchy)` |
| **Return Type** | `RpHAnimHierarchy *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x3554d4` .. `0x35557f` |

## Function Metadata

**Comment:**

rphanim.cpp:1115
DWARF DIE: 6ea2f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3554d4
 * Signature: RpHAnimHierarchy * RpHAnimHierarchyDestroy(RpHAnimHierarchy * hierarchy)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RtAnimInterpolatorDestroy @ 0x331340 | (global)
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: RwFrame * | RwFrame
 */

/* rphanim.cpp:1115
   DWARF DIE: 6ea2f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpHAnimHierarchy * RpHAnimHierarchyDestroy(RpHAnimHierarchy *hierarchy)

{
  RwFrame *pRVar1;
  
                    /* Unresolved local var: RwFrame * parentFrame@[???] */
  pRVar1 = hierarchy->parentFrame;
  if ((hierarchy->flags & 1U) == 0) {
    if (((uint)hierarchy->flags >> 1 & 1) == 0) {
      (**(code **)((long)RwEngineInstance + 0x250))(hierarchy->pMatrixArrayUnaligned);
    }
    (**(code **)((long)RwEngineInstance + 0x250))(hierarchy->pNodeInfo);
  }
  hierarchy->pMatrixArray = (RwMatrix *)0x0;
  hierarchy->pMatrixArrayUnaligned = (void *)0x0;
  hierarchy->pNodeInfo = (RpHAnimNodeInfo *)0x0;
  RtAnimInterpolatorDestroy(hierarchy->currentAnim);
  (**(code **)((long)RwEngineInstance + 0x270))(RpHAnimAtomicGlobals.HAnimFreeList,hierarchy);
  if (pRVar1 != (RwFrame *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RpHAnimFrameExtension * frameExt@[???] */
    *(undefined8 *)((long)&(pRVar1->object).parent + (long)RpHAnimAtomicGlobals.engineOffset) = 0;
  }
  return (RpHAnimHierarchy *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3554e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000027, 8)` | Load value from memory address |
| 1 | `0x3554e8` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3554ec` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x3554ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3554f0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 5 | `0x3554f0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6 | `0x3554f0` | **CBRANCH** | `` | `(ram, 0x355528, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3554f4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000097, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 8 | `0x3554f4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 9 | `0x3554f4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 10 | `0x3554f4` | **CBRANCH** | `` | `(ram, 0x355510, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3554f4` | **CAST** | `(unique, 0x10000097, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 12 | `0x355500` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x355500` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x355508` | **INT_ADD** | `(unique, 0x100000a3, 8)` | `(unique, 0x1000009b, 8), (const, 0x250, 8)` | Integer addition |
| 15 | `0x355508` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x355508` | **CAST** | `(unique, 0x1000009b, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 17 | `0x355508` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000a3, 8)` | Type cast without changing bit representation |
| 18 | `0x35550c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 19 | `0x35550c` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x35550c` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x35550c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x355510` | **MULTIEQUAL** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (ram, 0x9944b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x355510` | **MULTIEQUAL** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (ram, 0x9944b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x355510` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x355518` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x355518` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x355520` | **INT_ADD** | `(unique, 0x100000b3, 8)` | `(unique, 0x100000ab, 8), (const, 0x250, 8)` | Integer addition |
| 28 | `0x355520` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x355520` | **CAST** | `(unique, 0x100000ab, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 30 | `0x355520` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000b3, 8)` | Type cast without changing bit representation |
| 31 | `0x355524` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 32 | `0x355524` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x355524` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x355524` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x355528` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x355528` | **MULTIEQUAL** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (ram, 0x9944b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x355528` | **MULTIEQUAL** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (ram, 0x9944b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x355528` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x355528` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x35552c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 41 | `0x35552c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 42 | `0x35552c` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x35552c` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x35552c` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x35552c` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x35552c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x35552c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x35552c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x35552c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x355530` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 51 | `0x355530` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x355530` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x355530` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x355530` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x355534` | **CALL** | `` | `(ram, 0x331340, 8), (register, 0x4000, 8)` | Direct function call |
| 56 | `0x355534` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x355534` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x355534` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x355550` | **INT_ADD** | `(unique, 0x100000c3, 8)` | `(unique, 0x100000bb, 8), (const, 0x270, 8)` | Integer addition |
| 60 | `0x355550` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x355550` | **CAST** | `(unique, 0x100000bb, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 62 | `0x355550` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000c3, 8)` | Type cast without changing bit representation |
| 63 | `0x355558` | **CALLIND** | `` | `(register, 0x4040, 8), (ram, 0x9944b8, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 64 | `0x355558` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x355558` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x355558` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x35555c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 68 | `0x35555c` | **CBRANCH** | `` | `(ram, 0x35556c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 69 | `0x355560` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9944b0, 4)` | Sign-extend integer to a larger bit-width |
| 70 | `0x355568` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 71 | `0x355568` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x355568` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x355568` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x355568` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x355568` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(unique, 0x1000006f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x355568` | **INT_ADD** | `(unique, 0x100000d3, 8)` | `(unique, 0x100000cb, 8), (register, 0x4040, 8)` | Integer addition |
| 77 | `0x355568` | **CAST** | `(unique, 0x100000cb, 8)` | `(unique, 0x10000087, 8)` | Type cast without changing bit representation |
| 78 | `0x355568` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000d3, 8)` | Type cast without changing bit representation |
| 79 | `0x35556c` | **MULTIEQUAL** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (ram, 0x9944b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x35556c` | **MULTIEQUAL** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (ram, 0x9944b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x35556c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x355574` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 83 | `0x35557c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 84 | `0x35557c` | **COPY** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4)` | Direct copy/assignment of a value |
| 85 | `0x35557c` | **COPY** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8)` | Direct copy/assignment of a value |
| 86 | `0x35557c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| hierarchy | (register, 0x4000, 8) | ? | — | 92 | 282 | 190 |
| pRVar1 | (register, 0x40a0, 8) | ? | — | 27 | 284 | 257 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| hierarchy | RpHAnimHierarchy * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| hierarchy | RpHAnimHierarchy * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 12

## Decompiler AST

Nodes: 182 | Edges: 181

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3554d4 | — |
| block_1 | BlockNode | B1 | 0x3554f4 | — |
| block_2 | BlockNode | B2 | 0x3554f8 | — |
| block_3 | BlockNode | B3 | 0x355510 | — |
| block_4 | BlockNode | B4 | 0x355528 | — |
| block_5 | BlockNode | B5 | 0x355560 | — |
| block_6 | BlockNode | B6 | 0x35556c | — |
| stmt_0 | StmtNode | load | 0x3554e8 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000027, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3554e8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000027, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3554ec | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3554ec | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3554f0 | 4 |
| expr_9 | ExprNode | (unique, 0x30a00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3554f0 | 5 |
| expr_11 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x3554f0 | 6 |
| expr_13 | ExprNode | None (ram, 0x355528, 1), (unique, 0x30c00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x3554f4 | 7 |
| expr_15 | ExprNode | (unique, 0x30900, 4) (unique, 0x10000097, 4), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3554f4 | 8 |
| expr_17 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3554f4 | 9 |
| expr_19 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x3554f4 | 10 |
| expr_21 | ExprNode | None (ram, 0x355510, 1), (unique, 0x30c00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3554f4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000097, 4) (unique, 0x48f00, 4) | — | — |
| stmt_24 | StmtNode | load | 0x355500 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x355500 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x355508 | 14 |
| expr_29 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x1000009b, 8), (const, 0x250, 8) | — | — |
| stmt_30 | StmtNode | load | 0x355508 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x355508 | 16 |
| expr_33 | ExprNode | (unique, 0x1000009b, 8) (ram, 0x99a358, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x355508 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a3, 8) | — | — |
| stmt_36 | StmtNode | call | 0x35550c | 18 |
| expr_37 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x35550c | 19 |
| expr_39 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0x31, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x35550c | 20 |
| expr_41 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0x31, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x35550c | 21 |
| expr_43 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x31, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x355510 | 22 |
| expr_45 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (ram, 0x9944b0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x355510 | 23 |
| expr_47 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (ram, 0x9944b8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x355510 | 24 |
| expr_49 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_50 | StmtNode | load | 0x355518 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x355518 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x355520 | 27 |
| expr_55 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x100000ab, 8), (const, 0x250, 8) | — | — |
| stmt_56 | StmtNode | load | 0x355520 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x355520 | 29 |
| expr_59 | ExprNode | (unique, 0x100000ab, 8) (ram, 0x99a358, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x355520 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b3, 8) | — | — |
| stmt_62 | StmtNode | call | 0x355524 | 31 |
| expr_63 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x355524 | 32 |
| expr_65 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0x3d, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x355524 | 33 |
| expr_67 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0x3d, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x355524 | 34 |
| expr_69 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3d, 4) | — | — |
| stmt_70 | StmtNode | load | 0x355528 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x355528 | 36 |
| expr_73 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (ram, 0x9944b0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x355528 | 37 |
| expr_75 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (ram, 0x9944b8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x355528 | 38 |
| expr_77 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x355528 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_80 | StmtNode | store | 0x35552c | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | store | 0x35552c | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x35552c | 42 |
| expr_85 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0x45, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x35552c | 43 |
| expr_87 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0x47, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x35552c | 44 |
| expr_89 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0x45, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x35552c | 45 |
| expr_91 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0x47, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x35552c | 46 |
| expr_93 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x45, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x35552c | 47 |
| expr_95 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x47, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x35552c | 48 |
| expr_97 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x35552c | 49 |
| expr_99 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_100 | StmtNode | store | 0x355530 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x355530 | 51 |
| expr_103 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0x4a, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x355530 | 52 |
| expr_105 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0x4a, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x355530 | 53 |
| expr_107 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4a, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x355530 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_110 | StmtNode | call | 0x355534 | 55 |
| expr_111 | ExprNode | None (ram, 0x331340, 8), (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x355534 | 56 |
| expr_113 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0x4c, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x355534 | 57 |
| expr_115 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0x4c, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x355534 | 58 |
| expr_117 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4c, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x355550 | 59 |
| expr_119 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x100000bb, 8), (const, 0x270, 8) | — | — |
| stmt_120 | StmtNode | load | 0x355550 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x355550 | 61 |
| expr_123 | ExprNode | (unique, 0x100000bb, 8) (ram, 0x99a358, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x355550 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c3, 8) | — | — |
| stmt_126 | StmtNode | call | 0x355558 | 63 |
| expr_127 | ExprNode | None (register, 0x4040, 8), (ram, 0x9944b8, 8), (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x355558 | 64 |
| expr_129 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0x5c, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x355558 | 65 |
| expr_131 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0x5c, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x355558 | 66 |
| expr_133 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5c, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x35555c | 67 |
| expr_135 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x35555c | 68 |
| expr_137 | ExprNode | None (ram, 0x35556c, 1), (unique, 0x31600, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x355560 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (ram, 0x9944b0, 4) | — | — |
| stmt_140 | StmtNode | store | 0x355568 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x355568 | 71 |
| expr_143 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0x6b, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x355568 | 72 |
| expr_145 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0x6b, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x355568 | 73 |
| expr_147 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6b, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x355568 | 74 |
| expr_149 | ExprNode | (unique, 0x1000006f, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x355568 | 75 |
| expr_151 | ExprNode | (unique, 0x10000087, 8) (unique, 0x1000006f, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x355568 | 76 |
| expr_153 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x100000cb, 8), (register, 0x4040, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x355568 | 77 |
| expr_155 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x10000087, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x355568 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d3, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x35556c | 79 |
| expr_159 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (ram, 0x9944b0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x35556c | 80 |
| expr_161 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (ram, 0x9944b8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x35556c | 81 |
| expr_163 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x355574 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | return | 0x35557c | 83 |
| expr_167 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x35557c | 84 |
| expr_169 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x35557c | 85 |
| expr_171 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x35557c | 86 |
| expr_173 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3554e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000027, 8) | exact |
| 1 | 0x3554e8 | (unique, 0x10000027, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000027, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3554ec | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x3554ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 4 | 0x3554f0 | (unique, 0x30a00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 5 | 0x3554f0 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 6 | 0x3554f0 | if ((unique, 0x30c00, 1)) goto (ram, 0x355528, 1) |  | (ram, 0x355528, 1), (unique, 0x30c00, 1) | inferred |
| 7 | 0x3554f4 | (unique, 0x30900, 4) = int_right((unique, 0x10000097, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (unique, 0x10000097, 4), (const, 0x1, 4) | inferred |
| 8 | 0x3554f4 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 9 | 0x3554f4 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 10 | 0x3554f4 | if ((unique, 0x30c00, 1)) goto (ram, 0x355510, 1) |  | (ram, 0x355510, 1), (unique, 0x30c00, 1) | inferred |
| 11 | 0x3554f4 | (unique, 0x10000097, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000097, 4) | (unique, 0x48f00, 4) | inferred |
| 12 | 0x355500 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x355500 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 14 | 0x355508 | (unique, 0x100000a3, 8) = (unique, 0x1000009b, 8) + (const, 0x250, 8) | (unique, 0x100000a3, 8) | (unique, 0x1000009b, 8), (const, 0x250, 8) | exact |
| 15 | 0x355508 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x355508 | (unique, 0x1000009b, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000009b, 8) | (ram, 0x99a358, 8) | inferred |
| 17 | 0x355508 | (unique, 0xc200, 8) = cast((unique, 0x100000a3, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a3, 8) | inferred |
| 18 | 0x35550c | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x35550c | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0x31, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0x31, 4) | inferred |
| 20 | 0x35550c | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x31, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x31, 4) | inferred |
| 21 | 0x35550c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x31, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x31, 4) | inferred |
| 22 | 0x355510 | (ram, 0x9944b0, 4) = phi((ram, 0x9944b0, 4), (ram, 0x9944b0, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (ram, 0x9944b0, 4) | inferred |
| 23 | 0x355510 | (ram, 0x9944b8, 8) = phi((ram, 0x9944b8, 8), (ram, 0x9944b8, 8)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (ram, 0x9944b8, 8) | inferred |
| 24 | 0x355510 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 25 | 0x355518 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x355518 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 27 | 0x355520 | (unique, 0x100000b3, 8) = (unique, 0x100000ab, 8) + (const, 0x250, 8) | (unique, 0x100000b3, 8) | (unique, 0x100000ab, 8), (const, 0x250, 8) | exact |
| 28 | 0x355520 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x355520 | (unique, 0x100000ab, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000ab, 8) | (ram, 0x99a358, 8) | inferred |
| 30 | 0x355520 | (unique, 0xc200, 8) = cast((unique, 0x100000b3, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b3, 8) | inferred |
| 31 | 0x355524 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 32 | 0x355524 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0x3d, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0x3d, 4) | inferred |
| 33 | 0x355524 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x3d, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x3d, 4) | inferred |
| 34 | 0x355524 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3d, 4) | inferred |
| 35 | 0x355528 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x355528 | (ram, 0x9944b0, 4) = phi((ram, 0x9944b0, 4), (ram, 0x9944b0, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (ram, 0x9944b0, 4) | inferred |
| 37 | 0x355528 | (ram, 0x9944b8, 8) = phi((ram, 0x9944b8, 8), (ram, 0x9944b8, 8)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (ram, 0x9944b8, 8) | inferred |
| 38 | 0x355528 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 39 | 0x355528 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 40 | 0x35552c | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 41 | 0x35552c | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 42 | 0x35552c | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0x45, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0x45, 4) | inferred |
| 43 | 0x35552c | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0x47, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0x47, 4) | inferred |
| 44 | 0x35552c | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x45, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x45, 4) | inferred |
| 45 | 0x35552c | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x47, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x47, 4) | inferred |
| 46 | 0x35552c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x45, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x45, 4) | inferred |
| 47 | 0x35552c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x47, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x47, 4) | inferred |
| 48 | 0x35552c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 49 | 0x35552c | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 50 | 0x355530 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 51 | 0x355530 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0x4a, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0x4a, 4) | inferred |
| 52 | 0x355530 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x4a, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x4a, 4) | inferred |
| 53 | 0x355530 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4a, 4) | inferred |
| 54 | 0x355530 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 55 | 0x355534 | (ram, 0x331340, 8)((register, 0x4000, 8)) |  | (ram, 0x331340, 8), (register, 0x4000, 8) | inferred |
| 56 | 0x355534 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0x4c, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0x4c, 4) | inferred |
| 57 | 0x355534 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x4c, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x4c, 4) | inferred |
| 58 | 0x355534 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4c, 4) | inferred |
| 59 | 0x355550 | (unique, 0x100000c3, 8) = (unique, 0x100000bb, 8) + (const, 0x270, 8) | (unique, 0x100000c3, 8) | (unique, 0x100000bb, 8), (const, 0x270, 8) | exact |
| 60 | 0x355550 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x355550 | (unique, 0x100000bb, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000bb, 8) | (ram, 0x99a358, 8) | inferred |
| 62 | 0x355550 | (unique, 0xc200, 8) = cast((unique, 0x100000c3, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c3, 8) | inferred |
| 63 | 0x355558 | (register, 0x4040, 8)((ram, 0x9944b8, 8), (register, 0x4000, 8)) |  | (register, 0x4040, 8), (ram, 0x9944b8, 8), (register, 0x4000, 8) | inferred |
| 64 | 0x355558 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0x5c, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0x5c, 4) | inferred |
| 65 | 0x355558 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x5c, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x5c, 4) | inferred |
| 66 | 0x355558 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5c, 4) | inferred |
| 67 | 0x35555c | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 68 | 0x35555c | if ((unique, 0x31600, 1)) goto (ram, 0x35556c, 1) |  | (ram, 0x35556c, 1), (unique, 0x31600, 1) | inferred |
| 69 | 0x355560 | (register, 0x4040, 8) = int_sext((ram, 0x9944b0, 4)) | (register, 0x4040, 8) | (ram, 0x9944b0, 4) | inferred |
| 70 | 0x355568 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 71 | 0x355568 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0x6b, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0x6b, 4) | inferred |
| 72 | 0x355568 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x6b, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x6b, 4) | inferred |
| 73 | 0x355568 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6b, 4) | inferred |
| 74 | 0x355568 | (unique, 0x1000006f, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 75 | 0x355568 | (unique, 0x10000087, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x8, 8)) | (unique, 0x10000087, 8) | (unique, 0x1000006f, 8), (const, 0x8, 8) | inferred |
| 76 | 0x355568 | (unique, 0x100000d3, 8) = (unique, 0x100000cb, 8) + (register, 0x4040, 8) | (unique, 0x100000d3, 8) | (unique, 0x100000cb, 8), (register, 0x4040, 8) | exact |
| 77 | 0x355568 | (unique, 0x100000cb, 8) = cast((unique, 0x10000087, 8)) | (unique, 0x100000cb, 8) | (unique, 0x10000087, 8) | inferred |
| 78 | 0x355568 | (unique, 0xc200, 8) = cast((unique, 0x100000d3, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d3, 8) | inferred |
| 79 | 0x35556c | (ram, 0x9944b0, 4) = phi((ram, 0x9944b0, 4), (ram, 0x9944b0, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (ram, 0x9944b0, 4) | inferred |
| 80 | 0x35556c | (ram, 0x9944b8, 8) = phi((ram, 0x9944b8, 8), (ram, 0x9944b8, 8)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (ram, 0x9944b8, 8) | inferred |
| 81 | 0x35556c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 82 | 0x355574 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 83 | 0x35557c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 84 | 0x35557c | (ram, 0x9944b0, 4) = copy((ram, 0x9944b0, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4) | inferred |
| 85 | 0x35557c | (ram, 0x9944b8, 8) = copy((ram, 0x9944b8, 8)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8) | inferred |
| 86 | 0x35557c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x3554d4\n0x3554f0"]
    BB1["Block 1\n0x3554f4\n0x3554f4"]
    BB2["Block 2\n0x3554f8\n0x35550c"]
    BB3["Block 3\n0x355510\n0x355524"]
    BB4["Block 4\n0x355528\n0x35555c"]
    BB5["Block 5\n0x355560\n0x355568"]
    BB6["Block 6\n0x35556c\n0x35557c"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3554d4 | 0x3554f0 | 0 | 2 |
| 1 | 0x3554f4 | 0x3554f4 | 1 | 2 |
| 2 | 0x3554f8 | 0x35550c | 1 | 1 |
| 3 | 0x355510 | 0x355524 | 2 | 1 |
| 4 | 0x355528 | 0x35555c | 2 | 2 |
| 5 | 0x355560 | 0x355568 | 1 | 1 |
| 6 | 0x35556c | 0x35557c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x3554d4\n0x3554f3"]
    BB1["Block 1\n0x3554f4\n0x3554f7"]
    BB2["Block 2\n0x3554f8\n0x35550f"]
    BB3["Block 3\n0x355510\n0x355527"]
    BB4["Block 4\n0x355528\n0x35555f"]
    BB5["Block 5\n0x355560\n0x35556b"]
    BB6["Block 6\n0x35556c\n0x35557f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3554d4 | 0x3554f3 | 8 |
| 1 | 0x3554f4 | 0x3554f7 | 1 |
| 2 | 0x3554f8 | 0x35550f | 6 |
| 3 | 0x355510 | 0x355527 | 6 |
| 4 | 0x355528 | 0x35555f | 14 |
| 5 | 0x355560 | 0x35556b | 3 |
| 6 | 0x35556c | 0x35557f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | hierarchy | RpHAnimHierarchy * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x331340, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpHAnimHierarchyDestroy["RpHAnimHierarchyDestroy"]
    None_callee[""]
    RpHAnimHierarchyDestroy --->|"indirect"| None_callee
    None_callee[""]
    RpHAnimHierarchyDestroy --->|"indirect"| None_callee
    RtAnimInterpolatorDestroy_callee["RtAnimInterpolatorDestroy"]
    RpHAnimHierarchyDestroy -->|"call"| RtAnimInterpolatorDestroy_callee
    None_callee[""]
    RpHAnimHierarchyDestroy --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x35550c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x355524` | Yes | No |  |
| `RtAnimInterpolatorDestroy` | `—` | `0x331340` | `0x355534` | No | Yes | RtAnimInterpolatorDestroy |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x355558` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867a50` | — | — | INDIRECTION | No | Yes |
| `0x88b4f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RpHAnimHierarchyDestroy | — | WRITE | Yes | Yes |
