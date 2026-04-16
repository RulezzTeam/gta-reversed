# Function: `AddEFIGSFont`

> **Qualified Name:** `CFont::AddEFIGSFont`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cbdec` |
| **Signature** | `void AddEFIGSFont(void)` |
| **Return Type** | `void` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x7cbdec` .. `0x7cbe5b` |

## Function Metadata

**Comment:**

font.cpp:385
DWARF DIE: 122f292
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7cbdec
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: void AddEFIGSFont(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddStandardTexture @ 0x7cbd40 | CFont
 * CALLEE: Delete @ 0x32cd50 | CSprite2d
 */

/* font.cpp:385
   DWARF DIE: 122f292
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CFont::AddEFIGSFont(void)

{
                    /* Unresolved local var: int32 fontTxdId@[???] */
  if ((IsInitialized) && (UsingEFIGSLanguage == '\0')) {
                    /* Begin: inline void ClearSpecialLanguages(void) */
    UsingJapaneseLanguage = '\0';
    UsingRussianLanguage = '\0';
    UsingKoreanLanguage = '\0';
    UsingEFIGSLanguage = '\x01';
    AddStandardTexture();
    CSprite2d::Delete(Sprite + 2);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7cbdf8` | **CBRANCH** | `` | `(ram, 0x7cbe58, 1), (ram, 0xde1774, 1)` | Conditional branch based on boolean condition |
| 1 | `0x7cbe08` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xde1773, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2 | `0x7cbe08` | **CBRANCH** | `` | `(ram, 0x7cbe58, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3 | `0x7cbe30` | **COPY** | `(ram, 0xde1770, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x7cbe34` | **COPY** | `(ram, 0xde1771, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x7cbe38` | **COPY** | `(ram, 0xde1772, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6 | `0x7cbe3c` | **COPY** | `(ram, 0xde1773, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 7 | `0x7cbe40` | **CALL** | `` | `(ram, 0x7cbd40, 8)` | Direct function call |
| 8 | `0x7cbe40` | **INDIRECT** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7cbe40` | **INDIRECT** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7cbe40` | **INDIRECT** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7cbe40` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7cbe40` | **INDIRECT** | `(ram, 0xde1774, 1)` | `(ram, 0xde1774, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7cbe54` | **CALL** | `` | `(ram, 0x32cd50, 8), (unique, 0x1000001c, 8)` | Direct function call |
| 14 | `0x7cbe54` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 15 | `0x7cbe54` | **INDIRECT** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7cbe54` | **COPY** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1)` | Direct copy/assignment of a value |
| 17 | `0x7cbe54` | **INDIRECT** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7cbe54` | **COPY** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1)` | Direct copy/assignment of a value |
| 19 | `0x7cbe54` | **INDIRECT** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7cbe54` | **COPY** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1)` | Direct copy/assignment of a value |
| 21 | `0x7cbe54` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7cbe54` | **COPY** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1)` | Direct copy/assignment of a value |
| 23 | `0x7cbe54` | **INDIRECT** | `(ram, 0xde1774, 1)` | `(ram, 0xde1774, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7cbe54` | **COPY** | `(ram, 0xde1774, 1)` | `(ram, 0xde1774, 1)` | Direct copy/assignment of a value |
| 25 | `0x7cbe54` | **PTRSUB** | `(unique, 0x10000014, 8)` | `(const, 0x0, 8), (const, 0xdcc398, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7cbe54` | **PTRADD** | `(unique, 0x1000001c, 8)` | `(unique, 0x10000014, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x7cbe58` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 28 | `0x7cbe58` | **COPY** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1)` | Direct copy/assignment of a value |
| 29 | `0x7cbe58` | **COPY** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1)` | Direct copy/assignment of a value |
| 30 | `0x7cbe58` | **COPY** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1)` | Direct copy/assignment of a value |
| 31 | `0x7cbe58` | **COPY** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1)` | Direct copy/assignment of a value |
| 32 | `0x7cbe58` | **COPY** | `(ram, 0xde1774, 1)` | `(ram, 0xde1774, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |

## Decompiler AST

Nodes: 71 | Edges: 70

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7cbdec | — |
| block_1 | BlockNode | B1 | 0x7cbdfc | — |
| block_2 | BlockNode | B2 | 0x7cbe58 | — |
| block_3 | BlockNode | B3 | 0x7cbe0c | — |
| stmt_0 | StmtNode | branch | 0x7cbdf8 | 0 |
| expr_1 | ExprNode | None (ram, 0x7cbe58, 1), (ram, 0xde1774, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x7cbe08 | 1 |
| expr_3 | ExprNode | (unique, 0x31300, 1) (ram, 0xde1773, 1), (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x7cbe08 | 2 |
| expr_5 | ExprNode | None (ram, 0x7cbe58, 1), (unique, 0x31300, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7cbe30 | 3 |
| expr_7 | ExprNode | (ram, 0xde1770, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7cbe34 | 4 |
| expr_9 | ExprNode | (ram, 0xde1771, 1) (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7cbe38 | 5 |
| expr_11 | ExprNode | (ram, 0xde1772, 1) (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7cbe3c | 6 |
| expr_13 | ExprNode | (ram, 0xde1773, 1) (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | call | 0x7cbe40 | 7 |
| expr_15 | ExprNode | None (ram, 0x7cbd40, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7cbe40 | 8 |
| expr_17 | ExprNode | (ram, 0xde1770, 1) (ram, 0xde1770, 1), (const, 0x31, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7cbe40 | 9 |
| expr_19 | ExprNode | (ram, 0xde1771, 1) (ram, 0xde1771, 1), (const, 0x31, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7cbe40 | 10 |
| expr_21 | ExprNode | (ram, 0xde1772, 1) (ram, 0xde1772, 1), (const, 0x31, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7cbe40 | 11 |
| expr_23 | ExprNode | (ram, 0xde1773, 1) (ram, 0xde1773, 1), (const, 0x31, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7cbe40 | 12 |
| expr_25 | ExprNode | (ram, 0xde1774, 1) (ram, 0xde1774, 1), (const, 0x31, 4) | — | — |
| stmt_26 | StmtNode | call | 0x7cbe54 | 13 |
| expr_27 | ExprNode | None (ram, 0x32cd50, 8), (unique, 0x1000001c, 8) | — | — |
| stmt_28 | StmtNode | return | 0x7cbe54 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7cbe54 | 15 |
| expr_31 | ExprNode | (ram, 0xde1770, 1) (ram, 0xde1770, 1), (const, 0x43, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7cbe54 | 16 |
| expr_33 | ExprNode | (ram, 0xde1770, 1) (ram, 0xde1770, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7cbe54 | 17 |
| expr_35 | ExprNode | (ram, 0xde1771, 1) (ram, 0xde1771, 1), (const, 0x43, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7cbe54 | 18 |
| expr_37 | ExprNode | (ram, 0xde1771, 1) (ram, 0xde1771, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x7cbe54 | 19 |
| expr_39 | ExprNode | (ram, 0xde1772, 1) (ram, 0xde1772, 1), (const, 0x43, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7cbe54 | 20 |
| expr_41 | ExprNode | (ram, 0xde1772, 1) (ram, 0xde1772, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x7cbe54 | 21 |
| expr_43 | ExprNode | (ram, 0xde1773, 1) (ram, 0xde1773, 1), (const, 0x43, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7cbe54 | 22 |
| expr_45 | ExprNode | (ram, 0xde1773, 1) (ram, 0xde1773, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x7cbe54 | 23 |
| expr_47 | ExprNode | (ram, 0xde1774, 1) (ram, 0xde1774, 1), (const, 0x43, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7cbe54 | 24 |
| expr_49 | ExprNode | (ram, 0xde1774, 1) (ram, 0xde1774, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x7cbe54 | 25 |
| expr_51 | ExprNode | (unique, 0x10000014, 8) (const, 0x0, 8), (const, 0xdcc398, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7cbe54 | 26 |
| expr_53 | ExprNode | (unique, 0x1000001c, 8) (unique, 0x10000014, 8), (const, 0x2, 8), (const, 0x8... | — | — |
| stmt_54 | StmtNode | return | 0x7cbe58 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7cbe58 | 28 |
| expr_57 | ExprNode | (ram, 0xde1770, 1) (ram, 0xde1770, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x7cbe58 | 29 |
| expr_59 | ExprNode | (ram, 0xde1771, 1) (ram, 0xde1771, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x7cbe58 | 30 |
| expr_61 | ExprNode | (ram, 0xde1772, 1) (ram, 0xde1772, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7cbe58 | 31 |
| expr_63 | ExprNode | (ram, 0xde1773, 1) (ram, 0xde1773, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x7cbe58 | 32 |
| expr_65 | ExprNode | (ram, 0xde1774, 1) (ram, 0xde1774, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7cbdf8 | if ((ram, 0xde1774, 1)) goto (ram, 0x7cbe58, 1) |  | (ram, 0x7cbe58, 1), (ram, 0xde1774, 1) | inferred |
| 1 | 0x7cbe08 | (unique, 0x31300, 1) = int_equal((ram, 0xde1773, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xde1773, 1), (const, 0x0, 1) | inferred |
| 2 | 0x7cbe08 | if ((unique, 0x31300, 1)) goto (ram, 0x7cbe58, 1) |  | (ram, 0x7cbe58, 1), (unique, 0x31300, 1) | inferred |
| 3 | 0x7cbe30 | (ram, 0xde1770, 1) = copy((const, 0x0, 1)) | (ram, 0xde1770, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x7cbe34 | (ram, 0xde1771, 1) = copy((const, 0x0, 1)) | (ram, 0xde1771, 1) | (const, 0x0, 1) | inferred |
| 5 | 0x7cbe38 | (ram, 0xde1772, 1) = copy((const, 0x0, 1)) | (ram, 0xde1772, 1) | (const, 0x0, 1) | inferred |
| 6 | 0x7cbe3c | (ram, 0xde1773, 1) = copy((const, 0x1, 1)) | (ram, 0xde1773, 1) | (const, 0x1, 1) | inferred |
| 7 | 0x7cbe40 | (ram, 0x7cbd40, 8)() |  | (ram, 0x7cbd40, 8) | inferred |
| 8 | 0x7cbe40 | (ram, 0xde1770, 1) = indirect((ram, 0xde1770, 1), (const, 0x31, 4)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1), (const, 0x31, 4) | inferred |
| 9 | 0x7cbe40 | (ram, 0xde1771, 1) = indirect((ram, 0xde1771, 1), (const, 0x31, 4)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1), (const, 0x31, 4) | inferred |
| 10 | 0x7cbe40 | (ram, 0xde1772, 1) = indirect((ram, 0xde1772, 1), (const, 0x31, 4)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1), (const, 0x31, 4) | inferred |
| 11 | 0x7cbe40 | (ram, 0xde1773, 1) = indirect((ram, 0xde1773, 1), (const, 0x31, 4)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (const, 0x31, 4) | inferred |
| 12 | 0x7cbe40 | (ram, 0xde1774, 1) = indirect((ram, 0xde1774, 1), (const, 0x31, 4)) | (ram, 0xde1774, 1) | (ram, 0xde1774, 1), (const, 0x31, 4) | inferred |
| 13 | 0x7cbe54 | (ram, 0x32cd50, 8)((unique, 0x1000001c, 8)) |  | (ram, 0x32cd50, 8), (unique, 0x1000001c, 8) | inferred |
| 14 | 0x7cbe54 | return  |  | (const, 0x0, 8) | inferred |
| 15 | 0x7cbe54 | (ram, 0xde1770, 1) = indirect((ram, 0xde1770, 1), (const, 0x43, 4)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1), (const, 0x43, 4) | inferred |
| 16 | 0x7cbe54 | (ram, 0xde1770, 1) = copy((ram, 0xde1770, 1)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1) | inferred |
| 17 | 0x7cbe54 | (ram, 0xde1771, 1) = indirect((ram, 0xde1771, 1), (const, 0x43, 4)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1), (const, 0x43, 4) | inferred |
| 18 | 0x7cbe54 | (ram, 0xde1771, 1) = copy((ram, 0xde1771, 1)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1) | inferred |
| 19 | 0x7cbe54 | (ram, 0xde1772, 1) = indirect((ram, 0xde1772, 1), (const, 0x43, 4)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1), (const, 0x43, 4) | inferred |
| 20 | 0x7cbe54 | (ram, 0xde1772, 1) = copy((ram, 0xde1772, 1)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1) | inferred |
| 21 | 0x7cbe54 | (ram, 0xde1773, 1) = indirect((ram, 0xde1773, 1), (const, 0x43, 4)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (const, 0x43, 4) | inferred |
| 22 | 0x7cbe54 | (ram, 0xde1773, 1) = copy((ram, 0xde1773, 1)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1) | inferred |
| 23 | 0x7cbe54 | (ram, 0xde1774, 1) = indirect((ram, 0xde1774, 1), (const, 0x43, 4)) | (ram, 0xde1774, 1) | (ram, 0xde1774, 1), (const, 0x43, 4) | inferred |
| 24 | 0x7cbe54 | (ram, 0xde1774, 1) = copy((ram, 0xde1774, 1)) | (ram, 0xde1774, 1) | (ram, 0xde1774, 1) | inferred |
| 25 | 0x7cbe54 | (unique, 0x10000014, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc398, 8)) | (unique, 0x10000014, 8) | (const, 0x0, 8), (const, 0xdcc398, 8) | inferred |
| 26 | 0x7cbe54 | (unique, 0x1000001c, 8) = ptradd((unique, 0x10000014, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x1000001c, 8) | (unique, 0x10000014, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 27 | 0x7cbe58 | return  |  | (const, 0x0, 8) | inferred |
| 28 | 0x7cbe58 | (ram, 0xde1770, 1) = copy((ram, 0xde1770, 1)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1) | inferred |
| 29 | 0x7cbe58 | (ram, 0xde1771, 1) = copy((ram, 0xde1771, 1)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1) | inferred |
| 30 | 0x7cbe58 | (ram, 0xde1772, 1) = copy((ram, 0xde1772, 1)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1) | inferred |
| 31 | 0x7cbe58 | (ram, 0xde1773, 1) = copy((ram, 0xde1773, 1)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1) | inferred |
| 32 | 0x7cbe58 | (ram, 0xde1774, 1) = copy((ram, 0xde1774, 1)) | (ram, 0xde1774, 1) | (ram, 0xde1774, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7cbdec\n0x7cbdf8"]
    BB1["Block 1\n0x7cbdfc\n0x7cbe08"]
    BB2["Block 2\n0x7cbe58\n0x7cbe58"]
    BB3["Block 3\n0x7cbe0c\n0x7cbe54"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cbdec | 0x7cbdf8 | 0 | 2 |
| 1 | 0x7cbdfc | 0x7cbe08 | 1 | 2 |
| 2 | 0x7cbe58 | 0x7cbe58 | 2 | 0 |
| 3 | 0x7cbe0c | 0x7cbe54 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7cbdec\n0x7cbdfb"]
    BB1["Block 1\n0x7cbdfc\n0x7cbe0b"]
    BB2["Block 2\n0x7cbe0c\n0x7cbe57"]
    BB3["Block 3\n0x7cbe58\n0x7cbe5b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7cbdec | 0x7cbdfb | 4 |
| 1 | 0x7cbdfc | 0x7cbe0b | 4 |
| 2 | 0x7cbe0c | 0x7cbe57 | 19 |
| 3 | 0x7cbe58 | 0x7cbe5b | 1 |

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
| call_arg | callee: (ram, 0x32cd50, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddEFIGSFont["AddEFIGSFont"]
    AddEFIGSFont_caller["AddEFIGSFont"]
    AddEFIGSFont_caller --> AddEFIGSFont
    AddStandardTexture_callee["AddStandardTexture"]
    AddEFIGSFont -->|"call"| AddStandardTexture_callee
    Delete_callee["Delete"]
    AddEFIGSFont -->|"call"| Delete_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddEFIGSFont` | `CFont` | `0x32a0c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddStandardTexture` | `CFont` | `0x7cbd40` | `0x7cbe40` | No | No |  |
| `Delete` | `CSprite2d` | `0x32cd50` | `0x7cbe54` | No | Yes | Delete |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946110` | — | — | DATA | No | Yes |
| `0x32a0cc` | CFont::AddEFIGSFont | CFont | COMPUTED_CALL | Yes | Yes |
| `0x886398` | — | — | INDIRECTION | No | Yes |
| `0x909d70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CFont::AddEFIGSFont | CFont | DATA | Yes | Yes |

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

