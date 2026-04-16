# Function: `containsNonAscii`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cb604` |
| **Signature** | `bool containsNonAscii(GxtChar * pCharacters, int length)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x7cb604` .. `0x7cb69f` |

## Function Metadata

**Comment:**

font.cpp:187
DWARF DIE: 122ef7d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7cb604
 * Signature: bool containsNonAscii(GxtChar * pCharacters, int length)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: GxtChar * | GxtChar
 * TYPE: long | long
 * TYPE: typedef GxtChar Char16 | typedef GxtChar Char16
 * TYPE: int | int
 */

/* font.cpp:187
   DWARF DIE: 122ef7d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool containsNonAscii(GxtChar *pCharacters,int length)

{
  long lVar1;
  GxtChar GVar2;
  
                    /* Unresolved local var: int len@[???] */
  if (CFont::UsingJapaneseLanguage != '\0') {
    return true;
  }
  if (CFont::UsingKoreanLanguage != '\0' || CFont::UsingRussianLanguage != '\0') {
    return false;
  }
  GVar2 = *pCharacters;
  if (GVar2 == 0) {
    return false;
  }
  lVar1 = 0;
  do {
    if ((length != -1) && (length <= (int)lVar1)) {
      return false;
    }
    if (0x7f < GVar2) {
      return true;
    }
    GVar2 = pCharacters[lVar1 + 1];
    lVar1 = lVar1 + 1;
  } while (GVar2 != 0);
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7cb610` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xde1770, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1 | `0x7cb610` | **CBRANCH** | `` | `(ram, 0x7cb61c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7cb618` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3 | `0x7cb618` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 4 | `0x7cb618` | **COPY** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1)` | Direct copy/assignment of a value |
| 5 | `0x7cb618` | **COPY** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1)` | Direct copy/assignment of a value |
| 6 | `0x7cb618` | **COPY** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1)` | Direct copy/assignment of a value |
| 7 | `0x7cb63c` | **CBRANCH** | `` | `(ram, 0x7cb648, 1), (unique, 0x1000000c, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7cb63c` | **INT_NOTEQUAL** | `(unique, 0x10000009, 1)` | `(ram, 0xde1772, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x7cb63c` | **INT_NOTEQUAL** | `(unique, 0x1000000a, 1)` | `(ram, 0xde1771, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 10 | `0x7cb63c` | **BOOL_OR** | `(unique, 0x1000000c, 1)` | `(unique, 0x10000009, 1), (unique, 0x1000000a, 1)` | Boolean OR |
| 11 | `0x7cb644` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 12 | `0x7cb644` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 13 | `0x7cb644` | **COPY** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1)` | Direct copy/assignment of a value |
| 14 | `0x7cb644` | **COPY** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1)` | Direct copy/assignment of a value |
| 15 | `0x7cb644` | **COPY** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1)` | Direct copy/assignment of a value |
| 16 | `0x7cb648` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 17 | `0x7cb64c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 18 | `0x7cb64c` | **CBRANCH** | `` | `(ram, 0x7cb688, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19 | `0x7cb650` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 20 | `0x7cb658` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 21 | `0x7cb658` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x7cb658` | **MULTIEQUAL** | `(register, 0x4050, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a900, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x7cb65c` | **CBRANCH** | `` | `(ram, 0x7cb668, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x7cb660` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 25 | `0x7cb664` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(register, 0x4008, 4), (register, 0x4040, 4)` | Signed integer less-than-or-equal (<=) |
| 26 | `0x7cb664` | **CBRANCH** | `` | `(ram, 0x7cb690, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 27 | `0x7cb670` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x7f, 2), (register, 0x4050, 2)` | Unsigned integer less-than (<) |
| 28 | `0x7cb670` | **CBRANCH** | `` | `(ram, 0x7cb698, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 29 | `0x7cb674` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 30 | `0x7cb674` | **INT_ADD** | `(unique, 0x10000018, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 31 | `0x7cb674` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (unique, 0x10000018, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x7cb67c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 33 | `0x7cb680` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a900, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 34 | `0x7cb680` | **CBRANCH** | `` | `(ram, 0x7cb658, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 35 | `0x7cb684` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 36 | `0x7cb684` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 37 | `0x7cb684` | **COPY** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1)` | Direct copy/assignment of a value |
| 38 | `0x7cb684` | **COPY** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1)` | Direct copy/assignment of a value |
| 39 | `0x7cb684` | **COPY** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1)` | Direct copy/assignment of a value |
| 40 | `0x7cb68c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 41 | `0x7cb68c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 42 | `0x7cb68c` | **COPY** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1)` | Direct copy/assignment of a value |
| 43 | `0x7cb68c` | **COPY** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1)` | Direct copy/assignment of a value |
| 44 | `0x7cb68c` | **COPY** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1)` | Direct copy/assignment of a value |
| 45 | `0x7cb694` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 46 | `0x7cb694` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 47 | `0x7cb694` | **COPY** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1)` | Direct copy/assignment of a value |
| 48 | `0x7cb694` | **COPY** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1)` | Direct copy/assignment of a value |
| 49 | `0x7cb694` | **COPY** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1)` | Direct copy/assignment of a value |
| 50 | `0x7cb69c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 51 | `0x7cb69c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 52 | `0x7cb69c` | **COPY** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1)` | Direct copy/assignment of a value |
| 53 | `0x7cb69c` | **COPY** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1)` | Direct copy/assignment of a value |
| 54 | `0x7cb69c` | **COPY** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| BOOL_OR | Boolean OR |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCharacters | (register, 0x4000, 8) | ? | — | 34 | 222 | 188 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 94 | 170 | 76 |
| lVar1 | (register, 0x4040, 8) | ? | — | 94 | 221 | 127 |
| lVar1 | (register, 0x4040, 8) | ? | — | 38 | 170 | 132 |
| GVar2 | (unique, 0x4a500, 2) | ? | — | 34 | 218 | 184 |
| GVar2 | (unique, 0x4a900, 2) | ? | — | 87 | 218 | 131 |
| GVar2 | (register, 0x4050, 2) | ? | — | 81 | 218 | 137 |
| length | (register, 0x4008, 4) | ? | — | 51 | 66 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pCharacters | GxtChar * | 1 |
| length | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4040, 8) | 0x7cb658 | SUBPIECE@0x7cb660, INT_ADD@0x7cb674, INT_ADD@0x7cb67c |
| GVar2 | (register, 0x4050, 2) | 0x7cb658 | INT_LESS@0x7cb670 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 20

