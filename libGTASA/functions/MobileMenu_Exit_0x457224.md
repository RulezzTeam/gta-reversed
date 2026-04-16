# Function: `Exit`

> **Qualified Name:** `MobileMenu::Exit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x457224` |
| **Signature** | `void Exit(MobileMenu * this)` |
| **Return Type** | `void` |
| **Namespace** | `MobileMenu` |
| **Class** | `MobileMenu` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x457224` .. `0x45729b` |

## Function Metadata

**Comment:**

MobileMenu.cpp:5966
DWARF DIE: 2cff27
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Exit(MobileMenu * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x457224
 * Qualified namespace: MobileMenu
 * Class / struct (namespace): MobileMenu
 * Signature: void Exit(MobileMenu * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Unload @ 0x4574ec | MobileMenu
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Menu_SwitchOffToGame @ 0x31a920 | (global)
 * CALLEE: Menu_IsPlayingGame @ 0x325520 | (global)
 * TYPE: MobileMenu * | MobileMenu
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: MenuScreen * | MenuScreen
 */

/* MobileMenu.cpp:5966
   DWARF DIE: 2cff27
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Exit(MobileMenu * this) */

void __thiscall MobileMenu::Exit(MobileMenu *this)

{
  uint uVar1;
  bool bVar2;
  MenuScreen *pMVar3;
  
  Unload(this);
  uVar1 = (this->screenStack).numEntries;
  this->isMapMode = false;
  this->pendingScreen = (MenuScreen *)0x0;
  while (uVar1 != 0) {
                    /* Begin: inline MenuScreen * Pop(OSArray<MenuScreen_*> * this)
                       Unresolved local var: MenuScreen * ret@[???] */
    uVar1 = uVar1 - 1;
    pMVar3 = (this->screenStack).dataPtr[uVar1];
    (this->screenStack).numEntries = uVar1;
    if (pMVar3 != (MenuScreen *)0x0) {
      (*pMVar3->_vptr_MenuScreen[1])();
      uVar1 = (this->screenStack).numEntries;
    }
  }
  Menu_SwitchOffToGame();
  bVar2 = Menu_IsPlayingGame(true);
  if (bVar2) {
    skipFrame = 2;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x457234` | **CALL** | `` | `(ram, 0x4574ec, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x457234` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x457238` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x457238` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x457238` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000030, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x45723c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 6 | `0x45723c` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x45723c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8d, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x457240` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 9 | `0x457240` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x457240` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x457244` | **INT_NOTEQUAL** | `(unique, 0x1000002f, 1)` | `(unique, 0x1000002b, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12 | `0x457244` | **CBRANCH** | `` | `(ram, 0x457270, 1), (unique, 0x1000002f, 1)` | Conditional branch based on boolean condition |
| 13 | `0x457244` | **MULTIEQUAL** | `(unique, 0x1000002b, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x457244` | **MULTIEQUAL** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (ram, 0xcc287c, 4), (ram, 0xcc287c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x457248` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x457248` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x457248` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x45724c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x1000002b, 4), (const, 0x1, 4)` | Integer subtraction |
| 19 | `0x457250` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 20 | `0x457250` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 21 | `0x457250` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x457254` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 23 | `0x457254` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x457254` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x457254` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000068, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x457258` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x457258` | **CBRANCH** | `` | `(ram, 0x45726c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x45725c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000078, 8)` | Load value from memory address |
| 29 | `0x45725c` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x457260` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x457260` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x457264` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 33 | `0x457264` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x457268` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x457268` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x457268` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000080, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x457270` | **CALL** | `` | `(ram, 0x31a920, 8)` | Direct function call |
| 38 | `0x457270` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x457278` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325520, 8), (const, 0x1, 1)` | Direct function call |
| 40 | `0x457278` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x45727c` | **CBRANCH** | `` | `(ram, 0x457290, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 42 | `0x45728c` | **COPY** | `(ram, 0xcc287c, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 43 | `0x457290` | **MULTIEQUAL** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (ram, 0xcc287c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x457298` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 45 | `0x457298` | **COPY** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 18 | 248 | 230 |
| bVar2 | (register, 0x4000, 1) | ? | — | 60 | 65 | 5 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 20 | 225 | 205 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 52 | 225 | 173 |
| uVar1 | (unique, 0x78c00, 4) | ? | — | 33 | 225 | 192 |
| uVar1 | (unique, 0x1000002b, 4) | ? | — | 29 | 225 | 196 |
| pMVar3 | (register, 0x4000, 8) | ? | — | 39 | 247 | 208 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | MobileMenu * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x1000002b, 4) | 0x457244 | INT_NOTEQUAL@0x457244, INT_SUB@0x45724c |

### SSA Def-Use Graph

Nodes: 7 | Edges: 23

## Decompiler AST

Nodes: 100 | Edges: 99

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x457224 | — |
| block_1 | BlockNode | B1 | 0x457244 | — |
| block_2 | BlockNode | B2 | 0x457248 | — |
| block_3 | BlockNode | B3 | 0x45725c | — |
| block_4 | BlockNode | B4 | 0x457270 | — |
| block_5 | BlockNode | B5 | 0x457280 | — |
| block_6 | BlockNode | B6 | 0x457290 | — |
| stmt_0 | StmtNode | call | 0x457234 | 0 |
| expr_1 | ExprNode | None (ram, 0x4574ec, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x457234 | 1 |
| expr_3 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x12, 4) | — | — |
| stmt_4 | StmtNode | load | 0x457238 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x457238 | 3 |
| expr_7 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x457238 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000030, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | store | 0x45723c | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x45723c | 6 |
| expr_13 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x19, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x45723c | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8d, 8) | — | — |
| stmt_16 | StmtNode | store | 0x457240 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x457240 | 9 |
| expr_19 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x1c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x457240 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x457244 | 11 |
| expr_23 | ExprNode | (unique, 0x1000002f, 1) (unique, 0x1000002b, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x457244 | 12 |
| expr_25 | ExprNode | None (ram, 0x457270, 1), (unique, 0x1000002f, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x457244 | 13 |
| expr_27 | ExprNode | (unique, 0x1000002b, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4), (unique, ... | — | — |
| stmt_28 | StmtNode | assignment | 0x457244 | 14 |
| expr_29 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (ram, 0xcc287c, 4), (ram, 0xcc287c, 4) | — | — |
| stmt_30 | StmtNode | load | 0x457248 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x457248 | 16 |
| expr_33 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x457248 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000050, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x45724c | 18 |
| expr_37 | ExprNode | (unique, 0x78c00, 4) (unique, 0x1000002b, 4), (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x457250 | 19 |
| expr_39 | ExprNode | (unique, 0xab00, 8) (unique, 0x78c00, 4) | — | — |
| stmt_40 | StmtNode | load | 0x457250 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x457250 | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | store | 0x457254 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x457254 | 23 |
| expr_47 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x29, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x457254 | 24 |
| expr_49 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x457254 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000068, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x457258 | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x457258 | 27 |
| expr_55 | ExprNode | None (ram, 0x45726c, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | load | 0x45725c | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000078, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x45725c | 29 |
| expr_59 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | load | 0x457260 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x457260 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | call | 0x457264 | 32 |
| expr_65 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x457264 | 33 |
| expr_67 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x32, 4) | — | — |
| stmt_68 | StmtNode | load | 0x457268 | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x457268 | 35 |
| expr_71 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x457268 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000080, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | call | 0x457270 | 37 |
| expr_75 | ExprNode | None (ram, 0x31a920, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x457270 | 38 |
| expr_77 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x39, 4) | — | — |
| stmt_78 | StmtNode | call | 0x457278 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 1) (ram, 0x325520, 8), (const, 0x1, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x457278 | 40 |
| expr_81 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x3c, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x45727c | 41 |
| expr_83 | ExprNode | None (ram, 0x457290, 1), (register, 0x4000, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x45728c | 42 |
| expr_85 | ExprNode | (ram, 0xcc287c, 4) (const, 0x2, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x457290 | 43 |
| expr_87 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (ram, 0xcc287c, 4) | — | — |
| stmt_88 | StmtNode | return | 0x457298 | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x457298 | 45 |
| expr_91 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x457234 | (ram, 0x4574ec, 8)((register, 0x4000, 8)) |  | (ram, 0x4574ec, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x457234 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x12, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x12, 4) | inferred |
| 2 | 0x457238 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x457238 | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 4 | 0x457238 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000030, 8), (const, 0x4, 8) | inferred |
| 5 | 0x45723c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 6 | 0x45723c | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x19, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x19, 4) | inferred |
| 7 | 0x45723c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8d, 8) | inferred |
| 8 | 0x457240 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 9 | 0x457240 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x1c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x1c, 4) | inferred |
| 10 | 0x457240 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 11 | 0x457244 | (unique, 0x1000002f, 1) = int_notequal((unique, 0x1000002b, 4), (const, 0x0, 4)) | (unique, 0x1000002f, 1) | (unique, 0x1000002b, 4), (const, 0x0, 4) | inferred |
| 12 | 0x457244 | if ((unique, 0x1000002f, 1)) goto (ram, 0x457270, 1) |  | (ram, 0x457270, 1), (unique, 0x1000002f, 1) | inferred |
| 13 | 0x457244 | (unique, 0x1000002b, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4), (unique, 0x48f00, 4)) | (unique, 0x1000002b, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4), (unique, 0x48f00, 4) | inferred |
| 14 | 0x457244 | (ram, 0xcc287c, 4) = phi((ram, 0xcc287c, 4), (ram, 0xcc287c, 4), (ram, 0xcc287c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (ram, 0xcc287c, 4), (ram, 0xcc287c, 4) | inferred |
| 15 | 0x457248 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x457248 | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 17 | 0x457248 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000050, 8), (const, 0x8, 8) | inferred |
| 18 | 0x45724c | (unique, 0x78c00, 4) = (unique, 0x1000002b, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x1000002b, 4), (const, 0x1, 4) | exact |
| 19 | 0x457250 | (unique, 0xab00, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0xab00, 8) | (unique, 0x78c00, 4) | inferred |
| 20 | 0x457250 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 21 | 0x457250 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 22 | 0x457254 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 23 | 0x457254 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x29, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x29, 4) | inferred |
| 24 | 0x457254 | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 25 | 0x457254 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000068, 8), (const, 0x4, 8) | inferred |
| 26 | 0x457258 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x457258 | if ((unique, 0x31600, 1)) goto (ram, 0x45726c, 1) |  | (ram, 0x45726c, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x45725c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000078, 8) | exact |
| 29 | 0x45725c | (unique, 0x10000078, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x457260 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x457260 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 32 | 0x457264 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 33 | 0x457264 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x32, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x32, 4) | inferred |
| 34 | 0x457268 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x457268 | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 36 | 0x457268 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000080, 8), (const, 0x4, 8) | inferred |
| 37 | 0x457270 | (ram, 0x31a920, 8)() |  | (ram, 0x31a920, 8) | inferred |
| 38 | 0x457270 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x39, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x39, 4) | inferred |
| 39 | 0x457278 | (register, 0x4000, 1) = (ram, 0x325520, 8)((const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x325520, 8), (const, 0x1, 1) | inferred |
| 40 | 0x457278 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x3c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x3c, 4) | inferred |
| 41 | 0x45727c | if ((register, 0x4000, 1)) goto (ram, 0x457290, 1) |  | (ram, 0x457290, 1), (register, 0x4000, 1) | inferred |
| 42 | 0x45728c | (ram, 0xcc287c, 4) = copy((const, 0x2, 4)) | (ram, 0xcc287c, 4) | (const, 0x2, 4) | inferred |
| 43 | 0x457290 | (ram, 0xcc287c, 4) = phi((ram, 0xcc287c, 4), (ram, 0xcc287c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (ram, 0xcc287c, 4) | inferred |
| 44 | 0x457298 | return  |  | (const, 0x0, 8) | inferred |
| 45 | 0x457298 | (ram, 0xcc287c, 4) = copy((ram, 0xcc287c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x457224\n0x457244"]
    BB1["Block 1\n0x457244\n0x457244"]
    BB2["Block 2\n0x457248\n0x457258"]
    BB3["Block 3\n0x45725c\n0x457268"]
    BB4["Block 4\n0x457270\n0x45727c"]
    BB5["Block 5\n0x457280\n0x45728c"]
    BB6["Block 6\n0x457290\n0x457298"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB1
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x457224 | 0x457244 | 0 | 1 |
| 1 | 0x457244 | 0x457244 | 3 | 2 |
| 2 | 0x457248 | 0x457258 | 1 | 2 |
| 3 | 0x45725c | 0x457268 | 1 | 1 |
| 4 | 0x457270 | 0x45727c | 1 | 2 |
| 5 | 0x457280 | 0x45728c | 1 | 1 |
| 6 | 0x457290 | 0x457298 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x457224\n0x457247"]
    BB1["Block 1\n0x457248\n0x45725b"]
    BB2["Block 2\n0x45725c\n0x45726b"]
    BB3["Block 3\n0x45726c\n0x45726f"]
    BB4["Block 4\n0x457270\n0x45727f"]
    BB5["Block 5\n0x457280\n0x45728f"]
    BB6["Block 6\n0x457290\n0x45729b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x457224 | 0x457247 | 9 |
| 1 | 0x457248 | 0x45725b | 5 |
| 2 | 0x45725c | 0x45726b | 4 |
| 3 | 0x45726c | 0x45726f | 1 |
| 4 | 0x457270 | 0x45727f | 4 |
| 5 | 0x457280 | 0x45728f | 4 |
| 6 | 0x457290 | 0x45729b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | MobileMenu * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4574ec, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31a920, 8) |
| call_arg | callee: (ram, 0x325520, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Exit["Exit"]
    Unload_callee["Unload"]
    Exit -->|"call"| Unload_callee
    None_callee[""]
    Exit --->|"indirect"| None_callee
    Menu_SwitchOffToGame_callee["Menu_SwitchOffToGame"]
    Exit -->|"call"| Menu_SwitchOffToGame_callee
    Menu_IsPlayingGame_callee["Menu_IsPlayingGame"]
    Exit -->|"call"| Menu_IsPlayingGame_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Unload` | `MobileMenu` | `0x4574ec` | `0x457234` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x457264` | Yes | No |  |
| `Menu_SwitchOffToGame` | `—` | `0x31a920` | `0x457270` | No | Yes | Menu_SwitchOffToGame |
| `Menu_IsPlayingGame` | `—` | `0x325520` | `0x457278` | No | Yes | Menu_IsPlayingGame |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e920` | — | — | INDIRECTION | No | Yes |
| `0x8a7818` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | MobileMenu::Exit | MobileMenu | WRITE | Yes | Yes |

## Class Context: `MobileMenu`

```mermaid
classDiagram
    class MobileMenu {
        CVector2D bgUVSize
        CVector2D bgTargetCoords
        CVector2D bgCurCoords
        CVector2D bgStartCoords
        OSArray<MenuScreen_*> screenStack
        Update()
        InitForPause()
        ProcessPending()
        InitForTitle()
        InitForDownload()
    }
    note "No inheritance relations found"
```

