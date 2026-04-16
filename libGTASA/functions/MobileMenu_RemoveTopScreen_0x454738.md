# Function: `RemoveTopScreen`

> **Qualified Name:** `MobileMenu::RemoveTopScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x454738` |
| **Signature** | `void RemoveTopScreen(MobileMenu * this, bool immediate, bool dontExit)` |
| **Return Type** | `void` |
| **Namespace** | `MobileMenu` |
| **Class** | `MobileMenu` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 72 |
| **Body Range** | `0x454738` .. `0x454857` |

## Function Metadata

**Comment:**

MobileMenu.cpp:5708
DWARF DIE: 2cb8c7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RemoveTopScreen(MobileMenu * this, bool immediate, bool dontExit)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x454738
 * Qualified namespace: MobileMenu
 * Class / struct (namespace): MobileMenu
 * Signature: void RemoveTopScreen(MobileMenu * this, bool immediate, bool dontExit)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessPending @ 0x456920 | MobileMenu
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * CALLEE: Unload @ 0x4574ec | MobileMenu
 * CALLEE: Menu_SwitchOffToGame @ 0x31a920 | (global)
 * CALLEE: Menu_IsPlayingGame @ 0x325520 | (global)
 * TYPE: bool | bool
 * TYPE: MobileMenu * | MobileMenu
 * TYPE: uint | uint
 * TYPE: MenuScreen * | MenuScreen
 */

/* MobileMenu.cpp:5708
   DWARF DIE: 2cb8c7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RemoveTopScreen(MobileMenu * this, bool immediate, bool dontExit)
    */

void __thiscall MobileMenu::RemoveTopScreen(MobileMenu *this,bool immediate,bool dontExit)

