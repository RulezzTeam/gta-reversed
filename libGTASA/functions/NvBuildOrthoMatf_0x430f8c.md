# Function: `NvBuildOrthoMatf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x430f8c` |
| **Signature** | `void NvBuildOrthoMatf(GLfloat[4] * r, GLfloat left, GLfloat right, GLfloat bottom, GLfloat top, GLfloat znear, GLfloat zfar)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x430f8c` .. `0x430fff` |

## Function Metadata

**Comment:**

nv_matrix.cpp:1140
DWARF DIE: 24cc8c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x430f8c
 * Signature: void NvBuildOrthoMatf(GLfloat[4] * r, GLfloat left, GLfloat right, GLfloat bottom, GLfloat top, GLfloat znear, GLfloat zfar)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: GLfloat[4] * | GLfloat[4
 * TYPE: typedef GLfloat khronos_float_t | typedef GLfloat khronos_float_t
 */

/* nv_matrix.cpp:1140
   DWARF DIE: 24cc8c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void NvBuildOrthoMatf(GLfloat (*r) [4],GLfloat left,GLfloat right,GLfloat bottom,GLfloat top,
                     GLfloat znear,GLfloat zfar)

{
                    /* Unresolved local var: GLfloat sx@[???]
                       Unresolved local var: GLfloat sy@[???]
                       Unresolved local var: GLfloat sz@[???]
                       Unresolved local var: GLfloat tx@[???]
                       Unresolved local var: GLfloat ty@[???]
                       Unresolved local var: GLfloat tz@[???] */
  *(undefined8 *)(*r + 3) = 0;
  *(GLfloat *)((long)r + 4) = 0.0;
  *(GLfloat *)((long)r + 8) = 0.0;
  *(GLfloat *)((long)(r + 1) + 8) = 0.0;
  *(GLfloat *)((long)(r + 1) + 0xc) = 0.0;
  *(GLfloat *)((long)(r + 2) + 0) = 0.0;
  *(GLfloat *)((long)(r + 2) + 4) = 0.0;
  r[2][3] = 0.0;
  (*r)[0] = 2.0 / (right - left);
  r[1][1] = 2.0 / (top - bottom);
  r[2][2] = -2.0 / (zfar - znear);
  r[3][0] = -(left + right) / (right - left);
  r[3][1] = -(bottom + top) / (top - bottom);
  r[3][2] = -(znear + zfar) / (zfar - znear);
  r[3][3] = 1.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x430f8c` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1 | `0x430f90` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 2 | `0x430f94` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 3 | `0x430f98` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point addition |
| 4 | `0x430f9c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 5 | `0x430fa4` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 6 | `0x430fac` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 7 | `0x430fb0` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 8 | `0x430fb4` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 9 | `0x430fbc` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(const, 0x40000000, 4), (register, 0x50c0, 4)` | Floating-point division |
| 10 | `0x430fc0` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(const, 0x40000000, 4), (register, 0x5200, 4)` | Floating-point division |
| 11 | `0x430fc4` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(const, 0xc0000000, 4), (register, 0x5220, 4)` | Floating-point division |
| 12 | `0x430fc8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point division |
| 13 | `0x430fcc` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5200, 4)` | Floating-point division |
| 14 | `0x430fd0` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5220, 4)` | Floating-point division |
| 15 | `0x430fd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000188, 8), (const, 0x0, 8)` | Store value to memory address |
| 16 | `0x430fd4` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x430fd4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000000, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x430fd4` | **CAST** | `(unique, 0x10000188, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 19 | `0x430fd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000138, 8), (const, 0x0, 4)` | Store value to memory address |
| 20 | `0x430fd8` | **INT_ADD** | `(unique, 0x10000198, 8)` | `(unique, 0x10000190, 8), (const, 0x4, 8)` | Integer addition |
| 21 | `0x430fd8` | **INT_ADD** | `(unique, 0x100001a8, 8)` | `(unique, 0x100001a0, 8), (const, 0x8, 8)` | Integer addition |
| 22 | `0x430fd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000140, 8), (const, 0x0, 4)` | Store value to memory address |
| 23 | `0x430fd8` | **CAST** | `(unique, 0x10000190, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 24 | `0x430fd8` | **CAST** | `(unique, 0x10000138, 8)` | `(unique, 0x10000198, 8)` | Type cast without changing bit representation |
| 25 | `0x430fd8` | **CAST** | `(unique, 0x100001a0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 26 | `0x430fd8` | **CAST** | `(unique, 0x10000140, 8)` | `(unique, 0x100001a8, 8)` | Type cast without changing bit representation |
| 27 | `0x430fdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000150, 8), (const, 0x0, 4)` | Store value to memory address |
| 28 | `0x430fdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000170, 8), (const, 0x0, 4)` | Store value to memory address |
| 29 | `0x430fdc` | **PTRADD** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x430fdc` | **INT_ADD** | `(unique, 0x100001b8, 8)` | `(unique, 0x100001b0, 8), (const, 0x8, 8)` | Integer addition |
| 31 | `0x430fdc` | **PTRADD** | `(unique, 0x10000158, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x430fdc` | **INT_ADD** | `(unique, 0x100001c8, 8)` | `(unique, 0x100001c0, 8), (const, 0xc, 8)` | Integer addition |
| 33 | `0x430fdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000160, 8), (const, 0x0, 4)` | Store value to memory address |
| 34 | `0x430fdc` | **PTRADD** | `(unique, 0x10000168, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x430fdc` | **INT_ADD** | `(unique, 0x100001d8, 8)` | `(unique, 0x100001d0, 8), (const, 0x0, 8)` | Integer addition |
| 36 | `0x430fdc` | **PTRADD** | `(unique, 0x10000178, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x430fdc` | **INT_ADD** | `(unique, 0x100001e8, 8)` | `(unique, 0x100001e0, 8), (const, 0x4, 8)` | Integer addition |
| 38 | `0x430fdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000180, 8), (const, 0x0, 4)` | Store value to memory address |
| 39 | `0x430fdc` | **CAST** | `(unique, 0x100001b0, 8)` | `(unique, 0x10000148, 8)` | Type cast without changing bit representation |
| 40 | `0x430fdc` | **CAST** | `(unique, 0x10000150, 8)` | `(unique, 0x100001b8, 8)` | Type cast without changing bit representation |
| 41 | `0x430fdc` | **CAST** | `(unique, 0x100001c0, 8)` | `(unique, 0x10000158, 8)` | Type cast without changing bit representation |
| 42 | `0x430fdc` | **CAST** | `(unique, 0x10000160, 8)` | `(unique, 0x100001c8, 8)` | Type cast without changing bit representation |
| 43 | `0x430fdc` | **CAST** | `(unique, 0x100001d0, 8)` | `(unique, 0x10000168, 8)` | Type cast without changing bit representation |
| 44 | `0x430fdc` | **CAST** | `(unique, 0x10000170, 8)` | `(unique, 0x100001d8, 8)` | Type cast without changing bit representation |
| 45 | `0x430fdc` | **CAST** | `(unique, 0x100001e0, 8)` | `(unique, 0x10000178, 8)` | Type cast without changing bit representation |
| 46 | `0x430fdc` | **CAST** | `(unique, 0x10000180, 8)` | `(unique, 0x100001e8, 8)` | Type cast without changing bit representation |
| 47 | `0x430fe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 48 | `0x430fe0` | **PTRADD** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x430fe0` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(unique, 0x10000048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x430fe0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000050, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x430fe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000060, 8), (register, 0x5060, 4)` | Store value to memory address |
| 52 | `0x430fe4` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x430fe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4)` | Store value to memory address |
| 54 | `0x430fe8` | **PTRADD** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x430fe8` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(unique, 0x10000068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x430fe8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000070, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x430fec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 58 | `0x430fec` | **PTRADD** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x430fec` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(unique, 0x10000080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x430fec` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000088, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x430ff0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a0, 8), (register, 0x5000, 4)` | Store value to memory address |
| 62 | `0x430ff0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 63 | `0x430ff0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x430ff0` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x430ff0` | **PTRADD** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x430ff0` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(unique, 0x100000a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x430ff0` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x100000b0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x430ff4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 69 | `0x430ff4` | **PTRADD** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x430ff4` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(unique, 0x100000c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x430ff4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000c8, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x430ff8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 73 | `0x430ff8` | **PTRADD** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x430ff8` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(unique, 0x100000d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x430ff8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000e0, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x430ffc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_DIV | Floating-point division |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| r | (register, 0x4000, 8) | ? | — | 125 | 180 | 55 |
| left | (register, 0x5000, 4) | ? | — | 0 | 10 | 10 |
| right | (register, 0x5020, 4) | ? | — | 0 | 10 | 10 |
| bottom | (register, 0x5040, 4) | ? | — | 5 | 15 | 10 |
| top | (register, 0x5060, 4) | ? | — | 5 | 15 | 10 |
| znear | (register, 0x5080, 4) | ? | — | 20 | 30 | 10 |
| zfar | (register, 0x50a0, 4) | ? | — | 20 | 30 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| r | GLfloat[4] * | 1 |
| left | typedef GLfloat khronos_float_t | 1 |
| right | typedef GLfloat khronos_float_t | 1 |
| bottom | typedef GLfloat khronos_float_t | 1 |
| top | typedef GLfloat khronos_float_t | 1 |
| znear | typedef GLfloat khronos_float_t | 1 |
| zfar | typedef GLfloat khronos_float_t | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 27

## Decompiler AST

Nodes: 156 | Edges: 155

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x430f8c | — |
| stmt_0 | StmtNode | assignment | 0x430f8c | 0 |
| expr_1 | ExprNode | (register, 0x50c0, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x430f90 | 1 |
| expr_3 | ExprNode | (register, 0x5200, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x430f94 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x430f98 | 3 |
| expr_7 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x430f9c | 4 |
| expr_9 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x430fa4 | 5 |
| expr_11 | ExprNode | (register, 0x5220, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x430fac | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x430fb0 | 7 |
| expr_15 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x430fb4 | 8 |
| expr_17 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x430fbc | 9 |
| expr_19 | ExprNode | (register, 0x5060, 4) (const, 0x40000000, 4), (register, 0x50c0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x430fc0 | 10 |
| expr_21 | ExprNode | (register, 0x5080, 4) (const, 0x40000000, 4), (register, 0x5200, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x430fc4 | 11 |
| expr_23 | ExprNode | (register, 0x50a0, 4) (const, 0xc0000000, 4), (register, 0x5220, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x430fc8 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x50c0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x430fcc | 13 |
| expr_27 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5200, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x430fd0 | 14 |
| expr_29 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5220, 4) | — | — |
| stmt_30 | StmtNode | store | 0x430fd4 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000188, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x430fd4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x430fd4 | 17 |
| expr_35 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000000, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x430fd4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000188, 8) (unique, 0xcb00, 8) | — | — |
| stmt_38 | StmtNode | store | 0x430fd8 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000138, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x430fd8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000198, 8) (unique, 0x10000190, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x430fd8 | 21 |
| expr_43 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x100001a0, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | store | 0x430fd8 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000140, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x430fd8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000190, 8) (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x430fd8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000198, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x430fd8 | 25 |
| expr_51 | ExprNode | (unique, 0x100001a0, 8) (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x430fd8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000140, 8) (unique, 0x100001a8, 8) | — | — |
| stmt_54 | StmtNode | store | 0x430fdc | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000150, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | store | 0x430fdc | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000170, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x430fdc | 29 |
| expr_59 | ExprNode | (unique, 0x10000148, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x430fdc | 30 |
| expr_61 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x100001b0, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x430fdc | 31 |
| expr_63 | ExprNode | (unique, 0x10000158, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x430fdc | 32 |
| expr_65 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x100001c0, 8), (const, 0xc, 8) | — | — |
| stmt_66 | StmtNode | store | 0x430fdc | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000160, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x430fdc | 34 |
| expr_69 | ExprNode | (unique, 0x10000168, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x430fdc | 35 |
| expr_71 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x100001d0, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x430fdc | 36 |
| expr_73 | ExprNode | (unique, 0x10000178, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x430fdc | 37 |
| expr_75 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x100001e0, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | store | 0x430fdc | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000180, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x430fdc | 39 |
| expr_79 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x10000148, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x430fdc | 40 |
| expr_81 | ExprNode | (unique, 0x10000150, 8) (unique, 0x100001b8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x430fdc | 41 |
| expr_83 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x10000158, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x430fdc | 42 |
| expr_85 | ExprNode | (unique, 0x10000160, 8) (unique, 0x100001c8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x430fdc | 43 |
| expr_87 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x10000168, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x430fdc | 44 |
| expr_89 | ExprNode | (unique, 0x10000170, 8) (unique, 0x100001d8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x430fdc | 45 |
| expr_91 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x10000178, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x430fdc | 46 |
| expr_93 | ExprNode | (unique, 0x10000180, 8) (unique, 0x100001e8, 8) | — | — |
| stmt_94 | StmtNode | store | 0x430fe0 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x430fe0 | 48 |
| expr_97 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x430fe0 | 49 |
| expr_99 | ExprNode | (unique, 0x10000050, 8) (unique, 0x10000048, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x430fe0 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000050, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | store | 0x430fe4 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000060, 8), (register, 0x5060, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x430fe4 | 52 |
| expr_105 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | store | 0x430fe8 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x430fe8 | 54 |
| expr_109 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x430fe8 | 55 |
| expr_111 | ExprNode | (unique, 0x10000070, 8) (unique, 0x10000068, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x430fe8 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000070, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | store | 0x430fec | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x430fec | 58 |
| expr_117 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x430fec | 59 |
| expr_119 | ExprNode | (unique, 0x10000088, 8) (unique, 0x10000080, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x430fec | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000088, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | store | 0x430ff0 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a0, 8), (register, 0x5000, 4) | — | — |
| stmt_124 | StmtNode | store | 0x430ff0 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x430ff0 | 63 |
| expr_127 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x430ff0 | 64 |
| expr_129 | ExprNode | (unique, 0x100000a0, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x430ff0 | 65 |
| expr_131 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x430ff0 | 66 |
| expr_133 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x100000a8, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x430ff0 | 67 |
| expr_135 | ExprNode | (unique, 0x282500, 8) (unique, 0x100000b0, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_136 | StmtNode | store | 0x430ff4 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x430ff4 | 69 |
| expr_139 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x430ff4 | 70 |
| expr_141 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x100000c0, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x430ff4 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c8, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | store | 0x430ff8 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x430ff8 | 73 |
| expr_147 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x430ff8 | 74 |
| expr_149 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x100000d8, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x430ff8 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e0, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_152 | StmtNode | return | 0x430ffc | 76 |
| expr_153 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x430f8c | (register, 0x50c0, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x50c0, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 1 | 0x430f90 | (register, 0x5200, 4) = float_sub((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5200, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 2 | 0x430f94 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 3 | 0x430f98 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 4 | 0x430f9c | (register, 0x5040, 4) = float_add((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 5 | 0x430fa4 | (register, 0x5220, 4) = float_sub((register, 0x50a0, 4), (register, 0x5080, 4)) | (register, 0x5220, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 6 | 0x430fac | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 7 | 0x430fb0 | (register, 0x5020, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 8 | 0x430fb4 | (register, 0x5040, 4) = float_neg((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 9 | 0x430fbc | (register, 0x5060, 4) = float_div((const, 0x40000000, 4), (register, 0x50c0, 4)) | (register, 0x5060, 4) | (const, 0x40000000, 4), (register, 0x50c0, 4) | inferred |
| 10 | 0x430fc0 | (register, 0x5080, 4) = float_div((const, 0x40000000, 4), (register, 0x5200, 4)) | (register, 0x5080, 4) | (const, 0x40000000, 4), (register, 0x5200, 4) | inferred |
| 11 | 0x430fc4 | (register, 0x50a0, 4) = float_div((const, 0xc0000000, 4), (register, 0x5220, 4)) | (register, 0x50a0, 4) | (const, 0xc0000000, 4), (register, 0x5220, 4) | inferred |
| 12 | 0x430fc8 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x50c0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 13 | 0x430fcc | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (register, 0x5200, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5200, 4) | inferred |
| 14 | 0x430fd0 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (register, 0x5220, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5220, 4) | inferred |
| 15 | 0x430fd4 | *((unique, 0x10000188, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000188, 8), (const, 0x0, 8) | exact |
| 16 | 0x430fd4 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x430fd4 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000000, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000000, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 18 | 0x430fd4 | (unique, 0x10000188, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000188, 8) | (unique, 0xcb00, 8) | inferred |
| 19 | 0x430fd8 | *((unique, 0x10000138, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000138, 8), (const, 0x0, 4) | exact |
| 20 | 0x430fd8 | (unique, 0x10000198, 8) = (unique, 0x10000190, 8) + (const, 0x4, 8) | (unique, 0x10000198, 8) | (unique, 0x10000190, 8), (const, 0x4, 8) | exact |
| 21 | 0x430fd8 | (unique, 0x100001a8, 8) = (unique, 0x100001a0, 8) + (const, 0x8, 8) | (unique, 0x100001a8, 8) | (unique, 0x100001a0, 8), (const, 0x8, 8) | exact |
| 22 | 0x430fd8 | *((unique, 0x10000140, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000140, 8), (const, 0x0, 4) | exact |
| 23 | 0x430fd8 | (unique, 0x10000190, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000190, 8) | (register, 0x4000, 8) | inferred |
| 24 | 0x430fd8 | (unique, 0x10000138, 8) = cast((unique, 0x10000198, 8)) | (unique, 0x10000138, 8) | (unique, 0x10000198, 8) | inferred |
| 25 | 0x430fd8 | (unique, 0x100001a0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001a0, 8) | (register, 0x4000, 8) | inferred |
| 26 | 0x430fd8 | (unique, 0x10000140, 8) = cast((unique, 0x100001a8, 8)) | (unique, 0x10000140, 8) | (unique, 0x100001a8, 8) | inferred |
| 27 | 0x430fdc | *((unique, 0x10000150, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000150, 8), (const, 0x0, 4) | exact |
| 28 | 0x430fdc | *((unique, 0x10000170, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000170, 8), (const, 0x0, 4) | exact |
| 29 | 0x430fdc | (unique, 0x10000148, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000148, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 30 | 0x430fdc | (unique, 0x100001b8, 8) = (unique, 0x100001b0, 8) + (const, 0x8, 8) | (unique, 0x100001b8, 8) | (unique, 0x100001b0, 8), (const, 0x8, 8) | exact |
| 31 | 0x430fdc | (unique, 0x10000158, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000158, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 32 | 0x430fdc | (unique, 0x100001c8, 8) = (unique, 0x100001c0, 8) + (const, 0xc, 8) | (unique, 0x100001c8, 8) | (unique, 0x100001c0, 8), (const, 0xc, 8) | exact |
| 33 | 0x430fdc | *((unique, 0x10000160, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000160, 8), (const, 0x0, 4) | exact |
| 34 | 0x430fdc | (unique, 0x10000168, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000168, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 35 | 0x430fdc | (unique, 0x100001d8, 8) = (unique, 0x100001d0, 8) + (const, 0x0, 8) | (unique, 0x100001d8, 8) | (unique, 0x100001d0, 8), (const, 0x0, 8) | exact |
| 36 | 0x430fdc | (unique, 0x10000178, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000178, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 37 | 0x430fdc | (unique, 0x100001e8, 8) = (unique, 0x100001e0, 8) + (const, 0x4, 8) | (unique, 0x100001e8, 8) | (unique, 0x100001e0, 8), (const, 0x4, 8) | exact |
| 38 | 0x430fdc | *((unique, 0x10000180, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000180, 8), (const, 0x0, 4) | exact |
| 39 | 0x430fdc | (unique, 0x100001b0, 8) = cast((unique, 0x10000148, 8)) | (unique, 0x100001b0, 8) | (unique, 0x10000148, 8) | inferred |
| 40 | 0x430fdc | (unique, 0x10000150, 8) = cast((unique, 0x100001b8, 8)) | (unique, 0x10000150, 8) | (unique, 0x100001b8, 8) | inferred |
| 41 | 0x430fdc | (unique, 0x100001c0, 8) = cast((unique, 0x10000158, 8)) | (unique, 0x100001c0, 8) | (unique, 0x10000158, 8) | inferred |
| 42 | 0x430fdc | (unique, 0x10000160, 8) = cast((unique, 0x100001c8, 8)) | (unique, 0x10000160, 8) | (unique, 0x100001c8, 8) | inferred |
| 43 | 0x430fdc | (unique, 0x100001d0, 8) = cast((unique, 0x10000168, 8)) | (unique, 0x100001d0, 8) | (unique, 0x10000168, 8) | inferred |
| 44 | 0x430fdc | (unique, 0x10000170, 8) = cast((unique, 0x100001d8, 8)) | (unique, 0x10000170, 8) | (unique, 0x100001d8, 8) | inferred |
| 45 | 0x430fdc | (unique, 0x100001e0, 8) = cast((unique, 0x10000178, 8)) | (unique, 0x100001e0, 8) | (unique, 0x10000178, 8) | inferred |
| 46 | 0x430fdc | (unique, 0x10000180, 8) = cast((unique, 0x100001e8, 8)) | (unique, 0x10000180, 8) | (unique, 0x100001e8, 8) | inferred |
| 47 | 0x430fe0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 48 | 0x430fe0 | (unique, 0x10000048, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 49 | 0x430fe0 | (unique, 0x10000050, 8) = ptrsub((unique, 0x10000048, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (unique, 0x10000048, 8), (const, 0x0, 8) | inferred |
| 50 | 0x430fe0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000050, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000050, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 51 | 0x430fe4 | *((unique, 0x10000060, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x10000060, 8), (register, 0x5060, 4) | exact |
| 52 | 0x430fe4 | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x430fe8 | *((unique, 0xc000, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4) | exact |
| 54 | 0x430fe8 | (unique, 0x10000068, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 55 | 0x430fe8 | (unique, 0x10000070, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (unique, 0x10000068, 8), (const, 0x0, 8) | inferred |
| 56 | 0x430fe8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000070, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000070, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 57 | 0x430fec | *((unique, 0xc000, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4) | exact |
| 58 | 0x430fec | (unique, 0x10000080, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 59 | 0x430fec | (unique, 0x10000088, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (unique, 0x10000080, 8), (const, 0x0, 8) | inferred |
| 60 | 0x430fec | (unique, 0xc000, 8) = ptradd((unique, 0x10000088, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000088, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 61 | 0x430ff0 | *((unique, 0x100000a0, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a0, 8), (register, 0x5000, 4) | exact |
| 62 | 0x430ff0 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 63 | 0x430ff0 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 64 | 0x430ff0 | (unique, 0x100000a0, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 65 | 0x430ff0 | (unique, 0x100000a8, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 66 | 0x430ff0 | (unique, 0x100000b0, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (unique, 0x100000a8, 8), (const, 0x0, 8) | inferred |
| 67 | 0x430ff0 | (unique, 0x282500, 8) = ptradd((unique, 0x100000b0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100000b0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 68 | 0x430ff4 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 69 | 0x430ff4 | (unique, 0x100000c0, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 70 | 0x430ff4 | (unique, 0x100000c8, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (unique, 0x100000c0, 8), (const, 0x0, 8) | inferred |
| 71 | 0x430ff4 | (unique, 0xc000, 8) = ptradd((unique, 0x100000c8, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c8, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 72 | 0x430ff8 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 73 | 0x430ff8 | (unique, 0x100000d8, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 74 | 0x430ff8 | (unique, 0x100000e0, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (unique, 0x100000d8, 8), (const, 0x0, 8) | inferred |
| 75 | 0x430ff8 | (unique, 0xc000, 8) = ptradd((unique, 0x100000e0, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e0, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 76 | 0x430ffc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x430f8c\n0x430ffc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x430f8c | 0x430ffc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x430f8c\n0x430fff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x430f8c | 0x430fff | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | r | GLfloat[4] * |
| parameter | left | typedef GLfloat khronos_float_t |
| parameter | right | typedef GLfloat khronos_float_t |
| parameter | bottom | typedef GLfloat khronos_float_t |
| parameter | top | typedef GLfloat khronos_float_t |
| parameter | znear | typedef GLfloat khronos_float_t |
| parameter | zfar | typedef GLfloat khronos_float_t |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000188, 8) |
| global_write | addr: (unique, 0x10000138, 8) |
| global_write | addr: (unique, 0x10000140, 8) |
| global_write | addr: (unique, 0x10000150, 8) |
| global_write | addr: (unique, 0x10000170, 8) |
| global_write | addr: (unique, 0x10000160, 8) |
| global_write | addr: (unique, 0x10000180, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000060, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000a0, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86dab8` | — | — | INDIRECTION | No | Yes |
| `0x8a3d80` | — | — | DATA | No | Yes |
