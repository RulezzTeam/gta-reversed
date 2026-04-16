# Function: `NvQuatDot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x431464` |
| **Signature** | `GLfloat NvQuatDot(GLfloat * q1, GLfloat * q2)` |
| **Return Type** | `typedef GLfloat khronos_float_t` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x431464` .. `0x431487` |

## Function Metadata

**Comment:**

nv_quat.cpp:142
DWARF DIE: 24d4ff
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x431464
 * Signature: GLfloat NvQuatDot(GLfloat * q1, GLfloat * q2)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: GLfloat * | GLfloat
 */

/* nv_quat.cpp:142
   DWARF DIE: 24d4ff
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

GLfloat NvQuatDot(GLfloat *q1,GLfloat *q2)

{
  return (float)*(undefined8 *)q1 * (float)*(undefined8 *)q2 +
         (float)((ulong)*(undefined8 *)q1 >> 0x20) * (float)((ulong)*(undefined8 *)q2 >> 0x20) +
         (float)*(undefined8 *)(q1 + 2) * (float)*(undefined8 *)(q2 + 2) +
         (float)((ulong)*(undefined8 *)(q1 + 2) >> 0x20) *
         (float)((ulong)*(undefined8 *)(q2 + 2) >> 0x20);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x431464` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000030, 8)` | Load value from memory address |
| 1 | `0x431464` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10000038, 8)` | Load value from memory address |
| 2 | `0x431464` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x431464` | **CAST** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 4 | `0x431464` | **CAST** | `(unique, 0x10000038, 8)` | `(unique, 0x1a2700, 8)` | Type cast without changing bit representation |
| 5 | `0x431468` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000040, 8)` | Load value from memory address |
| 6 | `0x431468` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000048, 8)` | Load value from memory address |
| 7 | `0x431468` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x431468` | **CAST** | `(unique, 0x10000040, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 9 | `0x431468` | **CAST** | `(unique, 0x10000048, 8)` | `(unique, 0x1a2700, 8)` | Type cast without changing bit representation |
| 10 | `0x43146c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 11 | `0x43146c` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 12 | `0x43146c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13 | `0x43146c` | **SUBPIECE** | `(register, 0x5004, 4)` | `(unique, 0x10000010, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 14 | `0x43146c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15 | `0x43146c` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x10000018, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16 | `0x43146c` | **INT_RIGHT** | `(unique, 0x10000010, 8)` | `(unique, 0x10000050, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 17 | `0x43146c` | **INT_RIGHT** | `(unique, 0x10000018, 8)` | `(unique, 0x10000058, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 18 | `0x43146c` | **CAST** | `(unique, 0x10000050, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 19 | `0x43146c` | **CAST** | `(unique, 0x10000058, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 20 | `0x431470` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 21 | `0x431470` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5064, 4)` | Floating-point multiplication |
| 22 | `0x431470` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 23 | `0x431470` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x10000020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 24 | `0x431470` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 25 | `0x431470` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000028, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 26 | `0x431470` | **INT_RIGHT** | `(unique, 0x10000020, 8)` | `(unique, 0x10000060, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 27 | `0x431470` | **INT_RIGHT** | `(unique, 0x10000028, 8)` | `(unique, 0x10000068, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 28 | `0x431470` | **CAST** | `(unique, 0x10000060, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 29 | `0x431470` | **CAST** | `(unique, 0x10000068, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 30 | `0x431474` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 31 | `0x431478` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 32 | `0x431480` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 33 | `0x431484` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 34 | `0x431484` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| q1 | (register, 0x4000, 8) | ? | — | 100 | 106 | 6 |
| q2 | (register, 0x4008, 8) | ? | — | 101 | 108 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| q1 | GLfloat * | 1 |
| q2 | GLfloat * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 72 | Edges: 71

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x431464 | — |
| stmt_0 | StmtNode | load | 0x431464 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x10000030, 8) | — | — |
| stmt_2 | StmtNode | load | 0x431464 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x10000038, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x431464 | 2 |
| expr_5 | ExprNode | (unique, 0x1a2700, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x431464 | 3 |
| expr_7 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x431464 | 4 |
| expr_9 | ExprNode | (unique, 0x10000038, 8) (unique, 0x1a2700, 8) | — | — |
| stmt_10 | StmtNode | load | 0x431468 | 5 |
| expr_11 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x10000040, 8) | — | — |
| stmt_12 | StmtNode | load | 0x431468 | 6 |
| expr_13 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x10000048, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x431468 | 7 |
| expr_15 | ExprNode | (unique, 0x1a2700, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x431468 | 8 |
| expr_17 | ExprNode | (unique, 0x10000040, 8) (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x431468 | 9 |
| expr_19 | ExprNode | (unique, 0x10000048, 8) (unique, 0x1a2700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x43146c | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x43146c | 11 |
| expr_23 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x5044, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x43146c | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x43146c | 13 |
| expr_27 | ExprNode | (register, 0x5004, 4) (unique, 0x10000010, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x43146c | 14 |
| expr_29 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x43146c | 15 |
| expr_31 | ExprNode | (register, 0x5044, 4) (unique, 0x10000018, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x43146c | 16 |
| expr_33 | ExprNode | (unique, 0x10000010, 8) (unique, 0x10000050, 8), (const, 0x20, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x43146c | 17 |
| expr_35 | ExprNode | (unique, 0x10000018, 8) (unique, 0x10000058, 8), (const, 0x20, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x43146c | 18 |
| expr_37 | ExprNode | (unique, 0x10000050, 8) (register, 0x5000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x43146c | 19 |
| expr_39 | ExprNode | (unique, 0x10000058, 8) (register, 0x5040, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x431470 | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x431470 | 21 |
| expr_43 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5064, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x431470 | 22 |
| expr_45 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x431470 | 23 |
| expr_47 | ExprNode | (register, 0x5024, 4) (unique, 0x10000020, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x431470 | 24 |
| expr_49 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x431470 | 25 |
| expr_51 | ExprNode | (register, 0x5064, 4) (unique, 0x10000028, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x431470 | 26 |
| expr_53 | ExprNode | (unique, 0x10000020, 8) (unique, 0x10000060, 8), (const, 0x20, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x431470 | 27 |
| expr_55 | ExprNode | (unique, 0x10000028, 8) (unique, 0x10000068, 8), (const, 0x20, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x431470 | 28 |
| expr_57 | ExprNode | (unique, 0x10000060, 8) (register, 0x5020, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x431470 | 29 |
| expr_59 | ExprNode | (unique, 0x10000068, 8) (register, 0x5060, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x431474 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5004, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x431478 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x431480 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_66 | StmtNode | return | 0x431484 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x431484 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x431464 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10000030, 8) | exact |
| 1 | 0x431464 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x10000038, 8) | exact |
| 2 | 0x431464 | (unique, 0x1a2700, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x1a2700, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 3 | 0x431464 | (unique, 0x10000030, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8) | inferred |
| 4 | 0x431464 | (unique, 0x10000038, 8) = cast((unique, 0x1a2700, 8)) | (unique, 0x10000038, 8) | (unique, 0x1a2700, 8) | inferred |
| 5 | 0x431468 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x10000040, 8) | exact |
| 6 | 0x431468 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x10000048, 8) | exact |
| 7 | 0x431468 | (unique, 0x1a2700, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x1a2700, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 8 | 0x431468 | (unique, 0x10000040, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000040, 8) | (register, 0x4008, 8) | inferred |
| 9 | 0x431468 | (unique, 0x10000048, 8) = cast((unique, 0x1a2700, 8)) | (unique, 0x10000048, 8) | (unique, 0x1a2700, 8) | inferred |
| 10 | 0x43146c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 11 | 0x43146c | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (register, 0x5044, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5044, 4) | inferred |
| 12 | 0x43146c | (register, 0x5000, 4) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 13 | 0x43146c | (register, 0x5004, 4) = subpiece((unique, 0x10000010, 8), (const, 0x0, 4)) | (register, 0x5004, 4) | (unique, 0x10000010, 8), (const, 0x0, 4) | inferred |
| 14 | 0x43146c | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 15 | 0x43146c | (register, 0x5044, 4) = subpiece((unique, 0x10000018, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x10000018, 8), (const, 0x0, 4) | inferred |
| 16 | 0x43146c | (unique, 0x10000010, 8) = int_right((unique, 0x10000050, 8), (const, 0x20, 4)) | (unique, 0x10000010, 8) | (unique, 0x10000050, 8), (const, 0x20, 4) | inferred |
| 17 | 0x43146c | (unique, 0x10000018, 8) = int_right((unique, 0x10000058, 8), (const, 0x20, 4)) | (unique, 0x10000018, 8) | (unique, 0x10000058, 8), (const, 0x20, 4) | inferred |
| 18 | 0x43146c | (unique, 0x10000050, 8) = cast((register, 0x5000, 8)) | (unique, 0x10000050, 8) | (register, 0x5000, 8) | inferred |
| 19 | 0x43146c | (unique, 0x10000058, 8) = cast((register, 0x5040, 8)) | (unique, 0x10000058, 8) | (register, 0x5040, 8) | inferred |
| 20 | 0x431470 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 21 | 0x431470 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5064, 4) | inferred |
| 22 | 0x431470 | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 23 | 0x431470 | (register, 0x5024, 4) = subpiece((unique, 0x10000020, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x10000020, 8), (const, 0x0, 4) | inferred |
| 24 | 0x431470 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 25 | 0x431470 | (register, 0x5064, 4) = subpiece((unique, 0x10000028, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x10000028, 8), (const, 0x0, 4) | inferred |
| 26 | 0x431470 | (unique, 0x10000020, 8) = int_right((unique, 0x10000060, 8), (const, 0x20, 4)) | (unique, 0x10000020, 8) | (unique, 0x10000060, 8), (const, 0x20, 4) | inferred |
| 27 | 0x431470 | (unique, 0x10000028, 8) = int_right((unique, 0x10000068, 8), (const, 0x20, 4)) | (unique, 0x10000028, 8) | (unique, 0x10000068, 8), (const, 0x20, 4) | inferred |
| 28 | 0x431470 | (unique, 0x10000060, 8) = cast((register, 0x5020, 8)) | (unique, 0x10000060, 8) | (register, 0x5020, 8) | inferred |
| 29 | 0x431470 | (unique, 0x10000068, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000068, 8) | (register, 0x5060, 8) | inferred |
| 30 | 0x431474 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 31 | 0x431478 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 32 | 0x431480 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 33 | 0x431484 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 34 | 0x431484 | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x431464\n0x431484"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x431464 | 0x431484 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x431464\n0x431487"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x431464 | 0x431487 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | q1 | GLfloat * |
| parameter | q2 | GLfloat * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86db10` | — | — | INDIRECTION | No | Yes |
| `0x8a3ef8` | — | — | DATA | No | Yes |
