# Function: `plain_fullread`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ea86c` |
| **Signature** | `ssize_t plain_fullread(mpg123_handle * fr, uchar * buf, ssize_t count)` |
| **Return Type** | `typedef ssize_t __kernel_ssize_t` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x3ea86c` .. `0x3ea913` |

## Function Metadata

**Comment:**

readers.c:207
DWARF DIE: 1f93d9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ea86c
 * Signature: ssize_t plain_fullread(mpg123_handle * fr, uchar * buf, ssize_t count)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: uchar * | uchar
 * TYPE: off_t * | off_t
 * TYPE: typedef ssize_t __kernel_ssize_t | typedef ssize_t __kernel_ssize_t
 * TYPE: long | long
 */

/* readers.c:207
   DWARF DIE: 1f93d9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ssize_t plain_fullread(mpg123_handle *fr,uchar *buf,ssize_t count)

{
  off_t *poVar1;
  ssize_t sVar2;
  long lVar3;
  
                    /* Unresolved local var: ssize_t cnt@[???]
                       Unresolved local var: ssize_t ret@[???] */
  lVar3 = 0;
  if (0 < count) {
    poVar1 = &(fr->rdat).filepos;
    do {
      sVar2 = (*(fr->rdat).fdread)(fr,buf + lVar3,count - lVar3);
      if (sVar2 < 0) {
        return -1;
      }
      if (sVar2 == 0) {
        return lVar3;
      }
      if (((byte)(fr->rdat).flags >> 3 & 1) == 0) {
        *poVar1 = *poVar1 + sVar2;
      }
      lVar3 = sVar2 + lVar3;
    } while (lVar3 < count);
  }
  return lVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ea894` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x3ea898` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (register, 0x4010, 8)` | Signed integer less-than (<) |
