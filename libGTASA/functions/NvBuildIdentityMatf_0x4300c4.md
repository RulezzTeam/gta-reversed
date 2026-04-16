# Function: `NvBuildIdentityMatf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4300c4` |
| **Signature** | `void NvBuildIdentityMatf(GLfloat[4] * r)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x4300c4` .. `0x4300ef` |

## Function Metadata

**Comment:**

nv_matrix.cpp:535
DWARF DIE: 24bcda
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4300c4
 * Signature: void NvBuildIdentityMatf(GLfloat[4] * r)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: GLfloat[4] * | GLfloat[4
 */

/* nv_matrix.cpp:535
   DWARF DIE: 24bcda
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void NvBuildIdentityMatf(GLfloat (*r) [4])

{
  *(undefined8 *)(*r + 3) = 0;
  *(GLfloat *)((long)r + 4) = 0.0;
  *(GLfloat *)((long)r + 8) = 0.0;
  *(GLfloat *)((long)(r + 1) + 8) = 0.0;
  *(GLfloat *)((long)(r + 1) + 0xc) = 0.0;
  *(GLfloat *)((long)(r + 2) + 0) = 0.0;
  *(GLfloat *)((long)(r + 2) + 4) = 0.0;
  *(undefined8 *)(r[2] + 3) = 0;
  *(GLfloat *)((long)(r + 3) + 4) = 0.0;
  *(GLfloat *)((long)(r + 3) + 8) = 0.0;
  (*r)[0] = 1.0;
  r[1][1] = 1.0;
  r[2][2] = 1.0;
  r[3][3] = 1.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4300c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000178, 8), (const, 0x0, 8)` | Store value to memory address |
| 1 | `0x4300c8` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4300c8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000000, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x4300c8` | **CAST** | `(unique, 0x10000178, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 4 | `0x4300cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000108, 8), (const, 0x0, 4)` | Store value to memory address |
| 5 | `0x4300cc` | **INT_ADD** | `(unique, 0x10000188, 8)` | `(unique, 0x10000180, 8), (const, 0x4, 8)` | Integer addition |
| 6 | `0x4300cc` | **INT_ADD** | `(unique, 0x10000198, 8)` | `(unique, 0x10000190, 8), (const, 0x8, 8)` | Integer addition |
| 7 | `0x4300cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000110, 8), (const, 0x0, 4)` | Store value to memory address |
| 8 | `0x4300cc` | **CAST** | `(unique, 0x10000180, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 9 | `0x4300cc` | **CAST** | `(unique, 0x10000108, 8)` | `(unique, 0x10000188, 8)` | Type cast without changing bit representation |
| 10 | `0x4300cc` | **CAST** | `(unique, 0x10000190, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 11 | `0x4300cc` | **CAST** | `(unique, 0x10000110, 8)` | `(unique, 0x10000198, 8)` | Type cast without changing bit representation |
| 12 | `0x4300d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000120, 8), (const, 0x0, 4)` | Store value to memory address |
| 13 | `0x4300d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000140, 8), (const, 0x0, 4)` | Store value to memory address |
| 14 | `0x4300d0` | **PTRADD** | `(unique, 0x10000118, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x4300d0` | **INT_ADD** | `(unique, 0x100001a8, 8)` | `(unique, 0x100001a0, 8), (const, 0x8, 8)` | Integer addition |
| 16 | `0x4300d0` | **PTRADD** | `(unique, 0x10000128, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x4300d0` | **INT_ADD** | `(unique, 0x100001b8, 8)` | `(unique, 0x100001b0, 8), (const, 0xc, 8)` | Integer addition |
| 18 | `0x4300d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000130, 8), (const, 0x0, 4)` | Store value to memory address |
| 19 | `0x4300d0` | **PTRADD** | `(unique, 0x10000138, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x4300d0` | **INT_ADD** | `(unique, 0x100001c8, 8)` | `(unique, 0x100001c0, 8), (const, 0x0, 8)` | Integer addition |
| 21 | `0x4300d0` | **PTRADD** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x4300d0` | **INT_ADD** | `(unique, 0x100001d8, 8)` | `(unique, 0x100001d0, 8), (const, 0x4, 8)` | Integer addition |
| 23 | `0x4300d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000150, 8), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x4300d0` | **CAST** | `(unique, 0x100001a0, 8)` | `(unique, 0x10000118, 8)` | Type cast without changing bit representation |
| 25 | `0x4300d0` | **CAST** | `(unique, 0x10000120, 8)` | `(unique, 0x100001a8, 8)` | Type cast without changing bit representation |
| 26 | `0x4300d0` | **CAST** | `(unique, 0x100001b0, 8)` | `(unique, 0x10000128, 8)` | Type cast without changing bit representation |
| 27 | `0x4300d0` | **CAST** | `(unique, 0x10000130, 8)` | `(unique, 0x100001b8, 8)` | Type cast without changing bit representation |
| 28 | `0x4300d0` | **CAST** | `(unique, 0x100001c0, 8)` | `(unique, 0x10000138, 8)` | Type cast without changing bit representation |
| 29 | `0x4300d0` | **CAST** | `(unique, 0x10000140, 8)` | `(unique, 0x100001c8, 8)` | Type cast without changing bit representation |
| 30 | `0x4300d0` | **CAST** | `(unique, 0x100001d0, 8)` | `(unique, 0x10000148, 8)` | Type cast without changing bit representation |
| 31 | `0x4300d0` | **CAST** | `(unique, 0x10000150, 8)` | `(unique, 0x100001d8, 8)` | Type cast without changing bit representation |
| 32 | `0x4300d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e0, 8), (const, 0x0, 8)` | Store value to memory address |
| 33 | `0x4300d4` | **PTRADD** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x4300d4` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(unique, 0x10000048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4300d4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000050, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x4300d4` | **CAST** | `(unique, 0x100001e0, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 37 | `0x4300d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000160, 8), (const, 0x0, 4)` | Store value to memory address |
| 38 | `0x4300d8` | **PTRADD** | `(unique, 0x10000158, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x4300d8` | **INT_ADD** | `(unique, 0x100001f0, 8)` | `(unique, 0x100001e8, 8), (const, 0x4, 8)` | Integer addition |
| 40 | `0x4300d8` | **PTRADD** | `(unique, 0x10000168, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x4300d8` | **INT_ADD** | `(unique, 0x10000200, 8)` | `(unique, 0x100001f8, 8), (const, 0x8, 8)` | Integer addition |
| 42 | `0x4300d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000170, 8), (const, 0x0, 4)` | Store value to memory address |
| 43 | `0x4300d8` | **CAST** | `(unique, 0x100001e8, 8)` | `(unique, 0x10000158, 8)` | Type cast without changing bit representation |
| 44 | `0x4300d8` | **CAST** | `(unique, 0x10000160, 8)` | `(unique, 0x100001f0, 8)` | Type cast without changing bit representation |
| 45 | `0x4300d8` | **CAST** | `(unique, 0x100001f8, 8)` | `(unique, 0x10000168, 8)` | Type cast without changing bit representation |
| 46 | `0x4300d8` | **CAST** | `(unique, 0x10000170, 8)` | `(unique, 0x10000200, 8)` | Type cast without changing bit representation |
| 47 | `0x4300dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000078, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 48 | `0x4300dc` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4300e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 50 | `0x4300e0` | **PTRADD** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x4300e0` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(unique, 0x10000080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4300e0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000088, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x4300e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 54 | `0x4300e4` | **PTRADD** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x4300e4` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(unique, 0x10000098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4300e4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000a0, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x4300e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 58 | `0x4300e8` | **PTRADD** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x4300e8` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(unique, 0x100000b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4300e8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000b8, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x4300ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| r | (register, 0x4000, 8) | ? | — | 42 | 96 | 54 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| r | GLfloat[4] * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 14

## Decompiler AST

Nodes: 126 | Edges: 125

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4300c4 | — |
| stmt_0 | StmtNode | store | 0x4300c8 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000178, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4300c8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4300c8 | 2 |
| expr_5 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000000, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4300c8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000178, 8) (unique, 0xcb00, 8) | — | — |
| stmt_8 | StmtNode | store | 0x4300cc | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000108, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4300cc | 5 |
| expr_11 | ExprNode | (unique, 0x10000188, 8) (unique, 0x10000180, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4300cc | 6 |
| expr_13 | ExprNode | (unique, 0x10000198, 8) (unique, 0x10000190, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | store | 0x4300cc | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000110, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4300cc | 8 |
| expr_17 | ExprNode | (unique, 0x10000180, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4300cc | 9 |
| expr_19 | ExprNode | (unique, 0x10000108, 8) (unique, 0x10000188, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4300cc | 10 |
| expr_21 | ExprNode | (unique, 0x10000190, 8) (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4300cc | 11 |
| expr_23 | ExprNode | (unique, 0x10000110, 8) (unique, 0x10000198, 8) | — | — |
| stmt_24 | StmtNode | store | 0x4300d0 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000120, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | store | 0x4300d0 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000140, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4300d0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000118, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4300d0 | 15 |
| expr_31 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x100001a0, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4300d0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000128, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4300d0 | 17 |
| expr_35 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x100001b0, 8), (const, 0xc, 8) | — | — |
| stmt_36 | StmtNode | store | 0x4300d0 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000130, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4300d0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000138, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4300d0 | 20 |
| expr_41 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x100001c0, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4300d0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000148, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4300d0 | 22 |
| expr_45 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x100001d0, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | store | 0x4300d0 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000150, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4300d0 | 24 |
| expr_49 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x10000118, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4300d0 | 25 |
| expr_51 | ExprNode | (unique, 0x10000120, 8) (unique, 0x100001a8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4300d0 | 26 |
| expr_53 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x10000128, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4300d0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000130, 8) (unique, 0x100001b8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4300d0 | 28 |
| expr_57 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x10000138, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4300d0 | 29 |
| expr_59 | ExprNode | (unique, 0x10000140, 8) (unique, 0x100001c8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4300d0 | 30 |
| expr_61 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x10000148, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4300d0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000150, 8) (unique, 0x100001d8, 8) | — | — |
| stmt_64 | StmtNode | store | 0x4300d4 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e0, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4300d4 | 33 |
| expr_67 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4300d4 | 34 |
| expr_69 | ExprNode | (unique, 0x10000050, 8) (unique, 0x10000048, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4300d4 | 35 |
| expr_71 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000050, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4300d4 | 36 |
| expr_73 | ExprNode | (unique, 0x100001e0, 8) (unique, 0xcb00, 8) | — | — |
| stmt_74 | StmtNode | store | 0x4300d8 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000160, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4300d8 | 38 |
| expr_77 | ExprNode | (unique, 0x10000158, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4300d8 | 39 |
| expr_79 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x100001e8, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4300d8 | 40 |
| expr_81 | ExprNode | (unique, 0x10000168, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4300d8 | 41 |
| expr_83 | ExprNode | (unique, 0x10000200, 8) (unique, 0x100001f8, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | store | 0x4300d8 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000170, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4300d8 | 43 |
| expr_87 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x10000158, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4300d8 | 44 |
| expr_89 | ExprNode | (unique, 0x10000160, 8) (unique, 0x100001f0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4300d8 | 45 |
| expr_91 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x10000168, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4300d8 | 46 |
| expr_93 | ExprNode | (unique, 0x10000170, 8) (unique, 0x10000200, 8) | — | — |
| stmt_94 | StmtNode | store | 0x4300dc | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000078, 8), (const, 0x3f800000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4300dc | 48 |
| expr_97 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | store | 0x4300e0 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4300e0 | 50 |
| expr_101 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4300e0 | 51 |
| expr_103 | ExprNode | (unique, 0x10000088, 8) (unique, 0x10000080, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4300e0 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000088, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | store | 0x4300e4 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4300e4 | 54 |
| expr_109 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4300e4 | 55 |
| expr_111 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x10000098, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4300e4 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a0, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | store | 0x4300e8 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4300e8 | 58 |
| expr_117 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4300e8 | 59 |
| expr_119 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x100000b0, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4300e8 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b8, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | return | 0x4300ec | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4300c8 | *((unique, 0x10000178, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000178, 8), (const, 0x0, 8) | exact |
| 1 | 0x4300c8 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4300c8 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000000, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000000, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 3 | 0x4300c8 | (unique, 0x10000178, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000178, 8) | (unique, 0xcb00, 8) | inferred |
| 4 | 0x4300cc | *((unique, 0x10000108, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000108, 8), (const, 0x0, 4) | exact |
| 5 | 0x4300cc | (unique, 0x10000188, 8) = (unique, 0x10000180, 8) + (const, 0x4, 8) | (unique, 0x10000188, 8) | (unique, 0x10000180, 8), (const, 0x4, 8) | exact |
| 6 | 0x4300cc | (unique, 0x10000198, 8) = (unique, 0x10000190, 8) + (const, 0x8, 8) | (unique, 0x10000198, 8) | (unique, 0x10000190, 8), (const, 0x8, 8) | exact |
| 7 | 0x4300cc | *((unique, 0x10000110, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000110, 8), (const, 0x0, 4) | exact |
| 8 | 0x4300cc | (unique, 0x10000180, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000180, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x4300cc | (unique, 0x10000108, 8) = cast((unique, 0x10000188, 8)) | (unique, 0x10000108, 8) | (unique, 0x10000188, 8) | inferred |
| 10 | 0x4300cc | (unique, 0x10000190, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000190, 8) | (register, 0x4000, 8) | inferred |
| 11 | 0x4300cc | (unique, 0x10000110, 8) = cast((unique, 0x10000198, 8)) | (unique, 0x10000110, 8) | (unique, 0x10000198, 8) | inferred |
| 12 | 0x4300d0 | *((unique, 0x10000120, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000120, 8), (const, 0x0, 4) | exact |
| 13 | 0x4300d0 | *((unique, 0x10000140, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000140, 8), (const, 0x0, 4) | exact |
| 14 | 0x4300d0 | (unique, 0x10000118, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000118, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 15 | 0x4300d0 | (unique, 0x100001a8, 8) = (unique, 0x100001a0, 8) + (const, 0x8, 8) | (unique, 0x100001a8, 8) | (unique, 0x100001a0, 8), (const, 0x8, 8) | exact |
| 16 | 0x4300d0 | (unique, 0x10000128, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000128, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 17 | 0x4300d0 | (unique, 0x100001b8, 8) = (unique, 0x100001b0, 8) + (const, 0xc, 8) | (unique, 0x100001b8, 8) | (unique, 0x100001b0, 8), (const, 0xc, 8) | exact |
| 18 | 0x4300d0 | *((unique, 0x10000130, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000130, 8), (const, 0x0, 4) | exact |
| 19 | 0x4300d0 | (unique, 0x10000138, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000138, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 20 | 0x4300d0 | (unique, 0x100001c8, 8) = (unique, 0x100001c0, 8) + (const, 0x0, 8) | (unique, 0x100001c8, 8) | (unique, 0x100001c0, 8), (const, 0x0, 8) | exact |
| 21 | 0x4300d0 | (unique, 0x10000148, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000148, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 22 | 0x4300d0 | (unique, 0x100001d8, 8) = (unique, 0x100001d0, 8) + (const, 0x4, 8) | (unique, 0x100001d8, 8) | (unique, 0x100001d0, 8), (const, 0x4, 8) | exact |
| 23 | 0x4300d0 | *((unique, 0x10000150, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000150, 8), (const, 0x0, 4) | exact |
| 24 | 0x4300d0 | (unique, 0x100001a0, 8) = cast((unique, 0x10000118, 8)) | (unique, 0x100001a0, 8) | (unique, 0x10000118, 8) | inferred |
| 25 | 0x4300d0 | (unique, 0x10000120, 8) = cast((unique, 0x100001a8, 8)) | (unique, 0x10000120, 8) | (unique, 0x100001a8, 8) | inferred |
| 26 | 0x4300d0 | (unique, 0x100001b0, 8) = cast((unique, 0x10000128, 8)) | (unique, 0x100001b0, 8) | (unique, 0x10000128, 8) | inferred |
| 27 | 0x4300d0 | (unique, 0x10000130, 8) = cast((unique, 0x100001b8, 8)) | (unique, 0x10000130, 8) | (unique, 0x100001b8, 8) | inferred |
| 28 | 0x4300d0 | (unique, 0x100001c0, 8) = cast((unique, 0x10000138, 8)) | (unique, 0x100001c0, 8) | (unique, 0x10000138, 8) | inferred |
| 29 | 0x4300d0 | (unique, 0x10000140, 8) = cast((unique, 0x100001c8, 8)) | (unique, 0x10000140, 8) | (unique, 0x100001c8, 8) | inferred |
| 30 | 0x4300d0 | (unique, 0x100001d0, 8) = cast((unique, 0x10000148, 8)) | (unique, 0x100001d0, 8) | (unique, 0x10000148, 8) | inferred |
| 31 | 0x4300d0 | (unique, 0x10000150, 8) = cast((unique, 0x100001d8, 8)) | (unique, 0x10000150, 8) | (unique, 0x100001d8, 8) | inferred |
| 32 | 0x4300d4 | *((unique, 0x100001e0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001e0, 8), (const, 0x0, 8) | exact |
| 33 | 0x4300d4 | (unique, 0x10000048, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 34 | 0x4300d4 | (unique, 0x10000050, 8) = ptrsub((unique, 0x10000048, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (unique, 0x10000048, 8), (const, 0x0, 8) | inferred |
| 35 | 0x4300d4 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000050, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000050, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 36 | 0x4300d4 | (unique, 0x100001e0, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001e0, 8) | (unique, 0xcb00, 8) | inferred |
| 37 | 0x4300d8 | *((unique, 0x10000160, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000160, 8), (const, 0x0, 4) | exact |
| 38 | 0x4300d8 | (unique, 0x10000158, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000158, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 39 | 0x4300d8 | (unique, 0x100001f0, 8) = (unique, 0x100001e8, 8) + (const, 0x4, 8) | (unique, 0x100001f0, 8) | (unique, 0x100001e8, 8), (const, 0x4, 8) | exact |
| 40 | 0x4300d8 | (unique, 0x10000168, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000168, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 41 | 0x4300d8 | (unique, 0x10000200, 8) = (unique, 0x100001f8, 8) + (const, 0x8, 8) | (unique, 0x10000200, 8) | (unique, 0x100001f8, 8), (const, 0x8, 8) | exact |
| 42 | 0x4300d8 | *((unique, 0x10000170, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000170, 8), (const, 0x0, 4) | exact |
| 43 | 0x4300d8 | (unique, 0x100001e8, 8) = cast((unique, 0x10000158, 8)) | (unique, 0x100001e8, 8) | (unique, 0x10000158, 8) | inferred |
| 44 | 0x4300d8 | (unique, 0x10000160, 8) = cast((unique, 0x100001f0, 8)) | (unique, 0x10000160, 8) | (unique, 0x100001f0, 8) | inferred |
| 45 | 0x4300d8 | (unique, 0x100001f8, 8) = cast((unique, 0x10000168, 8)) | (unique, 0x100001f8, 8) | (unique, 0x10000168, 8) | inferred |
| 46 | 0x4300d8 | (unique, 0x10000170, 8) = cast((unique, 0x10000200, 8)) | (unique, 0x10000170, 8) | (unique, 0x10000200, 8) | inferred |
| 47 | 0x4300dc | *((unique, 0x10000078, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000078, 8), (const, 0x3f800000, 4) | exact |
| 48 | 0x4300dc | (unique, 0x10000078, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x4300e0 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 50 | 0x4300e0 | (unique, 0x10000080, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 51 | 0x4300e0 | (unique, 0x10000088, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (unique, 0x10000080, 8), (const, 0x0, 8) | inferred |
| 52 | 0x4300e0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000088, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000088, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 53 | 0x4300e4 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 54 | 0x4300e4 | (unique, 0x10000098, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 55 | 0x4300e4 | (unique, 0x100000a0, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (unique, 0x10000098, 8), (const, 0x0, 8) | inferred |
| 56 | 0x4300e4 | (unique, 0xc000, 8) = ptradd((unique, 0x100000a0, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a0, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 57 | 0x4300e8 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 58 | 0x4300e8 | (unique, 0x100000b0, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 59 | 0x4300e8 | (unique, 0x100000b8, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (unique, 0x100000b0, 8), (const, 0x0, 8) | inferred |
| 60 | 0x4300e8 | (unique, 0xc000, 8) = ptradd((unique, 0x100000b8, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b8, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 61 | 0x4300ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4300c4\n0x4300ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4300c4 | 0x4300ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4300c4\n0x4300ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4300c4 | 0x4300ef | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | r | GLfloat[4] * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000178, 8) |
| global_write | addr: (unique, 0x10000108, 8) |
| global_write | addr: (unique, 0x10000110, 8) |
| global_write | addr: (unique, 0x10000120, 8) |
| global_write | addr: (unique, 0x10000140, 8) |
| global_write | addr: (unique, 0x10000130, 8) |
| global_write | addr: (unique, 0x10000150, 8) |
| global_write | addr: (unique, 0x100001e0, 8) |
| global_write | addr: (unique, 0x10000160, 8) |
| global_write | addr: (unique, 0x10000170, 8) |
| global_write | addr: (unique, 0x10000078, 8) |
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
| `0x86d9f8` | — | — | INDIRECTION | No | Yes |
| `0x8a3a40` | — | — | DATA | No | Yes |
