# Function: `_rwOpenGLRenderStateClose`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3403e4` |
| **Signature** | `void _rwOpenGLRenderStateClose(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x3403e4` .. `0x340483` |

## Function Metadata

**Comment:**

barstate.cpp:248
DWARF DIE: 1cc29
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3403e4
 * Signature: void _rwOpenGLRenderStateClose(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* barstate.cpp:248
   DWARF DIE: 1cc29
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _rwOpenGLRenderStateClose(void)

{
  if (RenderState.texRaster != (RwRaster **)0x0) {
    (*(dgGGlobals.memFuncs)->rwfree)(RenderState.texRaster);
    RenderState.texRaster = (RwRaster **)0x0;
  }
  if (RenderState.texFilterMode != (RwTextureFilterMode *)0x0) {
    (*(dgGGlobals.memFuncs)->rwfree)(RenderState.texFilterMode);
    RenderState.texFilterMode = (RwTextureFilterMode *)0x0;
  }
  if (RenderState.texAddressModeU != (RwTextureAddressMode *)0x0) {
    (*(dgGGlobals.memFuncs)->rwfree)(RenderState.texAddressModeU);
    RenderState.texAddressModeU = (RwTextureAddressMode *)0x0;
  }
  if (RenderState.texAddressModeV != (RwTextureAddressMode *)0x0) {
    (*(dgGGlobals.memFuncs)->rwfree)(RenderState.texAddressModeV);
    RenderState.texAddressModeV = (RwTextureAddressMode *)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3403fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x990128, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3403fc` | **CBRANCH** | `` | `(ram, 0x340418, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x34040c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x34040c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x990100, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x340410` | **CALLIND** | `` | `(register, 0x4040, 8), (ram, 0x990128, 8)` | Indirect (virtual/computed) function call |
| 5 | `0x340410` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x340410` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x340410` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x340410` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x340410` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x340414` | **COPY** | `(ram, 0x990128, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 11 | `0x340418` | **MULTIEQUAL** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (ram, 0x990128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x340418` | **MULTIEQUAL** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (ram, 0x990130, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x340418` | **MULTIEQUAL** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (ram, 0x990138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x340418` | **MULTIEQUAL** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (ram, 0x990140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x340418` | **MULTIEQUAL** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (ram, 0x990100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x34041c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x990130, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x34041c` | **CBRANCH** | `` | `(ram, 0x340438, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x34042c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x34042c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x990100, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x340430` | **CALLIND** | `` | `(register, 0x4040, 8), (ram, 0x990130, 8)` | Indirect (virtual/computed) function call |
| 21 | `0x340430` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x340430` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x340430` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x340430` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x340430` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x340434` | **COPY** | `(ram, 0x990130, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 27 | `0x340438` | **MULTIEQUAL** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (ram, 0x990128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x340438` | **MULTIEQUAL** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (ram, 0x990130, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x340438` | **MULTIEQUAL** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (ram, 0x990138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x340438` | **MULTIEQUAL** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (ram, 0x990140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x340438` | **MULTIEQUAL** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (ram, 0x990100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x34043c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x990138, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 33 | `0x34043c` | **CBRANCH** | `` | `(ram, 0x340458, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 34 | `0x34044c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x34044c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x990100, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x340450` | **CALLIND** | `` | `(register, 0x4040, 8), (ram, 0x990138, 8)` | Indirect (virtual/computed) function call |
| 37 | `0x340450` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x340450` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x340450` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x340450` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x340450` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x340454` | **COPY** | `(ram, 0x990138, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 43 | `0x340458` | **MULTIEQUAL** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (ram, 0x990128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x340458` | **MULTIEQUAL** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (ram, 0x990130, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x340458` | **MULTIEQUAL** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (ram, 0x990138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x340458` | **MULTIEQUAL** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (ram, 0x990140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x340458` | **MULTIEQUAL** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (ram, 0x990100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x34045c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x990140, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 49 | `0x34045c` | **CBRANCH** | `` | `(ram, 0x340478, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 50 | `0x34046c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x34046c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x990100, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x340470` | **CALLIND** | `` | `(register, 0x4040, 8), (ram, 0x990140, 8)` | Indirect (virtual/computed) function call |
| 53 | `0x340470` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x340470` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x340470` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x340470` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x340470` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x340474` | **COPY** | `(ram, 0x990140, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 59 | `0x340478` | **MULTIEQUAL** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (ram, 0x990128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x340478` | **MULTIEQUAL** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (ram, 0x990130, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x340478` | **MULTIEQUAL** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (ram, 0x990138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x340478` | **MULTIEQUAL** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (ram, 0x990140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x340478` | **MULTIEQUAL** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (ram, 0x990100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x340480` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 65 | `0x340480` | **COPY** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8)` | Direct copy/assignment of a value |
| 66 | `0x340480` | **COPY** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8)` | Direct copy/assignment of a value |
| 67 | `0x340480` | **COPY** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8)` | Direct copy/assignment of a value |
| 68 | `0x340480` | **COPY** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8)` | Direct copy/assignment of a value |
| 69 | `0x340480` | **COPY** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 150 | Edges: 149

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3403e4 | — |
| block_1 | BlockNode | B1 | 0x340400 | — |
| block_2 | BlockNode | B2 | 0x340418 | — |
| block_3 | BlockNode | B3 | 0x340420 | — |
| block_4 | BlockNode | B4 | 0x340438 | — |
| block_5 | BlockNode | B5 | 0x340440 | — |
| block_6 | BlockNode | B6 | 0x340458 | — |
| block_7 | BlockNode | B7 | 0x340460 | — |
| block_8 | BlockNode | B8 | 0x340478 | — |
| stmt_0 | StmtNode | assignment | 0x3403fc | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0x990128, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3403fc | 1 |
| expr_3 | ExprNode | None (ram, 0x340418, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x34040c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x34040c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (ram, 0x990100, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | call | 0x340410 | 4 |
| expr_9 | ExprNode | None (register, 0x4040, 8), (ram, 0x990128, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x340410 | 5 |
| expr_11 | ExprNode | (ram, 0x990128, 8) (ram, 0x990128, 8), (const, 0x25, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x340410 | 6 |
| expr_13 | ExprNode | (ram, 0x990130, 8) (ram, 0x990130, 8), (const, 0x25, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x340410 | 7 |
| expr_15 | ExprNode | (ram, 0x990138, 8) (ram, 0x990138, 8), (const, 0x25, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x340410 | 8 |
| expr_17 | ExprNode | (ram, 0x990140, 8) (ram, 0x990140, 8), (const, 0x25, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x340410 | 9 |
| expr_19 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x25, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x340414 | 10 |
| expr_21 | ExprNode | (ram, 0x990128, 8) (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x340418 | 11 |
| expr_23 | ExprNode | (ram, 0x990128, 8) (ram, 0x990128, 8), (ram, 0x990128, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x340418 | 12 |
| expr_25 | ExprNode | (ram, 0x990130, 8) (ram, 0x990130, 8), (ram, 0x990130, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x340418 | 13 |
| expr_27 | ExprNode | (ram, 0x990138, 8) (ram, 0x990138, 8), (ram, 0x990138, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x340418 | 14 |
| expr_29 | ExprNode | (ram, 0x990140, 8) (ram, 0x990140, 8), (ram, 0x990140, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x340418 | 15 |
| expr_31 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (ram, 0x990100, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x34041c | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (ram, 0x990130, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x34041c | 17 |
| expr_35 | ExprNode | None (ram, 0x340438, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | load | 0x34042c | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x34042c | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (ram, 0x990100, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | call | 0x340430 | 20 |
| expr_41 | ExprNode | None (register, 0x4040, 8), (ram, 0x990130, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x340430 | 21 |
| expr_43 | ExprNode | (ram, 0x990128, 8) (ram, 0x990128, 8), (const, 0x36, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x340430 | 22 |
| expr_45 | ExprNode | (ram, 0x990130, 8) (ram, 0x990130, 8), (const, 0x36, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x340430 | 23 |
| expr_47 | ExprNode | (ram, 0x990138, 8) (ram, 0x990138, 8), (const, 0x36, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x340430 | 24 |
| expr_49 | ExprNode | (ram, 0x990140, 8) (ram, 0x990140, 8), (const, 0x36, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x340430 | 25 |
| expr_51 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x36, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x340434 | 26 |
| expr_53 | ExprNode | (ram, 0x990130, 8) (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x340438 | 27 |
| expr_55 | ExprNode | (ram, 0x990128, 8) (ram, 0x990128, 8), (ram, 0x990128, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x340438 | 28 |
| expr_57 | ExprNode | (ram, 0x990130, 8) (ram, 0x990130, 8), (ram, 0x990130, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x340438 | 29 |
| expr_59 | ExprNode | (ram, 0x990138, 8) (ram, 0x990138, 8), (ram, 0x990138, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x340438 | 30 |
| expr_61 | ExprNode | (ram, 0x990140, 8) (ram, 0x990140, 8), (ram, 0x990140, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x340438 | 31 |
| expr_63 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (ram, 0x990100, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x34043c | 32 |
| expr_65 | ExprNode | (unique, 0x31600, 1) (ram, 0x990138, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x34043c | 33 |
| expr_67 | ExprNode | None (ram, 0x340458, 1), (unique, 0x31600, 1) | — | — |
| stmt_68 | StmtNode | load | 0x34044c | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x34044c | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (ram, 0x990100, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | call | 0x340450 | 36 |
| expr_73 | ExprNode | None (register, 0x4040, 8), (ram, 0x990138, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x340450 | 37 |
| expr_75 | ExprNode | (ram, 0x990128, 8) (ram, 0x990128, 8), (const, 0x47, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x340450 | 38 |
| expr_77 | ExprNode | (ram, 0x990130, 8) (ram, 0x990130, 8), (const, 0x47, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x340450 | 39 |
| expr_79 | ExprNode | (ram, 0x990138, 8) (ram, 0x990138, 8), (const, 0x47, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x340450 | 40 |
| expr_81 | ExprNode | (ram, 0x990140, 8) (ram, 0x990140, 8), (const, 0x47, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x340450 | 41 |
| expr_83 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x47, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x340454 | 42 |
| expr_85 | ExprNode | (ram, 0x990138, 8) (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x340458 | 43 |
| expr_87 | ExprNode | (ram, 0x990128, 8) (ram, 0x990128, 8), (ram, 0x990128, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x340458 | 44 |
| expr_89 | ExprNode | (ram, 0x990130, 8) (ram, 0x990130, 8), (ram, 0x990130, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x340458 | 45 |
| expr_91 | ExprNode | (ram, 0x990138, 8) (ram, 0x990138, 8), (ram, 0x990138, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x340458 | 46 |
| expr_93 | ExprNode | (ram, 0x990140, 8) (ram, 0x990140, 8), (ram, 0x990140, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x340458 | 47 |
| expr_95 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (ram, 0x990100, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x34045c | 48 |
| expr_97 | ExprNode | (unique, 0x31600, 1) (ram, 0x990140, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x34045c | 49 |
| expr_99 | ExprNode | None (ram, 0x340478, 1), (unique, 0x31600, 1) | — | — |
| stmt_100 | StmtNode | load | 0x34046c | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x34046c | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (ram, 0x990100, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | call | 0x340470 | 52 |
| expr_105 | ExprNode | None (register, 0x4040, 8), (ram, 0x990140, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x340470 | 53 |
| expr_107 | ExprNode | (ram, 0x990128, 8) (ram, 0x990128, 8), (const, 0x58, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x340470 | 54 |
| expr_109 | ExprNode | (ram, 0x990130, 8) (ram, 0x990130, 8), (const, 0x58, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x340470 | 55 |
| expr_111 | ExprNode | (ram, 0x990138, 8) (ram, 0x990138, 8), (const, 0x58, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x340470 | 56 |
| expr_113 | ExprNode | (ram, 0x990140, 8) (ram, 0x990140, 8), (const, 0x58, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x340470 | 57 |
| expr_115 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x58, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x340474 | 58 |
| expr_117 | ExprNode | (ram, 0x990140, 8) (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x340478 | 59 |
| expr_119 | ExprNode | (ram, 0x990128, 8) (ram, 0x990128, 8), (ram, 0x990128, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x340478 | 60 |
| expr_121 | ExprNode | (ram, 0x990130, 8) (ram, 0x990130, 8), (ram, 0x990130, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x340478 | 61 |
| expr_123 | ExprNode | (ram, 0x990138, 8) (ram, 0x990138, 8), (ram, 0x990138, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x340478 | 62 |
| expr_125 | ExprNode | (ram, 0x990140, 8) (ram, 0x990140, 8), (ram, 0x990140, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x340478 | 63 |
| expr_127 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (ram, 0x990100, 8) | — | — |
| stmt_128 | StmtNode | return | 0x340480 | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x340480 | 65 |
| expr_131 | ExprNode | (ram, 0x990128, 8) (ram, 0x990128, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x340480 | 66 |
| expr_133 | ExprNode | (ram, 0x990130, 8) (ram, 0x990130, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x340480 | 67 |
| expr_135 | ExprNode | (ram, 0x990138, 8) (ram, 0x990138, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x340480 | 68 |
| expr_137 | ExprNode | (ram, 0x990140, 8) (ram, 0x990140, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x340480 | 69 |
| expr_139 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3403fc | (unique, 0x31600, 1) = int_notequal((ram, 0x990128, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x990128, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3403fc | if ((unique, 0x31600, 1)) goto (ram, 0x340418, 1) |  | (ram, 0x340418, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x34040c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x34040c | (unique, 0xc200, 8) = ptrsub((ram, 0x990100, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0x990100, 8), (const, 0x8, 8) | inferred |
| 4 | 0x340410 | (register, 0x4040, 8)((ram, 0x990128, 8)) |  | (register, 0x4040, 8), (ram, 0x990128, 8) | inferred |
| 5 | 0x340410 | (ram, 0x990128, 8) = indirect((ram, 0x990128, 8), (const, 0x25, 4)) | (ram, 0x990128, 8) | (ram, 0x990128, 8), (const, 0x25, 4) | inferred |
| 6 | 0x340410 | (ram, 0x990130, 8) = indirect((ram, 0x990130, 8), (const, 0x25, 4)) | (ram, 0x990130, 8) | (ram, 0x990130, 8), (const, 0x25, 4) | inferred |
| 7 | 0x340410 | (ram, 0x990138, 8) = indirect((ram, 0x990138, 8), (const, 0x25, 4)) | (ram, 0x990138, 8) | (ram, 0x990138, 8), (const, 0x25, 4) | inferred |
| 8 | 0x340410 | (ram, 0x990140, 8) = indirect((ram, 0x990140, 8), (const, 0x25, 4)) | (ram, 0x990140, 8) | (ram, 0x990140, 8), (const, 0x25, 4) | inferred |
| 9 | 0x340410 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x25, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x25, 4) | inferred |
| 10 | 0x340414 | (ram, 0x990128, 8) = copy((const, 0x0, 8)) | (ram, 0x990128, 8) | (const, 0x0, 8) | inferred |
| 11 | 0x340418 | (ram, 0x990128, 8) = phi((ram, 0x990128, 8), (ram, 0x990128, 8)) | (ram, 0x990128, 8) | (ram, 0x990128, 8), (ram, 0x990128, 8) | inferred |
| 12 | 0x340418 | (ram, 0x990130, 8) = phi((ram, 0x990130, 8), (ram, 0x990130, 8)) | (ram, 0x990130, 8) | (ram, 0x990130, 8), (ram, 0x990130, 8) | inferred |
| 13 | 0x340418 | (ram, 0x990138, 8) = phi((ram, 0x990138, 8), (ram, 0x990138, 8)) | (ram, 0x990138, 8) | (ram, 0x990138, 8), (ram, 0x990138, 8) | inferred |
| 14 | 0x340418 | (ram, 0x990140, 8) = phi((ram, 0x990140, 8), (ram, 0x990140, 8)) | (ram, 0x990140, 8) | (ram, 0x990140, 8), (ram, 0x990140, 8) | inferred |
| 15 | 0x340418 | (ram, 0x990100, 8) = phi((ram, 0x990100, 8), (ram, 0x990100, 8)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (ram, 0x990100, 8) | inferred |
| 16 | 0x34041c | (unique, 0x31600, 1) = int_notequal((ram, 0x990130, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x990130, 8), (const, 0x0, 8) | inferred |
| 17 | 0x34041c | if ((unique, 0x31600, 1)) goto (ram, 0x340438, 1) |  | (ram, 0x340438, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x34042c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x34042c | (unique, 0xc200, 8) = ptrsub((ram, 0x990100, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0x990100, 8), (const, 0x8, 8) | inferred |
| 20 | 0x340430 | (register, 0x4040, 8)((ram, 0x990130, 8)) |  | (register, 0x4040, 8), (ram, 0x990130, 8) | inferred |
| 21 | 0x340430 | (ram, 0x990128, 8) = indirect((ram, 0x990128, 8), (const, 0x36, 4)) | (ram, 0x990128, 8) | (ram, 0x990128, 8), (const, 0x36, 4) | inferred |
| 22 | 0x340430 | (ram, 0x990130, 8) = indirect((ram, 0x990130, 8), (const, 0x36, 4)) | (ram, 0x990130, 8) | (ram, 0x990130, 8), (const, 0x36, 4) | inferred |
| 23 | 0x340430 | (ram, 0x990138, 8) = indirect((ram, 0x990138, 8), (const, 0x36, 4)) | (ram, 0x990138, 8) | (ram, 0x990138, 8), (const, 0x36, 4) | inferred |
| 24 | 0x340430 | (ram, 0x990140, 8) = indirect((ram, 0x990140, 8), (const, 0x36, 4)) | (ram, 0x990140, 8) | (ram, 0x990140, 8), (const, 0x36, 4) | inferred |
| 25 | 0x340430 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x36, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x36, 4) | inferred |
| 26 | 0x340434 | (ram, 0x990130, 8) = copy((const, 0x0, 8)) | (ram, 0x990130, 8) | (const, 0x0, 8) | inferred |
| 27 | 0x340438 | (ram, 0x990128, 8) = phi((ram, 0x990128, 8), (ram, 0x990128, 8)) | (ram, 0x990128, 8) | (ram, 0x990128, 8), (ram, 0x990128, 8) | inferred |
| 28 | 0x340438 | (ram, 0x990130, 8) = phi((ram, 0x990130, 8), (ram, 0x990130, 8)) | (ram, 0x990130, 8) | (ram, 0x990130, 8), (ram, 0x990130, 8) | inferred |
| 29 | 0x340438 | (ram, 0x990138, 8) = phi((ram, 0x990138, 8), (ram, 0x990138, 8)) | (ram, 0x990138, 8) | (ram, 0x990138, 8), (ram, 0x990138, 8) | inferred |
| 30 | 0x340438 | (ram, 0x990140, 8) = phi((ram, 0x990140, 8), (ram, 0x990140, 8)) | (ram, 0x990140, 8) | (ram, 0x990140, 8), (ram, 0x990140, 8) | inferred |
| 31 | 0x340438 | (ram, 0x990100, 8) = phi((ram, 0x990100, 8), (ram, 0x990100, 8)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (ram, 0x990100, 8) | inferred |
| 32 | 0x34043c | (unique, 0x31600, 1) = int_notequal((ram, 0x990138, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x990138, 8), (const, 0x0, 8) | inferred |
| 33 | 0x34043c | if ((unique, 0x31600, 1)) goto (ram, 0x340458, 1) |  | (ram, 0x340458, 1), (unique, 0x31600, 1) | inferred |
| 34 | 0x34044c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x34044c | (unique, 0xc200, 8) = ptrsub((ram, 0x990100, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0x990100, 8), (const, 0x8, 8) | inferred |
| 36 | 0x340450 | (register, 0x4040, 8)((ram, 0x990138, 8)) |  | (register, 0x4040, 8), (ram, 0x990138, 8) | inferred |
| 37 | 0x340450 | (ram, 0x990128, 8) = indirect((ram, 0x990128, 8), (const, 0x47, 4)) | (ram, 0x990128, 8) | (ram, 0x990128, 8), (const, 0x47, 4) | inferred |
| 38 | 0x340450 | (ram, 0x990130, 8) = indirect((ram, 0x990130, 8), (const, 0x47, 4)) | (ram, 0x990130, 8) | (ram, 0x990130, 8), (const, 0x47, 4) | inferred |
| 39 | 0x340450 | (ram, 0x990138, 8) = indirect((ram, 0x990138, 8), (const, 0x47, 4)) | (ram, 0x990138, 8) | (ram, 0x990138, 8), (const, 0x47, 4) | inferred |
| 40 | 0x340450 | (ram, 0x990140, 8) = indirect((ram, 0x990140, 8), (const, 0x47, 4)) | (ram, 0x990140, 8) | (ram, 0x990140, 8), (const, 0x47, 4) | inferred |
| 41 | 0x340450 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x47, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x47, 4) | inferred |
| 42 | 0x340454 | (ram, 0x990138, 8) = copy((const, 0x0, 8)) | (ram, 0x990138, 8) | (const, 0x0, 8) | inferred |
| 43 | 0x340458 | (ram, 0x990128, 8) = phi((ram, 0x990128, 8), (ram, 0x990128, 8)) | (ram, 0x990128, 8) | (ram, 0x990128, 8), (ram, 0x990128, 8) | inferred |
| 44 | 0x340458 | (ram, 0x990130, 8) = phi((ram, 0x990130, 8), (ram, 0x990130, 8)) | (ram, 0x990130, 8) | (ram, 0x990130, 8), (ram, 0x990130, 8) | inferred |
| 45 | 0x340458 | (ram, 0x990138, 8) = phi((ram, 0x990138, 8), (ram, 0x990138, 8)) | (ram, 0x990138, 8) | (ram, 0x990138, 8), (ram, 0x990138, 8) | inferred |
| 46 | 0x340458 | (ram, 0x990140, 8) = phi((ram, 0x990140, 8), (ram, 0x990140, 8)) | (ram, 0x990140, 8) | (ram, 0x990140, 8), (ram, 0x990140, 8) | inferred |
| 47 | 0x340458 | (ram, 0x990100, 8) = phi((ram, 0x990100, 8), (ram, 0x990100, 8)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (ram, 0x990100, 8) | inferred |
| 48 | 0x34045c | (unique, 0x31600, 1) = int_notequal((ram, 0x990140, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x990140, 8), (const, 0x0, 8) | inferred |
| 49 | 0x34045c | if ((unique, 0x31600, 1)) goto (ram, 0x340478, 1) |  | (ram, 0x340478, 1), (unique, 0x31600, 1) | inferred |
| 50 | 0x34046c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x34046c | (unique, 0xc200, 8) = ptrsub((ram, 0x990100, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0x990100, 8), (const, 0x8, 8) | inferred |
| 52 | 0x340470 | (register, 0x4040, 8)((ram, 0x990140, 8)) |  | (register, 0x4040, 8), (ram, 0x990140, 8) | inferred |
| 53 | 0x340470 | (ram, 0x990128, 8) = indirect((ram, 0x990128, 8), (const, 0x58, 4)) | (ram, 0x990128, 8) | (ram, 0x990128, 8), (const, 0x58, 4) | inferred |
| 54 | 0x340470 | (ram, 0x990130, 8) = indirect((ram, 0x990130, 8), (const, 0x58, 4)) | (ram, 0x990130, 8) | (ram, 0x990130, 8), (const, 0x58, 4) | inferred |
| 55 | 0x340470 | (ram, 0x990138, 8) = indirect((ram, 0x990138, 8), (const, 0x58, 4)) | (ram, 0x990138, 8) | (ram, 0x990138, 8), (const, 0x58, 4) | inferred |
| 56 | 0x340470 | (ram, 0x990140, 8) = indirect((ram, 0x990140, 8), (const, 0x58, 4)) | (ram, 0x990140, 8) | (ram, 0x990140, 8), (const, 0x58, 4) | inferred |
| 57 | 0x340470 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x58, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x58, 4) | inferred |
| 58 | 0x340474 | (ram, 0x990140, 8) = copy((const, 0x0, 8)) | (ram, 0x990140, 8) | (const, 0x0, 8) | inferred |
| 59 | 0x340478 | (ram, 0x990128, 8) = phi((ram, 0x990128, 8), (ram, 0x990128, 8)) | (ram, 0x990128, 8) | (ram, 0x990128, 8), (ram, 0x990128, 8) | inferred |
| 60 | 0x340478 | (ram, 0x990130, 8) = phi((ram, 0x990130, 8), (ram, 0x990130, 8)) | (ram, 0x990130, 8) | (ram, 0x990130, 8), (ram, 0x990130, 8) | inferred |
| 61 | 0x340478 | (ram, 0x990138, 8) = phi((ram, 0x990138, 8), (ram, 0x990138, 8)) | (ram, 0x990138, 8) | (ram, 0x990138, 8), (ram, 0x990138, 8) | inferred |
| 62 | 0x340478 | (ram, 0x990140, 8) = phi((ram, 0x990140, 8), (ram, 0x990140, 8)) | (ram, 0x990140, 8) | (ram, 0x990140, 8), (ram, 0x990140, 8) | inferred |
| 63 | 0x340478 | (ram, 0x990100, 8) = phi((ram, 0x990100, 8), (ram, 0x990100, 8)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (ram, 0x990100, 8) | inferred |
| 64 | 0x340480 | return  |  | (const, 0x0, 8) | inferred |
| 65 | 0x340480 | (ram, 0x990128, 8) = copy((ram, 0x990128, 8)) | (ram, 0x990128, 8) | (ram, 0x990128, 8) | inferred |
| 66 | 0x340480 | (ram, 0x990130, 8) = copy((ram, 0x990130, 8)) | (ram, 0x990130, 8) | (ram, 0x990130, 8) | inferred |
| 67 | 0x340480 | (ram, 0x990138, 8) = copy((ram, 0x990138, 8)) | (ram, 0x990138, 8) | (ram, 0x990138, 8) | inferred |
| 68 | 0x340480 | (ram, 0x990140, 8) = copy((ram, 0x990140, 8)) | (ram, 0x990140, 8) | (ram, 0x990140, 8) | inferred |
| 69 | 0x340480 | (ram, 0x990100, 8) = copy((ram, 0x990100, 8)) | (ram, 0x990100, 8) | (ram, 0x990100, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x3403e4\n0x3403fc"]
    BB1["Block 1\n0x340400\n0x340414"]
    BB2["Block 2\n0x340418\n0x34041c"]
    BB3["Block 3\n0x340420\n0x340434"]
    BB4["Block 4\n0x340438\n0x34043c"]
    BB5["Block 5\n0x340440\n0x340454"]
    BB6["Block 6\n0x340458\n0x34045c"]
    BB7["Block 7\n0x340460\n0x340474"]
    BB8["Block 8\n0x340478\n0x340480"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3403e4 | 0x3403fc | 0 | 2 |
| 1 | 0x340400 | 0x340414 | 1 | 1 |
| 2 | 0x340418 | 0x34041c | 2 | 2 |
| 3 | 0x340420 | 0x340434 | 1 | 1 |
| 4 | 0x340438 | 0x34043c | 2 | 2 |
| 5 | 0x340440 | 0x340454 | 1 | 1 |
| 6 | 0x340458 | 0x34045c | 2 | 2 |
| 7 | 0x340460 | 0x340474 | 1 | 1 |
| 8 | 0x340478 | 0x340480 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x3403e4\n0x3403ff"]
    BB1["Block 1\n0x340400\n0x340417"]
    BB2["Block 2\n0x340418\n0x34041f"]
    BB3["Block 3\n0x340420\n0x340437"]
    BB4["Block 4\n0x340438\n0x34043f"]
    BB5["Block 5\n0x340440\n0x340457"]
    BB6["Block 6\n0x340458\n0x34045f"]
    BB7["Block 7\n0x340460\n0x340477"]
    BB8["Block 8\n0x340478\n0x340483"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3403e4 | 0x3403ff | 7 |
| 1 | 0x340400 | 0x340417 | 6 |
| 2 | 0x340418 | 0x34041f | 2 |
| 3 | 0x340420 | 0x340437 | 6 |
| 4 | 0x340438 | 0x34043f | 2 |
| 5 | 0x340440 | 0x340457 | 6 |
| 6 | 0x340458 | 0x34045f | 2 |
| 7 | 0x340460 | 0x340477 | 6 |
| 8 | 0x340478 | 0x340483 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rwOpenGLRenderStateClose["_rwOpenGLRenderStateClose"]
    _rwOpenGLRenderStateClose_caller["_rwOpenGLRenderStateClose"]
    _rwOpenGLRenderStateClose_caller --> _rwOpenGLRenderStateClose
    None_callee[""]
    _rwOpenGLRenderStateClose --->|"indirect"| None_callee
    None_callee[""]
    _rwOpenGLRenderStateClose --->|"indirect"| None_callee
    None_callee[""]
    _rwOpenGLRenderStateClose --->|"indirect"| None_callee
    None_callee[""]
    _rwOpenGLRenderStateClose --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLRenderStateClose` | `—` | `0x321940` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x340410` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x340430` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x340450` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x340470` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941d50` | — | — | DATA | No | Yes |
| `0x32194c` | _rwOpenGLRenderStateClose | — | COMPUTED_CALL | Yes | Yes |
| `0x866fa0` | — | — | INDIRECTION | No | Yes |
| `0x888838` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _rwOpenGLRenderStateClose | — | WRITE | Yes | Yes |
