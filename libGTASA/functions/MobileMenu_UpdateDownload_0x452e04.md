# Function: `UpdateDownload`

> **Qualified Name:** `MobileMenu::UpdateDownload`

| Property | Value |
| -------- | ----- |
| **Address** | `0x452e04` |
| **Signature** | `void UpdateDownload(MobileMenu * this, int percent, bool done)` |
| **Return Type** | `void` |
| **Namespace** | `MobileMenu` |
| **Class** | `MobileMenu` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 95 |
| **Body Range** | `0x452e04` .. `0x452f7f` |

## Function Metadata

**Comment:**

MobileMenu.cpp:5804
DWARF DIE: 2ca4bb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void UpdateDownload(MobileMenu * this, int percent, bool done)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x452e04
 * Qualified namespace: MobileMenu
 * Class / struct (namespace): MobileMenu
 * Signature: void UpdateDownload(MobileMenu * this, int percent, bool done)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: FlowScreen @ 0x319850 | FlowScreen
 * CALLEE: AddAllItems @ 0x329b40 | MainMenuScreen
 * CALLEE: ProcessPending @ 0x456920 | MobileMenu
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: uint | uint
 * TYPE: MobileMenu * | MobileMenu
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: bool | bool
 * TYPE: MenuScreen * | MenuScreen
 * TYPE: FlowScreen * | FlowScreen
 */

/* WARNING: Struct "FlowScreen": ignoring overlapping field "isPauseScreen" */
/* MobileMenu.cpp:5804
   DWARF DIE: 2ca4bb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void UpdateDownload(MobileMenu * this, int percent, bool done) */

void __thiscall MobileMenu::UpdateDownload(MobileMenu *this,int percent,bool done)

