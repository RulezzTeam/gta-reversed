# Function: `AddJapaneseTexture`

> **Qualified Name:** `CFont::AddJapaneseTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cbca4` |
| **Signature** | `void AddJapaneseTexture(void)` |
| **Return Type** | `void` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x7cbca4` .. `0x7cbd3f` |

## Function Metadata

**Comment:**

font.cpp:344
DWARF DIE: 122cf26
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7cbca4
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: void AddJapaneseTexture(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddStandardTexture @ 0x7cbd40 | CFont
 * CALLEE: SetTexture @ 0x322010 | CSprite2d
 * CALLEE: ReadMetFile @ 0x7cb988 | (global)
 */

/* font.cpp:344
   DWARF DIE: 122cf26
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CFont::AddJapaneseTexture(void)

{
                    /* Unresolved local var: bool FirstTime@[???] */
  if ((IsInitialized) && (UsingJapaneseLanguage == '\0')) {
                    /* Begin: inline void ClearSpecialLanguages(void) */
    UsingJapaneseLanguage = '\0';
    UsingRussianLanguage = '\0';
    UsingKoreanLanguage = '\0';
    UsingEFIGSLanguage = '\0';
    AddStandardTexture();
    UsingJapaneseLanguage = '\x01';
    CSprite2d::SetTexture(Sprite + 2,"Textures\\Fonts\\JapaneseFont.png");
    ReadMetFile("Textures\\Fonts\\JapaneseFont.met",0x400);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7cbcbc` | **CBRANCH** | `` | `(ram, 0x7cbd34, 1), (ram, 0xde1774, 1)` | Conditional branch based on boolean condition |