## Decompiler AST

Nodes: 125 | Edges: 124

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7cb604 | — |
| block_1 | BlockNode | B1 | 0x7cb61c | — |
| block_2 | BlockNode | B2 | 0x7cb648 | — |
| block_3 | BlockNode | B3 | 0x7cb688 | — |
| block_4 | BlockNode | B4 | 0x7cb650 | — |
| block_5 | BlockNode | B5 | 0x7cb658 | — |
| block_6 | BlockNode | B6 | 0x7cb660 | — |
| block_7 | BlockNode | B7 | 0x7cb690 | — |
| block_8 | BlockNode | B8 | 0x7cb668 | — |
| block_9 | BlockNode | B9 | 0x7cb698 | — |
| block_10 | BlockNode | B10 | 0x7cb674 | — |
| block_11 | BlockNode | B11 | 0x7cb684 | — |
| block_12 | BlockNode | B12 | 0x7cb640 | — |
| block_13 | BlockNode | B13 | 0x7cb614 | — |
| stmt_0 | StmtNode | assignment | 0x7cb610 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0xde1770, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x7cb610 | 1 |
| expr_3 | ExprNode | None (ram, 0x7cb61c, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | return | 0x7cb618 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7cb618 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7cb618 | 4 |
| expr_9 | ExprNode | (ram, 0xde1770, 1) (ram, 0xde1770, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7cb618 | 5 |
| expr_11 | ExprNode | (ram, 0xde1771, 1) (ram, 0xde1771, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7cb618 | 6 |
| expr_13 | ExprNode | (ram, 0xde1772, 1) (ram, 0xde1772, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x7cb63c | 7 |
| expr_15 | ExprNode | None (ram, 0x7cb648, 1), (unique, 0x1000000c, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7cb63c | 8 |
| expr_17 | ExprNode | (unique, 0x10000009, 1) (ram, 0xde1772, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7cb63c | 9 |
| expr_19 | ExprNode | (unique, 0x1000000a, 1) (ram, 0xde1771, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7cb63c | 10 |
| expr_21 | ExprNode | (unique, 0x1000000c, 1) (unique, 0x10000009, 1), (unique, 0x1000000a, 1) | — | — |
| stmt_22 | StmtNode | return | 0x7cb644 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7cb644 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7cb644 | 13 |
| expr_27 | ExprNode | (ram, 0xde1770, 1) (ram, 0xde1770, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7cb644 | 14 |
| expr_29 | ExprNode | (ram, 0xde1771, 1) (ram, 0xde1771, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7cb644 | 15 |
| expr_31 | ExprNode | (ram, 0xde1772, 1) (ram, 0xde1772, 1) | — | — |
| stmt_32 | StmtNode | load | 0x7cb648 | 16 |
| expr_33 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7cb64c | 17 |
| expr_35 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_36 | StmtNode | branch | 0x7cb64c | 18 |
| expr_37 | ExprNode | None (ram, 0x7cb688, 1), (unique, 0x31500, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x7cb650 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7cb658 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xffffffff, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7cb658 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7cb658 | 22 |
| expr_45 | ExprNode | (register, 0x4050, 2) (unique, 0x4a500, 2), (unique, 0x4a900, 2) | — | — |
| stmt_46 | StmtNode | branch | 0x7cb65c | 23 |
| expr_47 | ExprNode | None (ram, 0x7cb668, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x7cb660 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7cb664 | 25 |
| expr_51 | ExprNode | (unique, 0x2200, 1) (register, 0x4008, 4), (register, 0x4040, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x7cb664 | 26 |
| expr_53 | ExprNode | None (ram, 0x7cb690, 1), (unique, 0x2200, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x7cb670 | 27 |
| expr_55 | ExprNode | (unique, 0x1d00, 1) (const, 0x7f, 2), (register, 0x4050, 2) | — | — |
| stmt_56 | StmtNode | branch | 0x7cb670 | 28 |
| expr_57 | ExprNode | None (ram, 0x7cb698, 1), (unique, 0x1d00, 1) | — | — |
| stmt_58 | StmtNode | load | 0x7cb674 | 29 |
| expr_59 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7cb674 | 30 |
| expr_61 | ExprNode | (unique, 0x10000018, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7cb674 | 31 |
| expr_63 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (unique, 0x10000018, 8), (const, 0... | — | — |
| stmt_64 | StmtNode | assignment | 0x7cb67c | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7cb680 | 33 |
| expr_67 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a900, 2), (const, 0x0, 2) | — | — |
| stmt_68 | StmtNode | branch | 0x7cb680 | 34 |
| expr_69 | ExprNode | None (ram, 0x7cb658, 1), (unique, 0x31300, 1) | — | — |
| stmt_70 | StmtNode | return | 0x7cb684 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x7cb684 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x7cb684 | 37 |
| expr_75 | ExprNode | (ram, 0xde1770, 1) (ram, 0xde1770, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x7cb684 | 38 |
| expr_77 | ExprNode | (ram, 0xde1771, 1) (ram, 0xde1771, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x7cb684 | 39 |
| expr_79 | ExprNode | (ram, 0xde1772, 1) (ram, 0xde1772, 1) | — | — |
| stmt_80 | StmtNode | return | 0x7cb68c | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x7cb68c | 41 |
| expr_83 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x7cb68c | 42 |
| expr_85 | ExprNode | (ram, 0xde1770, 1) (ram, 0xde1770, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x7cb68c | 43 |
| expr_87 | ExprNode | (ram, 0xde1771, 1) (ram, 0xde1771, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x7cb68c | 44 |
| expr_89 | ExprNode | (ram, 0xde1772, 1) (ram, 0xde1772, 1) | — | — |
| stmt_90 | StmtNode | return | 0x7cb694 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x7cb694 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x7cb694 | 47 |
| expr_95 | ExprNode | (ram, 0xde1770, 1) (ram, 0xde1770, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x7cb694 | 48 |
| expr_97 | ExprNode | (ram, 0xde1771, 1) (ram, 0xde1771, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x7cb694 | 49 |
| expr_99 | ExprNode | (ram, 0xde1772, 1) (ram, 0xde1772, 1) | — | — |
| stmt_100 | StmtNode | return | 0x7cb69c | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x7cb69c | 51 |
| expr_103 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x7cb69c | 52 |
| expr_105 | ExprNode | (ram, 0xde1770, 1) (ram, 0xde1770, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x7cb69c | 53 |
| expr_107 | ExprNode | (ram, 0xde1771, 1) (ram, 0xde1771, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x7cb69c | 54 |
| expr_109 | ExprNode | (ram, 0xde1772, 1) (ram, 0xde1772, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7cb610 | (unique, 0x31500, 1) = int_notequal((ram, 0xde1770, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xde1770, 1), (const, 0x0, 1) | inferred |
| 1 | 0x7cb610 | if ((unique, 0x31500, 1)) goto (ram, 0x7cb61c, 1) |  | (ram, 0x7cb61c, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x7cb618 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 3 | 0x7cb618 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 4 | 0x7cb618 | (ram, 0xde1770, 1) = copy((ram, 0xde1770, 1)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1) | inferred |
| 5 | 0x7cb618 | (ram, 0xde1771, 1) = copy((ram, 0xde1771, 1)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1) | inferred |
| 6 | 0x7cb618 | (ram, 0xde1772, 1) = copy((ram, 0xde1772, 1)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1) | inferred |
| 7 | 0x7cb63c | if ((unique, 0x1000000c, 1)) goto (ram, 0x7cb648, 1) |  | (ram, 0x7cb648, 1), (unique, 0x1000000c, 1) | inferred |
| 8 | 0x7cb63c | (unique, 0x10000009, 1) = int_notequal((ram, 0xde1772, 1), (const, 0x0, 1)) | (unique, 0x10000009, 1) | (ram, 0xde1772, 1), (const, 0x0, 1) | inferred |
| 9 | 0x7cb63c | (unique, 0x1000000a, 1) = int_notequal((ram, 0xde1771, 1), (const, 0x0, 1)) | (unique, 0x1000000a, 1) | (ram, 0xde1771, 1), (const, 0x0, 1) | inferred |
| 10 | 0x7cb63c | (unique, 0x1000000c, 1) = bool_or((unique, 0x10000009, 1), (unique, 0x1000000a, 1)) | (unique, 0x1000000c, 1) | (unique, 0x10000009, 1), (unique, 0x1000000a, 1) | inferred |
| 11 | 0x7cb644 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 12 | 0x7cb644 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 13 | 0x7cb644 | (ram, 0xde1770, 1) = copy((ram, 0xde1770, 1)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1) | inferred |
| 14 | 0x7cb644 | (ram, 0xde1771, 1) = copy((ram, 0xde1771, 1)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1) | inferred |
| 15 | 0x7cb644 | (ram, 0xde1772, 1) = copy((ram, 0xde1772, 1)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1) | inferred |
| 16 | 0x7cb648 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 17 | 0x7cb64c | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 18 | 0x7cb64c | if ((unique, 0x31500, 1)) goto (ram, 0x7cb688, 1) |  | (ram, 0x7cb688, 1), (unique, 0x31500, 1) | inferred |
| 19 | 0x7cb650 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 20 | 0x7cb658 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xffffffff, 4) | inferred |
| 21 | 0x7cb658 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 22 | 0x7cb658 | (register, 0x4050, 2) = phi((unique, 0x4a500, 2), (unique, 0x4a900, 2)) | (register, 0x4050, 2) | (unique, 0x4a500, 2), (unique, 0x4a900, 2) | inferred |
| 23 | 0x7cb65c | if ((register, 0x108, 1)) goto (ram, 0x7cb668, 1) |  | (ram, 0x7cb668, 1), (register, 0x108, 1) | inferred |
| 24 | 0x7cb660 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 25 | 0x7cb664 | (unique, 0x2200, 1) = int_slessequal((register, 0x4008, 4), (register, 0x4040, 4)) | (unique, 0x2200, 1) | (register, 0x4008, 4), (register, 0x4040, 4) | inferred |
| 26 | 0x7cb664 | if ((unique, 0x2200, 1)) goto (ram, 0x7cb690, 1) |  | (ram, 0x7cb690, 1), (unique, 0x2200, 1) | inferred |
| 27 | 0x7cb670 | (unique, 0x1d00, 1) = int_less((const, 0x7f, 2), (register, 0x4050, 2)) | (unique, 0x1d00, 1) | (const, 0x7f, 2), (register, 0x4050, 2) | inferred |
| 28 | 0x7cb670 | if ((unique, 0x1d00, 1)) goto (ram, 0x7cb698, 1) |  | (ram, 0x7cb698, 1), (unique, 0x1d00, 1) | inferred |
| 29 | 0x7cb674 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 30 | 0x7cb674 | (unique, 0x10000018, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x10000018, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 31 | 0x7cb674 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (unique, 0x10000018, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (unique, 0x10000018, 8), (const, 0x2, 8) | inferred |
| 32 | 0x7cb67c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 33 | 0x7cb680 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a900, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a900, 2), (const, 0x0, 2) | inferred |
| 34 | 0x7cb680 | if ((unique, 0x31300, 1)) goto (ram, 0x7cb658, 1) |  | (ram, 0x7cb658, 1), (unique, 0x31300, 1) | inferred |
| 35 | 0x7cb684 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 36 | 0x7cb684 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 37 | 0x7cb684 | (ram, 0xde1770, 1) = copy((ram, 0xde1770, 1)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1) | inferred |
| 38 | 0x7cb684 | (ram, 0xde1771, 1) = copy((ram, 0xde1771, 1)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1) | inferred |
| 39 | 0x7cb684 | (ram, 0xde1772, 1) = copy((ram, 0xde1772, 1)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1) | inferred |
| 40 | 0x7cb68c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 41 | 0x7cb68c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 42 | 0x7cb68c | (ram, 0xde1770, 1) = copy((ram, 0xde1770, 1)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1) | inferred |
| 43 | 0x7cb68c | (ram, 0xde1771, 1) = copy((ram, 0xde1771, 1)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1) | inferred |
| 44 | 0x7cb68c | (ram, 0xde1772, 1) = copy((ram, 0xde1772, 1)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1) | inferred |
| 45 | 0x7cb694 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 46 | 0x7cb694 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 47 | 0x7cb694 | (ram, 0xde1770, 1) = copy((ram, 0xde1770, 1)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1) | inferred |
| 48 | 0x7cb694 | (ram, 0xde1771, 1) = copy((ram, 0xde1771, 1)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1) | inferred |
| 49 | 0x7cb694 | (ram, 0xde1772, 1) = copy((ram, 0xde1772, 1)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1) | inferred |
| 50 | 0x7cb69c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 51 | 0x7cb69c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 52 | 0x7cb69c | (ram, 0xde1770, 1) = copy((ram, 0xde1770, 1)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1) | inferred |
| 53 | 0x7cb69c | (ram, 0xde1771, 1) = copy((ram, 0xde1771, 1)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1) | inferred |
| 54 | 0x7cb69c | (ram, 0xde1772, 1) = copy((ram, 0xde1772, 1)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x7cb604\n0x7cb610"]
    BB1["Block 1\n0x7cb61c\n0x7cb63c"]
    BB2["Block 2\n0x7cb648\n0x7cb64c"]
    BB3["Block 3\n0x7cb688\n0x7cb68c"]
    BB4["Block 4\n0x7cb650\n0x7cb654"]
    BB5["Block 5\n0x7cb658\n0x7cb65c"]
    BB6["Block 6\n0x7cb660\n0x7cb664"]
    BB7["Block 7\n0x7cb690\n0x7cb694"]
    BB8["Block 8\n0x7cb668\n0x7cb670"]
    BB9["Block 9\n0x7cb698\n0x7cb69c"]
    BB10["Block 10\n0x7cb674\n0x7cb680"]
    BB11["Block 11\n0x7cb684\n0x7cb684"]
    BB12["Block 12\n0x7cb640\n0x7cb644"]
    BB13["Block 13\n0x7cb614\n0x7cb618"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB13
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB12
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cb604 | 0x7cb610 | 0 | 2 |
| 1 | 0x7cb61c | 0x7cb63c | 1 | 2 |
| 2 | 0x7cb648 | 0x7cb64c | 1 | 2 |
| 3 | 0x7cb688 | 0x7cb68c | 1 | 0 |
| 4 | 0x7cb650 | 0x7cb654 | 1 | 1 |
| 5 | 0x7cb658 | 0x7cb65c | 2 | 2 |
| 6 | 0x7cb660 | 0x7cb664 | 1 | 2 |
| 7 | 0x7cb690 | 0x7cb694 | 1 | 0 |
| 8 | 0x7cb668 | 0x7cb670 | 2 | 2 |
| 9 | 0x7cb698 | 0x7cb69c | 1 | 0 |
| 10 | 0x7cb674 | 0x7cb680 | 1 | 2 |
| 11 | 0x7cb684 | 0x7cb684 | 1 | 0 |
| 12 | 0x7cb640 | 0x7cb644 | 1 | 0 |
| 13 | 0x7cb614 | 0x7cb618 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x7cb604\n0x7cb613"]
    BB1["Block 1\n0x7cb614\n0x7cb61b"]
    BB2["Block 2\n0x7cb61c\n0x7cb63f"]
    BB3["Block 3\n0x7cb640\n0x7cb647"]
    BB4["Block 4\n0x7cb648\n0x7cb64f"]
    BB5["Block 5\n0x7cb650\n0x7cb657"]
    BB6["Block 6\n0x7cb658\n0x7cb65f"]
    BB7["Block 7\n0x7cb660\n0x7cb667"]
    BB8["Block 8\n0x7cb668\n0x7cb673"]
    BB9["Block 9\n0x7cb674\n0x7cb683"]
    BB10["Block 10\n0x7cb684\n0x7cb687"]
    BB11["Block 11\n0x7cb688\n0x7cb68f"]
    BB12["Block 12\n0x7cb690\n0x7cb697"]
    BB13["Block 13\n0x7cb698\n0x7cb69f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB6
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7cb604 | 0x7cb613 | 4 |
| 1 | 0x7cb614 | 0x7cb61b | 2 |
| 2 | 0x7cb61c | 0x7cb63f | 9 |
| 3 | 0x7cb640 | 0x7cb647 | 2 |
| 4 | 0x7cb648 | 0x7cb64f | 2 |
| 5 | 0x7cb650 | 0x7cb657 | 2 |
| 6 | 0x7cb658 | 0x7cb65f | 2 |
| 7 | 0x7cb660 | 0x7cb667 | 2 |
| 8 | 0x7cb668 | 0x7cb673 | 3 |
| 9 | 0x7cb674 | 0x7cb683 | 4 |
| 10 | 0x7cb684 | 0x7cb687 | 1 |
| 11 | 0x7cb688 | 0x7cb68f | 2 |
| 12 | 0x7cb690 | 0x7cb697 | 2 |
| 13 | 0x7cb698 | 0x7cb69f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 1 | 12 |
| 0 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pCharacters | GxtChar * |
| parameter | length | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886358` | — | — | INDIRECTION | No | Yes |
| `0x909c88` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | containsNonAscii | — | DATA | Yes | Yes |
