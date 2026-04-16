# Function: `NvBuildRotYDegMatf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x430a40` |
| **Signature** | `void NvBuildRotYDegMatf(GLfloat[4] * r, GLfloat degrees)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x430a40` .. `0x430abf` |

## Function Metadata

**Comment:**

nv_matrix.cpp:982
DWARF DIE: 24c3f6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x430a40
 * Signature: void NvBuildRotYDegMatf(GLfloat[4] * r, GLfloat degrees)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * TYPE: GLfloat[4] * | GLfloat[4
 * TYPE: typedef GLfloat khronos_float_t | typedef GLfloat khronos_float_t
 * TYPE: float | float
 */

/* nv_matrix.cpp:982
   DWARF DIE: 24c3f6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void NvBuildRotYDegMatf(GLfloat (*r) [4],GLfloat degrees)

{
  float fVar1;
  float fVar2;
  
                    /* Begin: inline void NvBuildRotYRadMatf(GLfloat[4] * r, GLfloat radians)
                       Unresolved local var: GLfloat s@[???]
                       Unresolved local var: GLfloat c@[???] */
  fVar1 = sinf(degrees * 0.017453292);
  fVar2 = cosf(degrees * 0.017453292);
  (*r)[0] = fVar2;
  r[2][2] = fVar2;
  (*r)[1] = 0.0;
  r[1][3] = 0.0;
  r[2][0] = fVar1;
  r[2][1] = 0.0;
  *(undefined8 *)(r[2] + 3) = 0;
  *(GLfloat *)((long)(r + 3) + 4) = 0.0;
  *(GLfloat *)((long)(r + 3) + 8) = 0.0;
  (*r)[2] = -fVar1;
  *(GLfloat *)((long)(r + 1) + 4) = 1.0;
  *(GLfloat *)((long)(r + 1) + 8) = 0.0;
  *(undefined8 *)(*r + 3) = 0;
  r[3][3] = 1.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x430a5c` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3c8efa35, 4)` | Floating-point multiplication |
| 1 | `0x430a64` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 2 | `0x430a70` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 3 | `0x430a78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000022, 8), (register, 0x5000, 4)` | Store value to memory address |
| 4 | `0x430a78` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x430a7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 6 | `0x430a7c` | **PTRADD** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x430a7c` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0x1000002a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x430a7c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000032, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x430a84` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 10 | `0x430a8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x430a8c` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x430a8c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000042, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x430a90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 14 | `0x430a90` | **PTRADD** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x430a90` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(unique, 0x10000052, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x430a90` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000005a, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x430a94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000072, 8), (register, 0x5000, 4)` | Store value to memory address |
| 18 | `0x430a94` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x430a94` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x430a98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 21 | `0x430a98` | **PTRADD** | `(unique, 0x1000007a, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x430a98` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0x1000007a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x430a98` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000082, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x430a9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a2, 8), (const, 0x0, 8)` | Store value to memory address |
| 25 | `0x430a9c` | **PTRADD** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x430a9c` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(unique, 0x10000092, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x430a9c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x1000009a, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x430a9c` | **CAST** | `(unique, 0x100001a2, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 29 | `0x430aa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016a, 8), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x430aa0` | **PTRADD** | `(unique, 0x10000162, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x430aa0` | **INT_ADD** | `(unique, 0x100001b2, 8)` | `(unique, 0x100001aa, 8), (const, 0x4, 8)` | Integer addition |
| 32 | `0x430aa0` | **PTRADD** | `(unique, 0x10000172, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x430aa0` | **INT_ADD** | `(unique, 0x100001c2, 8)` | `(unique, 0x100001ba, 8), (const, 0x8, 8)` | Integer addition |
| 34 | `0x430aa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017a, 8), (const, 0x0, 4)` | Store value to memory address |
| 35 | `0x430aa0` | **CAST** | `(unique, 0x100001aa, 8)` | `(unique, 0x10000162, 8)` | Type cast without changing bit representation |
| 36 | `0x430aa0` | **CAST** | `(unique, 0x1000016a, 8)` | `(unique, 0x100001b2, 8)` | Type cast without changing bit representation |
| 37 | `0x430aa0` | **CAST** | `(unique, 0x100001ba, 8)` | `(unique, 0x10000172, 8)` | Type cast without changing bit representation |
| 38 | `0x430aa0` | **CAST** | `(unique, 0x1000017a, 8)` | `(unique, 0x100001c2, 8)` | Type cast without changing bit representation |
| 39 | `0x430aa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 40 | `0x430aa4` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x430aa4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000c2, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x430aa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018a, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 43 | `0x430aa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ea, 8), (const, 0x0, 8)` | Store value to memory address |
| 44 | `0x430aa8` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x430aa8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100000d2, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x430aa8` | **PTRADD** | `(unique, 0x10000182, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x430aa8` | **INT_ADD** | `(unique, 0x100001d2, 8)` | `(unique, 0x100001ca, 8), (const, 0x4, 8)` | Integer addition |
| 48 | `0x430aa8` | **PTRADD** | `(unique, 0x10000192, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x430aa8` | **INT_ADD** | `(unique, 0x100001e2, 8)` | `(unique, 0x100001da, 8), (const, 0x8, 8)` | Integer addition |
| 50 | `0x430aa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019a, 8), (const, 0x0, 4)` | Store value to memory address |
| 51 | `0x430aa8` | **CAST** | `(unique, 0x100001ca, 8)` | `(unique, 0x10000182, 8)` | Type cast without changing bit representation |
| 52 | `0x430aa8` | **CAST** | `(unique, 0x1000018a, 8)` | `(unique, 0x100001d2, 8)` | Type cast without changing bit representation |
| 53 | `0x430aa8` | **CAST** | `(unique, 0x100001da, 8)` | `(unique, 0x10000192, 8)` | Type cast without changing bit representation |
| 54 | `0x430aa8` | **CAST** | `(unique, 0x1000019a, 8)` | `(unique, 0x100001e2, 8)` | Type cast without changing bit representation |
| 55 | `0x430aa8` | **CAST** | `(unique, 0x100001ea, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 56 | `0x430aac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 57 | `0x430aac` | **PTRADD** | `(unique, 0x100000fa, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x430aac` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(unique, 0x100000fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x430aac` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000102, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x430abc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_MULT | Floating-point multiplication |
| CALL | Direct function call |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_NEG | Floating-point negation (unary minus) |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| r | (register, 0x4000, 8) | ? | — | 203 | 250 | 47 |
| degrees | (register, 0x5000, 4) | ? | — | 27 | 27 | 0 |
| fVar2 | (register, 0x5000, 4) | ? | — | 44 | 49 | 5 |
| fVar1 | (register, 0x5000, 4) | ? | — | 36 | 69 | 33 |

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
| block_0 | BlockNode | B0 | 0x430a40 | — |
| stmt_0 | StmtNode | assignment | 0x430a5c | 0 |
| expr_1 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (const, 0x3c8efa35, 4) | — | — |
| stmt_2 | StmtNode | call | 0x430a64 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5100, 4) | — | — |
| stmt_4 | StmtNode | call | 0x430a70 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5100, 4) | — | — |
| stmt_6 | StmtNode | store | 0x430a78 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000022, 8), (register, 0x5000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x430a78 | 4 |
| expr_9 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | store | 0x430a7c | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x430a7c | 6 |
| expr_13 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x430a7c | 7 |
| expr_15 | ExprNode | (unique, 0x10000032, 8) (unique, 0x1000002a, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x430a7c | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000032, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x430a84 | 9 |
| expr_19 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4) | — | — |
| stmt_20 | StmtNode | store | 0x430a8c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x430a8c | 11 |
| expr_23 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x430a8c | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000042, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | store | 0x430a90 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x430a90 | 14 |
| expr_29 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x430a90 | 15 |
| expr_31 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x10000052, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x430a90 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005a, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | store | 0x430a94 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000072, 8), (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x430a94 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x430a94 | 19 |
| expr_39 | ExprNode | (unique, 0x10000072, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | store | 0x430a98 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x430a98 | 21 |
| expr_43 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x430a98 | 22 |
| expr_45 | ExprNode | (unique, 0x10000082, 8) (unique, 0x1000007a, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x430a98 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000082, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | store | 0x430a9c | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a2, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x430a9c | 25 |
| expr_51 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x430a9c | 26 |
| expr_53 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x10000092, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x430a9c | 27 |
| expr_55 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000009a, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x430a9c | 28 |
| expr_57 | ExprNode | (unique, 0x100001a2, 8) (unique, 0xcb00, 8) | — | — |
| stmt_58 | StmtNode | store | 0x430aa0 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016a, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x430aa0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000162, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x430aa0 | 31 |
| expr_63 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x100001aa, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x430aa0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000172, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x430aa0 | 33 |
| expr_67 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x100001ba, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | store | 0x430aa0 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017a, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x430aa0 | 35 |
| expr_71 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x10000162, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x430aa0 | 36 |
| expr_73 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x100001b2, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x430aa0 | 37 |
| expr_75 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x10000172, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x430aa0 | 38 |
| expr_77 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x100001c2, 8) | — | — |
| stmt_78 | StmtNode | store | 0x430aa4 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x430aa4 | 40 |
| expr_81 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x430aa4 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c2, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | store | 0x430aa8 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018a, 8), (const, 0x3f800000, 4) | — | — |
| stmt_86 | StmtNode | store | 0x430aa8 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ea, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x430aa8 | 44 |
| expr_89 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x430aa8 | 45 |
| expr_91 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000d2, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x430aa8 | 46 |
| expr_93 | ExprNode | (unique, 0x10000182, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x430aa8 | 47 |
| expr_95 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x100001ca, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x430aa8 | 48 |
| expr_97 | ExprNode | (unique, 0x10000192, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x430aa8 | 49 |
| expr_99 | ExprNode | (unique, 0x100001e2, 8) (unique, 0x100001da, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | store | 0x430aa8 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019a, 8), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x430aa8 | 51 |
| expr_103 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x10000182, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x430aa8 | 52 |
| expr_105 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x100001d2, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x430aa8 | 53 |
| expr_107 | ExprNode | (unique, 0x100001da, 8) (unique, 0x10000192, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x430aa8 | 54 |
| expr_109 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x100001e2, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x430aa8 | 55 |
| expr_111 | ExprNode | (unique, 0x100001ea, 8) (unique, 0xcb00, 8) | — | — |
| stmt_112 | StmtNode | store | 0x430aac | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x430aac | 57 |
| expr_115 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x430aac | 58 |
| expr_117 | ExprNode | (unique, 0x10000102, 8) (unique, 0x100000fa, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x430aac | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000102, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | return | 0x430abc | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x430a5c | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (const, 0x3c8efa35, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x3c8efa35, 4) | inferred |
| 1 | 0x430a64 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 2 | 0x430a70 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 3 | 0x430a78 | *((unique, 0x10000022, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000022, 8), (register, 0x5000, 4) | exact |
| 4 | 0x430a78 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x430a7c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 6 | 0x430a7c | (unique, 0x1000002a, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 7 | 0x430a7c | (unique, 0x10000032, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (unique, 0x1000002a, 8), (const, 0x0, 8) | inferred |
| 8 | 0x430a7c | (unique, 0xc000, 8) = ptradd((unique, 0x10000032, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000032, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 9 | 0x430a84 | (register, 0x5020, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4) | inferred |
| 10 | 0x430a8c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 11 | 0x430a8c | (unique, 0x10000042, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x430a8c | (unique, 0xc000, 8) = ptradd((unique, 0x10000042, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000042, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 13 | 0x430a90 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 14 | 0x430a90 | (unique, 0x10000052, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 15 | 0x430a90 | (unique, 0x1000005a, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (unique, 0x10000052, 8), (const, 0x0, 8) | inferred |
| 16 | 0x430a90 | (unique, 0xc000, 8) = ptradd((unique, 0x1000005a, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005a, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 17 | 0x430a94 | *((unique, 0x10000072, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000072, 8), (register, 0x5000, 4) | exact |
| 18 | 0x430a94 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 19 | 0x430a94 | (unique, 0x10000072, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x430a98 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 21 | 0x430a98 | (unique, 0x1000007a, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000007a, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 22 | 0x430a98 | (unique, 0x10000082, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (unique, 0x1000007a, 8), (const, 0x0, 8) | inferred |
| 23 | 0x430a98 | (unique, 0xc000, 8) = ptradd((unique, 0x10000082, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000082, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 24 | 0x430a9c | *((unique, 0x100001a2, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001a2, 8), (const, 0x0, 8) | exact |
| 25 | 0x430a9c | (unique, 0x10000092, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 26 | 0x430a9c | (unique, 0x1000009a, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (unique, 0x10000092, 8), (const, 0x0, 8) | inferred |
| 27 | 0x430a9c | (unique, 0xcb00, 8) = ptradd((unique, 0x1000009a, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000009a, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 28 | 0x430a9c | (unique, 0x100001a2, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001a2, 8) | (unique, 0xcb00, 8) | inferred |
| 29 | 0x430aa0 | *((unique, 0x1000016a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000016a, 8), (const, 0x0, 4) | exact |
| 30 | 0x430aa0 | (unique, 0x10000162, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000162, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 31 | 0x430aa0 | (unique, 0x100001b2, 8) = (unique, 0x100001aa, 8) + (const, 0x4, 8) | (unique, 0x100001b2, 8) | (unique, 0x100001aa, 8), (const, 0x4, 8) | exact |
| 32 | 0x430aa0 | (unique, 0x10000172, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000172, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 33 | 0x430aa0 | (unique, 0x100001c2, 8) = (unique, 0x100001ba, 8) + (const, 0x8, 8) | (unique, 0x100001c2, 8) | (unique, 0x100001ba, 8), (const, 0x8, 8) | exact |
| 34 | 0x430aa0 | *((unique, 0x1000017a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000017a, 8), (const, 0x0, 4) | exact |
| 35 | 0x430aa0 | (unique, 0x100001aa, 8) = cast((unique, 0x10000162, 8)) | (unique, 0x100001aa, 8) | (unique, 0x10000162, 8) | inferred |
| 36 | 0x430aa0 | (unique, 0x1000016a, 8) = cast((unique, 0x100001b2, 8)) | (unique, 0x1000016a, 8) | (unique, 0x100001b2, 8) | inferred |
| 37 | 0x430aa0 | (unique, 0x100001ba, 8) = cast((unique, 0x10000172, 8)) | (unique, 0x100001ba, 8) | (unique, 0x10000172, 8) | inferred |
| 38 | 0x430aa0 | (unique, 0x1000017a, 8) = cast((unique, 0x100001c2, 8)) | (unique, 0x1000017a, 8) | (unique, 0x100001c2, 8) | inferred |
| 39 | 0x430aa4 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 40 | 0x430aa4 | (unique, 0x100000c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x430aa4 | (unique, 0xc000, 8) = ptradd((unique, 0x100000c2, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c2, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 42 | 0x430aa8 | *((unique, 0x1000018a, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000018a, 8), (const, 0x3f800000, 4) | exact |
| 43 | 0x430aa8 | *((unique, 0x100001ea, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001ea, 8), (const, 0x0, 8) | exact |
| 44 | 0x430aa8 | (unique, 0x100000d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x430aa8 | (unique, 0xcb00, 8) = ptradd((unique, 0x100000d2, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000d2, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 46 | 0x430aa8 | (unique, 0x10000182, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000182, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 47 | 0x430aa8 | (unique, 0x100001d2, 8) = (unique, 0x100001ca, 8) + (const, 0x4, 8) | (unique, 0x100001d2, 8) | (unique, 0x100001ca, 8), (const, 0x4, 8) | exact |
| 48 | 0x430aa8 | (unique, 0x10000192, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000192, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 49 | 0x430aa8 | (unique, 0x100001e2, 8) = (unique, 0x100001da, 8) + (const, 0x8, 8) | (unique, 0x100001e2, 8) | (unique, 0x100001da, 8), (const, 0x8, 8) | exact |
| 50 | 0x430aa8 | *((unique, 0x1000019a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000019a, 8), (const, 0x0, 4) | exact |
| 51 | 0x430aa8 | (unique, 0x100001ca, 8) = cast((unique, 0x10000182, 8)) | (unique, 0x100001ca, 8) | (unique, 0x10000182, 8) | inferred |
| 52 | 0x430aa8 | (unique, 0x1000018a, 8) = cast((unique, 0x100001d2, 8)) | (unique, 0x1000018a, 8) | (unique, 0x100001d2, 8) | inferred |
| 53 | 0x430aa8 | (unique, 0x100001da, 8) = cast((unique, 0x10000192, 8)) | (unique, 0x100001da, 8) | (unique, 0x10000192, 8) | inferred |
| 54 | 0x430aa8 | (unique, 0x1000019a, 8) = cast((unique, 0x100001e2, 8)) | (unique, 0x1000019a, 8) | (unique, 0x100001e2, 8) | inferred |
| 55 | 0x430aa8 | (unique, 0x100001ea, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001ea, 8) | (unique, 0xcb00, 8) | inferred |
| 56 | 0x430aac | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 57 | 0x430aac | (unique, 0x100000fa, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100000fa, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 58 | 0x430aac | (unique, 0x10000102, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (unique, 0x100000fa, 8), (const, 0x0, 8) | inferred |
| 59 | 0x430aac | (unique, 0xc000, 8) = ptradd((unique, 0x10000102, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000102, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 60 | 0x430abc | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x430a40\n0x430abc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x430a40 | 0x430abc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x430a40\n0x430abf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x430a40 | 0x430abf | 32 |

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
| global_write | addr: (unique, 0x10000022, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000072, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001a2, 8) |
| global_write | addr: (unique, 0x1000016a, 8) |
| global_write | addr: (unique, 0x1000017a, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000018a, 8) |
| global_write | addr: (unique, 0x100001ea, 8) |
| global_write | addr: (unique, 0x1000019a, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    NvBuildRotYDegMatf["NvBuildRotYDegMatf"]
    sinf_callee["sinf"]
    NvBuildRotYDegMatf -->|"call"| sinf_callee
    cosf_callee["cosf"]
    NvBuildRotYDegMatf -->|"call"| cosf_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x430a64` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x430a70` | No | Yes | cosf |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86da68` | — | — | INDIRECTION | No | Yes |
| `0x8a3c40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | NvBuildRotYDegMatf | — | WRITE | Yes | Yes |
