# Function: `NvBuildFrustumMatf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x430ec0` |
| **Signature** | `void NvBuildFrustumMatf(GLfloat[4] * r, GLfloat left, GLfloat right, GLfloat bottom, GLfloat top, GLfloat znear, GLfloat zfar)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x430ec0` .. `0x430f33` |

## Function Metadata

**Comment:**

nv_matrix.cpp:1066
DWARF DIE: 24cae6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x430ec0
 * Signature: void NvBuildFrustumMatf(GLfloat[4] * r, GLfloat left, GLfloat right, GLfloat bottom, GLfloat top, GLfloat znear, GLfloat zfar)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: GLfloat[4] * | GLfloat[4
 * TYPE: typedef GLfloat khronos_float_t | typedef GLfloat khronos_float_t
 */

/* nv_matrix.cpp:1066
   DWARF DIE: 24cae6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void NvBuildFrustumMatf(GLfloat (*r) [4],GLfloat left,GLfloat right,GLfloat bottom,GLfloat top,
                       GLfloat znear,GLfloat zfar)

{
                    /* Unresolved local var: GLfloat m00@[???]
                       Unresolved local var: GLfloat m11@[???]
                       Unresolved local var: GLfloat m20@[???]
                       Unresolved local var: GLfloat m21@[???]
                       Unresolved local var: GLfloat m22@[???]
                       Unresolved local var: GLfloat m23@[???]
                       Unresolved local var: GLfloat m32@[???] */
  *(undefined8 *)(*r + 3) = 0;
  *(GLfloat *)((long)r + 4) = 0.0;
  *(GLfloat *)((long)r + 8) = 0.0;
  *(GLfloat *)((long)(r + 1) + 8) = 0.0;
  *(GLfloat *)((long)(r + 1) + 0xc) = 0.0;
  *(GLfloat *)((long)(r + 3) + 0) = 0.0;
  *(GLfloat *)((long)(r + 3) + 4) = 0.0;
  r[2][3] = -1.0;
  (*r)[0] = (znear + znear) / (right - left);
  r[1][1] = (znear + znear) / (top - bottom);
  r[2][0] = (left + right) / (right - left);
  r[2][1] = (bottom + top) / (top - bottom);
  r[2][2] = -(znear + zfar) / (zfar - znear);
  r[3][2] = -((zfar + zfar) * znear) / (zfar - znear);
  r[3][3] = 0.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x430ec0` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point addition |
| 1 | `0x430ec4` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2 | `0x430ec8` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 3 | `0x430ecc` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 4 | `0x430ed0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 5 | `0x430ed4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point addition |
| 6 | `0x430ed8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 7 | `0x430edc` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 8 | `0x430ee0` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x50c0, 4), (register, 0x50e0, 4)` | Floating-point division |
| 9 | `0x430ee4` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (register, 0x5200, 4)` | Floating-point division |
| 10 | `0x430ee8` | **FLOAT_NEG** | `(register, 0x50c0, 4)` | `(register, 0x5220, 4)` | Floating-point negation (unary minus) |
| 11 | `0x430eec` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 12 | `0x430eec` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 13 | `0x430ef4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | Floating-point division |
| 14 | `0x430ef8` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5200, 4)` | Floating-point division |
| 15 | `0x430efc` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (register, 0x5240, 4)` | Floating-point division |
| 16 | `0x430f00` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5240, 4)` | Floating-point division |
| 17 | `0x430f04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000188, 8), (const, 0x0, 8)` | Store value to memory address |
| 18 | `0x430f04` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x430f04` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000000, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x430f04` | **CAST** | `(unique, 0x10000188, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 21 | `0x430f08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000138, 8), (const, 0x0, 4)` | Store value to memory address |
| 22 | `0x430f08` | **INT_ADD** | `(unique, 0x10000198, 8)` | `(unique, 0x10000190, 8), (const, 0x4, 8)` | Integer addition |
| 23 | `0x430f08` | **INT_ADD** | `(unique, 0x100001a8, 8)` | `(unique, 0x100001a0, 8), (const, 0x8, 8)` | Integer addition |
| 24 | `0x430f08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000140, 8), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x430f08` | **CAST** | `(unique, 0x10000190, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 26 | `0x430f08` | **CAST** | `(unique, 0x10000138, 8)` | `(unique, 0x10000198, 8)` | Type cast without changing bit representation |
| 27 | `0x430f08` | **CAST** | `(unique, 0x100001a0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 28 | `0x430f08` | **CAST** | `(unique, 0x10000140, 8)` | `(unique, 0x100001a8, 8)` | Type cast without changing bit representation |
| 29 | `0x430f0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000150, 8), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x430f0c` | **PTRADD** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x430f0c` | **INT_ADD** | `(unique, 0x100001b8, 8)` | `(unique, 0x100001b0, 8), (const, 0x8, 8)` | Integer addition |
| 32 | `0x430f0c` | **PTRADD** | `(unique, 0x10000158, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x430f0c` | **INT_ADD** | `(unique, 0x100001c8, 8)` | `(unique, 0x100001c0, 8), (const, 0xc, 8)` | Integer addition |
| 34 | `0x430f0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000160, 8), (const, 0x0, 4)` | Store value to memory address |
| 35 | `0x430f0c` | **CAST** | `(unique, 0x100001b0, 8)` | `(unique, 0x10000148, 8)` | Type cast without changing bit representation |
| 36 | `0x430f0c` | **CAST** | `(unique, 0x10000150, 8)` | `(unique, 0x100001b8, 8)` | Type cast without changing bit representation |
| 37 | `0x430f0c` | **CAST** | `(unique, 0x100001c0, 8)` | `(unique, 0x10000158, 8)` | Type cast without changing bit representation |
| 38 | `0x430f0c` | **CAST** | `(unique, 0x10000160, 8)` | `(unique, 0x100001c8, 8)` | Type cast without changing bit representation |
| 39 | `0x430f10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000170, 8), (const, 0x0, 4)` | Store value to memory address |
| 40 | `0x430f10` | **PTRADD** | `(unique, 0x10000168, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x430f10` | **INT_ADD** | `(unique, 0x100001d8, 8)` | `(unique, 0x100001d0, 8), (const, 0x0, 8)` | Integer addition |
| 42 | `0x430f10` | **PTRADD** | `(unique, 0x10000178, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x430f10` | **INT_ADD** | `(unique, 0x100001e8, 8)` | `(unique, 0x100001e0, 8), (const, 0x4, 8)` | Integer addition |
| 44 | `0x430f10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000180, 8), (const, 0x0, 4)` | Store value to memory address |
| 45 | `0x430f10` | **CAST** | `(unique, 0x100001d0, 8)` | `(unique, 0x10000168, 8)` | Type cast without changing bit representation |
| 46 | `0x430f10` | **CAST** | `(unique, 0x10000170, 8)` | `(unique, 0x100001d8, 8)` | Type cast without changing bit representation |
| 47 | `0x430f10` | **CAST** | `(unique, 0x100001e0, 8)` | `(unique, 0x10000178, 8)` | Type cast without changing bit representation |
| 48 | `0x430f10` | **CAST** | `(unique, 0x10000180, 8)` | `(unique, 0x100001e8, 8)` | Type cast without changing bit representation |
| 49 | `0x430f14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 50 | `0x430f14` | **PTRADD** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x430f14` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(unique, 0x10000048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x430f14` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000050, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x430f18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000060, 8), (register, 0x5060, 4)` | Store value to memory address |
| 54 | `0x430f18` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x430f1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 56 | `0x430f1c` | **PTRADD** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x430f1c` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(unique, 0x10000068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x430f1c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000070, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x430f20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000088, 8), (register, 0x5000, 4)` | Store value to memory address |
| 60 | `0x430f20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 61 | `0x430f20` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x430f20` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x430f20` | **PTRADD** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x430f20` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(unique, 0x10000090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x430f20` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x10000098, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x430f24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4)` | Store value to memory address |
| 67 | `0x430f24` | **PTRADD** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x430f24` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(unique, 0x100000a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x430f24` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000b0, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x430f28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 71 | `0x430f28` | **PTRADD** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x430f28` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(unique, 0x100000c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x430f28` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000c8, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x430f2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 75 | `0x430f2c` | **PTRADD** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x430f2c` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(unique, 0x100000d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x430f2c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000e0, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x430f30` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_DIV | Floating-point division |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_MULT | Floating-point multiplication |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| r | (register, 0x4000, 8) | ? | — | 116 | 171 | 55 |
| left | (register, 0x5000, 4) | ? | — | 5 | 20 | 15 |
| right | (register, 0x5020, 4) | ? | — | 5 | 20 | 15 |
| bottom | (register, 0x5040, 4) | ? | — | 10 | 25 | 15 |
| top | (register, 0x5060, 4) | ? | — | 10 | 25 | 15 |
| znear | (register, 0x5080, 4) | ? | — | 0 | 55 | 55 |
| zfar | (register, 0x50a0, 4) | ? | — | 15 | 35 | 20 |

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

Nodes: 7 | Edges: 32

## Decompiler AST

Nodes: 160 | Edges: 159

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x430ec0 | — |
| stmt_0 | StmtNode | assignment | 0x430ec0 | 0 |
| expr_1 | ExprNode | (register, 0x50c0, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x430ec4 | 1 |
| expr_3 | ExprNode | (register, 0x50e0, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x430ec8 | 2 |
| expr_5 | ExprNode | (register, 0x5200, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x430ecc | 3 |
| expr_7 | ExprNode | (register, 0x5220, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x430ed0 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x430ed4 | 5 |
| expr_11 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x430ed8 | 6 |
| expr_13 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x430edc | 7 |
| expr_15 | ExprNode | (register, 0x5240, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x430ee0 | 8 |
| expr_17 | ExprNode | (register, 0x5060, 4) (register, 0x50c0, 4), (register, 0x50e0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x430ee4 | 9 |
| expr_19 | ExprNode | (register, 0x50a0, 4) (register, 0x50c0, 4), (register, 0x5200, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x430ee8 | 10 |
| expr_21 | ExprNode | (register, 0x50c0, 4) (register, 0x5220, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x430eec | 11 |
| expr_23 | ExprNode | (unique, 0x19a400, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x430eec | 12 |
| expr_25 | ExprNode | (register, 0x5040, 4) (unique, 0x19a400, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x430ef4 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x50e0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x430ef8 | 14 |
| expr_29 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5200, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x430efc | 15 |
| expr_31 | ExprNode | (register, 0x5080, 4) (register, 0x50c0, 4), (register, 0x5240, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x430f00 | 16 |
| expr_33 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5240, 4) | — | — |
| stmt_34 | StmtNode | store | 0x430f04 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000188, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x430f04 | 18 |
| expr_37 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x430f04 | 19 |
| expr_39 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000000, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x430f04 | 20 |
| expr_41 | ExprNode | (unique, 0x10000188, 8) (unique, 0xcb00, 8) | — | — |
| stmt_42 | StmtNode | store | 0x430f08 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000138, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x430f08 | 22 |
| expr_45 | ExprNode | (unique, 0x10000198, 8) (unique, 0x10000190, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x430f08 | 23 |
| expr_47 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x100001a0, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | store | 0x430f08 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000140, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x430f08 | 25 |
| expr_51 | ExprNode | (unique, 0x10000190, 8) (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x430f08 | 26 |
| expr_53 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000198, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x430f08 | 27 |
| expr_55 | ExprNode | (unique, 0x100001a0, 8) (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x430f08 | 28 |
| expr_57 | ExprNode | (unique, 0x10000140, 8) (unique, 0x100001a8, 8) | — | — |
| stmt_58 | StmtNode | store | 0x430f0c | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000150, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x430f0c | 30 |
| expr_61 | ExprNode | (unique, 0x10000148, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x430f0c | 31 |
| expr_63 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x100001b0, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x430f0c | 32 |
| expr_65 | ExprNode | (unique, 0x10000158, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x430f0c | 33 |
| expr_67 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x100001c0, 8), (const, 0xc, 8) | — | — |
| stmt_68 | StmtNode | store | 0x430f0c | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000160, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x430f0c | 35 |
| expr_71 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x10000148, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x430f0c | 36 |
| expr_73 | ExprNode | (unique, 0x10000150, 8) (unique, 0x100001b8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x430f0c | 37 |
| expr_75 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x10000158, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x430f0c | 38 |
| expr_77 | ExprNode | (unique, 0x10000160, 8) (unique, 0x100001c8, 8) | — | — |
| stmt_78 | StmtNode | store | 0x430f10 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000170, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x430f10 | 40 |
| expr_81 | ExprNode | (unique, 0x10000168, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x430f10 | 41 |
| expr_83 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x100001d0, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x430f10 | 42 |
| expr_85 | ExprNode | (unique, 0x10000178, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x430f10 | 43 |
| expr_87 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x100001e0, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | store | 0x430f10 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000180, 8), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x430f10 | 45 |
| expr_91 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x10000168, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x430f10 | 46 |
| expr_93 | ExprNode | (unique, 0x10000170, 8) (unique, 0x100001d8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x430f10 | 47 |
| expr_95 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x10000178, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x430f10 | 48 |
| expr_97 | ExprNode | (unique, 0x10000180, 8) (unique, 0x100001e8, 8) | — | — |
| stmt_98 | StmtNode | store | 0x430f14 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x430f14 | 50 |
| expr_101 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x430f14 | 51 |
| expr_103 | ExprNode | (unique, 0x10000050, 8) (unique, 0x10000048, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x430f14 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000050, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | store | 0x430f18 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000060, 8), (register, 0x5060, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x430f18 | 54 |
| expr_109 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | store | 0x430f1c | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x430f1c | 56 |
| expr_113 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x430f1c | 57 |
| expr_115 | ExprNode | (unique, 0x10000070, 8) (unique, 0x10000068, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x430f1c | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000070, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | store | 0x430f20 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000088, 8), (register, 0x5000, 4) | — | — |
| stmt_120 | StmtNode | store | 0x430f20 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x430f20 | 61 |
| expr_123 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x430f20 | 62 |
| expr_125 | ExprNode | (unique, 0x10000088, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x430f20 | 63 |
| expr_127 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x430f20 | 64 |
| expr_129 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000090, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x430f20 | 65 |
| expr_131 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000098, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_132 | StmtNode | store | 0x430f24 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x430f24 | 67 |
| expr_135 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x430f24 | 68 |
| expr_137 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x100000a8, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x430f24 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b0, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | store | 0x430f28 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x430f28 | 71 |
| expr_143 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x430f28 | 72 |
| expr_145 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x100000c0, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x430f28 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c8, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | store | 0x430f2c | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x430f2c | 75 |
| expr_151 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x430f2c | 76 |
| expr_153 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x100000d8, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x430f2c | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e0, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | return | 0x430f30 | 78 |
| expr_157 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x430ec0 | (register, 0x50c0, 4) = float_add((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x50c0, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 1 | 0x430ec4 | (register, 0x50e0, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x50e0, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 2 | 0x430ec8 | (register, 0x5200, 4) = float_sub((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5200, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 3 | 0x430ecc | (register, 0x5220, 4) = float_add((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5220, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 4 | 0x430ed0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 5 | 0x430ed4 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 6 | 0x430ed8 | (register, 0x5040, 4) = float_add((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 7 | 0x430edc | (register, 0x5240, 4) = float_sub((register, 0x50a0, 4), (register, 0x5080, 4)) | (register, 0x5240, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 8 | 0x430ee0 | (register, 0x5060, 4) = float_div((register, 0x50c0, 4), (register, 0x50e0, 4)) | (register, 0x5060, 4) | (register, 0x50c0, 4), (register, 0x50e0, 4) | inferred |
| 9 | 0x430ee4 | (register, 0x50a0, 4) = float_div((register, 0x50c0, 4), (register, 0x5200, 4)) | (register, 0x50a0, 4) | (register, 0x50c0, 4), (register, 0x5200, 4) | inferred |
| 10 | 0x430ee8 | (register, 0x50c0, 4) = float_neg((register, 0x5220, 4)) | (register, 0x50c0, 4) | (register, 0x5220, 4) | inferred |
| 11 | 0x430eec | (unique, 0x19a400, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (unique, 0x19a400, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 12 | 0x430eec | (register, 0x5040, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5040, 4) | (unique, 0x19a400, 4) | inferred |
| 13 | 0x430ef4 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x50e0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50e0, 4) | inferred |
| 14 | 0x430ef8 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (register, 0x5200, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5200, 4) | inferred |
| 15 | 0x430efc | (register, 0x5080, 4) = float_div((register, 0x50c0, 4), (register, 0x5240, 4)) | (register, 0x5080, 4) | (register, 0x50c0, 4), (register, 0x5240, 4) | inferred |
| 16 | 0x430f00 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (register, 0x5240, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5240, 4) | inferred |
| 17 | 0x430f04 | *((unique, 0x10000188, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000188, 8), (const, 0x0, 8) | exact |
| 18 | 0x430f04 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x430f04 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000000, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000000, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 20 | 0x430f04 | (unique, 0x10000188, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000188, 8) | (unique, 0xcb00, 8) | inferred |
| 21 | 0x430f08 | *((unique, 0x10000138, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000138, 8), (const, 0x0, 4) | exact |
| 22 | 0x430f08 | (unique, 0x10000198, 8) = (unique, 0x10000190, 8) + (const, 0x4, 8) | (unique, 0x10000198, 8) | (unique, 0x10000190, 8), (const, 0x4, 8) | exact |
| 23 | 0x430f08 | (unique, 0x100001a8, 8) = (unique, 0x100001a0, 8) + (const, 0x8, 8) | (unique, 0x100001a8, 8) | (unique, 0x100001a0, 8), (const, 0x8, 8) | exact |
| 24 | 0x430f08 | *((unique, 0x10000140, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000140, 8), (const, 0x0, 4) | exact |
| 25 | 0x430f08 | (unique, 0x10000190, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000190, 8) | (register, 0x4000, 8) | inferred |
| 26 | 0x430f08 | (unique, 0x10000138, 8) = cast((unique, 0x10000198, 8)) | (unique, 0x10000138, 8) | (unique, 0x10000198, 8) | inferred |
| 27 | 0x430f08 | (unique, 0x100001a0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001a0, 8) | (register, 0x4000, 8) | inferred |
| 28 | 0x430f08 | (unique, 0x10000140, 8) = cast((unique, 0x100001a8, 8)) | (unique, 0x10000140, 8) | (unique, 0x100001a8, 8) | inferred |
| 29 | 0x430f0c | *((unique, 0x10000150, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000150, 8), (const, 0x0, 4) | exact |
| 30 | 0x430f0c | (unique, 0x10000148, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000148, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 31 | 0x430f0c | (unique, 0x100001b8, 8) = (unique, 0x100001b0, 8) + (const, 0x8, 8) | (unique, 0x100001b8, 8) | (unique, 0x100001b0, 8), (const, 0x8, 8) | exact |
| 32 | 0x430f0c | (unique, 0x10000158, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000158, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 33 | 0x430f0c | (unique, 0x100001c8, 8) = (unique, 0x100001c0, 8) + (const, 0xc, 8) | (unique, 0x100001c8, 8) | (unique, 0x100001c0, 8), (const, 0xc, 8) | exact |
| 34 | 0x430f0c | *((unique, 0x10000160, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000160, 8), (const, 0x0, 4) | exact |
| 35 | 0x430f0c | (unique, 0x100001b0, 8) = cast((unique, 0x10000148, 8)) | (unique, 0x100001b0, 8) | (unique, 0x10000148, 8) | inferred |
| 36 | 0x430f0c | (unique, 0x10000150, 8) = cast((unique, 0x100001b8, 8)) | (unique, 0x10000150, 8) | (unique, 0x100001b8, 8) | inferred |
| 37 | 0x430f0c | (unique, 0x100001c0, 8) = cast((unique, 0x10000158, 8)) | (unique, 0x100001c0, 8) | (unique, 0x10000158, 8) | inferred |
| 38 | 0x430f0c | (unique, 0x10000160, 8) = cast((unique, 0x100001c8, 8)) | (unique, 0x10000160, 8) | (unique, 0x100001c8, 8) | inferred |
| 39 | 0x430f10 | *((unique, 0x10000170, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000170, 8), (const, 0x0, 4) | exact |
| 40 | 0x430f10 | (unique, 0x10000168, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000168, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 41 | 0x430f10 | (unique, 0x100001d8, 8) = (unique, 0x100001d0, 8) + (const, 0x0, 8) | (unique, 0x100001d8, 8) | (unique, 0x100001d0, 8), (const, 0x0, 8) | exact |
| 42 | 0x430f10 | (unique, 0x10000178, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000178, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 43 | 0x430f10 | (unique, 0x100001e8, 8) = (unique, 0x100001e0, 8) + (const, 0x4, 8) | (unique, 0x100001e8, 8) | (unique, 0x100001e0, 8), (const, 0x4, 8) | exact |
| 44 | 0x430f10 | *((unique, 0x10000180, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000180, 8), (const, 0x0, 4) | exact |
| 45 | 0x430f10 | (unique, 0x100001d0, 8) = cast((unique, 0x10000168, 8)) | (unique, 0x100001d0, 8) | (unique, 0x10000168, 8) | inferred |
| 46 | 0x430f10 | (unique, 0x10000170, 8) = cast((unique, 0x100001d8, 8)) | (unique, 0x10000170, 8) | (unique, 0x100001d8, 8) | inferred |
| 47 | 0x430f10 | (unique, 0x100001e0, 8) = cast((unique, 0x10000178, 8)) | (unique, 0x100001e0, 8) | (unique, 0x10000178, 8) | inferred |
| 48 | 0x430f10 | (unique, 0x10000180, 8) = cast((unique, 0x100001e8, 8)) | (unique, 0x10000180, 8) | (unique, 0x100001e8, 8) | inferred |
| 49 | 0x430f14 | *((unique, 0xc000, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | exact |
| 50 | 0x430f14 | (unique, 0x10000048, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 51 | 0x430f14 | (unique, 0x10000050, 8) = ptrsub((unique, 0x10000048, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (unique, 0x10000048, 8), (const, 0x0, 8) | inferred |
| 52 | 0x430f14 | (unique, 0xc000, 8) = ptradd((unique, 0x10000050, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000050, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 53 | 0x430f18 | *((unique, 0x10000060, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x10000060, 8), (register, 0x5060, 4) | exact |
| 54 | 0x430f18 | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x430f1c | *((unique, 0xc000, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4) | exact |
| 56 | 0x430f1c | (unique, 0x10000068, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 57 | 0x430f1c | (unique, 0x10000070, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (unique, 0x10000068, 8), (const, 0x0, 8) | inferred |
| 58 | 0x430f1c | (unique, 0xc000, 8) = ptradd((unique, 0x10000070, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000070, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 59 | 0x430f20 | *((unique, 0x10000088, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000088, 8), (register, 0x5000, 4) | exact |
| 60 | 0x430f20 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 61 | 0x430f20 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 62 | 0x430f20 | (unique, 0x10000088, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 63 | 0x430f20 | (unique, 0x10000090, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 64 | 0x430f20 | (unique, 0x10000098, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (unique, 0x10000090, 8), (const, 0x0, 8) | inferred |
| 65 | 0x430f20 | (unique, 0x282500, 8) = ptradd((unique, 0x10000098, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000098, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 66 | 0x430f24 | *((unique, 0xc000, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4) | exact |
| 67 | 0x430f24 | (unique, 0x100000a8, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 68 | 0x430f24 | (unique, 0x100000b0, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (unique, 0x100000a8, 8), (const, 0x0, 8) | inferred |
| 69 | 0x430f24 | (unique, 0xc000, 8) = ptradd((unique, 0x100000b0, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b0, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 70 | 0x430f28 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 71 | 0x430f28 | (unique, 0x100000c0, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 72 | 0x430f28 | (unique, 0x100000c8, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (unique, 0x100000c0, 8), (const, 0x0, 8) | inferred |
| 73 | 0x430f28 | (unique, 0xc000, 8) = ptradd((unique, 0x100000c8, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c8, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 74 | 0x430f2c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 75 | 0x430f2c | (unique, 0x100000d8, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 76 | 0x430f2c | (unique, 0x100000e0, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (unique, 0x100000d8, 8), (const, 0x0, 8) | inferred |
| 77 | 0x430f2c | (unique, 0xc000, 8) = ptradd((unique, 0x100000e0, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e0, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 78 | 0x430f30 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x430ec0\n0x430f30"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x430ec0 | 0x430f30 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x430ec0\n0x430f33"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x430ec0 | 0x430f33 | 29 |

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
| global_write | addr: (unique, 0x10000160, 8) |
| global_write | addr: (unique, 0x10000170, 8) |
| global_write | addr: (unique, 0x10000180, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000060, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000088, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86daa8` | — | — | INDIRECTION | No | Yes |
| `0x8a3d50` | — | — | DATA | No | Yes |
