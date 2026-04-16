# Function: `OnAdjustControls`

> **Qualified Name:** `SettingsScreen::OnAdjustControls`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45ab3c` |
| **Signature** | `void OnAdjustControls(void)` |
| **Return Type** | `void` |
| **Namespace** | `SettingsScreen` |
| **Class** | `SettingsScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x45ab3c` .. `0x45abb3` |

## Function Metadata

**Comment:**

MobileMenu.cpp:4619
DWARF DIE: 2d3667
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x45ab3c
 * Qualified namespace: SettingsScreen
 * Class / struct (namespace): SettingsScreen
 * Signature: void OnAdjustControls(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddMenuStat @ 0x329c10 | (global)
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: ControlsScreen @ 0x331440 | ControlsScreen
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: ProcessPending @ 0x31c250 | MobileMenu
 * TYPE: MenuScreen * | MenuScreen
 */

/* MobileMenu.cpp:4619
   DWARF DIE: 2d3667
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void SettingsScreen::OnAdjustControls(void)

{
  MenuScreen *this;
  
  AddMenuStat(eRedefineControls,1);
  this = operator_new(0x60);
  ControlsScreen::ControlsScreen((ControlsScreen *)this);
                    /* Begin: inline void PushScreen(MenuScreen * toPush, bool immediate)
                       Begin: inline uint n(OSArray<MenuScreen_*> * this) */
  if (gMobileMenu.screenStack.numEntries != 0) {
                    /* Begin: inline MenuScreen * * Last(OSArray<MenuScreen_*> * this) */
    (*this->_vptr_MenuScreen[5])
              (this,gMobileMenu.screenStack.dataPtr[gMobileMenu.screenStack.numEntries - 1]);
  }
                    /* Begin: inline void AddScreen(MobileMenu * this, MenuScreen * toAdd, bool
                       immediate) */
  if (gMobileMenu.pendingScreen != (MenuScreen *)0x0) {
    MobileMenu::ProcessPending(&gMobileMenu);
  }
  gMobileMenu.pendingScreen = this;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x45ab50` | **CALL** | `` | `(ram, 0x329c10, 8), (const, 0x9, 4), (const, 0x1, 4)` | Direct function call |
