# Function: `NvBuildScaleMatf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4301d0` |
| **Signature** | `void NvBuildScaleMatf(GLfloat[4] * r, GLfloat x, GLfloat y, GLfloat z)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x4301d0` .. `0x4301fb` |

## Function Metadata

**Comment:**

nv_matrix.cpp:615
DWARF DIE: 24bdf8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4301d0
 * Signature: void NvBuildScaleMatf(GLfloat[4] * r, GLfloat x, GLfloat y, GLfloat z)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: GLfloat[4] * | GLfloat[4
 * TYPE: typedef GLfloat khronos_float_t | typedef GLfloat khronos_float_t
 */

/* nv_matrix.cpp:615
   DWARF DIE: 24bdf8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void NvBuildScaleMatf(GLfloat (*r) [4],GLfloat x,GLfloat y,GLfloat z)

{
  (*r)[0] = x;
  *(undefined8 *)(*r + 3) = 0;
  *(GLfloat *)((long)r + 4) = 0.0;
  *(GLfloat *)((long)r + 8) = 0.0;
  r[1][1] = y;
  *(GLfloat *)((long)(r + 1) + 8) = 0.0;
  *(GLfloat *)((long)(r + 1) + 0xc) = 0.0;
  *(GLfloat *)((long)(r + 2) + 0) = 0.0;
  *(GLfloat *)((long)(r + 2) + 4) = 0.0;
  r[2][2] = z;
  *(undefined8 *)(r[2] + 3) = 0;
  *(GLfloat *)((long)(r + 3) + 4) = 0.0;
  *(GLfloat *)((long)(r + 3) + 8) = 0.0;
  r[3][3] = 1.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4301d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1 | `0x4301d4` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4301d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000178, 8), (const, 0x0, 8)` | Store value to memory address |
| 3 | `0x4301d8` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4301d8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000008, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x4301d8` | **CAST** | `(unique, 0x10000178, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 6 | `0x4301dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000108, 8), (const, 0x0, 4)` | Store value to memory address |
| 7 | `0x4301dc` | **INT_ADD** | `(unique, 0x10000188, 8)` | `(unique, 0x10000180, 8), (const, 0x4, 8)` | Integer addition |
| 8 | `0x4301dc` | **INT_ADD** | `(unique, 0x10000198, 8)` | `(unique, 0x10000190, 8), (const, 0x8, 8)` | Integer addition |
| 9 | `0x4301dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000110, 8), (const, 0x0, 4)` | Store value to memory address |
| 10 | `0x4301dc` | **CAST** | `(unique, 0x10000180, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 11 | `0x4301dc` | **CAST** | `(unique, 0x10000108, 8)` | `(unique, 0x10000188, 8)` | Type cast without changing bit representation |
| 12 | `0x4301dc` | **CAST** | `(unique, 0x10000190, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 13 | `0x4301dc` | **CAST** | `(unique, 0x10000110, 8)` | `(unique, 0x10000198, 8)` | Type cast without changing bit representation |
| 14 | `0x4301e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 15 | `0x4301e0` | **PTRADD** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x4301e0` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(unique, 0x10000028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4301e0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000030, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x4301e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000120, 8), (const, 0x0, 4)` | Store value to memory address |
| 19 | `0x4301e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000140, 8), (const, 0x0, 4)` | Store value to memory address |
| 20 | `0x4301e4` | **PTRADD** | `(unique, 0x10000118, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x4301e4` | **INT_ADD** | `(unique, 0x100001a8, 8)` | `(unique, 0x100001a0, 8), (const, 0x8, 8)` | Integer addition |
| 22 | `0x4301e4` | **PTRADD** | `(unique, 0x10000128, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x4301e4` | **INT_ADD** | `(unique, 0x100001b8, 8)` | `(unique, 0x100001b0, 8), (const, 0xc, 8)` | Integer addition |
| 24 | `0x4301e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000130, 8), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x4301e4` | **PTRADD** | `(unique, 0x10000138, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x4301e4` | **INT_ADD** | `(unique, 0x100001c8, 8)` | `(unique, 0x100001c0, 8), (const, 0x0, 8)` | Integer addition |
| 27 | `0x4301e4` | **PTRADD** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x4301e4` | **INT_ADD** | `(unique, 0x100001d8, 8)` | `(unique, 0x100001d0, 8), (const, 0x4, 8)` | Integer addition |
| 29 | `0x4301e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000150, 8), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x4301e4` | **CAST** | `(unique, 0x100001a0, 8)` | `(unique, 0x10000118, 8)` | Type cast without changing bit representation |
| 31 | `0x4301e4` | **CAST** | `(unique, 0x10000120, 8)` | `(unique, 0x100001a8, 8)` | Type cast without changing bit representation |
| 32 | `0x4301e4` | **CAST** | `(unique, 0x100001b0, 8)` | `(unique, 0x10000128, 8)` | Type cast without changing bit representation |
| 33 | `0x4301e4` | **CAST** | `(unique, 0x10000130, 8)` | `(unique, 0x100001b8, 8)` | Type cast without changing bit representation |
| 34 | `0x4301e4` | **CAST** | `(unique, 0x100001c0, 8)` | `(unique, 0x10000138, 8)` | Type cast without changing bit representation |
| 35 | `0x4301e4` | **CAST** | `(unique, 0x10000140, 8)` | `(unique, 0x100001c8, 8)` | Type cast without changing bit representation |
| 36 | `0x4301e4` | **CAST** | `(unique, 0x100001d0, 8)` | `(unique, 0x10000148, 8)` | Type cast without changing bit representation |
| 37 | `0x4301e4` | **CAST** | `(unique, 0x10000150, 8)` | `(unique, 0x100001d8, 8)` | Type cast without changing bit representation |
| 38 | `0x4301e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 39 | `0x4301e8` | **PTRADD** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x4301e8` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(unique, 0x10000068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4301e8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000070, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x4301ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e0, 8), (const, 0x0, 8)` | Store value to memory address |
| 43 | `0x4301ec` | **PTRADD** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x4301ec` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(unique, 0x10000080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4301ec` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000088, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x4301ec` | **CAST** | `(unique, 0x100001e0, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 47 | `0x4301f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000160, 8), (const, 0x0, 4)` | Store value to memory address |
| 48 | `0x4301f0` | **PTRADD** | `(unique, 0x10000158, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x4301f0` | **INT_ADD** | `(unique, 0x100001f0, 8)` | `(unique, 0x100001e8, 8), (const, 0x4, 8)` | Integer addition |
| 50 | `0x4301f0` | **PTRADD** | `(unique, 0x10000168, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x4301f0` | **INT_ADD** | `(unique, 0x10000200, 8)` | `(unique, 0x100001f8, 8), (const, 0x8, 8)` | Integer addition |
| 52 | `0x4301f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000170, 8), (const, 0x0, 4)` | Store value to memory address |
| 53 | `0x4301f0` | **CAST** | `(unique, 0x100001e8, 8)` | `(unique, 0x10000158, 8)` | Type cast without changing bit representation |
| 54 | `0x4301f0` | **CAST** | `(unique, 0x10000160, 8)` | `(unique, 0x100001f0, 8)` | Type cast without changing bit representation |
| 55 | `0x4301f0` | **CAST** | `(unique, 0x100001f8, 8)` | `(unique, 0x10000168, 8)` | Type cast without changing bit representation |
| 56 | `0x4301f0` | **CAST** | `(unique, 0x10000170, 8)` | `(unique, 0x10000200, 8)` | Type cast without changing bit representation |
| 57 | `0x4301f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 58 | `0x4301f4` | **PTRADD** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x4301f4` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(unique, 0x100000b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4301f4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000b8, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x4301f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| r | (register, 0x4000, 8) | ? | — | 39 | 93 | 54 |
| x | (register, 0x5000, 4) | ? | — | 4 | 4 | 0 |
| y | (register, 0x5020, 4) | ? | — | 14 | 14 | 0 |
| z | (register, 0x5040, 4) | ? | — | 24 | 24 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| r | GLfloat[4] * | 1 |
| x | typedef GLfloat khronos_float_t | 1 |
| y | typedef GLfloat khronos_float_t | 1 |
| z | typedef GLfloat khronos_float_t | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 17

## Decompiler AST

Nodes: 126 | Edges: 125

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4301d0 | — |
| stmt_0 | StmtNode | store | 0x4301d4 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000000, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4301d4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | store | 0x4301d8 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000178, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4301d8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4301d8 | 4 |
| expr_9 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000008, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4301d8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000178, 8) (unique, 0xcb00, 8) | — | — |
| stmt_12 | StmtNode | store | 0x4301dc | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000108, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4301dc | 7 |
| expr_15 | ExprNode | (unique, 0x10000188, 8) (unique, 0x10000180, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4301dc | 8 |
| expr_17 | ExprNode | (unique, 0x10000198, 8) (unique, 0x10000190, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | store | 0x4301dc | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000110, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4301dc | 10 |
| expr_21 | ExprNode | (unique, 0x10000180, 8) (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4301dc | 11 |
| expr_23 | ExprNode | (unique, 0x10000108, 8) (unique, 0x10000188, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4301dc | 12 |
| expr_25 | ExprNode | (unique, 0x10000190, 8) (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4301dc | 13 |
| expr_27 | ExprNode | (unique, 0x10000110, 8) (unique, 0x10000198, 8) | — | — |
| stmt_28 | StmtNode | store | 0x4301e0 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4301e0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4301e0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000030, 8) (unique, 0x10000028, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4301e0 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000030, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | store | 0x4301e4 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000120, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | store | 0x4301e4 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000140, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4301e4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000118, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4301e4 | 21 |
| expr_43 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x100001a0, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4301e4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000128, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4301e4 | 23 |
| expr_47 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x100001b0, 8), (const, 0xc, 8) | — | — |
| stmt_48 | StmtNode | store | 0x4301e4 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000130, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4301e4 | 25 |
| expr_51 | ExprNode | (unique, 0x10000138, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4301e4 | 26 |
| expr_53 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x100001c0, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4301e4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000148, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4301e4 | 28 |
| expr_57 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x100001d0, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | store | 0x4301e4 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000150, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4301e4 | 30 |
| expr_61 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x10000118, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4301e4 | 31 |
| expr_63 | ExprNode | (unique, 0x10000120, 8) (unique, 0x100001a8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4301e4 | 32 |
| expr_65 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x10000128, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4301e4 | 33 |
| expr_67 | ExprNode | (unique, 0x10000130, 8) (unique, 0x100001b8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4301e4 | 34 |
| expr_69 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x10000138, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4301e4 | 35 |
| expr_71 | ExprNode | (unique, 0x10000140, 8) (unique, 0x100001c8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4301e4 | 36 |
| expr_73 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x10000148, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4301e4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000150, 8) (unique, 0x100001d8, 8) | — | — |
| stmt_76 | StmtNode | store | 0x4301e8 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4301e8 | 39 |
| expr_79 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4301e8 | 40 |
| expr_81 | ExprNode | (unique, 0x10000070, 8) (unique, 0x10000068, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4301e8 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000070, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | store | 0x4301ec | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e0, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4301ec | 43 |
| expr_87 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4301ec | 44 |
| expr_89 | ExprNode | (unique, 0x10000088, 8) (unique, 0x10000080, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4301ec | 45 |
| expr_91 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000088, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4301ec | 46 |
| expr_93 | ExprNode | (unique, 0x100001e0, 8) (unique, 0xcb00, 8) | — | — |
| stmt_94 | StmtNode | store | 0x4301f0 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000160, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4301f0 | 48 |
| expr_97 | ExprNode | (unique, 0x10000158, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4301f0 | 49 |
| expr_99 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x100001e8, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4301f0 | 50 |
| expr_101 | ExprNode | (unique, 0x10000168, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4301f0 | 51 |
| expr_103 | ExprNode | (unique, 0x10000200, 8) (unique, 0x100001f8, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | store | 0x4301f0 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000170, 8), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4301f0 | 53 |
| expr_107 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x10000158, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4301f0 | 54 |
| expr_109 | ExprNode | (unique, 0x10000160, 8) (unique, 0x100001f0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4301f0 | 55 |
| expr_111 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x10000168, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4301f0 | 56 |
| expr_113 | ExprNode | (unique, 0x10000170, 8) (unique, 0x10000200, 8) | — | — |
| stmt_114 | StmtNode | store | 0x4301f4 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4301f4 | 58 |
| expr_117 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4301f4 | 59 |
| expr_119 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x100000b0, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4301f4 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b8, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | return | 0x4301f8 | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4301d4 | *((unique, 0x10000000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000000, 8), (register, 0x5000, 4) | exact |
| 1 | 0x4301d4 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4301d8 | *((unique, 0x10000178, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000178, 8), (const, 0x0, 8) | exact |
| 3 | 0x4301d8 | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4301d8 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000008, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000008, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 5 | 0x4301d8 | (unique, 0x10000178, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000178, 8) | (unique, 0xcb00, 8) | inferred |
| 6 | 0x4301dc | *((unique, 0x10000108, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000108, 8), (const, 0x0, 4) | exact |
| 7 | 0x4301dc | (unique, 0x10000188, 8) = (unique, 0x10000180, 8) + (const, 0x4, 8) | (unique, 0x10000188, 8) | (unique, 0x10000180, 8), (const, 0x4, 8) | exact |
| 8 | 0x4301dc | (unique, 0x10000198, 8) = (unique, 0x10000190, 8) + (const, 0x8, 8) | (unique, 0x10000198, 8) | (unique, 0x10000190, 8), (const, 0x8, 8) | exact |
| 9 | 0x4301dc | *((unique, 0x10000110, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000110, 8), (const, 0x0, 4) | exact |
| 10 | 0x4301dc | (unique, 0x10000180, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000180, 8) | (register, 0x4000, 8) | inferred |
| 11 | 0x4301dc | (unique, 0x10000108, 8) = cast((unique, 0x10000188, 8)) | (unique, 0x10000108, 8) | (unique, 0x10000188, 8) | inferred |
| 12 | 0x4301dc | (unique, 0x10000190, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000190, 8) | (register, 0x4000, 8) | inferred |
| 13 | 0x4301dc | (unique, 0x10000110, 8) = cast((unique, 0x10000198, 8)) | (unique, 0x10000110, 8) | (unique, 0x10000198, 8) | inferred |
| 14 | 0x4301e0 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 15 | 0x4301e0 | (unique, 0x10000028, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 16 | 0x4301e0 | (unique, 0x10000030, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (unique, 0x10000028, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4301e0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000030, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000030, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 18 | 0x4301e4 | *((unique, 0x10000120, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000120, 8), (const, 0x0, 4) | exact |
| 19 | 0x4301e4 | *((unique, 0x10000140, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000140, 8), (const, 0x0, 4) | exact |
| 20 | 0x4301e4 | (unique, 0x10000118, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000118, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 21 | 0x4301e4 | (unique, 0x100001a8, 8) = (unique, 0x100001a0, 8) + (const, 0x8, 8) | (unique, 0x100001a8, 8) | (unique, 0x100001a0, 8), (const, 0x8, 8) | exact |
| 22 | 0x4301e4 | (unique, 0x10000128, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000128, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 23 | 0x4301e4 | (unique, 0x100001b8, 8) = (unique, 0x100001b0, 8) + (const, 0xc, 8) | (unique, 0x100001b8, 8) | (unique, 0x100001b0, 8), (const, 0xc, 8) | exact |
| 24 | 0x4301e4 | *((unique, 0x10000130, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000130, 8), (const, 0x0, 4) | exact |
| 25 | 0x4301e4 | (unique, 0x10000138, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000138, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 26 | 0x4301e4 | (unique, 0x100001c8, 8) = (unique, 0x100001c0, 8) + (const, 0x0, 8) | (unique, 0x100001c8, 8) | (unique, 0x100001c0, 8), (const, 0x0, 8) | exact |
| 27 | 0x4301e4 | (unique, 0x10000148, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000148, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 28 | 0x4301e4 | (unique, 0x100001d8, 8) = (unique, 0x100001d0, 8) + (const, 0x4, 8) | (unique, 0x100001d8, 8) | (unique, 0x100001d0, 8), (const, 0x4, 8) | exact |
| 29 | 0x4301e4 | *((unique, 0x10000150, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000150, 8), (const, 0x0, 4) | exact |
| 30 | 0x4301e4 | (unique, 0x100001a0, 8) = cast((unique, 0x10000118, 8)) | (unique, 0x100001a0, 8) | (unique, 0x10000118, 8) | inferred |
| 31 | 0x4301e4 | (unique, 0x10000120, 8) = cast((unique, 0x100001a8, 8)) | (unique, 0x10000120, 8) | (unique, 0x100001a8, 8) | inferred |
| 32 | 0x4301e4 | (unique, 0x100001b0, 8) = cast((unique, 0x10000128, 8)) | (unique, 0x100001b0, 8) | (unique, 0x10000128, 8) | inferred |
| 33 | 0x4301e4 | (unique, 0x10000130, 8) = cast((unique, 0x100001b8, 8)) | (unique, 0x10000130, 8) | (unique, 0x100001b8, 8) | inferred |
| 34 | 0x4301e4 | (unique, 0x100001c0, 8) = cast((unique, 0x10000138, 8)) | (unique, 0x100001c0, 8) | (unique, 0x10000138, 8) | inferred |
| 35 | 0x4301e4 | (unique, 0x10000140, 8) = cast((unique, 0x100001c8, 8)) | (unique, 0x10000140, 8) | (unique, 0x100001c8, 8) | inferred |
| 36 | 0x4301e4 | (unique, 0x100001d0, 8) = cast((unique, 0x10000148, 8)) | (unique, 0x100001d0, 8) | (unique, 0x10000148, 8) | inferred |
| 37 | 0x4301e4 | (unique, 0x10000150, 8) = cast((unique, 0x100001d8, 8)) | (unique, 0x10000150, 8) | (unique, 0x100001d8, 8) | inferred |
| 38 | 0x4301e8 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 39 | 0x4301e8 | (unique, 0x10000068, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 40 | 0x4301e8 | (unique, 0x10000070, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (unique, 0x10000068, 8), (const, 0x0, 8) | inferred |
| 41 | 0x4301e8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000070, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000070, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 42 | 0x4301ec | *((unique, 0x100001e0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001e0, 8), (const, 0x0, 8) | exact |
| 43 | 0x4301ec | (unique, 0x10000080, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 44 | 0x4301ec | (unique, 0x10000088, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (unique, 0x10000080, 8), (const, 0x0, 8) | inferred |
| 45 | 0x4301ec | (unique, 0xcb00, 8) = ptradd((unique, 0x10000088, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000088, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 46 | 0x4301ec | (unique, 0x100001e0, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001e0, 8) | (unique, 0xcb00, 8) | inferred |
| 47 | 0x4301f0 | *((unique, 0x10000160, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000160, 8), (const, 0x0, 4) | exact |
| 48 | 0x4301f0 | (unique, 0x10000158, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000158, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 49 | 0x4301f0 | (unique, 0x100001f0, 8) = (unique, 0x100001e8, 8) + (const, 0x4, 8) | (unique, 0x100001f0, 8) | (unique, 0x100001e8, 8), (const, 0x4, 8) | exact |
| 50 | 0x4301f0 | (unique, 0x10000168, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000168, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 51 | 0x4301f0 | (unique, 0x10000200, 8) = (unique, 0x100001f8, 8) + (const, 0x8, 8) | (unique, 0x10000200, 8) | (unique, 0x100001f8, 8), (const, 0x8, 8) | exact |
| 52 | 0x4301f0 | *((unique, 0x10000170, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000170, 8), (const, 0x0, 4) | exact |
| 53 | 0x4301f0 | (unique, 0x100001e8, 8) = cast((unique, 0x10000158, 8)) | (unique, 0x100001e8, 8) | (unique, 0x10000158, 8) | inferred |
| 54 | 0x4301f0 | (unique, 0x10000160, 8) = cast((unique, 0x100001f0, 8)) | (unique, 0x10000160, 8) | (unique, 0x100001f0, 8) | inferred |
| 55 | 0x4301f0 | (unique, 0x100001f8, 8) = cast((unique, 0x10000168, 8)) | (unique, 0x100001f8, 8) | (unique, 0x10000168, 8) | inferred |
| 56 | 0x4301f0 | (unique, 0x10000170, 8) = cast((unique, 0x10000200, 8)) | (unique, 0x10000170, 8) | (unique, 0x10000200, 8) | inferred |
| 57 | 0x4301f4 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 58 | 0x4301f4 | (unique, 0x100000b0, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 59 | 0x4301f4 | (unique, 0x100000b8, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (unique, 0x100000b0, 8), (const, 0x0, 8) | inferred |
| 60 | 0x4301f4 | (unique, 0xc000, 8) = ptradd((unique, 0x100000b8, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b8, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 61 | 0x4301f8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4301d0\n0x4301f8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4301d0 | 0x4301f8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4301d0\n0x4301fb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4301d0 | 0x4301fb | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | r | GLfloat[4] * |
| parameter | x | typedef GLfloat khronos_float_t |
| parameter | y | typedef GLfloat khronos_float_t |
| parameter | z | typedef GLfloat khronos_float_t |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000000, 8) |
| global_write | addr: (unique, 0x10000178, 8) |
| global_write | addr: (unique, 0x10000108, 8) |
| global_write | addr: (unique, 0x10000110, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000120, 8) |
| global_write | addr: (unique, 0x10000140, 8) |
| global_write | addr: (unique, 0x10000130, 8) |
| global_write | addr: (unique, 0x10000150, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001e0, 8) |
| global_write | addr: (unique, 0x10000160, 8) |
| global_write | addr: (unique, 0x10000170, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86da10` | — | — | INDIRECTION | No | Yes |
| `0x8a3a88` | — | — | DATA | No | Yes |