| 1 | `0x7cbccc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xde1770, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2 | `0x7cbccc` | **CBRANCH** | `` | `(ram, 0x7cbd34, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3 | `0x7cbcd0` | **COPY** | `(ram, 0xde1770, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x7cbcec` | **COPY** | `(ram, 0xde1771, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x7cbcf0` | **COPY** | `(ram, 0xde1772, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6 | `0x7cbcf4` | **COPY** | `(ram, 0xde1773, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7 | `0x7cbcf8` | **CALL** | `` | `(ram, 0x7cbd40, 8)` | Direct function call |
| 8 | `0x7cbcf8` | **INDIRECT** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7cbcf8` | **INDIRECT** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7cbcf8` | **INDIRECT** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7cbcf8` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7cbcf8` | **INDIRECT** | `(ram, 0xde1774, 1)` | `(ram, 0xde1774, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7cbd00` | **COPY** | `(ram, 0xde1770, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 14 | `0x7cbd18` | **CALL** | `` | `(ram, 0x322010, 8), (unique, 0x10000035, 8), (unique, 0x1000001d, 8)` | Direct function call |
| 15 | `0x7cbd18` | **INDIRECT** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7cbd18` | **INDIRECT** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7cbd18` | **INDIRECT** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7cbd18` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7cbd18` | **INDIRECT** | `(ram, 0xde1774, 1)` | `(ram, 0xde1774, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7cbd18` | **COPY** | `(unique, 0x1000001d, 8)` | `(const, 0x864592, 8)` | Direct copy/assignment of a value |
| 21 | `0x7cbd18` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(const, 0x0, 8), (const, 0xdcc398, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7cbd18` | **PTRADD** | `(unique, 0x10000035, 8)` | `(unique, 0x1000002d, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x7cbd30` | **CALL** | `` | `(ram, 0x7cb988, 8), (unique, 0x10000025, 8), (const, 0x400, 4)` | Direct function call |
| 24 | `0x7cbd30` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 25 | `0x7cbd30` | **INDIRECT** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7cbd30` | **COPY** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1)` | Direct copy/assignment of a value |
| 27 | `0x7cbd30` | **INDIRECT** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7cbd30` | **COPY** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1)` | Direct copy/assignment of a value |
| 29 | `0x7cbd30` | **INDIRECT** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7cbd30` | **COPY** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1)` | Direct copy/assignment of a value |
| 31 | `0x7cbd30` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7cbd30` | **COPY** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1)` | Direct copy/assignment of a value |
| 33 | `0x7cbd30` | **INDIRECT** | `(ram, 0xde1774, 1)` | `(ram, 0xde1774, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7cbd30` | **COPY** | `(ram, 0xde1774, 1)` | `(ram, 0xde1774, 1)` | Direct copy/assignment of a value |
| 35 | `0x7cbd30` | **COPY** | `(unique, 0x10000025, 8)` | `(const, 0x8645b2, 8)` | Direct copy/assignment of a value |
| 36 | `0x7cbd3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 37 | `0x7cbd3c` | **COPY** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1)` | Direct copy/assignment of a value |
| 38 | `0x7cbd3c` | **COPY** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1)` | Direct copy/assignment of a value |
| 39 | `0x7cbd3c` | **COPY** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1)` | Direct copy/assignment of a value |
| 40 | `0x7cbd3c` | **COPY** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1)` | Direct copy/assignment of a value |
| 41 | `0x7cbd3c` | **COPY** | `(ram, 0xde1774, 1)` | `(ram, 0xde1774, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 89 | Edges: 88

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7cbca4 | — |
| block_1 | BlockNode | B1 | 0x7cbcc0 | — |
| block_2 | BlockNode | B2 | 0x7cbd34 | — |
| block_3 | BlockNode | B3 | 0x7cbcd0 | — |
| stmt_0 | StmtNode | branch | 0x7cbcbc | 0 |
| expr_1 | ExprNode | None (ram, 0x7cbd34, 1), (ram, 0xde1774, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x7cbccc | 1 |
| expr_3 | ExprNode | (unique, 0x31300, 1) (ram, 0xde1770, 1), (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x7cbccc | 2 |
| expr_5 | ExprNode | None (ram, 0x7cbd34, 1), (unique, 0x31300, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7cbcd0 | 3 |
| expr_7 | ExprNode | (ram, 0xde1770, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7cbcec | 4 |
| expr_9 | ExprNode | (ram, 0xde1771, 1) (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7cbcf0 | 5 |
| expr_11 | ExprNode | (ram, 0xde1772, 1) (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7cbcf4 | 6 |
| expr_13 | ExprNode | (ram, 0xde1773, 1) (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | call | 0x7cbcf8 | 7 |
| expr_15 | ExprNode | None (ram, 0x7cbd40, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7cbcf8 | 8 |
| expr_17 | ExprNode | (ram, 0xde1770, 1) (ram, 0xde1770, 1), (const, 0x3a, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7cbcf8 | 9 |
| expr_19 | ExprNode | (ram, 0xde1771, 1) (ram, 0xde1771, 1), (const, 0x3a, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7cbcf8 | 10 |
| expr_21 | ExprNode | (ram, 0xde1772, 1) (ram, 0xde1772, 1), (const, 0x3a, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7cbcf8 | 11 |
| expr_23 | ExprNode | (ram, 0xde1773, 1) (ram, 0xde1773, 1), (const, 0x3a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7cbcf8 | 12 |
| expr_25 | ExprNode | (ram, 0xde1774, 1) (ram, 0xde1774, 1), (const, 0x3a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7cbd00 | 13 |
| expr_27 | ExprNode | (ram, 0xde1770, 1) (const, 0x1, 1) | — | — |
| stmt_28 | StmtNode | call | 0x7cbd18 | 14 |
| expr_29 | ExprNode | None (ram, 0x322010, 8), (unique, 0x10000035, 8), (unique, 0x1000001d, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7cbd18 | 15 |
| expr_31 | ExprNode | (ram, 0xde1770, 1) (ram, 0xde1770, 1), (const, 0x52, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7cbd18 | 16 |
| expr_33 | ExprNode | (ram, 0xde1771, 1) (ram, 0xde1771, 1), (const, 0x52, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7cbd18 | 17 |
| expr_35 | ExprNode | (ram, 0xde1772, 1) (ram, 0xde1772, 1), (const, 0x52, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7cbd18 | 18 |
| expr_37 | ExprNode | (ram, 0xde1773, 1) (ram, 0xde1773, 1), (const, 0x52, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7cbd18 | 19 |
| expr_39 | ExprNode | (ram, 0xde1774, 1) (ram, 0xde1774, 1), (const, 0x52, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7cbd18 | 20 |
| expr_41 | ExprNode | (unique, 0x1000001d, 8) (const, 0x864592, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7cbd18 | 21 |
| expr_43 | ExprNode | (unique, 0x1000002d, 8) (const, 0x0, 8), (const, 0xdcc398, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7cbd18 | 22 |
| expr_45 | ExprNode | (unique, 0x10000035, 8) (unique, 0x1000002d, 8), (const, 0x2, 8), (const, 0x8... | — | — |
| stmt_46 | StmtNode | call | 0x7cbd30 | 23 |
| expr_47 | ExprNode | None (ram, 0x7cb988, 8), (unique, 0x10000025, 8), (const, 0x400, 4) | — | — |
| stmt_48 | StmtNode | return | 0x7cbd30 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7cbd30 | 25 |
| expr_51 | ExprNode | (ram, 0xde1770, 1) (ram, 0xde1770, 1), (const, 0x65, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7cbd30 | 26 |
| expr_53 | ExprNode | (ram, 0xde1770, 1) (ram, 0xde1770, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x7cbd30 | 27 |
| expr_55 | ExprNode | (ram, 0xde1771, 1) (ram, 0xde1771, 1), (const, 0x65, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7cbd30 | 28 |
| expr_57 | ExprNode | (ram, 0xde1771, 1) (ram, 0xde1771, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x7cbd30 | 29 |
| expr_59 | ExprNode | (ram, 0xde1772, 1) (ram, 0xde1772, 1), (const, 0x65, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7cbd30 | 30 |
| expr_61 | ExprNode | (ram, 0xde1772, 1) (ram, 0xde1772, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7cbd30 | 31 |
| expr_63 | ExprNode | (ram, 0xde1773, 1) (ram, 0xde1773, 1), (const, 0x65, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7cbd30 | 32 |
| expr_65 | ExprNode | (ram, 0xde1773, 1) (ram, 0xde1773, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x7cbd30 | 33 |
| expr_67 | ExprNode | (ram, 0xde1774, 1) (ram, 0xde1774, 1), (const, 0x65, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7cbd30 | 34 |
| expr_69 | ExprNode | (ram, 0xde1774, 1) (ram, 0xde1774, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x7cbd30 | 35 |
| expr_71 | ExprNode | (unique, 0x10000025, 8) (const, 0x8645b2, 8) | — | — |
| stmt_72 | StmtNode | return | 0x7cbd3c | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7cbd3c | 37 |
| expr_75 | ExprNode | (ram, 0xde1770, 1) (ram, 0xde1770, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x7cbd3c | 38 |
| expr_77 | ExprNode | (ram, 0xde1771, 1) (ram, 0xde1771, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x7cbd3c | 39 |
| expr_79 | ExprNode | (ram, 0xde1772, 1) (ram, 0xde1772, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x7cbd3c | 40 |
| expr_81 | ExprNode | (ram, 0xde1773, 1) (ram, 0xde1773, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x7cbd3c | 41 |
| expr_83 | ExprNode | (ram, 0xde1774, 1) (ram, 0xde1774, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7cbcbc | if ((ram, 0xde1774, 1)) goto (ram, 0x7cbd34, 1) |  | (ram, 0x7cbd34, 1), (ram, 0xde1774, 1) | inferred |
| 1 | 0x7cbccc | (unique, 0x31300, 1) = int_equal((ram, 0xde1770, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xde1770, 1), (const, 0x0, 1) | inferred |
| 2 | 0x7cbccc | if ((unique, 0x31300, 1)) goto (ram, 0x7cbd34, 1) |  | (ram, 0x7cbd34, 1), (unique, 0x31300, 1) | inferred |
| 3 | 0x7cbcd0 | (ram, 0xde1770, 1) = copy((const, 0x0, 1)) | (ram, 0xde1770, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x7cbcec | (ram, 0xde1771, 1) = copy((const, 0x0, 1)) | (ram, 0xde1771, 1) | (const, 0x0, 1) | inferred |
| 5 | 0x7cbcf0 | (ram, 0xde1772, 1) = copy((const, 0x0, 1)) | (ram, 0xde1772, 1) | (const, 0x0, 1) | inferred |
| 6 | 0x7cbcf4 | (ram, 0xde1773, 1) = copy((const, 0x0, 1)) | (ram, 0xde1773, 1) | (const, 0x0, 1) | inferred |
| 7 | 0x7cbcf8 | (ram, 0x7cbd40, 8)() |  | (ram, 0x7cbd40, 8) | inferred |
| 8 | 0x7cbcf8 | (ram, 0xde1770, 1) = indirect((ram, 0xde1770, 1), (const, 0x3a, 4)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1), (const, 0x3a, 4) | inferred |
| 9 | 0x7cbcf8 | (ram, 0xde1771, 1) = indirect((ram, 0xde1771, 1), (const, 0x3a, 4)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1), (const, 0x3a, 4) | inferred |
| 10 | 0x7cbcf8 | (ram, 0xde1772, 1) = indirect((ram, 0xde1772, 1), (const, 0x3a, 4)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1), (const, 0x3a, 4) | inferred |
| 11 | 0x7cbcf8 | (ram, 0xde1773, 1) = indirect((ram, 0xde1773, 1), (const, 0x3a, 4)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (const, 0x3a, 4) | inferred |
| 12 | 0x7cbcf8 | (ram, 0xde1774, 1) = indirect((ram, 0xde1774, 1), (const, 0x3a, 4)) | (ram, 0xde1774, 1) | (ram, 0xde1774, 1), (const, 0x3a, 4) | inferred |
| 13 | 0x7cbd00 | (ram, 0xde1770, 1) = copy((const, 0x1, 1)) | (ram, 0xde1770, 1) | (const, 0x1, 1) | inferred |
| 14 | 0x7cbd18 | (ram, 0x322010, 8)((unique, 0x10000035, 8), (unique, 0x1000001d, 8)) |  | (ram, 0x322010, 8), (unique, 0x10000035, 8), (unique, 0x1000001d, 8) | inferred |
| 15 | 0x7cbd18 | (ram, 0xde1770, 1) = indirect((ram, 0xde1770, 1), (const, 0x52, 4)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1), (const, 0x52, 4) | inferred |
| 16 | 0x7cbd18 | (ram, 0xde1771, 1) = indirect((ram, 0xde1771, 1), (const, 0x52, 4)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1), (const, 0x52, 4) | inferred |
| 17 | 0x7cbd18 | (ram, 0xde1772, 1) = indirect((ram, 0xde1772, 1), (const, 0x52, 4)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1), (const, 0x52, 4) | inferred |
| 18 | 0x7cbd18 | (ram, 0xde1773, 1) = indirect((ram, 0xde1773, 1), (const, 0x52, 4)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (const, 0x52, 4) | inferred |
| 19 | 0x7cbd18 | (ram, 0xde1774, 1) = indirect((ram, 0xde1774, 1), (const, 0x52, 4)) | (ram, 0xde1774, 1) | (ram, 0xde1774, 1), (const, 0x52, 4) | inferred |
| 20 | 0x7cbd18 | (unique, 0x1000001d, 8) = copy((const, 0x864592, 8)) | (unique, 0x1000001d, 8) | (const, 0x864592, 8) | inferred |
| 21 | 0x7cbd18 | (unique, 0x1000002d, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc398, 8)) | (unique, 0x1000002d, 8) | (const, 0x0, 8), (const, 0xdcc398, 8) | inferred |
| 22 | 0x7cbd18 | (unique, 0x10000035, 8) = ptradd((unique, 0x1000002d, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x10000035, 8) | (unique, 0x1000002d, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 23 | 0x7cbd30 | (ram, 0x7cb988, 8)((unique, 0x10000025, 8), (const, 0x400, 4)) |  | (ram, 0x7cb988, 8), (unique, 0x10000025, 8), (const, 0x400, 4) | inferred |
| 24 | 0x7cbd30 | return  |  | (const, 0x0, 8) | inferred |
| 25 | 0x7cbd30 | (ram, 0xde1770, 1) = indirect((ram, 0xde1770, 1), (const, 0x65, 4)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1), (const, 0x65, 4) | inferred |
| 26 | 0x7cbd30 | (ram, 0xde1770, 1) = copy((ram, 0xde1770, 1)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1) | inferred |
| 27 | 0x7cbd30 | (ram, 0xde1771, 1) = indirect((ram, 0xde1771, 1), (const, 0x65, 4)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1), (const, 0x65, 4) | inferred |
| 28 | 0x7cbd30 | (ram, 0xde1771, 1) = copy((ram, 0xde1771, 1)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1) | inferred |
| 29 | 0x7cbd30 | (ram, 0xde1772, 1) = indirect((ram, 0xde1772, 1), (const, 0x65, 4)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1), (const, 0x65, 4) | inferred |
| 30 | 0x7cbd30 | (ram, 0xde1772, 1) = copy((ram, 0xde1772, 1)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1) | inferred |
| 31 | 0x7cbd30 | (ram, 0xde1773, 1) = indirect((ram, 0xde1773, 1), (const, 0x65, 4)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (const, 0x65, 4) | inferred |
| 32 | 0x7cbd30 | (ram, 0xde1773, 1) = copy((ram, 0xde1773, 1)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1) | inferred |
| 33 | 0x7cbd30 | (ram, 0xde1774, 1) = indirect((ram, 0xde1774, 1), (const, 0x65, 4)) | (ram, 0xde1774, 1) | (ram, 0xde1774, 1), (const, 0x65, 4) | inferred |
| 34 | 0x7cbd30 | (ram, 0xde1774, 1) = copy((ram, 0xde1774, 1)) | (ram, 0xde1774, 1) | (ram, 0xde1774, 1) | inferred |
| 35 | 0x7cbd30 | (unique, 0x10000025, 8) = copy((const, 0x8645b2, 8)) | (unique, 0x10000025, 8) | (const, 0x8645b2, 8) | inferred |
| 36 | 0x7cbd3c | return  |  | (const, 0x0, 8) | inferred |
| 37 | 0x7cbd3c | (ram, 0xde1770, 1) = copy((ram, 0xde1770, 1)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1) | inferred |
| 38 | 0x7cbd3c | (ram, 0xde1771, 1) = copy((ram, 0xde1771, 1)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1) | inferred |
| 39 | 0x7cbd3c | (ram, 0xde1772, 1) = copy((ram, 0xde1772, 1)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1) | inferred |
| 40 | 0x7cbd3c | (ram, 0xde1773, 1) = copy((ram, 0xde1773, 1)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1) | inferred |
| 41 | 0x7cbd3c | (ram, 0xde1774, 1) = copy((ram, 0xde1774, 1)) | (ram, 0xde1774, 1) | (ram, 0xde1774, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7cbca4\n0x7cbcbc"]
    BB1["Block 1\n0x7cbcc0\n0x7cbccc"]
    BB2["Block 2\n0x7cbd34\n0x7cbd3c"]
    BB3["Block 3\n0x7cbcd0\n0x7cbd30"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cbca4 | 0x7cbcbc | 0 | 2 |
| 1 | 0x7cbcc0 | 0x7cbccc | 1 | 2 |
| 2 | 0x7cbd34 | 0x7cbd3c | 2 | 0 |
| 3 | 0x7cbcd0 | 0x7cbd30 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7cbca4\n0x7cbcbf"]
    BB1["Block 1\n0x7cbcc0\n0x7cbccf"]
    BB2["Block 2\n0x7cbcd0\n0x7cbd33"]
    BB3["Block 3\n0x7cbd34\n0x7cbd3f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7cbca4 | 0x7cbcbf | 7 |
| 1 | 0x7cbcc0 | 0x7cbccf | 4 |
| 2 | 0x7cbcd0 | 0x7cbd33 | 25 |
| 3 | 0x7cbd34 | 0x7cbd3f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7cbd40, 8) |
| call_arg | callee: (ram, 0x322010, 8) |
| call_arg | callee: (ram, 0x7cb988, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddJapaneseTexture["AddJapaneseTexture"]
    AddJapaneseTexture_caller["AddJapaneseTexture"]
    AddJapaneseTexture_caller --> AddJapaneseTexture
    AddStandardTexture_callee["AddStandardTexture"]
    AddJapaneseTexture -->|"call"| AddStandardTexture_callee
    SetTexture_callee["SetTexture"]
    AddJapaneseTexture -->|"call"| SetTexture_callee
    ReadMetFile_callee["ReadMetFile"]
    AddJapaneseTexture -->|"call"| ReadMetFile_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddJapaneseTexture` | `CFont` | `0x31b530` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddStandardTexture` | `CFont` | `0x7cbd40` | `0x7cbcf8` | No | No |  |
| `SetTexture` | `CSprite2d` | `0x322010` | `0x7cbd18` | No | Yes | SetTexture |
| `ReadMetFile` | `—` | `0x7cb988` | `0x7cbd30` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93eb48` | — | — | DATA | No | Yes |
| `0x31b53c` | CFont::AddJapaneseTexture | CFont | COMPUTED_CALL | Yes | Yes |
| `0x886388` | — | — | INDIRECTION | No | Yes |
| `0x909d30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CFont::AddJapaneseTexture | CFont | WRITE | Yes | Yes |

## Class Context: `CFont`

```mermaid
classDiagram
    class CFont {
        undefined ?
        GetStringWidth()
        SetEdge()
        Shutdown()
        AddJapaneseTexture()
        ClearSpecialLanguages()
    }
    note "No inheritance relations found"
```

