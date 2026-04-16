# Function: `OnBack`

> **Qualified Name:** `MainMenuScreen::OnBack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45996c` |
| **Signature** | `void OnBack(MainMenuScreen * this)` |
| **Return Type** | `void` |
| **Namespace** | `MainMenuScreen` |
| **Class** | `MainMenuScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x45996c` .. `0x459a07` |

## Function Metadata

**Comment:**

MobileMenu.cpp:4975
DWARF DIE: 2d28a0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void OnBack(MainMenuScreen * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x45996c
 * Qualified namespace: MainMenuScreen
 * Class / struct (namespace): MainMenuScreen
 * Signature: void OnBack(MainMenuScreen * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Unload @ 0x32f0b0 | MobileMenu
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Menu_SwitchOffToGame @ 0x31a920 | (global)
 * CALLEE: Menu_IsPlayingGame @ 0x325520 | (global)
 * TYPE: bool | bool
 * TYPE: MainMenuScreen * | MainMenuScreen
 */

/* WARNING: Struct "FlowScreen": ignoring overlapping field "isPauseScreen" */
/* MobileMenu.cpp:4975
   DWARF DIE: 2d28a0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void OnBack(MainMenuScreen * this) */

void __thiscall MainMenuScreen::OnBack(MainMenuScreen *this)

{
  bool bVar1;
  
  if ((this->super_FlowScreen).super_MenuScreen.field_0x15 == '\0') {
                    /* Begin: inline void OnExit(void) */
    RsGlobal.quit = 1;
  }
  else {
                    /* Begin: inline void Exit(MobileMenu * this) */
    MobileMenu::Unload(&gMobileMenu);
    gMobileMenu.isMapMode = false;
    gMobileMenu.pendingScreen = (MenuScreen *)0x0;
    while (gMobileMenu.screenStack.numEntries != 0) {
                    /* Begin: inline MenuScreen * Pop(OSArray<MenuScreen_*> * this)
                       Unresolved local var: MenuScreen * ret@[???] */
      gMobileMenu.screenStack.numEntries = gMobileMenu.screenStack.numEntries - 1;
      if (gMobileMenu.screenStack.dataPtr[gMobileMenu.screenStack.numEntries] != (MenuScreen *)0x0)
      {
        (*gMobileMenu.screenStack.dataPtr[gMobileMenu.screenStack.numEntries]->_vptr_MenuScreen[1])
                  ();
      }
    }
    Menu_SwitchOffToGame();
    bVar1 = Menu_IsPlayingGame(true);
    if (bVar1) {
      skipFrame = 2;
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x45996c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x45996c` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x45996c` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(unique, 0x10000038, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x45996c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000058, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x459970` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x459970` | **CBRANCH** | `` | `(ram, 0x4599f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x45998c` | **CALL** | `` | `(ram, 0x32f0b0, 8), (unique, 0x10000030, 8)` | Direct function call |
| 7 | `0x45998c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x45998c` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x45998c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x45998c` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x45998c` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x45998c` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x45998c` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x459994` | **COPY** | `(ram, 0x9be80d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 15 | `0x459998` | **COPY** | `(ram, 0x9be7b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16 | `0x45999c` | **INT_NOTEQUAL** | `(unique, 0x1000002f, 1)` | `(ram, 0x9be7a4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 17 | `0x45999c` | **CBRANCH** | `` | `(ram, 0x4599c8, 1), (unique, 0x1000002f, 1)` | Conditional branch based on boolean condition |
| 18 | `0x45999c` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (unique, 0x78c00, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x45999c` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x45999c` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x45999c` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x45999c` | **MULTIEQUAL** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (ram, 0xcc287c, 4), (ram, 0xcc287c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x45999c` | **MULTIEQUAL** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (ram, 0xd9b334, 4), (ram, 0xd9b334, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x4599a4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1, 4)` | Integer subtraction |
| 25 | `0x4599a8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 26 | `0x4599a8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 27 | `0x4599a8` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x9be7a8, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x4599b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x4599b0` | **CBRANCH** | `` | `(ram, 0x4599c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x4599b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000050, 8)` | Load value from memory address |
| 31 | `0x4599b4` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4599b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x4599b8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x4599bc` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 35 | `0x4599bc` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(unique, 0x78c00, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4599bc` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4599bc` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4599bc` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4599bc` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4599bc` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4599c8` | **CALL** | `` | `(ram, 0x31a920, 8)` | Direct function call |
| 42 | `0x4599c8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4599c8` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4599c8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4599c8` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4599c8` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4599c8` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4599d0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325520, 8), (const, 0x1, 1)` | Direct function call |
| 49 | `0x4599d0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4599d0` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4599d0` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4599d0` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4599d0` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4599d0` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4599dc` | **CBRANCH** | `` | `(ram, 0x459a04, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 56 | `0x4599ec` | **COPY** | `(ram, 0xcc287c, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 57 | `0x4599f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 58 | `0x4599f0` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 59 | `0x4599f0` | **COPY** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8)` | Direct copy/assignment of a value |
| 60 | `0x4599f0` | **COPY** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8)` | Direct copy/assignment of a value |
| 61 | `0x4599f0` | **COPY** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1)` | Direct copy/assignment of a value |
| 62 | `0x4599f0` | **COPY** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4)` | Direct copy/assignment of a value |
| 63 | `0x4599f0` | **COPY** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4)` | Direct copy/assignment of a value |
| 64 | `0x459a00` | **COPY** | `(ram, 0xd9b334, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 65 | `0x459a04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 66 | `0x459a04` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 67 | `0x459a04` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x459a04` | **COPY** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8)` | Direct copy/assignment of a value |
| 69 | `0x459a04` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x459a04` | **COPY** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8)` | Direct copy/assignment of a value |
| 71 | `0x459a04` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x459a04` | **COPY** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1)` | Direct copy/assignment of a value |
| 73 | `0x459a04` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x459a04` | **COPY** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4)` | Direct copy/assignment of a value |
| 75 | `0x459a04` | **MULTIEQUAL** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (ram, 0xcc287c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x459a04` | **COPY** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4)` | Direct copy/assignment of a value |
| 77 | `0x459a04` | **MULTIEQUAL** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (ram, 0xd9b334, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 68 | 82 | 14 |
| this | (register, 0x4000, 8) | ? | — | 341 | 341 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | MainMenuScreen * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 166 | Edges: 165

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x45996c | — |
| block_1 | BlockNode | B1 | 0x4599f4 | — |
| block_2 | BlockNode | B2 | 0x459974 | — |
| block_3 | BlockNode | B3 | 0x45999c | — |
| block_4 | BlockNode | B4 | 0x4599a0 | — |
| block_5 | BlockNode | B5 | 0x4599b4 | — |
| block_6 | BlockNode | B6 | 0x4599c8 | — |
| block_7 | BlockNode | B7 | 0x4599e0 | — |
| block_8 | BlockNode | B8 | 0x459a04 | — |
| stmt_0 | StmtNode | load | 0x45996c | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x45996c | 1 |
| expr_3 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x45996c | 2 |
| expr_5 | ExprNode | (unique, 0x10000058, 8) (unique, 0x10000038, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x45996c | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000058, 8), (const, 0x15, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x459970 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x459970 | 5 |
| expr_11 | ExprNode | None (ram, 0x4599f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | call | 0x45998c | 6 |
| expr_13 | ExprNode | None (ram, 0x32f0b0, 8), (unique, 0x10000030, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x45998c | 7 |
| expr_15 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x1a, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x45998c | 8 |
| expr_17 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x1a, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x45998c | 9 |
| expr_19 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x1a, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x45998c | 10 |
| expr_21 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (const, 0x1a, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x45998c | 11 |
| expr_23 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x1a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x45998c | 12 |
| expr_25 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (const, 0x1a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x45998c | 13 |
| expr_27 | ExprNode | (unique, 0x10000030, 8) (const, 0x0, 8), (const, 0x9be780, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x459994 | 14 |
| expr_29 | ExprNode | (ram, 0x9be80d, 1) (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x459998 | 15 |
| expr_31 | ExprNode | (ram, 0x9be7b0, 8) (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x45999c | 16 |
| expr_33 | ExprNode | (unique, 0x1000002f, 1) (ram, 0x9be7a4, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x45999c | 17 |
| expr_35 | ExprNode | None (ram, 0x4599c8, 1), (unique, 0x1000002f, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x45999c | 18 |
| expr_37 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (unique, 0x78c00, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x45999c | 19 |
| expr_39 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x45999c | 20 |
| expr_41 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x45999c | 21 |
| expr_43 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9be80d, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x45999c | 22 |
| expr_45 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (ram, 0xcc287c, 4), (ram, 0xcc287c, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x45999c | 23 |
| expr_47 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (ram, 0xd9b334, 4), (ram, 0xd9b334, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4599a4 | 24 |
| expr_49 | ExprNode | (unique, 0x78c00, 4) (ram, 0x9be7a4, 4), (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4599a8 | 25 |
| expr_51 | ExprNode | (unique, 0xab00, 8) (unique, 0x78c00, 4) | — | — |
| stmt_52 | StmtNode | load | 0x4599a8 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4599a8 | 27 |
| expr_55 | ExprNode | (unique, 0xe300, 8) (ram, 0x9be7a8, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4599b0 | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x4599b0 | 29 |
| expr_59 | ExprNode | None (ram, 0x4599c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | load | 0x4599b4 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000050, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4599b4 | 31 |
| expr_63 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | load | 0x4599b8 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4599b8 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | call | 0x4599bc | 34 |
| expr_69 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4599bc | 35 |
| expr_71 | ExprNode | (ram, 0x9be7a4, 4) (unique, 0x78c00, 4), (const, 0x3a, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4599bc | 36 |
| expr_73 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x3a, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4599bc | 37 |
| expr_75 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x3a, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4599bc | 38 |
| expr_77 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (const, 0x3a, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4599bc | 39 |
| expr_79 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x3a, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4599bc | 40 |
| expr_81 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (const, 0x3a, 4) | — | — |
| stmt_82 | StmtNode | call | 0x4599c8 | 41 |
| expr_83 | ExprNode | None (ram, 0x31a920, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4599c8 | 42 |
| expr_85 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x41, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4599c8 | 43 |
| expr_87 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x41, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4599c8 | 44 |
| expr_89 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x41, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4599c8 | 45 |
| expr_91 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (const, 0x41, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4599c8 | 46 |
| expr_93 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x41, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4599c8 | 47 |
| expr_95 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (const, 0x41, 4) | — | — |
| stmt_96 | StmtNode | call | 0x4599d0 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 1) (ram, 0x325520, 8), (const, 0x1, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x4599d0 | 49 |
| expr_99 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x44, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4599d0 | 50 |
| expr_101 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x44, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4599d0 | 51 |
| expr_103 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x44, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4599d0 | 52 |
| expr_105 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (const, 0x44, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4599d0 | 53 |
| expr_107 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x44, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4599d0 | 54 |
| expr_109 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (const, 0x44, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x4599dc | 55 |
| expr_111 | ExprNode | None (ram, 0x459a04, 1), (register, 0x4000, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x4599ec | 56 |
| expr_113 | ExprNode | (ram, 0xcc287c, 4) (const, 0x2, 4) | — | — |
| stmt_114 | StmtNode | return | 0x4599f0 | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4599f0 | 58 |
| expr_117 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4599f0 | 59 |
| expr_119 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4599f0 | 60 |
| expr_121 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4599f0 | 61 |
| expr_123 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x4599f0 | 62 |
| expr_125 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4599f0 | 63 |
| expr_127 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x459a00 | 64 |
| expr_129 | ExprNode | (ram, 0xd9b334, 4) (const, 0x1, 4) | — | — |
| stmt_130 | StmtNode | return | 0x459a04 | 65 |
| expr_131 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x459a04 | 66 |
| expr_133 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x459a04 | 67 |
| expr_135 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x459a04 | 68 |
| expr_137 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x459a04 | 69 |
| expr_139 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x459a04 | 70 |
| expr_141 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x459a04 | 71 |
| expr_143 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x459a04 | 72 |
| expr_145 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x459a04 | 73 |
| expr_147 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (ram, 0x9be80d, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x459a04 | 74 |
| expr_149 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x459a04 | 75 |
| expr_151 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (ram, 0xcc287c, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x459a04 | 76 |
| expr_153 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x459a04 | 77 |
| expr_155 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (ram, 0xd9b334, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x45996c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x45996c | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x45996c | (unique, 0x10000058, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (unique, 0x10000038, 8), (const, 0x0, 8) | inferred |
| 3 | 0x45996c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x15, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000058, 8), (const, 0x15, 8) | inferred |
| 4 | 0x459970 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 5 | 0x459970 | if ((unique, 0x31500, 1)) goto (ram, 0x4599f4, 1) |  | (ram, 0x4599f4, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x45998c | (ram, 0x32f0b0, 8)((unique, 0x10000030, 8)) |  | (ram, 0x32f0b0, 8), (unique, 0x10000030, 8) | inferred |
| 7 | 0x45998c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x1a, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x1a, 4) | inferred |
| 8 | 0x45998c | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x1a, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x1a, 4) | inferred |
| 9 | 0x45998c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x1a, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x1a, 4) | inferred |
| 10 | 0x45998c | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x1a, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x1a, 4) | inferred |
| 11 | 0x45998c | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x1a, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x1a, 4) | inferred |
| 12 | 0x45998c | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x1a, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x1a, 4) | inferred |
| 13 | 0x45998c | (unique, 0x10000030, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x10000030, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 14 | 0x459994 | (ram, 0x9be80d, 1) = copy((const, 0x0, 1)) | (ram, 0x9be80d, 1) | (const, 0x0, 1) | inferred |
| 15 | 0x459998 | (ram, 0x9be7b0, 8) = copy((const, 0x0, 8)) | (ram, 0x9be7b0, 8) | (const, 0x0, 8) | inferred |
| 16 | 0x45999c | (unique, 0x1000002f, 1) = int_notequal((ram, 0x9be7a4, 4), (const, 0x0, 4)) | (unique, 0x1000002f, 1) | (ram, 0x9be7a4, 4), (const, 0x0, 4) | inferred |
| 17 | 0x45999c | if ((unique, 0x1000002f, 1)) goto (ram, 0x4599c8, 1) |  | (ram, 0x4599c8, 1), (unique, 0x1000002f, 1) | inferred |
| 18 | 0x45999c | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (unique, 0x78c00, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (unique, 0x78c00, 4), (ram, 0x9be7a4, 4) | inferred |
| 19 | 0x45999c | (ram, 0x9be7a8, 8) = phi((ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | inferred |
| 20 | 0x45999c | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 21 | 0x45999c | (ram, 0x9be80d, 1) = phi((ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9be80d, 1)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9be80d, 1) | inferred |
| 22 | 0x45999c | (ram, 0xcc287c, 4) = phi((ram, 0xcc287c, 4), (ram, 0xcc287c, 4), (ram, 0xcc287c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (ram, 0xcc287c, 4), (ram, 0xcc287c, 4) | inferred |
| 23 | 0x45999c | (ram, 0xd9b334, 4) = phi((ram, 0xd9b334, 4), (ram, 0xd9b334, 4), (ram, 0xd9b334, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (ram, 0xd9b334, 4), (ram, 0xd9b334, 4) | inferred |
| 24 | 0x4599a4 | (unique, 0x78c00, 4) = (ram, 0x9be7a4, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0x9be7a4, 4), (const, 0x1, 4) | exact |
| 25 | 0x4599a8 | (unique, 0xab00, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0xab00, 8) | (unique, 0x78c00, 4) | inferred |
| 26 | 0x4599a8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 27 | 0x4599a8 | (unique, 0xe300, 8) = ptradd((ram, 0x9be7a8, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x9be7a8, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 28 | 0x4599b0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4599b0 | if ((unique, 0x31600, 1)) goto (ram, 0x4599c4, 1) |  | (ram, 0x4599c4, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x4599b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000050, 8) | exact |
| 31 | 0x4599b4 | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x4599b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x4599b8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 34 | 0x4599bc | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 35 | 0x4599bc | (ram, 0x9be7a4, 4) = indirect((unique, 0x78c00, 4), (const, 0x3a, 4)) | (ram, 0x9be7a4, 4) | (unique, 0x78c00, 4), (const, 0x3a, 4) | inferred |
| 36 | 0x4599bc | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x3a, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x3a, 4) | inferred |
| 37 | 0x4599bc | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x3a, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x3a, 4) | inferred |
| 38 | 0x4599bc | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x3a, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x3a, 4) | inferred |
| 39 | 0x4599bc | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x3a, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x3a, 4) | inferred |
| 40 | 0x4599bc | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x3a, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x3a, 4) | inferred |
| 41 | 0x4599c8 | (ram, 0x31a920, 8)() |  | (ram, 0x31a920, 8) | inferred |
| 42 | 0x4599c8 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x41, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x41, 4) | inferred |
| 43 | 0x4599c8 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x41, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x41, 4) | inferred |
| 44 | 0x4599c8 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x41, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x41, 4) | inferred |
| 45 | 0x4599c8 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x41, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x41, 4) | inferred |
| 46 | 0x4599c8 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x41, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x41, 4) | inferred |
| 47 | 0x4599c8 | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x41, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x41, 4) | inferred |
| 48 | 0x4599d0 | (register, 0x4000, 1) = (ram, 0x325520, 8)((const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x325520, 8), (const, 0x1, 1) | inferred |
| 49 | 0x4599d0 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x44, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x44, 4) | inferred |
| 50 | 0x4599d0 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x44, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x44, 4) | inferred |
| 51 | 0x4599d0 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x44, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x44, 4) | inferred |
| 52 | 0x4599d0 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x44, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x44, 4) | inferred |
| 53 | 0x4599d0 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x44, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x44, 4) | inferred |
| 54 | 0x4599d0 | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x44, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x44, 4) | inferred |
| 55 | 0x4599dc | if ((register, 0x4000, 1)) goto (ram, 0x459a04, 1) |  | (ram, 0x459a04, 1), (register, 0x4000, 1) | inferred |
| 56 | 0x4599ec | (ram, 0xcc287c, 4) = copy((const, 0x2, 4)) | (ram, 0xcc287c, 4) | (const, 0x2, 4) | inferred |
| 57 | 0x4599f0 | return  |  | (const, 0x0, 8) | inferred |
| 58 | 0x4599f0 | (ram, 0x9be7a4, 4) = copy((ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4) | inferred |
| 59 | 0x4599f0 | (ram, 0x9be7a8, 8) = copy((ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8) | inferred |
| 60 | 0x4599f0 | (ram, 0x9be7b0, 8) = copy((ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8) | inferred |
| 61 | 0x4599f0 | (ram, 0x9be80d, 1) = copy((ram, 0x9be80d, 1)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1) | inferred |
| 62 | 0x4599f0 | (ram, 0xcc287c, 4) = copy((ram, 0xcc287c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4) | inferred |
| 63 | 0x4599f0 | (ram, 0xd9b334, 4) = copy((ram, 0xd9b334, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4) | inferred |
| 64 | 0x459a00 | (ram, 0xd9b334, 4) = copy((const, 0x1, 4)) | (ram, 0xd9b334, 4) | (const, 0x1, 4) | inferred |
| 65 | 0x459a04 | return  |  | (const, 0x0, 8) | inferred |
| 66 | 0x459a04 | (ram, 0x9be7a4, 4) = copy((ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4) | inferred |
| 67 | 0x459a04 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 68 | 0x459a04 | (ram, 0x9be7a8, 8) = copy((ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8) | inferred |
| 69 | 0x459a04 | (ram, 0x9be7a8, 8) = phi((ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | inferred |
| 70 | 0x459a04 | (ram, 0x9be7b0, 8) = copy((ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8) | inferred |
| 71 | 0x459a04 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 72 | 0x459a04 | (ram, 0x9be80d, 1) = copy((ram, 0x9be80d, 1)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1) | inferred |
| 73 | 0x459a04 | (ram, 0x9be80d, 1) = phi((ram, 0x9be80d, 1), (ram, 0x9be80d, 1)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (ram, 0x9be80d, 1) | inferred |
| 74 | 0x459a04 | (ram, 0xcc287c, 4) = copy((ram, 0xcc287c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4) | inferred |
| 75 | 0x459a04 | (ram, 0xcc287c, 4) = phi((ram, 0xcc287c, 4), (ram, 0xcc287c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (ram, 0xcc287c, 4) | inferred |
| 76 | 0x459a04 | (ram, 0xd9b334, 4) = copy((ram, 0xd9b334, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4) | inferred |
| 77 | 0x459a04 | (ram, 0xd9b334, 4) = phi((ram, 0xd9b334, 4), (ram, 0xd9b334, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (ram, 0xd9b334, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x45996c\n0x459970"]
    BB1["Block 1\n0x4599f4\n0x459a00"]
    BB2["Block 2\n0x459974\n0x45999c"]
    BB3["Block 3\n0x45999c\n0x45999c"]
    BB4["Block 4\n0x4599a0\n0x4599b0"]
    BB5["Block 5\n0x4599b4\n0x4599c0"]
    BB6["Block 6\n0x4599c8\n0x4599dc"]
    BB7["Block 7\n0x4599e0\n0x4599f0"]
    BB8["Block 8\n0x459a04\n0x459a04"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB8
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB3
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB3
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45996c | 0x459970 | 0 | 2 |
| 1 | 0x4599f4 | 0x459a00 | 1 | 1 |
| 2 | 0x459974 | 0x45999c | 1 | 1 |
| 3 | 0x45999c | 0x45999c | 3 | 2 |
| 4 | 0x4599a0 | 0x4599b0 | 1 | 2 |
| 5 | 0x4599b4 | 0x4599c0 | 1 | 1 |
| 6 | 0x4599c8 | 0x4599dc | 1 | 2 |
| 7 | 0x4599e0 | 0x4599f0 | 1 | 0 |
| 8 | 0x459a04 | 0x459a04 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x45996c\n0x459973"]
    BB1["Block 1\n0x459974\n0x45999f"]
    BB2["Block 2\n0x4599a0\n0x4599b3"]
    BB3["Block 3\n0x4599b4\n0x4599c3"]
    BB4["Block 4\n0x4599c4\n0x4599c7"]
    BB5["Block 5\n0x4599c8\n0x4599df"]
    BB6["Block 6\n0x4599e0\n0x4599f3"]
    BB7["Block 7\n0x4599f4\n0x459a03"]
    BB8["Block 8\n0x459a04\n0x459a07"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x45996c | 0x459973 | 2 |
| 1 | 0x459974 | 0x45999f | 11 |
| 2 | 0x4599a0 | 0x4599b3 | 5 |
| 3 | 0x4599b4 | 0x4599c3 | 4 |
| 4 | 0x4599c4 | 0x4599c7 | 1 |
| 5 | 0x4599c8 | 0x4599df | 6 |
| 6 | 0x4599e0 | 0x4599f3 | 5 |
| 7 | 0x4599f4 | 0x459a03 | 4 |
| 8 | 0x459a04 | 0x459a07 | 1 |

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
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | MainMenuScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32f0b0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31a920, 8) |
| call_arg | callee: (ram, 0x325520, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OnBack["OnBack"]
    Unload_callee["Unload"]
    OnBack -->|"call"| Unload_callee
    None_callee[""]
    OnBack --->|"indirect"| None_callee
    Menu_SwitchOffToGame_callee["Menu_SwitchOffToGame"]
    OnBack -->|"call"| Menu_SwitchOffToGame_callee
    Menu_IsPlayingGame_callee["Menu_IsPlayingGame"]
    OnBack -->|"call"| Menu_IsPlayingGame_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Unload` | `MobileMenu` | `0x32f0b0` | `0x45998c` | No | Yes | Unload |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4599bc` | Yes | No |  |
| `Menu_SwitchOffToGame` | `—` | `0x31a920` | `0x4599c8` | No | Yes | Menu_SwitchOffToGame |
| `Menu_IsPlayingGame` | `—` | `0x325520` | `0x4599d0` | No | Yes | Menu_IsPlayingGame |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ea38` | — | — | INDIRECTION | No | Yes |
| `0x8a7c30` | — | — | DATA | No | Yes |
| `0x925af8` | — | — | DATA | No | Yes |

## Class Context: `MainMenuScreen`

```mermaid
classDiagram
    class MainMenuScreen {
        FlowScreen super_FlowScreen
        HasCPSave()
        AddAllItems()
        AddAllItems()
        virtual ~MainMenuScreen()
        virtual Update()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925aa0`
