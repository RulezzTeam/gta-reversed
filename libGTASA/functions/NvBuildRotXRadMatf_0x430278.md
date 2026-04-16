# Function: `NvBuildRotXRadMatf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x430278` |
| **Signature** | `void NvBuildRotXRadMatf(GLfloat[4] * r, GLfloat radians)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x430278` .. `0x4302db` |

## Function Metadata

**Comment:**

nv_matrix.cpp:673
DWARF DIE: 24beeb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x430278
 * Signature: void NvBuildRotXRadMatf(GLfloat[4] * r, GLfloat radians)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: GLfloat[4] * | GLfloat[4
 * TYPE: typedef GLfloat khronos_float_t | typedef GLfloat khronos_float_t
 */

/* nv_matrix.cpp:673
   DWARF DIE: 24beeb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void NvBuildRotXRadMatf(GLfloat (*r) [4],GLfloat radians)

{
  float fVar1;
  float fVar2;
  
                    /* Unresolved local var: GLfloat s@[???]
                       Unresolved local var: GLfloat c@[???] */
  fVar1 = sinf(radians);
  fVar2 = cosf(radians);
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
| 0 | `0x430290` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x43029c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5000, 4)` | Direct function call |
| 2 | `0x4302a4` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 3 | `0x4302a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018a, 8), (const, 0x0, 8)` | Store value to memory address |
| 4 | `0x4302a8` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4302a8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000012, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x4302a8` | **CAST** | `(unique, 0x1000018a, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 7 | `0x4302ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015a, 8), (const, 0x0, 4)` | Store value to memory address |
| 8 | `0x4302ac` | **INT_ADD** | `(unique, 0x1000019a, 8)` | `(unique, 0x10000192, 8), (const, 0x4, 8)` | Integer addition |
| 9 | `0x4302ac` | **INT_ADD** | `(unique, 0x100001aa, 8)` | `(unique, 0x100001a2, 8), (const, 0x8, 8)` | Integer addition |
| 10 | `0x4302ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000162, 8), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x4302ac` | **CAST** | `(unique, 0x10000192, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 12 | `0x4302ac` | **CAST** | `(unique, 0x1000015a, 8)` | `(unique, 0x1000019a, 8)` | Type cast without changing bit representation |
| 13 | `0x4302ac` | **CAST** | `(unique, 0x100001a2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 14 | `0x4302ac` | **CAST** | `(unique, 0x10000162, 8)` | `(unique, 0x100001aa, 8)` | Type cast without changing bit representation |
| 15 | `0x4302b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 16 | `0x4302b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 17 | `0x4302b0` | **PTRADD** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x4302b0` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4302b0` | **PTRADD** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x4302b0` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4302b0` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x1000003a, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x4302b0` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x10000052, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x4302b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x4302b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000082, 8), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x4302b4` | **PTRADD** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x4302b4` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(unique, 0x10000062, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4302b4` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x4302b4` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0x73e00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4302b4` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x1000006a, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x4302b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b2, 8), (const, 0x0, 8)` | Store value to memory address |
| 31 | `0x4302b8` | **PTRADD** | `(unique, 0x1000008a, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x4302b8` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(unique, 0x1000008a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4302b8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000092, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x4302b8` | **CAST** | `(unique, 0x100001b2, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 35 | `0x4302bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000172, 8), (const, 0x0, 4)` | Store value to memory address |
| 36 | `0x4302bc` | **PTRADD** | `(unique, 0x1000016a, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x4302bc` | **INT_ADD** | `(unique, 0x100001c2, 8)` | `(unique, 0x100001ba, 8), (const, 0x4, 8)` | Integer addition |
| 38 | `0x4302bc` | **PTRADD** | `(unique, 0x1000017a, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x4302bc` | **INT_ADD** | `(unique, 0x100001d2, 8)` | `(unique, 0x100001ca, 8), (const, 0x8, 8)` | Integer addition |
| 40 | `0x4302bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000182, 8), (const, 0x0, 4)` | Store value to memory address |
| 41 | `0x4302bc` | **CAST** | `(unique, 0x100001ba, 8)` | `(unique, 0x1000016a, 8)` | Type cast without changing bit representation |
| 42 | `0x4302bc` | **CAST** | `(unique, 0x10000172, 8)` | `(unique, 0x100001c2, 8)` | Type cast without changing bit representation |
| 43 | `0x4302bc` | **CAST** | `(unique, 0x100001ca, 8)` | `(unique, 0x1000017a, 8)` | Type cast without changing bit representation |
| 44 | `0x4302bc` | **CAST** | `(unique, 0x10000182, 8)` | `(unique, 0x100001d2, 8)` | Type cast without changing bit representation |
| 45 | `0x4302c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ba, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 46 | `0x4302c0` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4302c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 48 | `0x4302c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 49 | `0x4302c4` | **PTRADD** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x4302c4` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(unique, 0x100000c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4302c4` | **PTRADD** | `(unique, 0x100000da, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x4302c4` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(unique, 0x100000da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4302c4` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100000ca, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x4302c4` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x100000e2, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x4302c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 56 | `0x4302c8` | **PTRADD** | `(unique, 0x100000f2, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x4302c8` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0x100000f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4302c8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000fa, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x4302d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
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
| fVar1 | (register, 0x5000, 4) | ? | — | 24 | 52 | 28 |
| r | (register, 0x4000, 8) | ? | — | 179 | 231 | 52 |
| fVar2 | (register, 0x5000, 4) | ? | — | 32 | 74 | 42 |
| radians | (register, 0x5000, 4) | ? | — | 24 | 32 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| r | GLfloat[4] * | 1 |
| radians | typedef GLfloat khronos_float_t | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 22

## Decompiler AST

Nodes: 122 | Edges: 121

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x430278 | — |
| stmt_0 | StmtNode | call | 0x430290 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | call | 0x43029c | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4302a4 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4) | — | — |
| stmt_6 | StmtNode | store | 0x4302a8 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018a, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4302a8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4302a8 | 5 |
| expr_11 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000012, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4302a8 | 6 |
| expr_13 | ExprNode | (unique, 0x1000018a, 8) (unique, 0xcb00, 8) | — | — |
| stmt_14 | StmtNode | store | 0x4302ac | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015a, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4302ac | 8 |
| expr_17 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x10000192, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4302ac | 9 |
| expr_19 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x100001a2, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | store | 0x4302ac | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000162, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4302ac | 11 |
| expr_23 | ExprNode | (unique, 0x10000192, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4302ac | 12 |
| expr_25 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x1000019a, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4302ac | 13 |
| expr_27 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4302ac | 14 |
| expr_29 | ExprNode | (unique, 0x10000162, 8) (unique, 0x100001aa, 8) | — | — |
| stmt_30 | StmtNode | store | 0x4302b0 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | store | 0x4302b0 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4302b0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4302b0 | 18 |
| expr_37 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4302b0 | 19 |
| expr_39 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4302b0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000052, 8) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4302b0 | 21 |
| expr_43 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000003a, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4302b0 | 22 |
| expr_45 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000052, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | store | 0x4302b4 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | store | 0x4302b4 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000082, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4302b4 | 25 |
| expr_51 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4302b4 | 26 |
| expr_53 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x10000062, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4302b4 | 27 |
| expr_55 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4302b4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000082, 8) (unique, 0x73e00, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4302b4 | 29 |
| expr_59 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000006a, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | store | 0x4302b8 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b2, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4302b8 | 31 |
| expr_63 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4302b8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000092, 8) (unique, 0x1000008a, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4302b8 | 33 |
| expr_67 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000092, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4302b8 | 34 |
| expr_69 | ExprNode | (unique, 0x100001b2, 8) (unique, 0xcb00, 8) | — | — |
| stmt_70 | StmtNode | store | 0x4302bc | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000172, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4302bc | 36 |
| expr_73 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4302bc | 37 |
| expr_75 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x100001ba, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4302bc | 38 |
| expr_77 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4302bc | 39 |
| expr_79 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x100001ca, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | store | 0x4302bc | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000182, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4302bc | 41 |
| expr_83 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x1000016a, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4302bc | 42 |
| expr_85 | ExprNode | (unique, 0x10000172, 8) (unique, 0x100001c2, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4302bc | 43 |
| expr_87 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x1000017a, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4302bc | 44 |
| expr_89 | ExprNode | (unique, 0x10000182, 8) (unique, 0x100001d2, 8) | — | — |
| stmt_90 | StmtNode | store | 0x4302c0 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ba, 8), (const, 0x3f800000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4302c0 | 46 |
| expr_93 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | store | 0x4302c4 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | — | — |
| stmt_96 | StmtNode | store | 0x4302c4 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4302c4 | 49 |
| expr_99 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4302c4 | 50 |
| expr_101 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x100000c2, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4302c4 | 51 |
| expr_103 | ExprNode | (unique, 0x100000da, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4302c4 | 52 |
| expr_105 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x100000da, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4302c4 | 53 |
| expr_107 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000ca, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4302c4 | 54 |
| expr_109 | ExprNode | (unique, 0x282500, 8) (unique, 0x100000e2, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | store | 0x4302c8 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4302c8 | 56 |
| expr_113 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4302c8 | 57 |
| expr_115 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x100000f2, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4302c8 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fa, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | return | 0x4302d8 | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x430290 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x43029c | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5000, 4) | inferred |
| 2 | 0x4302a4 | (register, 0x5020, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4) | inferred |
| 3 | 0x4302a8 | *((unique, 0x1000018a, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000018a, 8), (const, 0x0, 8) | exact |
| 4 | 0x4302a8 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4302a8 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000012, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000012, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 6 | 0x4302a8 | (unique, 0x1000018a, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000018a, 8) | (unique, 0xcb00, 8) | inferred |
| 7 | 0x4302ac | *((unique, 0x1000015a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000015a, 8), (const, 0x0, 4) | exact |
| 8 | 0x4302ac | (unique, 0x1000019a, 8) = (unique, 0x10000192, 8) + (const, 0x4, 8) | (unique, 0x1000019a, 8) | (unique, 0x10000192, 8), (const, 0x4, 8) | exact |
| 9 | 0x4302ac | (unique, 0x100001aa, 8) = (unique, 0x100001a2, 8) + (const, 0x8, 8) | (unique, 0x100001aa, 8) | (unique, 0x100001a2, 8), (const, 0x8, 8) | exact |
| 10 | 0x4302ac | *((unique, 0x10000162, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000162, 8), (const, 0x0, 4) | exact |
| 11 | 0x4302ac | (unique, 0x10000192, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000192, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x4302ac | (unique, 0x1000015a, 8) = cast((unique, 0x1000019a, 8)) | (unique, 0x1000015a, 8) | (unique, 0x1000019a, 8) | inferred |
| 13 | 0x4302ac | (unique, 0x100001a2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001a2, 8) | (register, 0x4000, 8) | inferred |
| 14 | 0x4302ac | (unique, 0x10000162, 8) = cast((unique, 0x100001aa, 8)) | (unique, 0x10000162, 8) | (unique, 0x100001aa, 8) | inferred |
| 15 | 0x4302b0 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 16 | 0x4302b0 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 17 | 0x4302b0 | (unique, 0x10000032, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 18 | 0x4302b0 | (unique, 0x1000003a, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4302b0 | (unique, 0x1000004a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 20 | 0x4302b0 | (unique, 0x10000052, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4302b0 | (unique, 0xef00, 8) = ptradd((unique, 0x1000003a, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x1000003a, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 22 | 0x4302b0 | (unique, 0x282500, 8) = ptradd((unique, 0x10000052, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000052, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 23 | 0x4302b4 | *((unique, 0xef00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | exact |
| 24 | 0x4302b4 | *((unique, 0x10000082, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000082, 8), (const, 0x0, 4) | exact |
| 25 | 0x4302b4 | (unique, 0x10000062, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 26 | 0x4302b4 | (unique, 0x1000006a, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (unique, 0x10000062, 8), (const, 0x0, 8) | inferred |
| 27 | 0x4302b4 | (unique, 0x73e00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 28 | 0x4302b4 | (unique, 0x10000082, 8) = ptrsub((unique, 0x73e00, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (unique, 0x73e00, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4302b4 | (unique, 0xef00, 8) = ptradd((unique, 0x1000006a, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x1000006a, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 30 | 0x4302b8 | *((unique, 0x100001b2, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001b2, 8), (const, 0x0, 8) | exact |
| 31 | 0x4302b8 | (unique, 0x1000008a, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000008a, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 32 | 0x4302b8 | (unique, 0x10000092, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (unique, 0x1000008a, 8), (const, 0x0, 8) | inferred |
| 33 | 0x4302b8 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000092, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000092, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 34 | 0x4302b8 | (unique, 0x100001b2, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001b2, 8) | (unique, 0xcb00, 8) | inferred |
| 35 | 0x4302bc | *((unique, 0x10000172, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000172, 8), (const, 0x0, 4) | exact |
| 36 | 0x4302bc | (unique, 0x1000016a, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000016a, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 37 | 0x4302bc | (unique, 0x100001c2, 8) = (unique, 0x100001ba, 8) + (const, 0x4, 8) | (unique, 0x100001c2, 8) | (unique, 0x100001ba, 8), (const, 0x4, 8) | exact |
| 38 | 0x4302bc | (unique, 0x1000017a, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000017a, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 39 | 0x4302bc | (unique, 0x100001d2, 8) = (unique, 0x100001ca, 8) + (const, 0x8, 8) | (unique, 0x100001d2, 8) | (unique, 0x100001ca, 8), (const, 0x8, 8) | exact |
| 40 | 0x4302bc | *((unique, 0x10000182, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000182, 8), (const, 0x0, 4) | exact |
| 41 | 0x4302bc | (unique, 0x100001ba, 8) = cast((unique, 0x1000016a, 8)) | (unique, 0x100001ba, 8) | (unique, 0x1000016a, 8) | inferred |
| 42 | 0x4302bc | (unique, 0x10000172, 8) = cast((unique, 0x100001c2, 8)) | (unique, 0x10000172, 8) | (unique, 0x100001c2, 8) | inferred |
| 43 | 0x4302bc | (unique, 0x100001ca, 8) = cast((unique, 0x1000017a, 8)) | (unique, 0x100001ca, 8) | (unique, 0x1000017a, 8) | inferred |
| 44 | 0x4302bc | (unique, 0x10000182, 8) = cast((unique, 0x100001d2, 8)) | (unique, 0x10000182, 8) | (unique, 0x100001d2, 8) | inferred |
| 45 | 0x4302c0 | *((unique, 0x100000ba, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000ba, 8), (const, 0x3f800000, 4) | exact |
| 46 | 0x4302c0 | (unique, 0x100000ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x4302c4 | *((unique, 0xef00, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | exact |
| 48 | 0x4302c4 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 49 | 0x4302c4 | (unique, 0x100000c2, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 50 | 0x4302c4 | (unique, 0x100000ca, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (unique, 0x100000c2, 8), (const, 0x0, 8) | inferred |
| 51 | 0x4302c4 | (unique, 0x100000da, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000da, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 52 | 0x4302c4 | (unique, 0x100000e2, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (unique, 0x100000da, 8), (const, 0x0, 8) | inferred |
| 53 | 0x4302c4 | (unique, 0xef00, 8) = ptradd((unique, 0x100000ca, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100000ca, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 54 | 0x4302c4 | (unique, 0x282500, 8) = ptradd((unique, 0x100000e2, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100000e2, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 55 | 0x4302c8 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 56 | 0x4302c8 | (unique, 0x100000f2, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100000f2, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 57 | 0x4302c8 | (unique, 0x100000fa, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (unique, 0x100000f2, 8), (const, 0x0, 8) | inferred |
| 58 | 0x4302c8 | (unique, 0xc000, 8) = ptradd((unique, 0x100000fa, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fa, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 59 | 0x4302d8 | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x430278\n0x4302d8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x430278 | 0x4302d8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x430278\n0x4302db"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x430278 | 0x4302db | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | r | GLfloat[4] * |
| parameter | radians | typedef GLfloat khronos_float_t |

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
    NvBuildRotXRadMatf["NvBuildRotXRadMatf"]
    sinf_callee["sinf"]
    NvBuildRotXRadMatf -->|"call"| sinf_callee
    cosf_callee["cosf"]
    NvBuildRotXRadMatf -->|"call"| cosf_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x430290` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x43029c` | No | Yes | cosf |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86da20` | — | — | INDIRECTION | No | Yes |
| `0x8a3ab8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | NvBuildRotXRadMatf | — | WRITE | Yes | Yes |
