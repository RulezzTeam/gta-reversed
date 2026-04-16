# Function: `DoPCTitleFadeIn`

> **Qualified Name:** `CLoadingScreen::DoPCTitleFadeIn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6205ec` |
| **Signature** | `void DoPCTitleFadeIn(void)` |
| **Return Type** | `void` |
| **Namespace** | `CLoadingScreen` |
| **Class** | `CLoadingScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x6205ec` .. `0x62067b` |

## Function Metadata

**Comment:**

loadingscreen.cpp:485
DWARF DIE: b14af5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6205ec
 * Qualified namespace: CLoadingScreen
 * Class / struct (namespace): CLoadingScreen
 * Signature: void DoPCTitleFadeIn(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DisplayPCScreen @ 0x620370 | CLoadingScreen
 * TYPE: uint | uint
 */

/* loadingscreen.cpp:485
   DWARF DIE: b14af5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CLoadingScreen::DoPCTitleFadeIn(void)

{
  uint uVar1;
  
                    /* Unresolved local var: UInt32 i@[???] */
  m_bFadeInNextSplashFromBlack = true;
  m_currDisplayedSplash = 0;
  m_bFading = true;
  uVar1 = 0;
  do {
    m_FadeAlpha = (uint8)(int)((float)uVar1 * 5.0);
    DisplayPCScreen();
    uVar1 = uVar1 + 1;
  } while (uVar1 != 0x32);
  m_FadeAlpha = 0xff;
  DisplayPCScreen();
  m_bFading = false;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x62061c` | **COPY** | `(ram, 0xd20ef2, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1 | `0x620620` | **COPY** | `(ram, 0x986b48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x620624` | **COPY** | `(ram, 0xd20ef0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3 | `0x620630` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x620638` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x40a0, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x620638` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 6 | `0x620638` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x620638` | **MULTIEQUAL** | `(ram, 0x986b48, 4)` | `(ram, 0x986b48, 4), (ram, 0x986b48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x620638` | **MULTIEQUAL** | `(ram, 0xd20ef0, 1)` | `(ram, 0xd20ef0, 1), (ram, 0xd20ef0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x620638` | **MULTIEQUAL** | `(ram, 0xd20ef2, 1)` | `(ram, 0xd20ef2, 1), (ram, 0xd20ef2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x62063c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 11 | `0x620640` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 12 | `0x620644` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13 | `0x620648` | **CALL** | `` | `(ram, 0x620370, 8)` | Direct function call |
| 14 | `0x620648` | **INDIRECT** | `(ram, 0x986b48, 4)` | `(ram, 0x986b48, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x620648` | **INDIRECT** | `(ram, 0xd20ef0, 1)` | `(ram, 0xd20ef0, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x620648` | **INDIRECT** | `(ram, 0xd20ef2, 1)` | `(ram, 0xd20ef2, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x620648` | **INDIRECT** | `(ram, 0xd20ef4, 1)` | `(unique, 0x74700, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x62064c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 19 | `0x620650` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x32, 4)` | Integer inequality comparison (!=) |
| 20 | `0x620654` | **CBRANCH** | `` | `(ram, 0x620638, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x62065c` | **COPY** | `(ram, 0xd20ef4, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 22 | `0x620660` | **CALL** | `` | `(ram, 0x620370, 8)` | Direct function call |
| 23 | `0x620660` | **INDIRECT** | `(ram, 0x986b48, 4)` | `(ram, 0x986b48, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x620660` | **INDIRECT** | `(ram, 0xd20ef0, 1)` | `(ram, 0xd20ef0, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x620660` | **INDIRECT** | `(ram, 0xd20ef2, 1)` | `(ram, 0xd20ef2, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x620660` | **INDIRECT** | `(ram, 0xd20ef4, 1)` | `(ram, 0xd20ef4, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x620664` | **COPY** | `(ram, 0xd20ef0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 28 | `0x620678` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 29 | `0x620678` | **COPY** | `(ram, 0x986b48, 4)` | `(ram, 0x986b48, 4)` | Direct copy/assignment of a value |
| 30 | `0x620678` | **COPY** | `(ram, 0xd20ef0, 1)` | `(ram, 0xd20ef0, 1)` | Direct copy/assignment of a value |
| 31 | `0x620678` | **COPY** | `(ram, 0xd20ef2, 1)` | `(ram, 0xd20ef2, 1)` | Direct copy/assignment of a value |
| 32 | `0x620678` | **COPY** | `(ram, 0xd20ef4, 1)` | `(ram, 0xd20ef4, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 73 | 228 | 155 |
| uVar1 | (register, 0x40a0, 4) | ? | — | 52 | 228 | 176 |
| uVar1 | (register, 0x40a0, 4) | ? | — | 227 | 228 | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (register, 0x40a0, 4) | 0x620638 | INT_ZEXT@0x620638, INT_ADD@0x62064c |

### SSA Def-Use Graph

Nodes: 3 | Edges: 8

## Decompiler AST

Nodes: 70 | Edges: 69

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6205ec | — |
| block_1 | BlockNode | B1 | 0x620638 | — |
| block_2 | BlockNode | B2 | 0x620658 | — |
| stmt_0 | StmtNode | assignment | 0x62061c | 0 |
| expr_1 | ExprNode | (ram, 0xd20ef2, 1) (const, 0x1, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x620620 | 1 |
| expr_3 | ExprNode | (ram, 0x986b48, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x620624 | 2 |
| expr_5 | ExprNode | (ram, 0xd20ef0, 1) (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x620630 | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x620638 | 4 |
| expr_9 | ExprNode | (unique, 0x2b9700, 8) (register, 0x40a0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x620638 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x620638 | 6 |
| expr_13 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x620638 | 7 |
| expr_15 | ExprNode | (ram, 0x986b48, 4) (ram, 0x986b48, 4), (ram, 0x986b48, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x620638 | 8 |
| expr_17 | ExprNode | (ram, 0xd20ef0, 1) (ram, 0xd20ef0, 1), (ram, 0xd20ef0, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x620638 | 9 |
| expr_19 | ExprNode | (ram, 0xd20ef2, 1) (ram, 0xd20ef2, 1), (ram, 0xd20ef2, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x62063c | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40a00000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x620640 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x620644 | 12 |
| expr_25 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | call | 0x620648 | 13 |
| expr_27 | ExprNode | None (ram, 0x620370, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x620648 | 14 |
| expr_29 | ExprNode | (ram, 0x986b48, 4) (ram, 0x986b48, 4), (const, 0x45, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x620648 | 15 |
| expr_31 | ExprNode | (ram, 0xd20ef0, 1) (ram, 0xd20ef0, 1), (const, 0x45, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x620648 | 16 |
| expr_33 | ExprNode | (ram, 0xd20ef2, 1) (ram, 0xd20ef2, 1), (const, 0x45, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x620648 | 17 |
| expr_35 | ExprNode | (ram, 0xd20ef4, 1) (unique, 0x74700, 1), (const, 0x45, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x62064c | 18 |
| expr_37 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x620650 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (const, 0x32, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x620654 | 20 |
| expr_41 | ExprNode | None (ram, 0x620638, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x62065c | 21 |
| expr_43 | ExprNode | (ram, 0xd20ef4, 1) (const, 0xff, 1) | — | — |
| stmt_44 | StmtNode | call | 0x620660 | 22 |
| expr_45 | ExprNode | None (ram, 0x620370, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x620660 | 23 |
| expr_47 | ExprNode | (ram, 0x986b48, 4) (ram, 0x986b48, 4), (const, 0x60, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x620660 | 24 |
| expr_49 | ExprNode | (ram, 0xd20ef0, 1) (ram, 0xd20ef0, 1), (const, 0x60, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x620660 | 25 |
| expr_51 | ExprNode | (ram, 0xd20ef2, 1) (ram, 0xd20ef2, 1), (const, 0x60, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x620660 | 26 |
| expr_53 | ExprNode | (ram, 0xd20ef4, 1) (ram, 0xd20ef4, 1), (const, 0x60, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x620664 | 27 |
| expr_55 | ExprNode | (ram, 0xd20ef0, 1) (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | return | 0x620678 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x620678 | 29 |
| expr_59 | ExprNode | (ram, 0x986b48, 4) (ram, 0x986b48, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x620678 | 30 |
| expr_61 | ExprNode | (ram, 0xd20ef0, 1) (ram, 0xd20ef0, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x620678 | 31 |
| expr_63 | ExprNode | (ram, 0xd20ef2, 1) (ram, 0xd20ef2, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x620678 | 32 |
| expr_65 | ExprNode | (ram, 0xd20ef4, 1) (ram, 0xd20ef4, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x62061c | (ram, 0xd20ef2, 1) = copy((const, 0x1, 1)) | (ram, 0xd20ef2, 1) | (const, 0x1, 1) | inferred |
| 1 | 0x620620 | (ram, 0x986b48, 4) = copy((const, 0x0, 4)) | (ram, 0x986b48, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x620624 | (ram, 0xd20ef0, 1) = copy((const, 0x1, 1)) | (ram, 0xd20ef0, 1) | (const, 0x1, 1) | inferred |
| 3 | 0x620630 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x620638 | (unique, 0x2b9700, 8) = int_zext((register, 0x40a0, 4)) | (unique, 0x2b9700, 8) | (register, 0x40a0, 4) | inferred |
| 5 | 0x620638 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 6 | 0x620638 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x22f00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x22f00, 4) | inferred |
| 7 | 0x620638 | (ram, 0x986b48, 4) = phi((ram, 0x986b48, 4), (ram, 0x986b48, 4)) | (ram, 0x986b48, 4) | (ram, 0x986b48, 4), (ram, 0x986b48, 4) | inferred |
| 8 | 0x620638 | (ram, 0xd20ef0, 1) = phi((ram, 0xd20ef0, 1), (ram, 0xd20ef0, 1)) | (ram, 0xd20ef0, 1) | (ram, 0xd20ef0, 1), (ram, 0xd20ef0, 1) | inferred |
| 9 | 0x620638 | (ram, 0xd20ef2, 1) = phi((ram, 0xd20ef2, 1), (ram, 0xd20ef2, 1)) | (ram, 0xd20ef2, 1) | (ram, 0xd20ef2, 1), (ram, 0xd20ef2, 1) | inferred |
| 10 | 0x62063c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40a00000, 4) | inferred |
| 11 | 0x620640 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 12 | 0x620644 | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 13 | 0x620648 | (ram, 0x620370, 8)() |  | (ram, 0x620370, 8) | inferred |
| 14 | 0x620648 | (ram, 0x986b48, 4) = indirect((ram, 0x986b48, 4), (const, 0x45, 4)) | (ram, 0x986b48, 4) | (ram, 0x986b48, 4), (const, 0x45, 4) | inferred |
| 15 | 0x620648 | (ram, 0xd20ef0, 1) = indirect((ram, 0xd20ef0, 1), (const, 0x45, 4)) | (ram, 0xd20ef0, 1) | (ram, 0xd20ef0, 1), (const, 0x45, 4) | inferred |
| 16 | 0x620648 | (ram, 0xd20ef2, 1) = indirect((ram, 0xd20ef2, 1), (const, 0x45, 4)) | (ram, 0xd20ef2, 1) | (ram, 0xd20ef2, 1), (const, 0x45, 4) | inferred |
| 17 | 0x620648 | (ram, 0xd20ef4, 1) = indirect((unique, 0x74700, 1), (const, 0x45, 4)) | (ram, 0xd20ef4, 1) | (unique, 0x74700, 1), (const, 0x45, 4) | inferred |
| 18 | 0x62064c | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 19 | 0x620650 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x32, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0x32, 4) | inferred |
| 20 | 0x620654 | if ((register, 0x108, 1)) goto (ram, 0x620638, 1) |  | (ram, 0x620638, 1), (register, 0x108, 1) | inferred |
| 21 | 0x62065c | (ram, 0xd20ef4, 1) = copy((const, 0xff, 1)) | (ram, 0xd20ef4, 1) | (const, 0xff, 1) | inferred |
| 22 | 0x620660 | (ram, 0x620370, 8)() |  | (ram, 0x620370, 8) | inferred |
| 23 | 0x620660 | (ram, 0x986b48, 4) = indirect((ram, 0x986b48, 4), (const, 0x60, 4)) | (ram, 0x986b48, 4) | (ram, 0x986b48, 4), (const, 0x60, 4) | inferred |
| 24 | 0x620660 | (ram, 0xd20ef0, 1) = indirect((ram, 0xd20ef0, 1), (const, 0x60, 4)) | (ram, 0xd20ef0, 1) | (ram, 0xd20ef0, 1), (const, 0x60, 4) | inferred |
| 25 | 0x620660 | (ram, 0xd20ef2, 1) = indirect((ram, 0xd20ef2, 1), (const, 0x60, 4)) | (ram, 0xd20ef2, 1) | (ram, 0xd20ef2, 1), (const, 0x60, 4) | inferred |
| 26 | 0x620660 | (ram, 0xd20ef4, 1) = indirect((ram, 0xd20ef4, 1), (const, 0x60, 4)) | (ram, 0xd20ef4, 1) | (ram, 0xd20ef4, 1), (const, 0x60, 4) | inferred |
| 27 | 0x620664 | (ram, 0xd20ef0, 1) = copy((const, 0x0, 1)) | (ram, 0xd20ef0, 1) | (const, 0x0, 1) | inferred |
| 28 | 0x620678 | return  |  | (const, 0x0, 8) | inferred |
| 29 | 0x620678 | (ram, 0x986b48, 4) = copy((ram, 0x986b48, 4)) | (ram, 0x986b48, 4) | (ram, 0x986b48, 4) | inferred |
| 30 | 0x620678 | (ram, 0xd20ef0, 1) = copy((ram, 0xd20ef0, 1)) | (ram, 0xd20ef0, 1) | (ram, 0xd20ef0, 1) | inferred |
| 31 | 0x620678 | (ram, 0xd20ef2, 1) = copy((ram, 0xd20ef2, 1)) | (ram, 0xd20ef2, 1) | (ram, 0xd20ef2, 1) | inferred |
| 32 | 0x620678 | (ram, 0xd20ef4, 1) = copy((ram, 0xd20ef4, 1)) | (ram, 0xd20ef4, 1) | (ram, 0xd20ef4, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6205ec\n0x620634"]
    BB1["Block 1\n0x620638\n0x620654"]
    BB2["Block 2\n0x620658\n0x620678"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6205ec | 0x620634 | 0 | 1 |
| 1 | 0x620638 | 0x620654 | 2 | 2 |
| 2 | 0x620658 | 0x620678 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6205ec\n0x620637"]
    BB1["Block 1\n0x620638\n0x620657"]
    BB2["Block 2\n0x620658\n0x62067b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6205ec | 0x620637 | 19 |
| 1 | 0x620638 | 0x620657 | 8 |
| 2 | 0x620658 | 0x62067b | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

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
    DoPCTitleFadeIn["DoPCTitleFadeIn"]
    DisplayPCScreen_callee["DisplayPCScreen"]
    DoPCTitleFadeIn -->|"call"| DisplayPCScreen_callee
    DisplayPCScreen_callee["DisplayPCScreen"]
    DoPCTitleFadeIn -->|"call"| DisplayPCScreen_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DisplayPCScreen` | `CLoadingScreen` | `0x620370` | `0x620648` | No | No |  |
| `DisplayPCScreen` | `CLoadingScreen` | `0x620370` | `0x620660` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a238` | — | — | INDIRECTION | No | Yes |
| `0x8d6fa8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CLoadingScreen::DoPCTitleFadeIn | CLoadingScreen | WRITE | Yes | Yes |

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

