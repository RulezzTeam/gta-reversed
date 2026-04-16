# Function: `_rxOpenGLAllInOnePipelineTerm`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3cda24` |
| **Signature** | `void _rxOpenGLAllInOnePipelineTerm(RxPipelineNode * node)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x3cda24` .. `0x3cdacb` |

## Function Metadata

**Comment:**

openglpipe.cpp:682
DWARF DIE: 1e8a7e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3cda24
 * Signature: void _rxOpenGLAllInOnePipelineTerm(RxPipelineNode * node)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_glDisable @ 0x3286d0 | (global)
 * CALLEE: _rwOpenGLSetActiveTextureUnit @ 0x32be90 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: RxPipelineNode * | RxPipelineNode
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x99b348 | _rwOpenGLTexCoordArrayEnabled | read | type:../types_typedefs/RwBool.md | doc:../global_variables/rwOpenGLTexCoordArrayEnabled.md
 */

/* openglpipe.cpp:682
   DWARF DIE: 1e8a7e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _rxOpenGLAllInOnePipelineTerm(RxPipelineNode *node)

{
  openglAllInOneInitRefCount = openglAllInOneInitRefCount - 1;
  if (openglAllInOneInitRefCount != 0) {
    return;
  }
                    /* Begin: lexical_block_0
                       Unresolved local var: RwUInt8 texUnit@[???] */
  if (_rwOpenGLColorMaterialEnabled != 0) {
    emu_glDisable(0xb57);
    _rwOpenGLColorMaterialEnabled = 0;
  }
  if (_rwOpenGLLightingEnabled != 0) {
    emu_glDisable(0xb50);
    _rwOpenGLLightingEnabled = 0;
  }
  if (*_rwOpenGLTexCoordArrayEnabled != 0) {
    _rwOpenGLSetActiveTextureUnit('\0');
  }
  _rwOpenGLSetActiveTextureUnit('\0');
  (**(code **)((long)RwEngineInstance + 0x250))(_rwOpenGLTexCoordArrayEnabled);
  _rwOpenGLTexCoordArrayEnabled = (RwBool *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3cda2c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0x99b354, 4), (const, 0x1, 4)` | Integer subtraction |
| 1 | `0x3cda30` | **COPY** | `(ram, 0x99b354, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 2 | `0x3cda34` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x3cda34` | **CBRANCH** | `` | `(ram, 0x3cda3c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3cda38` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 5 | `0x3cda38` | **COPY** | `(ram, 0x99b354, 4)` | `(ram, 0x99b354, 4)` | Direct copy/assignment of a value |
| 6 | `0x3cda38` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 7 | `0x3cda38` | **COPY** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4)` | Direct copy/assignment of a value |
| 8 | `0x3cda38` | **COPY** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4)` | Direct copy/assignment of a value |
| 9 | `0x3cda38` | **COPY** | `(ram, 0x99b348, 8)` | `(ram, 0x99b348, 8)` | Direct copy/assignment of a value |
| 10 | `0x3cda54` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99b2e4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11 | `0x3cda54` | **CBRANCH** | `` | `(ram, 0x3cda64, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3cda5c` | **CALL** | `` | `(ram, 0x3286d0, 8), (const, 0xb57, 4)` | Direct function call |
| 13 | `0x3cda5c` | **INDIRECT** | `(ram, 0x99b354, 4)` | `(unique, 0x78c00, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3cda5c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x3cda5c` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x3cda5c` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3cda5c` | **INDIRECT** | `(ram, 0x99b348, 8)` | `(ram, 0x99b348, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3cda60` | **COPY** | `(ram, 0x99b2e4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19 | `0x3cda64` | **MULTIEQUAL** | `(ram, 0x99b354, 4)` | `(unique, 0x78c00, 4), (ram, 0x99b354, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x3cda64` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x3cda64` | **MULTIEQUAL** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x3cda64` | **MULTIEQUAL** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x3cda64` | **MULTIEQUAL** | `(ram, 0x99b348, 8)` | `(ram, 0x99b348, 8), (ram, 0x99b348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x3cda70` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99b2e0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 25 | `0x3cda70` | **CBRANCH** | `` | `(ram, 0x3cda80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 26 | `0x3cda78` | **CALL** | `` | `(ram, 0x3286d0, 8), (const, 0xb50, 4)` | Direct function call |
| 27 | `0x3cda78` | **INDIRECT** | `(ram, 0x99b354, 4)` | `(ram, 0x99b354, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3cda78` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3cda78` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3cda78` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3cda78` | **INDIRECT** | `(ram, 0x99b348, 8)` | `(ram, 0x99b348, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3cda7c` | **COPY** | `(ram, 0x99b2e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 33 | `0x3cda80` | **MULTIEQUAL** | `(ram, 0x99b354, 4)` | `(ram, 0x99b354, 4), (ram, 0x99b354, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x3cda80` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x3cda80` | **MULTIEQUAL** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x3cda80` | **MULTIEQUAL** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x3cda80` | **MULTIEQUAL** | `(ram, 0x99b348, 8)` | `(ram, 0x99b348, 8), (ram, 0x99b348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x3cda8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (ram, 0x99b348, 8)` | Load value from memory address |
| 39 | `0x3cda90` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 40 | `0x3cda90` | **CBRANCH** | `` | `(ram, 0x3cda9c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 41 | `0x3cda98` | **CALL** | `` | `(ram, 0x32be90, 8), (const, 0x0, 1)` | Direct function call |
| 42 | `0x3cda98` | **INDIRECT** | `(ram, 0x99b354, 4)` | `(ram, 0x99b354, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3cda98` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3cda98` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3cda98` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3cda98` | **INDIRECT** | `(ram, 0x99b348, 8)` | `(ram, 0x99b348, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x3cda9c` | **MULTIEQUAL** | `(ram, 0x99b354, 4)` | `(ram, 0x99b354, 4), (ram, 0x99b354, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x3cda9c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x3cda9c` | **MULTIEQUAL** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x3cda9c` | **MULTIEQUAL** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x3cda9c` | **MULTIEQUAL** | `(ram, 0x99b348, 8)` | `(ram, 0x99b348, 8), (ram, 0x99b348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x3cdaa0` | **CALL** | `` | `(ram, 0x32be90, 8), (const, 0x0, 1)` | Direct function call |
| 53 | `0x3cdaa0` | **INDIRECT** | `(ram, 0x99b354, 4)` | `(ram, 0x99b354, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3cdaa0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3cdaa0` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x3cdaa0` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x3cdaa0` | **INDIRECT** | `(ram, 0x99b348, 8)` | `(ram, 0x99b348, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x3cdab4` | **INT_ADD** | `(unique, 0x1000003d, 8)` | `(unique, 0x10000035, 8), (const, 0x250, 8)` | Integer addition |
| 59 | `0x3cdab4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x3cdab4` | **CAST** | `(unique, 0x10000035, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 61 | `0x3cdab4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000003d, 8)` | Type cast without changing bit representation |
| 62 | `0x3cdab8` | **CALLIND** | `` | `(register, 0x4040, 8), (ram, 0x99b348, 8)` | Indirect (virtual/computed) function call |
| 63 | `0x3cdab8` | **INDIRECT** | `(ram, 0x99b354, 4)` | `(ram, 0x99b354, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x3cdab8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x3cdab8` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3cdab8` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x3cdab8` | **INDIRECT** | `(ram, 0x99b348, 8)` | `(ram, 0x99b348, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3cdac0` | **COPY** | `(ram, 0x99b348, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 69 | `0x3cdac8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 70 | `0x3cdac8` | **COPY** | `(ram, 0x99b354, 4)` | `(ram, 0x99b354, 4)` | Direct copy/assignment of a value |
| 71 | `0x3cdac8` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 72 | `0x3cdac8` | **COPY** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4)` | Direct copy/assignment of a value |
| 73 | `0x3cdac8` | **COPY** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4)` | Direct copy/assignment of a value |
| 74 | `0x3cdac8` | **COPY** | `(ram, 0x99b348, 8)` | `(ram, 0x99b348, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SUB | Integer subtraction |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| node | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| node | RxPipelineNode * | 1 |

## Decompiler AST

Nodes: 160 | Edges: 159

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3cda24 | — |
| block_1 | BlockNode | B1 | 0x3cda3c | — |
| block_2 | BlockNode | B2 | 0x3cda58 | — |
| block_3 | BlockNode | B3 | 0x3cda64 | — |
| block_4 | BlockNode | B4 | 0x3cda74 | — |
| block_5 | BlockNode | B5 | 0x3cda80 | — |
| block_6 | BlockNode | B6 | 0x3cda94 | — |
| block_7 | BlockNode | B7 | 0x3cda9c | — |
| block_8 | BlockNode | B8 | 0x3cda38 | — |
| stmt_0 | StmtNode | assignment | 0x3cda2c | 0 |
| expr_1 | ExprNode | (unique, 0x78c00, 4) (ram, 0x99b354, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3cda30 | 1 |
| expr_3 | ExprNode | (ram, 0x99b354, 4) (unique, 0x78c00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3cda34 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x3cda34 | 3 |
| expr_7 | ExprNode | None (ram, 0x3cda3c, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | return | 0x3cda38 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3cda38 | 5 |
| expr_11 | ExprNode | (ram, 0x99b354, 4) (ram, 0x99b354, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3cda38 | 6 |
| expr_13 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3cda38 | 7 |
| expr_15 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3cda38 | 8 |
| expr_17 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3cda38 | 9 |
| expr_19 | ExprNode | (ram, 0x99b348, 8) (ram, 0x99b348, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3cda54 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (ram, 0x99b2e4, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x3cda54 | 11 |
| expr_23 | ExprNode | None (ram, 0x3cda64, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | call | 0x3cda5c | 12 |
| expr_25 | ExprNode | None (ram, 0x3286d0, 8), (const, 0xb57, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3cda5c | 13 |
| expr_27 | ExprNode | (ram, 0x99b354, 4) (unique, 0x78c00, 4), (const, 0x26, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3cda5c | 14 |
| expr_29 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x26, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3cda5c | 15 |
| expr_31 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0x26, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3cda5c | 16 |
| expr_33 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (const, 0x26, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3cda5c | 17 |
| expr_35 | ExprNode | (ram, 0x99b348, 8) (ram, 0x99b348, 8), (const, 0x26, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3cda60 | 18 |
| expr_37 | ExprNode | (ram, 0x99b2e4, 4) (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3cda64 | 19 |
| expr_39 | ExprNode | (ram, 0x99b354, 4) (unique, 0x78c00, 4), (ram, 0x99b354, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3cda64 | 20 |
| expr_41 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3cda64 | 21 |
| expr_43 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3cda64 | 22 |
| expr_45 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3cda64 | 23 |
| expr_47 | ExprNode | (ram, 0x99b348, 8) (ram, 0x99b348, 8), (ram, 0x99b348, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3cda70 | 24 |
| expr_49 | ExprNode | (unique, 0x31500, 1) (ram, 0x99b2e0, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x3cda70 | 25 |
| expr_51 | ExprNode | None (ram, 0x3cda80, 1), (unique, 0x31500, 1) | — | — |
| stmt_52 | StmtNode | call | 0x3cda78 | 26 |
| expr_53 | ExprNode | None (ram, 0x3286d0, 8), (const, 0xb50, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3cda78 | 27 |
| expr_55 | ExprNode | (ram, 0x99b354, 4) (ram, 0x99b354, 4), (const, 0x34, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3cda78 | 28 |
| expr_57 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x34, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3cda78 | 29 |
| expr_59 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0x34, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3cda78 | 30 |
| expr_61 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (const, 0x34, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3cda78 | 31 |
| expr_63 | ExprNode | (ram, 0x99b348, 8) (ram, 0x99b348, 8), (const, 0x34, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3cda7c | 32 |
| expr_65 | ExprNode | (ram, 0x99b2e0, 4) (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3cda80 | 33 |
| expr_67 | ExprNode | (ram, 0x99b354, 4) (ram, 0x99b354, 4), (ram, 0x99b354, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3cda80 | 34 |
| expr_69 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3cda80 | 35 |
| expr_71 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3cda80 | 36 |
| expr_73 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3cda80 | 37 |
| expr_75 | ExprNode | (ram, 0x99b348, 8) (ram, 0x99b348, 8), (ram, 0x99b348, 8) | — | — |
| stmt_76 | StmtNode | load | 0x3cda8c | 38 |
| expr_77 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (ram, 0x99b348, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3cda90 | 39 |
| expr_79 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x3cda90 | 40 |
| expr_81 | ExprNode | None (ram, 0x3cda9c, 1), (unique, 0x31500, 1) | — | — |
| stmt_82 | StmtNode | call | 0x3cda98 | 41 |
| expr_83 | ExprNode | None (ram, 0x32be90, 8), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x3cda98 | 42 |
| expr_85 | ExprNode | (ram, 0x99b354, 4) (ram, 0x99b354, 4), (const, 0x45, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3cda98 | 43 |
| expr_87 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x45, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3cda98 | 44 |
| expr_89 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0x45, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3cda98 | 45 |
| expr_91 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (const, 0x45, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3cda98 | 46 |
| expr_93 | ExprNode | (ram, 0x99b348, 8) (ram, 0x99b348, 8), (const, 0x45, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3cda9c | 47 |
| expr_95 | ExprNode | (ram, 0x99b354, 4) (ram, 0x99b354, 4), (ram, 0x99b354, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3cda9c | 48 |
| expr_97 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3cda9c | 49 |
| expr_99 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3cda9c | 50 |
| expr_101 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3cda9c | 51 |
| expr_103 | ExprNode | (ram, 0x99b348, 8) (ram, 0x99b348, 8), (ram, 0x99b348, 8) | — | — |
| stmt_104 | StmtNode | call | 0x3cdaa0 | 52 |
| expr_105 | ExprNode | None (ram, 0x32be90, 8), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x3cdaa0 | 53 |
| expr_107 | ExprNode | (ram, 0x99b354, 4) (ram, 0x99b354, 4), (const, 0x49, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3cdaa0 | 54 |
| expr_109 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x49, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3cdaa0 | 55 |
| expr_111 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0x49, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3cdaa0 | 56 |
| expr_113 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (const, 0x49, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3cdaa0 | 57 |
| expr_115 | ExprNode | (ram, 0x99b348, 8) (ram, 0x99b348, 8), (const, 0x49, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3cdab4 | 58 |
| expr_117 | ExprNode | (unique, 0x1000003d, 8) (unique, 0x10000035, 8), (const, 0x250, 8) | — | — |
| stmt_118 | StmtNode | load | 0x3cdab4 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3cdab4 | 60 |
| expr_121 | ExprNode | (unique, 0x10000035, 8) (ram, 0x99a358, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3cdab4 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003d, 8) | — | — |
| stmt_124 | StmtNode | call | 0x3cdab8 | 62 |
| expr_125 | ExprNode | None (register, 0x4040, 8), (ram, 0x99b348, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3cdab8 | 63 |
| expr_127 | ExprNode | (ram, 0x99b354, 4) (ram, 0x99b354, 4), (const, 0x55, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3cdab8 | 64 |
| expr_129 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x55, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3cdab8 | 65 |
| expr_131 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0x55, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3cdab8 | 66 |
| expr_133 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (const, 0x55, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3cdab8 | 67 |
| expr_135 | ExprNode | (ram, 0x99b348, 8) (ram, 0x99b348, 8), (const, 0x55, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3cdac0 | 68 |
| expr_137 | ExprNode | (ram, 0x99b348, 8) (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | return | 0x3cdac8 | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3cdac8 | 70 |
| expr_141 | ExprNode | (ram, 0x99b354, 4) (ram, 0x99b354, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3cdac8 | 71 |
| expr_143 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3cdac8 | 72 |
| expr_145 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3cdac8 | 73 |
| expr_147 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3cdac8 | 74 |
| expr_149 | ExprNode | (ram, 0x99b348, 8) (ram, 0x99b348, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3cda2c | (unique, 0x78c00, 4) = (ram, 0x99b354, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0x99b354, 4), (const, 0x1, 4) | exact |
| 1 | 0x3cda30 | (ram, 0x99b354, 4) = copy((unique, 0x78c00, 4)) | (ram, 0x99b354, 4) | (unique, 0x78c00, 4) | inferred |
| 2 | 0x3cda34 | (unique, 0x31500, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 3 | 0x3cda34 | if ((unique, 0x31500, 1)) goto (ram, 0x3cda3c, 1) |  | (ram, 0x3cda3c, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x3cda38 | return  |  | (const, 0x0, 8) | inferred |
| 5 | 0x3cda38 | (ram, 0x99b354, 4) = copy((ram, 0x99b354, 4)) | (ram, 0x99b354, 4) | (ram, 0x99b354, 4) | inferred |
| 6 | 0x3cda38 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 7 | 0x3cda38 | (ram, 0x99b2e0, 4) = copy((ram, 0x99b2e0, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4) | inferred |
| 8 | 0x3cda38 | (ram, 0x99b2e4, 4) = copy((ram, 0x99b2e4, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4) | inferred |
| 9 | 0x3cda38 | (ram, 0x99b348, 8) = copy((ram, 0x99b348, 8)) | (ram, 0x99b348, 8) | (ram, 0x99b348, 8) | inferred |
| 10 | 0x3cda54 | (unique, 0x31500, 1) = int_notequal((ram, 0x99b2e4, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99b2e4, 4), (const, 0x0, 4) | inferred |
| 11 | 0x3cda54 | if ((unique, 0x31500, 1)) goto (ram, 0x3cda64, 1) |  | (ram, 0x3cda64, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x3cda5c | (ram, 0x3286d0, 8)((const, 0xb57, 4)) |  | (ram, 0x3286d0, 8), (const, 0xb57, 4) | inferred |
| 13 | 0x3cda5c | (ram, 0x99b354, 4) = indirect((unique, 0x78c00, 4), (const, 0x26, 4)) | (ram, 0x99b354, 4) | (unique, 0x78c00, 4), (const, 0x26, 4) | inferred |
| 14 | 0x3cda5c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x26, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x26, 4) | inferred |
| 15 | 0x3cda5c | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x26, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x26, 4) | inferred |
| 16 | 0x3cda5c | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0x26, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0x26, 4) | inferred |
| 17 | 0x3cda5c | (ram, 0x99b348, 8) = indirect((ram, 0x99b348, 8), (const, 0x26, 4)) | (ram, 0x99b348, 8) | (ram, 0x99b348, 8), (const, 0x26, 4) | inferred |
| 18 | 0x3cda60 | (ram, 0x99b2e4, 4) = copy((const, 0x0, 4)) | (ram, 0x99b2e4, 4) | (const, 0x0, 4) | inferred |
| 19 | 0x3cda64 | (ram, 0x99b354, 4) = phi((unique, 0x78c00, 4), (ram, 0x99b354, 4)) | (ram, 0x99b354, 4) | (unique, 0x78c00, 4), (ram, 0x99b354, 4) | inferred |
| 20 | 0x3cda64 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 21 | 0x3cda64 | (ram, 0x99b2e0, 4) = phi((ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | inferred |
| 22 | 0x3cda64 | (ram, 0x99b2e4, 4) = phi((ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4) | inferred |
| 23 | 0x3cda64 | (ram, 0x99b348, 8) = phi((ram, 0x99b348, 8), (ram, 0x99b348, 8)) | (ram, 0x99b348, 8) | (ram, 0x99b348, 8), (ram, 0x99b348, 8) | inferred |
| 24 | 0x3cda70 | (unique, 0x31500, 1) = int_notequal((ram, 0x99b2e0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99b2e0, 4), (const, 0x0, 4) | inferred |
| 25 | 0x3cda70 | if ((unique, 0x31500, 1)) goto (ram, 0x3cda80, 1) |  | (ram, 0x3cda80, 1), (unique, 0x31500, 1) | inferred |
| 26 | 0x3cda78 | (ram, 0x3286d0, 8)((const, 0xb50, 4)) |  | (ram, 0x3286d0, 8), (const, 0xb50, 4) | inferred |
| 27 | 0x3cda78 | (ram, 0x99b354, 4) = indirect((ram, 0x99b354, 4), (const, 0x34, 4)) | (ram, 0x99b354, 4) | (ram, 0x99b354, 4), (const, 0x34, 4) | inferred |
| 28 | 0x3cda78 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x34, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x34, 4) | inferred |
| 29 | 0x3cda78 | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x34, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x34, 4) | inferred |
| 30 | 0x3cda78 | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0x34, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0x34, 4) | inferred |
| 31 | 0x3cda78 | (ram, 0x99b348, 8) = indirect((ram, 0x99b348, 8), (const, 0x34, 4)) | (ram, 0x99b348, 8) | (ram, 0x99b348, 8), (const, 0x34, 4) | inferred |
| 32 | 0x3cda7c | (ram, 0x99b2e0, 4) = copy((const, 0x0, 4)) | (ram, 0x99b2e0, 4) | (const, 0x0, 4) | inferred |
| 33 | 0x3cda80 | (ram, 0x99b354, 4) = phi((ram, 0x99b354, 4), (ram, 0x99b354, 4)) | (ram, 0x99b354, 4) | (ram, 0x99b354, 4), (ram, 0x99b354, 4) | inferred |
| 34 | 0x3cda80 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 35 | 0x3cda80 | (ram, 0x99b2e0, 4) = phi((ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | inferred |
| 36 | 0x3cda80 | (ram, 0x99b2e4, 4) = phi((ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4) | inferred |
| 37 | 0x3cda80 | (ram, 0x99b348, 8) = phi((ram, 0x99b348, 8), (ram, 0x99b348, 8)) | (ram, 0x99b348, 8) | (ram, 0x99b348, 8), (ram, 0x99b348, 8) | inferred |
| 38 | 0x3cda8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (ram, 0x99b348, 8) | exact |
| 39 | 0x3cda90 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 40 | 0x3cda90 | if ((unique, 0x31500, 1)) goto (ram, 0x3cda9c, 1) |  | (ram, 0x3cda9c, 1), (unique, 0x31500, 1) | inferred |
| 41 | 0x3cda98 | (ram, 0x32be90, 8)((const, 0x0, 1)) |  | (ram, 0x32be90, 8), (const, 0x0, 1) | inferred |
| 42 | 0x3cda98 | (ram, 0x99b354, 4) = indirect((ram, 0x99b354, 4), (const, 0x45, 4)) | (ram, 0x99b354, 4) | (ram, 0x99b354, 4), (const, 0x45, 4) | inferred |
| 43 | 0x3cda98 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x45, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x45, 4) | inferred |
| 44 | 0x3cda98 | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x45, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x45, 4) | inferred |
| 45 | 0x3cda98 | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0x45, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0x45, 4) | inferred |
| 46 | 0x3cda98 | (ram, 0x99b348, 8) = indirect((ram, 0x99b348, 8), (const, 0x45, 4)) | (ram, 0x99b348, 8) | (ram, 0x99b348, 8), (const, 0x45, 4) | inferred |
| 47 | 0x3cda9c | (ram, 0x99b354, 4) = phi((ram, 0x99b354, 4), (ram, 0x99b354, 4)) | (ram, 0x99b354, 4) | (ram, 0x99b354, 4), (ram, 0x99b354, 4) | inferred |
| 48 | 0x3cda9c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 49 | 0x3cda9c | (ram, 0x99b2e0, 4) = phi((ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | inferred |
| 50 | 0x3cda9c | (ram, 0x99b2e4, 4) = phi((ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4) | inferred |
| 51 | 0x3cda9c | (ram, 0x99b348, 8) = phi((ram, 0x99b348, 8), (ram, 0x99b348, 8)) | (ram, 0x99b348, 8) | (ram, 0x99b348, 8), (ram, 0x99b348, 8) | inferred |
| 52 | 0x3cdaa0 | (ram, 0x32be90, 8)((const, 0x0, 1)) |  | (ram, 0x32be90, 8), (const, 0x0, 1) | inferred |
| 53 | 0x3cdaa0 | (ram, 0x99b354, 4) = indirect((ram, 0x99b354, 4), (const, 0x49, 4)) | (ram, 0x99b354, 4) | (ram, 0x99b354, 4), (const, 0x49, 4) | inferred |
| 54 | 0x3cdaa0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x49, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x49, 4) | inferred |
| 55 | 0x3cdaa0 | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x49, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x49, 4) | inferred |
| 56 | 0x3cdaa0 | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0x49, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0x49, 4) | inferred |
| 57 | 0x3cdaa0 | (ram, 0x99b348, 8) = indirect((ram, 0x99b348, 8), (const, 0x49, 4)) | (ram, 0x99b348, 8) | (ram, 0x99b348, 8), (const, 0x49, 4) | inferred |
| 58 | 0x3cdab4 | (unique, 0x1000003d, 8) = (unique, 0x10000035, 8) + (const, 0x250, 8) | (unique, 0x1000003d, 8) | (unique, 0x10000035, 8), (const, 0x250, 8) | exact |
| 59 | 0x3cdab4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x3cdab4 | (unique, 0x10000035, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000035, 8) | (ram, 0x99a358, 8) | inferred |
| 61 | 0x3cdab4 | (unique, 0xc200, 8) = cast((unique, 0x1000003d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003d, 8) | inferred |
| 62 | 0x3cdab8 | (register, 0x4040, 8)((ram, 0x99b348, 8)) |  | (register, 0x4040, 8), (ram, 0x99b348, 8) | inferred |
| 63 | 0x3cdab8 | (ram, 0x99b354, 4) = indirect((ram, 0x99b354, 4), (const, 0x55, 4)) | (ram, 0x99b354, 4) | (ram, 0x99b354, 4), (const, 0x55, 4) | inferred |
| 64 | 0x3cdab8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x55, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x55, 4) | inferred |
| 65 | 0x3cdab8 | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x55, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x55, 4) | inferred |
| 66 | 0x3cdab8 | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0x55, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0x55, 4) | inferred |
| 67 | 0x3cdab8 | (ram, 0x99b348, 8) = indirect((ram, 0x99b348, 8), (const, 0x55, 4)) | (ram, 0x99b348, 8) | (ram, 0x99b348, 8), (const, 0x55, 4) | inferred |
| 68 | 0x3cdac0 | (ram, 0x99b348, 8) = copy((const, 0x0, 8)) | (ram, 0x99b348, 8) | (const, 0x0, 8) | inferred |
| 69 | 0x3cdac8 | return  |  | (const, 0x0, 8) | inferred |
| 70 | 0x3cdac8 | (ram, 0x99b354, 4) = copy((ram, 0x99b354, 4)) | (ram, 0x99b354, 4) | (ram, 0x99b354, 4) | inferred |
| 71 | 0x3cdac8 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 72 | 0x3cdac8 | (ram, 0x99b2e0, 4) = copy((ram, 0x99b2e0, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4) | inferred |
| 73 | 0x3cdac8 | (ram, 0x99b2e4, 4) = copy((ram, 0x99b2e4, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4) | inferred |
| 74 | 0x3cdac8 | (ram, 0x99b348, 8) = copy((ram, 0x99b348, 8)) | (ram, 0x99b348, 8) | (ram, 0x99b348, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x3cda24\n0x3cda34"]
    BB1["Block 1\n0x3cda3c\n0x3cda54"]
    BB2["Block 2\n0x3cda58\n0x3cda60"]
    BB3["Block 3\n0x3cda64\n0x3cda70"]
    BB4["Block 4\n0x3cda74\n0x3cda7c"]
    BB5["Block 5\n0x3cda80\n0x3cda90"]
    BB6["Block 6\n0x3cda94\n0x3cda98"]
    BB7["Block 7\n0x3cda9c\n0x3cdac8"]
    BB8["Block 8\n0x3cda38\n0x3cda38"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3cda24 | 0x3cda34 | 0 | 2 |
| 1 | 0x3cda3c | 0x3cda54 | 1 | 2 |
| 2 | 0x3cda58 | 0x3cda60 | 1 | 1 |
| 3 | 0x3cda64 | 0x3cda70 | 2 | 2 |
| 4 | 0x3cda74 | 0x3cda7c | 1 | 1 |
| 5 | 0x3cda80 | 0x3cda90 | 2 | 2 |
| 6 | 0x3cda94 | 0x3cda98 | 1 | 1 |
| 7 | 0x3cda9c | 0x3cdac8 | 2 | 0 |
| 8 | 0x3cda38 | 0x3cda38 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x3cda24\n0x3cda37"]
    BB1["Block 1\n0x3cda38\n0x3cda3b"]
    BB2["Block 2\n0x3cda3c\n0x3cda57"]
    BB3["Block 3\n0x3cda58\n0x3cda63"]
    BB4["Block 4\n0x3cda64\n0x3cda73"]
    BB5["Block 5\n0x3cda74\n0x3cda7f"]
    BB6["Block 6\n0x3cda80\n0x3cda93"]
    BB7["Block 7\n0x3cda94\n0x3cda9b"]
    BB8["Block 8\n0x3cda9c\n0x3cdacb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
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
| 0 | 0x3cda24 | 0x3cda37 | 5 |
| 1 | 0x3cda38 | 0x3cda3b | 1 |
| 2 | 0x3cda3c | 0x3cda57 | 7 |
| 3 | 0x3cda58 | 0x3cda63 | 3 |
| 4 | 0x3cda64 | 0x3cda73 | 4 |
| 5 | 0x3cda74 | 0x3cda7f | 3 |
| 6 | 0x3cda80 | 0x3cda93 | 5 |
| 7 | 0x3cda94 | 0x3cda9b | 2 |
| 8 | 0x3cda9c | 0x3cdacb | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | node | RxPipelineNode * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3286d0, 8) |
| call_arg | callee: (ram, 0x3286d0, 8) |
| call_arg | callee: (ram, 0x32be90, 8) |
| call_arg | callee: (ram, 0x32be90, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rxOpenGLAllInOnePipelineTerm["_rxOpenGLAllInOnePipelineTerm"]
    emu_glDisable_callee["emu_glDisable"]
    _rxOpenGLAllInOnePipelineTerm -->|"call"| emu_glDisable_callee
    emu_glDisable_callee["emu_glDisable"]
    _rxOpenGLAllInOnePipelineTerm -->|"call"| emu_glDisable_callee
    _rwOpenGLSetActiveTextureUnit_callee["_rwOpenGLSetActiveTextureUnit"]
    _rxOpenGLAllInOnePipelineTerm -->|"call"| _rwOpenGLSetActiveTextureUnit_callee
    _rwOpenGLSetActiveTextureUnit_callee["_rwOpenGLSetActiveTextureUnit"]
    _rxOpenGLAllInOnePipelineTerm -->|"call"| _rwOpenGLSetActiveTextureUnit_callee
    None_callee[""]
    _rxOpenGLAllInOnePipelineTerm --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_glDisable` | `—` | `0x3286d0` | `0x3cda5c` | No | Yes | emu_glDisable |
| `emu_glDisable` | `—` | `0x3286d0` | `0x3cda78` | No | Yes | emu_glDisable |
| `_rwOpenGLSetActiveTextureUnit` | `—` | `0x32be90` | `0x3cda98` | No | Yes | _rwOpenGLSetActiveTextureUnit |
| `_rwOpenGLSetActiveTextureUnit` | `—` | `0x32be90` | `0x3cdaa0` | No | Yes | _rwOpenGLSetActiveTextureUnit |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3cdab8` | Yes | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `_rwOpenGLTexCoordArrayEnabled` | `0x99b348` | .bss | 38 |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x95c008` | — | — | DATA | No | Yes |
| `0x95c0a8` | — | — | DATA | No | Yes |
| `0x86b7d8` | — | — | INDIRECTION | No | Yes |
| `0x89a9f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x99b000` | — | _rxOpenGLAllInOnePipelineTerm | — | DATA | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .bss | rw | 1 | 0 |
