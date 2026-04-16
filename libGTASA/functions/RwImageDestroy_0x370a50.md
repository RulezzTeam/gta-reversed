# Function: `RwImageDestroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x370a50` |
| **Signature** | `RwBool RwImageDestroy(RwImage * image)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x370a50` .. `0x370ad3` |

## Function Metadata

**Comment:**

baimage.cpp:506
DWARF DIE: e2bf2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x370a50
 * Signature: RwBool RwImageDestroy(RwImage * image)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: _rwPluginRegistryDeInitObject @ 0x3299a0 | (global)
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * TYPE: RwImage * | RwImage
 */

/* baimage.cpp:506
   DWARF DIE: e2bf2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RwImageDestroy(RwImage *image)

{
  if ((image->flags & 1) != 0) {
                    /* Begin: inline RwImage * RwImageFreePixels(RwImage * image) */
    (**(code **)((long)RwEngineInstance + 0x250))(image->cpPixels);
    image->cpPixels = (RwUInt8 *)0x0;
    image->palette = (RwRGBA *)0x0;
    image->flags = image->flags & 0xfffffffe;
  }
  _rwPluginRegistryDeInitObject(&imageTKList,image);
  (**(code **)((long)RwEngineInstance + 0x270))
            (*(undefined8 *)((long)RwEngineInstance + (long)_ZL11imageModule_0),image);
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x370a60` | **LOAD** | `(unique, 0x1000005d, 4)` | `(const, 0x1b1, 4), (unique, 0x1000002d, 8)` | Load value from memory address |
| 1 | `0x370a60` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x370a64` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000023, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x370a64` | **CBRANCH** | `` | `(ram, 0x370a90, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x370a64` | **INT_AND** | `(unique, 0x10000023, 1)` | `(unique, 0x1000005d, 4), (const, 0x1, 4)` | Bitwise AND |
| 5 | `0x370a70` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x370a70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x370a78` | **INT_ADD** | `(unique, 0x10000069, 8)` | `(unique, 0x10000061, 8), (const, 0x250, 8)` | Integer addition |
| 8 | `0x370a78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x370a78` | **CAST** | `(unique, 0x10000061, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 10 | `0x370a78` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000069, 8)` | Type cast without changing bit representation |
| 11 | `0x370a7c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 12 | `0x370a7c` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x370a7c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x370a80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000003d, 8)` | Load value from memory address |
| 15 | `0x370a80` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x370a84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 17 | `0x370a84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 18 | `0x370a84` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x370a84` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x370a84` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x370a84` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x370a84` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x370a84` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x370a88` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 25 | `0x370a8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000055, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 26 | `0x370a8c` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x370a8c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x370a8c` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x370a90` | **MULTIEQUAL** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x370a90` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x370a9c` | **CALL** | `` | `(ram, 0x3299a0, 8), (unique, 0x10000025, 8), (register, 0x4000, 8)` | Direct function call |
| 32 | `0x370a9c` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x370a9c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x370a9c` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(const, 0x0, 8), (const, 0x95a660, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x370aac` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a6a0, 4)` | Sign-extend integer to a larger bit-width |
| 36 | `0x370ab8` | **INT_ADD** | `(unique, 0x10000079, 8)` | `(unique, 0x10000071, 8), (const, 0x270, 8)` | Integer addition |
| 37 | `0x370ab8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x370ab8` | **CAST** | `(unique, 0x10000071, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 39 | `0x370ab8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000079, 8)` | Type cast without changing bit representation |
| 40 | `0x370abc` | **INT_ADD** | `(unique, 0x10000089, 8)` | `(unique, 0x10000081, 8), (register, 0x4048, 8)` | Integer addition |
| 41 | `0x370abc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 42 | `0x370abc` | **CAST** | `(unique, 0x10000081, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 43 | `0x370abc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000089, 8)` | Type cast without changing bit representation |
| 44 | `0x370ac0` | **CALLIND** | `` | `(register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 45 | `0x370ac0` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x370ac0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x370ad0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 48 | `0x370ad0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 49 | `0x370ad0` | **COPY** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4)` | Direct copy/assignment of a value |
| 50 | `0x370ad0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| image | (register, 0x4000, 8) | ? | — | 62 | 195 | 133 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| image | RwImage * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 8

## Decompiler AST

Nodes: 106 | Edges: 105

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x370a50 | — |
| block_1 | BlockNode | B1 | 0x370a68 | — |
| block_2 | BlockNode | B2 | 0x370a90 | — |
| stmt_0 | StmtNode | load | 0x370a60 | 0 |
| expr_1 | ExprNode | (unique, 0x1000005d, 4) (const, 0x1b1, 4), (unique, 0x1000002d, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x370a60 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x370a64 | 2 |
| expr_5 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000023, 1), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x370a64 | 3 |
| expr_7 | ExprNode | None (ram, 0x370a90, 1), (unique, 0x30c00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x370a64 | 4 |
| expr_9 | ExprNode | (unique, 0x10000023, 1) (unique, 0x1000005d, 4), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | load | 0x370a70 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x370a70 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x370a78 | 7 |
| expr_15 | ExprNode | (unique, 0x10000069, 8) (unique, 0x10000061, 8), (const, 0x250, 8) | — | — |
| stmt_16 | StmtNode | load | 0x370a78 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x370a78 | 9 |
| expr_19 | ExprNode | (unique, 0x10000061, 8) (ram, 0x99a358, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x370a78 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000069, 8) | — | — |
| stmt_22 | StmtNode | call | 0x370a7c | 11 |
| expr_23 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x370a7c | 12 |
| expr_25 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x24, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x370a7c | 13 |
| expr_27 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x24, 4) | — | — |
| stmt_28 | StmtNode | load | 0x370a80 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000003d, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x370a80 | 15 |
| expr_31 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | store | 0x370a84 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | store | 0x370a84 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x370a84 | 18 |
| expr_37 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x2d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x370a84 | 19 |
| expr_39 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x2f, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x370a84 | 20 |
| expr_41 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2d, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x370a84 | 21 |
| expr_43 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2f, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x370a84 | 22 |
| expr_45 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x370a84 | 23 |
| expr_47 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x370a88 | 24 |
| expr_49 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_50 | StmtNode | store | 0x370a8c | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000055, 8), (unique, 0x24300, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x370a8c | 26 |
| expr_53 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x33, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x370a8c | 27 |
| expr_55 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x33, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x370a8c | 28 |
| expr_57 | ExprNode | (unique, 0x10000055, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x370a90 | 29 |
| expr_59 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x370a90 | 30 |
| expr_61 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_62 | StmtNode | call | 0x370a9c | 31 |
| expr_63 | ExprNode | None (ram, 0x3299a0, 8), (unique, 0x10000025, 8), (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x370a9c | 32 |
| expr_65 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x3e, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x370a9c | 33 |
| expr_67 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3e, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x370a9c | 34 |
| expr_69 | ExprNode | (unique, 0x10000025, 8) (const, 0x0, 8), (const, 0x95a660, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x370aac | 35 |
| expr_71 | ExprNode | (register, 0x4048, 8) (ram, 0x99a6a0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x370ab8 | 36 |
| expr_73 | ExprNode | (unique, 0x10000079, 8) (unique, 0x10000071, 8), (const, 0x270, 8) | — | — |
| stmt_74 | StmtNode | load | 0x370ab8 | 37 |
| expr_75 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x370ab8 | 38 |
| expr_77 | ExprNode | (unique, 0x10000071, 8) (ram, 0x99a358, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x370ab8 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000079, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x370abc | 40 |
| expr_81 | ExprNode | (unique, 0x10000089, 8) (unique, 0x10000081, 8), (register, 0x4048, 8) | — | — |
| stmt_82 | StmtNode | load | 0x370abc | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x370abc | 42 |
| expr_85 | ExprNode | (unique, 0x10000081, 8) (ram, 0x99a358, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x370abc | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000089, 8) | — | — |
| stmt_88 | StmtNode | call | 0x370ac0 | 44 |
| expr_89 | ExprNode | None (register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x370ac0 | 45 |
| expr_91 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x52, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x370ac0 | 46 |
| expr_93 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x52, 4) | — | — |
| stmt_94 | StmtNode | return | 0x370ad0 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x370ad0 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x370ad0 | 49 |
| expr_99 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x370ad0 | 50 |
| expr_101 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x370a60 | (unique, 0x1000005d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000005d, 4) | (const, 0x1b1, 4), (unique, 0x1000002d, 8) | exact |
| 1 | 0x370a60 | (unique, 0x1000002d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x370a64 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000023, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x10000023, 1), (const, 0x0, 4) | inferred |
| 3 | 0x370a64 | if ((unique, 0x30c00, 1)) goto (ram, 0x370a90, 1) |  | (ram, 0x370a90, 1), (unique, 0x30c00, 1) | inferred |
| 4 | 0x370a64 | (unique, 0x10000023, 1) = int_and((unique, 0x1000005d, 4), (const, 0x1, 4)) | (unique, 0x10000023, 1) | (unique, 0x1000005d, 4), (const, 0x1, 4) | inferred |
| 5 | 0x370a70 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x370a70 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 7 | 0x370a78 | (unique, 0x10000069, 8) = (unique, 0x10000061, 8) + (const, 0x250, 8) | (unique, 0x10000069, 8) | (unique, 0x10000061, 8), (const, 0x250, 8) | exact |
| 8 | 0x370a78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x370a78 | (unique, 0x10000061, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000061, 8) | (ram, 0x99a358, 8) | inferred |
| 10 | 0x370a78 | (unique, 0xc200, 8) = cast((unique, 0x10000069, 8)) | (unique, 0xc200, 8) | (unique, 0x10000069, 8) | inferred |
| 11 | 0x370a7c | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x370a7c | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x24, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x24, 4) | inferred |
| 13 | 0x370a7c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x24, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x24, 4) | inferred |
| 14 | 0x370a80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000003d, 8) | exact |
| 15 | 0x370a80 | (unique, 0x1000003d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x370a84 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 17 | 0x370a84 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 18 | 0x370a84 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x2d, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x2d, 4) | inferred |
| 19 | 0x370a84 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x2f, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x2f, 4) | inferred |
| 20 | 0x370a84 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2d, 4) | inferred |
| 21 | 0x370a84 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2f, 4) | inferred |
| 22 | 0x370a84 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 23 | 0x370a84 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 24 | 0x370a88 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | inferred |
| 25 | 0x370a8c | *((unique, 0x10000055, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0x10000055, 8), (unique, 0x24300, 4) | exact |
| 26 | 0x370a8c | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x33, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x33, 4) | inferred |
| 27 | 0x370a8c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x33, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x33, 4) | inferred |
| 28 | 0x370a8c | (unique, 0x10000055, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x370a90 | (ram, 0x99a6a0, 4) = phi((ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | inferred |
| 30 | 0x370a90 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 31 | 0x370a9c | (ram, 0x3299a0, 8)((unique, 0x10000025, 8), (register, 0x4000, 8)) |  | (ram, 0x3299a0, 8), (unique, 0x10000025, 8), (register, 0x4000, 8) | inferred |
| 32 | 0x370a9c | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x3e, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x3e, 4) | inferred |
| 33 | 0x370a9c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3e, 4) | inferred |
| 34 | 0x370a9c | (unique, 0x10000025, 8) = ptrsub((const, 0x0, 8), (const, 0x95a660, 8)) | (unique, 0x10000025, 8) | (const, 0x0, 8), (const, 0x95a660, 8) | inferred |
| 35 | 0x370aac | (register, 0x4048, 8) = int_sext((ram, 0x99a6a0, 4)) | (register, 0x4048, 8) | (ram, 0x99a6a0, 4) | inferred |
| 36 | 0x370ab8 | (unique, 0x10000079, 8) = (unique, 0x10000071, 8) + (const, 0x270, 8) | (unique, 0x10000079, 8) | (unique, 0x10000071, 8), (const, 0x270, 8) | exact |
| 37 | 0x370ab8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x370ab8 | (unique, 0x10000071, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000071, 8) | (ram, 0x99a358, 8) | inferred |
| 39 | 0x370ab8 | (unique, 0xc200, 8) = cast((unique, 0x10000079, 8)) | (unique, 0xc200, 8) | (unique, 0x10000079, 8) | inferred |
| 40 | 0x370abc | (unique, 0x10000089, 8) = (unique, 0x10000081, 8) + (register, 0x4048, 8) | (unique, 0x10000089, 8) | (unique, 0x10000081, 8), (register, 0x4048, 8) | exact |
| 41 | 0x370abc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 42 | 0x370abc | (unique, 0x10000081, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000081, 8) | (ram, 0x99a358, 8) | inferred |
| 43 | 0x370abc | (unique, 0xe300, 8) = cast((unique, 0x10000089, 8)) | (unique, 0xe300, 8) | (unique, 0x10000089, 8) | inferred |
| 44 | 0x370ac0 | (register, 0x4050, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 45 | 0x370ac0 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x52, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x52, 4) | inferred |
| 46 | 0x370ac0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x52, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x52, 4) | inferred |
| 47 | 0x370ad0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 48 | 0x370ad0 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 49 | 0x370ad0 | (ram, 0x99a6a0, 4) = copy((ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4) | inferred |
| 50 | 0x370ad0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x370a50\n0x370a64"]
    BB1["Block 1\n0x370a68\n0x370a8c"]
    BB2["Block 2\n0x370a90\n0x370ad0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x370a50 | 0x370a64 | 0 | 2 |
| 1 | 0x370a68 | 0x370a8c | 1 | 1 |
| 2 | 0x370a90 | 0x370ad0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x370a50\n0x370a67"]
    BB1["Block 1\n0x370a68\n0x370a8f"]
    BB2["Block 2\n0x370a90\n0x370ad3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x370a50 | 0x370a67 | 6 |
| 1 | 0x370a68 | 0x370a8f | 10 |
| 2 | 0x370a90 | 0x370ad3 | 17 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | image | RwImage * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x10000055, 8) |
| call_arg | callee: (ram, 0x3299a0, 8) |
| call_arg | callee: (register, 0x4050, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwImageDestroy["RwImageDestroy"]
    RwImageDestroy_caller["RwImageDestroy"]
    RwImageDestroy_caller --> RwImageDestroy
    None_callee[""]
    RwImageDestroy --->|"indirect"| None_callee
    _rwPluginRegistryDeInitObject_callee["_rwPluginRegistryDeInitObject"]
    RwImageDestroy -->|"call"| _rwPluginRegistryDeInitObject_callee
    None_callee[""]
    RwImageDestroy --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwImageDestroy` | `—` | `0x32edd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x370a7c` | Yes | No |  |
| `_rwPluginRegistryDeInitObject` | `—` | `0x3299a0` | `0x370a9c` | No | Yes | _rwPluginRegistryDeInitObject |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x370ac0` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948798` | — | — | DATA | No | Yes |
| `0x32eddc` | RwImageDestroy | — | COMPUTED_CALL | Yes | Yes |
| `0x868b10` | — | — | INDIRECTION | No | Yes |
| `0x88f658` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RwImageDestroy | — | WRITE | Yes | Yes |
