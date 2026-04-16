# Function: `OnKeyboardControls`

> **Qualified Name:** `ControlsScreen::OnKeyboardControls`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45b3b8` |
| **Signature** | `void OnKeyboardControls(SelectScreen * scr, int32 i)` |
| **Return Type** | `void` |
| **Namespace** | `ControlsScreen` |
| **Class** | `ControlsScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x45b3b8` .. `0x45b423` |

## Function Metadata

**Comment:**

MobileMenu.cpp:3028
DWARF DIE: 2d4423
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x45b3b8
 * Qualified namespace: ControlsScreen
 * Class / struct (namespace): ControlsScreen
 * Signature: void OnKeyboardControls(SelectScreen * scr, int32 i)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: KeyboardControlsScreen @ 0x319350 | KeyboardControlsScreen
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: ProcessPending @ 0x31c250 | MobileMenu
 * TYPE: SelectScreen * | SelectScreen
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: KeyboardControlsScreen * | KeyboardControlsScreen
 */

/* MobileMenu.cpp:3028
   DWARF DIE: 2d4423
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void ControlsScreen::OnKeyboardControls(SelectScreen *scr,int32 i)

{
  KeyboardControlsScreen *this;
  
  this = operator_new(0x2b0);
  KeyboardControlsScreen::KeyboardControlsScreen(this);
                    /* Begin: inline void PushScreen(MenuScreen * toPush, bool immediate)
                       Begin: inline uint n(OSArray<MenuScreen_*> * this) */
  if (gMobileMenu.screenStack.numEntries != 0) {
                    /* Begin: inline MenuScreen * * Last(OSArray<MenuScreen_*> * this) */
    (*(this->super_SelectScreen).super_MenuScreen._vptr_MenuScreen[5])
              (this,gMobileMenu.screenStack.dataPtr[gMobileMenu.screenStack.numEntries - 1]);
  }
                    /* Begin: inline void AddScreen(MobileMenu * this, MenuScreen * toAdd, bool
                       immediate) */
  if (gMobileMenu.pendingScreen != (MenuScreen *)0x0) {
    MobileMenu::ProcessPending(&gMobileMenu);
  }
  gMobileMenu.pendingScreen = (MenuScreen *)this;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x45b3c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x2b0, 8)` | Direct function call |
