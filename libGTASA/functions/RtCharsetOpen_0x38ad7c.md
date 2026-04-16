# Function: `RtCharsetOpen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38ad7c` |
| **Signature** | `RwBool RtCharsetOpen(void)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x38ad7c` .. `0x38adff` |

## Function Metadata

**Comment:**

rtcharse.cpp:590
DWARF DIE: 164d56
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38ad7c
 * Signature: RwBool RtCharsetOpen(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* rtcharse.cpp:590
   DWARF DIE: 164d56
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RtCharsetOpen(void)

{
  RwBool RVar1;
  
  _rtgBuffer.vertices = (RwIm2DVertex *)(**(code **)((long)RwEngineInstance + 0x248))(0x1c000);
  RVar1 = 0;
  if (_rtgBuffer.vertices != (RwIm2DVertex *)0x0) {
    _rtgBuffer.indices = (RwImVertexIndex *)(**(code **)((long)RwEngineInstance + 0x248))(0x3000);
    if (_rtgBuffer.indices == (RwImVertexIndex *)0x0) {
      (**(code **)((long)RwEngineInstance + 0x250))(_rtgBuffer.vertices);
      RVar1 = 0;
      _rtgBuffer.vertices = (RwIm2DVertex *)0x0;
    }
    else {
      RVar1 = 1;
      _rtgBuffer.numChars = 0;
      _rtgBuffer.charSet = (RtCharset *)0x0;
      _rtgBuffer.initialised = 1;
    }
  }
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38ad98` | **INT_ADD** | `(unique, 0x1000002c, 8)` | `(unique, 0x10000024, 8), (const, 0x248, 8)` | Integer addition |
| 1 | `0x38ad98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x38ad98` | **CAST** | `(unique, 0x10000024, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 3 | `0x38ad98` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000002c, 8)` | Type cast without changing bit representation |
| 4 | `0x38ad9c` | **CALLIND** | `(unique, 0x10000034, 8)` | `(register, 0x4040, 8), (const, 0x1c000, 8)` | Indirect (virtual/computed) function call |
| 5 | `0x38ad9c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x38ad9c` | **INDIRECT** | `(ram, 0x99b058, 4)` | `(ram, 0x99b058, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x38ad9c` | **INDIRECT** | `(ram, 0x99b060, 8)` | `(ram, 0x99b060, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x38ad9c` | **INDIRECT** | `(ram, 0x99b068, 4)` | `(ram, 0x99b068, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x38ad9c` | **INDIRECT** | `(ram, 0x99b070, 8)` | `(ram, 0x99b070, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x38ad9c` | **INDIRECT** | `(ram, 0x99b078, 8)` | `(ram, 0x99b078, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x38ad9c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000034, 8)` | Type cast without changing bit representation |
| 12 | `0x38adac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x38adac` | **CBRANCH** | `` | `(ram, 0x38adf4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x38adac` | **COPY** | `(unique, 0x1000001c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x38adb8` | **INT_ADD** | `(unique, 0x10000044, 8)` | `(unique, 0x1000003c, 8), (const, 0x248, 8)` | Integer addition |
| 16 | `0x38adb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x38adb8` | **CAST** | `(unique, 0x1000003c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 18 | `0x38adb8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000044, 8)` | Type cast without changing bit representation |
| 19 | `0x38adbc` | **CALLIND** | `(unique, 0x1000004c, 8)` | `(register, 0x4040, 8), (const, 0x3000, 8)` | Indirect (virtual/computed) function call |
| 20 | `0x38adbc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x38adbc` | **INDIRECT** | `(ram, 0x99b058, 4)` | `(ram, 0x99b058, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x38adbc` | **INDIRECT** | `(ram, 0x99b060, 8)` | `(ram, 0x99b060, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x38adbc` | **INDIRECT** | `(ram, 0x99b068, 4)` | `(ram, 0x99b068, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x38adbc` | **INDIRECT** | `(ram, 0x99b070, 8)` | `(register, 0x4000, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x38adbc` | **INDIRECT** | `(ram, 0x99b078, 8)` | `(ram, 0x99b078, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x38adbc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000004c, 8)` | Type cast without changing bit representation |
| 27 | `0x38adc4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 28 | `0x38adc4` | **CBRANCH** | `` | `(ram, 0x38addc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x38adc8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 30 | `0x38adcc` | **COPY** | `(ram, 0x99b068, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 31 | `0x38add0` | **COPY** | `(ram, 0x99b060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 32 | `0x38add4` | **COPY** | `(ram, 0x99b058, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 33 | `0x38add8` | **BRANCH** | `` | `(ram, 0x38adf4, 1)` | Unconditional jump to target address |
| 34 | `0x38ade4` | **INT_ADD** | `(unique, 0x1000005c, 8)` | `(unique, 0x10000054, 8), (const, 0x250, 8)` | Integer addition |
| 35 | `0x38ade4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x38ade4` | **CAST** | `(unique, 0x10000054, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 37 | `0x38ade4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000005c, 8)` | Type cast without changing bit representation |
| 38 | `0x38ade8` | **CALLIND** | `` | `(register, 0x4040, 8), (ram, 0x99b070, 8)` | Indirect (virtual/computed) function call |
| 39 | `0x38ade8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x38ade8` | **INDIRECT** | `(ram, 0x99b058, 4)` | `(ram, 0x99b058, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x38ade8` | **INDIRECT** | `(ram, 0x99b060, 8)` | `(ram, 0x99b060, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x38ade8` | **INDIRECT** | `(ram, 0x99b068, 4)` | `(ram, 0x99b068, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x38ade8` | **INDIRECT** | `(ram, 0x99b070, 8)` | `(ram, 0x99b070, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x38ade8` | **INDIRECT** | `(ram, 0x99b078, 8)` | `(register, 0x4000, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x38adec` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 46 | `0x38adf0` | **COPY** | `(ram, 0x99b070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 47 | `0x38adf4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x38adf4` | **MULTIEQUAL** | `(ram, 0x99b058, 4)` | `(ram, 0x99b058, 4), (ram, 0x99b058, 4), (ram, 0x99b058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x38adf4` | **MULTIEQUAL** | `(ram, 0x99b060, 8)` | `(ram, 0x99b060, 8), (ram, 0x99b060, 8), (ram, 0x99b060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x38adf4` | **MULTIEQUAL** | `(ram, 0x99b068, 4)` | `(ram, 0x99b068, 4), (ram, 0x99b068, 4), (ram, 0x99b068, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x38adf4` | **MULTIEQUAL** | `(ram, 0x99b070, 8)` | `(register, 0x4000, 8), (ram, 0x99b070, 8), (ram, 0x99b070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x38adf4` | **MULTIEQUAL** | `(ram, 0x99b078, 8)` | `(ram, 0x99b078, 8), (register, 0x4000, 8), (ram, 0x99b078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x38adf4` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x1000001c, 4), (register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x38adfc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 55 | `0x38adfc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 56 | `0x38adfc` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 57 | `0x38adfc` | **COPY** | `(ram, 0x99b058, 4)` | `(ram, 0x99b058, 4)` | Direct copy/assignment of a value |
| 58 | `0x38adfc` | **COPY** | `(ram, 0x99b060, 8)` | `(ram, 0x99b060, 8)` | Direct copy/assignment of a value |
| 59 | `0x38adfc` | **COPY** | `(ram, 0x99b068, 4)` | `(ram, 0x99b068, 4)` | Direct copy/assignment of a value |
| 60 | `0x38adfc` | **COPY** | `(ram, 0x99b070, 8)` | `(ram, 0x99b070, 8)` | Direct copy/assignment of a value |
| 61 | `0x38adfc` | **COPY** | `(ram, 0x99b078, 8)` | `(ram, 0x99b078, 8)` | Direct copy/assignment of a value |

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
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (unique, 0x1000001c, 4) | ? | — | 187 | 190 | 3 |
| RVar1 | (register, 0x4000, 4) | ? | — | 129 | 190 | 61 |
| RVar1 | (register, 0x4000, 4) | ? | — | 188 | 190 | 2 |
| RVar1 | (register, 0x4000, 4) | ? | — | 189 | 190 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | 0x38adf4 | COPY@0x38adfc |

### SSA Def-Use Graph

Nodes: 4 | Edges: 8

## Decompiler AST

Nodes: 130 | Edges: 129

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38ad7c | — |
| block_1 | BlockNode | B1 | 0x38adb0 | — |
| block_2 | BlockNode | B2 | 0x38addc | — |
| block_3 | BlockNode | B3 | 0x38adc8 | — |
| block_4 | BlockNode | B4 | 0x38adf4 | — |
| stmt_0 | StmtNode | assignment | 0x38ad98 | 0 |
| expr_1 | ExprNode | (unique, 0x1000002c, 8) (unique, 0x10000024, 8), (const, 0x248, 8) | — | — |
| stmt_2 | StmtNode | load | 0x38ad98 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x38ad98 | 2 |
| expr_5 | ExprNode | (unique, 0x10000024, 8) (ram, 0x99a358, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x38ad98 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002c, 8) | — | — |
| stmt_8 | StmtNode | call | 0x38ad9c | 4 |
| expr_9 | ExprNode | (unique, 0x10000034, 8) (register, 0x4040, 8), (const, 0x1c000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x38ad9c | 5 |
| expr_11 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x38ad9c | 6 |
| expr_13 | ExprNode | (ram, 0x99b058, 4) (ram, 0x99b058, 4), (const, 0x1f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x38ad9c | 7 |
| expr_15 | ExprNode | (ram, 0x99b060, 8) (ram, 0x99b060, 8), (const, 0x1f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x38ad9c | 8 |
| expr_17 | ExprNode | (ram, 0x99b068, 4) (ram, 0x99b068, 4), (const, 0x1f, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x38ad9c | 9 |
| expr_19 | ExprNode | (ram, 0x99b070, 8) (ram, 0x99b070, 8), (const, 0x1f, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x38ad9c | 10 |
| expr_21 | ExprNode | (ram, 0x99b078, 8) (ram, 0x99b078, 8), (const, 0x1f, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x38ad9c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (unique, 0x10000034, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x38adac | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x38adac | 13 |
| expr_27 | ExprNode | None (ram, 0x38adf4, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x38adac | 14 |
| expr_29 | ExprNode | (unique, 0x1000001c, 4) (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x38adb8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000044, 8) (unique, 0x1000003c, 8), (const, 0x248, 8) | — | — |
| stmt_32 | StmtNode | load | 0x38adb8 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x38adb8 | 17 |
| expr_35 | ExprNode | (unique, 0x1000003c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x38adb8 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000044, 8) | — | — |
| stmt_38 | StmtNode | call | 0x38adbc | 19 |
| expr_39 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4040, 8), (const, 0x3000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x38adbc | 20 |
| expr_41 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x30, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x38adbc | 21 |
| expr_43 | ExprNode | (ram, 0x99b058, 4) (ram, 0x99b058, 4), (const, 0x30, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x38adbc | 22 |
| expr_45 | ExprNode | (ram, 0x99b060, 8) (ram, 0x99b060, 8), (const, 0x30, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x38adbc | 23 |
| expr_47 | ExprNode | (ram, 0x99b068, 4) (ram, 0x99b068, 4), (const, 0x30, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x38adbc | 24 |
| expr_49 | ExprNode | (ram, 0x99b070, 8) (register, 0x4000, 8), (const, 0x30, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x38adbc | 25 |
| expr_51 | ExprNode | (ram, 0x99b078, 8) (ram, 0x99b078, 8), (const, 0x30, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x38adbc | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (unique, 0x1000004c, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x38adc4 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x38adc4 | 28 |
| expr_57 | ExprNode | None (ram, 0x38addc, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x38adc8 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x38adcc | 30 |
| expr_61 | ExprNode | (ram, 0x99b068, 4) (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x38add0 | 31 |
| expr_63 | ExprNode | (ram, 0x99b060, 8) (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x38add4 | 32 |
| expr_65 | ExprNode | (ram, 0x99b058, 4) (const, 0x1, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x38add8 | 33 |
| expr_67 | ExprNode | None (ram, 0x38adf4, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x38ade4 | 34 |
| expr_69 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x10000054, 8), (const, 0x250, 8) | — | — |
| stmt_70 | StmtNode | load | 0x38ade4 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x38ade4 | 36 |
| expr_73 | ExprNode | (unique, 0x10000054, 8) (ram, 0x99a358, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x38ade4 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005c, 8) | — | — |
| stmt_76 | StmtNode | call | 0x38ade8 | 38 |
| expr_77 | ExprNode | None (register, 0x4040, 8), (ram, 0x99b070, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x38ade8 | 39 |
| expr_79 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x56, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x38ade8 | 40 |
| expr_81 | ExprNode | (ram, 0x99b058, 4) (ram, 0x99b058, 4), (const, 0x56, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x38ade8 | 41 |
| expr_83 | ExprNode | (ram, 0x99b060, 8) (ram, 0x99b060, 8), (const, 0x56, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x38ade8 | 42 |
| expr_85 | ExprNode | (ram, 0x99b068, 4) (ram, 0x99b068, 4), (const, 0x56, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x38ade8 | 43 |
| expr_87 | ExprNode | (ram, 0x99b070, 8) (ram, 0x99b070, 8), (const, 0x56, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x38ade8 | 44 |
| expr_89 | ExprNode | (ram, 0x99b078, 8) (register, 0x4000, 8), (const, 0x56, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x38adec | 45 |
| expr_91 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x38adf0 | 46 |
| expr_93 | ExprNode | (ram, 0x99b070, 8) (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x38adf4 | 47 |
| expr_95 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x38adf4 | 48 |
| expr_97 | ExprNode | (ram, 0x99b058, 4) (ram, 0x99b058, 4), (ram, 0x99b058, 4), (ram, 0x99b058, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x38adf4 | 49 |
| expr_99 | ExprNode | (ram, 0x99b060, 8) (ram, 0x99b060, 8), (ram, 0x99b060, 8), (ram, 0x99b060, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x38adf4 | 50 |
| expr_101 | ExprNode | (ram, 0x99b068, 4) (ram, 0x99b068, 4), (ram, 0x99b068, 4), (ram, 0x99b068, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x38adf4 | 51 |
| expr_103 | ExprNode | (ram, 0x99b070, 8) (register, 0x4000, 8), (ram, 0x99b070, 8), (ram, 0x99b070, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x38adf4 | 52 |
| expr_105 | ExprNode | (ram, 0x99b078, 8) (ram, 0x99b078, 8), (register, 0x4000, 8), (ram, 0x99b078, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x38adf4 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 4) (unique, 0x1000001c, 4), (register, 0x4000, 4), (regist... | — | — |
| stmt_108 | StmtNode | return | 0x38adfc | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x38adfc | 55 |
| expr_111 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x38adfc | 56 |
| expr_113 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x38adfc | 57 |
| expr_115 | ExprNode | (ram, 0x99b058, 4) (ram, 0x99b058, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x38adfc | 58 |
| expr_117 | ExprNode | (ram, 0x99b060, 8) (ram, 0x99b060, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x38adfc | 59 |
| expr_119 | ExprNode | (ram, 0x99b068, 4) (ram, 0x99b068, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x38adfc | 60 |
| expr_121 | ExprNode | (ram, 0x99b070, 8) (ram, 0x99b070, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x38adfc | 61 |
| expr_123 | ExprNode | (ram, 0x99b078, 8) (ram, 0x99b078, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38ad98 | (unique, 0x1000002c, 8) = (unique, 0x10000024, 8) + (const, 0x248, 8) | (unique, 0x1000002c, 8) | (unique, 0x10000024, 8), (const, 0x248, 8) | exact |
| 1 | 0x38ad98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x38ad98 | (unique, 0x10000024, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000024, 8) | (ram, 0x99a358, 8) | inferred |
| 3 | 0x38ad98 | (unique, 0xc200, 8) = cast((unique, 0x1000002c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002c, 8) | inferred |
| 4 | 0x38ad9c | (unique, 0x10000034, 8) = (register, 0x4040, 8)((const, 0x1c000, 8)) | (unique, 0x10000034, 8) | (register, 0x4040, 8), (const, 0x1c000, 8) | inferred |
| 5 | 0x38ad9c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1f, 4) | inferred |
| 6 | 0x38ad9c | (ram, 0x99b058, 4) = indirect((ram, 0x99b058, 4), (const, 0x1f, 4)) | (ram, 0x99b058, 4) | (ram, 0x99b058, 4), (const, 0x1f, 4) | inferred |
| 7 | 0x38ad9c | (ram, 0x99b060, 8) = indirect((ram, 0x99b060, 8), (const, 0x1f, 4)) | (ram, 0x99b060, 8) | (ram, 0x99b060, 8), (const, 0x1f, 4) | inferred |
| 8 | 0x38ad9c | (ram, 0x99b068, 4) = indirect((ram, 0x99b068, 4), (const, 0x1f, 4)) | (ram, 0x99b068, 4) | (ram, 0x99b068, 4), (const, 0x1f, 4) | inferred |
| 9 | 0x38ad9c | (ram, 0x99b070, 8) = indirect((ram, 0x99b070, 8), (const, 0x1f, 4)) | (ram, 0x99b070, 8) | (ram, 0x99b070, 8), (const, 0x1f, 4) | inferred |
| 10 | 0x38ad9c | (ram, 0x99b078, 8) = indirect((ram, 0x99b078, 8), (const, 0x1f, 4)) | (ram, 0x99b078, 8) | (ram, 0x99b078, 8), (const, 0x1f, 4) | inferred |
| 11 | 0x38ad9c | (register, 0x4000, 8) = cast((unique, 0x10000034, 8)) | (register, 0x4000, 8) | (unique, 0x10000034, 8) | inferred |
| 12 | 0x38adac | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x38adac | if ((unique, 0x31600, 1)) goto (ram, 0x38adf4, 1) |  | (ram, 0x38adf4, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x38adac | (unique, 0x1000001c, 4) = copy((const, 0x0, 4)) | (unique, 0x1000001c, 4) | (const, 0x0, 4) | inferred |
| 15 | 0x38adb8 | (unique, 0x10000044, 8) = (unique, 0x1000003c, 8) + (const, 0x248, 8) | (unique, 0x10000044, 8) | (unique, 0x1000003c, 8), (const, 0x248, 8) | exact |
| 16 | 0x38adb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x38adb8 | (unique, 0x1000003c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000003c, 8) | (ram, 0x99a358, 8) | inferred |
| 18 | 0x38adb8 | (unique, 0xc200, 8) = cast((unique, 0x10000044, 8)) | (unique, 0xc200, 8) | (unique, 0x10000044, 8) | inferred |
| 19 | 0x38adbc | (unique, 0x1000004c, 8) = (register, 0x4040, 8)((const, 0x3000, 8)) | (unique, 0x1000004c, 8) | (register, 0x4040, 8), (const, 0x3000, 8) | inferred |
| 20 | 0x38adbc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x30, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x30, 4) | inferred |
| 21 | 0x38adbc | (ram, 0x99b058, 4) = indirect((ram, 0x99b058, 4), (const, 0x30, 4)) | (ram, 0x99b058, 4) | (ram, 0x99b058, 4), (const, 0x30, 4) | inferred |
| 22 | 0x38adbc | (ram, 0x99b060, 8) = indirect((ram, 0x99b060, 8), (const, 0x30, 4)) | (ram, 0x99b060, 8) | (ram, 0x99b060, 8), (const, 0x30, 4) | inferred |
| 23 | 0x38adbc | (ram, 0x99b068, 4) = indirect((ram, 0x99b068, 4), (const, 0x30, 4)) | (ram, 0x99b068, 4) | (ram, 0x99b068, 4), (const, 0x30, 4) | inferred |
| 24 | 0x38adbc | (ram, 0x99b070, 8) = indirect((register, 0x4000, 8), (const, 0x30, 4)) | (ram, 0x99b070, 8) | (register, 0x4000, 8), (const, 0x30, 4) | inferred |
| 25 | 0x38adbc | (ram, 0x99b078, 8) = indirect((ram, 0x99b078, 8), (const, 0x30, 4)) | (ram, 0x99b078, 8) | (ram, 0x99b078, 8), (const, 0x30, 4) | inferred |
| 26 | 0x38adbc | (register, 0x4000, 8) = cast((unique, 0x1000004c, 8)) | (register, 0x4000, 8) | (unique, 0x1000004c, 8) | inferred |
| 27 | 0x38adc4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x38adc4 | if ((unique, 0x31600, 1)) goto (ram, 0x38addc, 1) |  | (ram, 0x38addc, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x38adc8 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 30 | 0x38adcc | (ram, 0x99b068, 4) = copy((const, 0x0, 4)) | (ram, 0x99b068, 4) | (const, 0x0, 4) | inferred |
| 31 | 0x38add0 | (ram, 0x99b060, 8) = copy((const, 0x0, 8)) | (ram, 0x99b060, 8) | (const, 0x0, 8) | inferred |
| 32 | 0x38add4 | (ram, 0x99b058, 4) = copy((const, 0x1, 4)) | (ram, 0x99b058, 4) | (const, 0x1, 4) | inferred |
| 33 | 0x38add8 | branch((ram, 0x38adf4, 1)) |  | (ram, 0x38adf4, 1) | inferred |
| 34 | 0x38ade4 | (unique, 0x1000005c, 8) = (unique, 0x10000054, 8) + (const, 0x250, 8) | (unique, 0x1000005c, 8) | (unique, 0x10000054, 8), (const, 0x250, 8) | exact |
| 35 | 0x38ade4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x38ade4 | (unique, 0x10000054, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000054, 8) | (ram, 0x99a358, 8) | inferred |
| 37 | 0x38ade4 | (unique, 0xc200, 8) = cast((unique, 0x1000005c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005c, 8) | inferred |
| 38 | 0x38ade8 | (register, 0x4040, 8)((ram, 0x99b070, 8)) |  | (register, 0x4040, 8), (ram, 0x99b070, 8) | inferred |
| 39 | 0x38ade8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x56, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x56, 4) | inferred |
| 40 | 0x38ade8 | (ram, 0x99b058, 4) = indirect((ram, 0x99b058, 4), (const, 0x56, 4)) | (ram, 0x99b058, 4) | (ram, 0x99b058, 4), (const, 0x56, 4) | inferred |
| 41 | 0x38ade8 | (ram, 0x99b060, 8) = indirect((ram, 0x99b060, 8), (const, 0x56, 4)) | (ram, 0x99b060, 8) | (ram, 0x99b060, 8), (const, 0x56, 4) | inferred |
| 42 | 0x38ade8 | (ram, 0x99b068, 4) = indirect((ram, 0x99b068, 4), (const, 0x56, 4)) | (ram, 0x99b068, 4) | (ram, 0x99b068, 4), (const, 0x56, 4) | inferred |
| 43 | 0x38ade8 | (ram, 0x99b070, 8) = indirect((ram, 0x99b070, 8), (const, 0x56, 4)) | (ram, 0x99b070, 8) | (ram, 0x99b070, 8), (const, 0x56, 4) | inferred |
| 44 | 0x38ade8 | (ram, 0x99b078, 8) = indirect((register, 0x4000, 8), (const, 0x56, 4)) | (ram, 0x99b078, 8) | (register, 0x4000, 8), (const, 0x56, 4) | inferred |
| 45 | 0x38adec | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 46 | 0x38adf0 | (ram, 0x99b070, 8) = copy((const, 0x0, 8)) | (ram, 0x99b070, 8) | (const, 0x0, 8) | inferred |
| 47 | 0x38adf4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 48 | 0x38adf4 | (ram, 0x99b058, 4) = phi((ram, 0x99b058, 4), (ram, 0x99b058, 4), (ram, 0x99b058, 4)) | (ram, 0x99b058, 4) | (ram, 0x99b058, 4), (ram, 0x99b058, 4), (ram, 0x99b058, 4) | inferred |
| 49 | 0x38adf4 | (ram, 0x99b060, 8) = phi((ram, 0x99b060, 8), (ram, 0x99b060, 8), (ram, 0x99b060, 8)) | (ram, 0x99b060, 8) | (ram, 0x99b060, 8), (ram, 0x99b060, 8), (ram, 0x99b060, 8) | inferred |
| 50 | 0x38adf4 | (ram, 0x99b068, 4) = phi((ram, 0x99b068, 4), (ram, 0x99b068, 4), (ram, 0x99b068, 4)) | (ram, 0x99b068, 4) | (ram, 0x99b068, 4), (ram, 0x99b068, 4), (ram, 0x99b068, 4) | inferred |
| 51 | 0x38adf4 | (ram, 0x99b070, 8) = phi((register, 0x4000, 8), (ram, 0x99b070, 8), (ram, 0x99b070, 8)) | (ram, 0x99b070, 8) | (register, 0x4000, 8), (ram, 0x99b070, 8), (ram, 0x99b070, 8) | inferred |
| 52 | 0x38adf4 | (ram, 0x99b078, 8) = phi((ram, 0x99b078, 8), (register, 0x4000, 8), (ram, 0x99b078, 8)) | (ram, 0x99b078, 8) | (ram, 0x99b078, 8), (register, 0x4000, 8), (ram, 0x99b078, 8) | inferred |
| 53 | 0x38adf4 | (register, 0x4000, 4) = phi((unique, 0x1000001c, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x1000001c, 4), (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 54 | 0x38adfc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 55 | 0x38adfc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 56 | 0x38adfc | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 57 | 0x38adfc | (ram, 0x99b058, 4) = copy((ram, 0x99b058, 4)) | (ram, 0x99b058, 4) | (ram, 0x99b058, 4) | inferred |
| 58 | 0x38adfc | (ram, 0x99b060, 8) = copy((ram, 0x99b060, 8)) | (ram, 0x99b060, 8) | (ram, 0x99b060, 8) | inferred |
| 59 | 0x38adfc | (ram, 0x99b068, 4) = copy((ram, 0x99b068, 4)) | (ram, 0x99b068, 4) | (ram, 0x99b068, 4) | inferred |
| 60 | 0x38adfc | (ram, 0x99b070, 8) = copy((ram, 0x99b070, 8)) | (ram, 0x99b070, 8) | (ram, 0x99b070, 8) | inferred |
| 61 | 0x38adfc | (ram, 0x99b078, 8) = copy((ram, 0x99b078, 8)) | (ram, 0x99b078, 8) | (ram, 0x99b078, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x38ad7c\n0x38adac"]
    BB1["Block 1\n0x38adb0\n0x38adc4"]
    BB2["Block 2\n0x38addc\n0x38adf0"]
    BB3["Block 3\n0x38adc8\n0x38add8"]
    BB4["Block 4\n0x38adf4\n0x38adfc"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38ad7c | 0x38adac | 0 | 2 |
| 1 | 0x38adb0 | 0x38adc4 | 1 | 2 |
| 2 | 0x38addc | 0x38adf0 | 1 | 1 |
| 3 | 0x38adc8 | 0x38add8 | 1 | 1 |
| 4 | 0x38adf4 | 0x38adfc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x38ad7c\n0x38adaf"]
    BB1["Block 1\n0x38adb0\n0x38adc7"]
    BB2["Block 2\n0x38adc8\n0x38addb"]
    BB3["Block 3\n0x38addc\n0x38adf3"]
    BB4["Block 4\n0x38adf4\n0x38adff"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38ad7c | 0x38adaf | 13 |
| 1 | 0x38adb0 | 0x38adc7 | 6 |
| 2 | 0x38adc8 | 0x38addb | 5 |
| 3 | 0x38addc | 0x38adf3 | 6 |
| 4 | 0x38adf4 | 0x38adff | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RtCharsetOpen["RtCharsetOpen"]
    None_callee[""]
    RtCharsetOpen --->|"indirect"| None_callee
    None_callee[""]
    RtCharsetOpen --->|"indirect"| None_callee
    None_callee[""]
    RtCharsetOpen --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x38ad9c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x38adbc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x38ade8` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869ac8` | — | — | INDIRECTION | No | Yes |
| `0x893500` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RtCharsetOpen | — | WRITE | Yes | Yes |
