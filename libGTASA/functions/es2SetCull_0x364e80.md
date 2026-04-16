# Function: `es2SetCull`

| Property | Value |
| -------- | ----- |
| **Address** | `0x364e80` |
| **Signature** | `void es2SetCull(RQCullMode mode)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x364e80` .. `0x364f3b` |

## Function Metadata

**Comment:**

RQES2State.cpp:115
DWARF DIE: b372e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x364e80
 * Signature: void es2SetCull(RQCullMode mode)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glDisable @ 0x31b8c0 | <EXTERNAL>
 * CALLEE: glEnable @ 0x324300 | <EXTERNAL>
 * CALLEE: glCullFace @ 0x328930 | <EXTERNAL>
 * TYPE: RQCullMode | RQCullMode
 * TYPE: undefined8 | undefined8
 * TYPE: bool | bool
 */

/* RQES2State.cpp:115
   DWARF DIE: b372e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void es2SetCull(RQCullMode mode)

{
  bool bVar1;
  undefined8 uVar2;
  
  if (mode == RCM_None) {
    if (!cullEnabled) goto LAB_00364ef0;
  }
  else if (!cullDisabled == cullEnabled) goto LAB_00364ef0;
  bVar1 = !cullEnabled;
  if (bVar1) {
    glEnable(0xb44);
    cullEnabled = bVar1;
  }
  else {
    glDisable(0xb44);
    cullEnabled = bVar1;
  }
LAB_00364ef0:
  if (cullEnabled != false) {
    if (mode == RCM_All) {
      uVar2 = 0x408;
    }
    else if (mode == RCM_Back) {
      uVar2 = 0x405;
    }
    else {
      if (mode != RCM_Front) {
        curMode = mode;
        return;
      }
      uVar2 = 0x404;
    }
    glCullFace(uVar2);
  }
  curMode = mode;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x364e9c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x364e9c` | **CBRANCH** | `` | `(ram, 0x364ed0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x364eac` | **BOOL_NEGATE** | `(unique, 0x3f800, 1)` | `(ram, 0x99a1a8, 1)` | Boolean NOT (logical negation) |
| 3 | `0x364eb4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3f800, 1), (ram, 0x99a1a0, 1)` | Integer equality comparison (==) |
| 4 | `0x364eb8` | **CBRANCH** | `` | `(ram, 0x364ef0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x364eb8` | **COPY** | `(unique, 0x10000033, 1)` | `(ram, 0x99a1a0, 1)` | Direct copy/assignment of a value |
| 6 | `0x364ebc` | **BOOL_NEGATE** | `(unique, 0x31500, 1)` | `(ram, 0x99a1a0, 1)` | Boolean NOT (logical negation) |
| 7 | `0x364ebc` | **CBRANCH** | `` | `(ram, 0x364ee0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x364ec4` | **CALL** | `` | `(ram, 0x31b8c0, 8), (const, 0xb44, 8)` | Direct function call |
| 9 | `0x364ec4` | **INDIRECT** | `(ram, 0x99a1a0, 1)` | `(ram, 0x99a1a0, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x364ec4` | **INDIRECT** | `(ram, 0x99a1a4, 4)` | `(ram, 0x99a1a4, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x364ec4` | **INDIRECT** | `(ram, 0x99a1a8, 1)` | `(ram, 0x99a1a8, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x364ecc` | **BRANCH** | `` | `(ram, 0x364eec, 1)` | Unconditional jump to target address |
| 13 | `0x364ecc` | **COPY** | `(unique, 0x10000035, 1)` | `(unique, 0x31500, 1)` | Direct copy/assignment of a value |
| 14 | `0x364ed8` | **CBRANCH** | `` | `(ram, 0x364ebc, 1), (unique, 0x10000032, 1)` | Conditional branch based on boolean condition |
| 15 | `0x364ed8` | **BOOL_NEGATE** | `(unique, 0x10000032, 1)` | `(ram, 0x99a1a0, 1)` | Boolean NOT (logical negation) |
| 16 | `0x364ed8` | **COPY** | `(unique, 0x10000034, 1)` | `(ram, 0x99a1a0, 1)` | Direct copy/assignment of a value |
| 17 | `0x364ee4` | **CALL** | `` | `(ram, 0x324300, 8), (const, 0xb44, 8)` | Direct function call |
| 18 | `0x364ee4` | **INDIRECT** | `(ram, 0x99a1a0, 1)` | `(ram, 0x99a1a0, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x364ee4` | **INDIRECT** | `(ram, 0x99a1a4, 4)` | `(ram, 0x99a1a4, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x364ee4` | **INDIRECT** | `(ram, 0x99a1a8, 1)` | `(ram, 0x99a1a8, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x364ee8` | **COPY** | `(unique, 0x10000036, 1)` | `(unique, 0x31500, 1)` | Direct copy/assignment of a value |
| 22 | `0x364ef0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99a1a0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 23 | `0x364ef0` | **CBRANCH** | `` | `(ram, 0x364f24, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x364ef0` | **MULTIEQUAL** | `(ram, 0x99a1a0, 1)` | `(unique, 0x10000033, 1), (unique, 0x10000034, 1), (unique, 0x10000035...` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x364ef0` | **MULTIEQUAL** | `(ram, 0x99a1a4, 4)` | `(ram, 0x99a1a4, 4), (ram, 0x99a1a4, 4), (ram, 0x99a1a4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x364ef0` | **MULTIEQUAL** | `(ram, 0x99a1a8, 1)` | `(ram, 0x99a1a8, 1), (ram, 0x99a1a8, 1), (ram, 0x99a1a8, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x364ef4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 28 | `0x364ef8` | **CBRANCH** | `` | `(ram, 0x364f14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x364efc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 30 | `0x364f00` | **CBRANCH** | `` | `(ram, 0x364f1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x364f04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 32 | `0x364f08` | **CBRANCH** | `` | `(ram, 0x364f24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x364f0c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x404, 8)` | Direct copy/assignment of a value |
| 34 | `0x364f10` | **BRANCH** | `` | `(ram, 0x364f20, 1)` | Unconditional jump to target address |
| 35 | `0x364f14` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x408, 8)` | Direct copy/assignment of a value |
| 36 | `0x364f18` | **BRANCH** | `` | `(ram, 0x364f20, 1)` | Unconditional jump to target address |
| 37 | `0x364f1c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x405, 8)` | Direct copy/assignment of a value |
| 38 | `0x364f20` | **CALL** | `` | `(ram, 0x328930, 8), (register, 0x4000, 8)` | Direct function call |
| 39 | `0x364f20` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x364f20` | **INDIRECT** | `(ram, 0x99a1a0, 1)` | `(ram, 0x99a1a0, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x364f20` | **INDIRECT** | `(ram, 0x99a1a4, 4)` | `(ram, 0x99a1a4, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x364f20` | **INDIRECT** | `(ram, 0x99a1a8, 1)` | `(ram, 0x99a1a8, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x364f24` | **MULTIEQUAL** | `(ram, 0x99a1a0, 1)` | `(ram, 0x99a1a0, 1), (ram, 0x99a1a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x364f24` | **MULTIEQUAL** | `(ram, 0x99a1a8, 1)` | `(ram, 0x99a1a8, 1), (ram, 0x99a1a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x364f30` | **COPY** | `(ram, 0x99a1a4, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 46 | `0x364f38` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 47 | `0x364f38` | **COPY** | `(ram, 0x99a1a0, 1)` | `(ram, 0x99a1a0, 1)` | Direct copy/assignment of a value |
| 48 | `0x364f38` | **COPY** | `(ram, 0x99a1a4, 4)` | `(ram, 0x99a1a4, 4)` | Direct copy/assignment of a value |
| 49 | `0x364f38` | **COPY** | `(ram, 0x99a1a8, 1)` | `(ram, 0x99a1a8, 1)` | Direct copy/assignment of a value |
| 50 | `0x364f38` | **COPY** | `(ram, 0x99a1a0, 1)` | `(ram, 0x99a1a0, 1)` | Direct copy/assignment of a value |
| 51 | `0x364f38` | **COPY** | `(ram, 0x99a1a4, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 52 | `0x364f38` | **COPY** | `(ram, 0x99a1a8, 1)` | `(ram, 0x99a1a8, 1)` | Direct copy/assignment of a value |
| 53 | `0x364f38` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| mode | (register, 0x4000, 4) | ? | — | 26 | 365 | 339 |
| uVar2 | (register, 0x4000, 8) | ? | — | 98 | 248 | 150 |
| uVar2 | (register, 0x4000, 8) | ? | — | 95 | 248 | 153 |
| uVar2 | (register, 0x4000, 8) | ? | — | 119 | 248 | 129 |
| uVar2 | (register, 0x4000, 8) | ? | — | 120 | 248 | 128 |
| bVar1 | (unique, 0x31500, 1) | ? | — | 48 | 373 | 325 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mode | RQCullMode | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x4000, 8) | 0x364f20 | CALL@0x364f20 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 18

## Decompiler AST

Nodes: 125 | Edges: 124

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x364e80 | — |
| block_1 | BlockNode | B1 | 0x364ed0 | — |
| block_2 | BlockNode | B2 | 0x364ea0 | — |
| block_3 | BlockNode | B3 | 0x364ebc | — |
| block_4 | BlockNode | B4 | 0x364ee0 | — |
| block_5 | BlockNode | B5 | 0x364ec0 | — |
| block_6 | BlockNode | B6 | 0x364ef0 | — |
| block_7 | BlockNode | B7 | 0x364ef4 | — |
| block_8 | BlockNode | B8 | 0x364f14 | — |
| block_9 | BlockNode | B9 | 0x364efc | — |
| block_10 | BlockNode | B10 | 0x364f1c | — |
| block_11 | BlockNode | B11 | 0x364f04 | — |
| block_12 | BlockNode | B12 | 0x364f24 | — |
| block_13 | BlockNode | B13 | 0x364f0c | — |
| block_14 | BlockNode | B14 | 0x364f20 | — |
| block_15 | BlockNode | B15 | 0x364f24 | — |
| stmt_0 | StmtNode | assignment | 0x364e9c | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x364e9c | 1 |
| expr_3 | ExprNode | None (ram, 0x364ed0, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x364eac | 2 |
| expr_5 | ExprNode | (unique, 0x3f800, 1) (ram, 0x99a1a8, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x364eb4 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x3f800, 1), (ram, 0x99a1a0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x364eb8 | 4 |
| expr_9 | ExprNode | None (ram, 0x364ef0, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x364eb8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000033, 1) (ram, 0x99a1a0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x364ebc | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (ram, 0x99a1a0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x364ebc | 7 |
| expr_15 | ExprNode | None (ram, 0x364ee0, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | call | 0x364ec4 | 8 |
| expr_17 | ExprNode | None (ram, 0x31b8c0, 8), (const, 0xb44, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x364ec4 | 9 |
| expr_19 | ExprNode | (ram, 0x99a1a0, 1) (ram, 0x99a1a0, 1), (const, 0x34, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x364ec4 | 10 |
| expr_21 | ExprNode | (ram, 0x99a1a4, 4) (ram, 0x99a1a4, 4), (const, 0x34, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x364ec4 | 11 |
| expr_23 | ExprNode | (ram, 0x99a1a8, 1) (ram, 0x99a1a8, 1), (const, 0x34, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x364ecc | 12 |
| expr_25 | ExprNode | None (ram, 0x364eec, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x364ecc | 13 |
| expr_27 | ExprNode | (unique, 0x10000035, 1) (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x364ed8 | 14 |
| expr_29 | ExprNode | None (ram, 0x364ebc, 1), (unique, 0x10000032, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x364ed8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000032, 1) (ram, 0x99a1a0, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x364ed8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000034, 1) (ram, 0x99a1a0, 1) | — | — |
| stmt_34 | StmtNode | call | 0x364ee4 | 17 |
| expr_35 | ExprNode | None (ram, 0x324300, 8), (const, 0xb44, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x364ee4 | 18 |
| expr_37 | ExprNode | (ram, 0x99a1a0, 1) (ram, 0x99a1a0, 1), (const, 0x7c, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x364ee4 | 19 |
| expr_39 | ExprNode | (ram, 0x99a1a4, 4) (ram, 0x99a1a4, 4), (const, 0x7c, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x364ee4 | 20 |
| expr_41 | ExprNode | (ram, 0x99a1a8, 1) (ram, 0x99a1a8, 1), (const, 0x7c, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x364ee8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000036, 1) (unique, 0x31500, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x364ef0 | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (ram, 0x99a1a0, 1), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x364ef0 | 23 |
| expr_47 | ExprNode | None (ram, 0x364f24, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x364ef0 | 24 |
| expr_49 | ExprNode | (ram, 0x99a1a0, 1) (unique, 0x10000033, 1), (unique, 0x10000034, 1), (unique,... | — | — |
| stmt_50 | StmtNode | assignment | 0x364ef0 | 25 |
| expr_51 | ExprNode | (ram, 0x99a1a4, 4) (ram, 0x99a1a4, 4), (ram, 0x99a1a4, 4), (ram, 0x99a1a4, 4)... | — | — |
| stmt_52 | StmtNode | assignment | 0x364ef0 | 26 |
| expr_53 | ExprNode | (ram, 0x99a1a8, 1) (ram, 0x99a1a8, 1), (ram, 0x99a1a8, 1), (ram, 0x99a1a8, 1)... | — | — |
| stmt_54 | StmtNode | assignment | 0x364ef4 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x364ef8 | 28 |
| expr_57 | ExprNode | None (ram, 0x364f14, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x364efc | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x364f00 | 30 |
| expr_61 | ExprNode | None (ram, 0x364f1c, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x364f04 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x364f08 | 32 |
| expr_65 | ExprNode | None (ram, 0x364f24, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x364f0c | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (const, 0x404, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x364f10 | 34 |
| expr_69 | ExprNode | None (ram, 0x364f20, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x364f14 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (const, 0x408, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x364f18 | 36 |
| expr_73 | ExprNode | None (ram, 0x364f20, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x364f1c | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (const, 0x405, 8) | — | — |
| stmt_76 | StmtNode | call | 0x364f20 | 38 |
| expr_77 | ExprNode | None (ram, 0x328930, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x364f20 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_80 | StmtNode | assignment | 0x364f20 | 40 |
| expr_81 | ExprNode | (ram, 0x99a1a0, 1) (ram, 0x99a1a0, 1), (const, 0x62, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x364f20 | 41 |
| expr_83 | ExprNode | (ram, 0x99a1a4, 4) (ram, 0x99a1a4, 4), (const, 0x62, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x364f20 | 42 |
| expr_85 | ExprNode | (ram, 0x99a1a8, 1) (ram, 0x99a1a8, 1), (const, 0x62, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x364f24 | 43 |
| expr_87 | ExprNode | (ram, 0x99a1a0, 1) (ram, 0x99a1a0, 1), (ram, 0x99a1a0, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x364f24 | 44 |
| expr_89 | ExprNode | (ram, 0x99a1a8, 1) (ram, 0x99a1a8, 1), (ram, 0x99a1a8, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x364f30 | 45 |
| expr_91 | ExprNode | (ram, 0x99a1a4, 4) (register, 0x4000, 4) | — | — |
| stmt_92 | StmtNode | return | 0x364f38 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x364f38 | 47 |
| expr_95 | ExprNode | (ram, 0x99a1a0, 1) (ram, 0x99a1a0, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x364f38 | 48 |
| expr_97 | ExprNode | (ram, 0x99a1a4, 4) (ram, 0x99a1a4, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x364f38 | 49 |
| expr_99 | ExprNode | (ram, 0x99a1a8, 1) (ram, 0x99a1a8, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x364f38 | 50 |
| expr_101 | ExprNode | (ram, 0x99a1a0, 1) (ram, 0x99a1a0, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x364f38 | 51 |
| expr_103 | ExprNode | (ram, 0x99a1a4, 4) (register, 0x4000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x364f38 | 52 |
| expr_105 | ExprNode | (ram, 0x99a1a8, 1) (ram, 0x99a1a8, 1) | — | — |
| stmt_106 | StmtNode | return | 0x364f38 | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x364e9c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 1 | 0x364e9c | if ((unique, 0x31500, 1)) goto (ram, 0x364ed0, 1) |  | (ram, 0x364ed0, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x364eac | (unique, 0x3f800, 1) = bool_negate((ram, 0x99a1a8, 1)) | (unique, 0x3f800, 1) | (ram, 0x99a1a8, 1) | inferred |
| 3 | 0x364eb4 | (register, 0x108, 1) = int_equal((unique, 0x3f800, 1), (ram, 0x99a1a0, 1)) | (register, 0x108, 1) | (unique, 0x3f800, 1), (ram, 0x99a1a0, 1) | inferred |
| 4 | 0x364eb8 | if ((register, 0x108, 1)) goto (ram, 0x364ef0, 1) |  | (ram, 0x364ef0, 1), (register, 0x108, 1) | inferred |
| 5 | 0x364eb8 | (unique, 0x10000033, 1) = copy((ram, 0x99a1a0, 1)) | (unique, 0x10000033, 1) | (ram, 0x99a1a0, 1) | inferred |
| 6 | 0x364ebc | (unique, 0x31500, 1) = bool_negate((ram, 0x99a1a0, 1)) | (unique, 0x31500, 1) | (ram, 0x99a1a0, 1) | inferred |
| 7 | 0x364ebc | if ((unique, 0x31500, 1)) goto (ram, 0x364ee0, 1) |  | (ram, 0x364ee0, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x364ec4 | (ram, 0x31b8c0, 8)((const, 0xb44, 8)) |  | (ram, 0x31b8c0, 8), (const, 0xb44, 8) | inferred |
| 9 | 0x364ec4 | (ram, 0x99a1a0, 1) = indirect((ram, 0x99a1a0, 1), (const, 0x34, 4)) | (ram, 0x99a1a0, 1) | (ram, 0x99a1a0, 1), (const, 0x34, 4) | inferred |
| 10 | 0x364ec4 | (ram, 0x99a1a4, 4) = indirect((ram, 0x99a1a4, 4), (const, 0x34, 4)) | (ram, 0x99a1a4, 4) | (ram, 0x99a1a4, 4), (const, 0x34, 4) | inferred |
| 11 | 0x364ec4 | (ram, 0x99a1a8, 1) = indirect((ram, 0x99a1a8, 1), (const, 0x34, 4)) | (ram, 0x99a1a8, 1) | (ram, 0x99a1a8, 1), (const, 0x34, 4) | inferred |
| 12 | 0x364ecc | branch((ram, 0x364eec, 1)) |  | (ram, 0x364eec, 1) | inferred |
| 13 | 0x364ecc | (unique, 0x10000035, 1) = copy((unique, 0x31500, 1)) | (unique, 0x10000035, 1) | (unique, 0x31500, 1) | inferred |
| 14 | 0x364ed8 | if ((unique, 0x10000032, 1)) goto (ram, 0x364ebc, 1) |  | (ram, 0x364ebc, 1), (unique, 0x10000032, 1) | inferred |
| 15 | 0x364ed8 | (unique, 0x10000032, 1) = bool_negate((ram, 0x99a1a0, 1)) | (unique, 0x10000032, 1) | (ram, 0x99a1a0, 1) | inferred |
| 16 | 0x364ed8 | (unique, 0x10000034, 1) = copy((ram, 0x99a1a0, 1)) | (unique, 0x10000034, 1) | (ram, 0x99a1a0, 1) | inferred |
| 17 | 0x364ee4 | (ram, 0x324300, 8)((const, 0xb44, 8)) |  | (ram, 0x324300, 8), (const, 0xb44, 8) | inferred |
| 18 | 0x364ee4 | (ram, 0x99a1a0, 1) = indirect((ram, 0x99a1a0, 1), (const, 0x7c, 4)) | (ram, 0x99a1a0, 1) | (ram, 0x99a1a0, 1), (const, 0x7c, 4) | inferred |
| 19 | 0x364ee4 | (ram, 0x99a1a4, 4) = indirect((ram, 0x99a1a4, 4), (const, 0x7c, 4)) | (ram, 0x99a1a4, 4) | (ram, 0x99a1a4, 4), (const, 0x7c, 4) | inferred |
| 20 | 0x364ee4 | (ram, 0x99a1a8, 1) = indirect((ram, 0x99a1a8, 1), (const, 0x7c, 4)) | (ram, 0x99a1a8, 1) | (ram, 0x99a1a8, 1), (const, 0x7c, 4) | inferred |
| 21 | 0x364ee8 | (unique, 0x10000036, 1) = copy((unique, 0x31500, 1)) | (unique, 0x10000036, 1) | (unique, 0x31500, 1) | inferred |
| 22 | 0x364ef0 | (unique, 0x31500, 1) = int_notequal((ram, 0x99a1a0, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x99a1a0, 1), (const, 0x0, 1) | inferred |
| 23 | 0x364ef0 | if ((unique, 0x31500, 1)) goto (ram, 0x364f24, 1) |  | (ram, 0x364f24, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x364ef0 | (ram, 0x99a1a0, 1) = phi((unique, 0x10000033, 1), (unique, 0x10000034, 1), (unique, 0x10000035, 1), (unique, 0x10000036, 1)) | (ram, 0x99a1a0, 1) | (unique, 0x10000033, 1), (unique, 0x10000034, 1), (unique, 0x100000... | inferred |
| 25 | 0x364ef0 | (ram, 0x99a1a4, 4) = phi((ram, 0x99a1a4, 4), (ram, 0x99a1a4, 4), (ram, 0x99a1a4, 4), (ram, 0x99a1a4, 4)) | (ram, 0x99a1a4, 4) | (ram, 0x99a1a4, 4), (ram, 0x99a1a4, 4), (ram, 0x99a1a4, 4), (ram, 0... | inferred |
| 26 | 0x364ef0 | (ram, 0x99a1a8, 1) = phi((ram, 0x99a1a8, 1), (ram, 0x99a1a8, 1), (ram, 0x99a1a8, 1), (ram, 0x99a1a8, 1)) | (ram, 0x99a1a8, 1) | (ram, 0x99a1a8, 1), (ram, 0x99a1a8, 1), (ram, 0x99a1a8, 1), (ram, 0... | inferred |
| 27 | 0x364ef4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 28 | 0x364ef8 | if ((register, 0x108, 1)) goto (ram, 0x364f14, 1) |  | (ram, 0x364f14, 1), (register, 0x108, 1) | inferred |
| 29 | 0x364efc | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 30 | 0x364f00 | if ((register, 0x108, 1)) goto (ram, 0x364f1c, 1) |  | (ram, 0x364f1c, 1), (register, 0x108, 1) | inferred |
| 31 | 0x364f04 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 32 | 0x364f08 | if ((register, 0x108, 1)) goto (ram, 0x364f24, 1) |  | (ram, 0x364f24, 1), (register, 0x108, 1) | inferred |
| 33 | 0x364f0c | (register, 0x4000, 8) = copy((const, 0x404, 8)) | (register, 0x4000, 8) | (const, 0x404, 8) | inferred |
| 34 | 0x364f10 | branch((ram, 0x364f20, 1)) |  | (ram, 0x364f20, 1) | inferred |
| 35 | 0x364f14 | (register, 0x4000, 8) = copy((const, 0x408, 8)) | (register, 0x4000, 8) | (const, 0x408, 8) | inferred |
| 36 | 0x364f18 | branch((ram, 0x364f20, 1)) |  | (ram, 0x364f20, 1) | inferred |
| 37 | 0x364f1c | (register, 0x4000, 8) = copy((const, 0x405, 8)) | (register, 0x4000, 8) | (const, 0x405, 8) | inferred |
| 38 | 0x364f20 | (ram, 0x328930, 8)((register, 0x4000, 8)) |  | (ram, 0x328930, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x364f20 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 40 | 0x364f20 | (ram, 0x99a1a0, 1) = indirect((ram, 0x99a1a0, 1), (const, 0x62, 4)) | (ram, 0x99a1a0, 1) | (ram, 0x99a1a0, 1), (const, 0x62, 4) | inferred |
| 41 | 0x364f20 | (ram, 0x99a1a4, 4) = indirect((ram, 0x99a1a4, 4), (const, 0x62, 4)) | (ram, 0x99a1a4, 4) | (ram, 0x99a1a4, 4), (const, 0x62, 4) | inferred |
| 42 | 0x364f20 | (ram, 0x99a1a8, 1) = indirect((ram, 0x99a1a8, 1), (const, 0x62, 4)) | (ram, 0x99a1a8, 1) | (ram, 0x99a1a8, 1), (const, 0x62, 4) | inferred |
| 43 | 0x364f24 | (ram, 0x99a1a0, 1) = phi((ram, 0x99a1a0, 1), (ram, 0x99a1a0, 1)) | (ram, 0x99a1a0, 1) | (ram, 0x99a1a0, 1), (ram, 0x99a1a0, 1) | inferred |
| 44 | 0x364f24 | (ram, 0x99a1a8, 1) = phi((ram, 0x99a1a8, 1), (ram, 0x99a1a8, 1)) | (ram, 0x99a1a8, 1) | (ram, 0x99a1a8, 1), (ram, 0x99a1a8, 1) | inferred |
| 45 | 0x364f30 | (ram, 0x99a1a4, 4) = copy((register, 0x4000, 4)) | (ram, 0x99a1a4, 4) | (register, 0x4000, 4) | inferred |
| 46 | 0x364f38 | return  |  | (const, 0x0, 8) | inferred |
| 47 | 0x364f38 | (ram, 0x99a1a0, 1) = copy((ram, 0x99a1a0, 1)) | (ram, 0x99a1a0, 1) | (ram, 0x99a1a0, 1) | inferred |
| 48 | 0x364f38 | (ram, 0x99a1a4, 4) = copy((ram, 0x99a1a4, 4)) | (ram, 0x99a1a4, 4) | (ram, 0x99a1a4, 4) | inferred |
| 49 | 0x364f38 | (ram, 0x99a1a8, 1) = copy((ram, 0x99a1a8, 1)) | (ram, 0x99a1a8, 1) | (ram, 0x99a1a8, 1) | inferred |
| 50 | 0x364f38 | (ram, 0x99a1a0, 1) = copy((ram, 0x99a1a0, 1)) | (ram, 0x99a1a0, 1) | (ram, 0x99a1a0, 1) | inferred |
| 51 | 0x364f38 | (ram, 0x99a1a4, 4) = copy((register, 0x4000, 4)) | (ram, 0x99a1a4, 4) | (register, 0x4000, 4) | inferred |
| 52 | 0x364f38 | (ram, 0x99a1a8, 1) = copy((ram, 0x99a1a8, 1)) | (ram, 0x99a1a8, 1) | (ram, 0x99a1a8, 1) | inferred |
| 53 | 0x364f38 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x364e80\n0x364e9c"]
    BB1["Block 1\n0x364ed0\n0x364ed8"]
    BB2["Block 2\n0x364ea0\n0x364eb8"]
    BB3["Block 3\n0x364ebc\n0x364ebc"]
    BB4["Block 4\n0x364ee0\n0x364ee8"]
    BB5["Block 5\n0x364ec0\n0x364ecc"]
    BB6["Block 6\n0x364ef0\n0x364ef0"]
    BB7["Block 7\n0x364ef4\n0x364ef8"]
    BB8["Block 8\n0x364f14\n0x364f18"]
    BB9["Block 9\n0x364efc\n0x364f00"]
    BB10["Block 10\n0x364f1c\n0x364f1c"]
    BB11["Block 11\n0x364f04\n0x364f08"]
    BB12["Block 12\n0x364f24\n0x364f38"]
    BB13["Block 13\n0x364f0c\n0x364f10"]
    BB14["Block 14\n0x364f20\n0x364f20"]
    BB15["Block 15\n0x364f24\n0x364f38"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB15
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB14
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB14
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB15
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x364e80 | 0x364e9c | 0 | 2 |
| 1 | 0x364ed0 | 0x364ed8 | 1 | 2 |
| 2 | 0x364ea0 | 0x364eb8 | 1 | 2 |
| 3 | 0x364ebc | 0x364ebc | 2 | 2 |
| 4 | 0x364ee0 | 0x364ee8 | 1 | 1 |
| 5 | 0x364ec0 | 0x364ecc | 1 | 1 |
| 6 | 0x364ef0 | 0x364ef0 | 4 | 2 |
| 7 | 0x364ef4 | 0x364ef8 | 1 | 2 |
| 8 | 0x364f14 | 0x364f18 | 1 | 1 |
| 9 | 0x364efc | 0x364f00 | 1 | 2 |
| 10 | 0x364f1c | 0x364f1c | 1 | 1 |
| 11 | 0x364f04 | 0x364f08 | 1 | 2 |
| 12 | 0x364f24 | 0x364f38 | 1 | 0 |
| 13 | 0x364f0c | 0x364f10 | 1 | 1 |
| 14 | 0x364f20 | 0x364f20 | 3 | 1 |
| 15 | 0x364f24 | 0x364f38 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x364e80\n0x364e9f"]
    BB1["Block 1\n0x364ea0\n0x364ebb"]
    BB2["Block 2\n0x364ebc\n0x364ebf"]
    BB3["Block 3\n0x364ec0\n0x364ecf"]
    BB4["Block 4\n0x364ed0\n0x364edb"]
    BB5["Block 5\n0x364edc\n0x364edf"]
    BB6["Block 6\n0x364ee0\n0x364eeb"]
    BB7["Block 7\n0x364eec\n0x364eef"]
    BB8["Block 8\n0x364ef0\n0x364ef3"]
    BB9["Block 9\n0x364ef4\n0x364efb"]
    BB10["Block 10\n0x364efc\n0x364f03"]
    BB11["Block 11\n0x364f04\n0x364f0b"]
    BB12["Block 12\n0x364f0c\n0x364f13"]
    BB13["Block 13\n0x364f14\n0x364f1b"]
    BB14["Block 14\n0x364f1c\n0x364f1f"]
    BB15["Block 15\n0x364f20\n0x364f23"]
    BB16["Block 16\n0x364f24\n0x364f3b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB15
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x364e80 | 0x364e9f | 8 |
| 1 | 0x364ea0 | 0x364ebb | 7 |
| 2 | 0x364ebc | 0x364ebf | 1 |
| 3 | 0x364ec0 | 0x364ecf | 4 |
| 4 | 0x364ed0 | 0x364edb | 3 |
| 5 | 0x364edc | 0x364edf | 1 |
| 6 | 0x364ee0 | 0x364eeb | 3 |
| 7 | 0x364eec | 0x364eef | 1 |
| 8 | 0x364ef0 | 0x364ef3 | 1 |
| 9 | 0x364ef4 | 0x364efb | 2 |
| 10 | 0x364efc | 0x364f03 | 2 |
| 11 | 0x364f04 | 0x364f0b | 2 |
| 12 | 0x364f0c | 0x364f13 | 2 |
| 13 | 0x364f14 | 0x364f1b | 2 |
| 14 | 0x364f1c | 0x364f1f | 1 |
| 15 | 0x364f20 | 0x364f23 | 1 |
| 16 | 0x364f24 | 0x364f3b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 13 |
| 7 | 14 |
| 6 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mode | RQCullMode |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31b8c0, 8) |
| call_arg | callee: (ram, 0x324300, 8) |
| call_arg | callee: (ram, 0x328930, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    es2SetCull["es2SetCull"]
    RQ_Command_rqSetCull_caller["RQ_Command_rqSetCull"]
    RQ_Command_rqSetCull_caller --> es2SetCull
    RQ_Command_rqDisableCull_caller["RQ_Command_rqDisableCull"]
    RQ_Command_rqDisableCull_caller --> es2SetCull
    glDisable_callee["glDisable"]
    es2SetCull -->|"call"| glDisable_callee
    glEnable_callee["glEnable"]
    es2SetCull -->|"call"| glEnable_callee
    glCullFace_callee["glCullFace"]
    es2SetCull -->|"call"| glCullFace_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RQ_Command_rqSetCull` | `—` | `0x364f3c` |
| `RQ_Command_rqDisableCull` | `—` | `0x364f50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glDisable` | `<EXTERNAL>` | `0x31b8c0` | `0x364ec4` | No | Yes | glDisable |
| `glEnable` | `<EXTERNAL>` | `0x324300` | `0x364ee4` | No | Yes | glEnable |
| `glCullFace` | `<EXTERNAL>` | `0x328930` | `0x364f20` | No | Yes | glCullFace |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x868478` | — | — | INDIRECTION | No | Yes |
| `0x88dc40` | — | — | DATA | No | Yes |
| `0x364f4c` | RQ_Command_rqSetCull | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364f94` | RQ_Command_rqDisableCull | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | es2SetCull | — | WRITE | Yes | Yes |
