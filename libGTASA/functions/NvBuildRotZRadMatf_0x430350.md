# Function: `NvBuildRotZRadMatf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x430350` |
| **Signature** | `void NvBuildRotZRadMatf(GLfloat[4] * r, GLfloat radians)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x430350` .. `0x4303af` |

## Function Metadata

**Comment:**

nv_matrix.cpp:728
DWARF DIE: 24bf5b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x430350
 * Signature: void NvBuildRotZRadMatf(GLfloat[4] * r, GLfloat radians)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: GLfloat[4] * | GLfloat[4
 * TYPE: typedef GLfloat khronos_float_t | typedef GLfloat khronos_float_t
 */

/* nv_matrix.cpp:728
   DWARF DIE: 24bf5b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void NvBuildRotZRadMatf(GLfloat (*r) [4],GLfloat radians)

{
  float fVar1;
  float fVar2;
  
                    /* Unresolved local var: GLfloat s@[???]
                       Unresolved local var: GLfloat c@[???] */
  fVar1 = sinf(radians);
  fVar2 = cosf(radians);
  (*r)[0] = fVar2;
  (*r)[1] = fVar1;
  *(GLfloat *)((long)r + 8) = 0.0;
  *(GLfloat *)((long)r + 0xc) = 0.0;
  *(GLfloat *)((long)(r + 1) + 8) = 0.0;
  *(GLfloat *)((long)(r + 1) + 0xc) = 0.0;
  *(GLfloat *)((long)(r + 2) + 0) = 0.0;
  *(GLfloat *)((long)(r + 2) + 4) = 0.0;
  *(undefined8 *)(r[2] + 3) = 0;
  *(GLfloat *)((long)(r + 3) + 4) = 0.0;
  *(GLfloat *)((long)(r + 3) + 8) = 0.0;
  r[1][0] = -fVar1;
  r[1][1] = fVar2;
  r[2][2] = 1.0;
  r[3][3] = 1.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x430368` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x430374` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5000, 4)` | Direct function call |
| 2 | `0x430378` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 3 | `0x430380` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000012, 8), (register, 0x5000, 4)` | Store value to memory address |
| 4 | `0x430380` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 5 | `0x430380` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x430380` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x430380` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x1000001a, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x430384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012a, 8), (const, 0x0, 4)` | Store value to memory address |
| 9 | `0x430384` | **INT_ADD** | `(unique, 0x100001a2, 8)` | `(unique, 0x1000019a, 8), (const, 0x8, 8)` | Integer addition |
| 10 | `0x430384` | **INT_ADD** | `(unique, 0x100001b2, 8)` | `(unique, 0x100001aa, 8), (const, 0xc, 8)` | Integer addition |
| 11 | `0x430384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000132, 8), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x430384` | **CAST** | `(unique, 0x1000019a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 13 | `0x430384` | **CAST** | `(unique, 0x1000012a, 8)` | `(unique, 0x100001a2, 8)` | Type cast without changing bit representation |
| 14 | `0x430384` | **CAST** | `(unique, 0x100001aa, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 15 | `0x430384` | **CAST** | `(unique, 0x10000132, 8)` | `(unique, 0x100001b2, 8)` | Type cast without changing bit representation |
| 16 | `0x430388` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000142, 8), (const, 0x0, 4)` | Store value to memory address |
| 17 | `0x430388` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000162, 8), (const, 0x0, 4)` | Store value to memory address |
| 18 | `0x430388` | **PTRADD** | `(unique, 0x1000013a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x430388` | **INT_ADD** | `(unique, 0x100001c2, 8)` | `(unique, 0x100001ba, 8), (const, 0x8, 8)` | Integer addition |
| 20 | `0x430388` | **PTRADD** | `(unique, 0x1000014a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x430388` | **INT_ADD** | `(unique, 0x100001d2, 8)` | `(unique, 0x100001ca, 8), (const, 0xc, 8)` | Integer addition |
| 22 | `0x430388` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000152, 8), (const, 0x0, 4)` | Store value to memory address |
| 23 | `0x430388` | **PTRADD** | `(unique, 0x1000015a, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x430388` | **INT_ADD** | `(unique, 0x100001e2, 8)` | `(unique, 0x100001da, 8), (const, 0x0, 8)` | Integer addition |
| 25 | `0x430388` | **PTRADD** | `(unique, 0x1000016a, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x430388` | **INT_ADD** | `(unique, 0x100001f2, 8)` | `(unique, 0x100001ea, 8), (const, 0x4, 8)` | Integer addition |
| 27 | `0x430388` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000172, 8), (const, 0x0, 4)` | Store value to memory address |
| 28 | `0x430388` | **CAST** | `(unique, 0x100001ba, 8)` | `(unique, 0x1000013a, 8)` | Type cast without changing bit representation |
| 29 | `0x430388` | **CAST** | `(unique, 0x10000142, 8)` | `(unique, 0x100001c2, 8)` | Type cast without changing bit representation |
| 30 | `0x430388` | **CAST** | `(unique, 0x100001ca, 8)` | `(unique, 0x1000014a, 8)` | Type cast without changing bit representation |
| 31 | `0x430388` | **CAST** | `(unique, 0x10000152, 8)` | `(unique, 0x100001d2, 8)` | Type cast without changing bit representation |
| 32 | `0x430388` | **CAST** | `(unique, 0x100001da, 8)` | `(unique, 0x1000015a, 8)` | Type cast without changing bit representation |
| 33 | `0x430388` | **CAST** | `(unique, 0x10000162, 8)` | `(unique, 0x100001e2, 8)` | Type cast without changing bit representation |
| 34 | `0x430388` | **CAST** | `(unique, 0x100001ea, 8)` | `(unique, 0x1000016a, 8)` | Type cast without changing bit representation |
| 35 | `0x430388` | **CAST** | `(unique, 0x10000172, 8)` | `(unique, 0x100001f2, 8)` | Type cast without changing bit representation |
| 36 | `0x43038c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fa, 8), (const, 0x0, 8)` | Store value to memory address |
| 37 | `0x43038c` | **PTRADD** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x43038c` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(unique, 0x10000062, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x43038c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x1000006a, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x43038c` | **CAST** | `(unique, 0x100001fa, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 41 | `0x430390` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000182, 8), (const, 0x0, 4)` | Store value to memory address |
| 42 | `0x430390` | **PTRADD** | `(unique, 0x1000017a, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x430390` | **INT_ADD** | `(unique, 0x1000020a, 8)` | `(unique, 0x10000202, 8), (const, 0x4, 8)` | Integer addition |
| 44 | `0x430390` | **PTRADD** | `(unique, 0x1000018a, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x430390` | **INT_ADD** | `(unique, 0x1000021a, 8)` | `(unique, 0x10000212, 8), (const, 0x8, 8)` | Integer addition |
| 46 | `0x430390` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000192, 8), (const, 0x0, 4)` | Store value to memory address |
| 47 | `0x430390` | **CAST** | `(unique, 0x10000202, 8)` | `(unique, 0x1000017a, 8)` | Type cast without changing bit representation |
| 48 | `0x430390` | **CAST** | `(unique, 0x10000182, 8)` | `(unique, 0x1000020a, 8)` | Type cast without changing bit representation |
| 49 | `0x430390` | **CAST** | `(unique, 0x10000212, 8)` | `(unique, 0x1000018a, 8)` | Type cast without changing bit representation |
| 50 | `0x430390` | **CAST** | `(unique, 0x10000192, 8)` | `(unique, 0x1000021a, 8)` | Type cast without changing bit representation |
| 51 | `0x430394` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009a, 8), (register, 0x5020, 4)` | Store value to memory address |
| 52 | `0x430394` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 53 | `0x430394` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x430394` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x430394` | **PTRADD** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x430394` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0x100000a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x430394` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x100000aa, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x430398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 59 | `0x430398` | **PTRADD** | `(unique, 0x100000ba, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x430398` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(unique, 0x100000ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x430398` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000c2, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x43039c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 63 | `0x43039c` | **PTRADD** | `(unique, 0x100000d2, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x43039c` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(unique, 0x100000d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x43039c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000da, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x4303ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| FLOAT_NEG | Floating-point negation (unary minus) |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar2 | (register, 0x5000, 4) | ? | — | 32 | 67 | 35 |
| fVar1 | (register, 0x5000, 4) | ? | — | 24 | 44 | 20 |
| r | (register, 0x4000, 8) | ? | — | 174 | 229 | 55 |
| radians | (register, 0x5000, 4) | ? | — | 24 | 32 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| r | GLfloat[4] * | 1 |
| radians | typedef GLfloat khronos_float_t | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 23

## Decompiler AST

Nodes: 136 | Edges: 135

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x430350 | — |
| stmt_0 | StmtNode | call | 0x430368 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | call | 0x430374 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x430378 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4) | — | — |
| stmt_6 | StmtNode | store | 0x430380 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000012, 8), (register, 0x5000, 4) | — | — |
| stmt_8 | StmtNode | store | 0x430380 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x430380 | 5 |
| expr_11 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x430380 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x430380 | 7 |
| expr_15 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000001a, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | store | 0x430384 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012a, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x430384 | 9 |
| expr_19 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x1000019a, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x430384 | 10 |
| expr_21 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x100001aa, 8), (const, 0xc, 8) | — | — |
| stmt_22 | StmtNode | store | 0x430384 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000132, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x430384 | 12 |
| expr_25 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x430384 | 13 |
| expr_27 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x100001a2, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x430384 | 14 |
| expr_29 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x430384 | 15 |
| expr_31 | ExprNode | (unique, 0x10000132, 8) (unique, 0x100001b2, 8) | — | — |
| stmt_32 | StmtNode | store | 0x430388 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000142, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | store | 0x430388 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000162, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x430388 | 18 |
| expr_37 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x430388 | 19 |
| expr_39 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x100001ba, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x430388 | 20 |
| expr_41 | ExprNode | (unique, 0x1000014a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x430388 | 21 |
| expr_43 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x100001ca, 8), (const, 0xc, 8) | — | — |
| stmt_44 | StmtNode | store | 0x430388 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000152, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x430388 | 23 |
| expr_47 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x430388 | 24 |
| expr_49 | ExprNode | (unique, 0x100001e2, 8) (unique, 0x100001da, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x430388 | 25 |
| expr_51 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x430388 | 26 |
| expr_53 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x100001ea, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | store | 0x430388 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000172, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x430388 | 28 |
| expr_57 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x1000013a, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x430388 | 29 |
| expr_59 | ExprNode | (unique, 0x10000142, 8) (unique, 0x100001c2, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x430388 | 30 |
| expr_61 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x1000014a, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x430388 | 31 |
| expr_63 | ExprNode | (unique, 0x10000152, 8) (unique, 0x100001d2, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x430388 | 32 |
| expr_65 | ExprNode | (unique, 0x100001da, 8) (unique, 0x1000015a, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x430388 | 33 |
| expr_67 | ExprNode | (unique, 0x10000162, 8) (unique, 0x100001e2, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x430388 | 34 |
| expr_69 | ExprNode | (unique, 0x100001ea, 8) (unique, 0x1000016a, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x430388 | 35 |
| expr_71 | ExprNode | (unique, 0x10000172, 8) (unique, 0x100001f2, 8) | — | — |
| stmt_72 | StmtNode | store | 0x43038c | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001fa, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x43038c | 37 |
| expr_75 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x43038c | 38 |
| expr_77 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x10000062, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x43038c | 39 |
| expr_79 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000006a, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x43038c | 40 |
| expr_81 | ExprNode | (unique, 0x100001fa, 8) (unique, 0xcb00, 8) | — | — |
| stmt_82 | StmtNode | store | 0x430390 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000182, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x430390 | 42 |
| expr_85 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x430390 | 43 |
| expr_87 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x10000202, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x430390 | 44 |
| expr_89 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x430390 | 45 |
| expr_91 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x10000212, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | store | 0x430390 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000192, 8), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x430390 | 47 |
| expr_95 | ExprNode | (unique, 0x10000202, 8) (unique, 0x1000017a, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x430390 | 48 |
| expr_97 | ExprNode | (unique, 0x10000182, 8) (unique, 0x1000020a, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x430390 | 49 |
| expr_99 | ExprNode | (unique, 0x10000212, 8) (unique, 0x1000018a, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x430390 | 50 |
| expr_101 | ExprNode | (unique, 0x10000192, 8) (unique, 0x1000021a, 8) | — | — |
| stmt_102 | StmtNode | store | 0x430394 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009a, 8), (register, 0x5020, 4) | — | — |
| stmt_104 | StmtNode | store | 0x430394 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x430394 | 53 |
| expr_107 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x430394 | 54 |
| expr_109 | ExprNode | (unique, 0x1000009a, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x430394 | 55 |
| expr_111 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x430394 | 56 |
| expr_113 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x100000a2, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x430394 | 57 |
| expr_115 | ExprNode | (unique, 0x282500, 8) (unique, 0x100000aa, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | store | 0x430398 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x430398 | 59 |
| expr_119 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x430398 | 60 |
| expr_121 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x100000ba, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x430398 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c2, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | store | 0x43039c | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x43039c | 63 |
| expr_127 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x43039c | 64 |
| expr_129 | ExprNode | (unique, 0x100000da, 8) (unique, 0x100000d2, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x43039c | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000da, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_132 | StmtNode | return | 0x4303ac | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x430368 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x430374 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5000, 4) | inferred |
| 2 | 0x430378 | (register, 0x5020, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4) | inferred |
| 3 | 0x430380 | *((unique, 0x10000012, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000012, 8), (register, 0x5000, 4) | exact |
| 4 | 0x430380 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 5 | 0x430380 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x430380 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x430380 | (unique, 0x282500, 8) = ptradd((unique, 0x1000001a, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000001a, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 8 | 0x430384 | *((unique, 0x1000012a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000012a, 8), (const, 0x0, 4) | exact |
| 9 | 0x430384 | (unique, 0x100001a2, 8) = (unique, 0x1000019a, 8) + (const, 0x8, 8) | (unique, 0x100001a2, 8) | (unique, 0x1000019a, 8), (const, 0x8, 8) | exact |
| 10 | 0x430384 | (unique, 0x100001b2, 8) = (unique, 0x100001aa, 8) + (const, 0xc, 8) | (unique, 0x100001b2, 8) | (unique, 0x100001aa, 8), (const, 0xc, 8) | exact |
| 11 | 0x430384 | *((unique, 0x10000132, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000132, 8), (const, 0x0, 4) | exact |
| 12 | 0x430384 | (unique, 0x1000019a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000019a, 8) | (register, 0x4000, 8) | inferred |
| 13 | 0x430384 | (unique, 0x1000012a, 8) = cast((unique, 0x100001a2, 8)) | (unique, 0x1000012a, 8) | (unique, 0x100001a2, 8) | inferred |
| 14 | 0x430384 | (unique, 0x100001aa, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001aa, 8) | (register, 0x4000, 8) | inferred |
| 15 | 0x430384 | (unique, 0x10000132, 8) = cast((unique, 0x100001b2, 8)) | (unique, 0x10000132, 8) | (unique, 0x100001b2, 8) | inferred |
| 16 | 0x430388 | *((unique, 0x10000142, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000142, 8), (const, 0x0, 4) | exact |
| 17 | 0x430388 | *((unique, 0x10000162, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000162, 8), (const, 0x0, 4) | exact |
| 18 | 0x430388 | (unique, 0x1000013a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000013a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 19 | 0x430388 | (unique, 0x100001c2, 8) = (unique, 0x100001ba, 8) + (const, 0x8, 8) | (unique, 0x100001c2, 8) | (unique, 0x100001ba, 8), (const, 0x8, 8) | exact |
| 20 | 0x430388 | (unique, 0x1000014a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000014a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 21 | 0x430388 | (unique, 0x100001d2, 8) = (unique, 0x100001ca, 8) + (const, 0xc, 8) | (unique, 0x100001d2, 8) | (unique, 0x100001ca, 8), (const, 0xc, 8) | exact |
| 22 | 0x430388 | *((unique, 0x10000152, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000152, 8), (const, 0x0, 4) | exact |
| 23 | 0x430388 | (unique, 0x1000015a, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000015a, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 24 | 0x430388 | (unique, 0x100001e2, 8) = (unique, 0x100001da, 8) + (const, 0x0, 8) | (unique, 0x100001e2, 8) | (unique, 0x100001da, 8), (const, 0x0, 8) | exact |
| 25 | 0x430388 | (unique, 0x1000016a, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000016a, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 26 | 0x430388 | (unique, 0x100001f2, 8) = (unique, 0x100001ea, 8) + (const, 0x4, 8) | (unique, 0x100001f2, 8) | (unique, 0x100001ea, 8), (const, 0x4, 8) | exact |
| 27 | 0x430388 | *((unique, 0x10000172, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000172, 8), (const, 0x0, 4) | exact |
| 28 | 0x430388 | (unique, 0x100001ba, 8) = cast((unique, 0x1000013a, 8)) | (unique, 0x100001ba, 8) | (unique, 0x1000013a, 8) | inferred |
| 29 | 0x430388 | (unique, 0x10000142, 8) = cast((unique, 0x100001c2, 8)) | (unique, 0x10000142, 8) | (unique, 0x100001c2, 8) | inferred |
| 30 | 0x430388 | (unique, 0x100001ca, 8) = cast((unique, 0x1000014a, 8)) | (unique, 0x100001ca, 8) | (unique, 0x1000014a, 8) | inferred |
| 31 | 0x430388 | (unique, 0x10000152, 8) = cast((unique, 0x100001d2, 8)) | (unique, 0x10000152, 8) | (unique, 0x100001d2, 8) | inferred |
| 32 | 0x430388 | (unique, 0x100001da, 8) = cast((unique, 0x1000015a, 8)) | (unique, 0x100001da, 8) | (unique, 0x1000015a, 8) | inferred |
| 33 | 0x430388 | (unique, 0x10000162, 8) = cast((unique, 0x100001e2, 8)) | (unique, 0x10000162, 8) | (unique, 0x100001e2, 8) | inferred |
| 34 | 0x430388 | (unique, 0x100001ea, 8) = cast((unique, 0x1000016a, 8)) | (unique, 0x100001ea, 8) | (unique, 0x1000016a, 8) | inferred |
| 35 | 0x430388 | (unique, 0x10000172, 8) = cast((unique, 0x100001f2, 8)) | (unique, 0x10000172, 8) | (unique, 0x100001f2, 8) | inferred |
| 36 | 0x43038c | *((unique, 0x100001fa, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001fa, 8), (const, 0x0, 8) | exact |
| 37 | 0x43038c | (unique, 0x10000062, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 38 | 0x43038c | (unique, 0x1000006a, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (unique, 0x10000062, 8), (const, 0x0, 8) | inferred |
| 39 | 0x43038c | (unique, 0xcb00, 8) = ptradd((unique, 0x1000006a, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000006a, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 40 | 0x43038c | (unique, 0x100001fa, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001fa, 8) | (unique, 0xcb00, 8) | inferred |
| 41 | 0x430390 | *((unique, 0x10000182, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000182, 8), (const, 0x0, 4) | exact |
| 42 | 0x430390 | (unique, 0x1000017a, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000017a, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 43 | 0x430390 | (unique, 0x1000020a, 8) = (unique, 0x10000202, 8) + (const, 0x4, 8) | (unique, 0x1000020a, 8) | (unique, 0x10000202, 8), (const, 0x4, 8) | exact |
| 44 | 0x430390 | (unique, 0x1000018a, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000018a, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 45 | 0x430390 | (unique, 0x1000021a, 8) = (unique, 0x10000212, 8) + (const, 0x8, 8) | (unique, 0x1000021a, 8) | (unique, 0x10000212, 8), (const, 0x8, 8) | exact |
| 46 | 0x430390 | *((unique, 0x10000192, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000192, 8), (const, 0x0, 4) | exact |
| 47 | 0x430390 | (unique, 0x10000202, 8) = cast((unique, 0x1000017a, 8)) | (unique, 0x10000202, 8) | (unique, 0x1000017a, 8) | inferred |
| 48 | 0x430390 | (unique, 0x10000182, 8) = cast((unique, 0x1000020a, 8)) | (unique, 0x10000182, 8) | (unique, 0x1000020a, 8) | inferred |
| 49 | 0x430390 | (unique, 0x10000212, 8) = cast((unique, 0x1000018a, 8)) | (unique, 0x10000212, 8) | (unique, 0x1000018a, 8) | inferred |
| 50 | 0x430390 | (unique, 0x10000192, 8) = cast((unique, 0x1000021a, 8)) | (unique, 0x10000192, 8) | (unique, 0x1000021a, 8) | inferred |
| 51 | 0x430394 | *((unique, 0x1000009a, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x1000009a, 8), (register, 0x5020, 4) | exact |
| 52 | 0x430394 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 53 | 0x430394 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 54 | 0x430394 | (unique, 0x1000009a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 55 | 0x430394 | (unique, 0x100000a2, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 56 | 0x430394 | (unique, 0x100000aa, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (unique, 0x100000a2, 8), (const, 0x0, 8) | inferred |
| 57 | 0x430394 | (unique, 0x282500, 8) = ptradd((unique, 0x100000aa, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100000aa, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 58 | 0x430398 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 59 | 0x430398 | (unique, 0x100000ba, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000ba, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 60 | 0x430398 | (unique, 0x100000c2, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (unique, 0x100000ba, 8), (const, 0x0, 8) | inferred |
| 61 | 0x430398 | (unique, 0xc000, 8) = ptradd((unique, 0x100000c2, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c2, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 62 | 0x43039c | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 63 | 0x43039c | (unique, 0x100000d2, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100000d2, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 64 | 0x43039c | (unique, 0x100000da, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (unique, 0x100000d2, 8), (const, 0x0, 8) | inferred |
| 65 | 0x43039c | (unique, 0xc000, 8) = ptradd((unique, 0x100000da, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000da, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 66 | 0x4303ac | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x430350\n0x4303ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x430350 | 0x4303ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x430350\n0x4303af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x430350 | 0x4303af | 24 |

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
| global_write | addr: (unique, 0x10000012, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x1000012a, 8) |
| global_write | addr: (unique, 0x10000132, 8) |
| global_write | addr: (unique, 0x10000142, 8) |
| global_write | addr: (unique, 0x10000162, 8) |
| global_write | addr: (unique, 0x10000152, 8) |
| global_write | addr: (unique, 0x10000172, 8) |
| global_write | addr: (unique, 0x100001fa, 8) |
| global_write | addr: (unique, 0x10000182, 8) |
| global_write | addr: (unique, 0x10000192, 8) |
| global_write | addr: (unique, 0x1000009a, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    NvBuildRotZRadMatf["NvBuildRotZRadMatf"]
    sinf_callee["sinf"]
    NvBuildRotZRadMatf -->|"call"| sinf_callee
    cosf_callee["cosf"]
    NvBuildRotZRadMatf -->|"call"| cosf_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x430368` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x430374` | No | Yes | cosf |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86da30` | — | — | INDIRECTION | No | Yes |
| `0x8a3b08` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | NvBuildRotZRadMatf | — | WRITE | Yes | Yes |
