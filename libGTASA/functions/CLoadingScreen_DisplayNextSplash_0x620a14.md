# Function: `DisplayNextSplash`

> **Qualified Name:** `CLoadingScreen::DisplayNextSplash`

| Property | Value |
| -------- | ----- |
| **Address** | `0x620a14` |
| **Signature** | `void DisplayNextSplash(void)` |
| **Return Type** | `void` |
| **Namespace** | `CLoadingScreen` |
| **Class** | `CLoadingScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x620a14` .. `0x620a9b` |

## Function Metadata

**Comment:**

loadingscreen.cpp:852
DWARF DIE: b14c9f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x620a14
 * Qualified namespace: CLoadingScreen
 * Class / struct (namespace): CLoadingScreen
 * Signature: void DisplayNextSplash(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwCameraBeginUpdate @ 0x328f20 | (global)
 * CALLEE: DefinedState2d @ 0x32dcd0 | (global)
 * CALLEE: RenderSplash @ 0x6203fc | CLoadingScreen
 * CALLEE: RenderLoadingBar @ 0x620870 | CLoadingScreen
 * CALLEE: RwCameraEndUpdate @ 0x32def0 | (global)
 * CALLEE: RsCameraShowRaster @ 0x31e410 | (global)
 * TYPE: RwCamera * | RwCamera
 */

/* loadingscreen.cpp:852
   DWARF DIE: b14c9f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CLoadingScreen::DisplayNextSplash(void)

{
  RwCamera *pRVar1;
  
  if ((m_currDisplayedSplash != 1) && (!m_bFading)) {
    m_FadeAlpha = 0xff;
    pRVar1 = RwCameraBeginUpdate(Scene.camera);
    if (pRVar1 != (RwCamera *)0x0) {
      DefinedState2d();
      RenderSplash();
      RenderLoadingBar();
      RwCameraEndUpdate(Scene.camera);
      RsCameraShowRaster(Scene.camera);
    }
    m_currDisplayedSplash = m_currDisplayedSplash + 1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x620a2c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x986b48, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 1 | `0x620a30` | **CBRANCH** | `` | `(ram, 0x620a90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x620a40` | **BOOL_NEGATE** | `(unique, 0x31300, 1)` | `(ram, 0xd20ef0, 1)` | Boolean NOT (logical negation) |
| 3 | `0x620a40` | **CBRANCH** | `` | `(ram, 0x620a90, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x620a5c` | **COPY** | `(ram, 0xd20ef4, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 5 | `0x620a60` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328f20, 8), (ram, 0xd9b378, 8)` | Direct function call |
| 6 | `0x620a60` | **INDIRECT** | `(ram, 0x986b48, 4)` | `(ram, 0x986b48, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x620a60` | **INDIRECT** | `(ram, 0xd20ef0, 1)` | `(ram, 0xd20ef0, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x620a60` | **INDIRECT** | `(ram, 0xd20ef4, 1)` | `(ram, 0xd20ef4, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x620a60` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x620a64` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x620a64` | **CBRANCH** | `` | `(ram, 0x620a84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x620a68` | **CALL** | `` | `(ram, 0x32dcd0, 8)` | Direct function call |
| 13 | `0x620a68` | **INDIRECT** | `(ram, 0x986b48, 4)` | `(ram, 0x986b48, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x620a68` | **INDIRECT** | `(ram, 0xd20ef0, 1)` | `(ram, 0xd20ef0, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x620a68` | **INDIRECT** | `(ram, 0xd20ef4, 1)` | `(ram, 0xd20ef4, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x620a68` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x620a6c` | **CALL** | `` | `(ram, 0x6203fc, 8)` | Direct function call |
| 18 | `0x620a6c` | **INDIRECT** | `(ram, 0x986b48, 4)` | `(ram, 0x986b48, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x620a6c` | **INDIRECT** | `(ram, 0xd20ef0, 1)` | `(ram, 0xd20ef0, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x620a6c` | **INDIRECT** | `(ram, 0xd20ef4, 1)` | `(ram, 0xd20ef4, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x620a6c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x620a70` | **CALL** | `` | `(ram, 0x620870, 8)` | Direct function call |
| 23 | `0x620a70` | **INDIRECT** | `(ram, 0x986b48, 4)` | `(ram, 0x986b48, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x620a70` | **INDIRECT** | `(ram, 0xd20ef0, 1)` | `(ram, 0xd20ef0, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x620a70` | **INDIRECT** | `(ram, 0xd20ef4, 1)` | `(ram, 0xd20ef4, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x620a70` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x620a78` | **CALL** | `` | `(ram, 0x32def0, 8), (ram, 0xd9b378, 8)` | Direct function call |
| 28 | `0x620a78` | **INDIRECT** | `(ram, 0x986b48, 4)` | `(ram, 0x986b48, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x620a78` | **INDIRECT** | `(ram, 0xd20ef0, 1)` | `(ram, 0xd20ef0, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x620a78` | **INDIRECT** | `(ram, 0xd20ef4, 1)` | `(ram, 0xd20ef4, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x620a78` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x620a80` | **CALL** | `` | `(ram, 0x31e410, 8), (ram, 0xd9b378, 8)` | Direct function call |
| 33 | `0x620a80` | **INDIRECT** | `(ram, 0x986b48, 4)` | `(ram, 0x986b48, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x620a80` | **INDIRECT** | `(ram, 0xd20ef0, 1)` | `(ram, 0xd20ef0, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x620a80` | **INDIRECT** | `(ram, 0xd20ef4, 1)` | `(ram, 0xd20ef4, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x620a80` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x620a84` | **MULTIEQUAL** | `(ram, 0x986b48, 4)` | `(ram, 0x986b48, 4), (ram, 0x986b48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x620a84` | **MULTIEQUAL** | `(ram, 0xd20ef0, 1)` | `(ram, 0xd20ef0, 1), (ram, 0xd20ef0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x620a84` | **MULTIEQUAL** | `(ram, 0xd20ef4, 1)` | `(ram, 0xd20ef4, 1), (ram, 0xd20ef4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x620a84` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x620a88` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x986b48, 4), (const, 0x1, 4)` | Integer addition |
| 42 | `0x620a90` | **MULTIEQUAL** | `(ram, 0x986b48, 4)` | `(ram, 0x986b48, 4), (ram, 0x986b48, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x620a90` | **MULTIEQUAL** | `(ram, 0xd20ef0, 1)` | `(ram, 0xd20ef0, 1), (ram, 0xd20ef0, 1), (ram, 0xd20ef0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x620a90` | **MULTIEQUAL** | `(ram, 0xd20ef4, 1)` | `(ram, 0xd20ef4, 1), (ram, 0xd20ef4, 1), (ram, 0xd20ef4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x620a90` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x620a98` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 47 | `0x620a98` | **COPY** | `(ram, 0x986b48, 4)` | `(ram, 0x986b48, 4)` | Direct copy/assignment of a value |
| 48 | `0x620a98` | **COPY** | `(ram, 0xd20ef0, 1)` | `(ram, 0xd20ef0, 1)` | Direct copy/assignment of a value |
| 49 | `0x620a98` | **COPY** | `(ram, 0xd20ef4, 1)` | `(ram, 0xd20ef4, 1)` | Direct copy/assignment of a value |
| 50 | `0x620a98` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 59 | 60 | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 109 | Edges: 108

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x620a14 | — |
| block_1 | BlockNode | B1 | 0x620a34 | — |
| block_2 | BlockNode | B2 | 0x620a44 | — |
| block_3 | BlockNode | B3 | 0x620a68 | — |
| block_4 | BlockNode | B4 | 0x620a84 | — |
| block_5 | BlockNode | B5 | 0x620a90 | — |
| stmt_0 | StmtNode | assignment | 0x620a2c | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0x986b48, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x620a30 | 1 |
| expr_3 | ExprNode | None (ram, 0x620a90, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x620a40 | 2 |
| expr_5 | ExprNode | (unique, 0x31300, 1) (ram, 0xd20ef0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x620a40 | 3 |
| expr_7 | ExprNode | None (ram, 0x620a90, 1), (unique, 0x31300, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x620a5c | 4 |
| expr_9 | ExprNode | (ram, 0xd20ef4, 1) (const, 0xff, 1) | — | — |
| stmt_10 | StmtNode | call | 0x620a60 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x328f20, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x620a60 | 6 |
| expr_13 | ExprNode | (ram, 0x986b48, 4) (ram, 0x986b48, 4), (const, 0x3b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x620a60 | 7 |
| expr_15 | ExprNode | (ram, 0xd20ef0, 1) (ram, 0xd20ef0, 1), (const, 0x3b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x620a60 | 8 |
| expr_17 | ExprNode | (ram, 0xd20ef4, 1) (ram, 0xd20ef4, 1), (const, 0x3b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x620a60 | 9 |
| expr_19 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x3b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x620a64 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x620a64 | 11 |
| expr_23 | ExprNode | None (ram, 0x620a84, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | call | 0x620a68 | 12 |
| expr_25 | ExprNode | None (ram, 0x32dcd0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x620a68 | 13 |
| expr_27 | ExprNode | (ram, 0x986b48, 4) (ram, 0x986b48, 4), (const, 0x3f, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x620a68 | 14 |
| expr_29 | ExprNode | (ram, 0xd20ef0, 1) (ram, 0xd20ef0, 1), (const, 0x3f, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x620a68 | 15 |
| expr_31 | ExprNode | (ram, 0xd20ef4, 1) (ram, 0xd20ef4, 1), (const, 0x3f, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x620a68 | 16 |
| expr_33 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x3f, 4) | — | — |
| stmt_34 | StmtNode | call | 0x620a6c | 17 |
| expr_35 | ExprNode | None (ram, 0x6203fc, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x620a6c | 18 |
| expr_37 | ExprNode | (ram, 0x986b48, 4) (ram, 0x986b48, 4), (const, 0x41, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x620a6c | 19 |
| expr_39 | ExprNode | (ram, 0xd20ef0, 1) (ram, 0xd20ef0, 1), (const, 0x41, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x620a6c | 20 |
| expr_41 | ExprNode | (ram, 0xd20ef4, 1) (ram, 0xd20ef4, 1), (const, 0x41, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x620a6c | 21 |
| expr_43 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x41, 4) | — | — |
| stmt_44 | StmtNode | call | 0x620a70 | 22 |
| expr_45 | ExprNode | None (ram, 0x620870, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x620a70 | 23 |
| expr_47 | ExprNode | (ram, 0x986b48, 4) (ram, 0x986b48, 4), (const, 0x43, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x620a70 | 24 |
| expr_49 | ExprNode | (ram, 0xd20ef0, 1) (ram, 0xd20ef0, 1), (const, 0x43, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x620a70 | 25 |
| expr_51 | ExprNode | (ram, 0xd20ef4, 1) (ram, 0xd20ef4, 1), (const, 0x43, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x620a70 | 26 |
| expr_53 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x43, 4) | — | — |
| stmt_54 | StmtNode | call | 0x620a78 | 27 |
| expr_55 | ExprNode | None (ram, 0x32def0, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x620a78 | 28 |
| expr_57 | ExprNode | (ram, 0x986b48, 4) (ram, 0x986b48, 4), (const, 0x47, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x620a78 | 29 |
| expr_59 | ExprNode | (ram, 0xd20ef0, 1) (ram, 0xd20ef0, 1), (const, 0x47, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x620a78 | 30 |
| expr_61 | ExprNode | (ram, 0xd20ef4, 1) (ram, 0xd20ef4, 1), (const, 0x47, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x620a78 | 31 |
| expr_63 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x47, 4) | — | — |
| stmt_64 | StmtNode | call | 0x620a80 | 32 |
| expr_65 | ExprNode | None (ram, 0x31e410, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x620a80 | 33 |
| expr_67 | ExprNode | (ram, 0x986b48, 4) (ram, 0x986b48, 4), (const, 0x4b, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x620a80 | 34 |
| expr_69 | ExprNode | (ram, 0xd20ef0, 1) (ram, 0xd20ef0, 1), (const, 0x4b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x620a80 | 35 |
| expr_71 | ExprNode | (ram, 0xd20ef4, 1) (ram, 0xd20ef4, 1), (const, 0x4b, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x620a80 | 36 |
| expr_73 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x4b, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x620a84 | 37 |
| expr_75 | ExprNode | (ram, 0x986b48, 4) (ram, 0x986b48, 4), (ram, 0x986b48, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x620a84 | 38 |
| expr_77 | ExprNode | (ram, 0xd20ef0, 1) (ram, 0xd20ef0, 1), (ram, 0xd20ef0, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x620a84 | 39 |
| expr_79 | ExprNode | (ram, 0xd20ef4, 1) (ram, 0xd20ef4, 1), (ram, 0xd20ef4, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x620a84 | 40 |
| expr_81 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x620a88 | 41 |
| expr_83 | ExprNode | (unique, 0x22f00, 4) (ram, 0x986b48, 4), (const, 0x1, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x620a90 | 42 |
| expr_85 | ExprNode | (ram, 0x986b48, 4) (ram, 0x986b48, 4), (ram, 0x986b48, 4), (unique, 0x22f00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x620a90 | 43 |
| expr_87 | ExprNode | (ram, 0xd20ef0, 1) (ram, 0xd20ef0, 1), (ram, 0xd20ef0, 1), (ram, 0xd20ef0, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x620a90 | 44 |
| expr_89 | ExprNode | (ram, 0xd20ef4, 1) (ram, 0xd20ef4, 1), (ram, 0xd20ef4, 1), (ram, 0xd20ef4, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x620a90 | 45 |
| expr_91 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_92 | StmtNode | return | 0x620a98 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x620a98 | 47 |
| expr_95 | ExprNode | (ram, 0x986b48, 4) (ram, 0x986b48, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x620a98 | 48 |
| expr_97 | ExprNode | (ram, 0xd20ef0, 1) (ram, 0xd20ef0, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x620a98 | 49 |
| expr_99 | ExprNode | (ram, 0xd20ef4, 1) (ram, 0xd20ef4, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x620a98 | 50 |
| expr_101 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x620a2c | (register, 0x108, 1) = int_notequal((ram, 0x986b48, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (ram, 0x986b48, 4), (const, 0x1, 4) | inferred |
| 1 | 0x620a30 | if ((register, 0x108, 1)) goto (ram, 0x620a90, 1) |  | (ram, 0x620a90, 1), (register, 0x108, 1) | inferred |
| 2 | 0x620a40 | (unique, 0x31300, 1) = bool_negate((ram, 0xd20ef0, 1)) | (unique, 0x31300, 1) | (ram, 0xd20ef0, 1) | inferred |
| 3 | 0x620a40 | if ((unique, 0x31300, 1)) goto (ram, 0x620a90, 1) |  | (ram, 0x620a90, 1), (unique, 0x31300, 1) | inferred |
| 4 | 0x620a5c | (ram, 0xd20ef4, 1) = copy((const, 0xff, 1)) | (ram, 0xd20ef4, 1) | (const, 0xff, 1) | inferred |
| 5 | 0x620a60 | (register, 0x4000, 8) = (ram, 0x328f20, 8)((ram, 0xd9b378, 8)) | (register, 0x4000, 8) | (ram, 0x328f20, 8), (ram, 0xd9b378, 8) | inferred |
| 6 | 0x620a60 | (ram, 0x986b48, 4) = indirect((ram, 0x986b48, 4), (const, 0x3b, 4)) | (ram, 0x986b48, 4) | (ram, 0x986b48, 4), (const, 0x3b, 4) | inferred |
| 7 | 0x620a60 | (ram, 0xd20ef0, 1) = indirect((ram, 0xd20ef0, 1), (const, 0x3b, 4)) | (ram, 0xd20ef0, 1) | (ram, 0xd20ef0, 1), (const, 0x3b, 4) | inferred |
| 8 | 0x620a60 | (ram, 0xd20ef4, 1) = indirect((ram, 0xd20ef4, 1), (const, 0x3b, 4)) | (ram, 0xd20ef4, 1) | (ram, 0xd20ef4, 1), (const, 0x3b, 4) | inferred |
| 9 | 0x620a60 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x3b, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x3b, 4) | inferred |
| 10 | 0x620a64 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x620a64 | if ((unique, 0x31600, 1)) goto (ram, 0x620a84, 1) |  | (ram, 0x620a84, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x620a68 | (ram, 0x32dcd0, 8)() |  | (ram, 0x32dcd0, 8) | inferred |
| 13 | 0x620a68 | (ram, 0x986b48, 4) = indirect((ram, 0x986b48, 4), (const, 0x3f, 4)) | (ram, 0x986b48, 4) | (ram, 0x986b48, 4), (const, 0x3f, 4) | inferred |
| 14 | 0x620a68 | (ram, 0xd20ef0, 1) = indirect((ram, 0xd20ef0, 1), (const, 0x3f, 4)) | (ram, 0xd20ef0, 1) | (ram, 0xd20ef0, 1), (const, 0x3f, 4) | inferred |
| 15 | 0x620a68 | (ram, 0xd20ef4, 1) = indirect((ram, 0xd20ef4, 1), (const, 0x3f, 4)) | (ram, 0xd20ef4, 1) | (ram, 0xd20ef4, 1), (const, 0x3f, 4) | inferred |
| 16 | 0x620a68 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x3f, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x3f, 4) | inferred |
| 17 | 0x620a6c | (ram, 0x6203fc, 8)() |  | (ram, 0x6203fc, 8) | inferred |
| 18 | 0x620a6c | (ram, 0x986b48, 4) = indirect((ram, 0x986b48, 4), (const, 0x41, 4)) | (ram, 0x986b48, 4) | (ram, 0x986b48, 4), (const, 0x41, 4) | inferred |
| 19 | 0x620a6c | (ram, 0xd20ef0, 1) = indirect((ram, 0xd20ef0, 1), (const, 0x41, 4)) | (ram, 0xd20ef0, 1) | (ram, 0xd20ef0, 1), (const, 0x41, 4) | inferred |
| 20 | 0x620a6c | (ram, 0xd20ef4, 1) = indirect((ram, 0xd20ef4, 1), (const, 0x41, 4)) | (ram, 0xd20ef4, 1) | (ram, 0xd20ef4, 1), (const, 0x41, 4) | inferred |
| 21 | 0x620a6c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x41, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x41, 4) | inferred |
| 22 | 0x620a70 | (ram, 0x620870, 8)() |  | (ram, 0x620870, 8) | inferred |
| 23 | 0x620a70 | (ram, 0x986b48, 4) = indirect((ram, 0x986b48, 4), (const, 0x43, 4)) | (ram, 0x986b48, 4) | (ram, 0x986b48, 4), (const, 0x43, 4) | inferred |
| 24 | 0x620a70 | (ram, 0xd20ef0, 1) = indirect((ram, 0xd20ef0, 1), (const, 0x43, 4)) | (ram, 0xd20ef0, 1) | (ram, 0xd20ef0, 1), (const, 0x43, 4) | inferred |
| 25 | 0x620a70 | (ram, 0xd20ef4, 1) = indirect((ram, 0xd20ef4, 1), (const, 0x43, 4)) | (ram, 0xd20ef4, 1) | (ram, 0xd20ef4, 1), (const, 0x43, 4) | inferred |
| 26 | 0x620a70 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x43, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x43, 4) | inferred |
| 27 | 0x620a78 | (ram, 0x32def0, 8)((ram, 0xd9b378, 8)) |  | (ram, 0x32def0, 8), (ram, 0xd9b378, 8) | inferred |
| 28 | 0x620a78 | (ram, 0x986b48, 4) = indirect((ram, 0x986b48, 4), (const, 0x47, 4)) | (ram, 0x986b48, 4) | (ram, 0x986b48, 4), (const, 0x47, 4) | inferred |
| 29 | 0x620a78 | (ram, 0xd20ef0, 1) = indirect((ram, 0xd20ef0, 1), (const, 0x47, 4)) | (ram, 0xd20ef0, 1) | (ram, 0xd20ef0, 1), (const, 0x47, 4) | inferred |
| 30 | 0x620a78 | (ram, 0xd20ef4, 1) = indirect((ram, 0xd20ef4, 1), (const, 0x47, 4)) | (ram, 0xd20ef4, 1) | (ram, 0xd20ef4, 1), (const, 0x47, 4) | inferred |
| 31 | 0x620a78 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x47, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x47, 4) | inferred |
| 32 | 0x620a80 | (ram, 0x31e410, 8)((ram, 0xd9b378, 8)) |  | (ram, 0x31e410, 8), (ram, 0xd9b378, 8) | inferred |
| 33 | 0x620a80 | (ram, 0x986b48, 4) = indirect((ram, 0x986b48, 4), (const, 0x4b, 4)) | (ram, 0x986b48, 4) | (ram, 0x986b48, 4), (const, 0x4b, 4) | inferred |
| 34 | 0x620a80 | (ram, 0xd20ef0, 1) = indirect((ram, 0xd20ef0, 1), (const, 0x4b, 4)) | (ram, 0xd20ef0, 1) | (ram, 0xd20ef0, 1), (const, 0x4b, 4) | inferred |
| 35 | 0x620a80 | (ram, 0xd20ef4, 1) = indirect((ram, 0xd20ef4, 1), (const, 0x4b, 4)) | (ram, 0xd20ef4, 1) | (ram, 0xd20ef4, 1), (const, 0x4b, 4) | inferred |
| 36 | 0x620a80 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x4b, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x4b, 4) | inferred |
| 37 | 0x620a84 | (ram, 0x986b48, 4) = phi((ram, 0x986b48, 4), (ram, 0x986b48, 4)) | (ram, 0x986b48, 4) | (ram, 0x986b48, 4), (ram, 0x986b48, 4) | inferred |
| 38 | 0x620a84 | (ram, 0xd20ef0, 1) = phi((ram, 0xd20ef0, 1), (ram, 0xd20ef0, 1)) | (ram, 0xd20ef0, 1) | (ram, 0xd20ef0, 1), (ram, 0xd20ef0, 1) | inferred |
| 39 | 0x620a84 | (ram, 0xd20ef4, 1) = phi((ram, 0xd20ef4, 1), (ram, 0xd20ef4, 1)) | (ram, 0xd20ef4, 1) | (ram, 0xd20ef4, 1), (ram, 0xd20ef4, 1) | inferred |
| 40 | 0x620a84 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 41 | 0x620a88 | (unique, 0x22f00, 4) = (ram, 0x986b48, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x986b48, 4), (const, 0x1, 4) | exact |
| 42 | 0x620a90 | (ram, 0x986b48, 4) = phi((ram, 0x986b48, 4), (ram, 0x986b48, 4), (unique, 0x22f00, 4)) | (ram, 0x986b48, 4) | (ram, 0x986b48, 4), (ram, 0x986b48, 4), (unique, 0x22f00, 4) | inferred |
| 43 | 0x620a90 | (ram, 0xd20ef0, 1) = phi((ram, 0xd20ef0, 1), (ram, 0xd20ef0, 1), (ram, 0xd20ef0, 1)) | (ram, 0xd20ef0, 1) | (ram, 0xd20ef0, 1), (ram, 0xd20ef0, 1), (ram, 0xd20ef0, 1) | inferred |
| 44 | 0x620a90 | (ram, 0xd20ef4, 1) = phi((ram, 0xd20ef4, 1), (ram, 0xd20ef4, 1), (ram, 0xd20ef4, 1)) | (ram, 0xd20ef4, 1) | (ram, 0xd20ef4, 1), (ram, 0xd20ef4, 1), (ram, 0xd20ef4, 1) | inferred |
| 45 | 0x620a90 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 46 | 0x620a98 | return  |  | (const, 0x0, 8) | inferred |
| 47 | 0x620a98 | (ram, 0x986b48, 4) = copy((ram, 0x986b48, 4)) | (ram, 0x986b48, 4) | (ram, 0x986b48, 4) | inferred |
| 48 | 0x620a98 | (ram, 0xd20ef0, 1) = copy((ram, 0xd20ef0, 1)) | (ram, 0xd20ef0, 1) | (ram, 0xd20ef0, 1) | inferred |
| 49 | 0x620a98 | (ram, 0xd20ef4, 1) = copy((ram, 0xd20ef4, 1)) | (ram, 0xd20ef4, 1) | (ram, 0xd20ef4, 1) | inferred |
| 50 | 0x620a98 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x620a14\n0x620a30"]
    BB1["Block 1\n0x620a34\n0x620a40"]
    BB2["Block 2\n0x620a44\n0x620a64"]
    BB3["Block 3\n0x620a68\n0x620a80"]
    BB4["Block 4\n0x620a84\n0x620a8c"]
    BB5["Block 5\n0x620a90\n0x620a98"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x620a14 | 0x620a30 | 0 | 2 |
| 1 | 0x620a34 | 0x620a40 | 1 | 2 |
| 2 | 0x620a44 | 0x620a64 | 1 | 2 |
| 3 | 0x620a68 | 0x620a80 | 1 | 1 |
| 4 | 0x620a84 | 0x620a8c | 2 | 1 |
| 5 | 0x620a90 | 0x620a98 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x620a14\n0x620a33"]
    BB1["Block 1\n0x620a34\n0x620a43"]
    BB2["Block 2\n0x620a44\n0x620a67"]
    BB3["Block 3\n0x620a68\n0x620a83"]
    BB4["Block 4\n0x620a84\n0x620a8f"]
    BB5["Block 5\n0x620a90\n0x620a9b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x620a14 | 0x620a33 | 8 |
| 1 | 0x620a34 | 0x620a43 | 4 |
| 2 | 0x620a44 | 0x620a67 | 9 |
| 3 | 0x620a68 | 0x620a83 | 7 |
| 4 | 0x620a84 | 0x620a8f | 3 |
| 5 | 0x620a90 | 0x620a9b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328f20, 8) |
| call_arg | callee: (ram, 0x32dcd0, 8) |
| call_arg | callee: (ram, 0x6203fc, 8) |
| call_arg | callee: (ram, 0x620870, 8) |
| call_arg | callee: (ram, 0x32def0, 8) |
| call_arg | callee: (ram, 0x31e410, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DisplayNextSplash["DisplayNextSplash"]
    Update_caller["Update"]
    Update_caller --> DisplayNextSplash
    RwCameraBeginUpdate_callee["RwCameraBeginUpdate"]
    DisplayNextSplash -->|"call"| RwCameraBeginUpdate_callee
    DefinedState2d_callee["DefinedState2d"]
    DisplayNextSplash -->|"call"| DefinedState2d_callee
    RenderSplash_callee["RenderSplash"]
    DisplayNextSplash -->|"call"| RenderSplash_callee
    RenderLoadingBar_callee["RenderLoadingBar"]
    DisplayNextSplash -->|"call"| RenderLoadingBar_callee
    RwCameraEndUpdate_callee["RwCameraEndUpdate"]
    DisplayNextSplash -->|"call"| RwCameraEndUpdate_callee
    RsCameraShowRaster_callee["RsCameraShowRaster"]
    DisplayNextSplash -->|"call"| RsCameraShowRaster_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CLoadingScreen` | `0x620b18` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwCameraBeginUpdate` | `—` | `0x328f20` | `0x620a60` | No | Yes | RwCameraBeginUpdate |
| `DefinedState2d` | `—` | `0x32dcd0` | `0x620a68` | No | Yes | DefinedState2d |
| `RenderSplash` | `CLoadingScreen` | `0x6203fc` | `0x620a6c` | No | No |  |
| `RenderLoadingBar` | `CLoadingScreen` | `0x620870` | `0x620a70` | No | No |  |
| `RwCameraEndUpdate` | `—` | `0x32def0` | `0x620a78` | No | Yes | RwCameraEndUpdate |
| `RsCameraShowRaster` | `—` | `0x31e410` | `0x620a80` | No | Yes | RsCameraShowRaster |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a260` | — | — | INDIRECTION | No | Yes |
| `0x8d7058` | — | — | DATA | No | Yes |
| `0x620c90` | CLoadingScreen::Update | CLoadingScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x620ce8` | CLoadingScreen::Update | CLoadingScreen | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CLoadingScreen::DisplayNextSplash | CLoadingScreen | WRITE | Yes | Yes |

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