| 2 | `0x3ea898` | **CBRANCH** | `` | `(ram, 0x3ea8f8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3 | `0x3ea8a8` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3ea8a8` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x1000002d, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3ea8ac` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3ea8ac` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x1000003d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3ea8b0` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3ea8b0` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x1000004d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3ea8b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 10 | `0x3ea8b4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x3ea8b8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x3ea8bc` | **INT_SUB** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4098, 8)` | Integer subtraction |
| 13 | `0x3ea8c4` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (...` | Indirect (virtual/computed) function call |
| 14 | `0x3ea8c8` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Signed integer less-than (<) |
| 15 | `0x3ea8c8` | **CBRANCH** | `` | `(ram, 0x3ea8f4, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3ea8cc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 17 | `0x3ea8cc` | **CBRANCH** | `` | `(ram, 0x3ea8f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x3ea8d0` | **LOAD** | `(unique, 0x10000075, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 19 | `0x3ea8d0` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000075, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 20 | `0x3ea8d4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000002a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 21 | `0x3ea8d4` | **CBRANCH** | `` | `(ram, 0x3ea8e4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3ea8d4` | **INT_RIGHT** | `(unique, 0x10000029, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 23 | `0x3ea8d4` | **INT_AND** | `(unique, 0x1000002a, 1)` | `(unique, 0x10000029, 1), (const, 0x1, 1)` | Bitwise AND |
| 24 | `0x3ea8d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 25 | `0x3ea8dc` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer addition |
| 26 | `0x3ea8e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 27 | `0x3ea8e4` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | Integer addition |
| 28 | `0x3ea8ec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x24100, 8), (register, 0x4010, 8)` | Signed integer less-than (<) |
| 29 | `0x3ea8ec` | **CBRANCH** | `` | `(ram, 0x3ea8b4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 30 | `0x3ea8f8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 31 | `0x3ea8f8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x3ea8f8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 33 | `0x3ea8f8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 34 | `0x3ea910` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 35 | `0x3ea910` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 36 | `0x3ea910` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fr | (register, 0x4000, 8) | ? | — | 87 | 298 | 211 |
| buf | (register, 0x4008, 8) | ? | — | 79 | 79 | 0 |
| poVar1 | (unique, 0x24100, 8) | ? | — | 104 | 302 | 198 |
| count | (register, 0x4010, 8) | ? | — | 48 | 130 | 82 |
| sVar2 | (register, 0x4000, 8) | ? | — | 87 | 117 | 30 |
| lVar3 | (unique, 0x24100, 8) | ? | — | 117 | 253 | 136 |
| lVar3 | (register, 0x4098, 8) | ? | — | 133 | 253 | 120 |
| lVar3 | (register, 0x4098, 8) | ? | — | 79 | 307 | 228 |
| lVar3 | (register, 0x4098, 8) | ? | — | 47 | 253 | 206 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |
| buf | uchar * | 1 |
| count | typedef ssize_t __kernel_ssize_t | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fr | mpg123_handle * | (register, 0x4000, 8) |
| sVar2 | typedef ssize_t __kernel_ssize_t | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x4098, 8) | 0x3ea8f8 | COPY@0x3ea8f8 |
| lVar3 | (register, 0x4098, 8) | 0x3ea8b4 | PTRADD@0x3ea8b8, INT_SUB@0x3ea8bc, COPY@0x3ea8f8, INT_ADD@0x3ea8e4 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 30

## Decompiler AST

Nodes: 85 | Edges: 84

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ea86c | — |
| block_1 | BlockNode | B1 | 0x3ea89c | — |
| block_2 | BlockNode | B2 | 0x3ea8b4 | — |
| block_3 | BlockNode | B3 | 0x3ea8f4 | — |
| block_4 | BlockNode | B4 | 0x3ea8cc | — |
| block_5 | BlockNode | B5 | 0x3ea8f8 | — |
| block_6 | BlockNode | B6 | 0x3ea8d0 | — |
| block_7 | BlockNode | B7 | 0x3ea8d8 | — |
| block_8 | BlockNode | B8 | 0x3ea8e4 | — |
| block_9 | BlockNode | B9 | 0x3ea8f8 | — |
| stmt_0 | StmtNode | assignment | 0x3ea894 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3ea898 | 1 |
| expr_3 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 8), (register, 0x4010, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x3ea898 | 2 |
| expr_5 | ExprNode | None (ram, 0x3ea8f8, 1), (unique, 0x2400, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x3ea8a8 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3ea8a8 | 4 |
| expr_9 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000002d, 8), (const, 0x30, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3ea8ac | 5 |
| expr_11 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3ea8ac | 6 |
| expr_13 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000003d, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3ea8b0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3ea8b0 | 8 |
| expr_17 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000004d, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | load | 0x3ea8b4 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3ea8b4 | 10 |
| expr_21 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x24100, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3ea8b8 | 11 |
| expr_23 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (register, 0x4098, 8), (const, 0x... | — | — |
| stmt_24 | StmtNode | assignment | 0x3ea8bc | 12 |
| expr_25 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4098, 8) | — | — |
| stmt_26 | StmtNode | call | 0x3ea8c4 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_28 | StmtNode | assignment | 0x3ea8c8 | 14 |
| expr_29 | ExprNode | (unique, 0x30800, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x3ea8c8 | 15 |
| expr_31 | ExprNode | None (ram, 0x3ea8f4, 1), (unique, 0x30800, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x3ea8cc | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x3ea8cc | 17 |
| expr_35 | ExprNode | None (ram, 0x3ea8f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | load | 0x3ea8d0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000075, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3ea8d0 | 19 |
| expr_39 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000075, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3ea8d4 | 20 |
| expr_41 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000002a, 1), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x3ea8d4 | 21 |
| expr_43 | ExprNode | None (ram, 0x3ea8e4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3ea8d4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000029, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3ea8d4 | 23 |
| expr_47 | ExprNode | (unique, 0x1000002a, 1) (unique, 0x10000029, 1), (const, 0x1, 1) | — | — |
| stmt_48 | StmtNode | load | 0x3ea8d8 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3ea8dc | 25 |
| expr_51 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | store | 0x3ea8e0 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3ea8e4 | 27 |
| expr_55 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3ea8ec | 28 |
| expr_57 | ExprNode | (unique, 0x2400, 1) (unique, 0x24100, 8), (register, 0x4010, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x3ea8ec | 29 |
| expr_59 | ExprNode | None (ram, 0x3ea8b4, 1), (unique, 0x2400, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x3ea8f8 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3ea8f8 | 31 |
| expr_63 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x24100, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3ea8f8 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3ea8f8 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_68 | StmtNode | return | 0x3ea910 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | return | 0x3ea910 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | return | 0x3ea910 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ea894 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x3ea898 | (unique, 0x2400, 1) = int_sless((const, 0x0, 8), (register, 0x4010, 8)) | (unique, 0x2400, 1) | (const, 0x0, 8), (register, 0x4010, 8) | inferred |
| 2 | 0x3ea898 | if ((unique, 0x2400, 1)) goto (ram, 0x3ea8f8, 1) |  | (ram, 0x3ea8f8, 1), (unique, 0x2400, 1) | inferred |
| 3 | 0x3ea8a8 | (unique, 0x1000002d, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x1000002d, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 4 | 0x3ea8a8 | (unique, 0x24100, 8) = ptrsub((unique, 0x1000002d, 8), (const, 0x30, 8)) | (unique, 0x24100, 8) | (unique, 0x1000002d, 8), (const, 0x30, 8) | inferred |
| 5 | 0x3ea8ac | (unique, 0x1000003d, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x1000003d, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 6 | 0x3ea8ac | (unique, 0x24100, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (unique, 0x1000003d, 8), (const, 0x20, 8) | inferred |
| 7 | 0x3ea8b0 | (unique, 0x1000004d, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x1000004d, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 8 | 0x3ea8b0 | (unique, 0x24100, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x1000004d, 8), (const, 0x8, 8) | inferred |
| 9 | 0x3ea8b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 10 | 0x3ea8b4 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x24100, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x24100, 8) | inferred |
| 11 | 0x3ea8b8 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x4098, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x4098, 8), (const, 0x1, 8) | inferred |
| 12 | 0x3ea8bc | (register, 0x4010, 8) = (register, 0x4010, 8) - (register, 0x4098, 8) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4098, 8) | exact |
| 13 | 0x3ea8c4 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x24100, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x24100, 8),... | inferred |
| 14 | 0x3ea8c8 | (unique, 0x30800, 1) = int_sless((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x30800, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x3ea8c8 | if ((unique, 0x30800, 1)) goto (ram, 0x3ea8f4, 1) |  | (ram, 0x3ea8f4, 1), (unique, 0x30800, 1) | inferred |
| 16 | 0x3ea8cc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x3ea8cc | if ((unique, 0x31600, 1)) goto (ram, 0x3ea8f8, 1) |  | (ram, 0x3ea8f8, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x3ea8d0 | (unique, 0x10000075, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000075, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 19 | 0x3ea8d0 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000075, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000075, 4), (const, 0x0, 4) | inferred |
| 20 | 0x3ea8d4 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000002a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000002a, 1), (const, 0x0, 1) | inferred |
| 21 | 0x3ea8d4 | if ((unique, 0x30c00, 1)) goto (ram, 0x3ea8e4, 1) |  | (ram, 0x3ea8e4, 1), (unique, 0x30c00, 1) | inferred |
| 22 | 0x3ea8d4 | (unique, 0x10000029, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x10000029, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 23 | 0x3ea8d4 | (unique, 0x1000002a, 1) = int_and((unique, 0x10000029, 1), (const, 0x1, 1)) | (unique, 0x1000002a, 1) | (unique, 0x10000029, 1), (const, 0x1, 1) | inferred |
| 24 | 0x3ea8d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 25 | 0x3ea8dc | (unique, 0x24100, 8) = (register, 0x4040, 8) + (register, 0x4000, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | exact |
| 26 | 0x3ea8e0 | *((unique, 0x24100, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24100, 8) | exact |
| 27 | 0x3ea8e4 | (unique, 0x24100, 8) = (register, 0x4000, 8) + (register, 0x4098, 8) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | exact |
| 28 | 0x3ea8ec | (unique, 0x2400, 1) = int_sless((unique, 0x24100, 8), (register, 0x4010, 8)) | (unique, 0x2400, 1) | (unique, 0x24100, 8), (register, 0x4010, 8) | inferred |
| 29 | 0x3ea8ec | if ((unique, 0x2400, 1)) goto (ram, 0x3ea8b4, 1) |  | (ram, 0x3ea8b4, 1), (unique, 0x2400, 1) | inferred |
| 30 | 0x3ea8f8 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 31 | 0x3ea8f8 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x24100, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x24100, 8) | inferred |
| 32 | 0x3ea8f8 | (register, 0x4000, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4000, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 33 | 0x3ea8f8 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 34 | 0x3ea910 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x3ea910 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 36 | 0x3ea910 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x3ea86c\n0x3ea898"]
    BB1["Block 1\n0x3ea89c\n0x3ea8b0"]
    BB2["Block 2\n0x3ea8b4\n0x3ea8c8"]
    BB3["Block 3\n0x3ea8f4\n0x3ea910"]
    BB4["Block 4\n0x3ea8cc\n0x3ea8cc"]
    BB5["Block 5\n0x3ea8f8\n0x3ea910"]
    BB6["Block 6\n0x3ea8d0\n0x3ea8d4"]
    BB7["Block 7\n0x3ea8d8\n0x3ea8e0"]
    BB8["Block 8\n0x3ea8e4\n0x3ea8ec"]
    BB9["Block 9\n0x3ea8f8\n0x3ea910"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ea86c | 0x3ea898 | 0 | 2 |
| 1 | 0x3ea89c | 0x3ea8b0 | 1 | 1 |
| 2 | 0x3ea8b4 | 0x3ea8c8 | 2 | 2 |
| 3 | 0x3ea8f4 | 0x3ea910 | 1 | 0 |
| 4 | 0x3ea8cc | 0x3ea8cc | 1 | 2 |
| 5 | 0x3ea8f8 | 0x3ea910 | 1 | 0 |
| 6 | 0x3ea8d0 | 0x3ea8d4 | 1 | 2 |
| 7 | 0x3ea8d8 | 0x3ea8e0 | 1 | 1 |
| 8 | 0x3ea8e4 | 0x3ea8ec | 2 | 2 |
| 9 | 0x3ea8f8 | 0x3ea910 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x3ea86c\n0x3ea89b"]
    BB1["Block 1\n0x3ea89c\n0x3ea8b3"]
    BB2["Block 2\n0x3ea8b4\n0x3ea8cb"]
    BB3["Block 3\n0x3ea8cc\n0x3ea8cf"]
    BB4["Block 4\n0x3ea8d0\n0x3ea8d7"]
    BB5["Block 5\n0x3ea8d8\n0x3ea8e3"]
    BB6["Block 6\n0x3ea8e4\n0x3ea8ef"]
    BB7["Block 7\n0x3ea8f0\n0x3ea8f3"]
    BB8["Block 8\n0x3ea8f4\n0x3ea8f7"]
    BB9["Block 9\n0x3ea8f8\n0x3ea913"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ea86c | 0x3ea89b | 12 |
| 1 | 0x3ea89c | 0x3ea8b3 | 6 |
| 2 | 0x3ea8b4 | 0x3ea8cb | 6 |
| 3 | 0x3ea8cc | 0x3ea8cf | 1 |
| 4 | 0x3ea8d0 | 0x3ea8d7 | 2 |
| 5 | 0x3ea8d8 | 0x3ea8e3 | 3 |
| 6 | 0x3ea8e4 | 0x3ea8ef | 3 |
| 7 | 0x3ea8f0 | 0x3ea8f3 | 1 |
| 8 | 0x3ea8f4 | 0x3ea8f7 | 1 |
| 9 | 0x3ea8f8 | 0x3ea913 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fr | mpg123_handle * |
| parameter | buf | uchar * |
| parameter | count | typedef ssize_t __kernel_ssize_t |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    plain_fullread["plain_fullread"]
    None_callee[""]
    plain_fullread --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3ea8c4` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x95d788` | — | — | DATA | No | Yes |
| `0x86c040` | — | — | INDIRECTION | No | Yes |
| `0x89cc60` | — | — | DATA | No | Yes |
| `0x3ea73c` | default_init | — | DATA | No | No |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | plain_fullread | — | WRITE | Yes | Yes |
