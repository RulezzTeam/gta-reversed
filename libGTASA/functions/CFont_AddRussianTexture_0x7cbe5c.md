# Function: `AddRussianTexture`

> **Qualified Name:** `CFont::AddRussianTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cbe5c` |
| **Signature** | `void AddRussianTexture(void)` |
| **Return Type** | `void` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x7cbe5c` .. `0x7cbeef` |

## Function Metadata

**Comment:**

font.cpp:397
DWARF DIE: 122cf5d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7cbe5c
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: void AddRussianTexture(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddStandardTexture @ 0x7cbd40 | CFont
 * CALLEE: ReadMetFile @ 0x7cb988 | (global)
 * CALLEE: SetTexture @ 0x322010 | CSprite2d
 */

/* font.cpp:397
   DWARF DIE: 122cf5d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CFont::AddRussianTexture(void)

{
                    /* Unresolved local var: bool FirstTime@[???] */
  if ((IsInitialized) && (UsingRussianLanguage == '\0')) {
                    /* Begin: inline void ClearSpecialLanguages(void) */
    UsingRussianLanguage = '\0';
    UsingJapaneseLanguage = '\0';
    UsingKoreanLanguage = '\0';
    UsingEFIGSLanguage = '\0';
    AddStandardTexture();
    ReadMetFile("Textures\\Fonts\\RussianFont.met",0x200);
    CSprite2d::SetTexture(Sprite + 2,"Textures\\Fonts\\RussianFont.png");
  }
  UsingRussianLanguage = '\x01';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7cbe7c` | **CBRANCH** | `` | `(ram, 0x7cbedc, 1), (ram, 0xde1774, 1)` | Conditional branch based on boolean condition |
