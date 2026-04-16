# Function: `NvBuildTranslateMatf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4300f0` |
| **Signature** | `void NvBuildTranslateMatf(GLfloat[4] * r, GLfloat x, GLfloat y, GLfloat z)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x4300f0` .. `0x43011b` |

## Function Metadata

**Comment:**

nv_matrix.cpp:559
DWARF DIE: 24bd05
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4300f0
 * Signature: void NvBuildTranslateMatf(GLfloat[4] * r, GLfloat x, GLfloat y, GLfloat z)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: GLfloat[4] * | GLfloat[4
 * TYPE: typedef GLfloat khronos_float_t | typedef GLfloat khronos_float_t
 */

/* nv_matrix.cpp:559
   DWARF DIE: 24bd05
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void NvBuildTranslateMatf(GLfloat (*r) [4],GLfloat x,GLfloat y,GLfloat z)

{
  *(undefined8 *)(*r + 3) = 0;
  *(GLfloat *)((long)r + 4) = 0.0;
  *(GLfloat *)((long)r + 8) = 0.0;
  *(GLfloat *)((long)(r + 1) + 8) = 0.0;
  *(GLfloat *)((long)(r + 1) + 0xc) = 0.0;
  *(GLfloat *)((long)(r + 2) + 0) = 0.0;
  *(GLfloat *)((long)(r + 2) + 4) = 0.0;
  r[3][0] = x;
  r[3][1] = y;
  r[3][2] = z;
  (*r)[0] = 1.0;
  r[1][1] = 1.0;
  *(GLfloat *)((long)(r + 2) + 8) = 1.0;
  *(GLfloat *)((long)(r + 2) + 0xc) = 0.0;
  r[3][3] = 1.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4300f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000188, 8), (const, 0x0, 8)` | Store value to memory address |
| 1 | `0x4300f4` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4300f4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000000, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x4300f4` | **CAST** | `(unique, 0x10000188, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 4 | `0x4300f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000118, 8), (const, 0x0, 4)` | Store value to memory address |
| 5 | `0x4300f8` | **INT_ADD** | `(unique, 0x10000198, 8)` | `(unique, 0x10000190, 8), (const, 0x4, 8)` | Integer addition |
| 6 | `0x4300f8` | **INT_ADD** | `(unique, 0x100001a8, 8)` | `(unique, 0x100001a0, 8), (const, 0x8, 8)` | Integer addition |
| 7 | `0x4300f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000120, 8), (const, 0x0, 4)` | Store value to memory address |
| 8 | `0x4300f8` | **CAST** | `(unique, 0x10000190, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 9 | `0x4300f8` | **CAST** | `(unique, 0x10000118, 8)` | `(unique, 0x10000198, 8)` | Type cast without changing bit representation |
| 10 | `0x4300f8` | **CAST** | `(unique, 0x100001a0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 11 | `0x4300f8` | **CAST** | `(unique, 0x10000120, 8)` | `(unique, 0x100001a8, 8)` | Type cast without changing bit representation |
| 12 | `0x4300fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000130, 8), (const, 0x0, 4)` | Store value to memory address |
| 13 | `0x4300fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000150, 8), (const, 0x0, 4)` | Store value to memory address |
| 14 | `0x4300fc` | **PTRADD** | `(unique, 0x10000128, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x4300fc` | **INT_ADD** | `(unique, 0x100001b8, 8)` | `(unique, 0x100001b0, 8), (const, 0x8, 8)` | Integer addition |
| 16 | `0x4300fc` | **PTRADD** | `(unique, 0x10000138, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x4300fc` | **INT_ADD** | `(unique, 0x100001c8, 8)` | `(unique, 0x100001c0, 8), (const, 0xc, 8)` | Integer addition |
| 18 | `0x4300fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000140, 8), (const, 0x0, 4)` | Store value to memory address |
| 19 | `0x4300fc` | **PTRADD** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x4300fc` | **INT_ADD** | `(unique, 0x100001d8, 8)` | `(unique, 0x100001d0, 8), (const, 0x0, 8)` | Integer addition |
| 21 | `0x4300fc` | **PTRADD** | `(unique, 0x10000158, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x4300fc` | **INT_ADD** | `(unique, 0x100001e8, 8)` | `(unique, 0x100001e0, 8), (const, 0x4, 8)` | Integer addition |
| 23 | `0x4300fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000160, 8), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x4300fc` | **CAST** | `(unique, 0x100001b0, 8)` | `(unique, 0x10000128, 8)` | Type cast without changing bit representation |
| 25 | `0x4300fc` | **CAST** | `(unique, 0x10000130, 8)` | `(unique, 0x100001b8, 8)` | Type cast without changing bit representation |
| 26 | `0x4300fc` | **CAST** | `(unique, 0x100001c0, 8)` | `(unique, 0x10000138, 8)` | Type cast without changing bit representation |
| 27 | `0x4300fc` | **CAST** | `(unique, 0x10000140, 8)` | `(unique, 0x100001c8, 8)` | Type cast without changing bit representation |
| 28 | `0x4300fc` | **CAST** | `(unique, 0x100001d0, 8)` | `(unique, 0x10000148, 8)` | Type cast without changing bit representation |
| 29 | `0x4300fc` | **CAST** | `(unique, 0x10000150, 8)` | `(unique, 0x100001d8, 8)` | Type cast without changing bit representation |
| 30 | `0x4300fc` | **CAST** | `(unique, 0x100001e0, 8)` | `(unique, 0x10000158, 8)` | Type cast without changing bit representation |
| 31 | `0x4300fc` | **CAST** | `(unique, 0x10000160, 8)` | `(unique, 0x100001e8, 8)` | Type cast without changing bit representation |
| 32 | `0x430100` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000050, 8), (register, 0x5000, 4)` | Store value to memory address |
| 33 | `0x430100` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 34 | `0x430100` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x430100` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x430100` | **PTRADD** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x430100` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(unique, 0x10000058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x430100` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x10000060, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x430104` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 40 | `0x430104` | **PTRADD** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x430104` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(unique, 0x10000070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x430104` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000078, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x430108` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000088, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 44 | `0x430108` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x43010c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 46 | `0x43010c` | **PTRADD** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x43010c` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(unique, 0x10000090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x43010c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000098, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x430110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000170, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 50 | `0x430110` | **PTRADD** | `(unique, 0x10000168, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x430110` | **INT_ADD** | `(unique, 0x100001f8, 8)` | `(unique, 0x100001f0, 8), (const, 0x8, 8)` | Integer addition |
| 52 | `0x430110` | **PTRADD** | `(unique, 0x10000178, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x430110` | **INT_ADD** | `(unique, 0x10000208, 8)` | `(unique, 0x10000200, 8), (const, 0xc, 8)` | Integer addition |
| 54 | `0x430110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000180, 8), (const, 0x0, 4)` | Store value to memory address |
| 55 | `0x430110` | **CAST** | `(unique, 0x100001f0, 8)` | `(unique, 0x10000168, 8)` | Type cast without changing bit representation |
| 56 | `0x430110` | **CAST** | `(unique, 0x10000170, 8)` | `(unique, 0x100001f8, 8)` | Type cast without changing bit representation |
| 57 | `0x430110` | **CAST** | `(unique, 0x10000200, 8)` | `(unique, 0x10000178, 8)` | Type cast without changing bit representation |
| 58 | `0x430110` | **CAST** | `(unique, 0x10000180, 8)` | `(unique, 0x10000208, 8)` | Type cast without changing bit representation |
| 59 | `0x430114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 60 | `0x430114` | **PTRADD** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x430114` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(unique, 0x100000c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x430114` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000c8, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x430118` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| r | (register, 0x4000, 8) | ? | — | 38 | 94 | 56 |
| x | (register, 0x5000, 4) | ? | — | 20 | 20 | 0 |
| y | (register, 0x5020, 4) | ? | — | 22 | 22 | 0 |
| z | (register, 0x5040, 4) | ? | — | 24 | 24 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| r | GLfloat[4] * | 1 |
| x | typedef GLfloat khronos_float_t | 1 |
| y | typedef GLfloat khronos_float_t | 1 |
| z | typedef GLfloat khronos_float_t | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 18

## Decompiler AST

Nodes: 130 | Edges: 129

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4300f0 | — |
| stmt_0 | StmtNode | store | 0x4300f4 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000188, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4300f4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4300f4 | 2 |
| expr_5 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000000, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4300f4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000188, 8) (unique, 0xcb00, 8) | — | — |
| stmt_8 | StmtNode | store | 0x4300f8 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000118, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4300f8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000198, 8) (unique, 0x10000190, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4300f8 | 6 |
| expr_13 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x100001a0, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | store | 0x4300f8 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000120, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4300f8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000190, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4300f8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000118, 8) (unique, 0x10000198, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4300f8 | 10 |
| expr_21 | ExprNode | (unique, 0x100001a0, 8) (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4300f8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000120, 8) (unique, 0x100001a8, 8) | — | — |
| stmt_24 | StmtNode | store | 0x4300fc | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000130, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | store | 0x4300fc | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000150, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4300fc | 14 |
| expr_29 | ExprNode | (unique, 0x10000128, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4300fc | 15 |
| expr_31 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x100001b0, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4300fc | 16 |
| expr_33 | ExprNode | (unique, 0x10000138, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4300fc | 17 |
| expr_35 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x100001c0, 8), (const, 0xc, 8) | — | — |
| stmt_36 | StmtNode | store | 0x4300fc | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000140, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4300fc | 19 |
| expr_39 | ExprNode | (unique, 0x10000148, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4300fc | 20 |
| expr_41 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x100001d0, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4300fc | 21 |
| expr_43 | ExprNode | (unique, 0x10000158, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4300fc | 22 |
| expr_45 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x100001e0, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | store | 0x4300fc | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000160, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4300fc | 24 |
| expr_49 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x10000128, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4300fc | 25 |
| expr_51 | ExprNode | (unique, 0x10000130, 8) (unique, 0x100001b8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4300fc | 26 |
| expr_53 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x10000138, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4300fc | 27 |
| expr_55 | ExprNode | (unique, 0x10000140, 8) (unique, 0x100001c8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4300fc | 28 |
| expr_57 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x10000148, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4300fc | 29 |
| expr_59 | ExprNode | (unique, 0x10000150, 8) (unique, 0x100001d8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4300fc | 30 |
| expr_61 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x10000158, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4300fc | 31 |
| expr_63 | ExprNode | (unique, 0x10000160, 8) (unique, 0x100001e8, 8) | — | — |
| stmt_64 | StmtNode | store | 0x430100 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000050, 8), (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | store | 0x430100 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x430100 | 34 |
| expr_69 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x430100 | 35 |
| expr_71 | ExprNode | (unique, 0x10000050, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x430100 | 36 |
| expr_73 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x430100 | 37 |
| expr_75 | ExprNode | (unique, 0x10000060, 8) (unique, 0x10000058, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x430100 | 38 |
| expr_77 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000060, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | store | 0x430104 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x430104 | 40 |
| expr_81 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x430104 | 41 |
| expr_83 | ExprNode | (unique, 0x10000078, 8) (unique, 0x10000070, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x430104 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000078, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | store | 0x430108 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000088, 8), (const, 0x3f800000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x430108 | 44 |
| expr_89 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | store | 0x43010c | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x43010c | 46 |
| expr_93 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x43010c | 47 |
| expr_95 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000090, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x43010c | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000098, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | store | 0x430110 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000170, 8), (const, 0x3f800000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x430110 | 50 |
| expr_101 | ExprNode | (unique, 0x10000168, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x430110 | 51 |
| expr_103 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x100001f0, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x430110 | 52 |
| expr_105 | ExprNode | (unique, 0x10000178, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x430110 | 53 |
| expr_107 | ExprNode | (unique, 0x10000208, 8) (unique, 0x10000200, 8), (const, 0xc, 8) | — | — |
| stmt_108 | StmtNode | store | 0x430110 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000180, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x430110 | 55 |
| expr_111 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x10000168, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x430110 | 56 |
| expr_113 | ExprNode | (unique, 0x10000170, 8) (unique, 0x100001f8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x430110 | 57 |
| expr_115 | ExprNode | (unique, 0x10000200, 8) (unique, 0x10000178, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x430110 | 58 |
| expr_117 | ExprNode | (unique, 0x10000180, 8) (unique, 0x10000208, 8) | — | — |
| stmt_118 | StmtNode | store | 0x430114 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x430114 | 60 |
| expr_121 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x430114 | 61 |
| expr_123 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x100000c0, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x430114 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c8, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | return | 0x430118 | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4300f4 | *((unique, 0x10000188, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000188, 8), (const, 0x0, 8) | exact |
| 1 | 0x4300f4 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4300f4 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000000, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000000, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 3 | 0x4300f4 | (unique, 0x10000188, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000188, 8) | (unique, 0xcb00, 8) | inferred |
| 4 | 0x4300f8 | *((unique, 0x10000118, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000118, 8), (const, 0x0, 4) | exact |
| 5 | 0x4300f8 | (unique, 0x10000198, 8) = (unique, 0x10000190, 8) + (const, 0x4, 8) | (unique, 0x10000198, 8) | (unique, 0x10000190, 8), (const, 0x4, 8) | exact |
| 6 | 0x4300f8 | (unique, 0x100001a8, 8) = (unique, 0x100001a0, 8) + (const, 0x8, 8) | (unique, 0x100001a8, 8) | (unique, 0x100001a0, 8), (const, 0x8, 8) | exact |
| 7 | 0x4300f8 | *((unique, 0x10000120, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000120, 8), (const, 0x0, 4) | exact |
| 8 | 0x4300f8 | (unique, 0x10000190, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000190, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x4300f8 | (unique, 0x10000118, 8) = cast((unique, 0x10000198, 8)) | (unique, 0x10000118, 8) | (unique, 0x10000198, 8) | inferred |
| 10 | 0x4300f8 | (unique, 0x100001a0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001a0, 8) | (register, 0x4000, 8) | inferred |
| 11 | 0x4300f8 | (unique, 0x10000120, 8) = cast((unique, 0x100001a8, 8)) | (unique, 0x10000120, 8) | (unique, 0x100001a8, 8) | inferred |
| 12 | 0x4300fc | *((unique, 0x10000130, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000130, 8), (const, 0x0, 4) | exact |
| 13 | 0x4300fc | *((unique, 0x10000150, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000150, 8), (const, 0x0, 4) | exact |
| 14 | 0x4300fc | (unique, 0x10000128, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000128, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 15 | 0x4300fc | (unique, 0x100001b8, 8) = (unique, 0x100001b0, 8) + (const, 0x8, 8) | (unique, 0x100001b8, 8) | (unique, 0x100001b0, 8), (const, 0x8, 8) | exact |
| 16 | 0x4300fc | (unique, 0x10000138, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000138, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 17 | 0x4300fc | (unique, 0x100001c8, 8) = (unique, 0x100001c0, 8) + (const, 0xc, 8) | (unique, 0x100001c8, 8) | (unique, 0x100001c0, 8), (const, 0xc, 8) | exact |
| 18 | 0x4300fc | *((unique, 0x10000140, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000140, 8), (const, 0x0, 4) | exact |
| 19 | 0x4300fc | (unique, 0x10000148, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000148, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 20 | 0x4300fc | (unique, 0x100001d8, 8) = (unique, 0x100001d0, 8) + (const, 0x0, 8) | (unique, 0x100001d8, 8) | (unique, 0x100001d0, 8), (const, 0x0, 8) | exact |
| 21 | 0x4300fc | (unique, 0x10000158, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000158, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 22 | 0x4300fc | (unique, 0x100001e8, 8) = (unique, 0x100001e0, 8) + (const, 0x4, 8) | (unique, 0x100001e8, 8) | (unique, 0x100001e0, 8), (const, 0x4, 8) | exact |
| 23 | 0x4300fc | *((unique, 0x10000160, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000160, 8), (const, 0x0, 4) | exact |
| 24 | 0x4300fc | (unique, 0x100001b0, 8) = cast((unique, 0x10000128, 8)) | (unique, 0x100001b0, 8) | (unique, 0x10000128, 8) | inferred |
| 25 | 0x4300fc | (unique, 0x10000130, 8) = cast((unique, 0x100001b8, 8)) | (unique, 0x10000130, 8) | (unique, 0x100001b8, 8) | inferred |
| 26 | 0x4300fc | (unique, 0x100001c0, 8) = cast((unique, 0x10000138, 8)) | (unique, 0x100001c0, 8) | (unique, 0x10000138, 8) | inferred |
| 27 | 0x4300fc | (unique, 0x10000140, 8) = cast((unique, 0x100001c8, 8)) | (unique, 0x10000140, 8) | (unique, 0x100001c8, 8) | inferred |
| 28 | 0x4300fc | (unique, 0x100001d0, 8) = cast((unique, 0x10000148, 8)) | (unique, 0x100001d0, 8) | (unique, 0x10000148, 8) | inferred |
| 29 | 0x4300fc | (unique, 0x10000150, 8) = cast((unique, 0x100001d8, 8)) | (unique, 0x10000150, 8) | (unique, 0x100001d8, 8) | inferred |
| 30 | 0x4300fc | (unique, 0x100001e0, 8) = cast((unique, 0x10000158, 8)) | (unique, 0x100001e0, 8) | (unique, 0x10000158, 8) | inferred |
| 31 | 0x4300fc | (unique, 0x10000160, 8) = cast((unique, 0x100001e8, 8)) | (unique, 0x10000160, 8) | (unique, 0x100001e8, 8) | inferred |
| 32 | 0x430100 | *((unique, 0x10000050, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000050, 8), (register, 0x5000, 4) | exact |
| 33 | 0x430100 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 34 | 0x430100 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 35 | 0x430100 | (unique, 0x10000050, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 36 | 0x430100 | (unique, 0x10000058, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 37 | 0x430100 | (unique, 0x10000060, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (unique, 0x10000058, 8), (const, 0x0, 8) | inferred |
| 38 | 0x430100 | (unique, 0x282500, 8) = ptradd((unique, 0x10000060, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000060, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 39 | 0x430104 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 40 | 0x430104 | (unique, 0x10000070, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 41 | 0x430104 | (unique, 0x10000078, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (unique, 0x10000070, 8), (const, 0x0, 8) | inferred |
| 42 | 0x430104 | (unique, 0xc000, 8) = ptradd((unique, 0x10000078, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000078, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 43 | 0x430108 | *((unique, 0x10000088, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000088, 8), (const, 0x3f800000, 4) | exact |
| 44 | 0x430108 | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x43010c | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 46 | 0x43010c | (unique, 0x10000090, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 47 | 0x43010c | (unique, 0x10000098, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (unique, 0x10000090, 8), (const, 0x0, 8) | inferred |
| 48 | 0x43010c | (unique, 0xc000, 8) = ptradd((unique, 0x10000098, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000098, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 49 | 0x430110 | *((unique, 0x10000170, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000170, 8), (const, 0x3f800000, 4) | exact |
| 50 | 0x430110 | (unique, 0x10000168, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000168, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 51 | 0x430110 | (unique, 0x100001f8, 8) = (unique, 0x100001f0, 8) + (const, 0x8, 8) | (unique, 0x100001f8, 8) | (unique, 0x100001f0, 8), (const, 0x8, 8) | exact |
| 52 | 0x430110 | (unique, 0x10000178, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000178, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 53 | 0x430110 | (unique, 0x10000208, 8) = (unique, 0x10000200, 8) + (const, 0xc, 8) | (unique, 0x10000208, 8) | (unique, 0x10000200, 8), (const, 0xc, 8) | exact |
| 54 | 0x430110 | *((unique, 0x10000180, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000180, 8), (const, 0x0, 4) | exact |
| 55 | 0x430110 | (unique, 0x100001f0, 8) = cast((unique, 0x10000168, 8)) | (unique, 0x100001f0, 8) | (unique, 0x10000168, 8) | inferred |
| 56 | 0x430110 | (unique, 0x10000170, 8) = cast((unique, 0x100001f8, 8)) | (unique, 0x10000170, 8) | (unique, 0x100001f8, 8) | inferred |
| 57 | 0x430110 | (unique, 0x10000200, 8) = cast((unique, 0x10000178, 8)) | (unique, 0x10000200, 8) | (unique, 0x10000178, 8) | inferred |
| 58 | 0x430110 | (unique, 0x10000180, 8) = cast((unique, 0x10000208, 8)) | (unique, 0x10000180, 8) | (unique, 0x10000208, 8) | inferred |
| 59 | 0x430114 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 60 | 0x430114 | (unique, 0x100000c0, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 61 | 0x430114 | (unique, 0x100000c8, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (unique, 0x100000c0, 8), (const, 0x0, 8) | inferred |
| 62 | 0x430114 | (unique, 0xc000, 8) = ptradd((unique, 0x100000c8, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c8, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 63 | 0x430118 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4300f0\n0x430118"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4300f0 | 0x430118 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4300f0\n0x43011b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4300f0 | 0x43011b | 11 |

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
| global_write | addr: (unique, 0x10000188, 8) |
| global_write | addr: (unique, 0x10000118, 8) |
| global_write | addr: (unique, 0x10000120, 8) |
| global_write | addr: (unique, 0x10000130, 8) |
| global_write | addr: (unique, 0x10000150, 8) |
| global_write | addr: (unique, 0x10000140, 8) |
| global_write | addr: (unique, 0x10000160, 8) |
| global_write | addr: (unique, 0x10000050, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000088, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000170, 8) |
| global_write | addr: (unique, 0x10000180, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86da00` | — | — | INDIRECTION | No | Yes |
| `0x8a3a58` | — | — | DATA | No | Yes |
