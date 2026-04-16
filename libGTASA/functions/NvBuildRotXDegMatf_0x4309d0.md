# Function: `NvBuildRotXDegMatf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4309d0` |
| **Signature** | `void NvBuildRotXDegMatf(GLfloat[4] * r, GLfloat degrees)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x4309d0` .. `0x430a3f` |

## Function Metadata

**Comment:**

nv_matrix.cpp:977
DWARF DIE: 24c343
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4309d0
 * Signature: void NvBuildRotXDegMatf(GLfloat[4] * r, GLfloat degrees)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * TYPE: GLfloat[4] * | GLfloat[4
 * TYPE: typedef GLfloat khronos_float_t | typedef GLfloat khronos_float_t
 * TYPE: float | float
 */

/* nv_matrix.cpp:977
   DWARF DIE: 24c343
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void NvBuildRotXDegMatf(GLfloat (*r) [4],GLfloat degrees)

{
  float fVar1;
  float fVar2;
  
                    /* Begin: inline void NvBuildRotXRadMatf(GLfloat[4] * r, GLfloat radians)
                       Unresolved local var: GLfloat s@[???]
                       Unresolved local var: GLfloat c@[???] */
  fVar1 = sinf(degrees * 0.017453292);
  fVar2 = cosf(degrees * 0.017453292);
  *(undefined8 *)(*r + 3) = 0;
  *(GLfloat *)((long)r + 4) = 0.0;
  *(GLfloat *)((long)r + 8) = 0.0;
  r[1][1] = fVar2;
  r[1][2] = fVar1;
  r[1][3] = 0.0;
  r[2][0] = 0.0;
  *(undefined8 *)(r[2] + 3) = 0;
  *(GLfloat *)((long)(r + 3) + 4) = 0.0;
  *(GLfloat *)((long)(r + 3) + 8) = 0.0;
  (*r)[0] = 1.0;
  r[2][1] = -fVar1;
  r[2][2] = fVar2;
  r[3][3] = 1.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4309ec` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3c8efa35, 4)` | Floating-point multiplication |
| 1 | `0x4309f4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 2 | `0x430a00` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 3 | `0x430a08` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 4 | `0x430a0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018a, 8), (const, 0x0, 8)` | Store value to memory address |
| 5 | `0x430a0c` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x430a0c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000012, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x430a0c` | **CAST** | `(unique, 0x1000018a, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 8 | `0x430a10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015a, 8), (const, 0x0, 4)` | Store value to memory address |
| 9 | `0x430a10` | **INT_ADD** | `(unique, 0x1000019a, 8)` | `(unique, 0x10000192, 8), (const, 0x4, 8)` | Integer addition |
| 10 | `0x430a10` | **INT_ADD** | `(unique, 0x100001aa, 8)` | `(unique, 0x100001a2, 8), (const, 0x8, 8)` | Integer addition |
| 11 | `0x430a10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000162, 8), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x430a10` | **CAST** | `(unique, 0x10000192, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 13 | `0x430a10` | **CAST** | `(unique, 0x1000015a, 8)` | `(unique, 0x1000019a, 8)` | Type cast without changing bit representation |
| 14 | `0x430a10` | **CAST** | `(unique, 0x100001a2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 15 | `0x430a10` | **CAST** | `(unique, 0x10000162, 8)` | `(unique, 0x100001aa, 8)` | Type cast without changing bit representation |
| 16 | `0x430a14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 17 | `0x430a14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 18 | `0x430a14` | **PTRADD** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x430a14` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x430a14` | **PTRADD** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x430a14` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x430a14` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x1000003a, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x430a14` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x10000052, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x430a18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x430a18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000082, 8), (const, 0x0, 4)` | Store value to memory address |
| 26 | `0x430a18` | **PTRADD** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x430a18` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(unique, 0x10000062, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x430a18` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x430a18` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0x73e00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x430a18` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x1000006a, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x430a1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b2, 8), (const, 0x0, 8)` | Store value to memory address |
| 32 | `0x430a1c` | **PTRADD** | `(unique, 0x1000008a, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x430a1c` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(unique, 0x1000008a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x430a1c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000092, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x430a1c` | **CAST** | `(unique, 0x100001b2, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 36 | `0x430a20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000172, 8), (const, 0x0, 4)` | Store value to memory address |
| 37 | `0x430a20` | **PTRADD** | `(unique, 0x1000016a, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x430a20` | **INT_ADD** | `(unique, 0x100001c2, 8)` | `(unique, 0x100001ba, 8), (const, 0x4, 8)` | Integer addition |
| 39 | `0x430a20` | **PTRADD** | `(unique, 0x1000017a, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x430a20` | **INT_ADD** | `(unique, 0x100001d2, 8)` | `(unique, 0x100001ca, 8), (const, 0x8, 8)` | Integer addition |
| 41 | `0x430a20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000182, 8), (const, 0x0, 4)` | Store value to memory address |
| 42 | `0x430a20` | **CAST** | `(unique, 0x100001ba, 8)` | `(unique, 0x1000016a, 8)` | Type cast without changing bit representation |
| 43 | `0x430a20` | **CAST** | `(unique, 0x10000172, 8)` | `(unique, 0x100001c2, 8)` | Type cast without changing bit representation |
| 44 | `0x430a20` | **CAST** | `(unique, 0x100001ca, 8)` | `(unique, 0x1000017a, 8)` | Type cast without changing bit representation |
| 45 | `0x430a20` | **CAST** | `(unique, 0x10000182, 8)` | `(unique, 0x100001d2, 8)` | Type cast without changing bit representation |
| 46 | `0x430a24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ba, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 47 | `0x430a24` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x430a28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 49 | `0x430a28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 50 | `0x430a28` | **PTRADD** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x430a28` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(unique, 0x100000c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x430a28` | **PTRADD** | `(unique, 0x100000da, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x430a28` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(unique, 0x100000da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x430a28` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100000ca, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x430a28` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x100000e2, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x430a2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 57 | `0x430a2c` | **PTRADD** | `(unique, 0x100000f2, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x430a2c` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0x100000f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x430a2c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000fa, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x430a3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_MULT | Floating-point multiplication |
| CALL | Direct function call |
| FLOAT_NEG | Floating-point negation (unary minus) |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| r | (register, 0x4000, 8) | ? | — | 200 | 252 | 52 |
| degrees | (register, 0x5000, 4) | ? | — | 27 | 27 | 0 |
| fVar2 | (register, 0x5000, 4) | ? | — | 44 | 86 | 42 |
| fVar1 | (register, 0x5000, 4) | ? | — | 36 | 64 | 28 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| r | GLfloat[4] * | 1 |
| degrees | typedef GLfloat khronos_float_t | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 21

## Decompiler AST

Nodes: 124 | Edges: 123

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4309d0 | — |
| stmt_0 | StmtNode | assignment | 0x4309ec | 0 |
| expr_1 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (const, 0x3c8efa35, 4) | — | — |
| stmt_2 | StmtNode | call | 0x4309f4 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5100, 4) | — | — |
| stmt_4 | StmtNode | call | 0x430a00 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5100, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x430a08 | 3 |
| expr_7 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4) | — | — |
| stmt_8 | StmtNode | store | 0x430a0c | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018a, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x430a0c | 5 |
| expr_11 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x430a0c | 6 |
| expr_13 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000012, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x430a0c | 7 |
| expr_15 | ExprNode | (unique, 0x1000018a, 8) (unique, 0xcb00, 8) | — | — |
| stmt_16 | StmtNode | store | 0x430a10 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015a, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x430a10 | 9 |
| expr_19 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x10000192, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x430a10 | 10 |
| expr_21 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x100001a2, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | store | 0x430a10 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000162, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x430a10 | 12 |
| expr_25 | ExprNode | (unique, 0x10000192, 8) (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x430a10 | 13 |
| expr_27 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x1000019a, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x430a10 | 14 |
| expr_29 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x430a10 | 15 |
| expr_31 | ExprNode | (unique, 0x10000162, 8) (unique, 0x100001aa, 8) | — | — |
| stmt_32 | StmtNode | store | 0x430a14 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | store | 0x430a14 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x430a14 | 18 |
| expr_37 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x430a14 | 19 |
| expr_39 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x430a14 | 20 |
| expr_41 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x430a14 | 21 |
| expr_43 | ExprNode | (unique, 0x10000052, 8) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x430a14 | 22 |
| expr_45 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000003a, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x430a14 | 23 |
| expr_47 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000052, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | store | 0x430a18 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | store | 0x430a18 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000082, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x430a18 | 26 |
| expr_53 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x430a18 | 27 |
| expr_55 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x10000062, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x430a18 | 28 |
| expr_57 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x430a18 | 29 |
| expr_59 | ExprNode | (unique, 0x10000082, 8) (unique, 0x73e00, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x430a18 | 30 |
| expr_61 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000006a, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | store | 0x430a1c | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b2, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x430a1c | 32 |
| expr_65 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x430a1c | 33 |
| expr_67 | ExprNode | (unique, 0x10000092, 8) (unique, 0x1000008a, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x430a1c | 34 |
| expr_69 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000092, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x430a1c | 35 |
| expr_71 | ExprNode | (unique, 0x100001b2, 8) (unique, 0xcb00, 8) | — | — |
| stmt_72 | StmtNode | store | 0x430a20 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000172, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x430a20 | 37 |
| expr_75 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x430a20 | 38 |
| expr_77 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x100001ba, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x430a20 | 39 |
| expr_79 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x430a20 | 40 |
| expr_81 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x100001ca, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | store | 0x430a20 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000182, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x430a20 | 42 |
| expr_85 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x1000016a, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x430a20 | 43 |
| expr_87 | ExprNode | (unique, 0x10000172, 8) (unique, 0x100001c2, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x430a20 | 44 |
| expr_89 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x1000017a, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x430a20 | 45 |
| expr_91 | ExprNode | (unique, 0x10000182, 8) (unique, 0x100001d2, 8) | — | — |
| stmt_92 | StmtNode | store | 0x430a24 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ba, 8), (const, 0x3f800000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x430a24 | 47 |
| expr_95 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | store | 0x430a28 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | — | — |
| stmt_98 | StmtNode | store | 0x430a28 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x430a28 | 50 |
| expr_101 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x430a28 | 51 |
| expr_103 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x100000c2, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x430a28 | 52 |
| expr_105 | ExprNode | (unique, 0x100000da, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x430a28 | 53 |
| expr_107 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x100000da, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x430a28 | 54 |
| expr_109 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000ca, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x430a28 | 55 |
| expr_111 | ExprNode | (unique, 0x282500, 8) (unique, 0x100000e2, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | store | 0x430a2c | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x430a2c | 57 |
| expr_115 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x430a2c | 58 |
| expr_117 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x100000f2, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x430a2c | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fa, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | return | 0x430a3c | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4309ec | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (const, 0x3c8efa35, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x3c8efa35, 4) | inferred |
| 1 | 0x4309f4 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 2 | 0x430a00 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 3 | 0x430a08 | (register, 0x5020, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4) | inferred |
| 4 | 0x430a0c | *((unique, 0x1000018a, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000018a, 8), (const, 0x0, 8) | exact |
| 5 | 0x430a0c | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x430a0c | (unique, 0xcb00, 8) = ptradd((unique, 0x10000012, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000012, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 7 | 0x430a0c | (unique, 0x1000018a, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000018a, 8) | (unique, 0xcb00, 8) | inferred |
| 8 | 0x430a10 | *((unique, 0x1000015a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000015a, 8), (const, 0x0, 4) | exact |
| 9 | 0x430a10 | (unique, 0x1000019a, 8) = (unique, 0x10000192, 8) + (const, 0x4, 8) | (unique, 0x1000019a, 8) | (unique, 0x10000192, 8), (const, 0x4, 8) | exact |
| 10 | 0x430a10 | (unique, 0x100001aa, 8) = (unique, 0x100001a2, 8) + (const, 0x8, 8) | (unique, 0x100001aa, 8) | (unique, 0x100001a2, 8), (const, 0x8, 8) | exact |
| 11 | 0x430a10 | *((unique, 0x10000162, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000162, 8), (const, 0x0, 4) | exact |
| 12 | 0x430a10 | (unique, 0x10000192, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000192, 8) | (register, 0x4000, 8) | inferred |
| 13 | 0x430a10 | (unique, 0x1000015a, 8) = cast((unique, 0x1000019a, 8)) | (unique, 0x1000015a, 8) | (unique, 0x1000019a, 8) | inferred |
| 14 | 0x430a10 | (unique, 0x100001a2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001a2, 8) | (register, 0x4000, 8) | inferred |
| 15 | 0x430a10 | (unique, 0x10000162, 8) = cast((unique, 0x100001aa, 8)) | (unique, 0x10000162, 8) | (unique, 0x100001aa, 8) | inferred |
| 16 | 0x430a14 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 17 | 0x430a14 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 18 | 0x430a14 | (unique, 0x10000032, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 19 | 0x430a14 | (unique, 0x1000003a, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 20 | 0x430a14 | (unique, 0x1000004a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 21 | 0x430a14 | (unique, 0x10000052, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 22 | 0x430a14 | (unique, 0xef00, 8) = ptradd((unique, 0x1000003a, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x1000003a, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 23 | 0x430a14 | (unique, 0x282500, 8) = ptradd((unique, 0x10000052, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000052, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 24 | 0x430a18 | *((unique, 0xef00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | exact |
| 25 | 0x430a18 | *((unique, 0x10000082, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000082, 8), (const, 0x0, 4) | exact |
| 26 | 0x430a18 | (unique, 0x10000062, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 27 | 0x430a18 | (unique, 0x1000006a, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (unique, 0x10000062, 8), (const, 0x0, 8) | inferred |
| 28 | 0x430a18 | (unique, 0x73e00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 29 | 0x430a18 | (unique, 0x10000082, 8) = ptrsub((unique, 0x73e00, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (unique, 0x73e00, 8), (const, 0x0, 8) | inferred |
| 30 | 0x430a18 | (unique, 0xef00, 8) = ptradd((unique, 0x1000006a, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x1000006a, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 31 | 0x430a1c | *((unique, 0x100001b2, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001b2, 8), (const, 0x0, 8) | exact |
| 32 | 0x430a1c | (unique, 0x1000008a, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000008a, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 33 | 0x430a1c | (unique, 0x10000092, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (unique, 0x1000008a, 8), (const, 0x0, 8) | inferred |
| 34 | 0x430a1c | (unique, 0xcb00, 8) = ptradd((unique, 0x10000092, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000092, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 35 | 0x430a1c | (unique, 0x100001b2, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001b2, 8) | (unique, 0xcb00, 8) | inferred |
| 36 | 0x430a20 | *((unique, 0x10000172, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000172, 8), (const, 0x0, 4) | exact |
| 37 | 0x430a20 | (unique, 0x1000016a, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000016a, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 38 | 0x430a20 | (unique, 0x100001c2, 8) = (unique, 0x100001ba, 8) + (const, 0x4, 8) | (unique, 0x100001c2, 8) | (unique, 0x100001ba, 8), (const, 0x4, 8) | exact |
| 39 | 0x430a20 | (unique, 0x1000017a, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000017a, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 40 | 0x430a20 | (unique, 0x100001d2, 8) = (unique, 0x100001ca, 8) + (const, 0x8, 8) | (unique, 0x100001d2, 8) | (unique, 0x100001ca, 8), (const, 0x8, 8) | exact |
| 41 | 0x430a20 | *((unique, 0x10000182, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000182, 8), (const, 0x0, 4) | exact |
| 42 | 0x430a20 | (unique, 0x100001ba, 8) = cast((unique, 0x1000016a, 8)) | (unique, 0x100001ba, 8) | (unique, 0x1000016a, 8) | inferred |
| 43 | 0x430a20 | (unique, 0x10000172, 8) = cast((unique, 0x100001c2, 8)) | (unique, 0x10000172, 8) | (unique, 0x100001c2, 8) | inferred |
| 44 | 0x430a20 | (unique, 0x100001ca, 8) = cast((unique, 0x1000017a, 8)) | (unique, 0x100001ca, 8) | (unique, 0x1000017a, 8) | inferred |
| 45 | 0x430a20 | (unique, 0x10000182, 8) = cast((unique, 0x100001d2, 8)) | (unique, 0x10000182, 8) | (unique, 0x100001d2, 8) | inferred |
| 46 | 0x430a24 | *((unique, 0x100000ba, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000ba, 8), (const, 0x3f800000, 4) | exact |
| 47 | 0x430a24 | (unique, 0x100000ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x430a28 | *((unique, 0xef00, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | exact |
| 49 | 0x430a28 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 50 | 0x430a28 | (unique, 0x100000c2, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 51 | 0x430a28 | (unique, 0x100000ca, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (unique, 0x100000c2, 8), (const, 0x0, 8) | inferred |
| 52 | 0x430a28 | (unique, 0x100000da, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000da, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 53 | 0x430a28 | (unique, 0x100000e2, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (unique, 0x100000da, 8), (const, 0x0, 8) | inferred |
| 54 | 0x430a28 | (unique, 0xef00, 8) = ptradd((unique, 0x100000ca, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100000ca, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 55 | 0x430a28 | (unique, 0x282500, 8) = ptradd((unique, 0x100000e2, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100000e2, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 56 | 0x430a2c | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 57 | 0x430a2c | (unique, 0x100000f2, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100000f2, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 58 | 0x430a2c | (unique, 0x100000fa, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (unique, 0x100000f2, 8), (const, 0x0, 8) | inferred |
| 59 | 0x430a2c | (unique, 0xc000, 8) = ptradd((unique, 0x100000fa, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fa, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 60 | 0x430a3c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4309d0\n0x430a3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4309d0 | 0x430a3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4309d0\n0x430a3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4309d0 | 0x430a3f | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | r | GLfloat[4] * |
| parameter | degrees | typedef GLfloat khronos_float_t |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| global_write | addr: (unique, 0x1000018a, 8) |
| global_write | addr: (unique, 0x1000015a, 8) |
| global_write | addr: (unique, 0x10000162, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000082, 8) |
| global_write | addr: (unique, 0x100001b2, 8) |
| global_write | addr: (unique, 0x10000172, 8) |
| global_write | addr: (unique, 0x10000182, 8) |
| global_write | addr: (unique, 0x100000ba, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    NvBuildRotXDegMatf["NvBuildRotXDegMatf"]
    sinf_callee["sinf"]
    NvBuildRotXDegMatf -->|"call"| sinf_callee
    cosf_callee["cosf"]
    NvBuildRotXDegMatf -->|"call"| cosf_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x4309f4` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x430a00` | No | Yes | cosf |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86da60` | — | — | INDIRECTION | No | Yes |
| `0x8a3c18` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | NvBuildRotXDegMatf | — | WRITE | Yes | Yes |