| 1 | `0x45b3c8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x45b3c8` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x45b3c8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x45b3d0` | **CALL** | `` | `(ram, 0x319350, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x45b3d0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x45b3d0` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x45b3d0` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x45b3e0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9be7a4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x45b3e0` | **CBRANCH** | `` | `(ram, 0x45b400, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x45b3e4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004a, 8)` | Load value from memory address |
| 11 | `0x45b3e4` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x45b3e4` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x45b3e4` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x45b3ec` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1, 4)` | Integer subtraction |
| 15 | `0x45b3ec` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 16 | `0x45b3f4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x45b3f4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x45b3f8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 19 | `0x45b3f8` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x45b3fc` | **CALLIND** | `` | `(register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 21 | `0x45b3fc` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x45b3fc` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x45b3fc` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x45b400` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x45b400` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x45b400` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x45b404` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be7b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x45b404` | **CBRANCH** | `` | `(ram, 0x45b414, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x45b410` | **CALL** | `` | `(ram, 0x31c250, 8), (unique, 0x1000002a, 8)` | Direct function call |
| 30 | `0x45b410` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x45b410` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x45b410` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x45b410` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x45b414` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x45b414` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x45b418` | **COPY** | `(ram, 0x9be7b0, 8)` | `(unique, 0x1000005a, 8)` | Direct copy/assignment of a value |
| 37 | `0x45b418` | **CAST** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 38 | `0x45b420` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 39 | `0x45b420` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 40 | `0x45b420` | **COPY** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8)` | Direct copy/assignment of a value |
| 41 | `0x45b420` | **COPY** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| scr | (register, 0x4000, 8) | ? | — | — | — | — |
| i | (register, 0x4008, 4) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 21 | 216 | 195 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| scr | SelectScreen * | 1 |
| i | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 5

## Decompiler AST

Nodes: 90 | Edges: 89

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x45b3b8 | — |
| block_1 | BlockNode | B1 | 0x45b3e4 | — |
| block_2 | BlockNode | B2 | 0x45b400 | — |
| block_3 | BlockNode | B3 | 0x45b408 | — |
| block_4 | BlockNode | B4 | 0x45b414 | — |
| stmt_0 | StmtNode | call | 0x45b3c8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x2b0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x45b3c8 | 1 |
| expr_3 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x15, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x45b3c8 | 2 |
| expr_5 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x15, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x45b3c8 | 3 |
| expr_7 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x15, 4) | — | — |
| stmt_8 | StmtNode | call | 0x45b3d0 | 4 |
| expr_9 | ExprNode | None (ram, 0x319350, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x45b3d0 | 5 |
| expr_11 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x18, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x45b3d0 | 6 |
| expr_13 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x18, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x45b3d0 | 7 |
| expr_15 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x18, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x45b3e0 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (ram, 0x9be7a4, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x45b3e0 | 9 |
| expr_19 | ExprNode | None (ram, 0x45b400, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | load | 0x45b3e4 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000004a, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x45b3e4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x45b3e4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000042, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x45b3e4 | 13 |
| expr_27 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x45b3ec | 14 |
| expr_29 | ExprNode | (unique, 0x78c00, 4) (ram, 0x9be7a4, 4), (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x45b3ec | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (unique, 0x78c00, 4) | — | — |
| stmt_32 | StmtNode | load | 0x45b3f4 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x45b3f4 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | load | 0x45b3f8 | 18 |
| expr_37 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x45b3f8 | 19 |
| expr_39 | ExprNode | (unique, 0xe300, 8) (ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | call | 0x45b3fc | 20 |
| expr_41 | ExprNode | None (register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x45b3fc | 21 |
| expr_43 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x31, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x45b3fc | 22 |
| expr_45 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x31, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x45b3fc | 23 |
| expr_47 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x31, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x45b400 | 24 |
| expr_49 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x45b400 | 25 |
| expr_51 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x45b400 | 26 |
| expr_53 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x45b404 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (ram, 0x9be7b0, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x45b404 | 28 |
| expr_57 | ExprNode | None (ram, 0x45b414, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | call | 0x45b410 | 29 |
| expr_59 | ExprNode | None (ram, 0x31c250, 8), (unique, 0x1000002a, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x45b410 | 30 |
| expr_61 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x3a, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x45b410 | 31 |
| expr_63 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x3a, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x45b410 | 32 |
| expr_65 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x3a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x45b410 | 33 |
| expr_67 | ExprNode | (unique, 0x1000002a, 8) (const, 0x0, 8), (const, 0x9be780, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x45b414 | 34 |
| expr_69 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x45b414 | 35 |
| expr_71 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x45b418 | 36 |
| expr_73 | ExprNode | (ram, 0x9be7b0, 8) (unique, 0x1000005a, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x45b418 | 37 |
| expr_75 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | return | 0x45b420 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x45b420 | 39 |
| expr_79 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x45b420 | 40 |
| expr_81 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x45b420 | 41 |
| expr_83 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x45b3c8 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x2b0, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x2b0, 8) | inferred |
| 1 | 0x45b3c8 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x15, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x15, 4) | inferred |
| 2 | 0x45b3c8 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x15, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x15, 4) | inferred |
| 3 | 0x45b3c8 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x15, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x15, 4) | inferred |
| 4 | 0x45b3d0 | (ram, 0x319350, 8)((register, 0x4000, 8)) |  | (ram, 0x319350, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x45b3d0 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x18, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x18, 4) | inferred |
| 6 | 0x45b3d0 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x18, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x18, 4) | inferred |
| 7 | 0x45b3d0 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x18, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x18, 4) | inferred |
| 8 | 0x45b3e0 | (unique, 0x31500, 1) = int_notequal((ram, 0x9be7a4, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9be7a4, 4), (const, 0x0, 4) | inferred |
| 9 | 0x45b3e0 | if ((unique, 0x31500, 1)) goto (ram, 0x45b400, 1) |  | (ram, 0x45b400, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x45b3e4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000004a, 8) | exact |
| 11 | 0x45b3e4 | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x45b3e4 | (unique, 0x10000042, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 13 | 0x45b3e4 | (unique, 0x1000004a, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 14 | 0x45b3ec | (unique, 0x78c00, 4) = (ram, 0x9be7a4, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0x9be7a4, 4), (const, 0x1, 4) | exact |
| 15 | 0x45b3ec | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 16 | 0x45b3f4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x45b3f4 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 18 | 0x45b3f8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 19 | 0x45b3f8 | (unique, 0xe300, 8) = ptradd((ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 20 | 0x45b3fc | (register, 0x4048, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 21 | 0x45b3fc | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x31, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x31, 4) | inferred |
| 22 | 0x45b3fc | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x31, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x31, 4) | inferred |
| 23 | 0x45b3fc | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x31, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x31, 4) | inferred |
| 24 | 0x45b400 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 25 | 0x45b400 | (ram, 0x9be7a8, 8) = phi((ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | inferred |
| 26 | 0x45b400 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 27 | 0x45b404 | (unique, 0x31600, 1) = int_notequal((ram, 0x9be7b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9be7b0, 8), (const, 0x0, 8) | inferred |
| 28 | 0x45b404 | if ((unique, 0x31600, 1)) goto (ram, 0x45b414, 1) |  | (ram, 0x45b414, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x45b410 | (ram, 0x31c250, 8)((unique, 0x1000002a, 8)) |  | (ram, 0x31c250, 8), (unique, 0x1000002a, 8) | inferred |
| 30 | 0x45b410 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x3a, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x3a, 4) | inferred |
| 31 | 0x45b410 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x3a, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x3a, 4) | inferred |
| 32 | 0x45b410 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x3a, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x3a, 4) | inferred |
| 33 | 0x45b410 | (unique, 0x1000002a, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x1000002a, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 34 | 0x45b414 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 35 | 0x45b414 | (ram, 0x9be7a8, 8) = phi((ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | inferred |
| 36 | 0x45b418 | (ram, 0x9be7b0, 8) = copy((unique, 0x1000005a, 8)) | (ram, 0x9be7b0, 8) | (unique, 0x1000005a, 8) | inferred |
| 37 | 0x45b418 | (unique, 0x1000005a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8) | inferred |
| 38 | 0x45b420 | return  |  | (const, 0x0, 8) | inferred |
| 39 | 0x45b420 | (ram, 0x9be7a4, 4) = copy((ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4) | inferred |
| 40 | 0x45b420 | (ram, 0x9be7a8, 8) = copy((ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8) | inferred |
| 41 | 0x45b420 | (ram, 0x9be7b0, 8) = copy((ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x45b3b8\n0x45b3e0"]
    BB1["Block 1\n0x45b3e4\n0x45b3fc"]
    BB2["Block 2\n0x45b400\n0x45b404"]
    BB3["Block 3\n0x45b408\n0x45b410"]
    BB4["Block 4\n0x45b414\n0x45b420"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45b3b8 | 0x45b3e0 | 0 | 2 |
| 1 | 0x45b3e4 | 0x45b3fc | 1 | 1 |
| 2 | 0x45b400 | 0x45b404 | 2 | 2 |
| 3 | 0x45b408 | 0x45b410 | 1 | 1 |
| 4 | 0x45b414 | 0x45b420 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x45b3b8\n0x45b3e3"]
    BB1["Block 1\n0x45b3e4\n0x45b3ff"]
    BB2["Block 2\n0x45b400\n0x45b407"]
    BB3["Block 3\n0x45b408\n0x45b413"]
    BB4["Block 4\n0x45b414\n0x45b423"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x45b3b8 | 0x45b3e3 | 11 |
| 1 | 0x45b3e4 | 0x45b3ff | 7 |
| 2 | 0x45b400 | 0x45b407 | 2 |
| 3 | 0x45b408 | 0x45b413 | 3 |
| 4 | 0x45b414 | 0x45b423 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | scr | SelectScreen * |
| parameter | i | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x319350, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x31c250, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OnKeyboardControls["OnKeyboardControls"]
    operator_new_callee["operator.new"]
    OnKeyboardControls -->|"call"| operator_new_callee
    KeyboardControlsScreen_callee["KeyboardControlsScreen"]
    OnKeyboardControls -->|"call"| KeyboardControlsScreen_callee
    None_callee[""]
    OnKeyboardControls --->|"indirect"| None_callee
    ProcessPending_callee["ProcessPending"]
    OnKeyboardControls -->|"call"| ProcessPending_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x45b3c8` | No | Yes | operator.new |
| `KeyboardControlsScreen` | `KeyboardControlsScreen` | `0x319350` | `0x45b3d0` | No | Yes | KeyboardControlsScreen |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x45b3fc` | Yes | No |  |
| `ProcessPending` | `MobileMenu` | `0x31c250` | `0x45b410` | No | Yes | ProcessPending |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9501d8` | — | — | DATA | No | Yes |
| `0x86eaf8` | — | — | INDIRECTION | No | Yes |
| `0x8a7f68` | — | — | DATA | No | Yes |
| `0x45ae9c` | ControlsScreen::ControlsScreen | ControlsScreen | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | ControlsScreen::OnKeyboardControls | ControlsScreen | WRITE | Yes | Yes |

## Class Context: `ControlsScreen`

```mermaid
classDiagram
    class ControlsScreen {
        CharSelectScreen super_CharSelectScreen
        ControlsScreen()
        ControlsScreen()
        OnKeyboardControls()
        DoAdjustableHUD()
        virtual ~ControlsScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925bf0`
