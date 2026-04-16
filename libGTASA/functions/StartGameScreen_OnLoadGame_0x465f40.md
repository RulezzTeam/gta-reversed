# Function: `OnLoadGame`

> **Qualified Name:** `StartGameScreen::OnLoadGame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x465f40` |
| **Signature** | `void OnLoadGame(void)` |
| **Return Type** | `void` |
| **Namespace** | `StartGameScreen` |
| **Class** | `StartGameScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x465f40` .. `0x465fd3` |

## Function Metadata

**Comment:**

MobileMenu.cpp:4698
DWARF DIE: 2dd72f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x465f40
 * Qualified namespace: StartGameScreen
 * Class / struct (namespace): StartGameScreen
 * Signature: void OnLoadGame(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdateCloudSaves @ 0x326e30 | (global)
 * CALLEE: Menu_PopulateSaves @ 0x31da70 | (global)
 * CALLEE: AddMenuStat @ 0x329c10 | (global)
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: Menu_IsPlayingGame @ 0x325520 | (global)
 * CALLEE: LoadScreen @ 0x322090 | LoadScreen
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: ProcessPending @ 0x31c250 | MobileMenu
 * TYPE: bool | bool
 * TYPE: MenuScreen * | MenuScreen
 */

/* MobileMenu.cpp:4698
   DWARF DIE: 2dd72f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void StartGameScreen::OnLoadGame(void)

{
  bool shouldConfirm;
  MenuScreen *this;
  
  UpdateCloudSaves();
  Menu_PopulateSaves(false);
  AddMenuStat(eNewGame,1);
  this = operator_new(0x60);
  shouldConfirm = Menu_IsPlayingGame(true);
  LoadScreen::LoadScreen((LoadScreen *)this,shouldConfirm);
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
| 0 | `0x465f4c` | **CALL** | `` | `(ram, 0x326e30, 8)` | Direct function call |
| 1 | `0x465f4c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x465f4c` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x465f4c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x465f54` | **CALL** | `` | `(ram, 0x31da70, 8), (const, 0x0, 1)` | Direct function call |
| 5 | `0x465f54` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x465f54` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x465f54` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x465f60` | **CALL** | `` | `(ram, 0x329c10, 8), (const, 0x6, 4), (const, 0x1, 4)` | Direct function call |
| 9 | `0x465f60` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x465f60` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x465f60` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x465f68` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x60, 8)` | Direct function call |
| 13 | `0x465f68` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x465f68` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x465f68` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x465f74` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325520, 8), (const, 0x1, 1)` | Direct function call |
| 17 | `0x465f74` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x465f74` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x465f74` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x465f80` | **CALL** | `` | `(ram, 0x322090, 8), (unique, 0x1000006e, 8), (register, 0x4000, 1)` | Direct function call |
| 21 | `0x465f80` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x465f80` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x465f80` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x465f80` | **CAST** | `(unique, 0x1000006e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 25 | `0x465f90` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9be7a4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 26 | `0x465f90` | **CBRANCH** | `` | `(ram, 0x465fb0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 27 | `0x465f94` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000056, 8)` | Load value from memory address |
| 28 | `0x465f94` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x465f9c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1, 4)` | Integer subtraction |
| 30 | `0x465f9c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 31 | `0x465fa4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x465fa4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x465fa8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 34 | `0x465fa8` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x465fac` | **CALLIND** | `` | `(register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 36 | `0x465fac` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x465fac` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x465fac` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x465fb0` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x465fb0` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x465fb0` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x465fb4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be7b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 43 | `0x465fb4` | **CBRANCH** | `` | `(ram, 0x465fc4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 44 | `0x465fc0` | **CALL** | `` | `(ram, 0x31c250, 8), (unique, 0x1000004e, 8)` | Direct function call |
| 45 | `0x465fc0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x465fc0` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x465fc0` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x465fc0` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x465fc4` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x465fc4` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x465fc8` | **COPY** | `(ram, 0x9be7b0, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 52 | `0x465fd0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 53 | `0x465fd0` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 54 | `0x465fd0` | **COPY** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8)` | Direct copy/assignment of a value |
| 55 | `0x465fd0` | **COPY** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8)` | Direct copy/assignment of a value |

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
| shouldConfirm | (register, 0x4000, 1) | ? | — | 39 | 44 | 5 |
| this | (register, 0x4000, 8) | ? | — | 35 | 325 | 290 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 7

## Decompiler AST

Nodes: 118 | Edges: 117

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x465f40 | — |
| block_1 | BlockNode | B1 | 0x465f94 | — |
| block_2 | BlockNode | B2 | 0x465fb0 | — |
| block_3 | BlockNode | B3 | 0x465fb8 | — |
| block_4 | BlockNode | B4 | 0x465fc4 | — |
| stmt_0 | StmtNode | call | 0x465f4c | 0 |
| expr_1 | ExprNode | None (ram, 0x326e30, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x465f4c | 1 |
| expr_3 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x14, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x465f4c | 2 |
| expr_5 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x14, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x465f4c | 3 |
| expr_7 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x14, 4) | — | — |
| stmt_8 | StmtNode | call | 0x465f54 | 4 |
| expr_9 | ExprNode | None (ram, 0x31da70, 8), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x465f54 | 5 |
| expr_11 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x18, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x465f54 | 6 |
| expr_13 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x18, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x465f54 | 7 |
| expr_15 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x18, 4) | — | — |
| stmt_16 | StmtNode | call | 0x465f60 | 8 |
| expr_17 | ExprNode | None (ram, 0x329c10, 8), (const, 0x6, 4), (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x465f60 | 9 |
| expr_19 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x1e, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x465f60 | 10 |
| expr_21 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x1e, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x465f60 | 11 |
| expr_23 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x1e, 4) | — | — |
| stmt_24 | StmtNode | call | 0x465f68 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x60, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x465f68 | 13 |
| expr_27 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x23, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x465f68 | 14 |
| expr_29 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x23, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x465f68 | 15 |
| expr_31 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x23, 4) | — | — |
| stmt_32 | StmtNode | call | 0x465f74 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (ram, 0x325520, 8), (const, 0x1, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x465f74 | 17 |
| expr_35 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x27, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x465f74 | 18 |
| expr_37 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x27, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x465f74 | 19 |
| expr_39 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x27, 4) | — | — |
| stmt_40 | StmtNode | call | 0x465f80 | 20 |
| expr_41 | ExprNode | None (ram, 0x322090, 8), (unique, 0x1000006e, 8), (register, 0x4000, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x465f80 | 21 |
| expr_43 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x2c, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x465f80 | 22 |
| expr_45 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x2c, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x465f80 | 23 |
| expr_47 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x2c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x465f80 | 24 |
| expr_49 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x465f90 | 25 |
| expr_51 | ExprNode | (unique, 0x31500, 1) (ram, 0x9be7a4, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x465f90 | 26 |
| expr_53 | ExprNode | None (ram, 0x465fb0, 1), (unique, 0x31500, 1) | — | — |
| stmt_54 | StmtNode | load | 0x465f94 | 27 |
| expr_55 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000056, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x465f94 | 28 |
| expr_57 | ExprNode | (unique, 0x10000056, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x465f9c | 29 |
| expr_59 | ExprNode | (unique, 0x78c00, 4) (ram, 0x9be7a4, 4), (const, 0x1, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x465f9c | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (unique, 0x78c00, 4) | — | — |
| stmt_62 | StmtNode | load | 0x465fa4 | 31 |
| expr_63 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x465fa4 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | load | 0x465fa8 | 33 |
| expr_67 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x465fa8 | 34 |
| expr_69 | ExprNode | (unique, 0xe300, 8) (ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | call | 0x465fac | 35 |
| expr_71 | ExprNode | None (register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x465fac | 36 |
| expr_73 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x45, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x465fac | 37 |
| expr_75 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x45, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x465fac | 38 |
| expr_77 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x45, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x465fb0 | 39 |
| expr_79 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x465fb0 | 40 |
| expr_81 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x465fb0 | 41 |
| expr_83 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x465fb4 | 42 |
| expr_85 | ExprNode | (unique, 0x31600, 1) (ram, 0x9be7b0, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x465fb4 | 43 |
| expr_87 | ExprNode | None (ram, 0x465fc4, 1), (unique, 0x31600, 1) | — | — |
| stmt_88 | StmtNode | call | 0x465fc0 | 44 |
| expr_89 | ExprNode | None (ram, 0x31c250, 8), (unique, 0x1000004e, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x465fc0 | 45 |
| expr_91 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x4e, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x465fc0 | 46 |
| expr_93 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x4e, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x465fc0 | 47 |
| expr_95 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x4e, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x465fc0 | 48 |
| expr_97 | ExprNode | (unique, 0x1000004e, 8) (const, 0x0, 8), (const, 0x9be780, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x465fc4 | 49 |
| expr_99 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x465fc4 | 50 |
| expr_101 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x465fc8 | 51 |
| expr_103 | ExprNode | (ram, 0x9be7b0, 8) (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | return | 0x465fd0 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x465fd0 | 53 |
| expr_107 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x465fd0 | 54 |
| expr_109 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x465fd0 | 55 |
| expr_111 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x465f4c | (ram, 0x326e30, 8)() |  | (ram, 0x326e30, 8) | inferred |
| 1 | 0x465f4c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x14, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x14, 4) | inferred |
| 2 | 0x465f4c | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x14, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x14, 4) | inferred |
| 3 | 0x465f4c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x14, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x14, 4) | inferred |
| 4 | 0x465f54 | (ram, 0x31da70, 8)((const, 0x0, 1)) |  | (ram, 0x31da70, 8), (const, 0x0, 1) | inferred |
| 5 | 0x465f54 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x18, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x18, 4) | inferred |
| 6 | 0x465f54 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x18, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x18, 4) | inferred |
| 7 | 0x465f54 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x18, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x18, 4) | inferred |
| 8 | 0x465f60 | (ram, 0x329c10, 8)((const, 0x6, 4), (const, 0x1, 4)) |  | (ram, 0x329c10, 8), (const, 0x6, 4), (const, 0x1, 4) | inferred |
| 9 | 0x465f60 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x1e, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x1e, 4) | inferred |
| 10 | 0x465f60 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x1e, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x1e, 4) | inferred |
| 11 | 0x465f60 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x1e, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x1e, 4) | inferred |
| 12 | 0x465f68 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x60, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x60, 8) | inferred |
| 13 | 0x465f68 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x23, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x23, 4) | inferred |
| 14 | 0x465f68 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x23, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x23, 4) | inferred |
| 15 | 0x465f68 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x23, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x23, 4) | inferred |
| 16 | 0x465f74 | (register, 0x4000, 1) = (ram, 0x325520, 8)((const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x325520, 8), (const, 0x1, 1) | inferred |
| 17 | 0x465f74 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x27, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x27, 4) | inferred |
| 18 | 0x465f74 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x27, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x27, 4) | inferred |
| 19 | 0x465f74 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x27, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x27, 4) | inferred |
| 20 | 0x465f80 | (ram, 0x322090, 8)((unique, 0x1000006e, 8), (register, 0x4000, 1)) |  | (ram, 0x322090, 8), (unique, 0x1000006e, 8), (register, 0x4000, 1) | inferred |
| 21 | 0x465f80 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x2c, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x2c, 4) | inferred |
| 22 | 0x465f80 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x2c, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x2c, 4) | inferred |
| 23 | 0x465f80 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x2c, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x2c, 4) | inferred |
| 24 | 0x465f80 | (unique, 0x1000006e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000006e, 8) | (register, 0x4000, 8) | inferred |
| 25 | 0x465f90 | (unique, 0x31500, 1) = int_notequal((ram, 0x9be7a4, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9be7a4, 4), (const, 0x0, 4) | inferred |
| 26 | 0x465f90 | if ((unique, 0x31500, 1)) goto (ram, 0x465fb0, 1) |  | (ram, 0x465fb0, 1), (unique, 0x31500, 1) | inferred |
| 27 | 0x465f94 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000056, 8) | exact |
| 28 | 0x465f94 | (unique, 0x10000056, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x465f9c | (unique, 0x78c00, 4) = (ram, 0x9be7a4, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0x9be7a4, 4), (const, 0x1, 4) | exact |
| 30 | 0x465f9c | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 31 | 0x465fa4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x465fa4 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 33 | 0x465fa8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 34 | 0x465fa8 | (unique, 0xe300, 8) = ptradd((ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 35 | 0x465fac | (register, 0x4048, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 36 | 0x465fac | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x45, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x45, 4) | inferred |
| 37 | 0x465fac | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x45, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x45, 4) | inferred |
| 38 | 0x465fac | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x45, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x45, 4) | inferred |
| 39 | 0x465fb0 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 40 | 0x465fb0 | (ram, 0x9be7a8, 8) = phi((ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | inferred |
| 41 | 0x465fb0 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 42 | 0x465fb4 | (unique, 0x31600, 1) = int_notequal((ram, 0x9be7b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9be7b0, 8), (const, 0x0, 8) | inferred |
| 43 | 0x465fb4 | if ((unique, 0x31600, 1)) goto (ram, 0x465fc4, 1) |  | (ram, 0x465fc4, 1), (unique, 0x31600, 1) | inferred |
| 44 | 0x465fc0 | (ram, 0x31c250, 8)((unique, 0x1000004e, 8)) |  | (ram, 0x31c250, 8), (unique, 0x1000004e, 8) | inferred |
| 45 | 0x465fc0 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x4e, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x4e, 4) | inferred |
| 46 | 0x465fc0 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x4e, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x4e, 4) | inferred |
| 47 | 0x465fc0 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x4e, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x4e, 4) | inferred |
| 48 | 0x465fc0 | (unique, 0x1000004e, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x1000004e, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 49 | 0x465fc4 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 50 | 0x465fc4 | (ram, 0x9be7a8, 8) = phi((ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | inferred |
| 51 | 0x465fc8 | (ram, 0x9be7b0, 8) = copy((register, 0x4000, 8)) | (ram, 0x9be7b0, 8) | (register, 0x4000, 8) | inferred |
| 52 | 0x465fd0 | return  |  | (const, 0x0, 8) | inferred |
| 53 | 0x465fd0 | (ram, 0x9be7a4, 4) = copy((ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4) | inferred |
| 54 | 0x465fd0 | (ram, 0x9be7a8, 8) = copy((ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8) | inferred |
| 55 | 0x465fd0 | (ram, 0x9be7b0, 8) = copy((ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x465f40\n0x465f90"]
    BB1["Block 1\n0x465f94\n0x465fac"]
    BB2["Block 2\n0x465fb0\n0x465fb4"]
    BB3["Block 3\n0x465fb8\n0x465fc0"]
    BB4["Block 4\n0x465fc4\n0x465fd0"]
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
| 0 | 0x465f40 | 0x465f90 | 0 | 2 |
| 1 | 0x465f94 | 0x465fac | 1 | 1 |
| 2 | 0x465fb0 | 0x465fb4 | 2 | 2 |
| 3 | 0x465fb8 | 0x465fc0 | 1 | 1 |
| 4 | 0x465fc4 | 0x465fd0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x465f40\n0x465f93"]
    BB1["Block 1\n0x465f94\n0x465faf"]
    BB2["Block 2\n0x465fb0\n0x465fb7"]
    BB3["Block 3\n0x465fb8\n0x465fc3"]
    BB4["Block 4\n0x465fc4\n0x465fd3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x465f40 | 0x465f93 | 21 |
| 1 | 0x465f94 | 0x465faf | 7 |
| 2 | 0x465fb0 | 0x465fb7 | 2 |
| 3 | 0x465fb8 | 0x465fc3 | 3 |
| 4 | 0x465fc4 | 0x465fd3 | 4 |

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
| call_arg | callee: (ram, 0x326e30, 8) |
| call_arg | callee: (ram, 0x31da70, 8) |
| call_arg | callee: (ram, 0x329c10, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x325520, 8) |
| call_arg | callee: (ram, 0x322090, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x31c250, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OnLoadGame["OnLoadGame"]
    UpdateCloudSaves_callee["UpdateCloudSaves"]
    OnLoadGame -->|"call"| UpdateCloudSaves_callee
    Menu_PopulateSaves_callee["Menu_PopulateSaves"]
    OnLoadGame -->|"call"| Menu_PopulateSaves_callee
    AddMenuStat_callee["AddMenuStat"]
    OnLoadGame -->|"call"| AddMenuStat_callee
    operator_new_callee["operator.new"]
    OnLoadGame -->|"call"| operator_new_callee
    Menu_IsPlayingGame_callee["Menu_IsPlayingGame"]
    OnLoadGame -->|"call"| Menu_IsPlayingGame_callee
    LoadScreen_callee["LoadScreen"]
    OnLoadGame -->|"call"| LoadScreen_callee
    None_callee[""]
    OnLoadGame --->|"indirect"| None_callee
    ProcessPending_callee["ProcessPending"]
    OnLoadGame -->|"call"| ProcessPending_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdateCloudSaves` | `—` | `0x326e30` | `0x465f4c` | No | Yes | UpdateCloudSaves |
| `Menu_PopulateSaves` | `—` | `0x31da70` | `0x465f54` | No | Yes | Menu_PopulateSaves |
| `AddMenuStat` | `—` | `0x329c10` | `0x465f60` | No | Yes | AddMenuStat |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x465f68` | No | Yes | operator.new |
| `Menu_IsPlayingGame` | `—` | `0x325520` | `0x465f74` | No | Yes | Menu_IsPlayingGame |
| `LoadScreen` | `LoadScreen` | `0x322090` | `0x465f80` | No | Yes | LoadScreen |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x465fac` | Yes | No |  |
| `ProcessPending` | `MobileMenu` | `0x31c250` | `0x465fc0` | No | Yes | ProcessPending |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x950ab8` | — | — | DATA | No | Yes |
| `0x86ee00` | — | — | INDIRECTION | No | Yes |
| `0x8a8cd0` | — | — | DATA | No | Yes |
| `0x45a5a0` | MainMenuScreen::OnStartGame | MainMenuScreen | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | StartGameScreen::OnLoadGame | StartGameScreen | WRITE | Yes | Yes |

## Class Context: `StartGameScreen`

```mermaid
classDiagram
    class StartGameScreen {
        FlowScreen super_FlowScreen
        OnNewGameCheck()
        OnLoadGame()
        OnDeleteGame()
        virtual ~StartGameScreen()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926480`
