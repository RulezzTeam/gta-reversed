# Function: `NvBuildOrtho2Matf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x430f34` |
| **Signature** | `void NvBuildOrtho2Matf(GLfloat[4] * r, GLfloat left, GLfloat right, GLfloat bottom, GLfloat top)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x430f34` .. `0x430f8b` |

## Function Metadata

**Comment:**

nv_matrix.cpp:1106
DWARF DIE: 24cbe1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x430f34
 * Signature: void NvBuildOrtho2Matf(GLfloat[4] * r, GLfloat left, GLfloat right, GLfloat bottom, GLfloat top)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: GLfloat[4] * | GLfloat[4
 * TYPE: typedef GLfloat khronos_float_t | typedef GLfloat khronos_float_t
 */

/* nv_matrix.cpp:1106
   DWARF DIE: 24cbe1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void NvBuildOrtho2Matf(GLfloat (*r) [4],GLfloat left,GLfloat right,GLfloat bottom,GLfloat top)

{
                    /* Unresolved local var: GLfloat sx@[???]
                       Unresolved local var: GLfloat sy@[???]
                       Unresolved local var: GLfloat tx@[???]
                       Unresolved local var: GLfloat ty@[???] */
  *(GLfloat *)((long)(r + 2) + 8) = 1.0;
  *(GLfloat *)((long)(r + 2) + 0xc) = 0.0;
  *(undefined8 *)(*r + 3) = 0;
  *(GLfloat *)((long)r + 4) = 0.0;
  *(GLfloat *)((long)r + 8) = 0.0;
  *(GLfloat *)((long)(r + 1) + 8) = 0.0;
  *(GLfloat *)((long)(r + 1) + 0xc) = 0.0;
  *(GLfloat *)((long)(r + 2) + 0) = 0.0;
  *(GLfloat *)((long)(r + 2) + 4) = 0.0;
  (*r)[0] = 2.0 / (right - left);
  r[1][1] = 2.0 / (top - bottom);
  r[3][0] = -(left + right) / (right - left);
  r[3][1] = -(bottom + top) / (top - bottom);
  *(GLfloat *)((long)(r + 3) + 8) = 0.0;
  *(GLfloat *)((long)(r + 3) + 0xc) = 1.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x430f34` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1 | `0x430f38` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 2 | `0x430f3c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point addition |
| 3 | `0x430f44` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 4 | `0x430f4c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 5 | `0x430f50` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 6 | `0x430f54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000100, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 7 | `0x430f54` | **PTRADD** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x430f54` | **INT_ADD** | `(unique, 0x10000190, 8)` | `(unique, 0x10000188, 8), (const, 0x8, 8)` | Integer addition |
| 9 | `0x430f54` | **PTRADD** | `(unique, 0x10000108, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x430f54` | **INT_ADD** | `(unique, 0x100001a0, 8)` | `(unique, 0x10000198, 8), (const, 0xc, 8)` | Integer addition |
| 11 | `0x430f54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000110, 8), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x430f54` | **CAST** | `(unique, 0x10000188, 8)` | `(unique, 0x100000f8, 8)` | Type cast without changing bit representation |
| 13 | `0x430f54` | **CAST** | `(unique, 0x10000100, 8)` | `(unique, 0x10000190, 8)` | Type cast without changing bit representation |
| 14 | `0x430f54` | **CAST** | `(unique, 0x10000198, 8)` | `(unique, 0x10000108, 8)` | Type cast without changing bit representation |
| 15 | `0x430f54` | **CAST** | `(unique, 0x10000110, 8)` | `(unique, 0x100001a0, 8)` | Type cast without changing bit representation |
| 16 | `0x430f5c` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(const, 0x40000000, 4), (register, 0x5080, 4)` | Floating-point division |
| 17 | `0x430f60` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(const, 0x40000000, 4), (register, 0x50c0, 4)` | Floating-point division |
| 18 | `0x430f64` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point division |
| 19 | `0x430f68` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point division |
| 20 | `0x430f6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a8, 8), (const, 0x0, 8)` | Store value to memory address |
| 21 | `0x430f6c` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x430f6c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000018, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x430f6c` | **CAST** | `(unique, 0x100001a8, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 24 | `0x430f70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000118, 8), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x430f70` | **INT_ADD** | `(unique, 0x100001b8, 8)` | `(unique, 0x100001b0, 8), (const, 0x4, 8)` | Integer addition |
| 26 | `0x430f70` | **INT_ADD** | `(unique, 0x100001c8, 8)` | `(unique, 0x100001c0, 8), (const, 0x8, 8)` | Integer addition |
| 27 | `0x430f70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000120, 8), (const, 0x0, 4)` | Store value to memory address |
| 28 | `0x430f70` | **CAST** | `(unique, 0x100001b0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 29 | `0x430f70` | **CAST** | `(unique, 0x10000118, 8)` | `(unique, 0x100001b8, 8)` | Type cast without changing bit representation |
| 30 | `0x430f70` | **CAST** | `(unique, 0x100001c0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 31 | `0x430f70` | **CAST** | `(unique, 0x10000120, 8)` | `(unique, 0x100001c8, 8)` | Type cast without changing bit representation |
| 32 | `0x430f74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000130, 8), (const, 0x0, 4)` | Store value to memory address |
| 33 | `0x430f74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000150, 8), (const, 0x0, 4)` | Store value to memory address |
| 34 | `0x430f74` | **PTRADD** | `(unique, 0x10000128, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x430f74` | **INT_ADD** | `(unique, 0x100001d8, 8)` | `(unique, 0x100001d0, 8), (const, 0x8, 8)` | Integer addition |
| 36 | `0x430f74` | **PTRADD** | `(unique, 0x10000138, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x430f74` | **INT_ADD** | `(unique, 0x100001e8, 8)` | `(unique, 0x100001e0, 8), (const, 0xc, 8)` | Integer addition |
| 38 | `0x430f74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000140, 8), (const, 0x0, 4)` | Store value to memory address |
| 39 | `0x430f74` | **PTRADD** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x430f74` | **INT_ADD** | `(unique, 0x100001f8, 8)` | `(unique, 0x100001f0, 8), (const, 0x0, 8)` | Integer addition |
| 41 | `0x430f74` | **PTRADD** | `(unique, 0x10000158, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x430f74` | **INT_ADD** | `(unique, 0x10000208, 8)` | `(unique, 0x10000200, 8), (const, 0x4, 8)` | Integer addition |
| 43 | `0x430f74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000160, 8), (const, 0x0, 4)` | Store value to memory address |
| 44 | `0x430f74` | **CAST** | `(unique, 0x100001d0, 8)` | `(unique, 0x10000128, 8)` | Type cast without changing bit representation |
| 45 | `0x430f74` | **CAST** | `(unique, 0x10000130, 8)` | `(unique, 0x100001d8, 8)` | Type cast without changing bit representation |
| 46 | `0x430f74` | **CAST** | `(unique, 0x100001e0, 8)` | `(unique, 0x10000138, 8)` | Type cast without changing bit representation |
| 47 | `0x430f74` | **CAST** | `(unique, 0x10000140, 8)` | `(unique, 0x100001e8, 8)` | Type cast without changing bit representation |
| 48 | `0x430f74` | **CAST** | `(unique, 0x100001f0, 8)` | `(unique, 0x10000148, 8)` | Type cast without changing bit representation |
| 49 | `0x430f74` | **CAST** | `(unique, 0x10000150, 8)` | `(unique, 0x100001f8, 8)` | Type cast without changing bit representation |
| 50 | `0x430f74` | **CAST** | `(unique, 0x10000200, 8)` | `(unique, 0x10000158, 8)` | Type cast without changing bit representation |
| 51 | `0x430f74` | **CAST** | `(unique, 0x10000160, 8)` | `(unique, 0x10000208, 8)` | Type cast without changing bit representation |
| 52 | `0x430f78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000060, 8), (register, 0x5040, 4)` | Store value to memory address |
| 53 | `0x430f78` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x430f7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 55 | `0x430f7c` | **PTRADD** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x430f7c` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(unique, 0x10000068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x430f7c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000070, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x430f80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000088, 8), (register, 0x5000, 4)` | Store value to memory address |
| 59 | `0x430f80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 60 | `0x430f80` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x430f80` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x430f80` | **PTRADD** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x430f80` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(unique, 0x10000090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x430f80` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x10000098, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x430f84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000170, 8), (const, 0x0, 4)` | Store value to memory address |
| 66 | `0x430f84` | **PTRADD** | `(unique, 0x10000168, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x430f84` | **INT_ADD** | `(unique, 0x10000218, 8)` | `(unique, 0x10000210, 8), (const, 0x8, 8)` | Integer addition |
| 68 | `0x430f84` | **PTRADD** | `(unique, 0x10000178, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x430f84` | **INT_ADD** | `(unique, 0x10000228, 8)` | `(unique, 0x10000220, 8), (const, 0xc, 8)` | Integer addition |
| 70 | `0x430f84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000180, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 71 | `0x430f84` | **CAST** | `(unique, 0x10000210, 8)` | `(unique, 0x10000168, 8)` | Type cast without changing bit representation |
| 72 | `0x430f84` | **CAST** | `(unique, 0x10000170, 8)` | `(unique, 0x10000218, 8)` | Type cast without changing bit representation |
| 73 | `0x430f84` | **CAST** | `(unique, 0x10000220, 8)` | `(unique, 0x10000178, 8)` | Type cast without changing bit representation |
| 74 | `0x430f84` | **CAST** | `(unique, 0x10000180, 8)` | `(unique, 0x10000228, 8)` | Type cast without changing bit representation |
| 75 | `0x430f88` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_NEG | Floating-point negation (unary minus) |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| FLOAT_DIV | Floating-point division |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| r | (register, 0x4000, 8) | ? | — | 93 | 151 | 58 |
| left | (register, 0x5000, 4) | ? | — | 0 | 5 | 5 |
| right | (register, 0x5020, 4) | ? | — | 0 | 5 | 5 |
| bottom | (register, 0x5040, 4) | ? | — | 10 | 20 | 10 |
| top | (register, 0x5060, 4) | ? | — | 10 | 20 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| r | GLfloat[4] * | 1 |
| left | typedef GLfloat khronos_float_t | 1 |
| right | typedef GLfloat khronos_float_t | 1 |
| bottom | typedef GLfloat khronos_float_t | 1 |
| top | typedef GLfloat khronos_float_t | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 23

## Decompiler AST

Nodes: 154 | Edges: 153

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x430f34 | — |
| stmt_0 | StmtNode | assignment | 0x430f34 | 0 |
| expr_1 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x430f38 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x430f3c | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x430f44 | 3 |
| expr_7 | ExprNode | (register, 0x50c0, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x430f4c | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x430f50 | 5 |
| expr_11 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_12 | StmtNode | store | 0x430f54 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000100, 8), (const, 0x3f800000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x430f54 | 7 |
| expr_15 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x430f54 | 8 |
| expr_17 | ExprNode | (unique, 0x10000190, 8) (unique, 0x10000188, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x430f54 | 9 |
| expr_19 | ExprNode | (unique, 0x10000108, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x430f54 | 10 |
| expr_21 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x10000198, 8), (const, 0xc, 8) | — | — |
| stmt_22 | StmtNode | store | 0x430f54 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000110, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x430f54 | 12 |
| expr_25 | ExprNode | (unique, 0x10000188, 8) (unique, 0x100000f8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x430f54 | 13 |
| expr_27 | ExprNode | (unique, 0x10000100, 8) (unique, 0x10000190, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x430f54 | 14 |
| expr_29 | ExprNode | (unique, 0x10000198, 8) (unique, 0x10000108, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x430f54 | 15 |
| expr_31 | ExprNode | (unique, 0x10000110, 8) (unique, 0x100001a0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x430f5c | 16 |
| expr_33 | ExprNode | (register, 0x5040, 4) (const, 0x40000000, 4), (register, 0x5080, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x430f60 | 17 |
| expr_35 | ExprNode | (register, 0x5060, 4) (const, 0x40000000, 4), (register, 0x50c0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x430f64 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x430f68 | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x50c0, 4) | — | — |
| stmt_40 | StmtNode | store | 0x430f6c | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a8, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x430f6c | 21 |
| expr_43 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x430f6c | 22 |
| expr_45 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000018, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x430f6c | 23 |
| expr_47 | ExprNode | (unique, 0x100001a8, 8) (unique, 0xcb00, 8) | — | — |
| stmt_48 | StmtNode | store | 0x430f70 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000118, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x430f70 | 25 |
| expr_51 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x100001b0, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x430f70 | 26 |
| expr_53 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x100001c0, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | store | 0x430f70 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000120, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x430f70 | 28 |
| expr_57 | ExprNode | (unique, 0x100001b0, 8) (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x430f70 | 29 |
| expr_59 | ExprNode | (unique, 0x10000118, 8) (unique, 0x100001b8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x430f70 | 30 |
| expr_61 | ExprNode | (unique, 0x100001c0, 8) (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x430f70 | 31 |
| expr_63 | ExprNode | (unique, 0x10000120, 8) (unique, 0x100001c8, 8) | — | — |
| stmt_64 | StmtNode | store | 0x430f74 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000130, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | store | 0x430f74 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000150, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x430f74 | 34 |
| expr_69 | ExprNode | (unique, 0x10000128, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x430f74 | 35 |
| expr_71 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x100001d0, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x430f74 | 36 |
| expr_73 | ExprNode | (unique, 0x10000138, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x430f74 | 37 |
| expr_75 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x100001e0, 8), (const, 0xc, 8) | — | — |
| stmt_76 | StmtNode | store | 0x430f74 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000140, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x430f74 | 39 |
| expr_79 | ExprNode | (unique, 0x10000148, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x430f74 | 40 |
| expr_81 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x100001f0, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x430f74 | 41 |
| expr_83 | ExprNode | (unique, 0x10000158, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x430f74 | 42 |
| expr_85 | ExprNode | (unique, 0x10000208, 8) (unique, 0x10000200, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | store | 0x430f74 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000160, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x430f74 | 44 |
| expr_89 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x10000128, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x430f74 | 45 |
| expr_91 | ExprNode | (unique, 0x10000130, 8) (unique, 0x100001d8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x430f74 | 46 |
| expr_93 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x10000138, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x430f74 | 47 |
| expr_95 | ExprNode | (unique, 0x10000140, 8) (unique, 0x100001e8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x430f74 | 48 |
| expr_97 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x10000148, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x430f74 | 49 |
| expr_99 | ExprNode | (unique, 0x10000150, 8) (unique, 0x100001f8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x430f74 | 50 |
| expr_101 | ExprNode | (unique, 0x10000200, 8) (unique, 0x10000158, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x430f74 | 51 |
| expr_103 | ExprNode | (unique, 0x10000160, 8) (unique, 0x10000208, 8) | — | — |
| stmt_104 | StmtNode | store | 0x430f78 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000060, 8), (register, 0x5040, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x430f78 | 53 |
| expr_107 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | store | 0x430f7c | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x430f7c | 55 |
| expr_111 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x430f7c | 56 |
| expr_113 | ExprNode | (unique, 0x10000070, 8) (unique, 0x10000068, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x430f7c | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000070, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | store | 0x430f80 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000088, 8), (register, 0x5000, 4) | — | — |
| stmt_118 | StmtNode | store | 0x430f80 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x430f80 | 60 |
| expr_121 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x430f80 | 61 |
| expr_123 | ExprNode | (unique, 0x10000088, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x430f80 | 62 |
| expr_125 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x430f80 | 63 |
| expr_127 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000090, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x430f80 | 64 |
| expr_129 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000098, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | store | 0x430f84 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000170, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x430f84 | 66 |
| expr_133 | ExprNode | (unique, 0x10000168, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x430f84 | 67 |
| expr_135 | ExprNode | (unique, 0x10000218, 8) (unique, 0x10000210, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x430f84 | 68 |
| expr_137 | ExprNode | (unique, 0x10000178, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x430f84 | 69 |
| expr_139 | ExprNode | (unique, 0x10000228, 8) (unique, 0x10000220, 8), (const, 0xc, 8) | — | — |
| stmt_140 | StmtNode | store | 0x430f84 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000180, 8), (const, 0x3f800000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x430f84 | 71 |
| expr_143 | ExprNode | (unique, 0x10000210, 8) (unique, 0x10000168, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x430f84 | 72 |
| expr_145 | ExprNode | (unique, 0x10000170, 8) (unique, 0x10000218, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x430f84 | 73 |
| expr_147 | ExprNode | (unique, 0x10000220, 8) (unique, 0x10000178, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x430f84 | 74 |
| expr_149 | ExprNode | (unique, 0x10000180, 8) (unique, 0x10000228, 8) | — | — |
| stmt_150 | StmtNode | return | 0x430f88 | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x430f34 | (register, 0x5080, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 1 | 0x430f38 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 2 | 0x430f3c | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 3 | 0x430f44 | (register, 0x50c0, 4) = float_sub((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x50c0, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 4 | 0x430f4c | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 5 | 0x430f50 | (register, 0x5020, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 6 | 0x430f54 | *((unique, 0x10000100, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000100, 8), (const, 0x3f800000, 4) | exact |
| 7 | 0x430f54 | (unique, 0x100000f8, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 8 | 0x430f54 | (unique, 0x10000190, 8) = (unique, 0x10000188, 8) + (const, 0x8, 8) | (unique, 0x10000190, 8) | (unique, 0x10000188, 8), (const, 0x8, 8) | exact |
| 9 | 0x430f54 | (unique, 0x10000108, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000108, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 10 | 0x430f54 | (unique, 0x100001a0, 8) = (unique, 0x10000198, 8) + (const, 0xc, 8) | (unique, 0x100001a0, 8) | (unique, 0x10000198, 8), (const, 0xc, 8) | exact |
| 11 | 0x430f54 | *((unique, 0x10000110, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000110, 8), (const, 0x0, 4) | exact |
| 12 | 0x430f54 | (unique, 0x10000188, 8) = cast((unique, 0x100000f8, 8)) | (unique, 0x10000188, 8) | (unique, 0x100000f8, 8) | inferred |
| 13 | 0x430f54 | (unique, 0x10000100, 8) = cast((unique, 0x10000190, 8)) | (unique, 0x10000100, 8) | (unique, 0x10000190, 8) | inferred |
| 14 | 0x430f54 | (unique, 0x10000198, 8) = cast((unique, 0x10000108, 8)) | (unique, 0x10000198, 8) | (unique, 0x10000108, 8) | inferred |
| 15 | 0x430f54 | (unique, 0x10000110, 8) = cast((unique, 0x100001a0, 8)) | (unique, 0x10000110, 8) | (unique, 0x100001a0, 8) | inferred |
| 16 | 0x430f5c | (register, 0x5040, 4) = float_div((const, 0x40000000, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (const, 0x40000000, 4), (register, 0x5080, 4) | inferred |
| 17 | 0x430f60 | (register, 0x5060, 4) = float_div((const, 0x40000000, 4), (register, 0x50c0, 4)) | (register, 0x5060, 4) | (const, 0x40000000, 4), (register, 0x50c0, 4) | inferred |
| 18 | 0x430f64 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 19 | 0x430f68 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (register, 0x50c0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50c0, 4) | inferred |
| 20 | 0x430f6c | *((unique, 0x100001a8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001a8, 8), (const, 0x0, 8) | exact |
| 21 | 0x430f6c | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x430f6c | (unique, 0xcb00, 8) = ptradd((unique, 0x10000018, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000018, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 23 | 0x430f6c | (unique, 0x100001a8, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001a8, 8) | (unique, 0xcb00, 8) | inferred |
| 24 | 0x430f70 | *((unique, 0x10000118, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000118, 8), (const, 0x0, 4) | exact |
| 25 | 0x430f70 | (unique, 0x100001b8, 8) = (unique, 0x100001b0, 8) + (const, 0x4, 8) | (unique, 0x100001b8, 8) | (unique, 0x100001b0, 8), (const, 0x4, 8) | exact |
| 26 | 0x430f70 | (unique, 0x100001c8, 8) = (unique, 0x100001c0, 8) + (const, 0x8, 8) | (unique, 0x100001c8, 8) | (unique, 0x100001c0, 8), (const, 0x8, 8) | exact |
| 27 | 0x430f70 | *((unique, 0x10000120, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000120, 8), (const, 0x0, 4) | exact |
| 28 | 0x430f70 | (unique, 0x100001b0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001b0, 8) | (register, 0x4000, 8) | inferred |
| 29 | 0x430f70 | (unique, 0x10000118, 8) = cast((unique, 0x100001b8, 8)) | (unique, 0x10000118, 8) | (unique, 0x100001b8, 8) | inferred |
| 30 | 0x430f70 | (unique, 0x100001c0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001c0, 8) | (register, 0x4000, 8) | inferred |
| 31 | 0x430f70 | (unique, 0x10000120, 8) = cast((unique, 0x100001c8, 8)) | (unique, 0x10000120, 8) | (unique, 0x100001c8, 8) | inferred |
| 32 | 0x430f74 | *((unique, 0x10000130, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000130, 8), (const, 0x0, 4) | exact |
| 33 | 0x430f74 | *((unique, 0x10000150, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000150, 8), (const, 0x0, 4) | exact |
| 34 | 0x430f74 | (unique, 0x10000128, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000128, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 35 | 0x430f74 | (unique, 0x100001d8, 8) = (unique, 0x100001d0, 8) + (const, 0x8, 8) | (unique, 0x100001d8, 8) | (unique, 0x100001d0, 8), (const, 0x8, 8) | exact |
| 36 | 0x430f74 | (unique, 0x10000138, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000138, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 37 | 0x430f74 | (unique, 0x100001e8, 8) = (unique, 0x100001e0, 8) + (const, 0xc, 8) | (unique, 0x100001e8, 8) | (unique, 0x100001e0, 8), (const, 0xc, 8) | exact |
| 38 | 0x430f74 | *((unique, 0x10000140, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000140, 8), (const, 0x0, 4) | exact |
| 39 | 0x430f74 | (unique, 0x10000148, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000148, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 40 | 0x430f74 | (unique, 0x100001f8, 8) = (unique, 0x100001f0, 8) + (const, 0x0, 8) | (unique, 0x100001f8, 8) | (unique, 0x100001f0, 8), (const, 0x0, 8) | exact |
| 41 | 0x430f74 | (unique, 0x10000158, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000158, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 42 | 0x430f74 | (unique, 0x10000208, 8) = (unique, 0x10000200, 8) + (const, 0x4, 8) | (unique, 0x10000208, 8) | (unique, 0x10000200, 8), (const, 0x4, 8) | exact |
| 43 | 0x430f74 | *((unique, 0x10000160, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000160, 8), (const, 0x0, 4) | exact |
| 44 | 0x430f74 | (unique, 0x100001d0, 8) = cast((unique, 0x10000128, 8)) | (unique, 0x100001d0, 8) | (unique, 0x10000128, 8) | inferred |
| 45 | 0x430f74 | (unique, 0x10000130, 8) = cast((unique, 0x100001d8, 8)) | (unique, 0x10000130, 8) | (unique, 0x100001d8, 8) | inferred |
| 46 | 0x430f74 | (unique, 0x100001e0, 8) = cast((unique, 0x10000138, 8)) | (unique, 0x100001e0, 8) | (unique, 0x10000138, 8) | inferred |
| 47 | 0x430f74 | (unique, 0x10000140, 8) = cast((unique, 0x100001e8, 8)) | (unique, 0x10000140, 8) | (unique, 0x100001e8, 8) | inferred |
| 48 | 0x430f74 | (unique, 0x100001f0, 8) = cast((unique, 0x10000148, 8)) | (unique, 0x100001f0, 8) | (unique, 0x10000148, 8) | inferred |
| 49 | 0x430f74 | (unique, 0x10000150, 8) = cast((unique, 0x100001f8, 8)) | (unique, 0x10000150, 8) | (unique, 0x100001f8, 8) | inferred |
| 50 | 0x430f74 | (unique, 0x10000200, 8) = cast((unique, 0x10000158, 8)) | (unique, 0x10000200, 8) | (unique, 0x10000158, 8) | inferred |
| 51 | 0x430f74 | (unique, 0x10000160, 8) = cast((unique, 0x10000208, 8)) | (unique, 0x10000160, 8) | (unique, 0x10000208, 8) | inferred |
| 52 | 0x430f78 | *((unique, 0x10000060, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x10000060, 8), (register, 0x5040, 4) | exact |
| 53 | 0x430f78 | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x430f7c | *((unique, 0xc000, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | exact |
| 55 | 0x430f7c | (unique, 0x10000068, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 56 | 0x430f7c | (unique, 0x10000070, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (unique, 0x10000068, 8), (const, 0x0, 8) | inferred |
| 57 | 0x430f7c | (unique, 0xc000, 8) = ptradd((unique, 0x10000070, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000070, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 58 | 0x430f80 | *((unique, 0x10000088, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000088, 8), (register, 0x5000, 4) | exact |
| 59 | 0x430f80 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 60 | 0x430f80 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 61 | 0x430f80 | (unique, 0x10000088, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 62 | 0x430f80 | (unique, 0x10000090, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 63 | 0x430f80 | (unique, 0x10000098, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (unique, 0x10000090, 8), (const, 0x0, 8) | inferred |
| 64 | 0x430f80 | (unique, 0x282500, 8) = ptradd((unique, 0x10000098, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000098, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 65 | 0x430f84 | *((unique, 0x10000170, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000170, 8), (const, 0x0, 4) | exact |
| 66 | 0x430f84 | (unique, 0x10000168, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000168, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 67 | 0x430f84 | (unique, 0x10000218, 8) = (unique, 0x10000210, 8) + (const, 0x8, 8) | (unique, 0x10000218, 8) | (unique, 0x10000210, 8), (const, 0x8, 8) | exact |
| 68 | 0x430f84 | (unique, 0x10000178, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000178, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 69 | 0x430f84 | (unique, 0x10000228, 8) = (unique, 0x10000220, 8) + (const, 0xc, 8) | (unique, 0x10000228, 8) | (unique, 0x10000220, 8), (const, 0xc, 8) | exact |
| 70 | 0x430f84 | *((unique, 0x10000180, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000180, 8), (const, 0x3f800000, 4) | exact |
| 71 | 0x430f84 | (unique, 0x10000210, 8) = cast((unique, 0x10000168, 8)) | (unique, 0x10000210, 8) | (unique, 0x10000168, 8) | inferred |
| 72 | 0x430f84 | (unique, 0x10000170, 8) = cast((unique, 0x10000218, 8)) | (unique, 0x10000170, 8) | (unique, 0x10000218, 8) | inferred |
| 73 | 0x430f84 | (unique, 0x10000220, 8) = cast((unique, 0x10000178, 8)) | (unique, 0x10000220, 8) | (unique, 0x10000178, 8) | inferred |
| 74 | 0x430f84 | (unique, 0x10000180, 8) = cast((unique, 0x10000228, 8)) | (unique, 0x10000180, 8) | (unique, 0x10000228, 8) | inferred |
| 75 | 0x430f88 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x430f34\n0x430f88"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x430f34 | 0x430f88 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x430f34\n0x430f8b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x430f34 | 0x430f8b | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | r | GLfloat[4] * |
| parameter | left | typedef GLfloat khronos_float_t |
| parameter | right | typedef GLfloat khronos_float_t |
| parameter | bottom | typedef GLfloat khronos_float_t |
| parameter | top | typedef GLfloat khronos_float_t |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000100, 8) |
| global_write | addr: (unique, 0x10000110, 8) |
| global_write | addr: (unique, 0x100001a8, 8) |
| global_write | addr: (unique, 0x10000118, 8) |
| global_write | addr: (unique, 0x10000120, 8) |
| global_write | addr: (unique, 0x10000130, 8) |
| global_write | addr: (unique, 0x10000150, 8) |
| global_write | addr: (unique, 0x10000140, 8) |
| global_write | addr: (unique, 0x10000160, 8) |
| global_write | addr: (unique, 0x10000060, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000088, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x10000170, 8) |
| global_write | addr: (unique, 0x10000180, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86dab0` | — | — | INDIRECTION | No | Yes |
| `0x8a3d68` | — | — | DATA | No | Yes |