{
  bool bVar1;
  MenuScreen *pMVar2;
  uint uVar3;
  
                    /* Begin: inline uint n(OSArray<MenuScreen_*> * this) */
  if ((this->screenStack).numEntries != 0) {
    if (this->pendingScreen != (MenuScreen *)0x0) {
      ProcessPending(this);
    }
    uVar3 = (this->screenStack).numEntries;
    if (immediate) {
      uVar3 = uVar3 - 1;
    }
    else {
      if (uVar3 != 1) {
        this->pendingScreen = (this->screenStack).dataPtr[uVar3 - 2];
        return;
      }
      uVar3 = 0;
    }
                    /* Begin: inline MenuScreen * Pop(OSArray<MenuScreen_*> * this)
                       Unresolved local var: MenuScreen * ret@[???] */
    pMVar2 = (this->screenStack).dataPtr[uVar3];
    (this->screenStack).numEntries = uVar3;
    if (pMVar2 != (MenuScreen *)0x0) {
      (*pMVar2->_vptr_MenuScreen[1])();
      uVar3 = (this->screenStack).numEntries;
    }
    if (uVar3 != 0) {
                    /* Begin: inline MenuScreen * * Last(OSArray<MenuScreen_*> * this) */
                    /* WARNING: Could not recover jumptable at 0x004547cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(this->screenStack).dataPtr[uVar3 - 1]->_vptr_MenuScreen[4])();
      return;
    }
    if (!dontExit) {
                    /* Begin: inline void Exit(MobileMenu * this) */
      Unload(this);
      uVar3 = (this->screenStack).numEntries;
      this->isMapMode = false;
      this->pendingScreen = (MenuScreen *)0x0;
      while (uVar3 != 0) {
                    /* Begin: inline MenuScreen * Pop(OSArray<MenuScreen_*> * this)
                       Unresolved local var: MenuScreen * ret@[???] */
        uVar3 = uVar3 - 1;
        pMVar2 = (this->screenStack).dataPtr[uVar3];
        (this->screenStack).numEntries = uVar3;
        if (pMVar2 != (MenuScreen *)0x0) {
          (*pMVar2->_vptr_MenuScreen[1])();
          uVar3 = (this->screenStack).numEntries;
        }
      }
      Menu_SwitchOffToGame();
      bVar1 = Menu_IsPlayingGame(true);
      if (bVar1) {
        skipFrame = 2;
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x45474c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x45474c` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x45474c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000072, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x454758` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x454758` | **CBRANCH** | `` | `(ram, 0x454848, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x45475c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x45475c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x454760` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x454760` | **CBRANCH** | `` | `(ram, 0x45476c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x454768` | **CALL** | `` | `(ram, 0x456920, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x454768` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x45476c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x45476c` | **MULTIEQUAL** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (ram, 0xcc287c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x45476c` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x45476c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000008a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x454770` | **CBRANCH** | `` | `(ram, 0x45477c, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 16 | `0x454774` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 17 | `0x454778` | **BRANCH** | `` | `(ram, 0x454788, 1)` | Unconditional jump to target address |
| 18 | `0x45477c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 19 | `0x454780` | **CBRANCH** | `` | `(ram, 0x454838, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x454784` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 21 | `0x454788` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x454788` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x78c00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x454788` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x454788` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000009a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x45478c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 26 | `0x45478c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 27 | `0x45478c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x454790` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 29 | `0x454790` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x454790` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x454790` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x454794` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 33 | `0x454794` | **CBRANCH** | `` | `(ram, 0x4547a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 34 | `0x454798` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c2, 8)` | Load value from memory address |
| 35 | `0x454798` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x45479c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x45479c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x4547a0` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 39 | `0x4547a0` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4547a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x4547a4` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4547a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ca, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4547a8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 44 | `0x4547a8` | **CBRANCH** | `` | `(ram, 0x4547d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 45 | `0x4547a8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x4547a8` | **MULTIEQUAL** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (ram, 0xcc287c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x4547ac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x4547ac` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4547ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000da, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4547b0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 51 | `0x4547bc` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 52 | `0x4547bc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 53 | `0x4547bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x4547c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f2, 8)` | Load value from memory address |
| 55 | `0x4547c0` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4547c4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x4547c4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x4547cc` | **CALLIND** | `` | `(register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 59 | `0x4547cc` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 60 | `0x4547cc` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4547cc` | **COPY** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4)` | Direct copy/assignment of a value |
| 62 | `0x4547d0` | **CBRANCH** | `` | `(ram, 0x454848, 1), (unique, 0x10000069, 1)` | Conditional branch based on boolean condition |
| 63 | `0x4547d0` | **BOOL_NEGATE** | `(unique, 0x10000069, 1)` | `(register, 0x4010, 1)` | Boolean NOT (logical negation) |
| 64 | `0x4547d8` | **CALL** | `` | `(ram, 0x4574ec, 8), (register, 0x4000, 8)` | Direct function call |
| 65 | `0x4547d8` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4547dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x4547dc` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4547dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000fa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4547e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 70 | `0x4547e0` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4547e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8d, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4547e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 73 | `0x4547e4` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4547e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4547e8` | **INT_NOTEQUAL** | `(unique, 0x10000071, 1)` | `(unique, 0x1000006d, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 76 | `0x4547e8` | **CBRANCH** | `` | `(ram, 0x454814, 1), (unique, 0x10000071, 1)` | Conditional branch based on boolean condition |
| 77 | `0x4547e8` | **MULTIEQUAL** | `(unique, 0x1000006d, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x4547e8` | **MULTIEQUAL** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (ram, 0xcc287c, 4), (ram, 0xcc287c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x4547ec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 80 | `0x4547ec` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4547ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000011a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4547f0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x1000006d, 4), (const, 0x1, 4)` | Integer subtraction |
| 83 | `0x4547f4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 84 | `0x4547f4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 85 | `0x4547f4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x4547f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 87 | `0x4547f8` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4547f8` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4547f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000132, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4547fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 91 | `0x4547fc` | **CBRANCH** | `` | `(ram, 0x454810, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 92 | `0x454800` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000142, 8)` | Load value from memory address |
| 93 | `0x454800` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x454804` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 95 | `0x454804` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x454808` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 97 | `0x454808` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x45480c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 99 | `0x45480c` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x45480c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000014a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x454814` | **CALL** | `` | `(ram, 0x31a920, 8)` | Direct function call |
| 102 | `0x454814` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x45481c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325520, 8), (const, 0x1, 1)` | Direct function call |
| 104 | `0x45481c` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x454820` | **CBRANCH** | `` | `(ram, 0x454848, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 106 | `0x454830` | **COPY** | `(ram, 0xcc287c, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 107 | `0x454834` | **BRANCH** | `` | `(ram, 0x454848, 1)` | Unconditional jump to target address |
| 108 | `0x454838` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 109 | `0x454838` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x454838` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000015a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x45483c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer subtraction |
| 112 | `0x454840` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 113 | `0x454840` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 114 | `0x454840` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x454844` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 116 | `0x454844` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x454844` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x454848` | **MULTIEQUAL** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (ram, 0xcc287c, 4), (ram, 0xcc287c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x454854` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 120 | `0x454854` | **COPY** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4)` | Direct copy/assignment of a value |
| 121 | `0x454854` | **COPY** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4)` | Direct copy/assignment of a value |
| 122 | `0x454854` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| BOOL_NEGATE | Boolean NOT (logical negation) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dontExit | (register, 0x4010, 1) | ? | — | 611 | 611 | 0 |
| this | (register, 0x4000, 8) | ? | — | 36 | 668 | 632 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 67 | 525 | 458 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 38 | 196 | 158 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 110 | 615 | 505 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 142 | 615 | 473 |
| uVar3 | (unique, 0x78c00, 4) | ? | — | 45 | 524 | 479 |
| uVar3 | (unique, 0x78c00, 4) | ? | — | 123 | 615 | 492 |
| uVar3 | (unique, 0x1000006d, 4) | ? | — | 119 | 615 | 496 |
| uVar3 | (register, 0x4040, 4) | ? | — | 69 | 525 | 456 |
| uVar3 | (register, 0x4040, 4) | ? | — | 50 | 525 | 475 |
| uVar3 | (register, 0x4040, 4) | ? | — | 524 | 527 | 3 |
| immediate | (register, 0x4008, 1) | ? | — | 44 | 44 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 150 | 155 | 5 |
| pMVar2 | (register, 0x4000, 8) | ? | — | 54 | 646 | 592 |
| pMVar2 | (register, 0x4000, 8) | ? | — | 129 | 662 | 533 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dontExit | bool | 1 |
| this | MobileMenu * | 1 |
| immediate | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (unique, 0x1000006d, 4) | 0x4547e8 | INT_NOTEQUAL@0x4547e8, INT_SUB@0x4547f0 |
| uVar3 | (register, 0x4040, 4) | 0x4547a8 | INT_NOTEQUAL@0x4547a8, INT_SUB@0x4547b0 |
| uVar3 | (register, 0x4040, 4) | 0x454788 | INT_ZEXT@0x45478c, STORE@0x454790, MULTIEQUAL@0x4547a8 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 55

## Decompiler AST

Nodes: 267 | Edges: 266

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x454738 | — |
| block_1 | BlockNode | B1 | 0x45475c | — |
| block_2 | BlockNode | B2 | 0x454764 | — |
| block_3 | BlockNode | B3 | 0x45476c | — |
| block_4 | BlockNode | B4 | 0x45477c | — |
| block_5 | BlockNode | B5 | 0x454838 | — |
| block_6 | BlockNode | B6 | 0x454784 | — |
| block_7 | BlockNode | B7 | 0x454774 | — |
| block_8 | BlockNode | B8 | 0x454788 | — |
| block_9 | BlockNode | B9 | 0x454798 | — |
| block_10 | BlockNode | B10 | 0x4547a8 | — |
| block_11 | BlockNode | B11 | 0x4547ac | — |
| block_12 | BlockNode | B12 | 0x4547d0 | — |
| block_13 | BlockNode | B13 | 0x4547d4 | — |
| block_14 | BlockNode | B14 | 0x4547e8 | — |
| block_15 | BlockNode | B15 | 0x4547ec | — |
| block_16 | BlockNode | B16 | 0x454800 | — |
| block_17 | BlockNode | B17 | 0x454814 | — |
| block_18 | BlockNode | B18 | 0x454824 | — |
| block_19 | BlockNode | B19 | 0x454848 | — |
| stmt_0 | StmtNode | load | 0x45474c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x45474c | 1 |
| expr_3 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x45474c | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000072, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x454758 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x454758 | 4 |
| expr_9 | ExprNode | None (ram, 0x454848, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | load | 0x45475c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x45475c | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x454760 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x454760 | 8 |
| expr_17 | ExprNode | None (ram, 0x45476c, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | call | 0x454768 | 9 |
| expr_19 | ExprNode | None (ram, 0x456920, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x454768 | 10 |
| expr_21 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x24, 4) | — | — |
| stmt_22 | StmtNode | load | 0x45476c | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x45476c | 12 |
| expr_25 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (ram, 0xcc287c, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x45476c | 13 |
| expr_27 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x45476c | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000008a, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x454770 | 15 |
| expr_31 | ExprNode | None (ram, 0x45477c, 1), (register, 0x4008, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x454774 | 16 |
| expr_33 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x454778 | 17 |
| expr_35 | ExprNode | None (ram, 0x454788, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x45477c | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x454780 | 19 |
| expr_39 | ExprNode | None (ram, 0x454838, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x454784 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | load | 0x454788 | 21 |
| expr_43 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x454788 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 4) (unique, 0x78c00, 4), (register, 0x4040, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x454788 | 23 |
| expr_47 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x454788 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009a, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x45478c | 25 |
| expr_51 | ExprNode | (unique, 0xab00, 8) (register, 0x4040, 4) | — | — |
| stmt_52 | StmtNode | load | 0x45478c | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x45478c | 27 |
| expr_55 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | store | 0x454790 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x454790 | 29 |
| expr_59 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x38, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x454790 | 30 |
| expr_61 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x454790 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b2, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x454794 | 32 |
| expr_65 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x454794 | 33 |
| expr_67 | ExprNode | None (ram, 0x4547a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_68 | StmtNode | load | 0x454798 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c2, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x454798 | 35 |
| expr_71 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | load | 0x45479c | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x45479c | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | call | 0x4547a0 | 38 |
| expr_77 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4547a0 | 39 |
| expr_79 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x41, 4) | — | — |
| stmt_80 | StmtNode | load | 0x4547a4 | 40 |
| expr_81 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4547a4 | 41 |
| expr_83 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4547a4 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ca, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4547a8 | 43 |
| expr_87 | ExprNode | (unique, 0x31500, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x4547a8 | 44 |
| expr_89 | ExprNode | None (ram, 0x4547d0, 1), (unique, 0x31500, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x4547a8 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x48f00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4547a8 | 46 |
| expr_93 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (ram, 0xcc287c, 4) | — | — |
| stmt_94 | StmtNode | load | 0x4547ac | 47 |
| expr_95 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4547ac | 48 |
| expr_97 | ExprNode | (unique, 0x100000da, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4547ac | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000da, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4547b0 | 50 |
| expr_101 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4547bc | 51 |
| expr_103 | ExprNode | (unique, 0xab00, 8) (unique, 0x78c00, 4) | — | — |
| stmt_104 | StmtNode | load | 0x4547bc | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4547bc | 53 |
| expr_107 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | load | 0x4547c0 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f2, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4547c0 | 55 |
| expr_111 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | load | 0x4547c4 | 56 |
| expr_113 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4547c4 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | call | 0x4547cc | 58 |
| expr_117 | ExprNode | None (register, 0x4008, 8) | — | — |
| stmt_118 | StmtNode | return | 0x4547cc | 59 |
| expr_119 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4547cc | 60 |
| expr_121 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x64, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4547cc | 61 |
| expr_123 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x4547d0 | 62 |
| expr_125 | ExprNode | None (ram, 0x454848, 1), (unique, 0x10000069, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x4547d0 | 63 |
| expr_127 | ExprNode | (unique, 0x10000069, 1) (register, 0x4010, 1) | — | — |
| stmt_128 | StmtNode | call | 0x4547d8 | 64 |
| expr_129 | ExprNode | None (ram, 0x4574ec, 8), (register, 0x4000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4547d8 | 65 |
| expr_131 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x6c, 4) | — | — |
| stmt_132 | StmtNode | load | 0x4547dc | 66 |
| expr_133 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4547dc | 67 |
| expr_135 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4547dc | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fa, 8), (const, 0x4, 8) | — | — |
| stmt_138 | StmtNode | store | 0x4547e0 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x4547e0 | 70 |
| expr_141 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x73, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4547e0 | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8d, 8) | — | — |
| stmt_144 | StmtNode | store | 0x4547e4 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4547e4 | 73 |
| expr_147 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x76, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4547e4 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4547e8 | 75 |
| expr_151 | ExprNode | (unique, 0x10000071, 1) (unique, 0x1000006d, 4), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x4547e8 | 76 |
| expr_153 | ExprNode | None (ram, 0x454814, 1), (unique, 0x10000071, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x4547e8 | 77 |
| expr_155 | ExprNode | (unique, 0x1000006d, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4), (unique, ... | — | — |
| stmt_156 | StmtNode | assignment | 0x4547e8 | 78 |
| expr_157 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (ram, 0xcc287c, 4), (ram, 0xcc287c, 4) | — | — |
| stmt_158 | StmtNode | load | 0x4547ec | 79 |
| expr_159 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4547ec | 80 |
| expr_161 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4547ec | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011a, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4547f0 | 82 |
| expr_165 | ExprNode | (unique, 0x78c00, 4) (unique, 0x1000006d, 4), (const, 0x1, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4547f4 | 83 |
| expr_167 | ExprNode | (unique, 0xab00, 8) (unique, 0x78c00, 4) | — | — |
| stmt_168 | StmtNode | load | 0x4547f4 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4547f4 | 85 |
| expr_171 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | store | 0x4547f8 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4547f8 | 87 |
| expr_175 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x83, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4547f8 | 88 |
| expr_177 | ExprNode | (unique, 0x10000132, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4547f8 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000132, 8), (const, 0x4, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4547fc | 90 |
| expr_181 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x4547fc | 91 |
| expr_183 | ExprNode | None (ram, 0x454810, 1), (unique, 0x31600, 1) | — | — |
| stmt_184 | StmtNode | load | 0x454800 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000142, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x454800 | 93 |
| expr_187 | ExprNode | (unique, 0x10000142, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | load | 0x454804 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x454804 | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | call | 0x454808 | 96 |
| expr_193 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x454808 | 97 |
| expr_195 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x8c, 4) | — | — |
| stmt_196 | StmtNode | load | 0x45480c | 98 |
| expr_197 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x45480c | 99 |
| expr_199 | ExprNode | (unique, 0x1000014a, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x45480c | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014a, 8), (const, 0x4, 8) | — | — |
| stmt_202 | StmtNode | call | 0x454814 | 101 |
| expr_203 | ExprNode | None (ram, 0x31a920, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x454814 | 102 |
| expr_205 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x93, 4) | — | — |
| stmt_206 | StmtNode | call | 0x45481c | 103 |
| expr_207 | ExprNode | (register, 0x4000, 1) (ram, 0x325520, 8), (const, 0x1, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x45481c | 104 |
| expr_209 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x96, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x454820 | 105 |
| expr_211 | ExprNode | None (ram, 0x454848, 1), (register, 0x4000, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x454830 | 106 |
| expr_213 | ExprNode | (ram, 0xcc287c, 4) (const, 0x2, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x454834 | 107 |
| expr_215 | ExprNode | None (ram, 0x454848, 1) | — | — |
| stmt_216 | StmtNode | load | 0x454838 | 108 |
| expr_217 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x454838 | 109 |
| expr_219 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x454838 | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015a, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x45483c | 111 |
| expr_223 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x454840 | 112 |
| expr_225 | ExprNode | (unique, 0xab00, 8) (unique, 0x78c00, 4) | — | — |
| stmt_226 | StmtNode | load | 0x454840 | 113 |
| expr_227 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x454840 | 114 |
| expr_229 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | store | 0x454844 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x454844 | 116 |
| expr_233 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0xcc, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x454844 | 117 |
| expr_235 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x454848 | 118 |
| expr_237 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (ram, 0xcc287c, 4), (ram, 0xcc287c, 4)... | — | — |
| stmt_238 | StmtNode | return | 0x454854 | 119 |
| expr_239 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x454854 | 120 |
| expr_241 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x454854 | 121 |
| expr_243 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4) | — | — |
| stmt_244 | StmtNode | return | 0x454854 | 122 |
| expr_245 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x45474c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x45474c | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x45474c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000072, 8), (const, 0x4, 8) | inferred |
| 3 | 0x454758 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x454758 | if ((unique, 0x31500, 1)) goto (ram, 0x454848, 1) |  | (ram, 0x454848, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x45475c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x45475c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 7 | 0x454760 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 8 | 0x454760 | if ((unique, 0x31600, 1)) goto (ram, 0x45476c, 1) |  | (ram, 0x45476c, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x454768 | (ram, 0x456920, 8)((register, 0x4000, 8)) |  | (ram, 0x456920, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x454768 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x24, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x24, 4) | inferred |
| 11 | 0x45476c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x45476c | (ram, 0xcc287c, 4) = phi((ram, 0xcc287c, 4), (ram, 0xcc287c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (ram, 0xcc287c, 4) | inferred |
| 13 | 0x45476c | (unique, 0x1000008a, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000008a, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 14 | 0x45476c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000008a, 8), (const, 0x4, 8) | inferred |
| 15 | 0x454770 | if ((register, 0x4008, 1)) goto (ram, 0x45477c, 1) |  | (ram, 0x45477c, 1), (register, 0x4008, 1) | inferred |
| 16 | 0x454774 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 17 | 0x454778 | branch((ram, 0x454788, 1)) |  | (ram, 0x454788, 1) | inferred |
| 18 | 0x45477c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 19 | 0x454780 | if ((register, 0x108, 1)) goto (ram, 0x454838, 1) |  | (ram, 0x454838, 1), (register, 0x108, 1) | inferred |
| 20 | 0x454784 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 21 | 0x454788 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x454788 | (register, 0x4040, 4) = phi((unique, 0x78c00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x78c00, 4), (register, 0x4040, 4) | inferred |
| 23 | 0x454788 | (unique, 0x1000009a, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 24 | 0x454788 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009a, 8), (const, 0x8, 8) | inferred |
| 25 | 0x45478c | (unique, 0xab00, 8) = int_zext((register, 0x4040, 4)) | (unique, 0xab00, 8) | (register, 0x4040, 4) | inferred |
| 26 | 0x45478c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 27 | 0x45478c | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 28 | 0x454790 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 29 | 0x454790 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x38, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x38, 4) | inferred |
| 30 | 0x454790 | (unique, 0x100000b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 31 | 0x454790 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b2, 8), (const, 0x4, 8) | inferred |
| 32 | 0x454794 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x454794 | if ((unique, 0x31600, 1)) goto (ram, 0x4547a8, 1) |  | (ram, 0x4547a8, 1), (unique, 0x31600, 1) | inferred |
| 34 | 0x454798 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c2, 8) | exact |
| 35 | 0x454798 | (unique, 0x100000c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x45479c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x45479c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 38 | 0x4547a0 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 39 | 0x4547a0 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x41, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x41, 4) | inferred |
| 40 | 0x4547a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x4547a4 | (unique, 0x100000ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000ca, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 42 | 0x4547a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ca, 8), (const, 0x4, 8) | inferred |
| 43 | 0x4547a8 | (unique, 0x31500, 1) = int_notequal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 44 | 0x4547a8 | if ((unique, 0x31500, 1)) goto (ram, 0x4547d0, 1) |  | (ram, 0x4547d0, 1), (unique, 0x31500, 1) | inferred |
| 45 | 0x4547a8 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 46 | 0x4547a8 | (ram, 0xcc287c, 4) = phi((ram, 0xcc287c, 4), (ram, 0xcc287c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (ram, 0xcc287c, 4) | inferred |
| 47 | 0x4547ac | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x4547ac | (unique, 0x100000da, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000da, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 49 | 0x4547ac | (unique, 0xc200, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000da, 8), (const, 0x8, 8) | inferred |
| 50 | 0x4547b0 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 51 | 0x4547bc | (unique, 0xab00, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0xab00, 8) | (unique, 0x78c00, 4) | inferred |
| 52 | 0x4547bc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 53 | 0x4547bc | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 54 | 0x4547c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f2, 8) | exact |
| 55 | 0x4547c0 | (unique, 0x100000f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x4547c4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x4547c4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 58 | 0x4547cc | (register, 0x4008, 8)() |  | (register, 0x4008, 8) | inferred |
| 59 | 0x4547cc | return  |  | (const, 0x1, 4) | inferred |
| 60 | 0x4547cc | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x64, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x64, 4) | inferred |
| 61 | 0x4547cc | (ram, 0xcc287c, 4) = copy((ram, 0xcc287c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4) | inferred |
| 62 | 0x4547d0 | if ((unique, 0x10000069, 1)) goto (ram, 0x454848, 1) |  | (ram, 0x454848, 1), (unique, 0x10000069, 1) | inferred |
| 63 | 0x4547d0 | (unique, 0x10000069, 1) = bool_negate((register, 0x4010, 1)) | (unique, 0x10000069, 1) | (register, 0x4010, 1) | inferred |
| 64 | 0x4547d8 | (ram, 0x4574ec, 8)((register, 0x4000, 8)) |  | (ram, 0x4574ec, 8), (register, 0x4000, 8) | inferred |
| 65 | 0x4547d8 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x6c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x6c, 4) | inferred |
| 66 | 0x4547dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x4547dc | (unique, 0x100000fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000fa, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 68 | 0x4547dc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fa, 8), (const, 0x4, 8) | inferred |
| 69 | 0x4547e0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 70 | 0x4547e0 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x73, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x73, 4) | inferred |
| 71 | 0x4547e0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8d, 8) | inferred |
| 72 | 0x4547e4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 73 | 0x4547e4 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x76, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x76, 4) | inferred |
| 74 | 0x4547e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 75 | 0x4547e8 | (unique, 0x10000071, 1) = int_notequal((unique, 0x1000006d, 4), (const, 0x0, 4)) | (unique, 0x10000071, 1) | (unique, 0x1000006d, 4), (const, 0x0, 4) | inferred |
| 76 | 0x4547e8 | if ((unique, 0x10000071, 1)) goto (ram, 0x454814, 1) |  | (ram, 0x454814, 1), (unique, 0x10000071, 1) | inferred |
| 77 | 0x4547e8 | (unique, 0x1000006d, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4), (unique, 0x48f00, 4)) | (unique, 0x1000006d, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4), (unique, 0x48f00, 4) | inferred |
| 78 | 0x4547e8 | (ram, 0xcc287c, 4) = phi((ram, 0xcc287c, 4), (ram, 0xcc287c, 4), (ram, 0xcc287c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (ram, 0xcc287c, 4), (ram, 0xcc287c, 4) | inferred |
| 79 | 0x4547ec | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 80 | 0x4547ec | (unique, 0x1000011a, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000011a, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 81 | 0x4547ec | (unique, 0xc200, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011a, 8), (const, 0x8, 8) | inferred |
| 82 | 0x4547f0 | (unique, 0x78c00, 4) = (unique, 0x1000006d, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x1000006d, 4), (const, 0x1, 4) | exact |
| 83 | 0x4547f4 | (unique, 0xab00, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0xab00, 8) | (unique, 0x78c00, 4) | inferred |
| 84 | 0x4547f4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 85 | 0x4547f4 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 86 | 0x4547f8 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 87 | 0x4547f8 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x83, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x83, 4) | inferred |
| 88 | 0x4547f8 | (unique, 0x10000132, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 89 | 0x4547f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000132, 8), (const, 0x4, 8) | inferred |
| 90 | 0x4547fc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x4547fc | if ((unique, 0x31600, 1)) goto (ram, 0x454810, 1) |  | (ram, 0x454810, 1), (unique, 0x31600, 1) | inferred |
| 92 | 0x454800 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000142, 8) | exact |
| 93 | 0x454800 | (unique, 0x10000142, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x454804 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 95 | 0x454804 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 96 | 0x454808 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 97 | 0x454808 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x8c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x8c, 4) | inferred |
| 98 | 0x45480c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 99 | 0x45480c | (unique, 0x1000014a, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000014a, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 100 | 0x45480c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014a, 8), (const, 0x4, 8) | inferred |
| 101 | 0x454814 | (ram, 0x31a920, 8)() |  | (ram, 0x31a920, 8) | inferred |
| 102 | 0x454814 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x93, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x93, 4) | inferred |
| 103 | 0x45481c | (register, 0x4000, 1) = (ram, 0x325520, 8)((const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x325520, 8), (const, 0x1, 1) | inferred |
| 104 | 0x45481c | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x96, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x96, 4) | inferred |
| 105 | 0x454820 | if ((register, 0x4000, 1)) goto (ram, 0x454848, 1) |  | (ram, 0x454848, 1), (register, 0x4000, 1) | inferred |
| 106 | 0x454830 | (ram, 0xcc287c, 4) = copy((const, 0x2, 4)) | (ram, 0xcc287c, 4) | (const, 0x2, 4) | inferred |
| 107 | 0x454834 | branch((ram, 0x454848, 1)) |  | (ram, 0x454848, 1) | inferred |
| 108 | 0x454838 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 109 | 0x454838 | (unique, 0x1000015a, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000015a, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 110 | 0x454838 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015a, 8), (const, 0x8, 8) | inferred |
| 111 | 0x45483c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x2, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | exact |
| 112 | 0x454840 | (unique, 0xab00, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0xab00, 8) | (unique, 0x78c00, 4) | inferred |
| 113 | 0x454840 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 114 | 0x454840 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 115 | 0x454844 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 116 | 0x454844 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0xcc, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0xcc, 4) | inferred |
| 117 | 0x454844 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 118 | 0x454848 | (ram, 0xcc287c, 4) = phi((ram, 0xcc287c, 4), (ram, 0xcc287c, 4), (ram, 0xcc287c, 4), (ram, 0xcc287c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (ram, 0xcc287c, 4), (ram, 0xcc287c, 4), (ram, 0... | inferred |
| 119 | 0x454854 | return  |  | (const, 0x0, 8) | inferred |
| 120 | 0x454854 | (ram, 0xcc287c, 4) = copy((ram, 0xcc287c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4) | inferred |
| 121 | 0x454854 | (ram, 0xcc287c, 4) = copy((ram, 0xcc287c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4) | inferred |
| 122 | 0x454854 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x454738\n0x454758"]
    BB1["Block 1\n0x45475c\n0x454760"]
    BB2["Block 2\n0x454764\n0x454768"]
    BB3["Block 3\n0x45476c\n0x454770"]
    BB4["Block 4\n0x45477c\n0x454780"]
    BB5["Block 5\n0x454838\n0x454854"]
    BB6["Block 6\n0x454784\n0x454784"]
    BB7["Block 7\n0x454774\n0x454778"]
    BB8["Block 8\n0x454788\n0x454794"]
    BB9["Block 9\n0x454798\n0x4547a4"]
    BB10["Block 10\n0x4547a8\n0x4547a8"]
    BB11["Block 11\n0x4547ac\n0x4547cc"]
    BB12["Block 12\n0x4547d0\n0x4547d0"]
    BB13["Block 13\n0x4547d4\n0x4547e8"]
    BB14["Block 14\n0x4547e8\n0x4547e8"]
    BB15["Block 15\n0x4547ec\n0x4547fc"]
    BB16["Block 16\n0x454800\n0x45480c"]
    BB17["Block 17\n0x454814\n0x454820"]
    BB18["Block 18\n0x454824\n0x454834"]
    BB19["Block 19\n0x454848\n0x454854"]
    BB0 -->|"branch false"| BB19
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB19
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB14
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB14
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x454738 | 0x454758 | 0 | 2 |
| 1 | 0x45475c | 0x454760 | 1 | 2 |
| 2 | 0x454764 | 0x454768 | 1 | 1 |
| 3 | 0x45476c | 0x454770 | 2 | 2 |
| 4 | 0x45477c | 0x454780 | 1 | 2 |
| 5 | 0x454838 | 0x454854 | 1 | 0 |
| 6 | 0x454784 | 0x454784 | 1 | 1 |
| 7 | 0x454774 | 0x454778 | 1 | 1 |
| 8 | 0x454788 | 0x454794 | 2 | 2 |
| 9 | 0x454798 | 0x4547a4 | 1 | 1 |
| 10 | 0x4547a8 | 0x4547a8 | 2 | 2 |
| 11 | 0x4547ac | 0x4547cc | 1 | 0 |
| 12 | 0x4547d0 | 0x4547d0 | 1 | 2 |
| 13 | 0x4547d4 | 0x4547e8 | 1 | 1 |
| 14 | 0x4547e8 | 0x4547e8 | 3 | 2 |
| 15 | 0x4547ec | 0x4547fc | 1 | 2 |
| 16 | 0x454800 | 0x45480c | 1 | 1 |
| 17 | 0x454814 | 0x454820 | 1 | 2 |
| 18 | 0x454824 | 0x454834 | 1 | 1 |
| 19 | 0x454848 | 0x454854 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x454738\n0x45475b"]
    BB1["Block 1\n0x45475c\n0x454763"]
    BB2["Block 2\n0x454764\n0x45476b"]
    BB3["Block 3\n0x45476c\n0x454773"]
    BB4["Block 4\n0x454774\n0x45477b"]
    BB5["Block 5\n0x45477c\n0x454783"]
    BB6["Block 6\n0x454784\n0x454787"]
    BB7["Block 7\n0x454788\n0x454797"]
    BB8["Block 8\n0x454798\n0x4547a7"]
    BB9["Block 9\n0x4547a8\n0x4547ab"]
    BB10["Block 10\n0x4547ac\n0x4547cf"]
    BB11["Block 11\n0x4547d0\n0x4547d3"]
    BB12["Block 12\n0x4547d4\n0x4547eb"]
    BB13["Block 13\n0x4547ec\n0x4547ff"]
    BB14["Block 14\n0x454800\n0x45480f"]
    BB15["Block 15\n0x454810\n0x454813"]
    BB16["Block 16\n0x454814\n0x454823"]
    BB17["Block 17\n0x454824\n0x454837"]
    BB18["Block 18\n0x454838\n0x454847"]
    BB19["Block 19\n0x454848\n0x454857"]
    BB0 -->|"CONDITIONAL JUMP"| BB19
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"CONDITIONAL JUMP"| BB18
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB11 -->|"CONDITIONAL JUMP"| BB19
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB13
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x454738 | 0x45475b | 9 |
| 1 | 0x45475c | 0x454763 | 2 |
| 2 | 0x454764 | 0x45476b | 2 |
| 3 | 0x45476c | 0x454773 | 2 |
| 4 | 0x454774 | 0x45477b | 2 |
| 5 | 0x45477c | 0x454783 | 2 |
| 6 | 0x454784 | 0x454787 | 1 |
| 7 | 0x454788 | 0x454797 | 4 |
| 8 | 0x454798 | 0x4547a7 | 4 |
| 9 | 0x4547a8 | 0x4547ab | 1 |
| 10 | 0x4547ac | 0x4547cf | 9 |
| 11 | 0x4547d0 | 0x4547d3 | 1 |
| 12 | 0x4547d4 | 0x4547eb | 6 |
| 13 | 0x4547ec | 0x4547ff | 5 |
| 14 | 0x454800 | 0x45480f | 4 |
| 15 | 0x454810 | 0x454813 | 1 |
| 16 | 0x454814 | 0x454823 | 4 |
| 17 | 0x454824 | 0x454837 | 5 |
| 18 | 0x454838 | 0x454847 | 4 |
| 19 | 0x454848 | 0x454857 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 3 | 7 |
| 3 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 14 | 17 |
| 17 | 18 |
| 0 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dontExit | bool |
| parameter | this | MobileMenu * |
| parameter | immediate | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x456920, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x4574ec, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31a920, 8) |
| call_arg | callee: (ram, 0x325520, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveTopScreen["RemoveTopScreen"]
    PopAllScreens_caller["PopAllScreens"]
    PopAllScreens_caller --> RemoveTopScreen
    PopScreen_caller["PopScreen"]
    PopScreen_caller --> RemoveTopScreen
    OnBack_caller["OnBack"]
    OnBack_caller --> RemoveTopScreen
    RemoveTopScreen_caller["RemoveTopScreen"]
    RemoveTopScreen_caller --> RemoveTopScreen
    ProcessPending_callee["ProcessPending"]
    RemoveTopScreen -->|"call"| ProcessPending_callee
    None_callee[""]
    RemoveTopScreen --->|"indirect"| None_callee
    None_callee[""]
    RemoveTopScreen --->|"indirect"| None_callee
    Unload_callee["Unload"]
    RemoveTopScreen -->|"call"| Unload_callee
    None_callee[""]
    RemoveTopScreen --->|"indirect"| None_callee
    Menu_SwitchOffToGame_callee["Menu_SwitchOffToGame"]
    RemoveTopScreen -->|"call"| Menu_SwitchOffToGame_callee
    Menu_IsPlayingGame_callee["Menu_IsPlayingGame"]
    RemoveTopScreen -->|"call"| Menu_IsPlayingGame_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PopAllScreens` | `MobileMenu` | `0x456a40` |
| `PopScreen` | `MenuScreen` | `0x4546dc` |
| `OnBack` | `MenuScreen` | `0x455afc` |
| `RemoveTopScreen` | `MobileMenu` | `0x320e90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessPending` | `MobileMenu` | `0x456920` | `0x454768` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4547a0` | Yes | No |  |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x4547cc` | Yes | No |  |
| `Unload` | `MobileMenu` | `0x4574ec` | `0x4547d8` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x454808` | Yes | No |  |
| `Menu_SwitchOffToGame` | `—` | `0x31a920` | `0x454814` | No | Yes | Menu_SwitchOffToGame |
| `Menu_IsPlayingGame` | `—` | `0x325520` | `0x45481c` | No | Yes | Menu_IsPlayingGame |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9417f8` | — | — | DATA | No | Yes |
| `0x320e9c` | MobileMenu::RemoveTopScreen | MobileMenu | COMPUTED_CALL | Yes | Yes |
| `0x86e840` | — | — | INDIRECTION | No | Yes |
| `0x8a73b8` | — | — | DATA | No | Yes |
| `0x456a64` | MobileMenu::PopAllScreens | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x454734` | MenuScreen::PopScreen | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x455b48` | MenuScreen::OnBack | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | MobileMenu::RemoveTopScreen | MobileMenu | WRITE | Yes | Yes |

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

