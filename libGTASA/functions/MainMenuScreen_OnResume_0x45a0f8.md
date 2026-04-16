# Function: `OnResume`

> **Qualified Name:** `MainMenuScreen::OnResume`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45a0f8` |
| **Signature** | `void OnResume(void)` |
| **Return Type** | `void` |
| **Namespace** | `MainMenuScreen` |
| **Class** | `MainMenuScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 68 |
| **Body Range** | `0x45a0f8` .. `0x45a207` |

## Function Metadata

**Comment:**

MobileMenu.cpp:4795
DWARF DIE: 2d2c39
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x45a0f8
 * Qualified namespace: MainMenuScreen
 * Class / struct (namespace): MainMenuScreen
 * Signature: void OnResume(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddMenuStat @ 0x329c10 | (global)
 * CALLEE: Menu_IsPlayingGame @ 0x325520 | (global)
 * CALLEE: CheckSlotDataValid @ 0x325720 | CGenericGameStorage
 * CALLEE: Menu_LoadSlot @ 0x326060 | (global)
 * CALLEE: Unload @ 0x32f0b0 | MobileMenu
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Menu_SwitchOffToGame @ 0x31a920 | (global)
 * TYPE: bool | bool
 */

/* MobileMenu.cpp:4795
   DWARF DIE: 2d2c39
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void MainMenuScreen::OnResume(void)

{
  bool bVar1;
  
  AddMenuStat(eMenuResume,1);
  bVar1 = Menu_IsPlayingGame(true);
  if ((bVar1) || (bVar1 = CGenericGameStorage::CheckSlotDataValid(lastSaveForResume,true), !bVar1))
  {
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
  }
  else {
    Menu_LoadSlot(lastSaveForResume);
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
| 0 | `0x45a10c` | **CALL** | `` | `(ram, 0x329c10, 8), (const, 0x1, 4), (const, 0x1, 4)` | Direct function call |
| 1 | `0x45a10c` | **INDIRECT** | `(ram, 0x95df24, 4)` | `(ram, 0x95df24, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x45a10c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x45a10c` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x45a10c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x45a10c` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x45a10c` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x45a10c` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x45a114` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325520, 8), (const, 0x1, 1)` | Direct function call |
| 9 | `0x45a114` | **INDIRECT** | `(ram, 0x95df24, 4)` | `(ram, 0x95df24, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x45a114` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x45a114` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x45a114` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x45a114` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x45a114` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x45a114` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x45a118` | **CBRANCH** | `` | `(ram, 0x45a188, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 17 | `0x45a12c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325720, 8), (ram, 0x95df24, 4), (const, 0x1, 1)` | Direct function call |
| 18 | `0x45a12c` | **INDIRECT** | `(ram, 0x95df24, 4)` | `(ram, 0x95df24, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x45a12c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x45a12c` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x45a12c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x45a12c` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x45a12c` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x45a12c` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x45a130` | **CBRANCH** | `` | `(ram, 0x45a188, 1), (unique, 0x1000006f, 1)` | Conditional branch based on boolean condition |
| 26 | `0x45a130` | **BOOL_NEGATE** | `(unique, 0x1000006f, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 27 | `0x45a138` | **CALL** | `` | `(ram, 0x326060, 8), (ram, 0x95df24, 4)` | Direct function call |
| 28 | `0x45a138` | **INDIRECT** | `(ram, 0x95df24, 4)` | `(ram, 0x95df24, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x45a138` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x45a138` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x45a138` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x45a138` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x45a138` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x45a138` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x45a148` | **CALL** | `` | `(ram, 0x32f0b0, 8), (unique, 0x10000070, 8)` | Direct function call |
| 36 | `0x45a148` | **INDIRECT** | `(ram, 0x95df24, 4)` | `(ram, 0x95df24, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x45a148` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x45a148` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x45a148` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x45a148` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x45a148` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x45a148` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x45a148` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x45a150` | **COPY** | `(ram, 0x9be80d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 45 | `0x45a154` | **COPY** | `(ram, 0x9be7b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 46 | `0x45a158` | **INT_NOTEQUAL** | `(unique, 0x100000a0, 1)` | `(unique, 0x100000ae, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 47 | `0x45a158` | **CBRANCH** | `` | `(ram, 0x45a1d0, 1), (unique, 0x100000a0, 1)` | Conditional branch based on boolean condition |
| 48 | `0x45a158` | **MULTIEQUAL** | `(unique, 0x100000a1, 1)` | `(ram, 0x9be80d, 1), (unique, 0x100000a1, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x45a158` | **MULTIEQUAL** | `(unique, 0x100000a2, 8)` | `(ram, 0x9be7b0, 8), (unique, 0x100000a2, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x45a158` | **MULTIEQUAL** | `(unique, 0x100000aa, 4)` | `(ram, 0x95df24, 4), (unique, 0x100000aa, 4), (ram, 0x95df24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x45a158` | **MULTIEQUAL** | `(unique, 0x100000ae, 4)` | `(ram, 0x9be7a4, 4), (unique, 0x78c00, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x45a158` | **MULTIEQUAL** | `(unique, 0x100000b2, 8)` | `(ram, 0x9be7a8, 8), (unique, 0x100000b2, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x45a158` | **MULTIEQUAL** | `(unique, 0x100000ba, 1)` | `(ram, 0x9be7f4, 1), (unique, 0x100000ba, 1), (ram, 0x9be7f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x45a158` | **MULTIEQUAL** | `(unique, 0x100000bb, 4)` | `(ram, 0xcc287c, 4), (unique, 0x100000bb, 4), (ram, 0xcc287c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x45a160` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x100000ae, 4), (const, 0x1, 4)` | Integer subtraction |
| 56 | `0x45a164` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 57 | `0x45a164` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 58 | `0x45a164` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000b2, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x45a16c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 60 | `0x45a16c` | **CBRANCH** | `` | `(ram, 0x45a180, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 61 | `0x45a170` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000088, 8)` | Load value from memory address |
| 62 | `0x45a170` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x45a174` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x45a174` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x45a178` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 66 | `0x45a178` | **INDIRECT** | `(ram, 0x95df24, 4)` | `(unique, 0x100000aa, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x45a178` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(unique, 0x78c00, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x45a178` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(unique, 0x100000b2, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x45a178` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(unique, 0x100000a2, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x45a178` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(unique, 0x100000ba, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x45a178` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(unique, 0x100000a1, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x45a178` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(unique, 0x100000bb, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x45a188` | **MULTIEQUAL** | `(ram, 0x95df24, 4)` | `(ram, 0x95df24, 4), (ram, 0x95df24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x45a188` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x45a188` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x45a188` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x45a188` | **MULTIEQUAL** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (ram, 0x9be7f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x45a188` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x45a188` | **MULTIEQUAL** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (ram, 0xcc287c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x45a194` | **CALL** | `` | `(ram, 0x32f0b0, 8), (unique, 0x10000078, 8)` | Direct function call |
| 81 | `0x45a194` | **INDIRECT** | `(ram, 0x95df24, 4)` | `(ram, 0x95df24, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x45a194` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x45a194` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x45a194` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x45a194` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x45a194` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x45a194` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x45a194` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x45a19c` | **COPY** | `(ram, 0x9be80d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 90 | `0x45a1a0` | **COPY** | `(ram, 0x9be7b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 91 | `0x45a1a4` | **INT_NOTEQUAL** | `(unique, 0x1000006d, 1)` | `(ram, 0x9be7a4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 92 | `0x45a1a4` | **CBRANCH** | `` | `(ram, 0x45a1d0, 1), (unique, 0x1000006d, 1)` | Conditional branch based on boolean condition |
| 93 | `0x45a1a4` | **MULTIEQUAL** | `(ram, 0x95df24, 4)` | `(ram, 0x95df24, 4), (ram, 0x95df24, 4), (ram, 0x95df24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x45a1a4` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (unique, 0x78c00, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x45a1a4` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x45a1a4` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x45a1a4` | **MULTIEQUAL** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (ram, 0x9be7f4, 1), (ram, 0x9be7f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x45a1a4` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x45a1a4` | **MULTIEQUAL** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (ram, 0xcc287c, 4), (ram, 0xcc287c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x45a1ac` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1, 4)` | Integer subtraction |
| 101 | `0x45a1b0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 102 | `0x45a1b0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 103 | `0x45a1b0` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x9be7a8, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x45a1b8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 105 | `0x45a1b8` | **CBRANCH** | `` | `(ram, 0x45a1cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 106 | `0x45a1bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000098, 8)` | Load value from memory address |
| 107 | `0x45a1bc` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x45a1c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 109 | `0x45a1c0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x45a1c4` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 111 | `0x45a1c4` | **INDIRECT** | `(ram, 0x95df24, 4)` | `(ram, 0x95df24, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x45a1c4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(unique, 0x78c00, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x45a1c4` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x45a1c4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x45a1c4` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x45a1c4` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x45a1c4` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x45a1d0` | **CALL** | `` | `(ram, 0x31a920, 8)` | Direct function call |
| 119 | `0x45a1d0` | **INDIRECT** | `(ram, 0x95df24, 4)` | `(ram, 0x95df24, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x45a1d0` | **MULTIEQUAL** | `(ram, 0x95df24, 4)` | `(unique, 0x100000aa, 4), (ram, 0x95df24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x45a1d0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x45a1d0` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(unique, 0x100000ae, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x45a1d0` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x45a1d0` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(unique, 0x100000b2, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x45a1d0` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x45a1d0` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(unique, 0x100000a2, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x45a1d0` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x45a1d0` | **MULTIEQUAL** | `(ram, 0x9be7f4, 1)` | `(unique, 0x100000ba, 1), (ram, 0x9be7f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x45a1d0` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x45a1d0` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(unique, 0x100000a1, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x45a1d0` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x45a1d0` | **MULTIEQUAL** | `(ram, 0xcc287c, 4)` | `(unique, 0x100000bb, 4), (ram, 0xcc287c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x45a1d8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325520, 8), (const, 0x1, 1)` | Direct function call |
| 134 | `0x45a1d8` | **INDIRECT** | `(ram, 0x95df24, 4)` | `(ram, 0x95df24, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x45a1d8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x45a1d8` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x45a1d8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x45a1d8` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x45a1d8` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x45a1d8` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x45a1dc` | **CBRANCH** | `` | `(ram, 0x45a1f0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 142 | `0x45a1ec` | **COPY** | `(ram, 0xcc287c, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 143 | `0x45a1f0` | **MULTIEQUAL** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (ram, 0xcc287c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x45a1fc` | **COPY** | `(ram, 0x9be7f4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 145 | `0x45a204` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 146 | `0x45a204` | **COPY** | `(ram, 0x95df24, 4)` | `(ram, 0x95df24, 4)` | Direct copy/assignment of a value |
| 147 | `0x45a204` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 148 | `0x45a204` | **COPY** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8)` | Direct copy/assignment of a value |
| 149 | `0x45a204` | **COPY** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8)` | Direct copy/assignment of a value |
| 150 | `0x45a204` | **COPY** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1)` | Direct copy/assignment of a value |
| 151 | `0x45a204` | **COPY** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1)` | Direct copy/assignment of a value |
| 152 | `0x45a204` | **COPY** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 22 | 27 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 36 | 639 | 603 |
| bVar1 | (register, 0x4000, 1) | ? | — | 95 | 100 | 5 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 320 | Edges: 319

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x45a0f8 | — |
| block_1 | BlockNode | B1 | 0x45a11c | — |
| block_2 | BlockNode | B2 | 0x45a188 | — |
| block_3 | BlockNode | B3 | 0x45a1a4 | — |
| block_4 | BlockNode | B4 | 0x45a1a8 | — |
| block_5 | BlockNode | B5 | 0x45a1bc | — |
| block_6 | BlockNode | B6 | 0x45a134 | — |
| block_7 | BlockNode | B7 | 0x45a158 | — |
| block_8 | BlockNode | B8 | 0x45a15c | — |
| block_9 | BlockNode | B9 | 0x45a170 | — |
| block_10 | BlockNode | B10 | 0x45a1d0 | — |
| block_11 | BlockNode | B11 | 0x45a1e0 | — |
| block_12 | BlockNode | B12 | 0x45a1f0 | — |
| stmt_0 | StmtNode | call | 0x45a10c | 0 |
| expr_1 | ExprNode | None (ram, 0x329c10, 8), (const, 0x1, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x45a10c | 1 |
| expr_3 | ExprNode | (ram, 0x95df24, 4) (ram, 0x95df24, 4), (const, 0x13, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x45a10c | 2 |
| expr_5 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x13, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x45a10c | 3 |
| expr_7 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x13, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x45a10c | 4 |
| expr_9 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x13, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x45a10c | 5 |
| expr_11 | ExprNode | (ram, 0x9be7f4, 1) (ram, 0x9be7f4, 1), (const, 0x13, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x45a10c | 6 |
| expr_13 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (const, 0x13, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x45a10c | 7 |
| expr_15 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x13, 4) | — | — |
| stmt_16 | StmtNode | call | 0x45a114 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (ram, 0x325520, 8), (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x45a114 | 9 |
| expr_19 | ExprNode | (ram, 0x95df24, 4) (ram, 0x95df24, 4), (const, 0x16, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x45a114 | 10 |
| expr_21 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x16, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x45a114 | 11 |
| expr_23 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x16, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x45a114 | 12 |
| expr_25 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x16, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x45a114 | 13 |
| expr_27 | ExprNode | (ram, 0x9be7f4, 1) (ram, 0x9be7f4, 1), (const, 0x16, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x45a114 | 14 |
| expr_29 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (const, 0x16, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x45a114 | 15 |
| expr_31 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x16, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x45a118 | 16 |
| expr_33 | ExprNode | None (ram, 0x45a188, 1), (register, 0x4000, 1) | — | — |
| stmt_34 | StmtNode | call | 0x45a12c | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (ram, 0x325720, 8), (ram, 0x95df24, 4), (const, 0x1, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x45a12c | 18 |
| expr_37 | ExprNode | (ram, 0x95df24, 4) (ram, 0x95df24, 4), (const, 0x24, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x45a12c | 19 |
| expr_39 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x24, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x45a12c | 20 |
| expr_41 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x24, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x45a12c | 21 |
| expr_43 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x24, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x45a12c | 22 |
| expr_45 | ExprNode | (ram, 0x9be7f4, 1) (ram, 0x9be7f4, 1), (const, 0x24, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x45a12c | 23 |
| expr_47 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (const, 0x24, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x45a12c | 24 |
| expr_49 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x24, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x45a130 | 25 |
| expr_51 | ExprNode | None (ram, 0x45a188, 1), (unique, 0x1000006f, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x45a130 | 26 |
| expr_53 | ExprNode | (unique, 0x1000006f, 1) (register, 0x4000, 1) | — | — |
| stmt_54 | StmtNode | call | 0x45a138 | 27 |
| expr_55 | ExprNode | None (ram, 0x326060, 8), (ram, 0x95df24, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x45a138 | 28 |
| expr_57 | ExprNode | (ram, 0x95df24, 4) (ram, 0x95df24, 4), (const, 0x2e, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x45a138 | 29 |
| expr_59 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x2e, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x45a138 | 30 |
| expr_61 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x2e, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x45a138 | 31 |
| expr_63 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x2e, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x45a138 | 32 |
| expr_65 | ExprNode | (ram, 0x9be7f4, 1) (ram, 0x9be7f4, 1), (const, 0x2e, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x45a138 | 33 |
| expr_67 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (const, 0x2e, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x45a138 | 34 |
| expr_69 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x2e, 4) | — | — |
| stmt_70 | StmtNode | call | 0x45a148 | 35 |
| expr_71 | ExprNode | None (ram, 0x32f0b0, 8), (unique, 0x10000070, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x45a148 | 36 |
| expr_73 | ExprNode | (ram, 0x95df24, 4) (ram, 0x95df24, 4), (const, 0x34, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x45a148 | 37 |
| expr_75 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x34, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x45a148 | 38 |
| expr_77 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x34, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x45a148 | 39 |
| expr_79 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x34, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x45a148 | 40 |
| expr_81 | ExprNode | (ram, 0x9be7f4, 1) (ram, 0x9be7f4, 1), (const, 0x34, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x45a148 | 41 |
| expr_83 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (const, 0x34, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x45a148 | 42 |
| expr_85 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x34, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x45a148 | 43 |
| expr_87 | ExprNode | (unique, 0x10000070, 8) (const, 0x0, 8), (const, 0x9be780, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x45a150 | 44 |
| expr_89 | ExprNode | (ram, 0x9be80d, 1) (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x45a154 | 45 |
| expr_91 | ExprNode | (ram, 0x9be7b0, 8) (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x45a158 | 46 |
| expr_93 | ExprNode | (unique, 0x100000a0, 1) (unique, 0x100000ae, 4), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x45a158 | 47 |
| expr_95 | ExprNode | None (ram, 0x45a1d0, 1), (unique, 0x100000a0, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x45a158 | 48 |
| expr_97 | ExprNode | (unique, 0x100000a1, 1) (ram, 0x9be80d, 1), (unique, 0x100000a1, 1), (ram, 0x... | — | — |
| stmt_98 | StmtNode | assignment | 0x45a158 | 49 |
| expr_99 | ExprNode | (unique, 0x100000a2, 8) (ram, 0x9be7b0, 8), (unique, 0x100000a2, 8), (ram, 0x... | — | — |
| stmt_100 | StmtNode | assignment | 0x45a158 | 50 |
| expr_101 | ExprNode | (unique, 0x100000aa, 4) (ram, 0x95df24, 4), (unique, 0x100000aa, 4), (ram, 0x... | — | — |
| stmt_102 | StmtNode | assignment | 0x45a158 | 51 |
| expr_103 | ExprNode | (unique, 0x100000ae, 4) (ram, 0x9be7a4, 4), (unique, 0x78c00, 4), (ram, 0x9be... | — | — |
| stmt_104 | StmtNode | assignment | 0x45a158 | 52 |
| expr_105 | ExprNode | (unique, 0x100000b2, 8) (ram, 0x9be7a8, 8), (unique, 0x100000b2, 8), (ram, 0x... | — | — |
| stmt_106 | StmtNode | assignment | 0x45a158 | 53 |
| expr_107 | ExprNode | (unique, 0x100000ba, 1) (ram, 0x9be7f4, 1), (unique, 0x100000ba, 1), (ram, 0x... | — | — |
| stmt_108 | StmtNode | assignment | 0x45a158 | 54 |
| expr_109 | ExprNode | (unique, 0x100000bb, 4) (ram, 0xcc287c, 4), (unique, 0x100000bb, 4), (ram, 0x... | — | — |
| stmt_110 | StmtNode | assignment | 0x45a160 | 55 |
| expr_111 | ExprNode | (unique, 0x78c00, 4) (unique, 0x100000ae, 4), (const, 0x1, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x45a164 | 56 |
| expr_113 | ExprNode | (unique, 0xab00, 8) (unique, 0x78c00, 4) | — | — |
| stmt_114 | StmtNode | load | 0x45a164 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x45a164 | 58 |
| expr_117 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000b2, 8), (unique, 0xab00, 8), (const, 0x8... | — | — |
| stmt_118 | StmtNode | assignment | 0x45a16c | 59 |
| expr_119 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x45a16c | 60 |
| expr_121 | ExprNode | None (ram, 0x45a180, 1), (unique, 0x31600, 1) | — | — |
| stmt_122 | StmtNode | load | 0x45a170 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000088, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x45a170 | 62 |
| expr_125 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | load | 0x45a174 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x45a174 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | call | 0x45a178 | 65 |
| expr_131 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x45a178 | 66 |
| expr_133 | ExprNode | (ram, 0x95df24, 4) (unique, 0x100000aa, 4), (const, 0x54, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x45a178 | 67 |
| expr_135 | ExprNode | (ram, 0x9be7a4, 4) (unique, 0x78c00, 4), (const, 0x54, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x45a178 | 68 |
| expr_137 | ExprNode | (ram, 0x9be7a8, 8) (unique, 0x100000b2, 8), (const, 0x54, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x45a178 | 69 |
| expr_139 | ExprNode | (ram, 0x9be7b0, 8) (unique, 0x100000a2, 8), (const, 0x54, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x45a178 | 70 |
| expr_141 | ExprNode | (ram, 0x9be7f4, 1) (unique, 0x100000ba, 1), (const, 0x54, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x45a178 | 71 |
| expr_143 | ExprNode | (ram, 0x9be80d, 1) (unique, 0x100000a1, 1), (const, 0x54, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x45a178 | 72 |
| expr_145 | ExprNode | (ram, 0xcc287c, 4) (unique, 0x100000bb, 4), (const, 0x54, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x45a188 | 73 |
| expr_147 | ExprNode | (ram, 0x95df24, 4) (ram, 0x95df24, 4), (ram, 0x95df24, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x45a188 | 74 |
| expr_149 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x45a188 | 75 |
| expr_151 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x45a188 | 76 |
| expr_153 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x45a188 | 77 |
| expr_155 | ExprNode | (ram, 0x9be7f4, 1) (ram, 0x9be7f4, 1), (ram, 0x9be7f4, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x45a188 | 78 |
| expr_157 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (ram, 0x9be80d, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x45a188 | 79 |
| expr_159 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (ram, 0xcc287c, 4) | — | — |
| stmt_160 | StmtNode | call | 0x45a194 | 80 |
| expr_161 | ExprNode | None (ram, 0x32f0b0, 8), (unique, 0x10000078, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x45a194 | 81 |
| expr_163 | ExprNode | (ram, 0x95df24, 4) (ram, 0x95df24, 4), (const, 0x82, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x45a194 | 82 |
| expr_165 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x82, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x45a194 | 83 |
| expr_167 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x82, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x45a194 | 84 |
| expr_169 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x82, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x45a194 | 85 |
| expr_171 | ExprNode | (ram, 0x9be7f4, 1) (ram, 0x9be7f4, 1), (const, 0x82, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x45a194 | 86 |
| expr_173 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (const, 0x82, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x45a194 | 87 |
| expr_175 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x82, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x45a194 | 88 |
| expr_177 | ExprNode | (unique, 0x10000078, 8) (const, 0x0, 8), (const, 0x9be780, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x45a19c | 89 |
| expr_179 | ExprNode | (ram, 0x9be80d, 1) (const, 0x0, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x45a1a0 | 90 |
| expr_181 | ExprNode | (ram, 0x9be7b0, 8) (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x45a1a4 | 91 |
| expr_183 | ExprNode | (unique, 0x1000006d, 1) (ram, 0x9be7a4, 4), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x45a1a4 | 92 |
| expr_185 | ExprNode | None (ram, 0x45a1d0, 1), (unique, 0x1000006d, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x45a1a4 | 93 |
| expr_187 | ExprNode | (ram, 0x95df24, 4) (ram, 0x95df24, 4), (ram, 0x95df24, 4), (ram, 0x95df24, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x45a1a4 | 94 |
| expr_189 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (unique, 0x78c00, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x45a1a4 | 95 |
| expr_191 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x45a1a4 | 96 |
| expr_193 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x45a1a4 | 97 |
| expr_195 | ExprNode | (ram, 0x9be7f4, 1) (ram, 0x9be7f4, 1), (ram, 0x9be7f4, 1), (ram, 0x9be7f4, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x45a1a4 | 98 |
| expr_197 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9be80d, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x45a1a4 | 99 |
| expr_199 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (ram, 0xcc287c, 4), (ram, 0xcc287c, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x45a1ac | 100 |
| expr_201 | ExprNode | (unique, 0x78c00, 4) (ram, 0x9be7a4, 4), (const, 0x1, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x45a1b0 | 101 |
| expr_203 | ExprNode | (unique, 0xab00, 8) (unique, 0x78c00, 4) | — | — |
| stmt_204 | StmtNode | load | 0x45a1b0 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x45a1b0 | 103 |
| expr_207 | ExprNode | (unique, 0xe300, 8) (ram, 0x9be7a8, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x45a1b8 | 104 |
| expr_209 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x45a1b8 | 105 |
| expr_211 | ExprNode | None (ram, 0x45a1cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_212 | StmtNode | load | 0x45a1bc | 106 |
| expr_213 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000098, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x45a1bc | 107 |
| expr_215 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | load | 0x45a1c0 | 108 |
| expr_217 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x45a1c0 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | call | 0x45a1c4 | 110 |
| expr_221 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x45a1c4 | 111 |
| expr_223 | ExprNode | (ram, 0x95df24, 4) (ram, 0x95df24, 4), (const, 0xa2, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x45a1c4 | 112 |
| expr_225 | ExprNode | (ram, 0x9be7a4, 4) (unique, 0x78c00, 4), (const, 0xa2, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x45a1c4 | 113 |
| expr_227 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xa2, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x45a1c4 | 114 |
| expr_229 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xa2, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x45a1c4 | 115 |
| expr_231 | ExprNode | (ram, 0x9be7f4, 1) (ram, 0x9be7f4, 1), (const, 0xa2, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x45a1c4 | 116 |
| expr_233 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (const, 0xa2, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x45a1c4 | 117 |
| expr_235 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0xa2, 4) | — | — |
| stmt_236 | StmtNode | call | 0x45a1d0 | 118 |
| expr_237 | ExprNode | None (ram, 0x31a920, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x45a1d0 | 119 |
| expr_239 | ExprNode | (ram, 0x95df24, 4) (ram, 0x95df24, 4), (const, 0x5c, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x45a1d0 | 120 |
| expr_241 | ExprNode | (ram, 0x95df24, 4) (unique, 0x100000aa, 4), (ram, 0x95df24, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x45a1d0 | 121 |
| expr_243 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x5c, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x45a1d0 | 122 |
| expr_245 | ExprNode | (ram, 0x9be7a4, 4) (unique, 0x100000ae, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x45a1d0 | 123 |
| expr_247 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x5c, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x45a1d0 | 124 |
| expr_249 | ExprNode | (ram, 0x9be7a8, 8) (unique, 0x100000b2, 8), (ram, 0x9be7a8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x45a1d0 | 125 |
| expr_251 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x5c, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x45a1d0 | 126 |
| expr_253 | ExprNode | (ram, 0x9be7b0, 8) (unique, 0x100000a2, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x45a1d0 | 127 |
| expr_255 | ExprNode | (ram, 0x9be7f4, 1) (ram, 0x9be7f4, 1), (const, 0x5c, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x45a1d0 | 128 |
| expr_257 | ExprNode | (ram, 0x9be7f4, 1) (unique, 0x100000ba, 1), (ram, 0x9be7f4, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x45a1d0 | 129 |
| expr_259 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (const, 0x5c, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x45a1d0 | 130 |
| expr_261 | ExprNode | (ram, 0x9be80d, 1) (unique, 0x100000a1, 1), (ram, 0x9be80d, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x45a1d0 | 131 |
| expr_263 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x5c, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x45a1d0 | 132 |
| expr_265 | ExprNode | (ram, 0xcc287c, 4) (unique, 0x100000bb, 4), (ram, 0xcc287c, 4) | — | — |
| stmt_266 | StmtNode | call | 0x45a1d8 | 133 |
| expr_267 | ExprNode | (register, 0x4000, 1) (ram, 0x325520, 8), (const, 0x1, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x45a1d8 | 134 |
| expr_269 | ExprNode | (ram, 0x95df24, 4) (ram, 0x95df24, 4), (const, 0x5f, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x45a1d8 | 135 |
| expr_271 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x5f, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x45a1d8 | 136 |
| expr_273 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x5f, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x45a1d8 | 137 |
| expr_275 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x5f, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x45a1d8 | 138 |
| expr_277 | ExprNode | (ram, 0x9be7f4, 1) (ram, 0x9be7f4, 1), (const, 0x5f, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x45a1d8 | 139 |
| expr_279 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (const, 0x5f, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x45a1d8 | 140 |
| expr_281 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x5f, 4) | — | — |
| stmt_282 | StmtNode | branch | 0x45a1dc | 141 |
| expr_283 | ExprNode | None (ram, 0x45a1f0, 1), (register, 0x4000, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x45a1ec | 142 |
| expr_285 | ExprNode | (ram, 0xcc287c, 4) (const, 0x2, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x45a1f0 | 143 |
| expr_287 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (ram, 0xcc287c, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x45a1fc | 144 |
| expr_289 | ExprNode | (ram, 0x9be7f4, 1) (const, 0x0, 1) | — | — |
| stmt_290 | StmtNode | return | 0x45a204 | 145 |
| expr_291 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x45a204 | 146 |
| expr_293 | ExprNode | (ram, 0x95df24, 4) (ram, 0x95df24, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x45a204 | 147 |
| expr_295 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x45a204 | 148 |
| expr_297 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x45a204 | 149 |
| expr_299 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x45a204 | 150 |
| expr_301 | ExprNode | (ram, 0x9be7f4, 1) (ram, 0x9be7f4, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x45a204 | 151 |
| expr_303 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x45a204 | 152 |
| expr_305 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x45a10c | (ram, 0x329c10, 8)((const, 0x1, 4), (const, 0x1, 4)) |  | (ram, 0x329c10, 8), (const, 0x1, 4), (const, 0x1, 4) | inferred |
| 1 | 0x45a10c | (ram, 0x95df24, 4) = indirect((ram, 0x95df24, 4), (const, 0x13, 4)) | (ram, 0x95df24, 4) | (ram, 0x95df24, 4), (const, 0x13, 4) | inferred |
| 2 | 0x45a10c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x13, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x13, 4) | inferred |
| 3 | 0x45a10c | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x13, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x13, 4) | inferred |
| 4 | 0x45a10c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x13, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x13, 4) | inferred |
| 5 | 0x45a10c | (ram, 0x9be7f4, 1) = indirect((ram, 0x9be7f4, 1), (const, 0x13, 4)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (const, 0x13, 4) | inferred |
| 6 | 0x45a10c | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x13, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x13, 4) | inferred |
| 7 | 0x45a10c | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x13, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x13, 4) | inferred |
| 8 | 0x45a114 | (register, 0x4000, 1) = (ram, 0x325520, 8)((const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x325520, 8), (const, 0x1, 1) | inferred |
| 9 | 0x45a114 | (ram, 0x95df24, 4) = indirect((ram, 0x95df24, 4), (const, 0x16, 4)) | (ram, 0x95df24, 4) | (ram, 0x95df24, 4), (const, 0x16, 4) | inferred |
| 10 | 0x45a114 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x16, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x16, 4) | inferred |
| 11 | 0x45a114 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x16, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x16, 4) | inferred |
| 12 | 0x45a114 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x16, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x16, 4) | inferred |
| 13 | 0x45a114 | (ram, 0x9be7f4, 1) = indirect((ram, 0x9be7f4, 1), (const, 0x16, 4)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (const, 0x16, 4) | inferred |
| 14 | 0x45a114 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x16, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x16, 4) | inferred |
| 15 | 0x45a114 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x16, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x16, 4) | inferred |
| 16 | 0x45a118 | if ((register, 0x4000, 1)) goto (ram, 0x45a188, 1) |  | (ram, 0x45a188, 1), (register, 0x4000, 1) | inferred |
| 17 | 0x45a12c | (register, 0x4000, 1) = (ram, 0x325720, 8)((ram, 0x95df24, 4), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x325720, 8), (ram, 0x95df24, 4), (const, 0x1, 1) | inferred |
| 18 | 0x45a12c | (ram, 0x95df24, 4) = indirect((ram, 0x95df24, 4), (const, 0x24, 4)) | (ram, 0x95df24, 4) | (ram, 0x95df24, 4), (const, 0x24, 4) | inferred |
| 19 | 0x45a12c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x24, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x24, 4) | inferred |
| 20 | 0x45a12c | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x24, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x24, 4) | inferred |
| 21 | 0x45a12c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x24, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x24, 4) | inferred |
| 22 | 0x45a12c | (ram, 0x9be7f4, 1) = indirect((ram, 0x9be7f4, 1), (const, 0x24, 4)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (const, 0x24, 4) | inferred |
| 23 | 0x45a12c | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x24, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x24, 4) | inferred |
| 24 | 0x45a12c | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x24, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x24, 4) | inferred |
| 25 | 0x45a130 | if ((unique, 0x1000006f, 1)) goto (ram, 0x45a188, 1) |  | (ram, 0x45a188, 1), (unique, 0x1000006f, 1) | inferred |
| 26 | 0x45a130 | (unique, 0x1000006f, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000006f, 1) | (register, 0x4000, 1) | inferred |
| 27 | 0x45a138 | (ram, 0x326060, 8)((ram, 0x95df24, 4)) |  | (ram, 0x326060, 8), (ram, 0x95df24, 4) | inferred |
| 28 | 0x45a138 | (ram, 0x95df24, 4) = indirect((ram, 0x95df24, 4), (const, 0x2e, 4)) | (ram, 0x95df24, 4) | (ram, 0x95df24, 4), (const, 0x2e, 4) | inferred |
| 29 | 0x45a138 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x2e, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x2e, 4) | inferred |
| 30 | 0x45a138 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x2e, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x2e, 4) | inferred |
| 31 | 0x45a138 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x2e, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x2e, 4) | inferred |
| 32 | 0x45a138 | (ram, 0x9be7f4, 1) = indirect((ram, 0x9be7f4, 1), (const, 0x2e, 4)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (const, 0x2e, 4) | inferred |
| 33 | 0x45a138 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x2e, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x2e, 4) | inferred |
| 34 | 0x45a138 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x2e, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x2e, 4) | inferred |
| 35 | 0x45a148 | (ram, 0x32f0b0, 8)((unique, 0x10000070, 8)) |  | (ram, 0x32f0b0, 8), (unique, 0x10000070, 8) | inferred |
| 36 | 0x45a148 | (ram, 0x95df24, 4) = indirect((ram, 0x95df24, 4), (const, 0x34, 4)) | (ram, 0x95df24, 4) | (ram, 0x95df24, 4), (const, 0x34, 4) | inferred |
| 37 | 0x45a148 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x34, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x34, 4) | inferred |
| 38 | 0x45a148 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x34, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x34, 4) | inferred |
| 39 | 0x45a148 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x34, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x34, 4) | inferred |
| 40 | 0x45a148 | (ram, 0x9be7f4, 1) = indirect((ram, 0x9be7f4, 1), (const, 0x34, 4)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (const, 0x34, 4) | inferred |
| 41 | 0x45a148 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x34, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x34, 4) | inferred |
| 42 | 0x45a148 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x34, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x34, 4) | inferred |
| 43 | 0x45a148 | (unique, 0x10000070, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x10000070, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 44 | 0x45a150 | (ram, 0x9be80d, 1) = copy((const, 0x0, 1)) | (ram, 0x9be80d, 1) | (const, 0x0, 1) | inferred |
| 45 | 0x45a154 | (ram, 0x9be7b0, 8) = copy((const, 0x0, 8)) | (ram, 0x9be7b0, 8) | (const, 0x0, 8) | inferred |
| 46 | 0x45a158 | (unique, 0x100000a0, 1) = int_notequal((unique, 0x100000ae, 4), (const, 0x0, 4)) | (unique, 0x100000a0, 1) | (unique, 0x100000ae, 4), (const, 0x0, 4) | inferred |
| 47 | 0x45a158 | if ((unique, 0x100000a0, 1)) goto (ram, 0x45a1d0, 1) |  | (ram, 0x45a1d0, 1), (unique, 0x100000a0, 1) | inferred |
| 48 | 0x45a158 | (unique, 0x100000a1, 1) = phi((ram, 0x9be80d, 1), (unique, 0x100000a1, 1), (ram, 0x9be80d, 1)) | (unique, 0x100000a1, 1) | (ram, 0x9be80d, 1), (unique, 0x100000a1, 1), (ram, 0x9be80d, 1) | inferred |
| 49 | 0x45a158 | (unique, 0x100000a2, 8) = phi((ram, 0x9be7b0, 8), (unique, 0x100000a2, 8), (ram, 0x9be7b0, 8)) | (unique, 0x100000a2, 8) | (ram, 0x9be7b0, 8), (unique, 0x100000a2, 8), (ram, 0x9be7b0, 8) | inferred |
| 50 | 0x45a158 | (unique, 0x100000aa, 4) = phi((ram, 0x95df24, 4), (unique, 0x100000aa, 4), (ram, 0x95df24, 4)) | (unique, 0x100000aa, 4) | (ram, 0x95df24, 4), (unique, 0x100000aa, 4), (ram, 0x95df24, 4) | inferred |
| 51 | 0x45a158 | (unique, 0x100000ae, 4) = phi((ram, 0x9be7a4, 4), (unique, 0x78c00, 4), (ram, 0x9be7a4, 4)) | (unique, 0x100000ae, 4) | (ram, 0x9be7a4, 4), (unique, 0x78c00, 4), (ram, 0x9be7a4, 4) | inferred |
| 52 | 0x45a158 | (unique, 0x100000b2, 8) = phi((ram, 0x9be7a8, 8), (unique, 0x100000b2, 8), (ram, 0x9be7a8, 8)) | (unique, 0x100000b2, 8) | (ram, 0x9be7a8, 8), (unique, 0x100000b2, 8), (ram, 0x9be7a8, 8) | inferred |
| 53 | 0x45a158 | (unique, 0x100000ba, 1) = phi((ram, 0x9be7f4, 1), (unique, 0x100000ba, 1), (ram, 0x9be7f4, 1)) | (unique, 0x100000ba, 1) | (ram, 0x9be7f4, 1), (unique, 0x100000ba, 1), (ram, 0x9be7f4, 1) | inferred |
| 54 | 0x45a158 | (unique, 0x100000bb, 4) = phi((ram, 0xcc287c, 4), (unique, 0x100000bb, 4), (ram, 0xcc287c, 4)) | (unique, 0x100000bb, 4) | (ram, 0xcc287c, 4), (unique, 0x100000bb, 4), (ram, 0xcc287c, 4) | inferred |
| 55 | 0x45a160 | (unique, 0x78c00, 4) = (unique, 0x100000ae, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x100000ae, 4), (const, 0x1, 4) | exact |
| 56 | 0x45a164 | (unique, 0xab00, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0xab00, 8) | (unique, 0x78c00, 4) | inferred |
| 57 | 0x45a164 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 58 | 0x45a164 | (unique, 0xe300, 8) = ptradd((unique, 0x100000b2, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000b2, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 59 | 0x45a16c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x45a16c | if ((unique, 0x31600, 1)) goto (ram, 0x45a180, 1) |  | (ram, 0x45a180, 1), (unique, 0x31600, 1) | inferred |
| 61 | 0x45a170 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000088, 8) | exact |
| 62 | 0x45a170 | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x45a174 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x45a174 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 65 | 0x45a178 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 66 | 0x45a178 | (ram, 0x95df24, 4) = indirect((unique, 0x100000aa, 4), (const, 0x54, 4)) | (ram, 0x95df24, 4) | (unique, 0x100000aa, 4), (const, 0x54, 4) | inferred |
| 67 | 0x45a178 | (ram, 0x9be7a4, 4) = indirect((unique, 0x78c00, 4), (const, 0x54, 4)) | (ram, 0x9be7a4, 4) | (unique, 0x78c00, 4), (const, 0x54, 4) | inferred |
| 68 | 0x45a178 | (ram, 0x9be7a8, 8) = indirect((unique, 0x100000b2, 8), (const, 0x54, 4)) | (ram, 0x9be7a8, 8) | (unique, 0x100000b2, 8), (const, 0x54, 4) | inferred |
| 69 | 0x45a178 | (ram, 0x9be7b0, 8) = indirect((unique, 0x100000a2, 8), (const, 0x54, 4)) | (ram, 0x9be7b0, 8) | (unique, 0x100000a2, 8), (const, 0x54, 4) | inferred |
| 70 | 0x45a178 | (ram, 0x9be7f4, 1) = indirect((unique, 0x100000ba, 1), (const, 0x54, 4)) | (ram, 0x9be7f4, 1) | (unique, 0x100000ba, 1), (const, 0x54, 4) | inferred |
| 71 | 0x45a178 | (ram, 0x9be80d, 1) = indirect((unique, 0x100000a1, 1), (const, 0x54, 4)) | (ram, 0x9be80d, 1) | (unique, 0x100000a1, 1), (const, 0x54, 4) | inferred |
| 72 | 0x45a178 | (ram, 0xcc287c, 4) = indirect((unique, 0x100000bb, 4), (const, 0x54, 4)) | (ram, 0xcc287c, 4) | (unique, 0x100000bb, 4), (const, 0x54, 4) | inferred |
| 73 | 0x45a188 | (ram, 0x95df24, 4) = phi((ram, 0x95df24, 4), (ram, 0x95df24, 4)) | (ram, 0x95df24, 4) | (ram, 0x95df24, 4), (ram, 0x95df24, 4) | inferred |
| 74 | 0x45a188 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 75 | 0x45a188 | (ram, 0x9be7a8, 8) = phi((ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | inferred |
| 76 | 0x45a188 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 77 | 0x45a188 | (ram, 0x9be7f4, 1) = phi((ram, 0x9be7f4, 1), (ram, 0x9be7f4, 1)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (ram, 0x9be7f4, 1) | inferred |
| 78 | 0x45a188 | (ram, 0x9be80d, 1) = phi((ram, 0x9be80d, 1), (ram, 0x9be80d, 1)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (ram, 0x9be80d, 1) | inferred |
| 79 | 0x45a188 | (ram, 0xcc287c, 4) = phi((ram, 0xcc287c, 4), (ram, 0xcc287c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (ram, 0xcc287c, 4) | inferred |
| 80 | 0x45a194 | (ram, 0x32f0b0, 8)((unique, 0x10000078, 8)) |  | (ram, 0x32f0b0, 8), (unique, 0x10000078, 8) | inferred |
| 81 | 0x45a194 | (ram, 0x95df24, 4) = indirect((ram, 0x95df24, 4), (const, 0x82, 4)) | (ram, 0x95df24, 4) | (ram, 0x95df24, 4), (const, 0x82, 4) | inferred |
| 82 | 0x45a194 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x82, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x82, 4) | inferred |
| 83 | 0x45a194 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x82, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x82, 4) | inferred |
| 84 | 0x45a194 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x82, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x82, 4) | inferred |
| 85 | 0x45a194 | (ram, 0x9be7f4, 1) = indirect((ram, 0x9be7f4, 1), (const, 0x82, 4)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (const, 0x82, 4) | inferred |
| 86 | 0x45a194 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x82, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x82, 4) | inferred |
| 87 | 0x45a194 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x82, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x82, 4) | inferred |
| 88 | 0x45a194 | (unique, 0x10000078, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x10000078, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 89 | 0x45a19c | (ram, 0x9be80d, 1) = copy((const, 0x0, 1)) | (ram, 0x9be80d, 1) | (const, 0x0, 1) | inferred |
| 90 | 0x45a1a0 | (ram, 0x9be7b0, 8) = copy((const, 0x0, 8)) | (ram, 0x9be7b0, 8) | (const, 0x0, 8) | inferred |
| 91 | 0x45a1a4 | (unique, 0x1000006d, 1) = int_notequal((ram, 0x9be7a4, 4), (const, 0x0, 4)) | (unique, 0x1000006d, 1) | (ram, 0x9be7a4, 4), (const, 0x0, 4) | inferred |
| 92 | 0x45a1a4 | if ((unique, 0x1000006d, 1)) goto (ram, 0x45a1d0, 1) |  | (ram, 0x45a1d0, 1), (unique, 0x1000006d, 1) | inferred |
| 93 | 0x45a1a4 | (ram, 0x95df24, 4) = phi((ram, 0x95df24, 4), (ram, 0x95df24, 4), (ram, 0x95df24, 4)) | (ram, 0x95df24, 4) | (ram, 0x95df24, 4), (ram, 0x95df24, 4), (ram, 0x95df24, 4) | inferred |
| 94 | 0x45a1a4 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (unique, 0x78c00, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (unique, 0x78c00, 4), (ram, 0x9be7a4, 4) | inferred |
| 95 | 0x45a1a4 | (ram, 0x9be7a8, 8) = phi((ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | inferred |
| 96 | 0x45a1a4 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 97 | 0x45a1a4 | (ram, 0x9be7f4, 1) = phi((ram, 0x9be7f4, 1), (ram, 0x9be7f4, 1), (ram, 0x9be7f4, 1)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (ram, 0x9be7f4, 1), (ram, 0x9be7f4, 1) | inferred |
| 98 | 0x45a1a4 | (ram, 0x9be80d, 1) = phi((ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9be80d, 1)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9be80d, 1) | inferred |
| 99 | 0x45a1a4 | (ram, 0xcc287c, 4) = phi((ram, 0xcc287c, 4), (ram, 0xcc287c, 4), (ram, 0xcc287c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (ram, 0xcc287c, 4), (ram, 0xcc287c, 4) | inferred |
| 100 | 0x45a1ac | (unique, 0x78c00, 4) = (ram, 0x9be7a4, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0x9be7a4, 4), (const, 0x1, 4) | exact |
| 101 | 0x45a1b0 | (unique, 0xab00, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0xab00, 8) | (unique, 0x78c00, 4) | inferred |
| 102 | 0x45a1b0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 103 | 0x45a1b0 | (unique, 0xe300, 8) = ptradd((ram, 0x9be7a8, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x9be7a8, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 104 | 0x45a1b8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x45a1b8 | if ((unique, 0x31600, 1)) goto (ram, 0x45a1cc, 1) |  | (ram, 0x45a1cc, 1), (unique, 0x31600, 1) | inferred |
| 106 | 0x45a1bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000098, 8) | exact |
| 107 | 0x45a1bc | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 108 | 0x45a1c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 109 | 0x45a1c0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 110 | 0x45a1c4 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 111 | 0x45a1c4 | (ram, 0x95df24, 4) = indirect((ram, 0x95df24, 4), (const, 0xa2, 4)) | (ram, 0x95df24, 4) | (ram, 0x95df24, 4), (const, 0xa2, 4) | inferred |
| 112 | 0x45a1c4 | (ram, 0x9be7a4, 4) = indirect((unique, 0x78c00, 4), (const, 0xa2, 4)) | (ram, 0x9be7a4, 4) | (unique, 0x78c00, 4), (const, 0xa2, 4) | inferred |
| 113 | 0x45a1c4 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xa2, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xa2, 4) | inferred |
| 114 | 0x45a1c4 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xa2, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xa2, 4) | inferred |
| 115 | 0x45a1c4 | (ram, 0x9be7f4, 1) = indirect((ram, 0x9be7f4, 1), (const, 0xa2, 4)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (const, 0xa2, 4) | inferred |
| 116 | 0x45a1c4 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0xa2, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0xa2, 4) | inferred |
| 117 | 0x45a1c4 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0xa2, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0xa2, 4) | inferred |
| 118 | 0x45a1d0 | (ram, 0x31a920, 8)() |  | (ram, 0x31a920, 8) | inferred |
| 119 | 0x45a1d0 | (ram, 0x95df24, 4) = indirect((ram, 0x95df24, 4), (const, 0x5c, 4)) | (ram, 0x95df24, 4) | (ram, 0x95df24, 4), (const, 0x5c, 4) | inferred |
| 120 | 0x45a1d0 | (ram, 0x95df24, 4) = phi((unique, 0x100000aa, 4), (ram, 0x95df24, 4)) | (ram, 0x95df24, 4) | (unique, 0x100000aa, 4), (ram, 0x95df24, 4) | inferred |
| 121 | 0x45a1d0 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x5c, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x5c, 4) | inferred |
| 122 | 0x45a1d0 | (ram, 0x9be7a4, 4) = phi((unique, 0x100000ae, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (unique, 0x100000ae, 4), (ram, 0x9be7a4, 4) | inferred |
| 123 | 0x45a1d0 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x5c, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x5c, 4) | inferred |
| 124 | 0x45a1d0 | (ram, 0x9be7a8, 8) = phi((unique, 0x100000b2, 8), (ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (unique, 0x100000b2, 8), (ram, 0x9be7a8, 8) | inferred |
| 125 | 0x45a1d0 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x5c, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x5c, 4) | inferred |
| 126 | 0x45a1d0 | (ram, 0x9be7b0, 8) = phi((unique, 0x100000a2, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (unique, 0x100000a2, 8), (ram, 0x9be7b0, 8) | inferred |
| 127 | 0x45a1d0 | (ram, 0x9be7f4, 1) = indirect((ram, 0x9be7f4, 1), (const, 0x5c, 4)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (const, 0x5c, 4) | inferred |
| 128 | 0x45a1d0 | (ram, 0x9be7f4, 1) = phi((unique, 0x100000ba, 1), (ram, 0x9be7f4, 1)) | (ram, 0x9be7f4, 1) | (unique, 0x100000ba, 1), (ram, 0x9be7f4, 1) | inferred |
| 129 | 0x45a1d0 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x5c, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x5c, 4) | inferred |
| 130 | 0x45a1d0 | (ram, 0x9be80d, 1) = phi((unique, 0x100000a1, 1), (ram, 0x9be80d, 1)) | (ram, 0x9be80d, 1) | (unique, 0x100000a1, 1), (ram, 0x9be80d, 1) | inferred |
| 131 | 0x45a1d0 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x5c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x5c, 4) | inferred |
| 132 | 0x45a1d0 | (ram, 0xcc287c, 4) = phi((unique, 0x100000bb, 4), (ram, 0xcc287c, 4)) | (ram, 0xcc287c, 4) | (unique, 0x100000bb, 4), (ram, 0xcc287c, 4) | inferred |
| 133 | 0x45a1d8 | (register, 0x4000, 1) = (ram, 0x325520, 8)((const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x325520, 8), (const, 0x1, 1) | inferred |
| 134 | 0x45a1d8 | (ram, 0x95df24, 4) = indirect((ram, 0x95df24, 4), (const, 0x5f, 4)) | (ram, 0x95df24, 4) | (ram, 0x95df24, 4), (const, 0x5f, 4) | inferred |
| 135 | 0x45a1d8 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x5f, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x5f, 4) | inferred |
| 136 | 0x45a1d8 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x5f, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x5f, 4) | inferred |
| 137 | 0x45a1d8 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x5f, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x5f, 4) | inferred |
| 138 | 0x45a1d8 | (ram, 0x9be7f4, 1) = indirect((ram, 0x9be7f4, 1), (const, 0x5f, 4)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (const, 0x5f, 4) | inferred |
| 139 | 0x45a1d8 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x5f, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x5f, 4) | inferred |
| 140 | 0x45a1d8 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x5f, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x5f, 4) | inferred |
| 141 | 0x45a1dc | if ((register, 0x4000, 1)) goto (ram, 0x45a1f0, 1) |  | (ram, 0x45a1f0, 1), (register, 0x4000, 1) | inferred |
| 142 | 0x45a1ec | (ram, 0xcc287c, 4) = copy((const, 0x2, 4)) | (ram, 0xcc287c, 4) | (const, 0x2, 4) | inferred |
| 143 | 0x45a1f0 | (ram, 0xcc287c, 4) = phi((ram, 0xcc287c, 4), (ram, 0xcc287c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (ram, 0xcc287c, 4) | inferred |
| 144 | 0x45a1fc | (ram, 0x9be7f4, 1) = copy((const, 0x0, 1)) | (ram, 0x9be7f4, 1) | (const, 0x0, 1) | inferred |
| 145 | 0x45a204 | return  |  | (const, 0x0, 8) | inferred |
| 146 | 0x45a204 | (ram, 0x95df24, 4) = copy((ram, 0x95df24, 4)) | (ram, 0x95df24, 4) | (ram, 0x95df24, 4) | inferred |
| 147 | 0x45a204 | (ram, 0x9be7a4, 4) = copy((ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4) | inferred |
| 148 | 0x45a204 | (ram, 0x9be7a8, 8) = copy((ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8) | inferred |
| 149 | 0x45a204 | (ram, 0x9be7b0, 8) = copy((ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8) | inferred |
| 150 | 0x45a204 | (ram, 0x9be7f4, 1) = copy((ram, 0x9be7f4, 1)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1) | inferred |
| 151 | 0x45a204 | (ram, 0x9be80d, 1) = copy((ram, 0x9be80d, 1)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1) | inferred |
| 152 | 0x45a204 | (ram, 0xcc287c, 4) = copy((ram, 0xcc287c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x45a0f8\n0x45a118"]
    BB1["Block 1\n0x45a11c\n0x45a130"]
    BB2["Block 2\n0x45a188\n0x45a1a4"]
    BB3["Block 3\n0x45a1a4\n0x45a1a4"]
    BB4["Block 4\n0x45a1a8\n0x45a1b8"]
    BB5["Block 5\n0x45a1bc\n0x45a1c8"]
    BB6["Block 6\n0x45a134\n0x45a158"]
    BB7["Block 7\n0x45a158\n0x45a158"]
    BB8["Block 8\n0x45a15c\n0x45a16c"]
    BB9["Block 9\n0x45a170\n0x45a17c"]
    BB10["Block 10\n0x45a1d0\n0x45a1dc"]
    BB11["Block 11\n0x45a1e0\n0x45a1ec"]
    BB12["Block 12\n0x45a1f0\n0x45a204"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB3
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB3
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB7
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB7
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45a0f8 | 0x45a118 | 0 | 2 |
| 1 | 0x45a11c | 0x45a130 | 1 | 2 |
| 2 | 0x45a188 | 0x45a1a4 | 2 | 1 |
| 3 | 0x45a1a4 | 0x45a1a4 | 3 | 2 |
| 4 | 0x45a1a8 | 0x45a1b8 | 1 | 2 |
| 5 | 0x45a1bc | 0x45a1c8 | 1 | 1 |
| 6 | 0x45a134 | 0x45a158 | 1 | 1 |
| 7 | 0x45a158 | 0x45a158 | 3 | 2 |
| 8 | 0x45a15c | 0x45a16c | 1 | 2 |
| 9 | 0x45a170 | 0x45a17c | 1 | 1 |
| 10 | 0x45a1d0 | 0x45a1dc | 2 | 2 |
| 11 | 0x45a1e0 | 0x45a1ec | 1 | 1 |
| 12 | 0x45a1f0 | 0x45a204 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x45a0f8\n0x45a11b"]
    BB1["Block 1\n0x45a11c\n0x45a133"]
    BB2["Block 2\n0x45a134\n0x45a15b"]
    BB3["Block 3\n0x45a15c\n0x45a16f"]
    BB4["Block 4\n0x45a170\n0x45a17f"]
    BB5["Block 5\n0x45a180\n0x45a183"]
    BB6["Block 6\n0x45a184\n0x45a187"]
    BB7["Block 7\n0x45a188\n0x45a1a7"]
    BB8["Block 8\n0x45a1a8\n0x45a1bb"]
    BB9["Block 9\n0x45a1bc\n0x45a1cb"]
    BB10["Block 10\n0x45a1cc\n0x45a1cf"]
    BB11["Block 11\n0x45a1d0\n0x45a1df"]
    BB12["Block 12\n0x45a1e0\n0x45a1ef"]
    BB13["Block 13\n0x45a1f0\n0x45a207"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB3
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB11
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB8
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x45a0f8 | 0x45a11b | 9 |
| 1 | 0x45a11c | 0x45a133 | 6 |
| 2 | 0x45a134 | 0x45a15b | 10 |
| 3 | 0x45a15c | 0x45a16f | 5 |
| 4 | 0x45a170 | 0x45a17f | 4 |
| 5 | 0x45a180 | 0x45a183 | 1 |
| 6 | 0x45a184 | 0x45a187 | 1 |
| 7 | 0x45a188 | 0x45a1a7 | 8 |
| 8 | 0x45a1a8 | 0x45a1bb | 5 |
| 9 | 0x45a1bc | 0x45a1cb | 4 |
| 10 | 0x45a1cc | 0x45a1cf | 1 |
| 11 | 0x45a1d0 | 0x45a1df | 4 |
| 12 | 0x45a1e0 | 0x45a1ef | 4 |
| 13 | 0x45a1f0 | 0x45a207 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 1 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 0 | 10 |
| 10 | 11 |
| 10 | 12 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329c10, 8) |
| call_arg | callee: (ram, 0x325520, 8) |
| call_arg | callee: (ram, 0x325720, 8) |
| call_arg | callee: (ram, 0x326060, 8) |
| call_arg | callee: (ram, 0x32f0b0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32f0b0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31a920, 8) |
| call_arg | callee: (ram, 0x325520, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OnResume["OnResume"]
    AddMenuStat_callee["AddMenuStat"]
    OnResume -->|"call"| AddMenuStat_callee
    Menu_IsPlayingGame_callee["Menu_IsPlayingGame"]
    OnResume -->|"call"| Menu_IsPlayingGame_callee
    CheckSlotDataValid_callee["CheckSlotDataValid"]
    OnResume -->|"call"| CheckSlotDataValid_callee
    Menu_LoadSlot_callee["Menu_LoadSlot"]
    OnResume -->|"call"| Menu_LoadSlot_callee
    Unload_callee["Unload"]
    OnResume -->|"call"| Unload_callee
    None_callee[""]
    OnResume --->|"indirect"| None_callee
    Unload_callee["Unload"]
    OnResume -->|"call"| Unload_callee
    None_callee[""]
    OnResume --->|"indirect"| None_callee
    Menu_SwitchOffToGame_callee["Menu_SwitchOffToGame"]
    OnResume -->|"call"| Menu_SwitchOffToGame_callee
    Menu_IsPlayingGame_callee["Menu_IsPlayingGame"]
    OnResume -->|"call"| Menu_IsPlayingGame_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddMenuStat` | `—` | `0x329c10` | `0x45a10c` | No | Yes | AddMenuStat |
| `Menu_IsPlayingGame` | `—` | `0x325520` | `0x45a114` | No | Yes | Menu_IsPlayingGame |
| `CheckSlotDataValid` | `CGenericGameStorage` | `0x325720` | `0x45a12c` | No | Yes | CheckSlotDataValid |
| `Menu_LoadSlot` | `—` | `0x326060` | `0x45a138` | No | Yes | Menu_LoadSlot |
| `Unload` | `MobileMenu` | `0x32f0b0` | `0x45a148` | No | Yes | Unload |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x45a178` | Yes | No |  |
| `Unload` | `MobileMenu` | `0x32f0b0` | `0x45a194` | No | Yes | Unload |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x45a1c4` | Yes | No |  |
| `Menu_SwitchOffToGame` | `—` | `0x31a920` | `0x45a1d0` | No | Yes | Menu_SwitchOffToGame |
| `Menu_IsPlayingGame` | `—` | `0x325520` | `0x45a1d8` | No | Yes | Menu_IsPlayingGame |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94e0c0` | — | — | DATA | No | Yes |
| `0x86ea68` | — | — | INDIRECTION | No | Yes |
| `0x8a7d00` | — | — | DATA | No | Yes |
| `0x458188` | MainMenuScreen::AddAllItems | MainMenuScreen | DATA | No | Yes |
| `0x4584b0` | MainMenuScreen::AddAllItems | MainMenuScreen | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | MainMenuScreen::OnResume | MainMenuScreen | WRITE | Yes | Yes |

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
