# Function: `emu_DistanceFogSetup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x352bf8` |
| **Signature** | `void emu_DistanceFogSetup(GLfloat minDistance, GLfloat maxDistance, GLfloat red, GLfloat green, GLfloat blue)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x352bf8` .. `0x352c87` |

## Function Metadata

**Comment:**

ImplEnvMap.cpp:97
DWARF DIE: 5bcab
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x352bf8
 * Signature: void emu_DistanceFogSetup(GLfloat minDistance, GLfloat maxDistance, GLfloat red, GLfloat green, GLfloat blue)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef GLfloat float | typedef GLfloat float
 */

/* ImplEnvMap.cpp:97
   DWARF DIE: 5bcab
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void emu_DistanceFogSetup
               (GLfloat minDistance,GLfloat maxDistance,GLfloat red,GLfloat green,GLfloat blue)

{
  if ((emu_fogdistances[0] != minDistance) || (emu_fogdistances[1] != maxDistance)) {
    emu_fogdistances[2] = 1.0 / (maxDistance - minDistance);
    emu_fogdirty = '\x01';
    emu_fogdistances[0] = minDistance;
    emu_fogdistances[1] = maxDistance;
  }
  if (((emu_fogcolor[0] == red) && (emu_fogcolor[1] == green)) && (emu_fogcolor[2] == blue)) {
    return;
  }
  emu_fogcolor[0] = red;
  emu_fogcolor[1] = green;
  emu_fogcolor[2] = blue;
  emu_fogdirty = '\x01';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x352c04` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(ram, 0x9521b8, 4), (register, 0x5000, 4)` | Floating-point inequality comparison |
| 1 | `0x352c08` | **CBRANCH** | `` | `(ram, 0x352c18, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 2 | `0x352c10` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(ram, 0x9521bc, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 3 | `0x352c14` | **CBRANCH** | `` | `(ram, 0x352c3c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 4 | `0x352c24` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 5 | `0x352c30` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 6 | `0x352c38` | **COPY** | `(ram, 0x9521d0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 7 | `0x352c38` | **COPY** | `(unique, 0x10000024, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 8 | `0x352c38` | **COPY** | `(unique, 0x10000028, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 9 | `0x352c3c` | **MULTIEQUAL** | `(ram, 0x9521b8, 4)` | `(ram, 0x9521b8, 4), (unique, 0x10000024, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x352c3c` | **MULTIEQUAL** | `(ram, 0x9521bc, 4)` | `(ram, 0x9521bc, 4), (unique, 0x10000028, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x352c3c` | **MULTIEQUAL** | `(ram, 0x9521c0, 4)` | `(ram, 0x9521c0, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x352c3c` | **MULTIEQUAL** | `(ram, 0x9521d0, 1)` | `(ram, 0x9521d0, 1), (ram, 0x9521d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x352c48` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(ram, 0x9521c4, 4), (register, 0x5040, 4)` | Floating-point equality comparison |
| 14 | `0x352c4c` | **CBRANCH** | `` | `(ram, 0x352c6c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 15 | `0x352c54` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(ram, 0x9521c8, 4), (register, 0x5060, 4)` | Floating-point equality comparison |
| 16 | `0x352c58` | **CBRANCH** | `` | `(ram, 0x352c6c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 17 | `0x352c60` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(ram, 0x9521cc, 4), (register, 0x5080, 4)` | Floating-point equality comparison |
| 18 | `0x352c64` | **CBRANCH** | `` | `(ram, 0x352c6c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 19 | `0x352c68` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 20 | `0x352c68` | **COPY** | `(ram, 0x9521b8, 4)` | `(ram, 0x9521b8, 4)` | Direct copy/assignment of a value |
| 21 | `0x352c68` | **COPY** | `(ram, 0x9521bc, 4)` | `(ram, 0x9521bc, 4)` | Direct copy/assignment of a value |
| 22 | `0x352c68` | **COPY** | `(ram, 0x9521c0, 4)` | `(ram, 0x9521c0, 4)` | Direct copy/assignment of a value |
| 23 | `0x352c68` | **COPY** | `(ram, 0x9521c4, 4)` | `(ram, 0x9521c4, 4)` | Direct copy/assignment of a value |
| 24 | `0x352c68` | **COPY** | `(ram, 0x9521c8, 4)` | `(ram, 0x9521c8, 4)` | Direct copy/assignment of a value |
| 25 | `0x352c68` | **COPY** | `(ram, 0x9521cc, 4)` | `(ram, 0x9521cc, 4)` | Direct copy/assignment of a value |
| 26 | `0x352c68` | **COPY** | `(ram, 0x9521d0, 1)` | `(ram, 0x9521d0, 1)` | Direct copy/assignment of a value |
| 27 | `0x352c6c` | **COPY** | `(ram, 0x9521c4, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 28 | `0x352c6c` | **COPY** | `(ram, 0x9521c8, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 29 | `0x352c70` | **COPY** | `(ram, 0x9521cc, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 30 | `0x352c80` | **COPY** | `(ram, 0x9521d0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 31 | `0x352c84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 32 | `0x352c84` | **COPY** | `(ram, 0x9521b8, 4)` | `(ram, 0x9521b8, 4)` | Direct copy/assignment of a value |
| 33 | `0x352c84` | **COPY** | `(ram, 0x9521bc, 4)` | `(ram, 0x9521bc, 4)` | Direct copy/assignment of a value |
| 34 | `0x352c84` | **COPY** | `(ram, 0x9521c0, 4)` | `(ram, 0x9521c0, 4)` | Direct copy/assignment of a value |
| 35 | `0x352c84` | **COPY** | `(ram, 0x9521c4, 4)` | `(ram, 0x9521c4, 4)` | Direct copy/assignment of a value |
| 36 | `0x352c84` | **COPY** | `(ram, 0x9521c8, 4)` | `(ram, 0x9521c8, 4)` | Direct copy/assignment of a value |
| 37 | `0x352c84` | **COPY** | `(ram, 0x9521cc, 4)` | `(ram, 0x9521cc, 4)` | Direct copy/assignment of a value |
| 38 | `0x352c84` | **COPY** | `(ram, 0x9521d0, 1)` | `(ram, 0x9521d0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_DIV | Floating-point division |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_EQUAL | Floating-point equality comparison |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| maxDistance | (register, 0x5020, 4) | ? | — | 49 | 297 | 248 |
| red | (register, 0x5040, 4) | ? | — | 136 | 243 | 107 |
| green | (register, 0x5060, 4) | ? | — | 138 | 247 | 109 |
| blue | (register, 0x5080, 4) | ? | — | 140 | 251 | 111 |
| minDistance | (register, 0x5000, 4) | ? | — | 49 | 296 | 247 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| maxDistance | typedef GLfloat float | 1 |
| red | typedef GLfloat float | 1 |
| green | typedef GLfloat float | 1 |
| blue | typedef GLfloat float | 1 |
| minDistance | typedef GLfloat float | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 12

## Decompiler AST

Nodes: 87 | Edges: 86

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x352bf8 | — |
| block_1 | BlockNode | B1 | 0x352c0c | — |
| block_2 | BlockNode | B2 | 0x352c18 | — |
| block_3 | BlockNode | B3 | 0x352c3c | — |
| block_4 | BlockNode | B4 | 0x352c50 | — |
| block_5 | BlockNode | B5 | 0x352c5c | — |
| block_6 | BlockNode | B6 | 0x352c68 | — |
| block_7 | BlockNode | B7 | 0x352c6c | — |
| stmt_0 | StmtNode | assignment | 0x352c04 | 0 |
| expr_1 | ExprNode | (register, 0x101, 1) (ram, 0x9521b8, 4), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x352c08 | 1 |
| expr_3 | ExprNode | None (ram, 0x352c18, 1), (register, 0x101, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x352c10 | 2 |
| expr_5 | ExprNode | (register, 0x101, 1) (ram, 0x9521bc, 4), (register, 0x5020, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x352c14 | 3 |
| expr_7 | ExprNode | None (ram, 0x352c3c, 1), (register, 0x101, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x352c24 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x352c30 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x352c38 | 6 |
| expr_13 | ExprNode | (ram, 0x9521d0, 1) (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x352c38 | 7 |
| expr_15 | ExprNode | (unique, 0x10000024, 4) (register, 0x5000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x352c38 | 8 |
| expr_17 | ExprNode | (unique, 0x10000028, 4) (register, 0x5020, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x352c3c | 9 |
| expr_19 | ExprNode | (ram, 0x9521b8, 4) (ram, 0x9521b8, 4), (unique, 0x10000024, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x352c3c | 10 |
| expr_21 | ExprNode | (ram, 0x9521bc, 4) (ram, 0x9521bc, 4), (unique, 0x10000028, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x352c3c | 11 |
| expr_23 | ExprNode | (ram, 0x9521c0, 4) (ram, 0x9521c0, 4), (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x352c3c | 12 |
| expr_25 | ExprNode | (ram, 0x9521d0, 1) (ram, 0x9521d0, 1), (ram, 0x9521d0, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x352c48 | 13 |
| expr_27 | ExprNode | (register, 0x101, 1) (ram, 0x9521c4, 4), (register, 0x5040, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x352c4c | 14 |
| expr_29 | ExprNode | None (ram, 0x352c6c, 1), (register, 0x101, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x352c54 | 15 |
| expr_31 | ExprNode | (register, 0x101, 1) (ram, 0x9521c8, 4), (register, 0x5060, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x352c58 | 16 |
| expr_33 | ExprNode | None (ram, 0x352c6c, 1), (register, 0x101, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x352c60 | 17 |
| expr_35 | ExprNode | (register, 0x101, 1) (ram, 0x9521cc, 4), (register, 0x5080, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x352c64 | 18 |
| expr_37 | ExprNode | None (ram, 0x352c6c, 1), (register, 0x101, 1) | — | — |
| stmt_38 | StmtNode | return | 0x352c68 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x352c68 | 20 |
| expr_41 | ExprNode | (ram, 0x9521b8, 4) (ram, 0x9521b8, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x352c68 | 21 |
| expr_43 | ExprNode | (ram, 0x9521bc, 4) (ram, 0x9521bc, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x352c68 | 22 |
| expr_45 | ExprNode | (ram, 0x9521c0, 4) (ram, 0x9521c0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x352c68 | 23 |
| expr_47 | ExprNode | (ram, 0x9521c4, 4) (ram, 0x9521c4, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x352c68 | 24 |
| expr_49 | ExprNode | (ram, 0x9521c8, 4) (ram, 0x9521c8, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x352c68 | 25 |
| expr_51 | ExprNode | (ram, 0x9521cc, 4) (ram, 0x9521cc, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x352c68 | 26 |
| expr_53 | ExprNode | (ram, 0x9521d0, 1) (ram, 0x9521d0, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x352c6c | 27 |
| expr_55 | ExprNode | (ram, 0x9521c4, 4) (register, 0x5040, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x352c6c | 28 |
| expr_57 | ExprNode | (ram, 0x9521c8, 4) (register, 0x5060, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x352c70 | 29 |
| expr_59 | ExprNode | (ram, 0x9521cc, 4) (register, 0x5080, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x352c80 | 30 |
| expr_61 | ExprNode | (ram, 0x9521d0, 1) (const, 0x1, 1) | — | — |
| stmt_62 | StmtNode | return | 0x352c84 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x352c84 | 32 |
| expr_65 | ExprNode | (ram, 0x9521b8, 4) (ram, 0x9521b8, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x352c84 | 33 |
| expr_67 | ExprNode | (ram, 0x9521bc, 4) (ram, 0x9521bc, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x352c84 | 34 |
| expr_69 | ExprNode | (ram, 0x9521c0, 4) (ram, 0x9521c0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x352c84 | 35 |
| expr_71 | ExprNode | (ram, 0x9521c4, 4) (ram, 0x9521c4, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x352c84 | 36 |
| expr_73 | ExprNode | (ram, 0x9521c8, 4) (ram, 0x9521c8, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x352c84 | 37 |
| expr_75 | ExprNode | (ram, 0x9521cc, 4) (ram, 0x9521cc, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x352c84 | 38 |
| expr_77 | ExprNode | (ram, 0x9521d0, 1) (ram, 0x9521d0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x352c04 | (register, 0x101, 1) = float_notequal((ram, 0x9521b8, 4), (register, 0x5000, 4)) | (register, 0x101, 1) | (ram, 0x9521b8, 4), (register, 0x5000, 4) | inferred |
| 1 | 0x352c08 | if ((register, 0x101, 1)) goto (ram, 0x352c18, 1) |  | (ram, 0x352c18, 1), (register, 0x101, 1) | inferred |
| 2 | 0x352c10 | (register, 0x101, 1) = float_notequal((ram, 0x9521bc, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (ram, 0x9521bc, 4), (register, 0x5020, 4) | inferred |
| 3 | 0x352c14 | if ((register, 0x101, 1)) goto (ram, 0x352c3c, 1) |  | (ram, 0x352c3c, 1), (register, 0x101, 1) | inferred |
| 4 | 0x352c24 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 5 | 0x352c30 | (register, 0x5000, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 6 | 0x352c38 | (ram, 0x9521d0, 1) = copy((const, 0x1, 1)) | (ram, 0x9521d0, 1) | (const, 0x1, 1) | inferred |
| 7 | 0x352c38 | (unique, 0x10000024, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000024, 4) | (register, 0x5000, 4) | inferred |
| 8 | 0x352c38 | (unique, 0x10000028, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000028, 4) | (register, 0x5020, 4) | inferred |
| 9 | 0x352c3c | (ram, 0x9521b8, 4) = phi((ram, 0x9521b8, 4), (unique, 0x10000024, 4)) | (ram, 0x9521b8, 4) | (ram, 0x9521b8, 4), (unique, 0x10000024, 4) | inferred |
| 10 | 0x352c3c | (ram, 0x9521bc, 4) = phi((ram, 0x9521bc, 4), (unique, 0x10000028, 4)) | (ram, 0x9521bc, 4) | (ram, 0x9521bc, 4), (unique, 0x10000028, 4) | inferred |
| 11 | 0x352c3c | (ram, 0x9521c0, 4) = phi((ram, 0x9521c0, 4), (register, 0x5000, 4)) | (ram, 0x9521c0, 4) | (ram, 0x9521c0, 4), (register, 0x5000, 4) | inferred |
| 12 | 0x352c3c | (ram, 0x9521d0, 1) = phi((ram, 0x9521d0, 1), (ram, 0x9521d0, 1)) | (ram, 0x9521d0, 1) | (ram, 0x9521d0, 1), (ram, 0x9521d0, 1) | inferred |
| 13 | 0x352c48 | (register, 0x101, 1) = float_equal((ram, 0x9521c4, 4), (register, 0x5040, 4)) | (register, 0x101, 1) | (ram, 0x9521c4, 4), (register, 0x5040, 4) | inferred |
| 14 | 0x352c4c | if ((register, 0x101, 1)) goto (ram, 0x352c6c, 1) |  | (ram, 0x352c6c, 1), (register, 0x101, 1) | inferred |
| 15 | 0x352c54 | (register, 0x101, 1) = float_equal((ram, 0x9521c8, 4), (register, 0x5060, 4)) | (register, 0x101, 1) | (ram, 0x9521c8, 4), (register, 0x5060, 4) | inferred |
| 16 | 0x352c58 | if ((register, 0x101, 1)) goto (ram, 0x352c6c, 1) |  | (ram, 0x352c6c, 1), (register, 0x101, 1) | inferred |
| 17 | 0x352c60 | (register, 0x101, 1) = float_equal((ram, 0x9521cc, 4), (register, 0x5080, 4)) | (register, 0x101, 1) | (ram, 0x9521cc, 4), (register, 0x5080, 4) | inferred |
| 18 | 0x352c64 | if ((register, 0x101, 1)) goto (ram, 0x352c6c, 1) |  | (ram, 0x352c6c, 1), (register, 0x101, 1) | inferred |
| 19 | 0x352c68 | return  |  | (const, 0x0, 8) | inferred |
| 20 | 0x352c68 | (ram, 0x9521b8, 4) = copy((ram, 0x9521b8, 4)) | (ram, 0x9521b8, 4) | (ram, 0x9521b8, 4) | inferred |
| 21 | 0x352c68 | (ram, 0x9521bc, 4) = copy((ram, 0x9521bc, 4)) | (ram, 0x9521bc, 4) | (ram, 0x9521bc, 4) | inferred |
| 22 | 0x352c68 | (ram, 0x9521c0, 4) = copy((ram, 0x9521c0, 4)) | (ram, 0x9521c0, 4) | (ram, 0x9521c0, 4) | inferred |
| 23 | 0x352c68 | (ram, 0x9521c4, 4) = copy((ram, 0x9521c4, 4)) | (ram, 0x9521c4, 4) | (ram, 0x9521c4, 4) | inferred |
| 24 | 0x352c68 | (ram, 0x9521c8, 4) = copy((ram, 0x9521c8, 4)) | (ram, 0x9521c8, 4) | (ram, 0x9521c8, 4) | inferred |
| 25 | 0x352c68 | (ram, 0x9521cc, 4) = copy((ram, 0x9521cc, 4)) | (ram, 0x9521cc, 4) | (ram, 0x9521cc, 4) | inferred |
| 26 | 0x352c68 | (ram, 0x9521d0, 1) = copy((ram, 0x9521d0, 1)) | (ram, 0x9521d0, 1) | (ram, 0x9521d0, 1) | inferred |
| 27 | 0x352c6c | (ram, 0x9521c4, 4) = copy((register, 0x5040, 4)) | (ram, 0x9521c4, 4) | (register, 0x5040, 4) | inferred |
| 28 | 0x352c6c | (ram, 0x9521c8, 4) = copy((register, 0x5060, 4)) | (ram, 0x9521c8, 4) | (register, 0x5060, 4) | inferred |
| 29 | 0x352c70 | (ram, 0x9521cc, 4) = copy((register, 0x5080, 4)) | (ram, 0x9521cc, 4) | (register, 0x5080, 4) | inferred |
| 30 | 0x352c80 | (ram, 0x9521d0, 1) = copy((const, 0x1, 1)) | (ram, 0x9521d0, 1) | (const, 0x1, 1) | inferred |
| 31 | 0x352c84 | return  |  | (const, 0x0, 8) | inferred |
| 32 | 0x352c84 | (ram, 0x9521b8, 4) = copy((ram, 0x9521b8, 4)) | (ram, 0x9521b8, 4) | (ram, 0x9521b8, 4) | inferred |
| 33 | 0x352c84 | (ram, 0x9521bc, 4) = copy((ram, 0x9521bc, 4)) | (ram, 0x9521bc, 4) | (ram, 0x9521bc, 4) | inferred |
| 34 | 0x352c84 | (ram, 0x9521c0, 4) = copy((ram, 0x9521c0, 4)) | (ram, 0x9521c0, 4) | (ram, 0x9521c0, 4) | inferred |
| 35 | 0x352c84 | (ram, 0x9521c4, 4) = copy((ram, 0x9521c4, 4)) | (ram, 0x9521c4, 4) | (ram, 0x9521c4, 4) | inferred |
| 36 | 0x352c84 | (ram, 0x9521c8, 4) = copy((ram, 0x9521c8, 4)) | (ram, 0x9521c8, 4) | (ram, 0x9521c8, 4) | inferred |
| 37 | 0x352c84 | (ram, 0x9521cc, 4) = copy((ram, 0x9521cc, 4)) | (ram, 0x9521cc, 4) | (ram, 0x9521cc, 4) | inferred |
| 38 | 0x352c84 | (ram, 0x9521d0, 1) = copy((ram, 0x9521d0, 1)) | (ram, 0x9521d0, 1) | (ram, 0x9521d0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x352bf8\n0x352c08"]
    BB1["Block 1\n0x352c0c\n0x352c14"]
    BB2["Block 2\n0x352c18\n0x352c38"]
    BB3["Block 3\n0x352c3c\n0x352c4c"]
    BB4["Block 4\n0x352c50\n0x352c58"]
    BB5["Block 5\n0x352c5c\n0x352c64"]
    BB6["Block 6\n0x352c68\n0x352c68"]
    BB7["Block 7\n0x352c6c\n0x352c84"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x352bf8 | 0x352c08 | 0 | 2 |
| 1 | 0x352c0c | 0x352c14 | 1 | 2 |
| 2 | 0x352c18 | 0x352c38 | 2 | 1 |
| 3 | 0x352c3c | 0x352c4c | 2 | 2 |
| 4 | 0x352c50 | 0x352c58 | 1 | 2 |
| 5 | 0x352c5c | 0x352c64 | 1 | 2 |
| 6 | 0x352c68 | 0x352c68 | 1 | 0 |
| 7 | 0x352c6c | 0x352c84 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x352bf8\n0x352c0b"]
    BB1["Block 1\n0x352c0c\n0x352c17"]
    BB2["Block 2\n0x352c18\n0x352c3b"]
    BB3["Block 3\n0x352c3c\n0x352c4f"]
    BB4["Block 4\n0x352c50\n0x352c5b"]
    BB5["Block 5\n0x352c5c\n0x352c67"]
    BB6["Block 6\n0x352c68\n0x352c6b"]
    BB7["Block 7\n0x352c6c\n0x352c87"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x352bf8 | 0x352c0b | 5 |
| 1 | 0x352c0c | 0x352c17 | 3 |
| 2 | 0x352c18 | 0x352c3b | 9 |
| 3 | 0x352c3c | 0x352c4f | 5 |
| 4 | 0x352c50 | 0x352c5b | 3 |
| 5 | 0x352c5c | 0x352c67 | 3 |
| 6 | 0x352c68 | 0x352c6b | 1 |
| 7 | 0x352c6c | 0x352c87 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 3 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | maxDistance | typedef GLfloat float |
| parameter | red | typedef GLfloat float |
| parameter | green | typedef GLfloat float |
| parameter | blue | typedef GLfloat float |
| parameter | minDistance | typedef GLfloat float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_DistanceFogSetup["emu_DistanceFogSetup"]
    emu_DistanceFogSetup_caller["emu_DistanceFogSetup"]
    emu_DistanceFogSetup_caller --> emu_DistanceFogSetup
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_DistanceFogSetup` | `—` | `0x32aa60` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9465e0` | — | — | DATA | No | Yes |
| `0x32aa6c` | emu_DistanceFogSetup | — | COMPUTED_CALL | Yes | Yes |
| `0x8678d8` | — | — | INDIRECTION | No | Yes |
| `0x88af38` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | emu_DistanceFogSetup | — | DATA | Yes | Yes |
