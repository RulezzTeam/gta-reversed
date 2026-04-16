# Function: `GetNextLightApplied`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3cc584` |
| **Signature** | `int GetNextLightApplied(void)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x3cc584` .. `0x3cc5ff` |

## Function Metadata

**Comment:**

opengllights.cpp:91
DWARF DIE: 1e4f32
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3cc584
 * Signature: int GetNextLightApplied(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* opengllights.cpp:91
   DWARF DIE: 1e4f32
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int GetNextLightApplied(void)

{
  int iVar1;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???] */
  if (openglLightApplied[1] == 0) {
    return 1;
  }
  if (openglLightApplied[2] == 0) {
    return 2;
  }
  if (openglLightApplied[3] == 0) {
    return 3;
  }
  if (openglLightApplied[4] != 0) {
    if (openglLightApplied[5] == 0) {
      return 5;
    }
    if (openglLightApplied[6] != 0) {
      iVar1 = 7;
      if (openglLightApplied[7] != 0) {
        iVar1 = -1;
      }
      return iVar1;
    }
    return 6;
  }
  return 4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3cc590` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99b2a4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x3cc590` | **CBRANCH** | `` | `(ram, 0x3cc5d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3cc598` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99b2a8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x3cc598` | **CBRANCH** | `` | `(ram, 0x3cc5d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3cc5a0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99b2ac, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x3cc5a0` | **CBRANCH** | `` | `(ram, 0x3cc5e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3cc5a8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99b2b0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x3cc5a8` | **CBRANCH** | `` | `(ram, 0x3cc5e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3cc5b0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99b2b4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 9 | `0x3cc5b0` | **CBRANCH** | `` | `(ram, 0x3cc5f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3cc5b8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99b2b8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11 | `0x3cc5b8` | **CBRANCH** | `` | `(ram, 0x3cc5f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3cc5c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x99b2bc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13 | `0x3cc5c4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 14 | `0x3cc5c8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3cc5c8` | **COPY** | `(unique, 0x3cc00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 16 | `0x3cc5c8` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(register, 0x4040, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x3cc5cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 18 | `0x3cc5cc` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3cc00, 4)` | Direct copy/assignment of a value |
| 19 | `0x3cc5cc` | **COPY** | `(ram, 0x99b2a4, 4)` | `(ram, 0x99b2a4, 4)` | Direct copy/assignment of a value |
| 20 | `0x3cc5cc` | **COPY** | `(ram, 0x99b2a8, 4)` | `(ram, 0x99b2a8, 4)` | Direct copy/assignment of a value |
| 21 | `0x3cc5cc` | **COPY** | `(ram, 0x99b2ac, 4)` | `(ram, 0x99b2ac, 4)` | Direct copy/assignment of a value |
| 22 | `0x3cc5cc` | **COPY** | `(ram, 0x99b2b0, 4)` | `(ram, 0x99b2b0, 4)` | Direct copy/assignment of a value |
| 23 | `0x3cc5cc` | **COPY** | `(ram, 0x99b2b4, 4)` | `(ram, 0x99b2b4, 4)` | Direct copy/assignment of a value |
| 24 | `0x3cc5cc` | **COPY** | `(ram, 0x99b2b8, 4)` | `(ram, 0x99b2b8, 4)` | Direct copy/assignment of a value |
| 25 | `0x3cc5cc` | **COPY** | `(ram, 0x99b2bc, 4)` | `(ram, 0x99b2bc, 4)` | Direct copy/assignment of a value |
| 26 | `0x3cc5d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 27 | `0x3cc5d4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 28 | `0x3cc5d4` | **COPY** | `(ram, 0x99b2a4, 4)` | `(ram, 0x99b2a4, 4)` | Direct copy/assignment of a value |
| 29 | `0x3cc5d4` | **COPY** | `(ram, 0x99b2a8, 4)` | `(ram, 0x99b2a8, 4)` | Direct copy/assignment of a value |
| 30 | `0x3cc5d4` | **COPY** | `(ram, 0x99b2ac, 4)` | `(ram, 0x99b2ac, 4)` | Direct copy/assignment of a value |
| 31 | `0x3cc5d4` | **COPY** | `(ram, 0x99b2b0, 4)` | `(ram, 0x99b2b0, 4)` | Direct copy/assignment of a value |
| 32 | `0x3cc5d4` | **COPY** | `(ram, 0x99b2b4, 4)` | `(ram, 0x99b2b4, 4)` | Direct copy/assignment of a value |
| 33 | `0x3cc5d4` | **COPY** | `(ram, 0x99b2b8, 4)` | `(ram, 0x99b2b8, 4)` | Direct copy/assignment of a value |
| 34 | `0x3cc5d4` | **COPY** | `(ram, 0x99b2bc, 4)` | `(ram, 0x99b2bc, 4)` | Direct copy/assignment of a value |
| 35 | `0x3cc5dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 36 | `0x3cc5dc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 37 | `0x3cc5dc` | **COPY** | `(ram, 0x99b2a4, 4)` | `(ram, 0x99b2a4, 4)` | Direct copy/assignment of a value |
| 38 | `0x3cc5dc` | **COPY** | `(ram, 0x99b2a8, 4)` | `(ram, 0x99b2a8, 4)` | Direct copy/assignment of a value |
| 39 | `0x3cc5dc` | **COPY** | `(ram, 0x99b2ac, 4)` | `(ram, 0x99b2ac, 4)` | Direct copy/assignment of a value |
| 40 | `0x3cc5dc` | **COPY** | `(ram, 0x99b2b0, 4)` | `(ram, 0x99b2b0, 4)` | Direct copy/assignment of a value |
| 41 | `0x3cc5dc` | **COPY** | `(ram, 0x99b2b4, 4)` | `(ram, 0x99b2b4, 4)` | Direct copy/assignment of a value |
| 42 | `0x3cc5dc` | **COPY** | `(ram, 0x99b2b8, 4)` | `(ram, 0x99b2b8, 4)` | Direct copy/assignment of a value |
| 43 | `0x3cc5dc` | **COPY** | `(ram, 0x99b2bc, 4)` | `(ram, 0x99b2bc, 4)` | Direct copy/assignment of a value |
| 44 | `0x3cc5e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 45 | `0x3cc5e4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 46 | `0x3cc5e4` | **COPY** | `(ram, 0x99b2a4, 4)` | `(ram, 0x99b2a4, 4)` | Direct copy/assignment of a value |
| 47 | `0x3cc5e4` | **COPY** | `(ram, 0x99b2a8, 4)` | `(ram, 0x99b2a8, 4)` | Direct copy/assignment of a value |
| 48 | `0x3cc5e4` | **COPY** | `(ram, 0x99b2ac, 4)` | `(ram, 0x99b2ac, 4)` | Direct copy/assignment of a value |
| 49 | `0x3cc5e4` | **COPY** | `(ram, 0x99b2b0, 4)` | `(ram, 0x99b2b0, 4)` | Direct copy/assignment of a value |
| 50 | `0x3cc5e4` | **COPY** | `(ram, 0x99b2b4, 4)` | `(ram, 0x99b2b4, 4)` | Direct copy/assignment of a value |
| 51 | `0x3cc5e4` | **COPY** | `(ram, 0x99b2b8, 4)` | `(ram, 0x99b2b8, 4)` | Direct copy/assignment of a value |
| 52 | `0x3cc5e4` | **COPY** | `(ram, 0x99b2bc, 4)` | `(ram, 0x99b2bc, 4)` | Direct copy/assignment of a value |
| 53 | `0x3cc5ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 54 | `0x3cc5ec` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 55 | `0x3cc5ec` | **COPY** | `(ram, 0x99b2a4, 4)` | `(ram, 0x99b2a4, 4)` | Direct copy/assignment of a value |
| 56 | `0x3cc5ec` | **COPY** | `(ram, 0x99b2a8, 4)` | `(ram, 0x99b2a8, 4)` | Direct copy/assignment of a value |
| 57 | `0x3cc5ec` | **COPY** | `(ram, 0x99b2ac, 4)` | `(ram, 0x99b2ac, 4)` | Direct copy/assignment of a value |
| 58 | `0x3cc5ec` | **COPY** | `(ram, 0x99b2b0, 4)` | `(ram, 0x99b2b0, 4)` | Direct copy/assignment of a value |
| 59 | `0x3cc5ec` | **COPY** | `(ram, 0x99b2b4, 4)` | `(ram, 0x99b2b4, 4)` | Direct copy/assignment of a value |
| 60 | `0x3cc5ec` | **COPY** | `(ram, 0x99b2b8, 4)` | `(ram, 0x99b2b8, 4)` | Direct copy/assignment of a value |
| 61 | `0x3cc5ec` | **COPY** | `(ram, 0x99b2bc, 4)` | `(ram, 0x99b2bc, 4)` | Direct copy/assignment of a value |
| 62 | `0x3cc5f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 63 | `0x3cc5f4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 64 | `0x3cc5f4` | **COPY** | `(ram, 0x99b2a4, 4)` | `(ram, 0x99b2a4, 4)` | Direct copy/assignment of a value |
| 65 | `0x3cc5f4` | **COPY** | `(ram, 0x99b2a8, 4)` | `(ram, 0x99b2a8, 4)` | Direct copy/assignment of a value |
| 66 | `0x3cc5f4` | **COPY** | `(ram, 0x99b2ac, 4)` | `(ram, 0x99b2ac, 4)` | Direct copy/assignment of a value |
| 67 | `0x3cc5f4` | **COPY** | `(ram, 0x99b2b0, 4)` | `(ram, 0x99b2b0, 4)` | Direct copy/assignment of a value |
| 68 | `0x3cc5f4` | **COPY** | `(ram, 0x99b2b4, 4)` | `(ram, 0x99b2b4, 4)` | Direct copy/assignment of a value |
| 69 | `0x3cc5f4` | **COPY** | `(ram, 0x99b2b8, 4)` | `(ram, 0x99b2b8, 4)` | Direct copy/assignment of a value |
| 70 | `0x3cc5f4` | **COPY** | `(ram, 0x99b2bc, 4)` | `(ram, 0x99b2bc, 4)` | Direct copy/assignment of a value |
| 71 | `0x3cc5fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 72 | `0x3cc5fc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 73 | `0x3cc5fc` | **COPY** | `(ram, 0x99b2a4, 4)` | `(ram, 0x99b2a4, 4)` | Direct copy/assignment of a value |
| 74 | `0x3cc5fc` | **COPY** | `(ram, 0x99b2a8, 4)` | `(ram, 0x99b2a8, 4)` | Direct copy/assignment of a value |
| 75 | `0x3cc5fc` | **COPY** | `(ram, 0x99b2ac, 4)` | `(ram, 0x99b2ac, 4)` | Direct copy/assignment of a value |
| 76 | `0x3cc5fc` | **COPY** | `(ram, 0x99b2b0, 4)` | `(ram, 0x99b2b0, 4)` | Direct copy/assignment of a value |
| 77 | `0x3cc5fc` | **COPY** | `(ram, 0x99b2b4, 4)` | `(ram, 0x99b2b4, 4)` | Direct copy/assignment of a value |
| 78 | `0x3cc5fc` | **COPY** | `(ram, 0x99b2b8, 4)` | `(ram, 0x99b2b8, 4)` | Direct copy/assignment of a value |
| 79 | `0x3cc5fc` | **COPY** | `(ram, 0x99b2bc, 4)` | `(ram, 0x99b2bc, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x3cc00, 4) | ? | — | 78 | 79 | 1 |
| iVar1 | (unique, 0x3cc00, 4) | ? | — | 52 | 78 | 26 |
| iVar1 | (register, 0x4040, 4) | ? | — | 78 | 104 | 26 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x3cc00, 4) | 0x3cc5c8 | COPY@0x3cc5cc |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 176 | Edges: 175

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3cc584 | — |
| block_1 | BlockNode | B1 | 0x3cc5d0 | — |
| block_2 | BlockNode | B2 | 0x3cc594 | — |
| block_3 | BlockNode | B3 | 0x3cc5d8 | — |
| block_4 | BlockNode | B4 | 0x3cc59c | — |
| block_5 | BlockNode | B5 | 0x3cc5e0 | — |
| block_6 | BlockNode | B6 | 0x3cc5a4 | — |
| block_7 | BlockNode | B7 | 0x3cc5e8 | — |
| block_8 | BlockNode | B8 | 0x3cc5ac | — |
| block_9 | BlockNode | B9 | 0x3cc5f0 | — |
| block_10 | BlockNode | B10 | 0x3cc5b4 | — |
| block_11 | BlockNode | B11 | 0x3cc5f8 | — |
| block_12 | BlockNode | B12 | 0x3cc5bc | — |
| block_13 | BlockNode | B13 | 0x3cc5c8 | — |
| block_14 | BlockNode | B14 | 0x3cc5c8 | — |
| stmt_0 | StmtNode | assignment | 0x3cc590 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0x99b2a4, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x3cc590 | 1 |
| expr_3 | ExprNode | None (ram, 0x3cc5d0, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3cc598 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (ram, 0x99b2a8, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x3cc598 | 3 |
| expr_7 | ExprNode | None (ram, 0x3cc5d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3cc5a0 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (ram, 0x99b2ac, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x3cc5a0 | 5 |
| expr_11 | ExprNode | None (ram, 0x3cc5e0, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3cc5a8 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (ram, 0x99b2b0, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x3cc5a8 | 7 |
| expr_15 | ExprNode | None (ram, 0x3cc5e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3cc5b0 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (ram, 0x99b2b4, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x3cc5b0 | 9 |
| expr_19 | ExprNode | None (ram, 0x3cc5f0, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3cc5b8 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (ram, 0x99b2b8, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x3cc5b8 | 11 |
| expr_23 | ExprNode | None (ram, 0x3cc5f8, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x3cc5c0 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (ram, 0x99b2bc, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3cc5c4 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 4) (const, 0x7, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x3cc5c8 | 14 |
| expr_29 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3cc5c8 | 15 |
| expr_31 | ExprNode | (unique, 0x3cc00, 4) (const, 0xffffffff, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3cc5c8 | 16 |
| expr_33 | ExprNode | (unique, 0x3cc00, 4) (register, 0x4040, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_34 | StmtNode | return | 0x3cc5cc | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3cc5cc | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (unique, 0x3cc00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3cc5cc | 19 |
| expr_39 | ExprNode | (ram, 0x99b2a4, 4) (ram, 0x99b2a4, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3cc5cc | 20 |
| expr_41 | ExprNode | (ram, 0x99b2a8, 4) (ram, 0x99b2a8, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3cc5cc | 21 |
| expr_43 | ExprNode | (ram, 0x99b2ac, 4) (ram, 0x99b2ac, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3cc5cc | 22 |
| expr_45 | ExprNode | (ram, 0x99b2b0, 4) (ram, 0x99b2b0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3cc5cc | 23 |
| expr_47 | ExprNode | (ram, 0x99b2b4, 4) (ram, 0x99b2b4, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3cc5cc | 24 |
| expr_49 | ExprNode | (ram, 0x99b2b8, 4) (ram, 0x99b2b8, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3cc5cc | 25 |
| expr_51 | ExprNode | (ram, 0x99b2bc, 4) (ram, 0x99b2bc, 4) | — | — |
| stmt_52 | StmtNode | return | 0x3cc5d4 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3cc5d4 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3cc5d4 | 28 |
| expr_57 | ExprNode | (ram, 0x99b2a4, 4) (ram, 0x99b2a4, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3cc5d4 | 29 |
| expr_59 | ExprNode | (ram, 0x99b2a8, 4) (ram, 0x99b2a8, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3cc5d4 | 30 |
| expr_61 | ExprNode | (ram, 0x99b2ac, 4) (ram, 0x99b2ac, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3cc5d4 | 31 |
| expr_63 | ExprNode | (ram, 0x99b2b0, 4) (ram, 0x99b2b0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3cc5d4 | 32 |
| expr_65 | ExprNode | (ram, 0x99b2b4, 4) (ram, 0x99b2b4, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3cc5d4 | 33 |
| expr_67 | ExprNode | (ram, 0x99b2b8, 4) (ram, 0x99b2b8, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3cc5d4 | 34 |
| expr_69 | ExprNode | (ram, 0x99b2bc, 4) (ram, 0x99b2bc, 4) | — | — |
| stmt_70 | StmtNode | return | 0x3cc5dc | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3cc5dc | 36 |
| expr_73 | ExprNode | (register, 0x4000, 4) (const, 0x2, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3cc5dc | 37 |
| expr_75 | ExprNode | (ram, 0x99b2a4, 4) (ram, 0x99b2a4, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3cc5dc | 38 |
| expr_77 | ExprNode | (ram, 0x99b2a8, 4) (ram, 0x99b2a8, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3cc5dc | 39 |
| expr_79 | ExprNode | (ram, 0x99b2ac, 4) (ram, 0x99b2ac, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3cc5dc | 40 |
| expr_81 | ExprNode | (ram, 0x99b2b0, 4) (ram, 0x99b2b0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3cc5dc | 41 |
| expr_83 | ExprNode | (ram, 0x99b2b4, 4) (ram, 0x99b2b4, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3cc5dc | 42 |
| expr_85 | ExprNode | (ram, 0x99b2b8, 4) (ram, 0x99b2b8, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3cc5dc | 43 |
| expr_87 | ExprNode | (ram, 0x99b2bc, 4) (ram, 0x99b2bc, 4) | — | — |
| stmt_88 | StmtNode | return | 0x3cc5e4 | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3cc5e4 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 4) (const, 0x3, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3cc5e4 | 46 |
| expr_93 | ExprNode | (ram, 0x99b2a4, 4) (ram, 0x99b2a4, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3cc5e4 | 47 |
| expr_95 | ExprNode | (ram, 0x99b2a8, 4) (ram, 0x99b2a8, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3cc5e4 | 48 |
| expr_97 | ExprNode | (ram, 0x99b2ac, 4) (ram, 0x99b2ac, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3cc5e4 | 49 |
| expr_99 | ExprNode | (ram, 0x99b2b0, 4) (ram, 0x99b2b0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3cc5e4 | 50 |
| expr_101 | ExprNode | (ram, 0x99b2b4, 4) (ram, 0x99b2b4, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3cc5e4 | 51 |
| expr_103 | ExprNode | (ram, 0x99b2b8, 4) (ram, 0x99b2b8, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3cc5e4 | 52 |
| expr_105 | ExprNode | (ram, 0x99b2bc, 4) (ram, 0x99b2bc, 4) | — | — |
| stmt_106 | StmtNode | return | 0x3cc5ec | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3cc5ec | 54 |
| expr_109 | ExprNode | (register, 0x4000, 4) (const, 0x4, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3cc5ec | 55 |
| expr_111 | ExprNode | (ram, 0x99b2a4, 4) (ram, 0x99b2a4, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3cc5ec | 56 |
| expr_113 | ExprNode | (ram, 0x99b2a8, 4) (ram, 0x99b2a8, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3cc5ec | 57 |
| expr_115 | ExprNode | (ram, 0x99b2ac, 4) (ram, 0x99b2ac, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3cc5ec | 58 |
| expr_117 | ExprNode | (ram, 0x99b2b0, 4) (ram, 0x99b2b0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3cc5ec | 59 |
| expr_119 | ExprNode | (ram, 0x99b2b4, 4) (ram, 0x99b2b4, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3cc5ec | 60 |
| expr_121 | ExprNode | (ram, 0x99b2b8, 4) (ram, 0x99b2b8, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3cc5ec | 61 |
| expr_123 | ExprNode | (ram, 0x99b2bc, 4) (ram, 0x99b2bc, 4) | — | — |
| stmt_124 | StmtNode | return | 0x3cc5f4 | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3cc5f4 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 4) (const, 0x5, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3cc5f4 | 64 |
| expr_129 | ExprNode | (ram, 0x99b2a4, 4) (ram, 0x99b2a4, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3cc5f4 | 65 |
| expr_131 | ExprNode | (ram, 0x99b2a8, 4) (ram, 0x99b2a8, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3cc5f4 | 66 |
| expr_133 | ExprNode | (ram, 0x99b2ac, 4) (ram, 0x99b2ac, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3cc5f4 | 67 |
| expr_135 | ExprNode | (ram, 0x99b2b0, 4) (ram, 0x99b2b0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3cc5f4 | 68 |
| expr_137 | ExprNode | (ram, 0x99b2b4, 4) (ram, 0x99b2b4, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3cc5f4 | 69 |
| expr_139 | ExprNode | (ram, 0x99b2b8, 4) (ram, 0x99b2b8, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3cc5f4 | 70 |
| expr_141 | ExprNode | (ram, 0x99b2bc, 4) (ram, 0x99b2bc, 4) | — | — |
| stmt_142 | StmtNode | return | 0x3cc5fc | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3cc5fc | 72 |
| expr_145 | ExprNode | (register, 0x4000, 4) (const, 0x6, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3cc5fc | 73 |
| expr_147 | ExprNode | (ram, 0x99b2a4, 4) (ram, 0x99b2a4, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3cc5fc | 74 |
| expr_149 | ExprNode | (ram, 0x99b2a8, 4) (ram, 0x99b2a8, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3cc5fc | 75 |
| expr_151 | ExprNode | (ram, 0x99b2ac, 4) (ram, 0x99b2ac, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3cc5fc | 76 |
| expr_153 | ExprNode | (ram, 0x99b2b0, 4) (ram, 0x99b2b0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3cc5fc | 77 |
| expr_155 | ExprNode | (ram, 0x99b2b4, 4) (ram, 0x99b2b4, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3cc5fc | 78 |
| expr_157 | ExprNode | (ram, 0x99b2b8, 4) (ram, 0x99b2b8, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3cc5fc | 79 |
| expr_159 | ExprNode | (ram, 0x99b2bc, 4) (ram, 0x99b2bc, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3cc590 | (unique, 0x31500, 1) = int_equal((ram, 0x99b2a4, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99b2a4, 4), (const, 0x0, 4) | inferred |
| 1 | 0x3cc590 | if ((unique, 0x31500, 1)) goto (ram, 0x3cc5d0, 1) |  | (ram, 0x3cc5d0, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x3cc598 | (unique, 0x31500, 1) = int_equal((ram, 0x99b2a8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99b2a8, 4), (const, 0x0, 4) | inferred |
| 3 | 0x3cc598 | if ((unique, 0x31500, 1)) goto (ram, 0x3cc5d8, 1) |  | (ram, 0x3cc5d8, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x3cc5a0 | (unique, 0x31500, 1) = int_equal((ram, 0x99b2ac, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99b2ac, 4), (const, 0x0, 4) | inferred |
| 5 | 0x3cc5a0 | if ((unique, 0x31500, 1)) goto (ram, 0x3cc5e0, 1) |  | (ram, 0x3cc5e0, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x3cc5a8 | (unique, 0x31500, 1) = int_notequal((ram, 0x99b2b0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99b2b0, 4), (const, 0x0, 4) | inferred |
| 7 | 0x3cc5a8 | if ((unique, 0x31500, 1)) goto (ram, 0x3cc5e8, 1) |  | (ram, 0x3cc5e8, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x3cc5b0 | (unique, 0x31500, 1) = int_equal((ram, 0x99b2b4, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99b2b4, 4), (const, 0x0, 4) | inferred |
| 9 | 0x3cc5b0 | if ((unique, 0x31500, 1)) goto (ram, 0x3cc5f0, 1) |  | (ram, 0x3cc5f0, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x3cc5b8 | (unique, 0x31500, 1) = int_notequal((ram, 0x99b2b8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99b2b8, 4), (const, 0x0, 4) | inferred |
| 11 | 0x3cc5b8 | if ((unique, 0x31500, 1)) goto (ram, 0x3cc5f8, 1) |  | (ram, 0x3cc5f8, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x3cc5c0 | (register, 0x108, 1) = int_notequal((ram, 0x99b2bc, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (ram, 0x99b2bc, 4), (const, 0x0, 4) | inferred |
| 13 | 0x3cc5c4 | (register, 0x4040, 4) = copy((const, 0x7, 4)) | (register, 0x4040, 4) | (const, 0x7, 4) | inferred |
| 14 | 0x3cc5c8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 15 | 0x3cc5c8 | (unique, 0x3cc00, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x3cc00, 4) | (const, 0xffffffff, 4) | inferred |
| 16 | 0x3cc5c8 | (unique, 0x3cc00, 4) = phi((register, 0x4040, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (register, 0x4040, 4), (unique, 0x3cc00, 4) | inferred |
| 17 | 0x3cc5cc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 18 | 0x3cc5cc | (register, 0x4000, 4) = copy((unique, 0x3cc00, 4)) | (register, 0x4000, 4) | (unique, 0x3cc00, 4) | inferred |
| 19 | 0x3cc5cc | (ram, 0x99b2a4, 4) = copy((ram, 0x99b2a4, 4)) | (ram, 0x99b2a4, 4) | (ram, 0x99b2a4, 4) | inferred |
| 20 | 0x3cc5cc | (ram, 0x99b2a8, 4) = copy((ram, 0x99b2a8, 4)) | (ram, 0x99b2a8, 4) | (ram, 0x99b2a8, 4) | inferred |
| 21 | 0x3cc5cc | (ram, 0x99b2ac, 4) = copy((ram, 0x99b2ac, 4)) | (ram, 0x99b2ac, 4) | (ram, 0x99b2ac, 4) | inferred |
| 22 | 0x3cc5cc | (ram, 0x99b2b0, 4) = copy((ram, 0x99b2b0, 4)) | (ram, 0x99b2b0, 4) | (ram, 0x99b2b0, 4) | inferred |
| 23 | 0x3cc5cc | (ram, 0x99b2b4, 4) = copy((ram, 0x99b2b4, 4)) | (ram, 0x99b2b4, 4) | (ram, 0x99b2b4, 4) | inferred |
| 24 | 0x3cc5cc | (ram, 0x99b2b8, 4) = copy((ram, 0x99b2b8, 4)) | (ram, 0x99b2b8, 4) | (ram, 0x99b2b8, 4) | inferred |
| 25 | 0x3cc5cc | (ram, 0x99b2bc, 4) = copy((ram, 0x99b2bc, 4)) | (ram, 0x99b2bc, 4) | (ram, 0x99b2bc, 4) | inferred |
| 26 | 0x3cc5d4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 27 | 0x3cc5d4 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 28 | 0x3cc5d4 | (ram, 0x99b2a4, 4) = copy((ram, 0x99b2a4, 4)) | (ram, 0x99b2a4, 4) | (ram, 0x99b2a4, 4) | inferred |
| 29 | 0x3cc5d4 | (ram, 0x99b2a8, 4) = copy((ram, 0x99b2a8, 4)) | (ram, 0x99b2a8, 4) | (ram, 0x99b2a8, 4) | inferred |
| 30 | 0x3cc5d4 | (ram, 0x99b2ac, 4) = copy((ram, 0x99b2ac, 4)) | (ram, 0x99b2ac, 4) | (ram, 0x99b2ac, 4) | inferred |
| 31 | 0x3cc5d4 | (ram, 0x99b2b0, 4) = copy((ram, 0x99b2b0, 4)) | (ram, 0x99b2b0, 4) | (ram, 0x99b2b0, 4) | inferred |
| 32 | 0x3cc5d4 | (ram, 0x99b2b4, 4) = copy((ram, 0x99b2b4, 4)) | (ram, 0x99b2b4, 4) | (ram, 0x99b2b4, 4) | inferred |
| 33 | 0x3cc5d4 | (ram, 0x99b2b8, 4) = copy((ram, 0x99b2b8, 4)) | (ram, 0x99b2b8, 4) | (ram, 0x99b2b8, 4) | inferred |
| 34 | 0x3cc5d4 | (ram, 0x99b2bc, 4) = copy((ram, 0x99b2bc, 4)) | (ram, 0x99b2bc, 4) | (ram, 0x99b2bc, 4) | inferred |
| 35 | 0x3cc5dc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 36 | 0x3cc5dc | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 37 | 0x3cc5dc | (ram, 0x99b2a4, 4) = copy((ram, 0x99b2a4, 4)) | (ram, 0x99b2a4, 4) | (ram, 0x99b2a4, 4) | inferred |
| 38 | 0x3cc5dc | (ram, 0x99b2a8, 4) = copy((ram, 0x99b2a8, 4)) | (ram, 0x99b2a8, 4) | (ram, 0x99b2a8, 4) | inferred |
| 39 | 0x3cc5dc | (ram, 0x99b2ac, 4) = copy((ram, 0x99b2ac, 4)) | (ram, 0x99b2ac, 4) | (ram, 0x99b2ac, 4) | inferred |
| 40 | 0x3cc5dc | (ram, 0x99b2b0, 4) = copy((ram, 0x99b2b0, 4)) | (ram, 0x99b2b0, 4) | (ram, 0x99b2b0, 4) | inferred |
| 41 | 0x3cc5dc | (ram, 0x99b2b4, 4) = copy((ram, 0x99b2b4, 4)) | (ram, 0x99b2b4, 4) | (ram, 0x99b2b4, 4) | inferred |
| 42 | 0x3cc5dc | (ram, 0x99b2b8, 4) = copy((ram, 0x99b2b8, 4)) | (ram, 0x99b2b8, 4) | (ram, 0x99b2b8, 4) | inferred |
| 43 | 0x3cc5dc | (ram, 0x99b2bc, 4) = copy((ram, 0x99b2bc, 4)) | (ram, 0x99b2bc, 4) | (ram, 0x99b2bc, 4) | inferred |
| 44 | 0x3cc5e4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 45 | 0x3cc5e4 | (register, 0x4000, 4) = copy((const, 0x3, 4)) | (register, 0x4000, 4) | (const, 0x3, 4) | inferred |
| 46 | 0x3cc5e4 | (ram, 0x99b2a4, 4) = copy((ram, 0x99b2a4, 4)) | (ram, 0x99b2a4, 4) | (ram, 0x99b2a4, 4) | inferred |
| 47 | 0x3cc5e4 | (ram, 0x99b2a8, 4) = copy((ram, 0x99b2a8, 4)) | (ram, 0x99b2a8, 4) | (ram, 0x99b2a8, 4) | inferred |
| 48 | 0x3cc5e4 | (ram, 0x99b2ac, 4) = copy((ram, 0x99b2ac, 4)) | (ram, 0x99b2ac, 4) | (ram, 0x99b2ac, 4) | inferred |
| 49 | 0x3cc5e4 | (ram, 0x99b2b0, 4) = copy((ram, 0x99b2b0, 4)) | (ram, 0x99b2b0, 4) | (ram, 0x99b2b0, 4) | inferred |
| 50 | 0x3cc5e4 | (ram, 0x99b2b4, 4) = copy((ram, 0x99b2b4, 4)) | (ram, 0x99b2b4, 4) | (ram, 0x99b2b4, 4) | inferred |
| 51 | 0x3cc5e4 | (ram, 0x99b2b8, 4) = copy((ram, 0x99b2b8, 4)) | (ram, 0x99b2b8, 4) | (ram, 0x99b2b8, 4) | inferred |
| 52 | 0x3cc5e4 | (ram, 0x99b2bc, 4) = copy((ram, 0x99b2bc, 4)) | (ram, 0x99b2bc, 4) | (ram, 0x99b2bc, 4) | inferred |
| 53 | 0x3cc5ec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 54 | 0x3cc5ec | (register, 0x4000, 4) = copy((const, 0x4, 4)) | (register, 0x4000, 4) | (const, 0x4, 4) | inferred |
| 55 | 0x3cc5ec | (ram, 0x99b2a4, 4) = copy((ram, 0x99b2a4, 4)) | (ram, 0x99b2a4, 4) | (ram, 0x99b2a4, 4) | inferred |
| 56 | 0x3cc5ec | (ram, 0x99b2a8, 4) = copy((ram, 0x99b2a8, 4)) | (ram, 0x99b2a8, 4) | (ram, 0x99b2a8, 4) | inferred |
| 57 | 0x3cc5ec | (ram, 0x99b2ac, 4) = copy((ram, 0x99b2ac, 4)) | (ram, 0x99b2ac, 4) | (ram, 0x99b2ac, 4) | inferred |
| 58 | 0x3cc5ec | (ram, 0x99b2b0, 4) = copy((ram, 0x99b2b0, 4)) | (ram, 0x99b2b0, 4) | (ram, 0x99b2b0, 4) | inferred |
| 59 | 0x3cc5ec | (ram, 0x99b2b4, 4) = copy((ram, 0x99b2b4, 4)) | (ram, 0x99b2b4, 4) | (ram, 0x99b2b4, 4) | inferred |
| 60 | 0x3cc5ec | (ram, 0x99b2b8, 4) = copy((ram, 0x99b2b8, 4)) | (ram, 0x99b2b8, 4) | (ram, 0x99b2b8, 4) | inferred |
| 61 | 0x3cc5ec | (ram, 0x99b2bc, 4) = copy((ram, 0x99b2bc, 4)) | (ram, 0x99b2bc, 4) | (ram, 0x99b2bc, 4) | inferred |
| 62 | 0x3cc5f4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 63 | 0x3cc5f4 | (register, 0x4000, 4) = copy((const, 0x5, 4)) | (register, 0x4000, 4) | (const, 0x5, 4) | inferred |
| 64 | 0x3cc5f4 | (ram, 0x99b2a4, 4) = copy((ram, 0x99b2a4, 4)) | (ram, 0x99b2a4, 4) | (ram, 0x99b2a4, 4) | inferred |
| 65 | 0x3cc5f4 | (ram, 0x99b2a8, 4) = copy((ram, 0x99b2a8, 4)) | (ram, 0x99b2a8, 4) | (ram, 0x99b2a8, 4) | inferred |
| 66 | 0x3cc5f4 | (ram, 0x99b2ac, 4) = copy((ram, 0x99b2ac, 4)) | (ram, 0x99b2ac, 4) | (ram, 0x99b2ac, 4) | inferred |
| 67 | 0x3cc5f4 | (ram, 0x99b2b0, 4) = copy((ram, 0x99b2b0, 4)) | (ram, 0x99b2b0, 4) | (ram, 0x99b2b0, 4) | inferred |
| 68 | 0x3cc5f4 | (ram, 0x99b2b4, 4) = copy((ram, 0x99b2b4, 4)) | (ram, 0x99b2b4, 4) | (ram, 0x99b2b4, 4) | inferred |
| 69 | 0x3cc5f4 | (ram, 0x99b2b8, 4) = copy((ram, 0x99b2b8, 4)) | (ram, 0x99b2b8, 4) | (ram, 0x99b2b8, 4) | inferred |
| 70 | 0x3cc5f4 | (ram, 0x99b2bc, 4) = copy((ram, 0x99b2bc, 4)) | (ram, 0x99b2bc, 4) | (ram, 0x99b2bc, 4) | inferred |
| 71 | 0x3cc5fc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 72 | 0x3cc5fc | (register, 0x4000, 4) = copy((const, 0x6, 4)) | (register, 0x4000, 4) | (const, 0x6, 4) | inferred |
| 73 | 0x3cc5fc | (ram, 0x99b2a4, 4) = copy((ram, 0x99b2a4, 4)) | (ram, 0x99b2a4, 4) | (ram, 0x99b2a4, 4) | inferred |
| 74 | 0x3cc5fc | (ram, 0x99b2a8, 4) = copy((ram, 0x99b2a8, 4)) | (ram, 0x99b2a8, 4) | (ram, 0x99b2a8, 4) | inferred |
| 75 | 0x3cc5fc | (ram, 0x99b2ac, 4) = copy((ram, 0x99b2ac, 4)) | (ram, 0x99b2ac, 4) | (ram, 0x99b2ac, 4) | inferred |
| 76 | 0x3cc5fc | (ram, 0x99b2b0, 4) = copy((ram, 0x99b2b0, 4)) | (ram, 0x99b2b0, 4) | (ram, 0x99b2b0, 4) | inferred |
| 77 | 0x3cc5fc | (ram, 0x99b2b4, 4) = copy((ram, 0x99b2b4, 4)) | (ram, 0x99b2b4, 4) | (ram, 0x99b2b4, 4) | inferred |
| 78 | 0x3cc5fc | (ram, 0x99b2b8, 4) = copy((ram, 0x99b2b8, 4)) | (ram, 0x99b2b8, 4) | (ram, 0x99b2b8, 4) | inferred |
| 79 | 0x3cc5fc | (ram, 0x99b2bc, 4) = copy((ram, 0x99b2bc, 4)) | (ram, 0x99b2bc, 4) | (ram, 0x99b2bc, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x3cc584\n0x3cc590"]
    BB1["Block 1\n0x3cc5d0\n0x3cc5d4"]
    BB2["Block 2\n0x3cc594\n0x3cc598"]
    BB3["Block 3\n0x3cc5d8\n0x3cc5dc"]
    BB4["Block 4\n0x3cc59c\n0x3cc5a0"]
    BB5["Block 5\n0x3cc5e0\n0x3cc5e4"]
    BB6["Block 6\n0x3cc5a4\n0x3cc5a8"]
    BB7["Block 7\n0x3cc5e8\n0x3cc5ec"]
    BB8["Block 8\n0x3cc5ac\n0x3cc5b0"]
    BB9["Block 9\n0x3cc5f0\n0x3cc5f4"]
    BB10["Block 10\n0x3cc5b4\n0x3cc5b8"]
    BB11["Block 11\n0x3cc5f8\n0x3cc5fc"]
    BB12["Block 12\n0x3cc5bc\n0x3cc5c8"]
    BB13["Block 13\n0x3cc5c8\n0x3cc5c8"]
    BB14["Block 14\n0x3cc5c8\n0x3cc5cc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3cc584 | 0x3cc590 | 0 | 2 |
| 1 | 0x3cc5d0 | 0x3cc5d4 | 1 | 0 |
| 2 | 0x3cc594 | 0x3cc598 | 1 | 2 |
| 3 | 0x3cc5d8 | 0x3cc5dc | 1 | 0 |
| 4 | 0x3cc59c | 0x3cc5a0 | 1 | 2 |
| 5 | 0x3cc5e0 | 0x3cc5e4 | 1 | 0 |
| 6 | 0x3cc5a4 | 0x3cc5a8 | 1 | 2 |
| 7 | 0x3cc5e8 | 0x3cc5ec | 1 | 0 |
| 8 | 0x3cc5ac | 0x3cc5b0 | 1 | 2 |
| 9 | 0x3cc5f0 | 0x3cc5f4 | 1 | 0 |
| 10 | 0x3cc5b4 | 0x3cc5b8 | 1 | 2 |
| 11 | 0x3cc5f8 | 0x3cc5fc | 1 | 0 |
| 12 | 0x3cc5bc | 0x3cc5c8 | 1 | 2 |
| 13 | 0x3cc5c8 | 0x3cc5c8 | 1 | 1 |
| 14 | 0x3cc5c8 | 0x3cc5cc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x3cc584\n0x3cc593"]
    BB1["Block 1\n0x3cc594\n0x3cc59b"]
    BB2["Block 2\n0x3cc59c\n0x3cc5a3"]
    BB3["Block 3\n0x3cc5a4\n0x3cc5ab"]
    BB4["Block 4\n0x3cc5ac\n0x3cc5b3"]
    BB5["Block 5\n0x3cc5b4\n0x3cc5bb"]
    BB6["Block 6\n0x3cc5bc\n0x3cc5cf"]
    BB7["Block 7\n0x3cc5d0\n0x3cc5d7"]
    BB8["Block 8\n0x3cc5d8\n0x3cc5df"]
    BB9["Block 9\n0x3cc5e0\n0x3cc5e7"]
    BB10["Block 10\n0x3cc5e8\n0x3cc5ef"]
    BB11["Block 11\n0x3cc5f0\n0x3cc5f7"]
    BB12["Block 12\n0x3cc5f8\n0x3cc5ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3cc584 | 0x3cc593 | 4 |
| 1 | 0x3cc594 | 0x3cc59b | 2 |
| 2 | 0x3cc59c | 0x3cc5a3 | 2 |
| 3 | 0x3cc5a4 | 0x3cc5ab | 2 |
| 4 | 0x3cc5ac | 0x3cc5b3 | 2 |
| 5 | 0x3cc5b4 | 0x3cc5bb | 2 |
| 6 | 0x3cc5bc | 0x3cc5cf | 5 |
| 7 | 0x3cc5d0 | 0x3cc5d7 | 2 |
| 8 | 0x3cc5d8 | 0x3cc5df | 2 |
| 9 | 0x3cc5e0 | 0x3cc5e7 | 2 |
| 10 | 0x3cc5e8 | 0x3cc5ef | 2 |
| 11 | 0x3cc5f0 | 0x3cc5f7 | 2 |
| 12 | 0x3cc5f8 | 0x3cc5ff | 2 |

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
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b710` | — | — | INDIRECTION | No | Yes |
| `0x89a6e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | GetNextLightApplied | — | DATA | Yes | Yes |