{
  uint uVar1;
  MenuScreen *pMVar2;
  FlowScreen *this_00;
  MenuScreen **__dest;
  MenuScreen **__src;
  ulong uVar3;
  
  if (this->pendingScreen == (MenuScreen *)0x0) {
    if (done) {
                    /* Begin: inline void RemoveTopScreen(MobileMenu * this, bool immediate, bool
                       dontExit) */
      uVar1 = (this->screenStack).numEntries;
      if (uVar1 != 0) {
        if (uVar1 == 1) {
                    /* Begin: inline MenuScreen * Pop(OSArray<MenuScreen_*> * this)
                       Unresolved local var: MenuScreen * ret@[???] */
          pMVar2 = *(this->screenStack).dataPtr;
          (this->screenStack).numEntries = 0;
          if (pMVar2 != (MenuScreen *)0x0) {
            (*pMVar2->_vptr_MenuScreen[1])();
            uVar1 = (this->screenStack).numEntries;
            if (uVar1 != 0) {
                    /* Begin: inline MenuScreen * * Last(OSArray<MenuScreen_*> * this) */
              (*(this->screenStack).dataPtr[uVar1 - 1]->_vptr_MenuScreen[4])();
            }
          }
        }
        else {
          this->pendingScreen = (this->screenStack).dataPtr[uVar1 - 2];
        }
      }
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
                    /* Begin: inline uint Add(OSArray<MenuScreen_*> * this, MenuScreen * * Item) */
      uVar1 = (this->screenStack).numEntries;
      uVar3 = (ulong)uVar1;
      uVar1 = uVar1 + 1;
                    /* Begin: inline void CheckSize(OSArray<MenuScreen_*> * this, uint neededSize)
                        */
      if ((this->screenStack).numAlloced < uVar1) {
        uVar1 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MenuScreen_*> * this, uint newSize)
                       Unresolved local var: MenuScreen * * newPtr@[???] */
        __dest = malloc((ulong)uVar1 << 3);
        __src = (this->screenStack).dataPtr;
        if (__src != (MenuScreen **)0x0) {
          memcpy(__dest,__src,uVar3 << 3);
          free(__src);
          uVar3 = (ulong)(this->screenStack).numEntries;
        }
        (this->screenStack).numAlloced = uVar1;
        (this->screenStack).dataPtr = __dest;
      }
      else {
        __dest = (this->screenStack).dataPtr;
      }
      __dest[uVar3] = &this_00->super_MenuScreen;
      (this->screenStack).numEntries = (this->screenStack).numEntries + 1;
                    /* WARNING: Could not recover jumptable at 0x00452f7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(this_00->super_MenuScreen)._vptr_MenuScreen[4])(this_00);
      return;
    }
    *(int *)&(*(this->screenStack).dataPtr)[4]._vptr_MenuScreen = percent;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x452e1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x452e1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x452e20` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x452e20` | **CBRANCH** | `` | `(ram, 0x452e84, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x452e24` | **CBRANCH** | `` | `(ram, 0x452e78, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 5 | `0x452e28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x452e28` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x452e28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000008a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x452e2c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x452e2c` | **CBRANCH** | `` | `(ram, 0x452ea8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x452e30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 11 | `0x452e34` | **CBRANCH** | `` | `(ram, 0x452e98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x452e38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x452e38` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x452e38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000009a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x452e3c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 16 | `0x452e40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 17 | `0x452e40` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x452e40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000aa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x452e44` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x452e44` | **CBRANCH** | `` | `(ram, 0x452ea8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x452e48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ba, 8)` | Load value from memory address |
| 22 | `0x452e48` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x452e4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x452e4c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x452e50` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 26 | `0x452e54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x452e54` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x452e54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x452e58` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 30 | `0x452e58` | **CBRANCH** | `` | `(ram, 0x452ea8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 31 | `0x452e5c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x452e5c` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x452e5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x452e60` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 35 | `0x452e64` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 36 | `0x452e64` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 37 | `0x452e64` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x452e68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ea, 8)` | Load value from memory address |
| 39 | `0x452e68` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x452e6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x452e6c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x452e70` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 43 | `0x452e74` | **BRANCH** | `` | `(ram, 0x452ea8, 1)` | Unconditional jump to target address |
| 44 | `0x452e78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x452e78` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x452e78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x452e7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 48 | `0x452e80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027a, 8), (register, 0x4008, 4)` | Store value to memory address |
| 49 | `0x452e80` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x452e80` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x452e80` | **CAST** | `(unique, 0x1000027a, 8)` | `(unique, 0x1000010a, 8)` | Type cast without changing bit representation |
| 52 | `0x452e94` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 53 | `0x452e98` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x452e98` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x452e98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000112, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x452e9c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer subtraction |
| 57 | `0x452ea0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 58 | `0x452ea0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 59 | `0x452ea0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x452ea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 61 | `0x452ea4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x452eac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x78, 8)` | Direct function call |
| 63 | `0x452ebc` | **CALL** | `` | `(ram, 0x319850, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 64 | `0x452ed0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022a, 8), (unique, 0x10000282, 8)` | Store value to memory address |
| 65 | `0x452ed0` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(const, 0x0, 8), (const, 0x925ab0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x452ed0` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x452ed0` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(unique, 0x10000132, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x452ed0` | **CAST** | `(unique, 0x10000282, 8)` | `(unique, 0x1000007a, 8)` | Type cast without changing bit representation |
| 69 | `0x452ed4` | **CALL** | `` | `(ram, 0x329b40, 8), (unique, 0x1000028a, 8)` | Direct function call |
| 70 | `0x452ed4` | **CAST** | `(unique, 0x1000028a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 71 | `0x452ed8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x452ed8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x452edc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 74 | `0x452edc` | **CBRANCH** | `` | `(ram, 0x452ee8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 75 | `0x452ee4` | **CALL** | `` | `(ram, 0x456920, 8), (register, 0x4000, 8)` | Direct function call |
| 76 | `0x452ee8` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000014a, 8)` | Load value from memory address |
| 77 | `0x452ee8` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 78 | `0x452ee8` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x48000, 4)` | Zero-extend integer to a larger bit-width |
| 79 | `0x452ee8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x452ee8` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x452ee8` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x452ee8` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10000152, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x452eec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48000, 4), (const, 0x1, 4)` | Integer addition |
| 84 | `0x452ef0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x47c00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 85 | `0x452ef4` | **CBRANCH** | `` | `(ram, 0x452f4c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 86 | `0x452efc` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 87 | `0x452f0c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 88 | `0x452f0c` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 89 | `0x452f0c` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 90 | `0x452f10` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x40c0, 8), (const, 0x3, 8)` | Left bit shift |
| 91 | `0x452f14` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 92 | `0x452f18` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x452f18` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x452f18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000162, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x452f20` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 96 | `0x452f20` | **CBRANCH** | `` | `(ram, 0x452f40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 97 | `0x452f24` | **INT_LEFT** | `(register, 0x4010, 8)` | `(unique, 0x48200, 8), (const, 0x3, 8)` | Left bit shift |
| 98 | `0x452f30` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 99 | `0x452f38` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 100 | `0x452f3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 101 | `0x452f3c` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 102 | `0x452f3c` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x452f3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000172, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x452f40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018a, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 105 | `0x452f40` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x48200, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x452f40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x452f40` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x452f44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 109 | `0x452f44` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x452f44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000192, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x452f48` | **BRANCH** | `` | `(ram, 0x452f50, 1)` | Unconditional jump to target address |
| 112 | `0x452f4c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 113 | `0x452f4c` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x452f4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001a2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x452f50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000292, 8)` | Store value to memory address |
| 116 | `0x452f50` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x452f50` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x48200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x452f50` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40a8, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x452f50` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 120 | `0x452f54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 121 | `0x452f54` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x452f54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ba, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x452f5c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 124 | `0x452f60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 125 | `0x452f60` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x452f60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ca, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x452f64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000026a, 8)` | Load value from memory address |
| 128 | `0x452f64` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x452f64` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(unique, 0x100001da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x452f74` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 131 | `0x452f74` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x452f7c` | **CALLIND** | `` | `(register, 0x4008, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 133 | `0x452f7c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_MULT | Integer multiplication |
| INT_DIV | Unsigned integer division |
| INT_LEFT | Left bit shift |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 141 | 156 | 15 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 168 | 192 | 24 |
| uVar1 | (unique, 0x48000, 4) | ? | — | 134 | 141 | 7 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 42 | 250 | 208 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 75 | 81 | 6 |
| this | (register, 0x4000, 8) | ? | — | 129 | 780 | 651 |
| percent | (register, 0x4008, 4) | ? | — | 264 | 264 | 0 |
| uVar3 | (unique, 0x48200, 8) | ? | — | 135 | 593 | 458 |
| uVar3 | (register, 0x40b8, 8) | ? | — | 593 | 777 | 184 |
| uVar3 | (register, 0x40b8, 8) | ? | — | 592 | 593 | 1 |
| uVar3 | (register, 0x40b8, 8) | ? | — | 190 | 592 | 402 |
| done | (register, 0x4010, 1) | ? | — | 40 | 40 | 0 |
| pMVar2 | (register, 0x4000, 8) | ? | — | 61 | 746 | 685 |
| this_00 | (register, 0x4000, 8) | ? | — | 100 | 805 | 705 |
| __dest | (register, 0x4000, 8) | ? | — | 174 | 586 | 412 |
| __dest | (register, 0x40a8, 8) | ? | — | 586 | 777 | 191 |
| __dest | (register, 0x40a8, 8) | ? | — | 247 | 586 | 339 |
| __src | (register, 0x40b0, 8) | ? | — | 176 | 187 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | MobileMenu * | 1 |
| percent | int | 1 |
| done | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (register, 0x40b8, 8) | 0x452f50 | PTRADD@0x452f50 |
| uVar3 | (register, 0x40b8, 8) | 0x452f40 | MULTIEQUAL@0x452f50 |
| __dest | (register, 0x40a8, 8) | 0x452f50 | PTRADD@0x452f50 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 70

## Decompiler AST

Nodes: 287 | Edges: 286

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x452e04 | — |
| block_1 | BlockNode | B1 | 0x452e24 | — |
| block_2 | BlockNode | B2 | 0x452e78 | — |
| block_3 | BlockNode | B3 | 0x452e84 | — |
| block_4 | BlockNode | B4 | 0x452e28 | — |
| block_5 | BlockNode | B5 | 0x452e30 | — |
| block_6 | BlockNode | B6 | 0x452e98 | — |
| block_7 | BlockNode | B7 | 0x452e38 | — |
| block_8 | BlockNode | B8 | 0x452e48 | — |
| block_9 | BlockNode | B9 | 0x452e5c | — |
| block_10 | BlockNode | B10 | 0x452ea8 | — |
| block_11 | BlockNode | B11 | 0x452ee0 | — |
| block_12 | BlockNode | B12 | 0x452ee8 | — |
| block_13 | BlockNode | B13 | 0x452f4c | — |
| block_14 | BlockNode | B14 | 0x452ef8 | — |
| block_15 | BlockNode | B15 | 0x452f24 | — |
| block_16 | BlockNode | B16 | 0x452f40 | — |
| block_17 | BlockNode | B17 | 0x452f50 | — |
| stmt_0 | StmtNode | load | 0x452e1c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x452e1c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x452e20 | 2 |
| expr_5 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x452e20 | 3 |
| expr_7 | ExprNode | None (ram, 0x452e84, 1), (unique, 0x31400, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x452e24 | 4 |
| expr_9 | ExprNode | None (ram, 0x452e78, 1), (register, 0x4010, 1) | — | — |
| stmt_10 | StmtNode | load | 0x452e28 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x452e28 | 6 |
| expr_13 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x452e28 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000008a, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x452e2c | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x452e2c | 9 |
| expr_19 | ExprNode | None (ram, 0x452ea8, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x452e30 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x452e34 | 11 |
| expr_23 | ExprNode | None (ram, 0x452e98, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | load | 0x452e38 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x452e38 | 13 |
| expr_27 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x452e38 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009a, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | load | 0x452e3c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_32 | StmtNode | store | 0x452e40 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x452e40 | 17 |
| expr_35 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x452e40 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000aa, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x452e44 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x452e44 | 20 |
| expr_41 | ExprNode | None (ram, 0x452ea8, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | load | 0x452e48 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ba, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x452e48 | 22 |
| expr_45 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | load | 0x452e4c | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x452e4c | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | call | 0x452e50 | 25 |
| expr_51 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_52 | StmtNode | load | 0x452e54 | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x452e54 | 27 |
| expr_55 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x452e54 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c2, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x452e58 | 29 |
| expr_59 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x452e58 | 30 |
| expr_61 | ExprNode | None (ram, 0x452ea8, 1), (unique, 0x31500, 1) | — | — |
| stmt_62 | StmtNode | load | 0x452e5c | 31 |
| expr_63 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x452e5c | 32 |
| expr_65 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x452e5c | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d2, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x452e60 | 34 |
| expr_69 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x452e64 | 35 |
| expr_71 | ExprNode | (unique, 0xab00, 8) (unique, 0x78c00, 4) | — | — |
| stmt_72 | StmtNode | load | 0x452e64 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x452e64 | 37 |
| expr_75 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | load | 0x452e68 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ea, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x452e68 | 39 |
| expr_79 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | load | 0x452e6c | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x452e6c | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | call | 0x452e70 | 42 |
| expr_85 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x452e74 | 43 |
| expr_87 | ExprNode | None (ram, 0x452ea8, 1) | — | — |
| stmt_88 | StmtNode | load | 0x452e78 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x452e78 | 45 |
| expr_91 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x452e78 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f2, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | load | 0x452e7c | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_96 | StmtNode | store | 0x452e80 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000027a, 8), (register, 0x4008, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x452e80 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x452e80 | 50 |
| expr_101 | ExprNode | (unique, 0x1000010a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x452e80 | 51 |
| expr_103 | ExprNode | (unique, 0x1000027a, 8) (unique, 0x1000010a, 8) | — | — |
| stmt_104 | StmtNode | return | 0x452e94 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | load | 0x452e98 | 53 |
| expr_107 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x452e98 | 54 |
| expr_109 | ExprNode | (unique, 0x10000112, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x452e98 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000112, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x452e9c | 56 |
| expr_113 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x452ea0 | 57 |
| expr_115 | ExprNode | (unique, 0xab00, 8) (unique, 0x78c00, 4) | — | — |
| stmt_116 | StmtNode | load | 0x452ea0 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x452ea0 | 59 |
| expr_119 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | store | 0x452ea4 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x452ea4 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_124 | StmtNode | call | 0x452eac | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x78, 8) | — | — |
| stmt_126 | StmtNode | call | 0x452ebc | 63 |
| expr_127 | ExprNode | None (ram, 0x319850, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | store | 0x452ed0 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000022a, 8), (unique, 0x10000282, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x452ed0 | 65 |
| expr_131 | ExprNode | (unique, 0x1000007a, 8) (const, 0x0, 8), (const, 0x925ab0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x452ed0 | 66 |
| expr_133 | ExprNode | (unique, 0x10000132, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x452ed0 | 67 |
| expr_135 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x10000132, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x452ed0 | 68 |
| expr_137 | ExprNode | (unique, 0x10000282, 8) (unique, 0x1000007a, 8) | — | — |
| stmt_138 | StmtNode | call | 0x452ed4 | 69 |
| expr_139 | ExprNode | None (ram, 0x329b40, 8), (unique, 0x1000028a, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x452ed4 | 70 |
| expr_141 | ExprNode | (unique, 0x1000028a, 8) (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | load | 0x452ed8 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x452ed8 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x452edc | 73 |
| expr_147 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x452edc | 74 |
| expr_149 | ExprNode | None (ram, 0x452ee8, 1), (unique, 0x31600, 1) | — | — |
| stmt_150 | StmtNode | call | 0x452ee4 | 75 |
| expr_151 | ExprNode | None (ram, 0x456920, 8), (register, 0x4000, 8) | — | — |
| stmt_152 | StmtNode | load | 0x452ee8 | 76 |
| expr_153 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x1000014a, 8) | — | — |
| stmt_154 | StmtNode | load | 0x452ee8 | 77 |
| expr_155 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x452ee8 | 78 |
| expr_157 | ExprNode | (unique, 0x48200, 8) (unique, 0x48000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x452ee8 | 79 |
| expr_159 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x452ee8 | 80 |
| expr_161 | ExprNode | (unique, 0x1000014a, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x452ee8 | 81 |
| expr_163 | ExprNode | (unique, 0x10000152, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x452ee8 | 82 |
| expr_165 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000152, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x452eec | 83 |
| expr_167 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48000, 4), (const, 0x1, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x452ef0 | 84 |
| expr_169 | ExprNode | (register, 0x105, 1) (unique, 0x47c00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x452ef4 | 85 |
| expr_171 | ExprNode | None (ram, 0x452f4c, 1), (register, 0x105, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x452efc | 86 |
| expr_173 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x452f0c | 87 |
| expr_175 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x452f0c | 88 |
| expr_177 | ExprNode | (register, 0x40c0, 8) (unique, 0x22f00, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x452f0c | 89 |
| expr_179 | ExprNode | (register, 0x4040, 4) (unique, 0x4fd00, 4), (const, 0x3, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x452f10 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 8) (register, 0x40c0, 8), (const, 0x3, 8) | — | — |
| stmt_182 | StmtNode | call | 0x452f14 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_184 | StmtNode | load | 0x452f18 | 92 |
| expr_185 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x452f18 | 93 |
| expr_187 | ExprNode | (unique, 0x10000162, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x452f18 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000162, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x452f20 | 95 |
| expr_191 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x452f20 | 96 |
| expr_193 | ExprNode | None (ram, 0x452f40, 1), (unique, 0x31600, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x452f24 | 97 |
| expr_195 | ExprNode | (register, 0x4010, 8) (unique, 0x48200, 8), (const, 0x3, 8) | — | — |
| stmt_196 | StmtNode | call | 0x452f30 | 98 |
| expr_197 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (regis... | — | — |
| stmt_198 | StmtNode | call | 0x452f38 | 99 |
| expr_199 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x40b0, 8) | — | — |
| stmt_200 | StmtNode | load | 0x452f3c | 100 |
| expr_201 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x452f3c | 101 |
| expr_203 | ExprNode | (register, 0x40b8, 8) (unique, 0x48f00, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x452f3c | 102 |
| expr_205 | ExprNode | (unique, 0x10000172, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x452f3c | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000172, 8), (const, 0x4, 8) | — | — |
| stmt_208 | StmtNode | store | 0x452f40 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018a, 8), (unique, 0x22f00, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x452f40 | 105 |
| expr_211 | ExprNode | (register, 0x40b8, 8) (unique, 0x48200, 8), (register, 0x40b8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x452f40 | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x452f40 | 107 |
| expr_215 | ExprNode | (unique, 0x1000018a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | store | 0x452f44 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x452f44 | 109 |
| expr_219 | ExprNode | (unique, 0x10000192, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x452f44 | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000192, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x452f48 | 111 |
| expr_223 | ExprNode | None (ram, 0x452f50, 1) | — | — |
| stmt_224 | StmtNode | load | 0x452f4c | 112 |
| expr_225 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x452f4c | 113 |
| expr_227 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x452f4c | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a2, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | store | 0x452f50 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000292, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x452f50 | 116 |
| expr_233 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (register, 0x40a8, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x452f50 | 117 |
| expr_235 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x48200, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x452f50 | 118 |
| expr_237 | ExprNode | (unique, 0xe300, 8) (register, 0x40a8, 8), (register, 0x40b8, 8), (const, 0x8... | — | — |
| stmt_238 | StmtNode | assignment | 0x452f50 | 119 |
| expr_239 | ExprNode | (unique, 0x10000292, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | load | 0x452f54 | 120 |
| expr_241 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x452f54 | 121 |
| expr_243 | ExprNode | (unique, 0x100001ba, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x452f54 | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ba, 8), (const, 0x4, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x452f5c | 123 |
| expr_247 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_248 | StmtNode | store | 0x452f60 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x452f60 | 125 |
| expr_251 | ExprNode | (unique, 0x100001ca, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x452f60 | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ca, 8), (const, 0x4, 8) | — | — |
| stmt_254 | StmtNode | load | 0x452f64 | 127 |
| expr_255 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000026a, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x452f64 | 128 |
| expr_257 | ExprNode | (unique, 0x100001da, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x452f64 | 129 |
| expr_259 | ExprNode | (unique, 0x1000026a, 8) (unique, 0x100001da, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | load | 0x452f74 | 130 |
| expr_261 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x452f74 | 131 |
| expr_263 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_264 | StmtNode | call | 0x452f7c | 132 |
| expr_265 | ExprNode | None (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_266 | StmtNode | return | 0x452f7c | 133 |
| expr_267 | ExprNode | None (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x452e1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x452e1c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x452e20 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x452e20 | if ((unique, 0x31400, 1)) goto (ram, 0x452e84, 1) |  | (ram, 0x452e84, 1), (unique, 0x31400, 1) | inferred |
| 4 | 0x452e24 | if ((register, 0x4010, 1)) goto (ram, 0x452e78, 1) |  | (ram, 0x452e78, 1), (register, 0x4010, 1) | inferred |
| 5 | 0x452e28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x452e28 | (unique, 0x1000008a, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000008a, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 7 | 0x452e28 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000008a, 8), (const, 0x4, 8) | inferred |
| 8 | 0x452e2c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 9 | 0x452e2c | if ((unique, 0x31500, 1)) goto (ram, 0x452ea8, 1) |  | (ram, 0x452ea8, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x452e30 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 11 | 0x452e34 | if ((register, 0x108, 1)) goto (ram, 0x452e98, 1) |  | (ram, 0x452e98, 1), (register, 0x108, 1) | inferred |
| 12 | 0x452e38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x452e38 | (unique, 0x1000009a, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 14 | 0x452e38 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009a, 8), (const, 0x8, 8) | inferred |
| 15 | 0x452e3c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 16 | 0x452e40 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 17 | 0x452e40 | (unique, 0x100000aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 18 | 0x452e40 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000aa, 8), (const, 0x4, 8) | inferred |
| 19 | 0x452e44 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x452e44 | if ((unique, 0x31600, 1)) goto (ram, 0x452ea8, 1) |  | (ram, 0x452ea8, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x452e48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ba, 8) | exact |
| 22 | 0x452e48 | (unique, 0x100000ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x452e4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x452e4c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 25 | 0x452e50 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 26 | 0x452e54 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x452e54 | (unique, 0x100000c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 28 | 0x452e54 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c2, 8), (const, 0x4, 8) | inferred |
| 29 | 0x452e58 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 30 | 0x452e58 | if ((unique, 0x31500, 1)) goto (ram, 0x452ea8, 1) |  | (ram, 0x452ea8, 1), (unique, 0x31500, 1) | inferred |
| 31 | 0x452e5c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x452e5c | (unique, 0x100000d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000d2, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 33 | 0x452e5c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d2, 8), (const, 0x8, 8) | inferred |
| 34 | 0x452e60 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 35 | 0x452e64 | (unique, 0xab00, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0xab00, 8) | (unique, 0x78c00, 4) | inferred |
| 36 | 0x452e64 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 37 | 0x452e64 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 38 | 0x452e68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ea, 8) | exact |
| 39 | 0x452e68 | (unique, 0x100000ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x452e6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x452e6c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 42 | 0x452e70 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 43 | 0x452e74 | branch((ram, 0x452ea8, 1)) |  | (ram, 0x452ea8, 1) | inferred |
| 44 | 0x452e78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x452e78 | (unique, 0x100000f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000f2, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 46 | 0x452e78 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f2, 8), (const, 0x8, 8) | inferred |
| 47 | 0x452e7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 48 | 0x452e80 | *((unique, 0x1000027a, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x1000027a, 8), (register, 0x4008, 4) | exact |
| 49 | 0x452e80 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 50 | 0x452e80 | (unique, 0x1000010a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x452e80 | (unique, 0x1000027a, 8) = cast((unique, 0x1000010a, 8)) | (unique, 0x1000027a, 8) | (unique, 0x1000010a, 8) | inferred |
| 52 | 0x452e94 | return  |  | (const, 0x0, 8) | inferred |
| 53 | 0x452e98 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x452e98 | (unique, 0x10000112, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000112, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 55 | 0x452e98 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000112, 8), (const, 0x8, 8) | inferred |
| 56 | 0x452e9c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x2, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | exact |
| 57 | 0x452ea0 | (unique, 0xab00, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0xab00, 8) | (unique, 0x78c00, 4) | inferred |
| 58 | 0x452ea0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 59 | 0x452ea0 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 60 | 0x452ea4 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 61 | 0x452ea4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 62 | 0x452eac | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x78, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x78, 8) | inferred |
| 63 | 0x452ebc | (ram, 0x319850, 8)((register, 0x4000, 8), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x319850, 8), (register, 0x4000, 8), (const, 0x0, 1), (const,... | inferred |
| 64 | 0x452ed0 | *((unique, 0x1000022a, 8)) = (unique, 0x10000282, 8) |  | (const, 0x1b1, 4), (unique, 0x1000022a, 8), (unique, 0x10000282, 8) | exact |
| 65 | 0x452ed0 | (unique, 0x1000007a, 8) = ptrsub((const, 0x0, 8), (const, 0x925ab0, 8)) | (unique, 0x1000007a, 8) | (const, 0x0, 8), (const, 0x925ab0, 8) | inferred |
| 66 | 0x452ed0 | (unique, 0x10000132, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x452ed0 | (unique, 0x1000022a, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x0, 8)) | (unique, 0x1000022a, 8) | (unique, 0x10000132, 8), (const, 0x0, 8) | inferred |
| 68 | 0x452ed0 | (unique, 0x10000282, 8) = cast((unique, 0x1000007a, 8)) | (unique, 0x10000282, 8) | (unique, 0x1000007a, 8) | inferred |
| 69 | 0x452ed4 | (ram, 0x329b40, 8)((unique, 0x1000028a, 8)) |  | (ram, 0x329b40, 8), (unique, 0x1000028a, 8) | inferred |
| 70 | 0x452ed4 | (unique, 0x1000028a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000028a, 8) | (register, 0x4000, 8) | inferred |
| 71 | 0x452ed8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x452ed8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 73 | 0x452edc | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 74 | 0x452edc | if ((unique, 0x31600, 1)) goto (ram, 0x452ee8, 1) |  | (ram, 0x452ee8, 1), (unique, 0x31600, 1) | inferred |
| 75 | 0x452ee4 | (ram, 0x456920, 8)((register, 0x4000, 8)) |  | (ram, 0x456920, 8), (register, 0x4000, 8) | inferred |
| 76 | 0x452ee8 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x1000014a, 8) | exact |
| 77 | 0x452ee8 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 78 | 0x452ee8 | (unique, 0x48200, 8) = int_zext((unique, 0x48000, 4)) | (unique, 0x48200, 8) | (unique, 0x48000, 4) | inferred |
| 79 | 0x452ee8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 80 | 0x452ee8 | (unique, 0x1000014a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 81 | 0x452ee8 | (unique, 0x10000152, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000152, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 82 | 0x452ee8 | (unique, 0x47f00, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000152, 8), (const, 0x4, 8) | inferred |
| 83 | 0x452eec | (unique, 0x22f00, 4) = (unique, 0x48000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48000, 4), (const, 0x1, 4) | exact |
| 84 | 0x452ef0 | (register, 0x105, 1) = int_less((unique, 0x47c00, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x47c00, 4), (unique, 0x22f00, 4) | inferred |
| 85 | 0x452ef4 | if ((register, 0x105, 1)) goto (ram, 0x452f4c, 1) |  | (ram, 0x452f4c, 1), (register, 0x105, 1) | inferred |
| 86 | 0x452efc | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 87 | 0x452f0c | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 88 | 0x452f0c | (register, 0x40c0, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40c0, 8) | (unique, 0x22f00, 4) | inferred |
| 89 | 0x452f0c | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 90 | 0x452f10 | (register, 0x4000, 8) = int_left((register, 0x40c0, 8), (const, 0x3, 8)) | (register, 0x4000, 8) | (register, 0x40c0, 8), (const, 0x3, 8) | inferred |
| 91 | 0x452f14 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 92 | 0x452f18 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x452f18 | (unique, 0x10000162, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000162, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 94 | 0x452f18 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000162, 8), (const, 0x8, 8) | inferred |
| 95 | 0x452f20 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 96 | 0x452f20 | if ((unique, 0x31600, 1)) goto (ram, 0x452f40, 1) |  | (ram, 0x452f40, 1), (unique, 0x31600, 1) | inferred |
| 97 | 0x452f24 | (register, 0x4010, 8) = int_left((unique, 0x48200, 8), (const, 0x3, 8)) | (register, 0x4010, 8) | (unique, 0x48200, 8), (const, 0x3, 8) | inferred |
| 98 | 0x452f30 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x40b0, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (... | inferred |
| 99 | 0x452f38 | (ram, 0x32dd10, 8)((register, 0x40b0, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40b0, 8) | inferred |
| 100 | 0x452f3c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 101 | 0x452f3c | (register, 0x40b8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b8, 8) | (unique, 0x48f00, 4) | inferred |
| 102 | 0x452f3c | (unique, 0x10000172, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000172, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 103 | 0x452f3c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000172, 8), (const, 0x4, 8) | inferred |
| 104 | 0x452f40 | *((unique, 0x1000018a, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000018a, 8), (unique, 0x22f00, 4) | exact |
| 105 | 0x452f40 | (register, 0x40b8, 8) = phi((unique, 0x48200, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (unique, 0x48200, 8), (register, 0x40b8, 8) | inferred |
| 106 | 0x452f40 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 107 | 0x452f40 | (unique, 0x1000018a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 108 | 0x452f44 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 109 | 0x452f44 | (unique, 0x10000192, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000192, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 110 | 0x452f44 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000192, 8), (const, 0x8, 8) | inferred |
| 111 | 0x452f48 | branch((ram, 0x452f50, 1)) |  | (ram, 0x452f50, 1) | inferred |
| 112 | 0x452f4c | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 113 | 0x452f4c | (unique, 0x100001a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001a2, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 114 | 0x452f4c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a2, 8), (const, 0x8, 8) | inferred |
| 115 | 0x452f50 | *((unique, 0xe300, 8)) = (unique, 0x10000292, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000292, 8) | exact |
| 116 | 0x452f50 | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 117 | 0x452f50 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x48200, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x48200, 8) | inferred |
| 118 | 0x452f50 | (unique, 0xe300, 8) = ptradd((register, 0x40a8, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x40a8, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 119 | 0x452f50 | (unique, 0x10000292, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000292, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 120 | 0x452f54 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 121 | 0x452f54 | (unique, 0x100001ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001ba, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 122 | 0x452f54 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ba, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ba, 8), (const, 0x4, 8) | inferred |
| 123 | 0x452f5c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 124 | 0x452f60 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 125 | 0x452f60 | (unique, 0x100001ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001ca, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 126 | 0x452f60 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ca, 8), (const, 0x4, 8) | inferred |
| 127 | 0x452f64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000026a, 8) | exact |
| 128 | 0x452f64 | (unique, 0x100001da, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 129 | 0x452f64 | (unique, 0x1000026a, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x0, 8)) | (unique, 0x1000026a, 8) | (unique, 0x100001da, 8), (const, 0x0, 8) | inferred |
| 130 | 0x452f74 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 131 | 0x452f74 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 132 | 0x452f7c | (register, 0x4008, 8)((register, 0x4000, 8)) |  | (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 133 | 0x452f7c | return  |  | (const, 0x1, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x452e04\n0x452e20"]
    BB1["Block 1\n0x452e24\n0x452e24"]
    BB2["Block 2\n0x452e78\n0x452e80"]
    BB3["Block 3\n0x452e84\n0x452e94"]
    BB4["Block 4\n0x452e28\n0x452e2c"]
    BB5["Block 5\n0x452e30\n0x452e34"]
    BB6["Block 6\n0x452e98\n0x452ea4"]
    BB7["Block 7\n0x452e38\n0x452e44"]
    BB8["Block 8\n0x452e48\n0x452e58"]
    BB9["Block 9\n0x452e5c\n0x452e74"]
    BB10["Block 10\n0x452ea8\n0x452edc"]
    BB11["Block 11\n0x452ee0\n0x452ee4"]
    BB12["Block 12\n0x452ee8\n0x452ef4"]
    BB13["Block 13\n0x452f4c\n0x452f4c"]
    BB14["Block 14\n0x452ef8\n0x452f20"]
    BB15["Block 15\n0x452f24\n0x452f3c"]
    BB16["Block 16\n0x452f40\n0x452f48"]
    BB17["Block 17\n0x452f50\n0x452f7c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"fallthrough"| BB3
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB17
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x452e04 | 0x452e20 | 0 | 2 |
| 1 | 0x452e24 | 0x452e24 | 1 | 2 |
| 2 | 0x452e78 | 0x452e80 | 1 | 1 |
| 3 | 0x452e84 | 0x452e94 | 2 | 0 |
| 4 | 0x452e28 | 0x452e2c | 1 | 2 |
| 5 | 0x452e30 | 0x452e34 | 1 | 2 |
| 6 | 0x452e98 | 0x452ea4 | 1 | 1 |
| 7 | 0x452e38 | 0x452e44 | 1 | 2 |
| 8 | 0x452e48 | 0x452e58 | 1 | 2 |
| 9 | 0x452e5c | 0x452e74 | 1 | 1 |
| 10 | 0x452ea8 | 0x452edc | 5 | 2 |
| 11 | 0x452ee0 | 0x452ee4 | 1 | 1 |
| 12 | 0x452ee8 | 0x452ef4 | 2 | 2 |
| 13 | 0x452f4c | 0x452f4c | 1 | 1 |
| 14 | 0x452ef8 | 0x452f20 | 1 | 2 |
| 15 | 0x452f24 | 0x452f3c | 1 | 1 |
| 16 | 0x452f40 | 0x452f48 | 2 | 1 |
| 17 | 0x452f50 | 0x452f7c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x452e04\n0x452e23"]
    BB1["Block 1\n0x452e24\n0x452e27"]
    BB2["Block 2\n0x452e28\n0x452e2f"]
    BB3["Block 3\n0x452e30\n0x452e37"]
    BB4["Block 4\n0x452e38\n0x452e47"]
    BB5["Block 5\n0x452e48\n0x452e5b"]
    BB6["Block 6\n0x452e5c\n0x452e77"]
    BB7["Block 7\n0x452e78\n0x452e83"]
    BB8["Block 8\n0x452e84\n0x452e97"]
    BB9["Block 9\n0x452e98\n0x452ea7"]
    BB10["Block 10\n0x452ea8\n0x452edf"]
    BB11["Block 11\n0x452ee0\n0x452ee7"]
    BB12["Block 12\n0x452ee8\n0x452ef7"]
    BB13["Block 13\n0x452ef8\n0x452f23"]
    BB14["Block 14\n0x452f24\n0x452f3f"]
    BB15["Block 15\n0x452f40\n0x452f4b"]
    BB16["Block 16\n0x452f4c\n0x452f4f"]
    BB17["Block 17\n0x452f50\n0x452f7f"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x452e04 | 0x452e23 | 8 |
| 1 | 0x452e24 | 0x452e27 | 1 |
| 2 | 0x452e28 | 0x452e2f | 2 |
| 3 | 0x452e30 | 0x452e37 | 2 |
| 4 | 0x452e38 | 0x452e47 | 4 |
| 5 | 0x452e48 | 0x452e5b | 5 |
| 6 | 0x452e5c | 0x452e77 | 7 |
| 7 | 0x452e78 | 0x452e83 | 3 |
| 8 | 0x452e84 | 0x452e97 | 5 |
| 9 | 0x452e98 | 0x452ea7 | 4 |
| 10 | 0x452ea8 | 0x452edf | 14 |
| 11 | 0x452ee0 | 0x452ee7 | 2 |
| 12 | 0x452ee8 | 0x452ef7 | 4 |
| 13 | 0x452ef8 | 0x452f23 | 11 |
| 14 | 0x452f24 | 0x452f3f | 7 |
| 15 | 0x452f40 | 0x452f4b | 3 |
| 16 | 0x452f4c | 0x452f4f | 1 |
| 17 | 0x452f50 | 0x452f7f | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 4 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 12 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | MobileMenu * |
| parameter | percent | int |
| parameter | done | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x1000027a, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x319850, 8) |
| global_write | addr: (unique, 0x1000022a, 8) |
| call_arg | callee: (ram, 0x329b40, 8) |
| call_arg | callee: (ram, 0x456920, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x1000018a, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateDownload["UpdateDownload"]
    ProcessDataDownload_caller["ProcessDataDownload"]
    ProcessDataDownload_caller --> UpdateDownload
    None_callee[""]
    UpdateDownload --->|"indirect"| None_callee
    None_callee[""]
    UpdateDownload --->|"indirect"| None_callee
    operator_new_callee["operator.new"]
    UpdateDownload -->|"call"| operator_new_callee
    FlowScreen_callee["FlowScreen"]
    UpdateDownload -->|"call"| FlowScreen_callee
    AddAllItems_callee["AddAllItems"]
    UpdateDownload -->|"call"| AddAllItems_callee
    ProcessPending_callee["ProcessPending"]
    UpdateDownload -->|"call"| ProcessPending_callee
    malloc_callee["malloc"]
    UpdateDownload -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    UpdateDownload -->|"call"| memcpy_callee
    free_callee["free"]
    UpdateDownload -->|"call"| free_callee
    None_callee[""]
    UpdateDownload --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessDataDownload` | `—` | `0x453054` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x452e50` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x452e70` | Yes | No |  |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x452eac` | No | Yes | operator.new |
| `FlowScreen` | `FlowScreen` | `0x319850` | `0x452ebc` | No | Yes | FlowScreen |
| `AddAllItems` | `MainMenuScreen` | `0x329b40` | `0x452ed4` | No | Yes | AddAllItems |
| `ProcessPending` | `MobileMenu` | `0x456920` | `0x452ee4` | No | No |  |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x452f14` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x452f30` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x452f38` | No | Yes | free |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x452f7c` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e6f8` | — | — | INDIRECTION | No | Yes |
| `0x8a6e88` | — | — | DATA | No | Yes |
| `0x45310c` | ProcessDataDownload | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | MobileMenu::UpdateDownload | MobileMenu | WRITE | Yes | Yes |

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