| 1 | `0x7cbe84` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xde1771, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2 | `0x7cbe84` | **CBRANCH** | `` | `(ram, 0x7cbedc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3 | `0x7cbe90` | **COPY** | `(ram, 0xde1771, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x7cbea4` | **COPY** | `(ram, 0xde1770, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x7cbea8` | **COPY** | `(ram, 0xde1772, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6 | `0x7cbeac` | **COPY** | `(ram, 0xde1773, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7 | `0x7cbeb0` | **CALL** | `` | `(ram, 0x7cbd40, 8)` | Direct function call |
| 8 | `0x7cbeb0` | **INDIRECT** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7cbeb0` | **INDIRECT** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7cbeb0` | **INDIRECT** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7cbeb0` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7cbeb0` | **INDIRECT** | `(ram, 0xde1774, 1)` | `(ram, 0xde1774, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7cbec0` | **CALL** | `` | `(ram, 0x7cb988, 8), (unique, 0x1000001d, 8), (const, 0x200, 4)` | Direct function call |
| 14 | `0x7cbec0` | **INDIRECT** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7cbec0` | **INDIRECT** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7cbec0` | **INDIRECT** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7cbec0` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7cbec0` | **INDIRECT** | `(ram, 0xde1774, 1)` | `(ram, 0xde1774, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7cbec0` | **COPY** | `(unique, 0x1000001d, 8)` | `(const, 0x864603, 8)` | Direct copy/assignment of a value |
| 20 | `0x7cbed8` | **CALL** | `` | `(ram, 0x322010, 8), (unique, 0x10000035, 8), (unique, 0x10000025, 8)` | Direct function call |
| 21 | `0x7cbed8` | **INDIRECT** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7cbed8` | **INDIRECT** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7cbed8` | **INDIRECT** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7cbed8` | **INDIRECT** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7cbed8` | **INDIRECT** | `(ram, 0xde1774, 1)` | `(ram, 0xde1774, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7cbed8` | **COPY** | `(unique, 0x10000025, 8)` | `(const, 0x864622, 8)` | Direct copy/assignment of a value |
| 27 | `0x7cbed8` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(const, 0x0, 8), (const, 0xdcc398, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7cbed8` | **PTRADD** | `(unique, 0x10000035, 8)` | `(unique, 0x1000002d, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x7cbedc` | **MULTIEQUAL** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (ram, 0xde1770, 1), (ram, 0xde1770, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x7cbedc` | **MULTIEQUAL** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1), (ram, 0xde1772, 1), (ram, 0xde1772, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x7cbedc` | **MULTIEQUAL** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1), (ram, 0xde1773, 1), (ram, 0xde1773, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x7cbedc` | **MULTIEQUAL** | `(ram, 0xde1774, 1)` | `(ram, 0xde1774, 1), (ram, 0xde1774, 1), (ram, 0xde1774, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x7cbee4` | **COPY** | `(ram, 0xde1771, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 34 | `0x7cbeec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 35 | `0x7cbeec` | **COPY** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1)` | Direct copy/assignment of a value |
| 36 | `0x7cbeec` | **COPY** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1)` | Direct copy/assignment of a value |
| 37 | `0x7cbeec` | **COPY** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1)` | Direct copy/assignment of a value |
| 38 | `0x7cbeec` | **COPY** | `(ram, 0xde1773, 1)` | `(ram, 0xde1773, 1)` | Direct copy/assignment of a value |
| 39 | `0x7cbeec` | **COPY** | `(ram, 0xde1774, 1)` | `(ram, 0xde1774, 1)` | Direct copy/assignment of a value |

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
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 85 | Edges: 84

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7cbe5c | — |
| block_1 | BlockNode | B1 | 0x7cbe80 | — |
| block_2 | BlockNode | B2 | 0x7cbe88 | — |
| block_3 | BlockNode | B3 | 0x7cbedc | — |
| stmt_0 | StmtNode | branch | 0x7cbe7c | 0 |
| expr_1 | ExprNode | None (ram, 0x7cbedc, 1), (ram, 0xde1774, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x7cbe84 | 1 |
| expr_3 | ExprNode | (unique, 0x31300, 1) (ram, 0xde1771, 1), (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x7cbe84 | 2 |
| expr_5 | ExprNode | None (ram, 0x7cbedc, 1), (unique, 0x31300, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7cbe90 | 3 |
| expr_7 | ExprNode | (ram, 0xde1771, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7cbea4 | 4 |
| expr_9 | ExprNode | (ram, 0xde1770, 1) (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7cbea8 | 5 |
| expr_11 | ExprNode | (ram, 0xde1772, 1) (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7cbeac | 6 |
| expr_13 | ExprNode | (ram, 0xde1773, 1) (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | call | 0x7cbeb0 | 7 |
| expr_15 | ExprNode | None (ram, 0x7cbd40, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7cbeb0 | 8 |
| expr_17 | ExprNode | (ram, 0xde1770, 1) (ram, 0xde1770, 1), (const, 0x3a, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7cbeb0 | 9 |
| expr_19 | ExprNode | (ram, 0xde1771, 1) (ram, 0xde1771, 1), (const, 0x3a, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7cbeb0 | 10 |
| expr_21 | ExprNode | (ram, 0xde1772, 1) (ram, 0xde1772, 1), (const, 0x3a, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7cbeb0 | 11 |
| expr_23 | ExprNode | (ram, 0xde1773, 1) (ram, 0xde1773, 1), (const, 0x3a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7cbeb0 | 12 |
| expr_25 | ExprNode | (ram, 0xde1774, 1) (ram, 0xde1774, 1), (const, 0x3a, 4) | — | — |
| stmt_26 | StmtNode | call | 0x7cbec0 | 13 |
| expr_27 | ExprNode | None (ram, 0x7cb988, 8), (unique, 0x1000001d, 8), (const, 0x200, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7cbec0 | 14 |
| expr_29 | ExprNode | (ram, 0xde1770, 1) (ram, 0xde1770, 1), (const, 0x45, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7cbec0 | 15 |
| expr_31 | ExprNode | (ram, 0xde1771, 1) (ram, 0xde1771, 1), (const, 0x45, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7cbec0 | 16 |
| expr_33 | ExprNode | (ram, 0xde1772, 1) (ram, 0xde1772, 1), (const, 0x45, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7cbec0 | 17 |
| expr_35 | ExprNode | (ram, 0xde1773, 1) (ram, 0xde1773, 1), (const, 0x45, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7cbec0 | 18 |
| expr_37 | ExprNode | (ram, 0xde1774, 1) (ram, 0xde1774, 1), (const, 0x45, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7cbec0 | 19 |
| expr_39 | ExprNode | (unique, 0x1000001d, 8) (const, 0x864603, 8) | — | — |
| stmt_40 | StmtNode | call | 0x7cbed8 | 20 |
| expr_41 | ExprNode | None (ram, 0x322010, 8), (unique, 0x10000035, 8), (unique, 0x10000025, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7cbed8 | 21 |
| expr_43 | ExprNode | (ram, 0xde1770, 1) (ram, 0xde1770, 1), (const, 0x59, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7cbed8 | 22 |
| expr_45 | ExprNode | (ram, 0xde1771, 1) (ram, 0xde1771, 1), (const, 0x59, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7cbed8 | 23 |
| expr_47 | ExprNode | (ram, 0xde1772, 1) (ram, 0xde1772, 1), (const, 0x59, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7cbed8 | 24 |
| expr_49 | ExprNode | (ram, 0xde1773, 1) (ram, 0xde1773, 1), (const, 0x59, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7cbed8 | 25 |
| expr_51 | ExprNode | (ram, 0xde1774, 1) (ram, 0xde1774, 1), (const, 0x59, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7cbed8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000025, 8) (const, 0x864622, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7cbed8 | 27 |
| expr_55 | ExprNode | (unique, 0x1000002d, 8) (const, 0x0, 8), (const, 0xdcc398, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7cbed8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000035, 8) (unique, 0x1000002d, 8), (const, 0x2, 8), (const, 0x8... | — | — |
| stmt_58 | StmtNode | assignment | 0x7cbedc | 29 |
| expr_59 | ExprNode | (ram, 0xde1770, 1) (ram, 0xde1770, 1), (ram, 0xde1770, 1), (ram, 0xde1770, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x7cbedc | 30 |
| expr_61 | ExprNode | (ram, 0xde1772, 1) (ram, 0xde1772, 1), (ram, 0xde1772, 1), (ram, 0xde1772, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7cbedc | 31 |
| expr_63 | ExprNode | (ram, 0xde1773, 1) (ram, 0xde1773, 1), (ram, 0xde1773, 1), (ram, 0xde1773, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x7cbedc | 32 |
| expr_65 | ExprNode | (ram, 0xde1774, 1) (ram, 0xde1774, 1), (ram, 0xde1774, 1), (ram, 0xde1774, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x7cbee4 | 33 |
| expr_67 | ExprNode | (ram, 0xde1771, 1) (const, 0x1, 1) | — | — |
| stmt_68 | StmtNode | return | 0x7cbeec | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7cbeec | 35 |
| expr_71 | ExprNode | (ram, 0xde1770, 1) (ram, 0xde1770, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x7cbeec | 36 |
| expr_73 | ExprNode | (ram, 0xde1771, 1) (ram, 0xde1771, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x7cbeec | 37 |
| expr_75 | ExprNode | (ram, 0xde1772, 1) (ram, 0xde1772, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x7cbeec | 38 |
| expr_77 | ExprNode | (ram, 0xde1773, 1) (ram, 0xde1773, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x7cbeec | 39 |
| expr_79 | ExprNode | (ram, 0xde1774, 1) (ram, 0xde1774, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7cbe7c | if ((ram, 0xde1774, 1)) goto (ram, 0x7cbedc, 1) |  | (ram, 0x7cbedc, 1), (ram, 0xde1774, 1) | inferred |
| 1 | 0x7cbe84 | (unique, 0x31300, 1) = int_equal((ram, 0xde1771, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xde1771, 1), (const, 0x0, 1) | inferred |
| 2 | 0x7cbe84 | if ((unique, 0x31300, 1)) goto (ram, 0x7cbedc, 1) |  | (ram, 0x7cbedc, 1), (unique, 0x31300, 1) | inferred |
| 3 | 0x7cbe90 | (ram, 0xde1771, 1) = copy((const, 0x0, 1)) | (ram, 0xde1771, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x7cbea4 | (ram, 0xde1770, 1) = copy((const, 0x0, 1)) | (ram, 0xde1770, 1) | (const, 0x0, 1) | inferred |
| 5 | 0x7cbea8 | (ram, 0xde1772, 1) = copy((const, 0x0, 1)) | (ram, 0xde1772, 1) | (const, 0x0, 1) | inferred |
| 6 | 0x7cbeac | (ram, 0xde1773, 1) = copy((const, 0x0, 1)) | (ram, 0xde1773, 1) | (const, 0x0, 1) | inferred |
| 7 | 0x7cbeb0 | (ram, 0x7cbd40, 8)() |  | (ram, 0x7cbd40, 8) | inferred |
| 8 | 0x7cbeb0 | (ram, 0xde1770, 1) = indirect((ram, 0xde1770, 1), (const, 0x3a, 4)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1), (const, 0x3a, 4) | inferred |
| 9 | 0x7cbeb0 | (ram, 0xde1771, 1) = indirect((ram, 0xde1771, 1), (const, 0x3a, 4)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1), (const, 0x3a, 4) | inferred |
| 10 | 0x7cbeb0 | (ram, 0xde1772, 1) = indirect((ram, 0xde1772, 1), (const, 0x3a, 4)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1), (const, 0x3a, 4) | inferred |
| 11 | 0x7cbeb0 | (ram, 0xde1773, 1) = indirect((ram, 0xde1773, 1), (const, 0x3a, 4)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (const, 0x3a, 4) | inferred |
| 12 | 0x7cbeb0 | (ram, 0xde1774, 1) = indirect((ram, 0xde1774, 1), (const, 0x3a, 4)) | (ram, 0xde1774, 1) | (ram, 0xde1774, 1), (const, 0x3a, 4) | inferred |
| 13 | 0x7cbec0 | (ram, 0x7cb988, 8)((unique, 0x1000001d, 8), (const, 0x200, 4)) |  | (ram, 0x7cb988, 8), (unique, 0x1000001d, 8), (const, 0x200, 4) | inferred |
| 14 | 0x7cbec0 | (ram, 0xde1770, 1) = indirect((ram, 0xde1770, 1), (const, 0x45, 4)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1), (const, 0x45, 4) | inferred |
| 15 | 0x7cbec0 | (ram, 0xde1771, 1) = indirect((ram, 0xde1771, 1), (const, 0x45, 4)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1), (const, 0x45, 4) | inferred |
| 16 | 0x7cbec0 | (ram, 0xde1772, 1) = indirect((ram, 0xde1772, 1), (const, 0x45, 4)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1), (const, 0x45, 4) | inferred |
| 17 | 0x7cbec0 | (ram, 0xde1773, 1) = indirect((ram, 0xde1773, 1), (const, 0x45, 4)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (const, 0x45, 4) | inferred |
| 18 | 0x7cbec0 | (ram, 0xde1774, 1) = indirect((ram, 0xde1774, 1), (const, 0x45, 4)) | (ram, 0xde1774, 1) | (ram, 0xde1774, 1), (const, 0x45, 4) | inferred |
| 19 | 0x7cbec0 | (unique, 0x1000001d, 8) = copy((const, 0x864603, 8)) | (unique, 0x1000001d, 8) | (const, 0x864603, 8) | inferred |
| 20 | 0x7cbed8 | (ram, 0x322010, 8)((unique, 0x10000035, 8), (unique, 0x10000025, 8)) |  | (ram, 0x322010, 8), (unique, 0x10000035, 8), (unique, 0x10000025, 8) | inferred |
| 21 | 0x7cbed8 | (ram, 0xde1770, 1) = indirect((ram, 0xde1770, 1), (const, 0x59, 4)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1), (const, 0x59, 4) | inferred |
| 22 | 0x7cbed8 | (ram, 0xde1771, 1) = indirect((ram, 0xde1771, 1), (const, 0x59, 4)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1), (const, 0x59, 4) | inferred |
| 23 | 0x7cbed8 | (ram, 0xde1772, 1) = indirect((ram, 0xde1772, 1), (const, 0x59, 4)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1), (const, 0x59, 4) | inferred |
| 24 | 0x7cbed8 | (ram, 0xde1773, 1) = indirect((ram, 0xde1773, 1), (const, 0x59, 4)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (const, 0x59, 4) | inferred |
| 25 | 0x7cbed8 | (ram, 0xde1774, 1) = indirect((ram, 0xde1774, 1), (const, 0x59, 4)) | (ram, 0xde1774, 1) | (ram, 0xde1774, 1), (const, 0x59, 4) | inferred |
| 26 | 0x7cbed8 | (unique, 0x10000025, 8) = copy((const, 0x864622, 8)) | (unique, 0x10000025, 8) | (const, 0x864622, 8) | inferred |
| 27 | 0x7cbed8 | (unique, 0x1000002d, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc398, 8)) | (unique, 0x1000002d, 8) | (const, 0x0, 8), (const, 0xdcc398, 8) | inferred |
| 28 | 0x7cbed8 | (unique, 0x10000035, 8) = ptradd((unique, 0x1000002d, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x10000035, 8) | (unique, 0x1000002d, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 29 | 0x7cbedc | (ram, 0xde1770, 1) = phi((ram, 0xde1770, 1), (ram, 0xde1770, 1), (ram, 0xde1770, 1)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1), (ram, 0xde1770, 1), (ram, 0xde1770, 1) | inferred |
| 30 | 0x7cbedc | (ram, 0xde1772, 1) = phi((ram, 0xde1772, 1), (ram, 0xde1772, 1), (ram, 0xde1772, 1)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1), (ram, 0xde1772, 1), (ram, 0xde1772, 1) | inferred |
| 31 | 0x7cbedc | (ram, 0xde1773, 1) = phi((ram, 0xde1773, 1), (ram, 0xde1773, 1), (ram, 0xde1773, 1)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1), (ram, 0xde1773, 1), (ram, 0xde1773, 1) | inferred |
| 32 | 0x7cbedc | (ram, 0xde1774, 1) = phi((ram, 0xde1774, 1), (ram, 0xde1774, 1), (ram, 0xde1774, 1)) | (ram, 0xde1774, 1) | (ram, 0xde1774, 1), (ram, 0xde1774, 1), (ram, 0xde1774, 1) | inferred |
| 33 | 0x7cbee4 | (ram, 0xde1771, 1) = copy((const, 0x1, 1)) | (ram, 0xde1771, 1) | (const, 0x1, 1) | inferred |
| 34 | 0x7cbeec | return  |  | (const, 0x0, 8) | inferred |
| 35 | 0x7cbeec | (ram, 0xde1770, 1) = copy((ram, 0xde1770, 1)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1) | inferred |
| 36 | 0x7cbeec | (ram, 0xde1771, 1) = copy((ram, 0xde1771, 1)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1) | inferred |
| 37 | 0x7cbeec | (ram, 0xde1772, 1) = copy((ram, 0xde1772, 1)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1) | inferred |
| 38 | 0x7cbeec | (ram, 0xde1773, 1) = copy((ram, 0xde1773, 1)) | (ram, 0xde1773, 1) | (ram, 0xde1773, 1) | inferred |
| 39 | 0x7cbeec | (ram, 0xde1774, 1) = copy((ram, 0xde1774, 1)) | (ram, 0xde1774, 1) | (ram, 0xde1774, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7cbe5c\n0x7cbe7c"]
    BB1["Block 1\n0x7cbe80\n0x7cbe84"]
    BB2["Block 2\n0x7cbe88\n0x7cbed8"]
    BB3["Block 3\n0x7cbedc\n0x7cbeec"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cbe5c | 0x7cbe7c | 0 | 2 |
| 1 | 0x7cbe80 | 0x7cbe84 | 1 | 2 |
| 2 | 0x7cbe88 | 0x7cbed8 | 1 | 1 |
| 3 | 0x7cbedc | 0x7cbeec | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7cbe5c\n0x7cbe7f"]
    BB1["Block 1\n0x7cbe80\n0x7cbe87"]
    BB2["Block 2\n0x7cbe88\n0x7cbedb"]
    BB3["Block 3\n0x7cbedc\n0x7cbeef"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7cbe5c | 0x7cbe7f | 9 |
| 1 | 0x7cbe80 | 0x7cbe87 | 2 |
| 2 | 0x7cbe88 | 0x7cbedb | 21 |
| 3 | 0x7cbedc | 0x7cbeef | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7cbd40, 8) |
| call_arg | callee: (ram, 0x7cb988, 8) |
| call_arg | callee: (ram, 0x322010, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddRussianTexture["AddRussianTexture"]
    AddRussianTexture_caller["AddRussianTexture"]
    AddRussianTexture_caller --> AddRussianTexture
    AddStandardTexture_callee["AddStandardTexture"]
    AddRussianTexture -->|"call"| AddStandardTexture_callee
    ReadMetFile_callee["ReadMetFile"]
    AddRussianTexture -->|"call"| ReadMetFile_callee
    SetTexture_callee["SetTexture"]
    AddRussianTexture -->|"call"| SetTexture_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddRussianTexture` | `CFont` | `0x326e00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddStandardTexture` | `CFont` | `0x7cbd40` | `0x7cbeb0` | No | No |  |
| `ReadMetFile` | `—` | `0x7cb988` | `0x7cbec0` | No | No |  |
| `SetTexture` | `CSprite2d` | `0x322010` | `0x7cbed8` | No | Yes | SetTexture |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9447b0` | — | — | DATA | No | Yes |
| `0x326e0c` | CFont::AddRussianTexture | CFont | COMPUTED_CALL | Yes | Yes |
| `0x8863a0` | — | — | INDIRECTION | No | Yes |
| `0x909d90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CFont::AddRussianTexture | CFont | WRITE | Yes | Yes |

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

