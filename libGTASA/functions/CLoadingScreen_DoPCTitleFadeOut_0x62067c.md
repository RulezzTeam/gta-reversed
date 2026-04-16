# Function: `DoPCTitleFadeOut`

> **Qualified Name:** `CLoadingScreen::DoPCTitleFadeOut`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62067c` |
| **Signature** | `void DoPCTitleFadeOut(void)` |
| **Return Type** | `void` |
| **Namespace** | `CLoadingScreen` |
| **Class** | `CLoadingScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x62067c` .. `0x620717` |

## Function Metadata

**Comment:**

loadingscreen.cpp:509
DWARF DIE: b14b1c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x62067c
 * Qualified namespace: CLoadingScreen
 * Class / struct (namespace): CLoadingScreen
 * Signature: void DoPCTitleFadeOut(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DisplayPCScreen @ 0x620370 | CLoadingScreen
 * TYPE: uint | uint
 * TYPE: int | int
 */

/* loadingscreen.cpp:509
   DWARF DIE: b14b1c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CLoadingScreen::DoPCTitleFadeOut(void)

{
  int iVar1;
  uint uVar2;
  
                    /* Unresolved local var: UInt32 i@[???] */
  iVar1 = 200;
  m_bFadeInNextSplashFromBlack = true;
  m_currDisplayedSplash = 0;
  m_bFading = true;
  do {
    m_FadeAlpha = 0xff;
    DisplayPCScreen();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  uVar2 = 0x32;
  do {
    m_FadeAlpha = (uint8)(int)((float)uVar2 * 5.0);
    DisplayPCScreen();
    uVar2 = uVar2 - 1;
  } while (uVar2 != 0);
  m_bFadeInNextSplashFromBlack = true;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6206b4` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0xc8, 4)` | Direct copy/assignment of a value |
| 1 | `0x6206bc` | **COPY** | `(ram, 0xd20ef2, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2 | `0x6206c0` | **COPY** | `(ram, 0x986b48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x6206c4` | **COPY** | `(ram, 0xd20ef0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 4 | `0x6206c8` | **COPY** | `(ram, 0xd20ef4, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 5 | `0x6206c8` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x6206c8` | **MULTIEQUAL** | `(ram, 0x986b48, 4)` | `(ram, 0x986b48, 4), (ram, 0x986b48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x6206c8` | **MULTIEQUAL** | `(ram, 0xd20ef0, 1)` | `(ram, 0xd20ef0, 1), (ram, 0xd20ef0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x6206c8` | **MULTIEQUAL** | `(ram, 0xd20ef2, 1)` | `(ram, 0xd20ef2, 1), (ram, 0xd20ef2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x6206cc` | **CALL** | `` | `(ram, 0x620370, 8)` | Direct function call |
| 10 | `0x6206cc` | **INDIRECT** | `(ram, 0x986b48, 4)` | `(ram, 0x986b48, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6206cc` | **INDIRECT** | `(ram, 0xd20ef0, 1)` | `(ram, 0xd20ef0, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6206cc` | **INDIRECT** | `(ram, 0xd20ef2, 1)` | `(ram, 0xd20ef2, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6206cc` | **INDIRECT** | `(ram, 0xd20ef4, 1)` | `(ram, 0xd20ef4, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6206d0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 15 | `0x6206d4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16 | `0x6206d4` | **CBRANCH** | `` | `(ram, 0x6206c8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6206d8` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x32, 4)` | Direct copy/assignment of a value |
| 18 | `0x6206e0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x1000001a, 8)` | P-code operation |
| 19 | `0x6206e0` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x6206e0` | **INT_ZEXT** | `(unique, 0x1000001a, 8)` | `(register, 0x40a8, 4)` | Zero-extend integer to a larger bit-width |
| 21 | `0x6206e0` | **MULTIEQUAL** | `(ram, 0x986b48, 4)` | `(ram, 0x986b48, 4), (ram, 0x986b48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x6206e0` | **MULTIEQUAL** | `(ram, 0xd20ef0, 1)` | `(ram, 0xd20ef0, 1), (ram, 0xd20ef0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x6206e0` | **MULTIEQUAL** | `(ram, 0xd20ef2, 1)` | `(ram, 0xd20ef2, 1), (ram, 0xd20ef2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x6206e4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 25 | `0x6206e8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 26 | `0x6206ec` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 27 | `0x6206f0` | **CALL** | `` | `(ram, 0x620370, 8)` | Direct function call |
| 28 | `0x6206f0` | **INDIRECT** | `(ram, 0x986b48, 4)` | `(ram, 0x986b48, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6206f0` | **INDIRECT** | `(ram, 0xd20ef0, 1)` | `(ram, 0xd20ef0, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6206f0` | **INDIRECT** | `(ram, 0xd20ef2, 1)` | `(ram, 0xd20ef2, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6206f0` | **INDIRECT** | `(ram, 0xd20ef4, 1)` | `(unique, 0x74700, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x6206f4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer subtraction |
| 33 | `0x6206f8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 34 | `0x6206f8` | **CBRANCH** | `` | `(ram, 0x6206e0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 35 | `0x620700` | **COPY** | `(ram, 0xd20ef2, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 36 | `0x620714` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 37 | `0x620714` | **COPY** | `(ram, 0x986b48, 4)` | `(ram, 0x986b48, 4)` | Direct copy/assignment of a value |
| 38 | `0x620714` | **COPY** | `(ram, 0xd20ef0, 1)` | `(ram, 0xd20ef0, 1)` | Direct copy/assignment of a value |
| 39 | `0x620714` | **COPY** | `(ram, 0xd20ef2, 1)` | `(ram, 0xd20ef2, 1)` | Direct copy/assignment of a value |
| 40 | `0x620714` | **COPY** | `(ram, 0xd20ef4, 1)` | `(ram, 0xd20ef4, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT2FLOAT | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (unique, 0x78c00, 4) | ? | — | 86 | 243 | 157 |
| uVar2 | (register, 0x40a8, 4) | ? | — | 86 | 245 | 159 |
| uVar2 | (register, 0x40a8, 4) | ? | — | 243 | 244 | 1 |
| iVar1 | (unique, 0x78c00, 4) | ? | — | 58 | 233 | 175 |
| iVar1 | (register, 0x40a8, 4) | ? | — | 58 | 233 | 175 |
| iVar1 | (register, 0x40a8, 4) | ? | — | 233 | 234 | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x40a8, 4) | 0x6206e0 | INT_ZEXT@0x6206e0, INT_SUB@0x6206f4 |
| iVar1 | (register, 0x40a8, 4) | 0x6206c8 | INT_ADD@0x6206d0 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 15

## Decompiler AST

Nodes: 88 | Edges: 87

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x62067c | — |
| block_1 | BlockNode | B1 | 0x6206c8 | — |
| block_2 | BlockNode | B2 | 0x6206d8 | — |
| block_3 | BlockNode | B3 | 0x6206e0 | — |
| block_4 | BlockNode | B4 | 0x6206fc | — |
| stmt_0 | StmtNode | assignment | 0x6206b4 | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 4) (const, 0xc8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6206bc | 1 |
| expr_3 | ExprNode | (ram, 0xd20ef2, 1) (const, 0x1, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6206c0 | 2 |
| expr_5 | ExprNode | (ram, 0x986b48, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6206c4 | 3 |
| expr_7 | ExprNode | (ram, 0xd20ef0, 1) (const, 0x1, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6206c8 | 4 |
| expr_9 | ExprNode | (ram, 0xd20ef4, 1) (const, 0xff, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6206c8 | 5 |
| expr_11 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x78c00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6206c8 | 6 |
| expr_13 | ExprNode | (ram, 0x986b48, 4) (ram, 0x986b48, 4), (ram, 0x986b48, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6206c8 | 7 |
| expr_15 | ExprNode | (ram, 0xd20ef0, 1) (ram, 0xd20ef0, 1), (ram, 0xd20ef0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6206c8 | 8 |
| expr_17 | ExprNode | (ram, 0xd20ef2, 1) (ram, 0xd20ef2, 1), (ram, 0xd20ef2, 1) | — | — |
| stmt_18 | StmtNode | call | 0x6206cc | 9 |
| expr_19 | ExprNode | None (ram, 0x620370, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6206cc | 10 |
| expr_21 | ExprNode | (ram, 0x986b48, 4) (ram, 0x986b48, 4), (const, 0x39, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6206cc | 11 |
| expr_23 | ExprNode | (ram, 0xd20ef0, 1) (ram, 0xd20ef0, 1), (const, 0x39, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6206cc | 12 |
| expr_25 | ExprNode | (ram, 0xd20ef2, 1) (ram, 0xd20ef2, 1), (const, 0x39, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6206cc | 13 |
| expr_27 | ExprNode | (ram, 0xd20ef4, 1) (ram, 0xd20ef4, 1), (const, 0x39, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6206d0 | 14 |
| expr_29 | ExprNode | (unique, 0x78c00, 4) (register, 0x40a8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6206d4 | 15 |
| expr_31 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x6206d4 | 16 |
| expr_33 | ExprNode | None (ram, 0x6206c8, 1), (unique, 0x31300, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6206d8 | 17 |
| expr_35 | ExprNode | (register, 0x40a8, 4) (const, 0x32, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6206e0 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (unique, 0x1000001a, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6206e0 | 19 |
| expr_39 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x78c00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6206e0 | 20 |
| expr_41 | ExprNode | (unique, 0x1000001a, 8) (register, 0x40a8, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6206e0 | 21 |
| expr_43 | ExprNode | (ram, 0x986b48, 4) (ram, 0x986b48, 4), (ram, 0x986b48, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6206e0 | 22 |
| expr_45 | ExprNode | (ram, 0xd20ef0, 1) (ram, 0xd20ef0, 1), (ram, 0xd20ef0, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x6206e0 | 23 |
| expr_47 | ExprNode | (ram, 0xd20ef2, 1) (ram, 0xd20ef2, 1), (ram, 0xd20ef2, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x6206e4 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40a00000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6206e8 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6206ec | 26 |
| expr_53 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | call | 0x6206f0 | 27 |
| expr_55 | ExprNode | None (ram, 0x620370, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6206f0 | 28 |
| expr_57 | ExprNode | (ram, 0x986b48, 4) (ram, 0x986b48, 4), (const, 0x55, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6206f0 | 29 |
| expr_59 | ExprNode | (ram, 0xd20ef0, 1) (ram, 0xd20ef0, 1), (const, 0x55, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6206f0 | 30 |
| expr_61 | ExprNode | (ram, 0xd20ef2, 1) (ram, 0xd20ef2, 1), (const, 0x55, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6206f0 | 31 |
| expr_63 | ExprNode | (ram, 0xd20ef4, 1) (unique, 0x74700, 1), (const, 0x55, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6206f4 | 32 |
| expr_65 | ExprNode | (unique, 0x78c00, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6206f8 | 33 |
| expr_67 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x6206f8 | 34 |
| expr_69 | ExprNode | None (ram, 0x6206e0, 1), (unique, 0x31300, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x620700 | 35 |
| expr_71 | ExprNode | (ram, 0xd20ef2, 1) (const, 0x1, 1) | — | — |
| stmt_72 | StmtNode | return | 0x620714 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x620714 | 37 |
| expr_75 | ExprNode | (ram, 0x986b48, 4) (ram, 0x986b48, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x620714 | 38 |
| expr_77 | ExprNode | (ram, 0xd20ef0, 1) (ram, 0xd20ef0, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x620714 | 39 |
| expr_79 | ExprNode | (ram, 0xd20ef2, 1) (ram, 0xd20ef2, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x620714 | 40 |
| expr_81 | ExprNode | (ram, 0xd20ef4, 1) (ram, 0xd20ef4, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6206b4 | (register, 0x40a8, 4) = copy((const, 0xc8, 4)) | (register, 0x40a8, 4) | (const, 0xc8, 4) | inferred |
| 1 | 0x6206bc | (ram, 0xd20ef2, 1) = copy((const, 0x1, 1)) | (ram, 0xd20ef2, 1) | (const, 0x1, 1) | inferred |
| 2 | 0x6206c0 | (ram, 0x986b48, 4) = copy((const, 0x0, 4)) | (ram, 0x986b48, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x6206c4 | (ram, 0xd20ef0, 1) = copy((const, 0x1, 1)) | (ram, 0xd20ef0, 1) | (const, 0x1, 1) | inferred |
| 4 | 0x6206c8 | (ram, 0xd20ef4, 1) = copy((const, 0xff, 1)) | (ram, 0xd20ef4, 1) | (const, 0xff, 1) | inferred |
| 5 | 0x6206c8 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x78c00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x78c00, 4) | inferred |
| 6 | 0x6206c8 | (ram, 0x986b48, 4) = phi((ram, 0x986b48, 4), (ram, 0x986b48, 4)) | (ram, 0x986b48, 4) | (ram, 0x986b48, 4), (ram, 0x986b48, 4) | inferred |
| 7 | 0x6206c8 | (ram, 0xd20ef0, 1) = phi((ram, 0xd20ef0, 1), (ram, 0xd20ef0, 1)) | (ram, 0xd20ef0, 1) | (ram, 0xd20ef0, 1), (ram, 0xd20ef0, 1) | inferred |
| 8 | 0x6206c8 | (ram, 0xd20ef2, 1) = phi((ram, 0xd20ef2, 1), (ram, 0xd20ef2, 1)) | (ram, 0xd20ef2, 1) | (ram, 0xd20ef2, 1), (ram, 0xd20ef2, 1) | inferred |
| 9 | 0x6206cc | (ram, 0x620370, 8)() |  | (ram, 0x620370, 8) | inferred |
| 10 | 0x6206cc | (ram, 0x986b48, 4) = indirect((ram, 0x986b48, 4), (const, 0x39, 4)) | (ram, 0x986b48, 4) | (ram, 0x986b48, 4), (const, 0x39, 4) | inferred |
| 11 | 0x6206cc | (ram, 0xd20ef0, 1) = indirect((ram, 0xd20ef0, 1), (const, 0x39, 4)) | (ram, 0xd20ef0, 1) | (ram, 0xd20ef0, 1), (const, 0x39, 4) | inferred |
| 12 | 0x6206cc | (ram, 0xd20ef2, 1) = indirect((ram, 0xd20ef2, 1), (const, 0x39, 4)) | (ram, 0xd20ef2, 1) | (ram, 0xd20ef2, 1), (const, 0x39, 4) | inferred |
| 13 | 0x6206cc | (ram, 0xd20ef4, 1) = indirect((ram, 0xd20ef4, 1), (const, 0x39, 4)) | (ram, 0xd20ef4, 1) | (ram, 0xd20ef4, 1), (const, 0x39, 4) | inferred |
| 14 | 0x6206d0 | (unique, 0x78c00, 4) = (register, 0x40a8, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40a8, 4), (const, 0xffffffff, 4) | exact |
| 15 | 0x6206d4 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 16 | 0x6206d4 | if ((unique, 0x31300, 1)) goto (ram, 0x6206c8, 1) |  | (ram, 0x6206c8, 1), (unique, 0x31300, 1) | inferred |
| 17 | 0x6206d8 | (register, 0x40a8, 4) = copy((const, 0x32, 4)) | (register, 0x40a8, 4) | (const, 0x32, 4) | inferred |
| 18 | 0x6206e0 | (register, 0x5000, 4) = int2float((unique, 0x1000001a, 8)) | (register, 0x5000, 4) | (unique, 0x1000001a, 8) | inferred |
| 19 | 0x6206e0 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x78c00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x78c00, 4) | inferred |
| 20 | 0x6206e0 | (unique, 0x1000001a, 8) = int_zext((register, 0x40a8, 4)) | (unique, 0x1000001a, 8) | (register, 0x40a8, 4) | inferred |
| 21 | 0x6206e0 | (ram, 0x986b48, 4) = phi((ram, 0x986b48, 4), (ram, 0x986b48, 4)) | (ram, 0x986b48, 4) | (ram, 0x986b48, 4), (ram, 0x986b48, 4) | inferred |
| 22 | 0x6206e0 | (ram, 0xd20ef0, 1) = phi((ram, 0xd20ef0, 1), (ram, 0xd20ef0, 1)) | (ram, 0xd20ef0, 1) | (ram, 0xd20ef0, 1), (ram, 0xd20ef0, 1) | inferred |
| 23 | 0x6206e0 | (ram, 0xd20ef2, 1) = phi((ram, 0xd20ef2, 1), (ram, 0xd20ef2, 1)) | (ram, 0xd20ef2, 1) | (ram, 0xd20ef2, 1), (ram, 0xd20ef2, 1) | inferred |
| 24 | 0x6206e4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40a00000, 4) | inferred |
| 25 | 0x6206e8 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 26 | 0x6206ec | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 27 | 0x6206f0 | (ram, 0x620370, 8)() |  | (ram, 0x620370, 8) | inferred |
| 28 | 0x6206f0 | (ram, 0x986b48, 4) = indirect((ram, 0x986b48, 4), (const, 0x55, 4)) | (ram, 0x986b48, 4) | (ram, 0x986b48, 4), (const, 0x55, 4) | inferred |
| 29 | 0x6206f0 | (ram, 0xd20ef0, 1) = indirect((ram, 0xd20ef0, 1), (const, 0x55, 4)) | (ram, 0xd20ef0, 1) | (ram, 0xd20ef0, 1), (const, 0x55, 4) | inferred |
| 30 | 0x6206f0 | (ram, 0xd20ef2, 1) = indirect((ram, 0xd20ef2, 1), (const, 0x55, 4)) | (ram, 0xd20ef2, 1) | (ram, 0xd20ef2, 1), (const, 0x55, 4) | inferred |
| 31 | 0x6206f0 | (ram, 0xd20ef4, 1) = indirect((unique, 0x74700, 1), (const, 0x55, 4)) | (ram, 0xd20ef4, 1) | (unique, 0x74700, 1), (const, 0x55, 4) | inferred |
| 32 | 0x6206f4 | (unique, 0x78c00, 4) = (register, 0x40a8, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 33 | 0x6206f8 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 34 | 0x6206f8 | if ((unique, 0x31300, 1)) goto (ram, 0x6206e0, 1) |  | (ram, 0x6206e0, 1), (unique, 0x31300, 1) | inferred |
| 35 | 0x620700 | (ram, 0xd20ef2, 1) = copy((const, 0x1, 1)) | (ram, 0xd20ef2, 1) | (const, 0x1, 1) | inferred |
| 36 | 0x620714 | return  |  | (const, 0x0, 8) | inferred |
| 37 | 0x620714 | (ram, 0x986b48, 4) = copy((ram, 0x986b48, 4)) | (ram, 0x986b48, 4) | (ram, 0x986b48, 4) | inferred |
| 38 | 0x620714 | (ram, 0xd20ef0, 1) = copy((ram, 0xd20ef0, 1)) | (ram, 0xd20ef0, 1) | (ram, 0xd20ef0, 1) | inferred |
| 39 | 0x620714 | (ram, 0xd20ef2, 1) = copy((ram, 0xd20ef2, 1)) | (ram, 0xd20ef2, 1) | (ram, 0xd20ef2, 1) | inferred |
| 40 | 0x620714 | (ram, 0xd20ef4, 1) = copy((ram, 0xd20ef4, 1)) | (ram, 0xd20ef4, 1) | (ram, 0xd20ef4, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x62067c\n0x6206c4"]
    BB1["Block 1\n0x6206c8\n0x6206d4"]
    BB2["Block 2\n0x6206d8\n0x6206dc"]
    BB3["Block 3\n0x6206e0\n0x6206f8"]
    BB4["Block 4\n0x6206fc\n0x620714"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62067c | 0x6206c4 | 0 | 1 |
| 1 | 0x6206c8 | 0x6206d4 | 2 | 2 |
| 2 | 0x6206d8 | 0x6206dc | 1 | 1 |
| 3 | 0x6206e0 | 0x6206f8 | 2 | 2 |
| 4 | 0x6206fc | 0x620714 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x62067c\n0x6206c7"]
    BB1["Block 1\n0x6206c8\n0x6206d7"]
    BB2["Block 2\n0x6206d8\n0x6206df"]
    BB3["Block 3\n0x6206e0\n0x6206fb"]
    BB4["Block 4\n0x6206fc\n0x620717"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x62067c | 0x6206c7 | 19 |
| 1 | 0x6206c8 | 0x6206d7 | 4 |
| 2 | 0x6206d8 | 0x6206df | 2 |
| 3 | 0x6206e0 | 0x6206fb | 7 |
| 4 | 0x6206fc | 0x620717 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x620370, 8) |
| call_arg | callee: (ram, 0x620370, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DoPCTitleFadeOut["DoPCTitleFadeOut"]
    DisplayPCScreen_callee["DisplayPCScreen"]
    DoPCTitleFadeOut -->|"call"| DisplayPCScreen_callee
    DisplayPCScreen_callee["DisplayPCScreen"]
    DoPCTitleFadeOut -->|"call"| DisplayPCScreen_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DisplayPCScreen` | `CLoadingScreen` | `0x620370` | `0x6206cc` | No | No |  |
| `DisplayPCScreen` | `CLoadingScreen` | `0x620370` | `0x6206f0` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a240` | — | — | INDIRECTION | No | Yes |
| `0x8d6fd0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CLoadingScreen::DoPCTitleFadeOut | CLoadingScreen | WRITE | Yes | Yes |

## Class Context: `CLoadingScreen`

```mermaid
classDiagram
    class CLoadingScreen {
        undefined ?
        Pause()
        Continue()
        DisplayPCScreen()
        RenderSplash()
        SetLoadingBarMsg()
    }
    note "No inheritance relations found"
```

