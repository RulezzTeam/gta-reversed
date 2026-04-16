# Function: `NvBuildRotZDegMatf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x430ac0` |
| **Signature** | `void NvBuildRotZDegMatf(GLfloat[4] * r, GLfloat degrees)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x430ac0` .. `0x430b2b` |

## Function Metadata

**Comment:**

nv_matrix.cpp:987
DWARF DIE: 24c4a9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x430ac0
 * Signature: void NvBuildRotZDegMatf(GLfloat[4] * r, GLfloat degrees)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * TYPE: GLfloat[4] * | GLfloat[4
 * TYPE: typedef GLfloat khronos_float_t | typedef GLfloat khronos_float_t
 * TYPE: float | float
 */

/* nv_matrix.cpp:987
   DWARF DIE: 24c4a9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void NvBuildRotZDegMatf(GLfloat (*r) [4],GLfloat degrees)

{
  float fVar1;
  float fVar2;
  
                    /* Begin: inline void NvBuildRotZRadMatf(GLfloat[4] * r, GLfloat radians)
                       Unresolved local var: GLfloat s@[???]
                       Unresolved local var: GLfloat c@[???] */
  fVar1 = sinf(degrees * 0.017453292);
  fVar2 = cosf(degrees * 0.017453292);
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
| 0 | `0x430adc` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3c8efa35, 4)` | Floating-point multiplication |
| 1 | `0x430ae4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 2 | `0x430af0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 3 | `0x430af4` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 4 | `0x430afc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000012, 8), (register, 0x5000, 4)` | Store value to memory address |
| 5 | `0x430afc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 6 | `0x430afc` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x430afc` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x430afc` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x1000001a, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x430b00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012a, 8), (const, 0x0, 4)` | Store value to memory address |
| 10 | `0x430b00` | **INT_ADD** | `(unique, 0x100001a2, 8)` | `(unique, 0x1000019a, 8), (const, 0x8, 8)` | Integer addition |
| 11 | `0x430b00` | **INT_ADD** | `(unique, 0x100001b2, 8)` | `(unique, 0x100001aa, 8), (const, 0xc, 8)` | Integer addition |
| 12 | `0x430b00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000132, 8), (const, 0x0, 4)` | Store value to memory address |
| 13 | `0x430b00` | **CAST** | `(unique, 0x1000019a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 14 | `0x430b00` | **CAST** | `(unique, 0x1000012a, 8)` | `(unique, 0x100001a2, 8)` | Type cast without changing bit representation |
| 15 | `0x430b00` | **CAST** | `(unique, 0x100001aa, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 16 | `0x430b00` | **CAST** | `(unique, 0x10000132, 8)` | `(unique, 0x100001b2, 8)` | Type cast without changing bit representation |
| 17 | `0x430b04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000142, 8), (const, 0x0, 4)` | Store value to memory address |
| 18 | `0x430b04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000162, 8), (const, 0x0, 4)` | Store value to memory address |
| 19 | `0x430b04` | **PTRADD** | `(unique, 0x1000013a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x430b04` | **INT_ADD** | `(unique, 0x100001c2, 8)` | `(unique, 0x100001ba, 8), (const, 0x8, 8)` | Integer addition |
| 21 | `0x430b04` | **PTRADD** | `(unique, 0x1000014a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x430b04` | **INT_ADD** | `(unique, 0x100001d2, 8)` | `(unique, 0x100001ca, 8), (const, 0xc, 8)` | Integer addition |
| 23 | `0x430b04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000152, 8), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x430b04` | **PTRADD** | `(unique, 0x1000015a, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x430b04` | **INT_ADD** | `(unique, 0x100001e2, 8)` | `(unique, 0x100001da, 8), (const, 0x0, 8)` | Integer addition |
| 26 | `0x430b04` | **PTRADD** | `(unique, 0x1000016a, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x430b04` | **INT_ADD** | `(unique, 0x100001f2, 8)` | `(unique, 0x100001ea, 8), (const, 0x4, 8)` | Integer addition |
| 28 | `0x430b04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000172, 8), (const, 0x0, 4)` | Store value to memory address |
| 29 | `0x430b04` | **CAST** | `(unique, 0x100001ba, 8)` | `(unique, 0x1000013a, 8)` | Type cast without changing bit representation |
| 30 | `0x430b04` | **CAST** | `(unique, 0x10000142, 8)` | `(unique, 0x100001c2, 8)` | Type cast without changing bit representation |
| 31 | `0x430b04` | **CAST** | `(unique, 0x100001ca, 8)` | `(unique, 0x1000014a, 8)` | Type cast without changing bit representation |
| 32 | `0x430b04` | **CAST** | `(unique, 0x10000152, 8)` | `(unique, 0x100001d2, 8)` | Type cast without changing bit representation |
| 33 | `0x430b04` | **CAST** | `(unique, 0x100001da, 8)` | `(unique, 0x1000015a, 8)` | Type cast without changing bit representation |
| 34 | `0x430b04` | **CAST** | `(unique, 0x10000162, 8)` | `(unique, 0x100001e2, 8)` | Type cast without changing bit representation |
| 35 | `0x430b04` | **CAST** | `(unique, 0x100001ea, 8)` | `(unique, 0x1000016a, 8)` | Type cast without changing bit representation |
| 36 | `0x430b04` | **CAST** | `(unique, 0x10000172, 8)` | `(unique, 0x100001f2, 8)` | Type cast without changing bit representation |
| 37 | `0x430b08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fa, 8), (const, 0x0, 8)` | Store value to memory address |
| 38 | `0x430b08` | **PTRADD** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x430b08` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(unique, 0x10000062, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x430b08` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x1000006a, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x430b08` | **CAST** | `(unique, 0x100001fa, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 42 | `0x430b0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000182, 8), (const, 0x0, 4)` | Store value to memory address |
| 43 | `0x430b0c` | **PTRADD** | `(unique, 0x1000017a, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x430b0c` | **INT_ADD** | `(unique, 0x1000020a, 8)` | `(unique, 0x10000202, 8), (const, 0x4, 8)` | Integer addition |
| 45 | `0x430b0c` | **PTRADD** | `(unique, 0x1000018a, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x430b0c` | **INT_ADD** | `(unique, 0x1000021a, 8)` | `(unique, 0x10000212, 8), (const, 0x8, 8)` | Integer addition |
| 47 | `0x430b0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000192, 8), (const, 0x0, 4)` | Store value to memory address |
| 48 | `0x430b0c` | **CAST** | `(unique, 0x10000202, 8)` | `(unique, 0x1000017a, 8)` | Type cast without changing bit representation |
| 49 | `0x430b0c` | **CAST** | `(unique, 0x10000182, 8)` | `(unique, 0x1000020a, 8)` | Type cast without changing bit representation |
| 50 | `0x430b0c` | **CAST** | `(unique, 0x10000212, 8)` | `(unique, 0x1000018a, 8)` | Type cast without changing bit representation |
| 51 | `0x430b0c` | **CAST** | `(unique, 0x10000192, 8)` | `(unique, 0x1000021a, 8)` | Type cast without changing bit representation |
| 52 | `0x430b10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009a, 8), (register, 0x5020, 4)` | Store value to memory address |
| 53 | `0x430b10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 54 | `0x430b10` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x430b10` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x430b10` | **PTRADD** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x430b10` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0x100000a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x430b10` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x100000aa, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x430b14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 60 | `0x430b14` | **PTRADD** | `(unique, 0x100000ba, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x430b14` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(unique, 0x100000ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x430b14` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000c2, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x430b18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 64 | `0x430b18` | **PTRADD** | `(unique, 0x100000d2, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x430b18` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(unique, 0x100000d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x430b18` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000da, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x430b28` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_MULT | Floating-point multiplication |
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
| r | (register, 0x4000, 8) | ? | — | 195 | 250 | 55 |
| degrees | (register, 0x5000, 4) | ? | — | 27 | 27 | 0 |
| fVar1 | (register, 0x5000, 4) | ? | — | 36 | 56 | 20 |
| fVar2 | (register, 0x5000, 4) | ? | — | 44 | 79 | 35 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| r | GLfloat[4] * | 1 |
| degrees | typedef GLfloat khronos_float_t | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 22

## Decompiler AST

Nodes: 138 | Edges: 137

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x430ac0 | — |
| stmt_0 | StmtNode | assignment | 0x430adc | 0 |
| expr_1 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (const, 0x3c8efa35, 4) | — | — |
| stmt_2 | StmtNode | call | 0x430ae4 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5100, 4) | — | — |
| stmt_4 | StmtNode | call | 0x430af0 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5100, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x430af4 | 3 |
| expr_7 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4) | — | — |
| stmt_8 | StmtNode | store | 0x430afc | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000012, 8), (register, 0x5000, 4) | — | — |
| stmt_10 | StmtNode | store | 0x430afc | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x430afc | 6 |
| expr_13 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x430afc | 7 |
| expr_15 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x430afc | 8 |
| expr_17 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000001a, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | store | 0x430b00 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012a, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x430b00 | 10 |
| expr_21 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x1000019a, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x430b00 | 11 |
| expr_23 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x100001aa, 8), (const, 0xc, 8) | — | — |
| stmt_24 | StmtNode | store | 0x430b00 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000132, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x430b00 | 13 |
| expr_27 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x430b00 | 14 |
| expr_29 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x100001a2, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x430b00 | 15 |
| expr_31 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x430b00 | 16 |
| expr_33 | ExprNode | (unique, 0x10000132, 8) (unique, 0x100001b2, 8) | — | — |
| stmt_34 | StmtNode | store | 0x430b04 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000142, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | store | 0x430b04 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000162, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x430b04 | 19 |
| expr_39 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x430b04 | 20 |
| expr_41 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x100001ba, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x430b04 | 21 |
| expr_43 | ExprNode | (unique, 0x1000014a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x430b04 | 22 |
| expr_45 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x100001ca, 8), (const, 0xc, 8) | — | — |
| stmt_46 | StmtNode | store | 0x430b04 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000152, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x430b04 | 24 |
| expr_49 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x430b04 | 25 |
| expr_51 | ExprNode | (unique, 0x100001e2, 8) (unique, 0x100001da, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x430b04 | 26 |
| expr_53 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x430b04 | 27 |
| expr_55 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x100001ea, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | store | 0x430b04 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000172, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x430b04 | 29 |
| expr_59 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x1000013a, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x430b04 | 30 |
| expr_61 | ExprNode | (unique, 0x10000142, 8) (unique, 0x100001c2, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x430b04 | 31 |
| expr_63 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x1000014a, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x430b04 | 32 |
| expr_65 | ExprNode | (unique, 0x10000152, 8) (unique, 0x100001d2, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x430b04 | 33 |
| expr_67 | ExprNode | (unique, 0x100001da, 8) (unique, 0x1000015a, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x430b04 | 34 |
| expr_69 | ExprNode | (unique, 0x10000162, 8) (unique, 0x100001e2, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x430b04 | 35 |
| expr_71 | ExprNode | (unique, 0x100001ea, 8) (unique, 0x1000016a, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x430b04 | 36 |
| expr_73 | ExprNode | (unique, 0x10000172, 8) (unique, 0x100001f2, 8) | — | — |
| stmt_74 | StmtNode | store | 0x430b08 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001fa, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x430b08 | 38 |
| expr_77 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x430b08 | 39 |
| expr_79 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x10000062, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x430b08 | 40 |
| expr_81 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000006a, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x430b08 | 41 |
| expr_83 | ExprNode | (unique, 0x100001fa, 8) (unique, 0xcb00, 8) | — | — |
| stmt_84 | StmtNode | store | 0x430b0c | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000182, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x430b0c | 43 |
| expr_87 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x430b0c | 44 |
| expr_89 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x10000202, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x430b0c | 45 |
| expr_91 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x430b0c | 46 |
| expr_93 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x10000212, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | store | 0x430b0c | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000192, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x430b0c | 48 |
| expr_97 | ExprNode | (unique, 0x10000202, 8) (unique, 0x1000017a, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x430b0c | 49 |
| expr_99 | ExprNode | (unique, 0x10000182, 8) (unique, 0x1000020a, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x430b0c | 50 |
| expr_101 | ExprNode | (unique, 0x10000212, 8) (unique, 0x1000018a, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x430b0c | 51 |
| expr_103 | ExprNode | (unique, 0x10000192, 8) (unique, 0x1000021a, 8) | — | — |
| stmt_104 | StmtNode | store | 0x430b10 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009a, 8), (register, 0x5020, 4) | — | — |
| stmt_106 | StmtNode | store | 0x430b10 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x430b10 | 54 |
| expr_109 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x430b10 | 55 |
| expr_111 | ExprNode | (unique, 0x1000009a, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x430b10 | 56 |
| expr_113 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x430b10 | 57 |
| expr_115 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x100000a2, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x430b10 | 58 |
| expr_117 | ExprNode | (unique, 0x282500, 8) (unique, 0x100000aa, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | store | 0x430b14 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x430b14 | 60 |
| expr_121 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x430b14 | 61 |
| expr_123 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x100000ba, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x430b14 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c2, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | store | 0x430b18 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x430b18 | 64 |
| expr_129 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x430b18 | 65 |
| expr_131 | ExprNode | (unique, 0x100000da, 8) (unique, 0x100000d2, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x430b18 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000da, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | return | 0x430b28 | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x430adc | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (const, 0x3c8efa35, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x3c8efa35, 4) | inferred |
| 1 | 0x430ae4 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 2 | 0x430af0 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 3 | 0x430af4 | (register, 0x5020, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4) | inferred |
| 4 | 0x430afc | *((unique, 0x10000012, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000012, 8), (register, 0x5000, 4) | exact |
| 5 | 0x430afc | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 6 | 0x430afc | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x430afc | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x430afc | (unique, 0x282500, 8) = ptradd((unique, 0x1000001a, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000001a, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 9 | 0x430b00 | *((unique, 0x1000012a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000012a, 8), (const, 0x0, 4) | exact |
| 10 | 0x430b00 | (unique, 0x100001a2, 8) = (unique, 0x1000019a, 8) + (const, 0x8, 8) | (unique, 0x100001a2, 8) | (unique, 0x1000019a, 8), (const, 0x8, 8) | exact |
| 11 | 0x430b00 | (unique, 0x100001b2, 8) = (unique, 0x100001aa, 8) + (const, 0xc, 8) | (unique, 0x100001b2, 8) | (unique, 0x100001aa, 8), (const, 0xc, 8) | exact |
| 12 | 0x430b00 | *((unique, 0x10000132, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000132, 8), (const, 0x0, 4) | exact |
| 13 | 0x430b00 | (unique, 0x1000019a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000019a, 8) | (register, 0x4000, 8) | inferred |
| 14 | 0x430b00 | (unique, 0x1000012a, 8) = cast((unique, 0x100001a2, 8)) | (unique, 0x1000012a, 8) | (unique, 0x100001a2, 8) | inferred |
| 15 | 0x430b00 | (unique, 0x100001aa, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001aa, 8) | (register, 0x4000, 8) | inferred |
| 16 | 0x430b00 | (unique, 0x10000132, 8) = cast((unique, 0x100001b2, 8)) | (unique, 0x10000132, 8) | (unique, 0x100001b2, 8) | inferred |
| 17 | 0x430b04 | *((unique, 0x10000142, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000142, 8), (const, 0x0, 4) | exact |
| 18 | 0x430b04 | *((unique, 0x10000162, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000162, 8), (const, 0x0, 4) | exact |
| 19 | 0x430b04 | (unique, 0x1000013a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000013a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 20 | 0x430b04 | (unique, 0x100001c2, 8) = (unique, 0x100001ba, 8) + (const, 0x8, 8) | (unique, 0x100001c2, 8) | (unique, 0x100001ba, 8), (const, 0x8, 8) | exact |
| 21 | 0x430b04 | (unique, 0x1000014a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000014a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 22 | 0x430b04 | (unique, 0x100001d2, 8) = (unique, 0x100001ca, 8) + (const, 0xc, 8) | (unique, 0x100001d2, 8) | (unique, 0x100001ca, 8), (const, 0xc, 8) | exact |
| 23 | 0x430b04 | *((unique, 0x10000152, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000152, 8), (const, 0x0, 4) | exact |
| 24 | 0x430b04 | (unique, 0x1000015a, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000015a, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 25 | 0x430b04 | (unique, 0x100001e2, 8) = (unique, 0x100001da, 8) + (const, 0x0, 8) | (unique, 0x100001e2, 8) | (unique, 0x100001da, 8), (const, 0x0, 8) | exact |
| 26 | 0x430b04 | (unique, 0x1000016a, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000016a, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 27 | 0x430b04 | (unique, 0x100001f2, 8) = (unique, 0x100001ea, 8) + (const, 0x4, 8) | (unique, 0x100001f2, 8) | (unique, 0x100001ea, 8), (const, 0x4, 8) | exact |
| 28 | 0x430b04 | *((unique, 0x10000172, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000172, 8), (const, 0x0, 4) | exact |
| 29 | 0x430b04 | (unique, 0x100001ba, 8) = cast((unique, 0x1000013a, 8)) | (unique, 0x100001ba, 8) | (unique, 0x1000013a, 8) | inferred |
| 30 | 0x430b04 | (unique, 0x10000142, 8) = cast((unique, 0x100001c2, 8)) | (unique, 0x10000142, 8) | (unique, 0x100001c2, 8) | inferred |
| 31 | 0x430b04 | (unique, 0x100001ca, 8) = cast((unique, 0x1000014a, 8)) | (unique, 0x100001ca, 8) | (unique, 0x1000014a, 8) | inferred |
| 32 | 0x430b04 | (unique, 0x10000152, 8) = cast((unique, 0x100001d2, 8)) | (unique, 0x10000152, 8) | (unique, 0x100001d2, 8) | inferred |
| 33 | 0x430b04 | (unique, 0x100001da, 8) = cast((unique, 0x1000015a, 8)) | (unique, 0x100001da, 8) | (unique, 0x1000015a, 8) | inferred |
| 34 | 0x430b04 | (unique, 0x10000162, 8) = cast((unique, 0x100001e2, 8)) | (unique, 0x10000162, 8) | (unique, 0x100001e2, 8) | inferred |
| 35 | 0x430b04 | (unique, 0x100001ea, 8) = cast((unique, 0x1000016a, 8)) | (unique, 0x100001ea, 8) | (unique, 0x1000016a, 8) | inferred |
| 36 | 0x430b04 | (unique, 0x10000172, 8) = cast((unique, 0x100001f2, 8)) | (unique, 0x10000172, 8) | (unique, 0x100001f2, 8) | inferred |
| 37 | 0x430b08 | *((unique, 0x100001fa, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001fa, 8), (const, 0x0, 8) | exact |
| 38 | 0x430b08 | (unique, 0x10000062, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 39 | 0x430b08 | (unique, 0x1000006a, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (unique, 0x10000062, 8), (const, 0x0, 8) | inferred |
| 40 | 0x430b08 | (unique, 0xcb00, 8) = ptradd((unique, 0x1000006a, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000006a, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 41 | 0x430b08 | (unique, 0x100001fa, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001fa, 8) | (unique, 0xcb00, 8) | inferred |
| 42 | 0x430b0c | *((unique, 0x10000182, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000182, 8), (const, 0x0, 4) | exact |
| 43 | 0x430b0c | (unique, 0x1000017a, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000017a, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 44 | 0x430b0c | (unique, 0x1000020a, 8) = (unique, 0x10000202, 8) + (const, 0x4, 8) | (unique, 0x1000020a, 8) | (unique, 0x10000202, 8), (const, 0x4, 8) | exact |
| 45 | 0x430b0c | (unique, 0x1000018a, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000018a, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 46 | 0x430b0c | (unique, 0x1000021a, 8) = (unique, 0x10000212, 8) + (const, 0x8, 8) | (unique, 0x1000021a, 8) | (unique, 0x10000212, 8), (const, 0x8, 8) | exact |
| 47 | 0x430b0c | *((unique, 0x10000192, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000192, 8), (const, 0x0, 4) | exact |
| 48 | 0x430b0c | (unique, 0x10000202, 8) = cast((unique, 0x1000017a, 8)) | (unique, 0x10000202, 8) | (unique, 0x1000017a, 8) | inferred |
| 49 | 0x430b0c | (unique, 0x10000182, 8) = cast((unique, 0x1000020a, 8)) | (unique, 0x10000182, 8) | (unique, 0x1000020a, 8) | inferred |
| 50 | 0x430b0c | (unique, 0x10000212, 8) = cast((unique, 0x1000018a, 8)) | (unique, 0x10000212, 8) | (unique, 0x1000018a, 8) | inferred |
| 51 | 0x430b0c | (unique, 0x10000192, 8) = cast((unique, 0x1000021a, 8)) | (unique, 0x10000192, 8) | (unique, 0x1000021a, 8) | inferred |
| 52 | 0x430b10 | *((unique, 0x1000009a, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x1000009a, 8), (register, 0x5020, 4) | exact |
| 53 | 0x430b10 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 54 | 0x430b10 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 55 | 0x430b10 | (unique, 0x1000009a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 56 | 0x430b10 | (unique, 0x100000a2, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 57 | 0x430b10 | (unique, 0x100000aa, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (unique, 0x100000a2, 8), (const, 0x0, 8) | inferred |
| 58 | 0x430b10 | (unique, 0x282500, 8) = ptradd((unique, 0x100000aa, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100000aa, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 59 | 0x430b14 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 60 | 0x430b14 | (unique, 0x100000ba, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000ba, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 61 | 0x430b14 | (unique, 0x100000c2, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (unique, 0x100000ba, 8), (const, 0x0, 8) | inferred |
| 62 | 0x430b14 | (unique, 0xc000, 8) = ptradd((unique, 0x100000c2, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c2, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 63 | 0x430b18 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 64 | 0x430b18 | (unique, 0x100000d2, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100000d2, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 65 | 0x430b18 | (unique, 0x100000da, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (unique, 0x100000d2, 8), (const, 0x0, 8) | inferred |
| 66 | 0x430b18 | (unique, 0xc000, 8) = ptradd((unique, 0x100000da, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000da, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 67 | 0x430b28 | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x430ac0\n0x430b28"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x430ac0 | 0x430b28 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x430ac0\n0x430b2b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x430ac0 | 0x430b2b | 27 |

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
    NvBuildRotZDegMatf["NvBuildRotZDegMatf"]
    sinf_callee["sinf"]
    NvBuildRotZDegMatf -->|"call"| sinf_callee
    cosf_callee["cosf"]
    NvBuildRotZDegMatf -->|"call"| cosf_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x430ae4` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x430af0` | No | Yes | cosf |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86da70` | — | — | INDIRECTION | No | Yes |
| `0x8a3c68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | NvBuildRotZDegMatf | — | WRITE | Yes | Yes |