| 1 | `0x45ab50` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x45ab50` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x45ab50` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x45ab58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x60, 8)` | Direct function call |
| 5 | `0x45ab58` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x45ab58` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x45ab58` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x45ab60` | **CALL** | `` | `(ram, 0x331440, 8), (unique, 0x10000053, 8)` | Direct function call |
| 9 | `0x45ab60` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x45ab60` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x45ab60` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x45ab60` | **CAST** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 13 | `0x45ab70` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9be7a4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14 | `0x45ab70` | **CBRANCH** | `` | `(ram, 0x45ab90, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x45ab74` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003b, 8)` | Load value from memory address |
| 16 | `0x45ab74` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x45ab7c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1, 4)` | Integer subtraction |
| 18 | `0x45ab7c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 19 | `0x45ab84` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x45ab84` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x45ab88` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 22 | `0x45ab88` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x45ab8c` | **CALLIND** | `` | `(register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 24 | `0x45ab8c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x45ab8c` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x45ab8c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x45ab90` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x45ab90` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x45ab90` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x45ab94` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be7b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x45ab94` | **CBRANCH** | `` | `(ram, 0x45aba4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x45aba0` | **CALL** | `` | `(ram, 0x31c250, 8), (unique, 0x10000033, 8)` | Direct function call |
| 33 | `0x45aba0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x45aba0` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x45aba0` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x45aba0` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x45aba4` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x45aba4` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x45aba8` | **COPY** | `(ram, 0x9be7b0, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 40 | `0x45abb0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 41 | `0x45abb0` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 42 | `0x45abb0` | **COPY** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8)` | Direct copy/assignment of a value |
| 43 | `0x45abb0` | **COPY** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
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
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 27 | 239 | 212 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 5

## Decompiler AST

Nodes: 94 | Edges: 93

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x45ab3c | — |
| block_1 | BlockNode | B1 | 0x45ab74 | — |
| block_2 | BlockNode | B2 | 0x45ab90 | — |
| block_3 | BlockNode | B3 | 0x45ab98 | — |
| block_4 | BlockNode | B4 | 0x45aba4 | — |
| stmt_0 | StmtNode | call | 0x45ab50 | 0 |
| expr_1 | ExprNode | None (ram, 0x329c10, 8), (const, 0x9, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x45ab50 | 1 |
| expr_3 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x16, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x45ab50 | 2 |
| expr_5 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x16, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x45ab50 | 3 |
| expr_7 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x16, 4) | — | — |
| stmt_8 | StmtNode | call | 0x45ab58 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x60, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x45ab58 | 5 |
| expr_11 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x1b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x45ab58 | 6 |
| expr_13 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x1b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x45ab58 | 7 |
| expr_15 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x1b, 4) | — | — |
| stmt_16 | StmtNode | call | 0x45ab60 | 8 |
| expr_17 | ExprNode | None (ram, 0x331440, 8), (unique, 0x10000053, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x45ab60 | 9 |
| expr_19 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x1e, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x45ab60 | 10 |
| expr_21 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x1e, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x45ab60 | 11 |
| expr_23 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x1e, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x45ab60 | 12 |
| expr_25 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x45ab70 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (ram, 0x9be7a4, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x45ab70 | 14 |
| expr_29 | ExprNode | None (ram, 0x45ab90, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | load | 0x45ab74 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000003b, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x45ab74 | 16 |
| expr_33 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x45ab7c | 17 |
| expr_35 | ExprNode | (unique, 0x78c00, 4) (ram, 0x9be7a4, 4), (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x45ab7c | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (unique, 0x78c00, 4) | — | — |
| stmt_38 | StmtNode | load | 0x45ab84 | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x45ab84 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | load | 0x45ab88 | 21 |
| expr_43 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x45ab88 | 22 |
| expr_45 | ExprNode | (unique, 0xe300, 8) (ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | call | 0x45ab8c | 23 |
| expr_47 | ExprNode | None (register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x45ab8c | 24 |
| expr_49 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x37, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x45ab8c | 25 |
| expr_51 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x37, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x45ab8c | 26 |
| expr_53 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x37, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x45ab90 | 27 |
| expr_55 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x45ab90 | 28 |
| expr_57 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x45ab90 | 29 |
| expr_59 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x45ab94 | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (ram, 0x9be7b0, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x45ab94 | 31 |
| expr_63 | ExprNode | None (ram, 0x45aba4, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | call | 0x45aba0 | 32 |
| expr_65 | ExprNode | None (ram, 0x31c250, 8), (unique, 0x10000033, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x45aba0 | 33 |
| expr_67 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x40, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x45aba0 | 34 |
| expr_69 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x40, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x45aba0 | 35 |
| expr_71 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x40, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x45aba0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000033, 8) (const, 0x0, 8), (const, 0x9be780, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x45aba4 | 37 |
| expr_75 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x45aba4 | 38 |
| expr_77 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x45aba8 | 39 |
| expr_79 | ExprNode | (ram, 0x9be7b0, 8) (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | return | 0x45abb0 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x45abb0 | 41 |
| expr_83 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x45abb0 | 42 |
| expr_85 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x45abb0 | 43 |
| expr_87 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x45ab50 | (ram, 0x329c10, 8)((const, 0x9, 4), (const, 0x1, 4)) |  | (ram, 0x329c10, 8), (const, 0x9, 4), (const, 0x1, 4) | inferred |
| 1 | 0x45ab50 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x16, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x16, 4) | inferred |
| 2 | 0x45ab50 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x16, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x16, 4) | inferred |
| 3 | 0x45ab50 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x16, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x16, 4) | inferred |
| 4 | 0x45ab58 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x60, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x60, 8) | inferred |
| 5 | 0x45ab58 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x1b, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x1b, 4) | inferred |
| 6 | 0x45ab58 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x1b, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x1b, 4) | inferred |
| 7 | 0x45ab58 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x1b, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x1b, 4) | inferred |
| 8 | 0x45ab60 | (ram, 0x331440, 8)((unique, 0x10000053, 8)) |  | (ram, 0x331440, 8), (unique, 0x10000053, 8) | inferred |
| 9 | 0x45ab60 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x1e, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x1e, 4) | inferred |
| 10 | 0x45ab60 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x1e, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x1e, 4) | inferred |
| 11 | 0x45ab60 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x1e, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x1e, 4) | inferred |
| 12 | 0x45ab60 | (unique, 0x10000053, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8) | inferred |
| 13 | 0x45ab70 | (unique, 0x31500, 1) = int_notequal((ram, 0x9be7a4, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9be7a4, 4), (const, 0x0, 4) | inferred |
| 14 | 0x45ab70 | if ((unique, 0x31500, 1)) goto (ram, 0x45ab90, 1) |  | (ram, 0x45ab90, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x45ab74 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000003b, 8) | exact |
| 16 | 0x45ab74 | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x45ab7c | (unique, 0x78c00, 4) = (ram, 0x9be7a4, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0x9be7a4, 4), (const, 0x1, 4) | exact |
| 18 | 0x45ab7c | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 19 | 0x45ab84 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x45ab84 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 21 | 0x45ab88 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 22 | 0x45ab88 | (unique, 0xe300, 8) = ptradd((ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 23 | 0x45ab8c | (register, 0x4048, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 24 | 0x45ab8c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x37, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x37, 4) | inferred |
| 25 | 0x45ab8c | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x37, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x37, 4) | inferred |
| 26 | 0x45ab8c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x37, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x37, 4) | inferred |
| 27 | 0x45ab90 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 28 | 0x45ab90 | (ram, 0x9be7a8, 8) = phi((ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | inferred |
| 29 | 0x45ab90 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 30 | 0x45ab94 | (unique, 0x31600, 1) = int_notequal((ram, 0x9be7b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9be7b0, 8), (const, 0x0, 8) | inferred |
| 31 | 0x45ab94 | if ((unique, 0x31600, 1)) goto (ram, 0x45aba4, 1) |  | (ram, 0x45aba4, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x45aba0 | (ram, 0x31c250, 8)((unique, 0x10000033, 8)) |  | (ram, 0x31c250, 8), (unique, 0x10000033, 8) | inferred |
| 33 | 0x45aba0 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x40, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x40, 4) | inferred |
| 34 | 0x45aba0 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x40, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x40, 4) | inferred |
| 35 | 0x45aba0 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x40, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x40, 4) | inferred |
| 36 | 0x45aba0 | (unique, 0x10000033, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x10000033, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 37 | 0x45aba4 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 38 | 0x45aba4 | (ram, 0x9be7a8, 8) = phi((ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | inferred |
| 39 | 0x45aba8 | (ram, 0x9be7b0, 8) = copy((register, 0x4000, 8)) | (ram, 0x9be7b0, 8) | (register, 0x4000, 8) | inferred |
| 40 | 0x45abb0 | return  |  | (const, 0x0, 8) | inferred |
| 41 | 0x45abb0 | (ram, 0x9be7a4, 4) = copy((ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4) | inferred |
| 42 | 0x45abb0 | (ram, 0x9be7a8, 8) = copy((ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8) | inferred |
| 43 | 0x45abb0 | (ram, 0x9be7b0, 8) = copy((ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x45ab3c\n0x45ab70"]
    BB1["Block 1\n0x45ab74\n0x45ab8c"]
    BB2["Block 2\n0x45ab90\n0x45ab94"]
    BB3["Block 3\n0x45ab98\n0x45aba0"]
    BB4["Block 4\n0x45aba4\n0x45abb0"]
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
| 0 | 0x45ab3c | 0x45ab70 | 0 | 2 |
| 1 | 0x45ab74 | 0x45ab8c | 1 | 1 |
| 2 | 0x45ab90 | 0x45ab94 | 2 | 2 |
| 3 | 0x45ab98 | 0x45aba0 | 1 | 1 |
| 4 | 0x45aba4 | 0x45abb0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x45ab3c\n0x45ab73"]
    BB1["Block 1\n0x45ab74\n0x45ab8f"]
    BB2["Block 2\n0x45ab90\n0x45ab97"]
    BB3["Block 3\n0x45ab98\n0x45aba3"]
    BB4["Block 4\n0x45aba4\n0x45abb3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x45ab3c | 0x45ab73 | 14 |
| 1 | 0x45ab74 | 0x45ab8f | 7 |
| 2 | 0x45ab90 | 0x45ab97 | 2 |
| 3 | 0x45ab98 | 0x45aba3 | 3 |
| 4 | 0x45aba4 | 0x45abb3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329c10, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x331440, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x31c250, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OnAdjustControls["OnAdjustControls"]
    AddMenuStat_callee["AddMenuStat"]
    OnAdjustControls -->|"call"| AddMenuStat_callee
    operator_new_callee["operator.new"]
    OnAdjustControls -->|"call"| operator_new_callee
    ControlsScreen_callee["ControlsScreen"]
    OnAdjustControls -->|"call"| ControlsScreen_callee
    None_callee[""]
    OnAdjustControls --->|"indirect"| None_callee
    ProcessPending_callee["ProcessPending"]
    OnAdjustControls -->|"call"| ProcessPending_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddMenuStat` | `—` | `0x329c10` | `0x45ab50` | No | Yes | AddMenuStat |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x45ab58` | No | Yes | operator.new |
| `ControlsScreen` | `ControlsScreen` | `0x331440` | `0x45ab60` | No | Yes | ControlsScreen |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x45ab8c` | Yes | No |  |
| `ProcessPending` | `MobileMenu` | `0x31c250` | `0x45aba0` | No | Yes | ProcessPending |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x950c20` | — | — | DATA | No | Yes |
| `0x86eaa8` | — | — | INDIRECTION | No | Yes |
| `0x8a7e10` | — | — | DATA | No | Yes |
| `0x45a848` | SettingsScreen::SettingsScreen | SettingsScreen | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | SettingsScreen::OnAdjustControls | SettingsScreen | WRITE | Yes | Yes |

## Class Context: `SettingsScreen`

```mermaid
classDiagram
    class SettingsScreen {
        FlowScreen super_FlowScreen
        SettingsScreen()
        SettingsScreen()
        OnAdjustControls()
        OnGameOptions()
        OnDisplayOptions()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925b80`
