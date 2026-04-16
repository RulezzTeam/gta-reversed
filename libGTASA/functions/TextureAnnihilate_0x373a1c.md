# Function: `TextureAnnihilate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x373a1c` |
| **Signature** | `RwBool TextureAnnihilate(RwTexture * texture)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x373a1c` .. `0x373ab3` |

## Function Metadata

**Comment:**

batextur.cpp:1125
DWARF DIE: f1f64
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x373a1c
 * Signature: RwBool TextureAnnihilate(RwTexture * texture)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwPluginRegistryDeInitObject @ 0x3299a0 | (global)
 * CALLEE: RwRasterDestroy @ 0x31a780 | (global)
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * TYPE: RwTexture * | RwTexture
 */

/* batextur.cpp:1125
   DWARF DIE: f1f64
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool TextureAnnihilate(RwTexture *texture)

{
  texture->refCount = texture->refCount + 1;
  _rwPluginRegistryDeInitObject(&textureTKList,texture);
  if (texture->dict != (RwTexDictionary *)0x0) {
    ((texture->lInDictionary).prev)->next = (texture->lInDictionary).next;
    ((texture->lInDictionary).next)->prev = (texture->lInDictionary).prev;
  }
  if (texture->raster != (RwRaster *)0x0) {
    RwRasterDestroy(texture->raster);
    texture->raster = (RwRaster *)0x0;
  }
  texture->refCount = texture->refCount + -1;
  (**(code **)((long)RwEngineInstance + 0x270))
            (*(undefined8 *)((long)RwEngineInstance + (long)_ZL13textureModule_0 + 0x10),texture);
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x373a2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x373a2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x373a38` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 3 | `0x373a3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 4 | `0x373a3c` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x373a3c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x373a3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x373a44` | **CALL** | `` | `(ram, 0x3299a0, 8), (unique, 0x10000021, 8), (register, 0x4000, 8)` | Direct function call |
| 8 | `0x373a44` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x373a44` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x373a44` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(const, 0x0, 8), (const, 0x95a6a8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x373a48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x373a48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x373a4c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x373a4c` | **CBRANCH** | `` | `(ram, 0x373a60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x373a50` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000049, 8)` | Load value from memory address |
| 16 | `0x373a50` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 17 | `0x373a50` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x373a50` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x373a50` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x373a50` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000051, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x373a54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000061, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 22 | `0x373a54` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x373a54` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x373a54` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x373a58` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000071, 8)` | Load value from memory address |
| 26 | `0x373a58` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 27 | `0x373a58` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x373a58` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x373a58` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x373a58` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000079, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x373a5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 32 | `0x373a5c` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x373a5c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x373a5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x373a60` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000089, 8)` | Load value from memory address |
| 36 | `0x373a60` | **MULTIEQUAL** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (ram, 0x99a760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x373a60` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x373a60` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x373a64` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x373a64` | **CBRANCH** | `` | `(ram, 0x373a70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x373a68` | **CALL** | `` | `(ram, 0x31a780, 8), (register, 0x4000, 8)` | Direct function call |
| 42 | `0x373a68` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x373a68` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x373a6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0x0, 8)` | Store value to memory address |
| 45 | `0x373a6c` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x373a6c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x373a6c` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x373a70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x373a70` | **MULTIEQUAL** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (ram, 0x99a760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x373a70` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x373a70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x373a80` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 53 | `0x373a84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 54 | `0x373a84` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x373a84` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x373a84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x373a8c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a760, 4)` | Sign-extend integer to a larger bit-width |
| 58 | `0x373a94` | **INT_ADD** | `(unique, 0x100000d1, 8)` | `(unique, 0x100000c9, 8), (const, 0x270, 8)` | Integer addition |
| 59 | `0x373a94` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x373a94` | **CAST** | `(unique, 0x100000c9, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 61 | `0x373a94` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000d1, 8)` | Type cast without changing bit representation |
| 62 | `0x373a9c` | **INT_ADD** | `(unique, 0x100000e1, 8)` | `(unique, 0x100000d9, 8), (unique, 0x100000a9, 8)` | Integer addition |
| 63 | `0x373a9c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x373a9c` | **INT_ADD** | `(unique, 0x100000a9, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Integer addition |
| 65 | `0x373a9c` | **CAST** | `(unique, 0x100000d9, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 66 | `0x373a9c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000e1, 8)` | Type cast without changing bit representation |
| 67 | `0x373aa0` | **CALLIND** | `` | `(register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 68 | `0x373aa0` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x373aa0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x373ab0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 71 | `0x373ab0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 72 | `0x373ab0` | **COPY** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4)` | Direct copy/assignment of a value |
| 73 | `0x373ab0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| texture | (register, 0x4000, 8) | ? | — | 34 | 231 | 197 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| texture | RwTexture * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 13

## Decompiler AST

Nodes: 154 | Edges: 153

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x373a1c | — |
| block_1 | BlockNode | B1 | 0x373a50 | — |
| block_2 | BlockNode | B2 | 0x373a60 | — |
| block_3 | BlockNode | B3 | 0x373a68 | — |
| block_4 | BlockNode | B4 | 0x373a70 | — |
| stmt_0 | StmtNode | load | 0x373a2c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x373a2c | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x373a38 | 2 |
| expr_5 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | store | 0x373a3c | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x373a3c | 4 |
| expr_9 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0x1e, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x373a3c | 5 |
| expr_11 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1e, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x373a3c | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_14 | StmtNode | call | 0x373a44 | 7 |
| expr_15 | ExprNode | None (ram, 0x3299a0, 8), (unique, 0x10000021, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x373a44 | 8 |
| expr_17 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0x22, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x373a44 | 9 |
| expr_19 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x22, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x373a44 | 10 |
| expr_21 | ExprNode | (unique, 0x10000021, 8) (const, 0x0, 8), (const, 0x95a6a8, 8) | — | — |
| stmt_22 | StmtNode | load | 0x373a48 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x373a48 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x373a4c | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x373a4c | 14 |
| expr_29 | ExprNode | None (ram, 0x373a60, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | load | 0x373a50 | 15 |
| expr_31 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000049, 8) | — | — |
| stmt_32 | StmtNode | load | 0x373a50 | 16 |
| expr_33 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x373a50 | 17 |
| expr_35 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x373a50 | 18 |
| expr_37 | ExprNode | (unique, 0x10000049, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x373a50 | 19 |
| expr_39 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x373a50 | 20 |
| expr_41 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000051, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | store | 0x373a54 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000061, 8), (unique, 0x48400, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x373a54 | 22 |
| expr_45 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0x2e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x373a54 | 23 |
| expr_47 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2e, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x373a54 | 24 |
| expr_49 | ExprNode | (unique, 0x10000061, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x373a58 | 25 |
| expr_51 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000071, 8) | — | — |
| stmt_52 | StmtNode | load | 0x373a58 | 26 |
| expr_53 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x373a58 | 27 |
| expr_55 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x373a58 | 28 |
| expr_57 | ExprNode | (unique, 0x10000071, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x373a58 | 29 |
| expr_59 | ExprNode | (unique, 0x10000079, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x373a58 | 30 |
| expr_61 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000079, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | store | 0x373a5c | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x373a5c | 32 |
| expr_65 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0x36, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x373a5c | 33 |
| expr_67 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x36, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x373a5c | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | load | 0x373a60 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000089, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x373a60 | 36 |
| expr_73 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (ram, 0x99a760, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x373a60 | 37 |
| expr_75 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x373a60 | 38 |
| expr_77 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x373a64 | 39 |
| expr_79 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x373a64 | 40 |
| expr_81 | ExprNode | None (ram, 0x373a70, 1), (unique, 0x31600, 1) | — | — |
| stmt_82 | StmtNode | call | 0x373a68 | 41 |
| expr_83 | ExprNode | None (ram, 0x31a780, 8), (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x373a68 | 42 |
| expr_85 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0x3c, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x373a68 | 43 |
| expr_87 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3c, 4) | — | — |
| stmt_88 | StmtNode | store | 0x373a6c | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x373a6c | 45 |
| expr_91 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0x3f, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x373a6c | 46 |
| expr_93 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3f, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x373a6c | 47 |
| expr_95 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | load | 0x373a70 | 48 |
| expr_97 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x373a70 | 49 |
| expr_99 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (ram, 0x99a760, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x373a70 | 50 |
| expr_101 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x373a70 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x373a80 | 52 |
| expr_105 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_106 | StmtNode | store | 0x373a84 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x373a84 | 54 |
| expr_109 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0x4a, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x373a84 | 55 |
| expr_111 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4a, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x373a84 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x373a8c | 57 |
| expr_115 | ExprNode | (register, 0x4048, 8) (ram, 0x99a760, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x373a94 | 58 |
| expr_117 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x100000c9, 8), (const, 0x270, 8) | — | — |
| stmt_118 | StmtNode | load | 0x373a94 | 59 |
| expr_119 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x373a94 | 60 |
| expr_121 | ExprNode | (unique, 0x100000c9, 8) (ram, 0x99a358, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x373a94 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d1, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x373a9c | 62 |
| expr_125 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x100000d9, 8), (unique, 0x100000a9, 8) | — | — |
| stmt_126 | StmtNode | load | 0x373a9c | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x373a9c | 64 |
| expr_129 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x373a9c | 65 |
| expr_131 | ExprNode | (unique, 0x100000d9, 8) (ram, 0x99a358, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x373a9c | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e1, 8) | — | — |
| stmt_134 | StmtNode | call | 0x373aa0 | 67 |
| expr_135 | ExprNode | None (register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x373aa0 | 68 |
| expr_137 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0x5e, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x373aa0 | 69 |
| expr_139 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5e, 4) | — | — |
| stmt_140 | StmtNode | return | 0x373ab0 | 70 |
| expr_141 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x373ab0 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x373ab0 | 72 |
| expr_145 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x373ab0 | 73 |
| expr_147 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x373a2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x373a2c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 2 | 0x373a38 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 3 | 0x373a3c | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 4 | 0x373a3c | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x1e, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x1e, 4) | inferred |
| 5 | 0x373a3c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1e, 4) | inferred |
| 6 | 0x373a3c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 7 | 0x373a44 | (ram, 0x3299a0, 8)((unique, 0x10000021, 8), (register, 0x4000, 8)) |  | (ram, 0x3299a0, 8), (unique, 0x10000021, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x373a44 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x22, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x22, 4) | inferred |
| 9 | 0x373a44 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x22, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x22, 4) | inferred |
| 10 | 0x373a44 | (unique, 0x10000021, 8) = ptrsub((const, 0x0, 8), (const, 0x95a6a8, 8)) | (unique, 0x10000021, 8) | (const, 0x0, 8), (const, 0x95a6a8, 8) | inferred |
| 11 | 0x373a48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x373a48 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 13 | 0x373a4c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 14 | 0x373a4c | if ((unique, 0x31600, 1)) goto (ram, 0x373a60, 1) |  | (ram, 0x373a60, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x373a50 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000049, 8) | exact |
| 16 | 0x373a50 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 17 | 0x373a50 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 18 | 0x373a50 | (unique, 0x10000049, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 19 | 0x373a50 | (unique, 0x10000051, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 20 | 0x373a50 | (unique, 0x48500, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000051, 8), (const, 0x8, 8) | inferred |
| 21 | 0x373a54 | *((unique, 0x10000061, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0x10000061, 8), (unique, 0x48400, 8) | exact |
| 22 | 0x373a54 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x2e, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x2e, 4) | inferred |
| 23 | 0x373a54 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2e, 4) | inferred |
| 24 | 0x373a54 | (unique, 0x10000061, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 25 | 0x373a58 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000071, 8) | exact |
| 26 | 0x373a58 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 27 | 0x373a58 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 28 | 0x373a58 | (unique, 0x10000071, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 29 | 0x373a58 | (unique, 0x10000079, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000079, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 30 | 0x373a58 | (unique, 0x48500, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000079, 8), (const, 0x8, 8) | inferred |
| 31 | 0x373a5c | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 32 | 0x373a5c | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x36, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x36, 4) | inferred |
| 33 | 0x373a5c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x36, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x36, 4) | inferred |
| 34 | 0x373a5c | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | inferred |
| 35 | 0x373a60 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000089, 8) | exact |
| 36 | 0x373a60 | (ram, 0x99a760, 4) = phi((ram, 0x99a760, 4), (ram, 0x99a760, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (ram, 0x99a760, 4) | inferred |
| 37 | 0x373a60 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 38 | 0x373a60 | (unique, 0x10000089, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x373a64 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x373a64 | if ((unique, 0x31600, 1)) goto (ram, 0x373a70, 1) |  | (ram, 0x373a70, 1), (unique, 0x31600, 1) | inferred |
| 41 | 0x373a68 | (ram, 0x31a780, 8)((register, 0x4000, 8)) |  | (ram, 0x31a780, 8), (register, 0x4000, 8) | inferred |
| 42 | 0x373a68 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x3c, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x3c, 4) | inferred |
| 43 | 0x373a68 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3c, 4) | inferred |
| 44 | 0x373a6c | *((unique, 0x10000091, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0x0, 8) | exact |
| 45 | 0x373a6c | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x3f, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x3f, 4) | inferred |
| 46 | 0x373a6c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3f, 4) | inferred |
| 47 | 0x373a6c | (unique, 0x10000091, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x373a70 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x373a70 | (ram, 0x99a760, 4) = phi((ram, 0x99a760, 4), (ram, 0x99a760, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (ram, 0x99a760, 4) | inferred |
| 50 | 0x373a70 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 51 | 0x373a70 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 52 | 0x373a80 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | exact |
| 53 | 0x373a84 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 54 | 0x373a84 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x4a, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x4a, 4) | inferred |
| 55 | 0x373a84 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4a, 4) | inferred |
| 56 | 0x373a84 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 57 | 0x373a8c | (register, 0x4048, 8) = int_sext((ram, 0x99a760, 4)) | (register, 0x4048, 8) | (ram, 0x99a760, 4) | inferred |
| 58 | 0x373a94 | (unique, 0x100000d1, 8) = (unique, 0x100000c9, 8) + (const, 0x270, 8) | (unique, 0x100000d1, 8) | (unique, 0x100000c9, 8), (const, 0x270, 8) | exact |
| 59 | 0x373a94 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x373a94 | (unique, 0x100000c9, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000c9, 8) | (ram, 0x99a358, 8) | inferred |
| 61 | 0x373a94 | (unique, 0xc200, 8) = cast((unique, 0x100000d1, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d1, 8) | inferred |
| 62 | 0x373a9c | (unique, 0x100000e1, 8) = (unique, 0x100000d9, 8) + (unique, 0x100000a9, 8) | (unique, 0x100000e1, 8) | (unique, 0x100000d9, 8), (unique, 0x100000a9, 8) | exact |
| 63 | 0x373a9c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x373a9c | (unique, 0x100000a9, 8) = (register, 0x4048, 8) + (const, 0x10, 8) | (unique, 0x100000a9, 8) | (register, 0x4048, 8), (const, 0x10, 8) | exact |
| 65 | 0x373a9c | (unique, 0x100000d9, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000d9, 8) | (ram, 0x99a358, 8) | inferred |
| 66 | 0x373a9c | (unique, 0xc200, 8) = cast((unique, 0x100000e1, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e1, 8) | inferred |
| 67 | 0x373aa0 | (register, 0x4050, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 68 | 0x373aa0 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x5e, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x5e, 4) | inferred |
| 69 | 0x373aa0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5e, 4) | inferred |
| 70 | 0x373ab0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 71 | 0x373ab0 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 72 | 0x373ab0 | (ram, 0x99a760, 4) = copy((ram, 0x99a760, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4) | inferred |
| 73 | 0x373ab0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x373a1c\n0x373a4c"]
    BB1["Block 1\n0x373a50\n0x373a5c"]
    BB2["Block 2\n0x373a60\n0x373a64"]
    BB3["Block 3\n0x373a68\n0x373a6c"]
    BB4["Block 4\n0x373a70\n0x373ab0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x373a1c | 0x373a4c | 0 | 2 |
| 1 | 0x373a50 | 0x373a5c | 1 | 1 |
| 2 | 0x373a60 | 0x373a64 | 2 | 2 |
| 3 | 0x373a68 | 0x373a6c | 1 | 1 |
| 4 | 0x373a70 | 0x373ab0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x373a1c\n0x373a4f"]
    BB1["Block 1\n0x373a50\n0x373a5f"]
    BB2["Block 2\n0x373a60\n0x373a67"]
    BB3["Block 3\n0x373a68\n0x373a6f"]
    BB4["Block 4\n0x373a70\n0x373ab3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x373a1c | 0x373a4f | 13 |
| 1 | 0x373a50 | 0x373a5f | 4 |
| 2 | 0x373a60 | 0x373a67 | 2 |
| 3 | 0x373a68 | 0x373a6f | 2 |
| 4 | 0x373a70 | 0x373ab3 | 17 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | texture | RwTexture * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3299a0, 8) |
| global_write | addr: (unique, 0x10000061, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31a780, 8) |
| global_write | addr: (unique, 0x10000091, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4050, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    TextureAnnihilate["TextureAnnihilate"]
    TextureAnnihilate_caller["TextureAnnihilate"]
    TextureAnnihilate_caller --> TextureAnnihilate
    _rwPluginRegistryDeInitObject_callee["_rwPluginRegistryDeInitObject"]
    TextureAnnihilate -->|"call"| _rwPluginRegistryDeInitObject_callee
    RwRasterDestroy_callee["RwRasterDestroy"]
    TextureAnnihilate -->|"call"| RwRasterDestroy_callee
    None_callee[""]
    TextureAnnihilate --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TextureAnnihilate` | `—` | `0x323320` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwPluginRegistryDeInitObject` | `—` | `0x3299a0` | `0x373a44` | No | Yes | _rwPluginRegistryDeInitObject |
| `RwRasterDestroy` | `—` | `0x31a780` | `0x373a68` | No | Yes | RwRasterDestroy |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x373aa0` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942a40` | — | — | DATA | No | Yes |
| `0x32332c` | TextureAnnihilate | — | COMPUTED_CALL | Yes | Yes |
| `0x868d28` | — | — | INDIRECTION | No | Yes |
| `0x88ff30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | TextureAnnihilate | — | WRITE | Yes | Yes |
