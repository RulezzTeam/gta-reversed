# Function: `DisplayPCScreen`

> **Qualified Name:** `CLoadingScreen::DisplayPCScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x620370` |
| **Signature** | `void DisplayPCScreen(void)` |
| **Return Type** | `void` |
| **Namespace** | `CLoadingScreen` |
| **Class** | `CLoadingScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x620370` .. `0x6203fb` |

## Function Metadata

**Comment:**

loadingscreen.cpp:625
DWARF DIE: b14971
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x620370
 * Qualified namespace: CLoadingScreen
 * Class / struct (namespace): CLoadingScreen
 * Signature: void DisplayPCScreen(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwCameraBeginUpdate @ 0x328f20 | (global)
 * CALLEE: DefinedState2d @ 0x32dcd0 | (global)
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: emu_DropAltRenderTarget @ 0x327170 | (global)
 * CALLEE: RenderSplash @ 0x6203fc | CLoadingScreen
 * CALLEE: RenderLoadingBar @ 0x620870 | CLoadingScreen
 * CALLEE: RwCameraEndUpdate @ 0x32def0 | (global)
 * CALLEE: RsCameraShowRaster @ 0x31e410 | (global)
 * TYPE: RwCamera * | RwCamera
 */

/* loadingscreen.cpp:625
   DWARF DIE: b14971
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CLoadingScreen::DisplayPCScreen(void)

{
  RwCamera *pRVar1;
  
  pRVar1 = RwCameraBeginUpdate(Scene.camera);
  if (pRVar1 != (RwCamera *)0x0) {
    DefinedState2d();
    RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x1);
    emu_DropAltRenderTarget();
    RenderSplash();
    if ((0 < m_currDisplayedSplash) && ((m_currDisplayedSplash != 1 || (m_bFading == false)))) {
      RenderLoadingBar();
    }
    RwCameraEndUpdate(Scene.camera);
    RsCameraShowRaster(Scene.camera);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x620388` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328f20, 8), (ram, 0xd9b378, 8)` | Direct function call |
| 1 | `0x620388` | **INDIRECT** | `(ram, 0x986b48, 4)` | `(ram, 0x986b48, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x620388` | **INDIRECT** | `(ram, 0xd20ef0, 1)` | `(ram, 0xd20ef0, 1), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x620388` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x62038c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x62038c` | **CBRANCH** | `` | `(ram, 0x6203f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x620390` | **CALL** | `` | `(ram, 0x32dcd0, 8)` | Direct function call |
| 7 | `0x620390` | **INDIRECT** | `(ram, 0x986b48, 4)` | `(ram, 0x986b48, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x620390` | **INDIRECT** | `(ram, 0xd20ef0, 1)` | `(ram, 0xd20ef0, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x620390` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x62039c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8)` | Direct function call |
| 11 | `0x62039c` | **INDIRECT** | `(ram, 0x986b48, 4)` | `(ram, 0x986b48, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x62039c` | **INDIRECT** | `(ram, 0xd20ef0, 1)` | `(ram, 0xd20ef0, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x62039c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6203a0` | **CALL** | `` | `(ram, 0x327170, 8)` | Direct function call |
| 15 | `0x6203a0` | **INDIRECT** | `(ram, 0x986b48, 4)` | `(ram, 0x986b48, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6203a0` | **INDIRECT** | `(ram, 0xd20ef0, 1)` | `(ram, 0xd20ef0, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6203a0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6203a4` | **CALL** | `` | `(ram, 0x6203fc, 8)` | Direct function call |
| 19 | `0x6203a4` | **INDIRECT** | `(ram, 0x986b48, 4)` | `(ram, 0x986b48, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6203a4` | **INDIRECT** | `(ram, 0xd20ef0, 1)` | `(ram, 0xd20ef0, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6203a4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6203b8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0x986b48, 4)` | Signed integer less-than (<) |
| 23 | `0x6203b8` | **CBRANCH** | `` | `(ram, 0x6203d8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6203bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x986b48, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 25 | `0x6203c0` | **CBRANCH** | `` | `(ram, 0x6203d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x6203d0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xd20ef0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 27 | `0x6203d0` | **CBRANCH** | `` | `(ram, 0x6203d8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 28 | `0x6203d4` | **CALL** | `` | `(ram, 0x620870, 8)` | Direct function call |
| 29 | `0x6203d4` | **INDIRECT** | `(ram, 0x986b48, 4)` | `(ram, 0x986b48, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6203d4` | **INDIRECT** | `(ram, 0xd20ef0, 1)` | `(ram, 0xd20ef0, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6203d4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x6203d8` | **MULTIEQUAL** | `(ram, 0x986b48, 4)` | `(ram, 0x986b48, 4), (ram, 0x986b48, 4), (ram, 0x986b48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x6203d8` | **MULTIEQUAL** | `(ram, 0xd20ef0, 1)` | `(ram, 0xd20ef0, 1), (ram, 0xd20ef0, 1), (ram, 0xd20ef0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x6203d8` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x6203dc` | **CALL** | `` | `(ram, 0x32def0, 8), (ram, 0xd9b378, 8)` | Direct function call |
| 36 | `0x6203dc` | **INDIRECT** | `(ram, 0x986b48, 4)` | `(ram, 0x986b48, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6203dc` | **INDIRECT** | `(ram, 0xd20ef0, 1)` | `(ram, 0xd20ef0, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6203dc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x6203ec` | **CALL** | `` | `(ram, 0x31e410, 8), (ram, 0xd9b378, 8)` | Direct function call |
| 40 | `0x6203ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 41 | `0x6203ec` | **INDIRECT** | `(ram, 0x986b48, 4)` | `(ram, 0x986b48, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6203ec` | **COPY** | `(ram, 0x986b48, 4)` | `(ram, 0x986b48, 4)` | Direct copy/assignment of a value |
| 43 | `0x6203ec` | **INDIRECT** | `(ram, 0xd20ef0, 1)` | `(ram, 0xd20ef0, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6203ec` | **COPY** | `(ram, 0xd20ef0, 1)` | `(ram, 0xd20ef0, 1)` | Direct copy/assignment of a value |
| 45 | `0x6203ec` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6203ec` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 47 | `0x6203f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 48 | `0x6203f8` | **COPY** | `(ram, 0x986b48, 4)` | `(ram, 0x986b48, 4)` | Direct copy/assignment of a value |
| 49 | `0x6203f8` | **COPY** | `(ram, 0xd20ef0, 1)` | `(ram, 0xd20ef0, 1)` | Direct copy/assignment of a value |
| 50 | `0x6203f8` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 22 | 23 | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 110 | Edges: 109

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x620370 | — |
| block_1 | BlockNode | B1 | 0x6203f0 | — |
| block_2 | BlockNode | B2 | 0x620390 | — |
| block_3 | BlockNode | B3 | 0x6203bc | — |
| block_4 | BlockNode | B4 | 0x6203c4 | — |
| block_5 | BlockNode | B5 | 0x6203d4 | — |
| block_6 | BlockNode | B6 | 0x6203d8 | — |
| stmt_0 | StmtNode | call | 0x620388 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x328f20, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x620388 | 1 |
| expr_3 | ExprNode | (ram, 0x986b48, 4) (ram, 0x986b48, 4), (const, 0x16, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x620388 | 2 |
| expr_5 | ExprNode | (ram, 0xd20ef0, 1) (ram, 0xd20ef0, 1), (const, 0x16, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x620388 | 3 |
| expr_7 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x16, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x62038c | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x62038c | 5 |
| expr_11 | ExprNode | None (ram, 0x6203f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | call | 0x620390 | 6 |
| expr_13 | ExprNode | None (ram, 0x32dcd0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x620390 | 7 |
| expr_15 | ExprNode | (ram, 0x986b48, 4) (ram, 0x986b48, 4), (const, 0x1a, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x620390 | 8 |
| expr_17 | ExprNode | (ram, 0xd20ef0, 1) (ram, 0xd20ef0, 1), (const, 0x1a, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x620390 | 9 |
| expr_19 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x1a, 4) | — | — |
| stmt_20 | StmtNode | call | 0x62039c | 10 |
| expr_21 | ExprNode | None (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x62039c | 11 |
| expr_23 | ExprNode | (ram, 0x986b48, 4) (ram, 0x986b48, 4), (const, 0x20, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x62039c | 12 |
| expr_25 | ExprNode | (ram, 0xd20ef0, 1) (ram, 0xd20ef0, 1), (const, 0x20, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x62039c | 13 |
| expr_27 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x20, 4) | — | — |
| stmt_28 | StmtNode | call | 0x6203a0 | 14 |
| expr_29 | ExprNode | None (ram, 0x327170, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6203a0 | 15 |
| expr_31 | ExprNode | (ram, 0x986b48, 4) (ram, 0x986b48, 4), (const, 0x22, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6203a0 | 16 |
| expr_33 | ExprNode | (ram, 0xd20ef0, 1) (ram, 0xd20ef0, 1), (const, 0x22, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6203a0 | 17 |
| expr_35 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x22, 4) | — | — |
| stmt_36 | StmtNode | call | 0x6203a4 | 18 |
| expr_37 | ExprNode | None (ram, 0x6203fc, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6203a4 | 19 |
| expr_39 | ExprNode | (ram, 0x986b48, 4) (ram, 0x986b48, 4), (const, 0x24, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6203a4 | 20 |
| expr_41 | ExprNode | (ram, 0xd20ef0, 1) (ram, 0xd20ef0, 1), (const, 0x24, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6203a4 | 21 |
| expr_43 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x24, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6203b8 | 22 |
| expr_45 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0x986b48, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x6203b8 | 23 |
| expr_47 | ExprNode | None (ram, 0x6203d8, 1), (unique, 0x2400, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x6203bc | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (ram, 0x986b48, 4), (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x6203c0 | 25 |
| expr_51 | ExprNode | None (ram, 0x6203d4, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x6203d0 | 26 |
| expr_53 | ExprNode | (unique, 0x31300, 1) (ram, 0xd20ef0, 1), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x6203d0 | 27 |
| expr_55 | ExprNode | None (ram, 0x6203d8, 1), (unique, 0x31300, 1) | — | — |
| stmt_56 | StmtNode | call | 0x6203d4 | 28 |
| expr_57 | ExprNode | None (ram, 0x620870, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6203d4 | 29 |
| expr_59 | ExprNode | (ram, 0x986b48, 4) (ram, 0x986b48, 4), (const, 0x4c, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6203d4 | 30 |
| expr_61 | ExprNode | (ram, 0xd20ef0, 1) (ram, 0xd20ef0, 1), (const, 0x4c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6203d4 | 31 |
| expr_63 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x4c, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6203d8 | 32 |
| expr_65 | ExprNode | (ram, 0x986b48, 4) (ram, 0x986b48, 4), (ram, 0x986b48, 4), (ram, 0x986b48, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6203d8 | 33 |
| expr_67 | ExprNode | (ram, 0xd20ef0, 1) (ram, 0xd20ef0, 1), (ram, 0xd20ef0, 1), (ram, 0xd20ef0, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x6203d8 | 34 |
| expr_69 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_70 | StmtNode | call | 0x6203dc | 35 |
| expr_71 | ExprNode | None (ram, 0x32def0, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6203dc | 36 |
| expr_73 | ExprNode | (ram, 0x986b48, 4) (ram, 0x986b48, 4), (const, 0x50, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6203dc | 37 |
| expr_75 | ExprNode | (ram, 0xd20ef0, 1) (ram, 0xd20ef0, 1), (const, 0x50, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6203dc | 38 |
| expr_77 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x50, 4) | — | — |
| stmt_78 | StmtNode | call | 0x6203ec | 39 |
| expr_79 | ExprNode | None (ram, 0x31e410, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_80 | StmtNode | return | 0x6203ec | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6203ec | 41 |
| expr_83 | ExprNode | (ram, 0x986b48, 4) (ram, 0x986b48, 4), (const, 0x5c, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6203ec | 42 |
| expr_85 | ExprNode | (ram, 0x986b48, 4) (ram, 0x986b48, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6203ec | 43 |
| expr_87 | ExprNode | (ram, 0xd20ef0, 1) (ram, 0xd20ef0, 1), (const, 0x5c, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6203ec | 44 |
| expr_89 | ExprNode | (ram, 0xd20ef0, 1) (ram, 0xd20ef0, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x6203ec | 45 |
| expr_91 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x5c, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6203ec | 46 |
| expr_93 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8) | — | — |
| stmt_94 | StmtNode | return | 0x6203f8 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6203f8 | 48 |
| expr_97 | ExprNode | (ram, 0x986b48, 4) (ram, 0x986b48, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6203f8 | 49 |
| expr_99 | ExprNode | (ram, 0xd20ef0, 1) (ram, 0xd20ef0, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x6203f8 | 50 |
| expr_101 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x620388 | (register, 0x4000, 8) = (ram, 0x328f20, 8)((ram, 0xd9b378, 8)) | (register, 0x4000, 8) | (ram, 0x328f20, 8), (ram, 0xd9b378, 8) | inferred |
| 1 | 0x620388 | (ram, 0x986b48, 4) = indirect((ram, 0x986b48, 4), (const, 0x16, 4)) | (ram, 0x986b48, 4) | (ram, 0x986b48, 4), (const, 0x16, 4) | inferred |
| 2 | 0x620388 | (ram, 0xd20ef0, 1) = indirect((ram, 0xd20ef0, 1), (const, 0x16, 4)) | (ram, 0xd20ef0, 1) | (ram, 0xd20ef0, 1), (const, 0x16, 4) | inferred |
| 3 | 0x620388 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x16, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x16, 4) | inferred |
| 4 | 0x62038c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x62038c | if ((unique, 0x31600, 1)) goto (ram, 0x6203f0, 1) |  | (ram, 0x6203f0, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x620390 | (ram, 0x32dcd0, 8)() |  | (ram, 0x32dcd0, 8) | inferred |
| 7 | 0x620390 | (ram, 0x986b48, 4) = indirect((ram, 0x986b48, 4), (const, 0x1a, 4)) | (ram, 0x986b48, 4) | (ram, 0x986b48, 4), (const, 0x1a, 4) | inferred |
| 8 | 0x620390 | (ram, 0xd20ef0, 1) = indirect((ram, 0xd20ef0, 1), (const, 0x1a, 4)) | (ram, 0xd20ef0, 1) | (ram, 0xd20ef0, 1), (const, 0x1a, 4) | inferred |
| 9 | 0x620390 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x1a, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x1a, 4) | inferred |
| 10 | 0x62039c | (ram, 0x321f40, 8)((const, 0xc, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | inferred |
| 11 | 0x62039c | (ram, 0x986b48, 4) = indirect((ram, 0x986b48, 4), (const, 0x20, 4)) | (ram, 0x986b48, 4) | (ram, 0x986b48, 4), (const, 0x20, 4) | inferred |
| 12 | 0x62039c | (ram, 0xd20ef0, 1) = indirect((ram, 0xd20ef0, 1), (const, 0x20, 4)) | (ram, 0xd20ef0, 1) | (ram, 0xd20ef0, 1), (const, 0x20, 4) | inferred |
| 13 | 0x62039c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x20, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x20, 4) | inferred |
| 14 | 0x6203a0 | (ram, 0x327170, 8)() |  | (ram, 0x327170, 8) | inferred |
| 15 | 0x6203a0 | (ram, 0x986b48, 4) = indirect((ram, 0x986b48, 4), (const, 0x22, 4)) | (ram, 0x986b48, 4) | (ram, 0x986b48, 4), (const, 0x22, 4) | inferred |
| 16 | 0x6203a0 | (ram, 0xd20ef0, 1) = indirect((ram, 0xd20ef0, 1), (const, 0x22, 4)) | (ram, 0xd20ef0, 1) | (ram, 0xd20ef0, 1), (const, 0x22, 4) | inferred |
| 17 | 0x6203a0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x22, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x22, 4) | inferred |
| 18 | 0x6203a4 | (ram, 0x6203fc, 8)() |  | (ram, 0x6203fc, 8) | inferred |
| 19 | 0x6203a4 | (ram, 0x986b48, 4) = indirect((ram, 0x986b48, 4), (const, 0x24, 4)) | (ram, 0x986b48, 4) | (ram, 0x986b48, 4), (const, 0x24, 4) | inferred |
| 20 | 0x6203a4 | (ram, 0xd20ef0, 1) = indirect((ram, 0xd20ef0, 1), (const, 0x24, 4)) | (ram, 0xd20ef0, 1) | (ram, 0xd20ef0, 1), (const, 0x24, 4) | inferred |
| 21 | 0x6203a4 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x24, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x24, 4) | inferred |
| 22 | 0x6203b8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0x986b48, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0x986b48, 4) | inferred |
| 23 | 0x6203b8 | if ((unique, 0x2400, 1)) goto (ram, 0x6203d8, 1) |  | (ram, 0x6203d8, 1), (unique, 0x2400, 1) | inferred |
| 24 | 0x6203bc | (register, 0x108, 1) = int_notequal((ram, 0x986b48, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (ram, 0x986b48, 4), (const, 0x1, 4) | inferred |
| 25 | 0x6203c0 | if ((register, 0x108, 1)) goto (ram, 0x6203d4, 1) |  | (ram, 0x6203d4, 1), (register, 0x108, 1) | inferred |
| 26 | 0x6203d0 | (unique, 0x31300, 1) = int_equal((ram, 0xd20ef0, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xd20ef0, 1), (const, 0x0, 1) | inferred |
| 27 | 0x6203d0 | if ((unique, 0x31300, 1)) goto (ram, 0x6203d8, 1) |  | (ram, 0x6203d8, 1), (unique, 0x31300, 1) | inferred |
| 28 | 0x6203d4 | (ram, 0x620870, 8)() |  | (ram, 0x620870, 8) | inferred |
| 29 | 0x6203d4 | (ram, 0x986b48, 4) = indirect((ram, 0x986b48, 4), (const, 0x4c, 4)) | (ram, 0x986b48, 4) | (ram, 0x986b48, 4), (const, 0x4c, 4) | inferred |
| 30 | 0x6203d4 | (ram, 0xd20ef0, 1) = indirect((ram, 0xd20ef0, 1), (const, 0x4c, 4)) | (ram, 0xd20ef0, 1) | (ram, 0xd20ef0, 1), (const, 0x4c, 4) | inferred |
| 31 | 0x6203d4 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x4c, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x4c, 4) | inferred |
| 32 | 0x6203d8 | (ram, 0x986b48, 4) = phi((ram, 0x986b48, 4), (ram, 0x986b48, 4), (ram, 0x986b48, 4)) | (ram, 0x986b48, 4) | (ram, 0x986b48, 4), (ram, 0x986b48, 4), (ram, 0x986b48, 4) | inferred |
| 33 | 0x6203d8 | (ram, 0xd20ef0, 1) = phi((ram, 0xd20ef0, 1), (ram, 0xd20ef0, 1), (ram, 0xd20ef0, 1)) | (ram, 0xd20ef0, 1) | (ram, 0xd20ef0, 1), (ram, 0xd20ef0, 1), (ram, 0xd20ef0, 1) | inferred |
| 34 | 0x6203d8 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 35 | 0x6203dc | (ram, 0x32def0, 8)((ram, 0xd9b378, 8)) |  | (ram, 0x32def0, 8), (ram, 0xd9b378, 8) | inferred |
| 36 | 0x6203dc | (ram, 0x986b48, 4) = indirect((ram, 0x986b48, 4), (const, 0x50, 4)) | (ram, 0x986b48, 4) | (ram, 0x986b48, 4), (const, 0x50, 4) | inferred |
| 37 | 0x6203dc | (ram, 0xd20ef0, 1) = indirect((ram, 0xd20ef0, 1), (const, 0x50, 4)) | (ram, 0xd20ef0, 1) | (ram, 0xd20ef0, 1), (const, 0x50, 4) | inferred |
| 38 | 0x6203dc | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x50, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x50, 4) | inferred |
| 39 | 0x6203ec | (ram, 0x31e410, 8)((ram, 0xd9b378, 8)) |  | (ram, 0x31e410, 8), (ram, 0xd9b378, 8) | inferred |
| 40 | 0x6203ec | return  |  | (const, 0x0, 8) | inferred |
| 41 | 0x6203ec | (ram, 0x986b48, 4) = indirect((ram, 0x986b48, 4), (const, 0x5c, 4)) | (ram, 0x986b48, 4) | (ram, 0x986b48, 4), (const, 0x5c, 4) | inferred |
| 42 | 0x6203ec | (ram, 0x986b48, 4) = copy((ram, 0x986b48, 4)) | (ram, 0x986b48, 4) | (ram, 0x986b48, 4) | inferred |
| 43 | 0x6203ec | (ram, 0xd20ef0, 1) = indirect((ram, 0xd20ef0, 1), (const, 0x5c, 4)) | (ram, 0xd20ef0, 1) | (ram, 0xd20ef0, 1), (const, 0x5c, 4) | inferred |
| 44 | 0x6203ec | (ram, 0xd20ef0, 1) = copy((ram, 0xd20ef0, 1)) | (ram, 0xd20ef0, 1) | (ram, 0xd20ef0, 1) | inferred |
| 45 | 0x6203ec | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x5c, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x5c, 4) | inferred |
| 46 | 0x6203ec | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 47 | 0x6203f8 | return  |  | (const, 0x0, 8) | inferred |
| 48 | 0x6203f8 | (ram, 0x986b48, 4) = copy((ram, 0x986b48, 4)) | (ram, 0x986b48, 4) | (ram, 0x986b48, 4) | inferred |
| 49 | 0x6203f8 | (ram, 0xd20ef0, 1) = copy((ram, 0xd20ef0, 1)) | (ram, 0xd20ef0, 1) | (ram, 0xd20ef0, 1) | inferred |
| 50 | 0x6203f8 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x620370\n0x62038c"]
    BB1["Block 1\n0x6203f0\n0x6203f8"]
    BB2["Block 2\n0x620390\n0x6203b8"]
    BB3["Block 3\n0x6203bc\n0x6203c0"]
    BB4["Block 4\n0x6203c4\n0x6203d0"]
    BB5["Block 5\n0x6203d4\n0x6203d4"]
    BB6["Block 6\n0x6203d8\n0x6203ec"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x620370 | 0x62038c | 0 | 2 |
| 1 | 0x6203f0 | 0x6203f8 | 1 | 0 |
| 2 | 0x620390 | 0x6203b8 | 1 | 2 |
| 3 | 0x6203bc | 0x6203c0 | 1 | 2 |
| 4 | 0x6203c4 | 0x6203d0 | 1 | 2 |
| 5 | 0x6203d4 | 0x6203d4 | 2 | 1 |
| 6 | 0x6203d8 | 0x6203ec | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x620370\n0x62038f"]
    BB1["Block 1\n0x620390\n0x6203bb"]
    BB2["Block 2\n0x6203bc\n0x6203c3"]
    BB3["Block 3\n0x6203c4\n0x6203d3"]
    BB4["Block 4\n0x6203d4\n0x6203d7"]
    BB5["Block 5\n0x6203d8\n0x6203ef"]
    BB6["Block 6\n0x6203f0\n0x6203fb"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x620370 | 0x62038f | 8 |
| 1 | 0x620390 | 0x6203bb | 11 |
| 2 | 0x6203bc | 0x6203c3 | 2 |
| 3 | 0x6203c4 | 0x6203d3 | 4 |
| 4 | 0x6203d4 | 0x6203d7 | 1 |
| 5 | 0x6203d8 | 0x6203ef | 6 |
| 6 | 0x6203f0 | 0x6203fb | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328f20, 8) |
| call_arg | callee: (ram, 0x32dcd0, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x327170, 8) |
| call_arg | callee: (ram, 0x6203fc, 8) |
| call_arg | callee: (ram, 0x620870, 8) |
| call_arg | callee: (ram, 0x32def0, 8) |
| call_arg | callee: (ram, 0x31e410, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DisplayPCScreen["DisplayPCScreen"]
    NewChunkLoaded_caller["NewChunkLoaded"]
    NewChunkLoaded_caller --> DisplayPCScreen
    DoPCScreenChange_caller["DoPCScreenChange"]
    DoPCScreenChange_caller --> DisplayPCScreen
    DisplayPCScreen_caller["DisplayPCScreen"]
    DisplayPCScreen_caller --> DisplayPCScreen
    DoPCTitleFadeIn_caller["DoPCTitleFadeIn"]
    DoPCTitleFadeIn_caller --> DisplayPCScreen
    DoPCTitleFadeOut_caller["DoPCTitleFadeOut"]
    DoPCTitleFadeOut_caller --> DisplayPCScreen
    RwCameraBeginUpdate_callee["RwCameraBeginUpdate"]
    DisplayPCScreen -->|"call"| RwCameraBeginUpdate_callee
    DefinedState2d_callee["DefinedState2d"]
    DisplayPCScreen -->|"call"| DefinedState2d_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DisplayPCScreen -->|"call"| RwRenderStateSet_callee
    emu_DropAltRenderTarget_callee["emu_DropAltRenderTarget"]
    DisplayPCScreen -->|"call"| emu_DropAltRenderTarget_callee
    RenderSplash_callee["RenderSplash"]
    DisplayPCScreen -->|"call"| RenderSplash_callee
    RenderLoadingBar_callee["RenderLoadingBar"]
    DisplayPCScreen -->|"call"| RenderLoadingBar_callee
    RwCameraEndUpdate_callee["RwCameraEndUpdate"]
    DisplayPCScreen -->|"call"| RwCameraEndUpdate_callee
    RsCameraShowRaster_callee["RsCameraShowRaster"]
    DisplayPCScreen -->|"call"| RsCameraShowRaster_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `NewChunkLoaded` | `CLoadingScreen` | `0x620304` |
| `DoPCScreenChange` | `CLoadingScreen` | `0x620734` |
| `DisplayPCScreen` | `CLoadingScreen` | `0x3212d0` |
| `DoPCTitleFadeIn` | `CLoadingScreen` | `0x6205ec` |
| `DoPCTitleFadeOut` | `CLoadingScreen` | `0x62067c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwCameraBeginUpdate` | `—` | `0x328f20` | `0x620388` | No | Yes | RwCameraBeginUpdate |
| `DefinedState2d` | `—` | `0x32dcd0` | `0x620390` | No | Yes | DefinedState2d |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x62039c` | No | Yes | RwRenderStateSet |
| `emu_DropAltRenderTarget` | `—` | `0x327170` | `0x6203a0` | No | Yes | emu_DropAltRenderTarget |
| `RenderSplash` | `CLoadingScreen` | `0x6203fc` | `0x6203a4` | No | No |  |
| `RenderLoadingBar` | `CLoadingScreen` | `0x620870` | `0x6203d4` | No | No |  |
| `RwCameraEndUpdate` | `—` | `0x32def0` | `0x6203dc` | No | Yes | RwCameraEndUpdate |
| `RsCameraShowRaster` | `—` | `0x31e410` | `0x6203ec` | No | Yes | RsCameraShowRaster |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941a18` | — | — | DATA | No | Yes |
| `0x3212dc` | CLoadingScreen::DisplayPCScreen | CLoadingScreen | COMPUTED_CALL | Yes | Yes |
| `0x87a228` | — | — | INDIRECTION | No | Yes |
| `0x8d6f68` | — | — | DATA | No | Yes |
| `0x620648` | CLoadingScreen::DoPCTitleFadeIn | CLoadingScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x620660` | CLoadingScreen::DoPCTitleFadeIn | CLoadingScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6206cc` | CLoadingScreen::DoPCTitleFadeOut | CLoadingScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6206f0` | CLoadingScreen::DoPCTitleFadeOut | CLoadingScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6207a0` | CLoadingScreen::DoPCScreenChange | CLoadingScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x620368` | CLoadingScreen::NewChunkLoaded | CLoadingScreen | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CLoadingScreen::DisplayPCScreen | CLoadingScreen | WRITE | Yes | Yes |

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

