# Function: `InitForSignedOut`

> **Qualified Name:** `MobileMenu::InitForSignedOut`

| Property | Value |
| -------- | ----- |
| **Address** | `0x457638` |
| **Signature** | `void InitForSignedOut(MobileMenu * this)` |
| **Return Type** | `void` |
| **Namespace** | `MobileMenu` |
| **Class** | `MobileMenu` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x457638` .. `0x4576ff` |

## Function Metadata

**Comment:**

MobileMenu.cpp:5819
DWARF DIE: 2d02f6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void InitForSignedOut(MobileMenu * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x457638
 * Qualified namespace: MobileMenu
 * Class / struct (namespace): MobileMenu
 * Signature: void InitForSignedOut(MobileMenu * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: SkipCutscene @ 0x32afc0 | CCutsceneMgr
 * CALLEE: DeleteCutsceneData @ 0x327a50 | CCutsceneMgr
 * CALLEE: EndUserPause @ 0x31f800 | CTimer
 * CALLEE: Load @ 0x45729c | MobileMenu
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: FlowScreen @ 0x319850 | FlowScreen
 * CALLEE: AddAllItems @ 0x329b40 | MainMenuScreen
 * CALLEE: ProcessPending @ 0x456920 | MobileMenu
 * TYPE: MobileMenu * | MobileMenu
 * TYPE: MenuScreen * | MenuScreen
 * TYPE: uint | uint
 * TYPE: FlowScreen * | FlowScreen
 */

/* WARNING: Struct "FlowScreen": ignoring overlapping field "isPauseScreen" */
/* MobileMenu.cpp:5819
   DWARF DIE: 2d02f6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void InitForSignedOut(MobileMenu * this) */

void __thiscall MobileMenu::InitForSignedOut(MobileMenu *this)

{
  uint uVar1;
  MenuScreen *pMVar2;
  FlowScreen *this_00;
  
  this->InitializedForSignOut = true;
  AllowMissionReplay = 0;
  uVar1 = (this->screenStack).numEntries;
  while (uVar1 != 0) {
                    /* Begin: inline MenuScreen * Pop(OSArray<MenuScreen_*> * this)
                       Unresolved local var: MenuScreen * ret@[???] */
    uVar1 = uVar1 - 1;
    pMVar2 = (this->screenStack).dataPtr[uVar1];
    (this->screenStack).numEntries = uVar1;
    if (pMVar2 != (MenuScreen *)0x0) {
      (*pMVar2->_vptr_MenuScreen[1])();
      uVar1 = (this->screenStack).numEntries;
    }
  }
                    /* Begin: inline bool IsCutsceneProcessing(void) */
  if (CCutsceneMgr::ms_cutsceneProcessing != false) {
    CCutsceneMgr::SkipCutscene();
    CCutsceneMgr::DeleteCutsceneData();
  }
  CTimer::EndUserPause();
  Load(this);
  this_00 = operator_new(0x78);
                    /* Begin: inline void MainMenuScreen(MainMenuScreen * this, bool isPause) */
  FlowScreen::FlowScreen(this_00,false,false);
  (this_00->super_MenuScreen)._vptr_MenuScreen = (_func_int **)&PTR__FlowScreen_00925ab0;
  MainMenuScreen::AddAllItems((MainMenuScreen *)this_00);
                    /* Begin: inline void AddScreen(MobileMenu * this, MenuScreen * toAdd, bool
                       immediate) */
  if (this->pendingScreen != (MenuScreen *)0x0) {
    ProcessPending(this);
  }
  this->pendingScreen = &this_00->super_MenuScreen;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x457654` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1 | `0x457654` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x457654` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x75, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x457658` | **COPY** | `(ram, 0xe2d608, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x45765c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x45765c` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x45765c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000006e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x457660` | **INT_NOTEQUAL** | `(unique, 0x1000005d, 1)` | `(unique, 0x10000059, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x457660` | **CBRANCH** | `` | `(ram, 0x45768c, 1), (unique, 0x1000005d, 1)` | Conditional branch based on boolean condition |
| 9 | `0x457660` | **MULTIEQUAL** | `(unique, 0x10000059, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x457660` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x457660` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4), (ram, 0xe2d608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x457664` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x457664` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x457664` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000007e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x457668` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x10000059, 4), (const, 0x1, 4)` | Integer subtraction |
| 16 | `0x45766c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 17 | `0x45766c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 18 | `0x45766c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x457670` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 20 | `0x457670` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x457670` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x457670` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x457670` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000096, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x457674` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x457674` | **CBRANCH** | `` | `(ram, 0x457688, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x457678` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a6, 8)` | Load value from memory address |
| 27 | `0x457678` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x45767c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x45767c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x457680` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 31 | `0x457680` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x457680` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x457684` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x457684` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x457684` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ae, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x457698` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xca8926, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 37 | `0x457698` | **CBRANCH** | `` | `(ram, 0x4576a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 38 | `0x45769c` | **CALL** | `` | `(ram, 0x32afc0, 8)` | Direct function call |
| 39 | `0x45769c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x45769c` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4576a0` | **CALL** | `` | `(ram, 0x327a50, 8)` | Direct function call |
| 42 | `0x4576a0` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4576a0` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4576a4` | **CALL** | `` | `(ram, 0x31f800, 8)` | Direct function call |
| 45 | `0x4576a4` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4576a4` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x4576a4` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4576a4` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x4576ac` | **CALL** | `` | `(ram, 0x45729c, 8), (register, 0x4000, 8)` | Direct function call |
| 50 | `0x4576ac` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4576ac` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4576b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x78, 8)` | Direct function call |
| 53 | `0x4576b4` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4576b4` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4576c4` | **CALL** | `` | `(ram, 0x319850, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 56 | `0x4576c4` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4576c4` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4576d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fe, 8), (unique, 0x10000106, 8)` | Store value to memory address |
| 59 | `0x4576d8` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4576d8` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4576d8` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(const, 0x0, 8), (const, 0x925ab0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4576d8` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4576d8` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(unique, 0x100000be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4576d8` | **CAST** | `(unique, 0x10000106, 8)` | `(unique, 0x1000005e, 8)` | Type cast without changing bit representation |
| 65 | `0x4576dc` | **CALL** | `` | `(ram, 0x329b40, 8), (unique, 0x1000010e, 8)` | Direct function call |
| 66 | `0x4576dc` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4576dc` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4576dc` | **CAST** | `(unique, 0x1000010e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 69 | `0x4576e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x4576e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4576e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 72 | `0x4576e4` | **CBRANCH** | `` | `(ram, 0x4576f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 73 | `0x4576ec` | **CALL** | `` | `(ram, 0x456920, 8), (register, 0x4000, 8)` | Direct function call |
| 74 | `0x4576ec` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4576ec` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4576f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000116, 8)` | Store value to memory address |
| 77 | `0x4576f0` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4576f0` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x4576f0` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4576f0` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x4576f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4576f0` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 83 | `0x4576fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 84 | `0x4576fc` | **COPY** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1)` | Direct copy/assignment of a value |
| 85 | `0x4576fc` | **COPY** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 76 | 451 | 375 |
| pMVar2 | (register, 0x4000, 8) | ? | — | 43 | 446 | 403 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 31 | 399 | 368 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 56 | 399 | 343 |
| uVar1 | (unique, 0x78c00, 4) | ? | — | 37 | 399 | 362 |
| uVar1 | (unique, 0x10000059, 4) | ? | — | 33 | 399 | 366 |
| this_00 | (register, 0x4000, 8) | ? | — | 81 | 460 | 379 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | MobileMenu * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x10000059, 4) | 0x457660 | INT_NOTEQUAL@0x457660, INT_SUB@0x457668 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 28

## Decompiler AST

Nodes: 182 | Edges: 181

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x457638 | — |
| block_1 | BlockNode | B1 | 0x457660 | — |
| block_2 | BlockNode | B2 | 0x457664 | — |
| block_3 | BlockNode | B3 | 0x457678 | — |
| block_4 | BlockNode | B4 | 0x45768c | — |
| block_5 | BlockNode | B5 | 0x45769c | — |
| block_6 | BlockNode | B6 | 0x4576a4 | — |
| block_7 | BlockNode | B7 | 0x4576e8 | — |
| block_8 | BlockNode | B8 | 0x4576f0 | — |
| stmt_0 | StmtNode | store | 0x457654 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x457654 | 1 |
| expr_3 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x1a, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x457654 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x75, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x457658 | 3 |
| expr_7 | ExprNode | (ram, 0xe2d608, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | load | 0x45765c | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x45765c | 5 |
| expr_11 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x45765c | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006e, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x457660 | 7 |
| expr_15 | ExprNode | (unique, 0x1000005d, 1) (unique, 0x10000059, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x457660 | 8 |
| expr_17 | ExprNode | None (ram, 0x45768c, 1), (unique, 0x1000005d, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x457660 | 9 |
| expr_19 | ExprNode | (unique, 0x10000059, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4), (unique, ... | — | — |
| stmt_20 | StmtNode | assignment | 0x457660 | 10 |
| expr_21 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x457660 | 11 |
| expr_23 | ExprNode | (ram, 0xe2d608, 4) (ram, 0xe2d608, 4), (ram, 0xe2d608, 4), (ram, 0xe2d608, 4) | — | — |
| stmt_24 | StmtNode | load | 0x457664 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x457664 | 13 |
| expr_27 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x457664 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007e, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x457668 | 15 |
| expr_31 | ExprNode | (unique, 0x78c00, 4) (unique, 0x10000059, 4), (const, 0x1, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x45766c | 16 |
| expr_33 | ExprNode | (unique, 0xab00, 8) (unique, 0x78c00, 4) | — | — |
| stmt_34 | StmtNode | load | 0x45766c | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x45766c | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | store | 0x457670 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x457670 | 20 |
| expr_41 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x2d, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x457670 | 21 |
| expr_43 | ExprNode | (ram, 0xe2d608, 4) (ram, 0xe2d608, 4), (const, 0x2d, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x457670 | 22 |
| expr_45 | ExprNode | (unique, 0x10000096, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x457670 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000096, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x457674 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x457674 | 25 |
| expr_51 | ExprNode | None (ram, 0x457688, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | load | 0x457678 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a6, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x457678 | 27 |
| expr_55 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | load | 0x45767c | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x45767c | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | call | 0x457680 | 30 |
| expr_61 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x457680 | 31 |
| expr_63 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x36, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x457680 | 32 |
| expr_65 | ExprNode | (ram, 0xe2d608, 4) (ram, 0xe2d608, 4), (const, 0x36, 4) | — | — |
| stmt_66 | StmtNode | load | 0x457684 | 33 |
| expr_67 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x457684 | 34 |
| expr_69 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x457684 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ae, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x457698 | 36 |
| expr_73 | ExprNode | (unique, 0x31500, 1) (ram, 0xca8926, 1), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x457698 | 37 |
| expr_75 | ExprNode | None (ram, 0x4576a4, 1), (unique, 0x31500, 1) | — | — |
| stmt_76 | StmtNode | call | 0x45769c | 38 |
| expr_77 | ExprNode | None (ram, 0x32afc0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x45769c | 39 |
| expr_79 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x45, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x45769c | 40 |
| expr_81 | ExprNode | (ram, 0xe2d608, 4) (ram, 0xe2d608, 4), (const, 0x45, 4) | — | — |
| stmt_82 | StmtNode | call | 0x4576a0 | 41 |
| expr_83 | ExprNode | None (ram, 0x327a50, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4576a0 | 42 |
| expr_85 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x47, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4576a0 | 43 |
| expr_87 | ExprNode | (ram, 0xe2d608, 4) (ram, 0xe2d608, 4), (const, 0x47, 4) | — | — |
| stmt_88 | StmtNode | call | 0x4576a4 | 44 |
| expr_89 | ExprNode | None (ram, 0x31f800, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4576a4 | 45 |
| expr_91 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x49, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4576a4 | 46 |
| expr_93 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (ram, 0xca8926, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x4576a4 | 47 |
| expr_95 | ExprNode | (ram, 0xe2d608, 4) (ram, 0xe2d608, 4), (const, 0x49, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4576a4 | 48 |
| expr_97 | ExprNode | (ram, 0xe2d608, 4) (ram, 0xe2d608, 4), (ram, 0xe2d608, 4) | — | — |
| stmt_98 | StmtNode | call | 0x4576ac | 49 |
| expr_99 | ExprNode | None (ram, 0x45729c, 8), (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4576ac | 50 |
| expr_101 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x4c, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4576ac | 51 |
| expr_103 | ExprNode | (ram, 0xe2d608, 4) (ram, 0xe2d608, 4), (const, 0x4c, 4) | — | — |
| stmt_104 | StmtNode | call | 0x4576b4 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x78, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4576b4 | 53 |
| expr_107 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x51, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4576b4 | 54 |
| expr_109 | ExprNode | (ram, 0xe2d608, 4) (ram, 0xe2d608, 4), (const, 0x51, 4) | — | — |
| stmt_110 | StmtNode | call | 0x4576c4 | 55 |
| expr_111 | ExprNode | None (ram, 0x319850, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0x0, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x4576c4 | 56 |
| expr_113 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x58, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4576c4 | 57 |
| expr_115 | ExprNode | (ram, 0xe2d608, 4) (ram, 0xe2d608, 4), (const, 0x58, 4) | — | — |
| stmt_116 | StmtNode | store | 0x4576d8 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fe, 8), (unique, 0x10000106, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4576d8 | 59 |
| expr_119 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x65, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4576d8 | 60 |
| expr_121 | ExprNode | (ram, 0xe2d608, 4) (ram, 0xe2d608, 4), (const, 0x65, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4576d8 | 61 |
| expr_123 | ExprNode | (unique, 0x1000005e, 8) (const, 0x0, 8), (const, 0x925ab0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4576d8 | 62 |
| expr_125 | ExprNode | (unique, 0x100000be, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4576d8 | 63 |
| expr_127 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x100000be, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4576d8 | 64 |
| expr_129 | ExprNode | (unique, 0x10000106, 8) (unique, 0x1000005e, 8) | — | — |
| stmt_130 | StmtNode | call | 0x4576dc | 65 |
| expr_131 | ExprNode | None (ram, 0x329b40, 8), (unique, 0x1000010e, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4576dc | 66 |
| expr_133 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x67, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4576dc | 67 |
| expr_135 | ExprNode | (ram, 0xe2d608, 4) (ram, 0xe2d608, 4), (const, 0x67, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4576dc | 68 |
| expr_137 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | load | 0x4576e0 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4576e0 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4576e4 | 71 |
| expr_143 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x4576e4 | 72 |
| expr_145 | ExprNode | None (ram, 0x4576f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_146 | StmtNode | call | 0x4576ec | 73 |
| expr_147 | ExprNode | None (ram, 0x456920, 8), (register, 0x4000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4576ec | 74 |
| expr_149 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x6e, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4576ec | 75 |
| expr_151 | ExprNode | (ram, 0xe2d608, 4) (ram, 0xe2d608, 4), (const, 0x6e, 4) | — | — |
| stmt_152 | StmtNode | store | 0x4576f0 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000116, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4576f0 | 77 |
| expr_155 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x70, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4576f0 | 78 |
| expr_157 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (ram, 0xca8926, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x4576f0 | 79 |
| expr_159 | ExprNode | (ram, 0xe2d608, 4) (ram, 0xe2d608, 4), (const, 0x70, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4576f0 | 80 |
| expr_161 | ExprNode | (ram, 0xe2d608, 4) (ram, 0xe2d608, 4), (ram, 0xe2d608, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4576f0 | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4576f0 | 82 |
| expr_165 | ExprNode | (unique, 0x10000116, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | return | 0x4576fc | 83 |
| expr_167 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4576fc | 84 |
| expr_169 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x4576fc | 85 |
| expr_171 | ExprNode | (ram, 0xe2d608, 4) (ram, 0xe2d608, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x457654 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 1 | 0x457654 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x1a, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x1a, 4) | inferred |
| 2 | 0x457654 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x75, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x75, 8) | inferred |
| 3 | 0x457658 | (ram, 0xe2d608, 4) = copy((const, 0x0, 4)) | (ram, 0xe2d608, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x45765c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x45765c | (unique, 0x1000006e, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000006e, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 6 | 0x45765c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000006e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006e, 8), (const, 0x4, 8) | inferred |
| 7 | 0x457660 | (unique, 0x1000005d, 1) = int_notequal((unique, 0x10000059, 4), (const, 0x0, 4)) | (unique, 0x1000005d, 1) | (unique, 0x10000059, 4), (const, 0x0, 4) | inferred |
| 8 | 0x457660 | if ((unique, 0x1000005d, 1)) goto (ram, 0x45768c, 1) |  | (ram, 0x45768c, 1), (unique, 0x1000005d, 1) | inferred |
| 9 | 0x457660 | (unique, 0x10000059, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4), (unique, 0x48f00, 4)) | (unique, 0x10000059, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4), (unique, 0x48f00, 4) | inferred |
| 10 | 0x457660 | (ram, 0xca8926, 1) = phi((ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1) | inferred |
| 11 | 0x457660 | (ram, 0xe2d608, 4) = phi((ram, 0xe2d608, 4), (ram, 0xe2d608, 4), (ram, 0xe2d608, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (ram, 0xe2d608, 4), (ram, 0xe2d608, 4) | inferred |
| 12 | 0x457664 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x457664 | (unique, 0x1000007e, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000007e, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 14 | 0x457664 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007e, 8), (const, 0x8, 8) | inferred |
| 15 | 0x457668 | (unique, 0x78c00, 4) = (unique, 0x10000059, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x10000059, 4), (const, 0x1, 4) | exact |
| 16 | 0x45766c | (unique, 0xab00, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0xab00, 8) | (unique, 0x78c00, 4) | inferred |
| 17 | 0x45766c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 18 | 0x45766c | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 19 | 0x457670 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 20 | 0x457670 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x2d, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x2d, 4) | inferred |
| 21 | 0x457670 | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0x2d, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0x2d, 4) | inferred |
| 22 | 0x457670 | (unique, 0x10000096, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000096, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 23 | 0x457670 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000096, 8), (const, 0x4, 8) | inferred |
| 24 | 0x457674 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x457674 | if ((unique, 0x31600, 1)) goto (ram, 0x457688, 1) |  | (ram, 0x457688, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x457678 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a6, 8) | exact |
| 27 | 0x457678 | (unique, 0x100000a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x45767c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x45767c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 30 | 0x457680 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 31 | 0x457680 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x36, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x36, 4) | inferred |
| 32 | 0x457680 | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0x36, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0x36, 4) | inferred |
| 33 | 0x457684 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x457684 | (unique, 0x100000ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000ae, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 35 | 0x457684 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ae, 8), (const, 0x4, 8) | inferred |
| 36 | 0x457698 | (unique, 0x31500, 1) = int_notequal((ram, 0xca8926, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xca8926, 1), (const, 0x0, 1) | inferred |
| 37 | 0x457698 | if ((unique, 0x31500, 1)) goto (ram, 0x4576a4, 1) |  | (ram, 0x4576a4, 1), (unique, 0x31500, 1) | inferred |
| 38 | 0x45769c | (ram, 0x32afc0, 8)() |  | (ram, 0x32afc0, 8) | inferred |
| 39 | 0x45769c | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x45, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x45, 4) | inferred |
| 40 | 0x45769c | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0x45, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0x45, 4) | inferred |
| 41 | 0x4576a0 | (ram, 0x327a50, 8)() |  | (ram, 0x327a50, 8) | inferred |
| 42 | 0x4576a0 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x47, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x47, 4) | inferred |
| 43 | 0x4576a0 | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0x47, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0x47, 4) | inferred |
| 44 | 0x4576a4 | (ram, 0x31f800, 8)() |  | (ram, 0x31f800, 8) | inferred |
| 45 | 0x4576a4 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x49, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x49, 4) | inferred |
| 46 | 0x4576a4 | (ram, 0xca8926, 1) = phi((ram, 0xca8926, 1), (ram, 0xca8926, 1)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (ram, 0xca8926, 1) | inferred |
| 47 | 0x4576a4 | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0x49, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0x49, 4) | inferred |
| 48 | 0x4576a4 | (ram, 0xe2d608, 4) = phi((ram, 0xe2d608, 4), (ram, 0xe2d608, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (ram, 0xe2d608, 4) | inferred |
| 49 | 0x4576ac | (ram, 0x45729c, 8)((register, 0x4000, 8)) |  | (ram, 0x45729c, 8), (register, 0x4000, 8) | inferred |
| 50 | 0x4576ac | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x4c, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x4c, 4) | inferred |
| 51 | 0x4576ac | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0x4c, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0x4c, 4) | inferred |
| 52 | 0x4576b4 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x78, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x78, 8) | inferred |
| 53 | 0x4576b4 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x51, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x51, 4) | inferred |
| 54 | 0x4576b4 | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0x51, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0x51, 4) | inferred |
| 55 | 0x4576c4 | (ram, 0x319850, 8)((register, 0x4000, 8), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x319850, 8), (register, 0x4000, 8), (const, 0x0, 1), (const,... | inferred |
| 56 | 0x4576c4 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x58, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x58, 4) | inferred |
| 57 | 0x4576c4 | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0x58, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0x58, 4) | inferred |
| 58 | 0x4576d8 | *((unique, 0x100000fe, 8)) = (unique, 0x10000106, 8) |  | (const, 0x1b1, 4), (unique, 0x100000fe, 8), (unique, 0x10000106, 8) | exact |
| 59 | 0x4576d8 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x65, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x65, 4) | inferred |
| 60 | 0x4576d8 | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0x65, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0x65, 4) | inferred |
| 61 | 0x4576d8 | (unique, 0x1000005e, 8) = ptrsub((const, 0x0, 8), (const, 0x925ab0, 8)) | (unique, 0x1000005e, 8) | (const, 0x0, 8), (const, 0x925ab0, 8) | inferred |
| 62 | 0x4576d8 | (unique, 0x100000be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x4576d8 | (unique, 0x100000fe, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (unique, 0x100000be, 8), (const, 0x0, 8) | inferred |
| 64 | 0x4576d8 | (unique, 0x10000106, 8) = cast((unique, 0x1000005e, 8)) | (unique, 0x10000106, 8) | (unique, 0x1000005e, 8) | inferred |
| 65 | 0x4576dc | (ram, 0x329b40, 8)((unique, 0x1000010e, 8)) |  | (ram, 0x329b40, 8), (unique, 0x1000010e, 8) | inferred |
| 66 | 0x4576dc | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x67, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x67, 4) | inferred |
| 67 | 0x4576dc | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0x67, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0x67, 4) | inferred |
| 68 | 0x4576dc | (unique, 0x1000010e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000010e, 8) | (register, 0x4000, 8) | inferred |
| 69 | 0x4576e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x4576e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 71 | 0x4576e4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 72 | 0x4576e4 | if ((unique, 0x31600, 1)) goto (ram, 0x4576f0, 1) |  | (ram, 0x4576f0, 1), (unique, 0x31600, 1) | inferred |
| 73 | 0x4576ec | (ram, 0x456920, 8)((register, 0x4000, 8)) |  | (ram, 0x456920, 8), (register, 0x4000, 8) | inferred |
| 74 | 0x4576ec | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x6e, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x6e, 4) | inferred |
| 75 | 0x4576ec | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0x6e, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0x6e, 4) | inferred |
| 76 | 0x4576f0 | *((unique, 0xc200, 8)) = (unique, 0x10000116, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000116, 8) | exact |
| 77 | 0x4576f0 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x70, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x70, 4) | inferred |
| 78 | 0x4576f0 | (ram, 0xca8926, 1) = phi((ram, 0xca8926, 1), (ram, 0xca8926, 1)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (ram, 0xca8926, 1) | inferred |
| 79 | 0x4576f0 | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0x70, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0x70, 4) | inferred |
| 80 | 0x4576f0 | (ram, 0xe2d608, 4) = phi((ram, 0xe2d608, 4), (ram, 0xe2d608, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (ram, 0xe2d608, 4) | inferred |
| 81 | 0x4576f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 82 | 0x4576f0 | (unique, 0x10000116, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000116, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 83 | 0x4576fc | return  |  | (const, 0x0, 8) | inferred |
| 84 | 0x4576fc | (ram, 0xca8926, 1) = copy((ram, 0xca8926, 1)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1) | inferred |
| 85 | 0x4576fc | (ram, 0xe2d608, 4) = copy((ram, 0xe2d608, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x457638\n0x457660"]
    BB1["Block 1\n0x457660\n0x457660"]
    BB2["Block 2\n0x457664\n0x457674"]
    BB3["Block 3\n0x457678\n0x457684"]
    BB4["Block 4\n0x45768c\n0x457698"]
    BB5["Block 5\n0x45769c\n0x4576a0"]
    BB6["Block 6\n0x4576a4\n0x4576e4"]
    BB7["Block 7\n0x4576e8\n0x4576ec"]
    BB8["Block 8\n0x4576f0\n0x4576fc"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB1
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x457638 | 0x457660 | 0 | 1 |
| 1 | 0x457660 | 0x457660 | 3 | 2 |
| 2 | 0x457664 | 0x457674 | 1 | 2 |
| 3 | 0x457678 | 0x457684 | 1 | 1 |
| 4 | 0x45768c | 0x457698 | 1 | 2 |
| 5 | 0x45769c | 0x4576a0 | 1 | 1 |
| 6 | 0x4576a4 | 0x4576e4 | 2 | 2 |
| 7 | 0x4576e8 | 0x4576ec | 1 | 1 |
| 8 | 0x4576f0 | 0x4576fc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x457638\n0x457663"]
    BB1["Block 1\n0x457664\n0x457677"]
    BB2["Block 2\n0x457678\n0x457687"]
    BB3["Block 3\n0x457688\n0x45768b"]
    BB4["Block 4\n0x45768c\n0x45769b"]
    BB5["Block 5\n0x45769c\n0x4576a3"]
    BB6["Block 6\n0x4576a4\n0x4576e7"]
    BB7["Block 7\n0x4576e8\n0x4576ef"]
    BB8["Block 8\n0x4576f0\n0x4576ff"]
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
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x457638 | 0x457663 | 11 |
| 1 | 0x457664 | 0x457677 | 5 |
| 2 | 0x457678 | 0x457687 | 4 |
| 3 | 0x457688 | 0x45768b | 1 |
| 4 | 0x45768c | 0x45769b | 4 |
| 5 | 0x45769c | 0x4576a3 | 2 |
| 6 | 0x4576a4 | 0x4576e7 | 17 |
| 7 | 0x4576e8 | 0x4576ef | 2 |
| 8 | 0x4576f0 | 0x4576ff | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | MobileMenu * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32afc0, 8) |
| call_arg | callee: (ram, 0x327a50, 8) |
| call_arg | callee: (ram, 0x31f800, 8) |
| call_arg | callee: (ram, 0x45729c, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x319850, 8) |
| global_write | addr: (unique, 0x100000fe, 8) |
| call_arg | callee: (ram, 0x329b40, 8) |
| call_arg | callee: (ram, 0x456920, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InitForSignedOut["InitForSignedOut"]
    Menu_LoadFailedOK_caller["Menu_LoadFailedOK"]
    Menu_LoadFailedOK_caller --> InitForSignedOut
    None_callee[""]
    InitForSignedOut --->|"indirect"| None_callee
    SkipCutscene_callee["SkipCutscene"]
    InitForSignedOut -->|"call"| SkipCutscene_callee
    DeleteCutsceneData_callee["DeleteCutsceneData"]
    InitForSignedOut -->|"call"| DeleteCutsceneData_callee
    EndUserPause_callee["EndUserPause"]
    InitForSignedOut -->|"call"| EndUserPause_callee
    Load_callee["Load"]
    InitForSignedOut -->|"call"| Load_callee
    operator_new_callee["operator.new"]
    InitForSignedOut -->|"call"| operator_new_callee
    FlowScreen_callee["FlowScreen"]
    InitForSignedOut -->|"call"| FlowScreen_callee
    AddAllItems_callee["AddAllItems"]
    InitForSignedOut -->|"call"| AddAllItems_callee
    ProcessPending_callee["ProcessPending"]
    InitForSignedOut -->|"call"| ProcessPending_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Menu_LoadFailedOK` | `—` | `0x457934` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x457680` | Yes | No |  |
| `SkipCutscene` | `CCutsceneMgr` | `0x32afc0` | `0x45769c` | No | Yes | SkipCutscene |
| `DeleteCutsceneData` | `CCutsceneMgr` | `0x327a50` | `0x4576a0` | No | Yes | DeleteCutsceneData |
| `EndUserPause` | `CTimer` | `0x31f800` | `0x4576a4` | No | Yes | EndUserPause |
| `Load` | `MobileMenu` | `0x45729c` | `0x4576ac` | No | No |  |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x4576b4` | No | Yes | operator.new |
| `FlowScreen` | `FlowScreen` | `0x319850` | `0x4576c4` | No | Yes | FlowScreen |
| `AddAllItems` | `MainMenuScreen` | `0x329b40` | `0x4576dc` | No | Yes | AddAllItems |
| `ProcessPending` | `MobileMenu` | `0x456920` | `0x4576ec` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e948` | — | — | INDIRECTION | No | Yes |
| `0x8a78f0` | — | — | DATA | No | Yes |
| `0x45793c` | Menu_LoadFailedOK | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | MobileMenu::InitForSignedOut | MobileMenu | WRITE | Yes | Yes |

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

