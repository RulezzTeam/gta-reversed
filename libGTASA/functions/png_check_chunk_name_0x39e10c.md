# Function: `png_check_chunk_name`

| Property | Value |
| -------- | ----- |
| **Address** | `0x39e10c` |
| **Signature** | `void png_check_chunk_name(png_const_structrp png_ptr, png_uint_32 chunk_name)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x39e10c` .. `0x39e193` |

## Function Metadata

**Comment:**

pngrutil.c:3117
DWARF DIE: 17f938
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x39e10c
 * Signature: void png_check_chunk_name(png_const_structrp png_ptr, png_uint_32 chunk_name)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_chunk_error @ 0x31fe80 | (global)
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: uint | uint
 */

/* pngrutil.c:3117
   DWARF DIE: 17f938
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_check_chunk_name(png_const_structrp png_ptr,png_uint_32 chunk_name)

{
  uint uVar1;
  
                    /* Unresolved local var: png_uint_32 cn@[DW_OP_reg1(x1)]
                       Unresolved local var: int i@[???]
                       Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int c@[???] */
  if ((((((chunk_name & 0xff) - 0x41 < 0x3a) && (5 < (chunk_name & 0xff) - 0x5b)) &&
       (uVar1 = chunk_name >> 8 & 0xff, uVar1 - 0x41 < 0x3a)) &&
      ((5 < uVar1 - 0x5b && (uVar1 = chunk_name >> 0x10 & 0xff, uVar1 - 0x41 < 0x3a)))) &&
     ((5 < uVar1 - 0x5b &&
      (((chunk_name >> 0x18) - 0x41 < 0x3a && (5 < (chunk_name >> 0x18) - 0x5b)))))) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  png_chunk_error(png_ptr,"invalid chunk type");
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x39e10c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4008, 4), (const, 0xff, 4)` | Bitwise AND |
| 1 | `0x39e110` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x41, 4)` | Integer subtraction |
| 2 | `0x39e118` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3a, 4)` | Unsigned integer less-than (<) |
| 3 | `0x39e118` | **CBRANCH** | `` | `(ram, 0x39e180, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x39e11c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x5b, 4)` | Integer subtraction |
| 5 | `0x39e124` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0x5, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 6 | `0x39e124` | **CBRANCH** | `` | `(ram, 0x39e180, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 7 | `0x39e128` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x4008, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 8 | `0x39e128` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 9 | `0x39e12c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x81f00, 4), (const, 0x41, 4)` | Integer subtraction |
| 10 | `0x39e134` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3a, 4)` | Unsigned integer less-than (<) |
| 11 | `0x39e134` | **CBRANCH** | `` | `(ram, 0x39e180, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x39e138` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x81f00, 4), (const, 0x5b, 4)` | Integer subtraction |
| 13 | `0x39e13c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x5, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 14 | `0x39e140` | **CBRANCH** | `` | `(ram, 0x39e180, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 15 | `0x39e144` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x4008, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 16 | `0x39e144` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 17 | `0x39e148` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x81f00, 4), (const, 0x41, 4)` | Integer subtraction |
| 18 | `0x39e150` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3a, 4)` | Unsigned integer less-than (<) |
| 19 | `0x39e150` | **CBRANCH** | `` | `(ram, 0x39e180, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x39e154` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x81f00, 4), (const, 0x5b, 4)` | Integer subtraction |
| 21 | `0x39e158` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x5, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 22 | `0x39e15c` | **CBRANCH** | `` | `(ram, 0x39e180, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 23 | `0x39e160` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(register, 0x4008, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 24 | `0x39e164` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x50c00, 4), (const, 0x41, 4)` | Integer subtraction |
| 25 | `0x39e16c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3a, 4)` | Unsigned integer less-than (<) |
| 26 | `0x39e16c` | **CBRANCH** | `` | `(ram, 0x39e180, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 27 | `0x39e170` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x50c00, 4), (const, 0x5b, 4)` | Integer subtraction |
| 28 | `0x39e174` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x5, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 29 | `0x39e178` | **CBRANCH** | `` | `(ram, 0x39e180, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 30 | `0x39e17c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 31 | `0x39e190` | **CALL** | `` | `(ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x1000004d, 8)` | Direct function call |
| 32 | `0x39e190` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 33 | `0x39e190` | **COPY** | `(unique, 0x1000004d, 8)` | `(const, 0x817100, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 155 | 155 | 0 |
| chunk_name | (register, 0x4008, 4) | ? | — | 0 | 106 | 106 |
| uVar1 | (unique, 0x81f00, 4) | ? | — | 38 | 55 | 17 |
| uVar1 | (unique, 0x81f00, 4) | ? | — | 75 | 92 | 17 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| chunk_name | typedef png_uint_32 dword | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 11

## Decompiler AST

Nodes: 79 | Edges: 78

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x39e10c | — |
| block_1 | BlockNode | B1 | 0x39e11c | — |
| block_2 | BlockNode | B2 | 0x39e128 | — |
| block_3 | BlockNode | B3 | 0x39e138 | — |
| block_4 | BlockNode | B4 | 0x39e144 | — |
| block_5 | BlockNode | B5 | 0x39e154 | — |
| block_6 | BlockNode | B6 | 0x39e160 | — |
| block_7 | BlockNode | B7 | 0x39e170 | — |
| block_8 | BlockNode | B8 | 0x39e180 | — |
| block_9 | BlockNode | B9 | 0x39e17c | — |
| stmt_0 | StmtNode | assignment | 0x39e10c | 0 |
| expr_1 | ExprNode | (unique, 0x24300, 4) (register, 0x4008, 4), (const, 0xff, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x39e110 | 1 |
| expr_3 | ExprNode | (unique, 0x78c00, 4) (unique, 0x24300, 4), (const, 0x41, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x39e118 | 2 |
| expr_5 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x3a, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x39e118 | 3 |
| expr_7 | ExprNode | None (ram, 0x39e180, 1), (unique, 0x1d00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x39e11c | 4 |
| expr_9 | ExprNode | (unique, 0x78c00, 4) (unique, 0x24300, 4), (const, 0x5b, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x39e124 | 5 |
| expr_11 | ExprNode | (unique, 0x2000, 1) (const, 0x5, 4), (unique, 0x78c00, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x39e124 | 6 |
| expr_13 | ExprNode | None (ram, 0x39e180, 1), (unique, 0x2000, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x39e128 | 7 |
| expr_15 | ExprNode | (unique, 0x81900, 4) (register, 0x4008, 4), (const, 0x8, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x39e128 | 8 |
| expr_17 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0xff, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x39e12c | 9 |
| expr_19 | ExprNode | (unique, 0x78c00, 4) (unique, 0x81f00, 4), (const, 0x41, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x39e134 | 10 |
| expr_21 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x3a, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x39e134 | 11 |
| expr_23 | ExprNode | None (ram, 0x39e180, 1), (unique, 0x1d00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x39e138 | 12 |
| expr_25 | ExprNode | (unique, 0x78c00, 4) (unique, 0x81f00, 4), (const, 0x5b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x39e13c | 13 |
| expr_27 | ExprNode | (register, 0x105, 1) (const, 0x5, 4), (unique, 0x78c00, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x39e140 | 14 |
| expr_29 | ExprNode | None (ram, 0x39e180, 1), (register, 0x105, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x39e144 | 15 |
| expr_31 | ExprNode | (unique, 0x81900, 4) (register, 0x4008, 4), (const, 0x10, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x39e144 | 16 |
| expr_33 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0xff, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x39e148 | 17 |
| expr_35 | ExprNode | (unique, 0x78c00, 4) (unique, 0x81f00, 4), (const, 0x41, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x39e150 | 18 |
| expr_37 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x3a, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x39e150 | 19 |
| expr_39 | ExprNode | None (ram, 0x39e180, 1), (unique, 0x1d00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x39e154 | 20 |
| expr_41 | ExprNode | (unique, 0x78c00, 4) (unique, 0x81f00, 4), (const, 0x5b, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x39e158 | 21 |
| expr_43 | ExprNode | (register, 0x105, 1) (const, 0x5, 4), (unique, 0x78c00, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x39e15c | 22 |
| expr_45 | ExprNode | None (ram, 0x39e180, 1), (register, 0x105, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x39e160 | 23 |
| expr_47 | ExprNode | (unique, 0x50c00, 4) (register, 0x4008, 4), (const, 0x18, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x39e164 | 24 |
| expr_49 | ExprNode | (unique, 0x78c00, 4) (unique, 0x50c00, 4), (const, 0x41, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x39e16c | 25 |
| expr_51 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x3a, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x39e16c | 26 |
| expr_53 | ExprNode | None (ram, 0x39e180, 1), (unique, 0x1d00, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x39e170 | 27 |
| expr_55 | ExprNode | (unique, 0x78c00, 4) (unique, 0x50c00, 4), (const, 0x5b, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x39e174 | 28 |
| expr_57 | ExprNode | (register, 0x105, 1) (const, 0x5, 4), (unique, 0x78c00, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x39e178 | 29 |
| expr_59 | ExprNode | None (ram, 0x39e180, 1), (register, 0x105, 1) | — | — |
| stmt_60 | StmtNode | return | 0x39e17c | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | call | 0x39e190 | 31 |
| expr_63 | ExprNode | None (ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x1000004d, 8) | — | — |
| stmt_64 | StmtNode | return | 0x39e190 | 32 |
| expr_65 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x39e190 | 33 |
| expr_67 | ExprNode | (unique, 0x1000004d, 8) (const, 0x817100, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x39e10c | (unique, 0x24300, 4) = int_and((register, 0x4008, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4008, 4), (const, 0xff, 4) | inferred |
| 1 | 0x39e110 | (unique, 0x78c00, 4) = (unique, 0x24300, 4) - (const, 0x41, 4) | (unique, 0x78c00, 4) | (unique, 0x24300, 4), (const, 0x41, 4) | exact |
| 2 | 0x39e118 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x3a, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x3a, 4) | inferred |
| 3 | 0x39e118 | if ((unique, 0x1d00, 1)) goto (ram, 0x39e180, 1) |  | (ram, 0x39e180, 1), (unique, 0x1d00, 1) | inferred |
| 4 | 0x39e11c | (unique, 0x78c00, 4) = (unique, 0x24300, 4) - (const, 0x5b, 4) | (unique, 0x78c00, 4) | (unique, 0x24300, 4), (const, 0x5b, 4) | exact |
| 5 | 0x39e124 | (unique, 0x2000, 1) = int_less((const, 0x5, 4), (unique, 0x78c00, 4)) | (unique, 0x2000, 1) | (const, 0x5, 4), (unique, 0x78c00, 4) | inferred |
| 6 | 0x39e124 | if ((unique, 0x2000, 1)) goto (ram, 0x39e180, 1) |  | (ram, 0x39e180, 1), (unique, 0x2000, 1) | inferred |
| 7 | 0x39e128 | (unique, 0x81900, 4) = int_right((register, 0x4008, 4), (const, 0x8, 4)) | (unique, 0x81900, 4) | (register, 0x4008, 4), (const, 0x8, 4) | inferred |
| 8 | 0x39e128 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xff, 4) | inferred |
| 9 | 0x39e12c | (unique, 0x78c00, 4) = (unique, 0x81f00, 4) - (const, 0x41, 4) | (unique, 0x78c00, 4) | (unique, 0x81f00, 4), (const, 0x41, 4) | exact |
| 10 | 0x39e134 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x3a, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x3a, 4) | inferred |
| 11 | 0x39e134 | if ((unique, 0x1d00, 1)) goto (ram, 0x39e180, 1) |  | (ram, 0x39e180, 1), (unique, 0x1d00, 1) | inferred |
| 12 | 0x39e138 | (unique, 0x78c00, 4) = (unique, 0x81f00, 4) - (const, 0x5b, 4) | (unique, 0x78c00, 4) | (unique, 0x81f00, 4), (const, 0x5b, 4) | exact |
| 13 | 0x39e13c | (register, 0x105, 1) = int_less((const, 0x5, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x5, 4), (unique, 0x78c00, 4) | inferred |
| 14 | 0x39e140 | if ((register, 0x105, 1)) goto (ram, 0x39e180, 1) |  | (ram, 0x39e180, 1), (register, 0x105, 1) | inferred |
| 15 | 0x39e144 | (unique, 0x81900, 4) = int_right((register, 0x4008, 4), (const, 0x10, 4)) | (unique, 0x81900, 4) | (register, 0x4008, 4), (const, 0x10, 4) | inferred |
| 16 | 0x39e144 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xff, 4) | inferred |
| 17 | 0x39e148 | (unique, 0x78c00, 4) = (unique, 0x81f00, 4) - (const, 0x41, 4) | (unique, 0x78c00, 4) | (unique, 0x81f00, 4), (const, 0x41, 4) | exact |
| 18 | 0x39e150 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x3a, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x3a, 4) | inferred |
| 19 | 0x39e150 | if ((unique, 0x1d00, 1)) goto (ram, 0x39e180, 1) |  | (ram, 0x39e180, 1), (unique, 0x1d00, 1) | inferred |
| 20 | 0x39e154 | (unique, 0x78c00, 4) = (unique, 0x81f00, 4) - (const, 0x5b, 4) | (unique, 0x78c00, 4) | (unique, 0x81f00, 4), (const, 0x5b, 4) | exact |
| 21 | 0x39e158 | (register, 0x105, 1) = int_less((const, 0x5, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x5, 4), (unique, 0x78c00, 4) | inferred |
| 22 | 0x39e15c | if ((register, 0x105, 1)) goto (ram, 0x39e180, 1) |  | (ram, 0x39e180, 1), (register, 0x105, 1) | inferred |
| 23 | 0x39e160 | (unique, 0x50c00, 4) = int_right((register, 0x4008, 4), (const, 0x18, 4)) | (unique, 0x50c00, 4) | (register, 0x4008, 4), (const, 0x18, 4) | inferred |
| 24 | 0x39e164 | (unique, 0x78c00, 4) = (unique, 0x50c00, 4) - (const, 0x41, 4) | (unique, 0x78c00, 4) | (unique, 0x50c00, 4), (const, 0x41, 4) | exact |
| 25 | 0x39e16c | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x3a, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x3a, 4) | inferred |
| 26 | 0x39e16c | if ((unique, 0x1d00, 1)) goto (ram, 0x39e180, 1) |  | (ram, 0x39e180, 1), (unique, 0x1d00, 1) | inferred |
| 27 | 0x39e170 | (unique, 0x78c00, 4) = (unique, 0x50c00, 4) - (const, 0x5b, 4) | (unique, 0x78c00, 4) | (unique, 0x50c00, 4), (const, 0x5b, 4) | exact |
| 28 | 0x39e174 | (register, 0x105, 1) = int_less((const, 0x5, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x5, 4), (unique, 0x78c00, 4) | inferred |
| 29 | 0x39e178 | if ((register, 0x105, 1)) goto (ram, 0x39e180, 1) |  | (ram, 0x39e180, 1), (register, 0x105, 1) | inferred |
| 30 | 0x39e17c | return  |  | (const, 0x0, 8) | inferred |
| 31 | 0x39e190 | (ram, 0x31fe80, 8)((register, 0x4000, 8), (unique, 0x1000004d, 8)) |  | (ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x1000004d, 8) | inferred |
| 32 | 0x39e190 | return  |  | (const, 0x1, 4) | inferred |
| 33 | 0x39e190 | (unique, 0x1000004d, 8) = copy((const, 0x817100, 8)) | (unique, 0x1000004d, 8) | (const, 0x817100, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x39e10c\n0x39e118"]
    BB1["Block 1\n0x39e11c\n0x39e124"]
    BB2["Block 2\n0x39e128\n0x39e134"]
    BB3["Block 3\n0x39e138\n0x39e140"]
    BB4["Block 4\n0x39e144\n0x39e150"]
    BB5["Block 5\n0x39e154\n0x39e15c"]
    BB6["Block 6\n0x39e160\n0x39e16c"]
    BB7["Block 7\n0x39e170\n0x39e178"]
    BB8["Block 8\n0x39e180\n0x39e190"]
    BB9["Block 9\n0x39e17c\n0x39e17c"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x39e10c | 0x39e118 | 0 | 2 |
| 1 | 0x39e11c | 0x39e124 | 1 | 2 |
| 2 | 0x39e128 | 0x39e134 | 1 | 2 |
| 3 | 0x39e138 | 0x39e140 | 1 | 2 |
| 4 | 0x39e144 | 0x39e150 | 1 | 2 |
| 5 | 0x39e154 | 0x39e15c | 1 | 2 |
| 6 | 0x39e160 | 0x39e16c | 1 | 2 |
| 7 | 0x39e170 | 0x39e178 | 1 | 2 |
| 8 | 0x39e180 | 0x39e190 | 8 | 0 |
| 9 | 0x39e17c | 0x39e17c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x39e10c\n0x39e11b"]
    BB1["Block 1\n0x39e11c\n0x39e127"]
    BB2["Block 2\n0x39e128\n0x39e137"]
    BB3["Block 3\n0x39e138\n0x39e143"]
    BB4["Block 4\n0x39e144\n0x39e153"]
    BB5["Block 5\n0x39e154\n0x39e15f"]
    BB6["Block 6\n0x39e160\n0x39e16f"]
    BB7["Block 7\n0x39e170\n0x39e17b"]
    BB8["Block 8\n0x39e17c\n0x39e17f"]
    BB9["Block 9\n0x39e180\n0x39e193"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x39e10c | 0x39e11b | 4 |
| 1 | 0x39e11c | 0x39e127 | 3 |
| 2 | 0x39e128 | 0x39e137 | 4 |
| 3 | 0x39e138 | 0x39e143 | 3 |
| 4 | 0x39e144 | 0x39e153 | 4 |
| 5 | 0x39e154 | 0x39e15f | 3 |
| 6 | 0x39e160 | 0x39e16f | 4 |
| 7 | 0x39e170 | 0x39e17b | 3 |
| 8 | 0x39e17c | 0x39e17f | 1 |
| 9 | 0x39e180 | 0x39e193 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 0 | 8 |
| 7 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | chunk_name | typedef png_uint_32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31fe80, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_check_chunk_name["png_check_chunk_name"]
    png_check_chunk_name_caller["png_check_chunk_name"]
    png_check_chunk_name_caller --> png_check_chunk_name
    png_chunk_error_callee["png_chunk_error"]
    png_check_chunk_name -->|"call"| png_chunk_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_check_chunk_name` | `—` | `0x3228f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_chunk_error` | `—` | `0x31fe80` | `0x39e190` | No | Yes | png_chunk_error |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942528` | — | — | DATA | No | Yes |
| `0x3228fc` | png_check_chunk_name | — | COMPUTED_CALL | Yes | Yes |
| `0x86a328` | — | — | INDIRECTION | No | Yes |
| `0x895538` | — | — | DATA | No | Yes |
