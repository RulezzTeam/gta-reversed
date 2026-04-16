# Function: `NvExtract3x3Matf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42f300` |
| **Signature** | `void NvExtract3x3Matf(GLfloat[3] * r, GLfloat[4] * m)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x42f300` .. `0x42f34b` |

## Function Metadata

**Comment:**

nv_matrix.cpp:53
DWARF DIE: 24b788
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x42f300
 * Signature: void NvExtract3x3Matf(GLfloat[3] * r, GLfloat[4] * m)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: GLfloat[3] * | GLfloat[3
 * TYPE: GLfloat[4] * | GLfloat[4
 */

/* nv_matrix.cpp:53
   DWARF DIE: 24b788
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void NvExtract3x3Matf(GLfloat (*r) [3],GLfloat (*m) [4])

{
  (*r)[0] = (*m)[0];
  (*r)[1] = (*m)[1];
  (*r)[2] = (*m)[2];
  r[1][0] = m[1][0];
  r[1][1] = m[1][1];
  r[1][2] = m[1][2];
  r[2][0] = m[2][0];
  r[2][1] = m[2][1];
  r[2][2] = m[2][2];
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42f300` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000000, 8)` | Load value from memory address |
| 1 | `0x42f300` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x42f304` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000008, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 3 | `0x42f304` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x42f308` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x42f308` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x42f308` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000010, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x42f30c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 8 | `0x42f30c` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x42f30c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000020, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x42f310` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x42f310` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x42f310` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000030, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x42f314` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 14 | `0x42f314` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x42f314` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000040, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x42f318` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000058, 8)` | Load value from memory address |
| 17 | `0x42f318` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x42f318` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x42f31c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000068, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 20 | `0x42f31c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x42f31c` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x42f320` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x42f320` | **PTRADD** | `(unique, 0x10000070, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x42f320` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(unique, 0x10000070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x42f320` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000078, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x42f324` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 27 | `0x42f324` | **PTRADD** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x42f324` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(unique, 0x10000088, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x42f324` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000090, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x42f328` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x42f328` | **PTRADD** | `(unique, 0x100000a0, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x42f328` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(unique, 0x100000a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x42f328` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000a8, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x42f32c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 35 | `0x42f32c` | **PTRADD** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x42f32c` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(unique, 0x100000b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x42f32c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000c0, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x42f330` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d8, 8)` | Load value from memory address |
| 39 | `0x42f330` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x42f330` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x42f334` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e8, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 42 | `0x42f334` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x42f334` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x42f338` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x42f338` | **PTRADD** | `(unique, 0x100000f0, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x42f338` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(unique, 0x100000f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x42f338` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000f8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x42f33c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 49 | `0x42f33c` | **PTRADD** | `(unique, 0x10000108, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x42f33c` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(unique, 0x10000108, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x42f33c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000110, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x42f340` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x42f340` | **PTRADD** | `(unique, 0x10000120, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x42f340` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(unique, 0x10000120, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x42f340` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000128, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x42f344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 57 | `0x42f344` | **PTRADD** | `(unique, 0x10000138, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x42f344` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(unique, 0x10000138, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x42f344` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000140, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x42f348` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| r | (register, 0x4000, 8) | ? | — | 66 | 104 | 38 |
| m | (register, 0x4008, 8) | ? | — | 65 | 101 | 36 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| r | GLfloat[3] * | 1 |
| m | GLfloat[4] * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 18

## Decompiler AST

Nodes: 124 | Edges: 123

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x42f300 | — |
| stmt_0 | StmtNode | load | 0x42f300 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x42f300 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | store | 0x42f304 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000008, 8), (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x42f304 | 3 |
| expr_7 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x42f308 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x42f308 | 5 |
| expr_11 | ExprNode | (unique, 0x10000010, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x42f308 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000010, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | store | 0x42f30c | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x42f30c | 8 |
| expr_17 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x42f30c | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000020, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | load | 0x42f310 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x42f310 | 11 |
| expr_23 | ExprNode | (unique, 0x10000030, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x42f310 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000030, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | store | 0x42f314 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x42f314 | 14 |
| expr_29 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x42f314 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000040, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | load | 0x42f318 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000058, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x42f318 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x42f318 | 18 |
| expr_37 | ExprNode | (unique, 0x10000058, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | store | 0x42f31c | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000068, 8), (unique, 0x48f00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x42f31c | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x42f31c | 21 |
| expr_43 | ExprNode | (unique, 0x10000068, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | load | 0x42f320 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x42f320 | 23 |
| expr_47 | ExprNode | (unique, 0x10000070, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x42f320 | 24 |
| expr_49 | ExprNode | (unique, 0x10000078, 8) (unique, 0x10000070, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x42f320 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000078, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | store | 0x42f324 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x42f324 | 27 |
| expr_55 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x42f324 | 28 |
| expr_57 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000088, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x42f324 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000090, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | load | 0x42f328 | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x42f328 | 31 |
| expr_63 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x42f328 | 32 |
| expr_65 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x100000a0, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x42f328 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a8, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | store | 0x42f32c | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x42f32c | 35 |
| expr_71 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x42f32c | 36 |
| expr_73 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x100000b8, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x42f32c | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c0, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | load | 0x42f330 | 38 |
| expr_77 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000d8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x42f330 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x42f330 | 40 |
| expr_81 | ExprNode | (unique, 0x100000d8, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | store | 0x42f334 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e8, 8), (unique, 0x48f00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x42f334 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x42f334 | 43 |
| expr_87 | ExprNode | (unique, 0x100000e8, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | load | 0x42f338 | 44 |
| expr_89 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x42f338 | 45 |
| expr_91 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x42f338 | 46 |
| expr_93 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x100000f0, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x42f338 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f8, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | store | 0x42f33c | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x42f33c | 49 |
| expr_99 | ExprNode | (unique, 0x10000108, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x42f33c | 50 |
| expr_101 | ExprNode | (unique, 0x10000110, 8) (unique, 0x10000108, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x42f33c | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000110, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | load | 0x42f340 | 52 |
| expr_105 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x42f340 | 53 |
| expr_107 | ExprNode | (unique, 0x10000120, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x42f340 | 54 |
| expr_109 | ExprNode | (unique, 0x10000128, 8) (unique, 0x10000120, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x42f340 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000128, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | store | 0x42f344 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x42f344 | 57 |
| expr_115 | ExprNode | (unique, 0x10000138, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x42f344 | 58 |
| expr_117 | ExprNode | (unique, 0x10000140, 8) (unique, 0x10000138, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x42f344 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000140, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | return | 0x42f348 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x42f300 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000000, 8) | exact |
| 1 | 0x42f300 | (unique, 0x10000000, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x42f304 | *((unique, 0x10000008, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000008, 8), (unique, 0x48f00, 4) | exact |
| 3 | 0x42f304 | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x42f308 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x42f308 | (unique, 0x10000010, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x42f308 | (unique, 0xc000, 8) = ptradd((unique, 0x10000010, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000010, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 7 | 0x42f30c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 8 | 0x42f30c | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x42f30c | (unique, 0xc000, 8) = ptradd((unique, 0x10000020, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000020, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 10 | 0x42f310 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x42f310 | (unique, 0x10000030, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 12 | 0x42f310 | (unique, 0xc000, 8) = ptradd((unique, 0x10000030, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000030, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 13 | 0x42f314 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 14 | 0x42f314 | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x42f314 | (unique, 0xc000, 8) = ptradd((unique, 0x10000040, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000040, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 16 | 0x42f318 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000058, 8) | exact |
| 17 | 0x42f318 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 18 | 0x42f318 | (unique, 0x10000058, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x42f31c | *((unique, 0x10000068, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000068, 8), (unique, 0x48f00, 4) | exact |
| 20 | 0x42f31c | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 21 | 0x42f31c | (unique, 0x10000068, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x42f320 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x42f320 | (unique, 0x10000070, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000070, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 24 | 0x42f320 | (unique, 0x10000078, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (unique, 0x10000070, 8), (const, 0x0, 8) | inferred |
| 25 | 0x42f320 | (unique, 0xc000, 8) = ptradd((unique, 0x10000078, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000078, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 26 | 0x42f324 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 27 | 0x42f324 | (unique, 0x10000088, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 28 | 0x42f324 | (unique, 0x10000090, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (unique, 0x10000088, 8), (const, 0x0, 8) | inferred |
| 29 | 0x42f324 | (unique, 0xc000, 8) = ptradd((unique, 0x10000090, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000090, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 30 | 0x42f328 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x42f328 | (unique, 0x100000a0, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000a0, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 32 | 0x42f328 | (unique, 0x100000a8, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (unique, 0x100000a0, 8), (const, 0x0, 8) | inferred |
| 33 | 0x42f328 | (unique, 0xc000, 8) = ptradd((unique, 0x100000a8, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a8, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 34 | 0x42f32c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 35 | 0x42f32c | (unique, 0x100000b8, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 36 | 0x42f32c | (unique, 0x100000c0, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (unique, 0x100000b8, 8), (const, 0x0, 8) | inferred |
| 37 | 0x42f32c | (unique, 0xc000, 8) = ptradd((unique, 0x100000c0, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c0, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 38 | 0x42f330 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000d8, 8) | exact |
| 39 | 0x42f330 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 40 | 0x42f330 | (unique, 0x100000d8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x42f334 | *((unique, 0x100000e8, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e8, 8), (unique, 0x48f00, 4) | exact |
| 42 | 0x42f334 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 43 | 0x42f334 | (unique, 0x100000e8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x42f338 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x42f338 | (unique, 0x100000f0, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000f0, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 46 | 0x42f338 | (unique, 0x100000f8, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (unique, 0x100000f0, 8), (const, 0x0, 8) | inferred |
| 47 | 0x42f338 | (unique, 0xc000, 8) = ptradd((unique, 0x100000f8, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f8, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 48 | 0x42f33c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 49 | 0x42f33c | (unique, 0x10000108, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x10000108, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 50 | 0x42f33c | (unique, 0x10000110, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (unique, 0x10000108, 8), (const, 0x0, 8) | inferred |
| 51 | 0x42f33c | (unique, 0xc000, 8) = ptradd((unique, 0x10000110, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000110, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 52 | 0x42f340 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x42f340 | (unique, 0x10000120, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000120, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 54 | 0x42f340 | (unique, 0x10000128, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (unique, 0x10000120, 8), (const, 0x0, 8) | inferred |
| 55 | 0x42f340 | (unique, 0xc000, 8) = ptradd((unique, 0x10000128, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000128, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 56 | 0x42f344 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 57 | 0x42f344 | (unique, 0x10000138, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x10000138, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 58 | 0x42f344 | (unique, 0x10000140, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (unique, 0x10000138, 8), (const, 0x0, 8) | inferred |
| 59 | 0x42f344 | (unique, 0xc000, 8) = ptradd((unique, 0x10000140, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000140, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 60 | 0x42f348 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x42f300\n0x42f348"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42f300 | 0x42f348 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x42f300\n0x42f34b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x42f300 | 0x42f34b | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | r | GLfloat[3] * |
| parameter | m | GLfloat[4] * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000008, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000068, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000e8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d9a0` | — | — | INDIRECTION | No | Yes |
| `0x8a3908` | — | — | DATA | No | Yes |
