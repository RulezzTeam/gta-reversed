# Function: `IsPunctuation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cb6f4` |
| **Signature** | `bool IsPunctuation(GxtChar chr)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x7cb6f4` .. `0x7cb787` |

## Function Metadata

**Comment:**

font.cpp:237
DWARF DIE: 122f001
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7cb6f4
 * Signature: bool IsPunctuation(GxtChar chr)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef GxtChar Char16 | typedef GxtChar Char16
 * TYPE: long | long
 * TYPE: uint | uint
 */

/* font.cpp:237
   DWARF DIE: 122f001
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool IsPunctuation(GxtChar chr)

{
  uint uVar1;
  long lVar2;
  
  uVar1 = chr - 0x21 & 0xffff;
  if ((0x3b < uVar1) || ((0x800000042006809U >> ((ulong)uVar1 & 0x3f) & 1) == 0)) {
    if (CFont::UsingJapaneseLanguage == '\0') {
      return false;
    }
                    /* Begin: inline bool isJapanesePunctuation(GxtChar c)
                       Begin: lexical_block_0_0
                       Unresolved local var: int i@[???] */
    if (numOfPunctIndexes < 1) {
      return false;
    }
    lVar2 = 0;
    while ((int)JPNIndexPunct[lVar2] != (chr - 0x20 & 0xffff)) {
      lVar2 = lVar2 + 1;
      if (numOfPunctIndexes <= lVar2) {
        return false;
      }
    }
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7cb6f4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x21, 4)` | Integer subtraction |
| 1 | `0x7cb6f4` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x4000, 2)` | Zero-extend integer to a larger bit-width |
| 2 | `0x7cb6f8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x78c00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 3 | `0x7cb6f8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x7cb6fc` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3b, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 5 | `0x7cb700` | **CBRANCH** | `` | `(ram, 0x7cb718, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7cb710` | **INT_AND** | `(unique, 0x50700, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 7 | `0x7cb710` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(const, 0x800000042006809, 8), (unique, 0x50700, 8)` | Unsigned (logical) right bit shift |
| 8 | `0x7cb714` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000004, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x7cb714` | **CBRANCH** | `` | `(ram, 0x7cb770, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7cb714` | **INT_AND** | `(unique, 0x10000004, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Bitwise AND |
| 11 | `0x7cb724` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xde1770, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 12 | `0x7cb724` | **CBRANCH** | `` | `(ram, 0x7cb778, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x7cb730` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xdcc5cc, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x7cb738` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(ram, 0xdcc5cc, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 15 | `0x7cb738` | **CBRANCH** | `` | `(ram, 0x7cb780, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7cb744` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x20, 4)` | Integer subtraction |
| 17 | `0x7cb748` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 18 | `0x7cb74c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x78c00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 19 | `0x7cb750` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 20 | `0x7cb750` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x7cb750` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(const, 0x0, 8), (const, 0xdcc5d0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7cb750` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000023, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x7cb754` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x24300, 4)` | Integer inequality comparison (!=) |
| 24 | `0x7cb754` | **INT_SEXT** | `(register, 0x4060, 4)` | `(unique, 0x4c700, 2)` | Sign-extend integer to a larger bit-width |
| 25 | `0x7cb758` | **CBRANCH** | `` | `(ram, 0x7cb770, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x7cb75c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 27 | `0x7cb764` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Signed integer less-than-or-equal (<=) |
| 28 | `0x7cb764` | **CBRANCH** | `` | `(ram, 0x7cb750, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 29 | `0x7cb76c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 30 | `0x7cb76c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 31 | `0x7cb76c` | **COPY** | `(ram, 0xdcc5cc, 4)` | `(ram, 0xdcc5cc, 4)` | Direct copy/assignment of a value |
| 32 | `0x7cb76c` | **COPY** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1)` | Direct copy/assignment of a value |
| 33 | `0x7cb774` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 34 | `0x7cb774` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 35 | `0x7cb774` | **COPY** | `(ram, 0xdcc5cc, 4)` | `(ram, 0xdcc5cc, 4)` | Direct copy/assignment of a value |
| 36 | `0x7cb774` | **COPY** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1)` | Direct copy/assignment of a value |
| 37 | `0x7cb77c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 38 | `0x7cb77c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 39 | `0x7cb77c` | **COPY** | `(ram, 0xdcc5cc, 4)` | `(ram, 0xdcc5cc, 4)` | Direct copy/assignment of a value |
| 40 | `0x7cb77c` | **COPY** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1)` | Direct copy/assignment of a value |
| 41 | `0x7cb784` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 42 | `0x7cb784` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 43 | `0x7cb784` | **COPY** | `(ram, 0xdcc5cc, 4)` | `(ram, 0xdcc5cc, 4)` | Direct copy/assignment of a value |
| 44 | `0x7cb784` | **COPY** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| chr | (register, 0x4000, 2) | ? | — | 170 | 170 | 0 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 80 | 183 | 103 |
| lVar2 | (register, 0x4048, 8) | ? | — | 80 | 221 | 141 |
| lVar2 | (register, 0x4048, 8) | ? | — | 58 | 183 | 125 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 2 | 5 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| chr | typedef GxtChar Char16 | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4048, 8) | 0x7cb750 | PTRADD@0x7cb750, INT_ADD@0x7cb75c |

### SSA Def-Use Graph

Nodes: 5 | Edges: 12

## Decompiler AST

Nodes: 102 | Edges: 101

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7cb6f4 | — |
| block_1 | BlockNode | B1 | 0x7cb704 | — |
| block_2 | BlockNode | B2 | 0x7cb718 | — |
| block_3 | BlockNode | B3 | 0x7cb778 | — |
| block_4 | BlockNode | B4 | 0x7cb728 | — |
| block_5 | BlockNode | B5 | 0x7cb780 | — |
| block_6 | BlockNode | B6 | 0x7cb73c | — |
| block_7 | BlockNode | B7 | 0x7cb750 | — |
| block_8 | BlockNode | B8 | 0x7cb770 | — |
| block_9 | BlockNode | B9 | 0x7cb75c | — |
| block_10 | BlockNode | B10 | 0x7cb768 | — |
| stmt_0 | StmtNode | assignment | 0x7cb6f4 | 0 |
| expr_1 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x21, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7cb6f4 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x7cb6f8 | 2 |
| expr_5 | ExprNode | (unique, 0x24300, 4) (unique, 0x78c00, 4), (const, 0xffff, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7cb6f8 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7cb6fc | 4 |
| expr_9 | ExprNode | (register, 0x105, 1) (const, 0x3b, 4), (unique, 0x24300, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x7cb700 | 5 |
| expr_11 | ExprNode | None (ram, 0x7cb718, 1), (register, 0x105, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7cb710 | 6 |
| expr_13 | ExprNode | (unique, 0x50700, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7cb710 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x800000042006809, 8), (unique, 0x50700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7cb714 | 8 |
| expr_17 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000004, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x7cb714 | 9 |
| expr_19 | ExprNode | None (ram, 0x7cb770, 1), (unique, 0x30c00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7cb714 | 10 |
| expr_21 | ExprNode | (unique, 0x10000004, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7cb724 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (ram, 0xde1770, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x7cb724 | 12 |
| expr_25 | ExprNode | None (ram, 0x7cb778, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7cb730 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (ram, 0xdcc5cc, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7cb738 | 14 |
| expr_29 | ExprNode | (unique, 0x2400, 1) (ram, 0xdcc5cc, 4), (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x7cb738 | 15 |
| expr_31 | ExprNode | None (ram, 0x7cb780, 1), (unique, 0x2400, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7cb744 | 16 |
| expr_33 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x20, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7cb748 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7cb74c | 18 |
| expr_37 | ExprNode | (unique, 0x24300, 4) (unique, 0x78c00, 4), (const, 0xffff, 4) | — | — |
| stmt_38 | StmtNode | load | 0x7cb750 | 19 |
| expr_39 | ExprNode | (unique, 0x4c700, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7cb750 | 20 |
| expr_41 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7cb750 | 21 |
| expr_43 | ExprNode | (unique, 0x10000023, 8) (const, 0x0, 8), (const, 0xdcc5d0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7cb750 | 22 |
| expr_45 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000023, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_46 | StmtNode | assignment | 0x7cb754 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4060, 4), (unique, 0x24300, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7cb754 | 24 |
| expr_49 | ExprNode | (register, 0x4060, 4) (unique, 0x4c700, 2) | — | — |
| stmt_50 | StmtNode | branch | 0x7cb758 | 25 |
| expr_51 | ExprNode | None (ram, 0x7cb770, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x7cb75c | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7cb764 | 27 |
| expr_55 | ExprNode | (unique, 0x2400, 1) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x7cb764 | 28 |
| expr_57 | ExprNode | None (ram, 0x7cb750, 1), (unique, 0x2400, 1) | — | — |
| stmt_58 | StmtNode | return | 0x7cb76c | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x7cb76c | 30 |
| expr_61 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7cb76c | 31 |
| expr_63 | ExprNode | (ram, 0xdcc5cc, 4) (ram, 0xdcc5cc, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7cb76c | 32 |
| expr_65 | ExprNode | (ram, 0xde1770, 1) (ram, 0xde1770, 1) | — | — |
| stmt_66 | StmtNode | return | 0x7cb774 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x7cb774 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x7cb774 | 35 |
| expr_71 | ExprNode | (ram, 0xdcc5cc, 4) (ram, 0xdcc5cc, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7cb774 | 36 |
| expr_73 | ExprNode | (ram, 0xde1770, 1) (ram, 0xde1770, 1) | — | — |
| stmt_74 | StmtNode | return | 0x7cb77c | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x7cb77c | 38 |
| expr_77 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x7cb77c | 39 |
| expr_79 | ExprNode | (ram, 0xdcc5cc, 4) (ram, 0xdcc5cc, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7cb77c | 40 |
| expr_81 | ExprNode | (ram, 0xde1770, 1) (ram, 0xde1770, 1) | — | — |
| stmt_82 | StmtNode | return | 0x7cb784 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x7cb784 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x7cb784 | 43 |
| expr_87 | ExprNode | (ram, 0xdcc5cc, 4) (ram, 0xdcc5cc, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7cb784 | 44 |
| expr_89 | ExprNode | (ram, 0xde1770, 1) (ram, 0xde1770, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7cb6f4 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x21, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x21, 4) | exact |
| 1 | 0x7cb6f4 | (register, 0x4000, 4) = int_zext((register, 0x4000, 2)) | (register, 0x4000, 4) | (register, 0x4000, 2) | inferred |
| 2 | 0x7cb6f8 | (unique, 0x24300, 4) = int_and((unique, 0x78c00, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x78c00, 4), (const, 0xffff, 4) | inferred |
| 3 | 0x7cb6f8 | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 4 | 0x7cb6fc | (register, 0x105, 1) = int_less((const, 0x3b, 4), (unique, 0x24300, 4)) | (register, 0x105, 1) | (const, 0x3b, 4), (unique, 0x24300, 4) | inferred |
| 5 | 0x7cb700 | if ((register, 0x105, 1)) goto (ram, 0x7cb718, 1) |  | (ram, 0x7cb718, 1), (register, 0x105, 1) | inferred |
| 6 | 0x7cb710 | (unique, 0x50700, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x50700, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 7 | 0x7cb710 | (register, 0x4040, 8) = int_right((const, 0x800000042006809, 8), (unique, 0x50700, 8)) | (register, 0x4040, 8) | (const, 0x800000042006809, 8), (unique, 0x50700, 8) | inferred |
| 8 | 0x7cb714 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000004, 8), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x10000004, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7cb714 | if ((unique, 0x30c00, 1)) goto (ram, 0x7cb770, 1) |  | (ram, 0x7cb770, 1), (unique, 0x30c00, 1) | inferred |
| 10 | 0x7cb714 | (unique, 0x10000004, 8) = int_and((register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x10000004, 8) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 11 | 0x7cb724 | (unique, 0x31500, 1) = int_equal((ram, 0xde1770, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xde1770, 1), (const, 0x0, 1) | inferred |
| 12 | 0x7cb724 | if ((unique, 0x31500, 1)) goto (ram, 0x7cb778, 1) |  | (ram, 0x7cb778, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x7cb730 | (register, 0x4040, 8) = int_sext((ram, 0xdcc5cc, 4)) | (register, 0x4040, 8) | (ram, 0xdcc5cc, 4) | inferred |
| 14 | 0x7cb738 | (unique, 0x2400, 1) = int_sless((ram, 0xdcc5cc, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (ram, 0xdcc5cc, 4), (const, 0x1, 4) | inferred |
| 15 | 0x7cb738 | if ((unique, 0x2400, 1)) goto (ram, 0x7cb780, 1) |  | (ram, 0x7cb780, 1), (unique, 0x2400, 1) | inferred |
| 16 | 0x7cb744 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x20, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x20, 4) | exact |
| 17 | 0x7cb748 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 18 | 0x7cb74c | (unique, 0x24300, 4) = int_and((unique, 0x78c00, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x78c00, 4), (const, 0xffff, 4) | inferred |
| 19 | 0x7cb750 | (unique, 0x4c700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c700, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 20 | 0x7cb750 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 21 | 0x7cb750 | (unique, 0x10000023, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc5d0, 8)) | (unique, 0x10000023, 8) | (const, 0x0, 8), (const, 0xdcc5d0, 8) | inferred |
| 22 | 0x7cb750 | (unique, 0xe300, 8) = ptradd((unique, 0x10000023, 8), (register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000023, 8), (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 23 | 0x7cb754 | (register, 0x108, 1) = int_notequal((register, 0x4060, 4), (unique, 0x24300, 4)) | (register, 0x108, 1) | (register, 0x4060, 4), (unique, 0x24300, 4) | inferred |
| 24 | 0x7cb754 | (register, 0x4060, 4) = int_sext((unique, 0x4c700, 2)) | (register, 0x4060, 4) | (unique, 0x4c700, 2) | inferred |
| 25 | 0x7cb758 | if ((register, 0x108, 1)) goto (ram, 0x7cb770, 1) |  | (ram, 0x7cb770, 1), (register, 0x108, 1) | inferred |
| 26 | 0x7cb75c | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 27 | 0x7cb764 | (unique, 0x2400, 1) = int_slessequal((register, 0x4040, 8), (unique, 0x23700, 8)) | (unique, 0x2400, 1) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 28 | 0x7cb764 | if ((unique, 0x2400, 1)) goto (ram, 0x7cb750, 1) |  | (ram, 0x7cb750, 1), (unique, 0x2400, 1) | inferred |
| 29 | 0x7cb76c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 30 | 0x7cb76c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 31 | 0x7cb76c | (ram, 0xdcc5cc, 4) = copy((ram, 0xdcc5cc, 4)) | (ram, 0xdcc5cc, 4) | (ram, 0xdcc5cc, 4) | inferred |
| 32 | 0x7cb76c | (ram, 0xde1770, 1) = copy((ram, 0xde1770, 1)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1) | inferred |
| 33 | 0x7cb774 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 34 | 0x7cb774 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 35 | 0x7cb774 | (ram, 0xdcc5cc, 4) = copy((ram, 0xdcc5cc, 4)) | (ram, 0xdcc5cc, 4) | (ram, 0xdcc5cc, 4) | inferred |
| 36 | 0x7cb774 | (ram, 0xde1770, 1) = copy((ram, 0xde1770, 1)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1) | inferred |
| 37 | 0x7cb77c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 38 | 0x7cb77c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 39 | 0x7cb77c | (ram, 0xdcc5cc, 4) = copy((ram, 0xdcc5cc, 4)) | (ram, 0xdcc5cc, 4) | (ram, 0xdcc5cc, 4) | inferred |
| 40 | 0x7cb77c | (ram, 0xde1770, 1) = copy((ram, 0xde1770, 1)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1) | inferred |
| 41 | 0x7cb784 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 42 | 0x7cb784 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 43 | 0x7cb784 | (ram, 0xdcc5cc, 4) = copy((ram, 0xdcc5cc, 4)) | (ram, 0xdcc5cc, 4) | (ram, 0xdcc5cc, 4) | inferred |
| 44 | 0x7cb784 | (ram, 0xde1770, 1) = copy((ram, 0xde1770, 1)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x7cb6f4\n0x7cb700"]
    BB1["Block 1\n0x7cb704\n0x7cb714"]
    BB2["Block 2\n0x7cb718\n0x7cb724"]
    BB3["Block 3\n0x7cb778\n0x7cb77c"]
    BB4["Block 4\n0x7cb728\n0x7cb738"]
    BB5["Block 5\n0x7cb780\n0x7cb784"]
    BB6["Block 6\n0x7cb73c\n0x7cb74c"]
    BB7["Block 7\n0x7cb750\n0x7cb758"]
    BB8["Block 8\n0x7cb770\n0x7cb774"]
    BB9["Block 9\n0x7cb75c\n0x7cb764"]
    BB10["Block 10\n0x7cb768\n0x7cb76c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB7
    BB9 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cb6f4 | 0x7cb700 | 0 | 2 |
| 1 | 0x7cb704 | 0x7cb714 | 1 | 2 |
| 2 | 0x7cb718 | 0x7cb724 | 2 | 2 |
| 3 | 0x7cb778 | 0x7cb77c | 1 | 0 |
| 4 | 0x7cb728 | 0x7cb738 | 1 | 2 |
| 5 | 0x7cb780 | 0x7cb784 | 1 | 0 |
| 6 | 0x7cb73c | 0x7cb74c | 1 | 1 |
| 7 | 0x7cb750 | 0x7cb758 | 2 | 2 |
| 8 | 0x7cb770 | 0x7cb774 | 2 | 0 |
| 9 | 0x7cb75c | 0x7cb764 | 1 | 2 |
| 10 | 0x7cb768 | 0x7cb76c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x7cb6f4\n0x7cb703"]
    BB1["Block 1\n0x7cb704\n0x7cb717"]
    BB2["Block 2\n0x7cb718\n0x7cb727"]
    BB3["Block 3\n0x7cb728\n0x7cb73b"]
    BB4["Block 4\n0x7cb73c\n0x7cb74f"]
    BB5["Block 5\n0x7cb750\n0x7cb75b"]
    BB6["Block 6\n0x7cb75c\n0x7cb767"]
    BB7["Block 7\n0x7cb768\n0x7cb76f"]
    BB8["Block 8\n0x7cb770\n0x7cb777"]
    BB9["Block 9\n0x7cb778\n0x7cb77f"]
    BB10["Block 10\n0x7cb780\n0x7cb787"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB5
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7cb6f4 | 0x7cb703 | 4 |
| 1 | 0x7cb704 | 0x7cb717 | 5 |
| 2 | 0x7cb718 | 0x7cb727 | 4 |
| 3 | 0x7cb728 | 0x7cb73b | 5 |
| 4 | 0x7cb73c | 0x7cb74f | 5 |
| 5 | 0x7cb750 | 0x7cb75b | 3 |
| 6 | 0x7cb75c | 0x7cb767 | 3 |
| 7 | 0x7cb768 | 0x7cb76f | 2 |
| 8 | 0x7cb770 | 0x7cb777 | 2 |
| 9 | 0x7cb778 | 0x7cb77f | 2 |
| 10 | 0x7cb780 | 0x7cb787 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 0 | 8 |
| 7 | 9 |
| 9 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | chr | typedef GxtChar Char16 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886368` | — | — | INDIRECTION | No | Yes |
| `0x909cb8` | — | — | DATA | No | Yes |
