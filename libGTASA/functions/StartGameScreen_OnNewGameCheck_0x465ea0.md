# Function: `OnNewGameCheck`

> **Qualified Name:** `StartGameScreen::OnNewGameCheck`

| Property | Value |
| -------- | ----- |
| **Address** | `0x465ea0` |
| **Signature** | `void OnNewGameCheck(void)` |
| **Return Type** | `void` |
| **Namespace** | `StartGameScreen` |
| **Class** | `StartGameScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x465ea0` .. `0x465f3f` |

## Function Metadata

**Comment:**

MobileMenu.cpp:4671
DWARF DIE: 2dd6aa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x465ea0
 * Qualified namespace: StartGameScreen
 * Class / struct (namespace): StartGameScreen
 * Signature: void OnNewGameCheck(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Menu_NewGame @ 0x32da70 | (global)
 * CALLEE: Menu_IsPlayingGame @ 0x325520 | (global)
 * CALLEE: Menu_DrawLoadScreen @ 0x327540 | (global)
 * CALLEE: Unload @ 0x32f0b0 | MobileMenu
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Menu_SwitchOffToGame @ 0x31a920 | (global)
 * TYPE: bool | bool
 */

/* MobileMenu.cpp:4671
   DWARF DIE: 2dd6aa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void StartGameScreen::OnNewGameCheck(void)

{
  bool bVar1;
  
                    /* Begin: inline void OnNewGame(void) */
  Menu_NewGame();
  bVar1 = Menu_IsPlayingGame(true);
  if (bVar1) {
    Menu_DrawLoadScreen(true,0);
  }
                    /* Begin: inline void Exit(MobileMenu * this) */
  MobileMenu::Unload(&gMobileMenu);
  gMobileMenu.isMapMode = false;
  gMobileMenu.pendingScreen = (MenuScreen *)0x0;
  while (gMobileMenu.screenStack.numEntries != 0) {
                    /* Begin: inline MenuScreen * Pop(OSArray<MenuScreen_*> * this)
                       Unresolved local var: MenuScreen * ret@[???] */
    gMobileMenu.screenStack.numEntries = gMobileMenu.screenStack.numEntries - 1;
    if (gMobileMenu.screenStack.dataPtr[gMobileMenu.screenStack.numEntries] != (MenuScreen *)0x0) {
      (*gMobileMenu.screenStack.dataPtr[gMobileMenu.screenStack.numEntries]->_vptr_MenuScreen[1])();
    }
  }
  Menu_SwitchOffToGame();
  bVar1 = Menu_IsPlayingGame(true);
  if (bVar1) {
    skipFrame = 2;
  }
  gMobileMenu.CurrentGameNotResumable = false;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x465eac` | **CALL** | `` | `(ram, 0x32da70, 8)` | Direct function call |
| 1 | `0x465eac` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x465eac` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x465eac` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x465eac` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x465eac` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x465eac` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x465eb4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325520, 8), (const, 0x1, 1)` | Direct function call |
| 8 | `0x465eb4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x465eb4` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x465eb4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x465eb4` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x465eb4` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x465eb4` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x465eb8` | **CBRANCH** | `` | `(ram, 0x465ec8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 15 | `0x465ec4` | **CALL** | `` | `(ram, 0x327540, 8), (const, 0x1, 1), (const, 0x0, 4)` | Direct function call |
| 16 | `0x465ec4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x465ec4` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x465ec4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x465ec4` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x465ec4` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x465ec4` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x465ec8` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x465ec8` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x465ec8` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x465ec8` | **MULTIEQUAL** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (ram, 0x9be7f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x465ec8` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x465ec8` | **MULTIEQUAL** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (ram, 0xcc287c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x465ed4` | **CALL** | `` | `(ram, 0x32f0b0, 8), (unique, 0x1000004c, 8)` | Direct function call |
| 29 | `0x465ed4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x465ed4` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x465ed4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x465ed4` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x465ed4` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x465ed4` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x465ed4` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x465edc` | **COPY** | `(ram, 0x9be80d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 37 | `0x465ee0` | **COPY** | `(ram, 0x9be7b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 38 | `0x465ee4` | **INT_NOTEQUAL** | `(unique, 0x1000004b, 1)` | `(ram, 0x9be7a4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 39 | `0x465ee4` | **CBRANCH** | `` | `(ram, 0x465f10, 1), (unique, 0x1000004b, 1)` | Conditional branch based on boolean condition |
| 40 | `0x465ee4` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (unique, 0x78c00, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x465ee4` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x465ee4` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x465ee4` | **MULTIEQUAL** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (ram, 0x9be7f4, 1), (ram, 0x9be7f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x465ee4` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x465ee4` | **MULTIEQUAL** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (ram, 0xcc287c, 4), (ram, 0xcc287c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x465eec` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1, 4)` | Integer subtraction |
| 47 | `0x465ef0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 48 | `0x465ef0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 49 | `0x465ef0` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x9be7a8, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x465ef8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 51 | `0x465ef8` | **CBRANCH** | `` | `(ram, 0x465f0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 52 | `0x465efc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005c, 8)` | Load value from memory address |
| 53 | `0x465efc` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x465f00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x465f00` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x465f04` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 57 | `0x465f04` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(unique, 0x78c00, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x465f04` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x465f04` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x465f04` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x465f04` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x465f04` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x465f10` | **CALL** | `` | `(ram, 0x31a920, 8)` | Direct function call |
| 64 | `0x465f10` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x465f10` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x465f10` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x465f10` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x465f10` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x465f10` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x465f18` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325520, 8), (const, 0x1, 1)` | Direct function call |
| 71 | `0x465f18` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x465f18` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x465f18` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x465f18` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x465f18` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x465f18` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x465f1c` | **CBRANCH** | `` | `(ram, 0x465f30, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 78 | `0x465f2c` | **COPY** | `(ram, 0xcc287c, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 79 | `0x465f30` | **MULTIEQUAL** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (ram, 0xcc287c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x465f34` | **COPY** | `(ram, 0x9be7f4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 81 | `0x465f3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 82 | `0x465f3c` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 83 | `0x465f3c` | **COPY** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8)` | Direct copy/assignment of a value |
| 84 | `0x465f3c` | **COPY** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8)` | Direct copy/assignment of a value |
| 85 | `0x465f3c` | **COPY** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1)` | Direct copy/assignment of a value |
| 86 | `0x465f3c` | **COPY** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1)` | Direct copy/assignment of a value |
| 87 | `0x465f3c` | **COPY** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 20 | 25 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 78 | 83 | 5 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 186 | Edges: 185

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x465ea0 | — |
| block_1 | BlockNode | B1 | 0x465ebc | — |
| block_2 | BlockNode | B2 | 0x465ec8 | — |
| block_3 | BlockNode | B3 | 0x465ee4 | — |
| block_4 | BlockNode | B4 | 0x465ee8 | — |
| block_5 | BlockNode | B5 | 0x465efc | — |
| block_6 | BlockNode | B6 | 0x465f10 | — |
| block_7 | BlockNode | B7 | 0x465f20 | — |
| block_8 | BlockNode | B8 | 0x465f30 | — |
| stmt_0 | StmtNode | call | 0x465eac | 0 |
| expr_1 | ExprNode | None (ram, 0x32da70, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x465eac | 1 |
| expr_3 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x11, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x465eac | 2 |
| expr_5 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x11, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x465eac | 3 |
| expr_7 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x11, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x465eac | 4 |
| expr_9 | ExprNode | (ram, 0x9be7f4, 1) (ram, 0x9be7f4, 1), (const, 0x11, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x465eac | 5 |
| expr_11 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (const, 0x11, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x465eac | 6 |
| expr_13 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x11, 4) | — | — |
| stmt_14 | StmtNode | call | 0x465eb4 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (ram, 0x325520, 8), (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x465eb4 | 8 |
| expr_17 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x14, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x465eb4 | 9 |
| expr_19 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x14, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x465eb4 | 10 |
| expr_21 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x14, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x465eb4 | 11 |
| expr_23 | ExprNode | (ram, 0x9be7f4, 1) (ram, 0x9be7f4, 1), (const, 0x14, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x465eb4 | 12 |
| expr_25 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (const, 0x14, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x465eb4 | 13 |
| expr_27 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x14, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x465eb8 | 14 |
| expr_29 | ExprNode | None (ram, 0x465ec8, 1), (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | call | 0x465ec4 | 15 |
| expr_31 | ExprNode | None (ram, 0x327540, 8), (const, 0x1, 1), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x465ec4 | 16 |
| expr_33 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x1e, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x465ec4 | 17 |
| expr_35 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x1e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x465ec4 | 18 |
| expr_37 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x1e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x465ec4 | 19 |
| expr_39 | ExprNode | (ram, 0x9be7f4, 1) (ram, 0x9be7f4, 1), (const, 0x1e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x465ec4 | 20 |
| expr_41 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (const, 0x1e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x465ec4 | 21 |
| expr_43 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x1e, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x465ec8 | 22 |
| expr_45 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x465ec8 | 23 |
| expr_47 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x465ec8 | 24 |
| expr_49 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x465ec8 | 25 |
| expr_51 | ExprNode | (ram, 0x9be7f4, 1) (ram, 0x9be7f4, 1), (ram, 0x9be7f4, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x465ec8 | 26 |
| expr_53 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (ram, 0x9be80d, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x465ec8 | 27 |
| expr_55 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (ram, 0xcc287c, 4) | — | — |
| stmt_56 | StmtNode | call | 0x465ed4 | 28 |
| expr_57 | ExprNode | None (ram, 0x32f0b0, 8), (unique, 0x1000004c, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x465ed4 | 29 |
| expr_59 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x24, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x465ed4 | 30 |
| expr_61 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x24, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x465ed4 | 31 |
| expr_63 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x24, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x465ed4 | 32 |
| expr_65 | ExprNode | (ram, 0x9be7f4, 1) (ram, 0x9be7f4, 1), (const, 0x24, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x465ed4 | 33 |
| expr_67 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (const, 0x24, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x465ed4 | 34 |
| expr_69 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x24, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x465ed4 | 35 |
| expr_71 | ExprNode | (unique, 0x1000004c, 8) (const, 0x0, 8), (const, 0x9be780, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x465edc | 36 |
| expr_73 | ExprNode | (ram, 0x9be80d, 1) (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x465ee0 | 37 |
| expr_75 | ExprNode | (ram, 0x9be7b0, 8) (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x465ee4 | 38 |
| expr_77 | ExprNode | (unique, 0x1000004b, 1) (ram, 0x9be7a4, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x465ee4 | 39 |
| expr_79 | ExprNode | None (ram, 0x465f10, 1), (unique, 0x1000004b, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x465ee4 | 40 |
| expr_81 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (unique, 0x78c00, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x465ee4 | 41 |
| expr_83 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x465ee4 | 42 |
| expr_85 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x465ee4 | 43 |
| expr_87 | ExprNode | (ram, 0x9be7f4, 1) (ram, 0x9be7f4, 1), (ram, 0x9be7f4, 1), (ram, 0x9be7f4, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x465ee4 | 44 |
| expr_89 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9be80d, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x465ee4 | 45 |
| expr_91 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (ram, 0xcc287c, 4), (ram, 0xcc287c, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x465eec | 46 |
| expr_93 | ExprNode | (unique, 0x78c00, 4) (ram, 0x9be7a4, 4), (const, 0x1, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x465ef0 | 47 |
| expr_95 | ExprNode | (unique, 0xab00, 8) (unique, 0x78c00, 4) | — | — |
| stmt_96 | StmtNode | load | 0x465ef0 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x465ef0 | 49 |
| expr_99 | ExprNode | (unique, 0xe300, 8) (ram, 0x9be7a8, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x465ef8 | 50 |
| expr_101 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x465ef8 | 51 |
| expr_103 | ExprNode | None (ram, 0x465f0c, 1), (unique, 0x31600, 1) | — | — |
| stmt_104 | StmtNode | load | 0x465efc | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000005c, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x465efc | 53 |
| expr_107 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | load | 0x465f00 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x465f00 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | call | 0x465f04 | 56 |
| expr_113 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x465f04 | 57 |
| expr_115 | ExprNode | (ram, 0x9be7a4, 4) (unique, 0x78c00, 4), (const, 0x44, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x465f04 | 58 |
| expr_117 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x44, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x465f04 | 59 |
| expr_119 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x44, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x465f04 | 60 |
| expr_121 | ExprNode | (ram, 0x9be7f4, 1) (ram, 0x9be7f4, 1), (const, 0x44, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x465f04 | 61 |
| expr_123 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (const, 0x44, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x465f04 | 62 |
| expr_125 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x44, 4) | — | — |
| stmt_126 | StmtNode | call | 0x465f10 | 63 |
| expr_127 | ExprNode | None (ram, 0x31a920, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x465f10 | 64 |
| expr_129 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x4b, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x465f10 | 65 |
| expr_131 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x4b, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x465f10 | 66 |
| expr_133 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x4b, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x465f10 | 67 |
| expr_135 | ExprNode | (ram, 0x9be7f4, 1) (ram, 0x9be7f4, 1), (const, 0x4b, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x465f10 | 68 |
| expr_137 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (const, 0x4b, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x465f10 | 69 |
| expr_139 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x4b, 4) | — | — |
| stmt_140 | StmtNode | call | 0x465f18 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 1) (ram, 0x325520, 8), (const, 0x1, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x465f18 | 71 |
| expr_143 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x4e, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x465f18 | 72 |
| expr_145 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x4e, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x465f18 | 73 |
| expr_147 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x4e, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x465f18 | 74 |
| expr_149 | ExprNode | (ram, 0x9be7f4, 1) (ram, 0x9be7f4, 1), (const, 0x4e, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x465f18 | 75 |
| expr_151 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (const, 0x4e, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x465f18 | 76 |
| expr_153 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x4e, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x465f1c | 77 |
| expr_155 | ExprNode | None (ram, 0x465f30, 1), (register, 0x4000, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x465f2c | 78 |
| expr_157 | ExprNode | (ram, 0xcc287c, 4) (const, 0x2, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x465f30 | 79 |
| expr_159 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (ram, 0xcc287c, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x465f34 | 80 |
| expr_161 | ExprNode | (ram, 0x9be7f4, 1) (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | return | 0x465f3c | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x465f3c | 82 |
| expr_165 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x465f3c | 83 |
| expr_167 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x465f3c | 84 |
| expr_169 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x465f3c | 85 |
| expr_171 | ExprNode | (ram, 0x9be7f4, 1) (ram, 0x9be7f4, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x465f3c | 86 |
| expr_173 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x465f3c | 87 |
| expr_175 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x465eac | (ram, 0x32da70, 8)() |  | (ram, 0x32da70, 8) | inferred |
| 1 | 0x465eac | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x11, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x11, 4) | inferred |
| 2 | 0x465eac | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x11, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x11, 4) | inferred |
| 3 | 0x465eac | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x11, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x11, 4) | inferred |
| 4 | 0x465eac | (ram, 0x9be7f4, 1) = indirect((ram, 0x9be7f4, 1), (const, 0x11, 4)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (const, 0x11, 4) | inferred |
| 5 | 0x465eac | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x11, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x11, 4) | inferred |
| 6 | 0x465eac | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x11, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x11, 4) | inferred |
| 7 | 0x465eb4 | (register, 0x4000, 1) = (ram, 0x325520, 8)((const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x325520, 8), (const, 0x1, 1) | inferred |
| 8 | 0x465eb4 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x14, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x14, 4) | inferred |
| 9 | 0x465eb4 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x14, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x14, 4) | inferred |
| 10 | 0x465eb4 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x14, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x14, 4) | inferred |
| 11 | 0x465eb4 | (ram, 0x9be7f4, 1) = indirect((ram, 0x9be7f4, 1), (const, 0x14, 4)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (const, 0x14, 4) | inferred |
| 12 | 0x465eb4 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x14, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x14, 4) | inferred |
| 13 | 0x465eb4 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x14, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x14, 4) | inferred |
| 14 | 0x465eb8 | if ((register, 0x4000, 1)) goto (ram, 0x465ec8, 1) |  | (ram, 0x465ec8, 1), (register, 0x4000, 1) | inferred |
| 15 | 0x465ec4 | (ram, 0x327540, 8)((const, 0x1, 1), (const, 0x0, 4)) |  | (ram, 0x327540, 8), (const, 0x1, 1), (const, 0x0, 4) | inferred |
| 16 | 0x465ec4 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x1e, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x1e, 4) | inferred |
| 17 | 0x465ec4 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x1e, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x1e, 4) | inferred |
| 18 | 0x465ec4 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x1e, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x1e, 4) | inferred |
| 19 | 0x465ec4 | (ram, 0x9be7f4, 1) = indirect((ram, 0x9be7f4, 1), (const, 0x1e, 4)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (const, 0x1e, 4) | inferred |
| 20 | 0x465ec4 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x1e, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x1e, 4) | inferred |
| 21 | 0x465ec4 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x1e, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x1e, 4) | inferred |
| 22 | 0x465ec8 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 23 | 0x465ec8 | (ram, 0x9be7a8, 8) = phi((ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | inferred |
| 24 | 0x465ec8 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 25 | 0x465ec8 | (ram, 0x9be7f4, 1) = phi((ram, 0x9be7f4, 1), (ram, 0x9be7f4, 1)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (ram, 0x9be7f4, 1) | inferred |
| 26 | 0x465ec8 | (ram, 0x9be80d, 1) = phi((ram, 0x9be80d, 1), (ram, 0x9be80d, 1)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (ram, 0x9be80d, 1) | inferred |
| 27 | 0x465ec8 | (ram, 0xcc287c, 4) = phi((ram, 0xcc287c, 4), (ram, 0xcc287c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (ram, 0xcc287c, 4) | inferred |
| 28 | 0x465ed4 | (ram, 0x32f0b0, 8)((unique, 0x1000004c, 8)) |  | (ram, 0x32f0b0, 8), (unique, 0x1000004c, 8) | inferred |
| 29 | 0x465ed4 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x24, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x24, 4) | inferred |
| 30 | 0x465ed4 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x24, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x24, 4) | inferred |
| 31 | 0x465ed4 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x24, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x24, 4) | inferred |
| 32 | 0x465ed4 | (ram, 0x9be7f4, 1) = indirect((ram, 0x9be7f4, 1), (const, 0x24, 4)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (const, 0x24, 4) | inferred |
| 33 | 0x465ed4 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x24, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x24, 4) | inferred |
| 34 | 0x465ed4 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x24, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x24, 4) | inferred |
| 35 | 0x465ed4 | (unique, 0x1000004c, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x1000004c, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 36 | 0x465edc | (ram, 0x9be80d, 1) = copy((const, 0x0, 1)) | (ram, 0x9be80d, 1) | (const, 0x0, 1) | inferred |
| 37 | 0x465ee0 | (ram, 0x9be7b0, 8) = copy((const, 0x0, 8)) | (ram, 0x9be7b0, 8) | (const, 0x0, 8) | inferred |
| 38 | 0x465ee4 | (unique, 0x1000004b, 1) = int_notequal((ram, 0x9be7a4, 4), (const, 0x0, 4)) | (unique, 0x1000004b, 1) | (ram, 0x9be7a4, 4), (const, 0x0, 4) | inferred |
| 39 | 0x465ee4 | if ((unique, 0x1000004b, 1)) goto (ram, 0x465f10, 1) |  | (ram, 0x465f10, 1), (unique, 0x1000004b, 1) | inferred |
| 40 | 0x465ee4 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (unique, 0x78c00, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (unique, 0x78c00, 4), (ram, 0x9be7a4, 4) | inferred |
| 41 | 0x465ee4 | (ram, 0x9be7a8, 8) = phi((ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | inferred |
| 42 | 0x465ee4 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 43 | 0x465ee4 | (ram, 0x9be7f4, 1) = phi((ram, 0x9be7f4, 1), (ram, 0x9be7f4, 1), (ram, 0x9be7f4, 1)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (ram, 0x9be7f4, 1), (ram, 0x9be7f4, 1) | inferred |
| 44 | 0x465ee4 | (ram, 0x9be80d, 1) = phi((ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9be80d, 1)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9be80d, 1) | inferred |
| 45 | 0x465ee4 | (ram, 0xcc287c, 4) = phi((ram, 0xcc287c, 4), (ram, 0xcc287c, 4), (ram, 0xcc287c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (ram, 0xcc287c, 4), (ram, 0xcc287c, 4) | inferred |
| 46 | 0x465eec | (unique, 0x78c00, 4) = (ram, 0x9be7a4, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0x9be7a4, 4), (const, 0x1, 4) | exact |
| 47 | 0x465ef0 | (unique, 0xab00, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0xab00, 8) | (unique, 0x78c00, 4) | inferred |
| 48 | 0x465ef0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 49 | 0x465ef0 | (unique, 0xe300, 8) = ptradd((ram, 0x9be7a8, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x9be7a8, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 50 | 0x465ef8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x465ef8 | if ((unique, 0x31600, 1)) goto (ram, 0x465f0c, 1) |  | (ram, 0x465f0c, 1), (unique, 0x31600, 1) | inferred |
| 52 | 0x465efc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000005c, 8) | exact |
| 53 | 0x465efc | (unique, 0x1000005c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x465f00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x465f00 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 56 | 0x465f04 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 57 | 0x465f04 | (ram, 0x9be7a4, 4) = indirect((unique, 0x78c00, 4), (const, 0x44, 4)) | (ram, 0x9be7a4, 4) | (unique, 0x78c00, 4), (const, 0x44, 4) | inferred |
| 58 | 0x465f04 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x44, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x44, 4) | inferred |
| 59 | 0x465f04 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x44, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x44, 4) | inferred |
| 60 | 0x465f04 | (ram, 0x9be7f4, 1) = indirect((ram, 0x9be7f4, 1), (const, 0x44, 4)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (const, 0x44, 4) | inferred |
| 61 | 0x465f04 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x44, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x44, 4) | inferred |
| 62 | 0x465f04 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x44, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x44, 4) | inferred |
| 63 | 0x465f10 | (ram, 0x31a920, 8)() |  | (ram, 0x31a920, 8) | inferred |
| 64 | 0x465f10 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x4b, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x4b, 4) | inferred |
| 65 | 0x465f10 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x4b, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x4b, 4) | inferred |
| 66 | 0x465f10 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x4b, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x4b, 4) | inferred |
| 67 | 0x465f10 | (ram, 0x9be7f4, 1) = indirect((ram, 0x9be7f4, 1), (const, 0x4b, 4)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (const, 0x4b, 4) | inferred |
| 68 | 0x465f10 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x4b, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x4b, 4) | inferred |
| 69 | 0x465f10 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x4b, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x4b, 4) | inferred |
| 70 | 0x465f18 | (register, 0x4000, 1) = (ram, 0x325520, 8)((const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x325520, 8), (const, 0x1, 1) | inferred |
| 71 | 0x465f18 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x4e, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x4e, 4) | inferred |
| 72 | 0x465f18 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x4e, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x4e, 4) | inferred |
| 73 | 0x465f18 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x4e, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x4e, 4) | inferred |
| 74 | 0x465f18 | (ram, 0x9be7f4, 1) = indirect((ram, 0x9be7f4, 1), (const, 0x4e, 4)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (const, 0x4e, 4) | inferred |
| 75 | 0x465f18 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x4e, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x4e, 4) | inferred |
| 76 | 0x465f18 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x4e, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x4e, 4) | inferred |
| 77 | 0x465f1c | if ((register, 0x4000, 1)) goto (ram, 0x465f30, 1) |  | (ram, 0x465f30, 1), (register, 0x4000, 1) | inferred |
| 78 | 0x465f2c | (ram, 0xcc287c, 4) = copy((const, 0x2, 4)) | (ram, 0xcc287c, 4) | (const, 0x2, 4) | inferred |
| 79 | 0x465f30 | (ram, 0xcc287c, 4) = phi((ram, 0xcc287c, 4), (ram, 0xcc287c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (ram, 0xcc287c, 4) | inferred |
| 80 | 0x465f34 | (ram, 0x9be7f4, 1) = copy((const, 0x0, 1)) | (ram, 0x9be7f4, 1) | (const, 0x0, 1) | inferred |
| 81 | 0x465f3c | return  |  | (const, 0x0, 8) | inferred |
| 82 | 0x465f3c | (ram, 0x9be7a4, 4) = copy((ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4) | inferred |
| 83 | 0x465f3c | (ram, 0x9be7a8, 8) = copy((ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8) | inferred |
| 84 | 0x465f3c | (ram, 0x9be7b0, 8) = copy((ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8) | inferred |
| 85 | 0x465f3c | (ram, 0x9be7f4, 1) = copy((ram, 0x9be7f4, 1)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1) | inferred |
| 86 | 0x465f3c | (ram, 0x9be80d, 1) = copy((ram, 0x9be80d, 1)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1) | inferred |
| 87 | 0x465f3c | (ram, 0xcc287c, 4) = copy((ram, 0xcc287c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x465ea0\n0x465eb8"]
    BB1["Block 1\n0x465ebc\n0x465ec4"]
    BB2["Block 2\n0x465ec8\n0x465ee4"]
    BB3["Block 3\n0x465ee4\n0x465ee4"]
    BB4["Block 4\n0x465ee8\n0x465ef8"]
    BB5["Block 5\n0x465efc\n0x465f08"]
    BB6["Block 6\n0x465f10\n0x465f1c"]
    BB7["Block 7\n0x465f20\n0x465f2c"]
    BB8["Block 8\n0x465f30\n0x465f3c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB3
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB3
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x465ea0 | 0x465eb8 | 0 | 2 |
| 1 | 0x465ebc | 0x465ec4 | 1 | 1 |
| 2 | 0x465ec8 | 0x465ee4 | 2 | 1 |
| 3 | 0x465ee4 | 0x465ee4 | 3 | 2 |
| 4 | 0x465ee8 | 0x465ef8 | 1 | 2 |
| 5 | 0x465efc | 0x465f08 | 1 | 1 |
| 6 | 0x465f10 | 0x465f1c | 1 | 2 |
| 7 | 0x465f20 | 0x465f2c | 1 | 1 |
| 8 | 0x465f30 | 0x465f3c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x465ea0\n0x465ebb"]
    BB1["Block 1\n0x465ebc\n0x465ec7"]
    BB2["Block 2\n0x465ec8\n0x465ee7"]
    BB3["Block 3\n0x465ee8\n0x465efb"]
    BB4["Block 4\n0x465efc\n0x465f0b"]
    BB5["Block 5\n0x465f0c\n0x465f0f"]
    BB6["Block 6\n0x465f10\n0x465f1f"]
    BB7["Block 7\n0x465f20\n0x465f2f"]
    BB8["Block 8\n0x465f30\n0x465f3f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB3
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x465ea0 | 0x465ebb | 7 |
| 1 | 0x465ebc | 0x465ec7 | 3 |
| 2 | 0x465ec8 | 0x465ee7 | 8 |
| 3 | 0x465ee8 | 0x465efb | 5 |
| 4 | 0x465efc | 0x465f0b | 4 |
| 5 | 0x465f0c | 0x465f0f | 1 |
| 6 | 0x465f10 | 0x465f1f | 4 |
| 7 | 0x465f20 | 0x465f2f | 4 |
| 8 | 0x465f30 | 0x465f3f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 6 | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32da70, 8) |
| call_arg | callee: (ram, 0x325520, 8) |
| call_arg | callee: (ram, 0x327540, 8) |
| call_arg | callee: (ram, 0x32f0b0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31a920, 8) |
| call_arg | callee: (ram, 0x325520, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OnNewGameCheck["OnNewGameCheck"]
    Menu_NewGame_callee["Menu_NewGame"]
    OnNewGameCheck -->|"call"| Menu_NewGame_callee
    Menu_IsPlayingGame_callee["Menu_IsPlayingGame"]
    OnNewGameCheck -->|"call"| Menu_IsPlayingGame_callee
    Menu_DrawLoadScreen_callee["Menu_DrawLoadScreen"]
    OnNewGameCheck -->|"call"| Menu_DrawLoadScreen_callee
    Unload_callee["Unload"]
    OnNewGameCheck -->|"call"| Unload_callee
    None_callee[""]
    OnNewGameCheck --->|"indirect"| None_callee
    Menu_SwitchOffToGame_callee["Menu_SwitchOffToGame"]
    OnNewGameCheck -->|"call"| Menu_SwitchOffToGame_callee
    Menu_IsPlayingGame_callee["Menu_IsPlayingGame"]
    OnNewGameCheck -->|"call"| Menu_IsPlayingGame_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Menu_NewGame` | `—` | `0x32da70` | `0x465eac` | No | Yes | Menu_NewGame |
| `Menu_IsPlayingGame` | `—` | `0x325520` | `0x465eb4` | No | Yes | Menu_IsPlayingGame |
| `Menu_DrawLoadScreen` | `—` | `0x327540` | `0x465ec4` | No | Yes | Menu_DrawLoadScreen |
| `Unload` | `MobileMenu` | `0x32f0b0` | `0x465ed4` | No | Yes | Unload |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x465f04` | Yes | No |  |
| `Menu_SwitchOffToGame` | `—` | `0x31a920` | `0x465f10` | No | Yes | Menu_SwitchOffToGame |
| `Menu_IsPlayingGame` | `—` | `0x325520` | `0x465f18` | No | Yes | Menu_IsPlayingGame |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94ec20` | — | — | DATA | No | Yes |
| `0x86edf8` | — | — | INDIRECTION | No | Yes |
| `0x8a8cb0` | — | — | DATA | No | Yes |
| `0x45a4ec` | MainMenuScreen::OnStartGame | MainMenuScreen | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | StartGameScreen::OnNewGameCheck | StartGameScreen | WRITE | Yes | Yes |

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
