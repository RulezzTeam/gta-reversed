# Function: `ProcessPending`

> **Qualified Name:** `MobileMenu::ProcessPending`

| Property | Value |
| -------- | ----- |
| **Address** | `0x456920` |
| **Signature** | `void ProcessPending(MobileMenu * this)` |
| **Return Type** | `void` |
| **Namespace** | `MobileMenu` |
| **Class** | `MobileMenu` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 72 |
| **Body Range** | `0x456920` .. `0x456a3f` |

## Function Metadata

**Comment:**

MobileMenu.cpp:5440
DWARF DIE: 2ce88f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessPending(MobileMenu * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x456920
 * Qualified namespace: MobileMenu
 * Class / struct (namespace): MobileMenu
 * Signature: void ProcessPending(MobileMenu * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: MobileMenu * | MobileMenu
 * TYPE: MenuScreen * * | MenuScreen
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 */

/* MobileMenu.cpp:5440
   DWARF DIE: 2ce88f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessPending(MobileMenu * this) */

void __thiscall MobileMenu::ProcessPending(MobileMenu *this)

{
  MenuScreen **ppMVar1;
  MenuScreen *pMVar2;
  uint uVar3;
  MenuScreen **__src;
  ulong uVar4;
  
  uVar3 = (this->screenStack).numEntries;
  uVar4 = (ulong)uVar3;
  if ((uVar3 < 2) ||
     (ppMVar1 = (this->screenStack).dataPtr, this->pendingScreen != ppMVar1[uVar3 - 2])) {
                    /* Begin: inline uint Add(OSArray<MenuScreen_*> * this, MenuScreen * * Item)
                       Begin: inline void CheckSize(OSArray<MenuScreen_*> * this, uint neededSize)
                        */
    if ((this->screenStack).numAlloced < uVar3 + 1) {
      uVar3 = ((uVar3 + 1) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MenuScreen_*> * this, uint newSize)
                       Unresolved local var: MenuScreen * * newPtr@[???] */
      ppMVar1 = malloc((ulong)uVar3 << 3);
      __src = (this->screenStack).dataPtr;
      if (__src != (MenuScreen **)0x0) {
        memcpy(ppMVar1,__src,uVar4 << 3);
        free(__src);
        uVar4 = (ulong)(this->screenStack).numEntries;
      }
      (this->screenStack).numAlloced = uVar3;
      (this->screenStack).dataPtr = ppMVar1;
    }
    else {
      ppMVar1 = (this->screenStack).dataPtr;
    }
    ppMVar1[uVar4] = this->pendingScreen;
    pMVar2 = this->pendingScreen;
    (this->screenStack).numEntries = (this->screenStack).numEntries + 1;
    (*pMVar2->_vptr_MenuScreen[4])();
    if (this->pointerMode != false) {
      this->pointerMode = false;
    }
  }
  else {
                    /* Begin: inline MenuScreen * Pop(OSArray<MenuScreen_*> * this)
                       Unresolved local var: MenuScreen * ret@[???] */
    uVar3 = uVar3 - 1;
    pMVar2 = ppMVar1[uVar3];
    (this->screenStack).numEntries = uVar3;
    if (pMVar2 != (MenuScreen *)0x0) {
      (*pMVar2->_vptr_MenuScreen[1])();
      ppMVar1 = (this->screenStack).dataPtr;
      uVar3 = (this->screenStack).numEntries;
    }
    (*ppMVar1[uVar3 - 1]->_vptr_MenuScreen[4])();
  }
  this->pendingScreen = (MenuScreen *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x456938` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x456938` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x456938` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x456938` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000052, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x45693c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 5 | `0x45693c` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer subtraction |
| 6 | `0x456940` | **CBRANCH** | `` | `(ram, 0x456954, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 7 | `0x456944` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 8 | `0x456944` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 9 | `0x456944` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x456944` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x456944` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000062, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x456948` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x7a800, 4)` | Zero-extend integer to a larger bit-width |
| 13 | `0x456948` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 14 | `0x456948` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48400, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x45694c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48700, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 16 | `0x456950` | **CBRANCH** | `` | `(ram, 0x4569f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x456954` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000008a, 8)` | Load value from memory address |
| 18 | `0x456954` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x456954` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x456958` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 21 | `0x45695c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 22 | `0x456960` | **CBRANCH** | `` | `(ram, 0x4569b8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 23 | `0x456968` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 24 | `0x456978` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 25 | `0x456978` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 26 | `0x456978` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 27 | `0x45697c` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x40b8, 8), (const, 0x3, 8)` | Left bit shift |
| 28 | `0x456980` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 29 | `0x456984` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x456984` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x456984` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000092, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x45698c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 33 | `0x45698c` | **CBRANCH** | `` | `(ram, 0x4569ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 34 | `0x456990` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x40b0, 8), (const, 0x3, 8)` | Left bit shift |
| 35 | `0x45699c` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (re...` | Direct function call |
| 36 | `0x4569a4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40a8, 8)` | Direct function call |
| 37 | `0x4569a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x4569a8` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 39 | `0x4569a8` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4569a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4569ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ba, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 42 | `0x4569ac` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x4569ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4569ac` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4569b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 46 | `0x4569b0` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4569b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4569b4` | **BRANCH** | `` | `(ram, 0x4569bc, 1)` | Unconditional jump to target address |
| 49 | `0x4569b8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x4569b8` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4569b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4569bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x4569bc` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x4569bc` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x4569bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4569c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8)` | Store value to memory address |
| 57 | `0x4569c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40a0, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x4569c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x4569c4` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4569c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4569c8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x4569c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4569cc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 64 | `0x4569d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 65 | `0x4569d0` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4569d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000010a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4569d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000011a, 8)` | Load value from memory address |
| 68 | `0x4569d4` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4569d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x4569d8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x4569dc` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 72 | `0x4569e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 73 | `0x4569e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8e, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4569e4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 75 | `0x4569e4` | **CBRANCH** | `` | `(ram, 0x456a28, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 76 | `0x4569e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 77 | `0x4569e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8e, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4569ec` | **BRANCH** | `` | `(ram, 0x456a28, 1)` | Unconditional jump to target address |
| 79 | `0x4569f0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 80 | `0x4569f4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 81 | `0x4569f4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 82 | `0x4569f4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48400, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x4569f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 84 | `0x4569f8` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4569f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000013a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x4569fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 87 | `0x4569fc` | **CBRANCH** | `` | `(ram, 0x456a14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 88 | `0x456a00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000014a, 8)` | Load value from memory address |
| 89 | `0x456a00` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x456a04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x456a04` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x456a08` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 93 | `0x456a0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x456a0c` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x456a0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000152, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x456a10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 97 | `0x456a10` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x456a10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000162, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x456a14` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer subtraction |
| 100 | `0x456a14` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x48400, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x456a14` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x78c00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x456a18` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 103 | `0x456a18` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 104 | `0x456a18` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x456a1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000017a, 8)` | Load value from memory address |
| 106 | `0x456a1c` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x456a20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x456a20` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x456a24` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 110 | `0x456a28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 111 | `0x456a28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x456a3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SUB | Integer subtraction |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| INT_DIV | Unsigned integer division |
| INT_LEFT | Left bit shift |
| CALL | Direct function call |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 602 | 640 | 38 |
| __src | (register, 0x40a8, 8) | ? | — | 107 | 118 | 11 |
| uVar3 | (unique, 0x22f00, 4) | ? | — | 99 | 123 | 24 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 215 | 524 | 309 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 30 | 194 | 164 |
| uVar3 | (unique, 0x78c00, 4) | ? | — | 194 | 524 | 330 |
| uVar3 | (register, 0x4048, 4) | ? | — | 217 | 524 | 307 |
| pMVar2 | (register, 0x4000, 8) | ? | — | 200 | 633 | 433 |
| pMVar2 | (register, 0x4000, 8) | ? | — | 139 | 627 | 488 |
| ppMVar1 | (unique, 0x48400, 8) | ? | — | 46 | 630 | 584 |
| ppMVar1 | (register, 0x4000, 8) | ? | — | 105 | 489 | 384 |
| ppMVar1 | (register, 0x4040, 8) | ? | — | 455 | 638 | 183 |
| ppMVar1 | (register, 0x4040, 8) | ? | — | 213 | 455 | 242 |
| ppMVar1 | (register, 0x40a0, 8) | ? | — | 489 | 621 | 132 |
| ppMVar1 | (register, 0x40a0, 8) | ? | — | 193 | 489 | 296 |
| uVar4 | (register, 0x40b0, 8) | ? | — | 502 | 621 | 119 |
| uVar4 | (register, 0x40b0, 8) | ? | — | 501 | 502 | 1 |
| uVar4 | (register, 0x40b0, 8) | ? | — | 31 | 502 | 471 |
| uVar4 | (register, 0x40b0, 8) | ? | — | 121 | 501 | 380 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | MobileMenu * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (register, 0x4048, 4) | 0x456a14 | INT_SUB@0x456a14 |
| ppMVar1 | (register, 0x4040, 8) | 0x456a14 | PTRADD@0x456a18 |
| ppMVar1 | (register, 0x40a0, 8) | 0x4569bc | PTRADD@0x4569c0 |
| uVar4 | (register, 0x40b0, 8) | 0x4569bc | PTRADD@0x4569c0 |
| uVar4 | (register, 0x40b0, 8) | 0x4569ac | MULTIEQUAL@0x4569bc |

### SSA Def-Use Graph

Nodes: 19 | Edges: 71

## Decompiler AST

Nodes: 240 | Edges: 239

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x456920 | — |
| block_1 | BlockNode | B1 | 0x456944 | — |
| block_2 | BlockNode | B2 | 0x4569f0 | — |
| block_3 | BlockNode | B3 | 0x456a00 | — |
| block_4 | BlockNode | B4 | 0x456a14 | — |
| block_5 | BlockNode | B5 | 0x456954 | — |
| block_6 | BlockNode | B6 | 0x4569b8 | — |
| block_7 | BlockNode | B7 | 0x456964 | — |
| block_8 | BlockNode | B8 | 0x456990 | — |
| block_9 | BlockNode | B9 | 0x4569ac | — |
| block_10 | BlockNode | B10 | 0x4569bc | — |
| block_11 | BlockNode | B11 | 0x4569e8 | — |
| block_12 | BlockNode | B12 | 0x456a28 | — |
| stmt_0 | StmtNode | load | 0x456938 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x456938 | 1 |
| expr_3 | ExprNode | (register, 0x40b0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x456938 | 2 |
| expr_5 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x456938 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000052, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x45693c | 4 |
| expr_9 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x45693c | 5 |
| expr_11 | ExprNode | (unique, 0x7a800, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x456940 | 6 |
| expr_13 | ExprNode | None (ram, 0x456954, 1), (register, 0x105, 1) | — | — |
| stmt_14 | StmtNode | load | 0x456944 | 7 |
| expr_15 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_16 | StmtNode | load | 0x456944 | 8 |
| expr_17 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x456944 | 9 |
| expr_19 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x456944 | 10 |
| expr_21 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x456944 | 11 |
| expr_23 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000062, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x456948 | 12 |
| expr_25 | ExprNode | (unique, 0xab00, 8) (unique, 0x7a800, 4) | — | — |
| stmt_26 | StmtNode | load | 0x456948 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x456948 | 14 |
| expr_29 | ExprNode | (unique, 0xe300, 8) (unique, 0x48400, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x45694c | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x48700, 8), (register, 0x4048, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x456950 | 16 |
| expr_33 | ExprNode | None (ram, 0x4569f0, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | load | 0x456954 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000008a, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x456954 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x456954 | 19 |
| expr_39 | ExprNode | (unique, 0x1000008a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x456958 | 20 |
| expr_41 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x45695c | 21 |
| expr_43 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x456960 | 22 |
| expr_45 | ExprNode | None (ram, 0x4569b8, 1), (register, 0x105, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x456968 | 23 |
| expr_47 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x456978 | 24 |
| expr_49 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x456978 | 25 |
| expr_51 | ExprNode | (register, 0x40b8, 8) (unique, 0x22f00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x456978 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 4) (unique, 0x4fd00, 4), (const, 0x3, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x45697c | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (register, 0x40b8, 8), (const, 0x3, 8) | — | — |
| stmt_56 | StmtNode | call | 0x456980 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | load | 0x456984 | 29 |
| expr_59 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x456984 | 30 |
| expr_61 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x456984 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000092, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x45698c | 32 |
| expr_65 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x45698c | 33 |
| expr_67 | ExprNode | None (ram, 0x4569ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x456990 | 34 |
| expr_69 | ExprNode | (register, 0x4010, 8) (register, 0x40b0, 8), (const, 0x3, 8) | — | — |
| stmt_70 | StmtNode | call | 0x45699c | 35 |
| expr_71 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (regis... | — | — |
| stmt_72 | StmtNode | call | 0x4569a4 | 36 |
| expr_73 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x40a8, 8) | — | — |
| stmt_74 | StmtNode | load | 0x4569a8 | 37 |
| expr_75 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4569a8 | 38 |
| expr_77 | ExprNode | (register, 0x40b0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4569a8 | 39 |
| expr_79 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4569a8 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a2, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | store | 0x4569ac | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ba, 8), (unique, 0x22f00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4569ac | 42 |
| expr_85 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4569ac | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4569ac | 44 |
| expr_89 | ExprNode | (unique, 0x100000ba, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | store | 0x4569b0 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4569b0 | 46 |
| expr_93 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4569b0 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c2, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x4569b4 | 48 |
| expr_97 | ExprNode | None (ram, 0x4569bc, 1) | — | — |
| stmt_98 | StmtNode | load | 0x4569b8 | 49 |
| expr_99 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4569b8 | 50 |
| expr_101 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4569b8 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d2, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | load | 0x4569bc | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4569bc | 53 |
| expr_107 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4569bc | 54 |
| expr_109 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4569bc | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_112 | StmtNode | store | 0x4569c0 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4569c0 | 57 |
| expr_115 | ExprNode | (unique, 0xe300, 8) (register, 0x40a0, 8), (register, 0x40b0, 8), (const, 0x8... | — | — |
| stmt_116 | StmtNode | load | 0x4569c4 | 58 |
| expr_117 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4569c4 | 59 |
| expr_119 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4569c4 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f2, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | load | 0x4569c8 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4569c8 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4569cc | 63 |
| expr_127 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_128 | StmtNode | store | 0x4569d0 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4569d0 | 65 |
| expr_131 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4569d0 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010a, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | load | 0x4569d4 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000011a, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4569d4 | 68 |
| expr_137 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | load | 0x4569d8 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4569d8 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | call | 0x4569dc | 71 |
| expr_143 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_144 | StmtNode | load | 0x4569e0 | 72 |
| expr_145 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4569e0 | 73 |
| expr_147 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8e, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4569e4 | 74 |
| expr_149 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | branch | 0x4569e4 | 75 |
| expr_151 | ExprNode | None (ram, 0x456a28, 1), (unique, 0x31500, 1) | — | — |
| stmt_152 | StmtNode | store | 0x4569e8 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x4569e8 | 77 |
| expr_155 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8e, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x4569ec | 78 |
| expr_157 | ExprNode | None (ram, 0x456a28, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x4569f0 | 79 |
| expr_159 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4569f4 | 80 |
| expr_161 | ExprNode | (unique, 0xab00, 8) (unique, 0x78c00, 4) | — | — |
| stmt_162 | StmtNode | load | 0x4569f4 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4569f4 | 82 |
| expr_165 | ExprNode | (unique, 0xe300, 8) (unique, 0x48400, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | store | 0x4569f8 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4569f8 | 84 |
| expr_169 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4569f8 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000013a, 8), (const, 0x4, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4569fc | 86 |
| expr_173 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x4569fc | 87 |
| expr_175 | ExprNode | None (ram, 0x456a14, 1), (unique, 0x31600, 1) | — | — |
| stmt_176 | StmtNode | load | 0x456a00 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000014a, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x456a00 | 89 |
| expr_179 | ExprNode | (unique, 0x1000014a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | load | 0x456a04 | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x456a04 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | call | 0x456a08 | 92 |
| expr_185 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_186 | StmtNode | load | 0x456a0c | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x456a0c | 94 |
| expr_189 | ExprNode | (unique, 0x10000152, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x456a0c | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000152, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | load | 0x456a10 | 96 |
| expr_193 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x456a10 | 97 |
| expr_195 | ExprNode | (unique, 0x10000162, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x456a10 | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000162, 8), (const, 0x4, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x456a14 | 99 |
| expr_199 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x456a14 | 100 |
| expr_201 | ExprNode | (register, 0x4040, 8) (unique, 0x48400, 8), (register, 0x4040, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x456a14 | 101 |
| expr_203 | ExprNode | (register, 0x4048, 4) (unique, 0x78c00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x456a18 | 102 |
| expr_205 | ExprNode | (unique, 0xab00, 8) (unique, 0x78c00, 4) | — | — |
| stmt_206 | StmtNode | load | 0x456a18 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x456a18 | 104 |
| expr_209 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | load | 0x456a1c | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000017a, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x456a1c | 106 |
| expr_213 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | load | 0x456a20 | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x456a20 | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | call | 0x456a24 | 109 |
| expr_219 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_220 | StmtNode | store | 0x456a28 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x456a28 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_224 | StmtNode | return | 0x456a3c | 112 |
| expr_225 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x456938 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x456938 | (register, 0x40b0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b0, 8) | (unique, 0x48f00, 4) | inferred |
| 2 | 0x456938 | (unique, 0x10000052, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 3 | 0x456938 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000052, 8), (const, 0x4, 8) | inferred |
| 4 | 0x45693c | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 5 | 0x45693c | (unique, 0x7a800, 4) = (unique, 0x48f00, 4) - (const, 0x2, 4) | (unique, 0x7a800, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | exact |
| 6 | 0x456940 | if ((register, 0x105, 1)) goto (ram, 0x456954, 1) |  | (ram, 0x456954, 1), (register, 0x105, 1) | inferred |
| 7 | 0x456944 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 8 | 0x456944 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 9 | 0x456944 | (unique, 0x10000062, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 10 | 0x456944 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 11 | 0x456944 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000062, 8), (const, 0x8, 8) | inferred |
| 12 | 0x456948 | (unique, 0xab00, 8) = int_zext((unique, 0x7a800, 4)) | (unique, 0xab00, 8) | (unique, 0x7a800, 4) | inferred |
| 13 | 0x456948 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 14 | 0x456948 | (unique, 0xe300, 8) = ptradd((unique, 0x48400, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x48400, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 15 | 0x45694c | (register, 0x108, 1) = int_notequal((unique, 0x48700, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (unique, 0x48700, 8), (register, 0x4048, 8) | inferred |
| 16 | 0x456950 | if ((register, 0x108, 1)) goto (ram, 0x4569f0, 1) |  | (ram, 0x4569f0, 1), (register, 0x108, 1) | inferred |
| 17 | 0x456954 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000008a, 8) | exact |
| 18 | 0x456954 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 19 | 0x456954 | (unique, 0x1000008a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x456958 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 21 | 0x45695c | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (unique, 0x22f00, 4) | inferred |
| 22 | 0x456960 | if ((register, 0x105, 1)) goto (ram, 0x4569b8, 1) |  | (ram, 0x4569b8, 1), (register, 0x105, 1) | inferred |
| 23 | 0x456968 | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 24 | 0x456978 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 25 | 0x456978 | (register, 0x40b8, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40b8, 8) | (unique, 0x22f00, 4) | inferred |
| 26 | 0x456978 | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 27 | 0x45697c | (register, 0x4000, 8) = int_left((register, 0x40b8, 8), (const, 0x3, 8)) | (register, 0x4000, 8) | (register, 0x40b8, 8), (const, 0x3, 8) | inferred |
| 28 | 0x456980 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x456984 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x456984 | (unique, 0x10000092, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 31 | 0x456984 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000092, 8), (const, 0x8, 8) | inferred |
| 32 | 0x45698c | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 33 | 0x45698c | if ((unique, 0x31600, 1)) goto (ram, 0x4569ac, 1) |  | (ram, 0x4569ac, 1), (unique, 0x31600, 1) | inferred |
| 34 | 0x456990 | (register, 0x4010, 8) = int_left((register, 0x40b0, 8), (const, 0x3, 8)) | (register, 0x4010, 8) | (register, 0x40b0, 8), (const, 0x3, 8) | inferred |
| 35 | 0x45699c | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x40a8, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (... | inferred |
| 36 | 0x4569a4 | (ram, 0x32dd10, 8)((register, 0x40a8, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40a8, 8) | inferred |
| 37 | 0x4569a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x4569a8 | (register, 0x40b0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b0, 8) | (unique, 0x48f00, 4) | inferred |
| 39 | 0x4569a8 | (unique, 0x100000a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 40 | 0x4569a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a2, 8), (const, 0x4, 8) | inferred |
| 41 | 0x4569ac | *((unique, 0x100000ba, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000ba, 8), (unique, 0x22f00, 4) | exact |
| 42 | 0x4569ac | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 43 | 0x4569ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 44 | 0x4569ac | (unique, 0x100000ba, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x4569b0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 46 | 0x4569b0 | (unique, 0x100000c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 47 | 0x4569b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c2, 8), (const, 0x8, 8) | inferred |
| 48 | 0x4569b4 | branch((ram, 0x4569bc, 1)) |  | (ram, 0x4569bc, 1) | inferred |
| 49 | 0x4569b8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x4569b8 | (unique, 0x100000d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000d2, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 51 | 0x4569b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d2, 8), (const, 0x8, 8) | inferred |
| 52 | 0x4569bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x4569bc | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 54 | 0x4569bc | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 55 | 0x4569bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 56 | 0x4569c0 | *((unique, 0xe300, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8) | exact |
| 57 | 0x4569c0 | (unique, 0xe300, 8) = ptradd((register, 0x40a0, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x40a0, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 58 | 0x4569c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x4569c4 | (unique, 0x100000f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000f2, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 60 | 0x4569c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f2, 8), (const, 0x4, 8) | inferred |
| 61 | 0x4569c8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x4569c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 63 | 0x4569cc | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 64 | 0x4569d0 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 65 | 0x4569d0 | (unique, 0x1000010a, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000010a, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 66 | 0x4569d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010a, 8), (const, 0x4, 8) | inferred |
| 67 | 0x4569d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000011a, 8) | exact |
| 68 | 0x4569d4 | (unique, 0x1000011a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x4569d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x4569d8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 71 | 0x4569dc | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 72 | 0x4569e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 73 | 0x4569e0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8e, 8) | inferred |
| 74 | 0x4569e4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 75 | 0x4569e4 | if ((unique, 0x31500, 1)) goto (ram, 0x456a28, 1) |  | (ram, 0x456a28, 1), (unique, 0x31500, 1) | inferred |
| 76 | 0x4569e8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 77 | 0x4569e8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8e, 8) | inferred |
| 78 | 0x4569ec | branch((ram, 0x456a28, 1)) |  | (ram, 0x456a28, 1) | inferred |
| 79 | 0x4569f0 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 80 | 0x4569f4 | (unique, 0xab00, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0xab00, 8) | (unique, 0x78c00, 4) | inferred |
| 81 | 0x4569f4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 82 | 0x4569f4 | (unique, 0xe300, 8) = ptradd((unique, 0x48400, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x48400, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 83 | 0x4569f8 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 84 | 0x4569f8 | (unique, 0x1000013a, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000013a, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 85 | 0x4569f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013a, 8), (const, 0x4, 8) | inferred |
| 86 | 0x4569fc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x4569fc | if ((unique, 0x31600, 1)) goto (ram, 0x456a14, 1) |  | (ram, 0x456a14, 1), (unique, 0x31600, 1) | inferred |
| 88 | 0x456a00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000014a, 8) | exact |
| 89 | 0x456a00 | (unique, 0x1000014a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x456a04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x456a04 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 92 | 0x456a08 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 93 | 0x456a0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 94 | 0x456a0c | (unique, 0x10000152, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000152, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 95 | 0x456a0c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000152, 8), (const, 0x8, 8) | inferred |
| 96 | 0x456a10 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 97 | 0x456a10 | (unique, 0x10000162, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000162, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 98 | 0x456a10 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000162, 8), (const, 0x4, 8) | inferred |
| 99 | 0x456a14 | (unique, 0x78c00, 4) = (register, 0x4048, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 100 | 0x456a14 | (register, 0x4040, 8) = phi((unique, 0x48400, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x48400, 8), (register, 0x4040, 8) | inferred |
| 101 | 0x456a14 | (register, 0x4048, 4) = phi((unique, 0x78c00, 4), (unique, 0x48f00, 4)) | (register, 0x4048, 4) | (unique, 0x78c00, 4), (unique, 0x48f00, 4) | inferred |
| 102 | 0x456a18 | (unique, 0xab00, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0xab00, 8) | (unique, 0x78c00, 4) | inferred |
| 103 | 0x456a18 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 104 | 0x456a18 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 105 | 0x456a1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000017a, 8) | exact |
| 106 | 0x456a1c | (unique, 0x1000017a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 107 | 0x456a20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x456a20 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 109 | 0x456a24 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 110 | 0x456a28 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 111 | 0x456a28 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 112 | 0x456a3c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x456920\n0x456940"]
    BB1["Block 1\n0x456944\n0x456950"]
    BB2["Block 2\n0x4569f0\n0x4569fc"]
    BB3["Block 3\n0x456a00\n0x456a10"]
    BB4["Block 4\n0x456a14\n0x456a24"]
    BB5["Block 5\n0x456954\n0x456960"]
    BB6["Block 6\n0x4569b8\n0x4569b8"]
    BB7["Block 7\n0x456964\n0x45698c"]
    BB8["Block 8\n0x456990\n0x4569a8"]
    BB9["Block 9\n0x4569ac\n0x4569b4"]
    BB10["Block 10\n0x4569bc\n0x4569e4"]
    BB11["Block 11\n0x4569e8\n0x4569ec"]
    BB12["Block 12\n0x456a28\n0x456a3c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB12
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x456920 | 0x456940 | 0 | 2 |
| 1 | 0x456944 | 0x456950 | 1 | 2 |
| 2 | 0x4569f0 | 0x4569fc | 1 | 2 |
| 3 | 0x456a00 | 0x456a10 | 1 | 1 |
| 4 | 0x456a14 | 0x456a24 | 2 | 1 |
| 5 | 0x456954 | 0x456960 | 2 | 2 |
| 6 | 0x4569b8 | 0x4569b8 | 1 | 1 |
| 7 | 0x456964 | 0x45698c | 1 | 2 |
| 8 | 0x456990 | 0x4569a8 | 1 | 1 |
| 9 | 0x4569ac | 0x4569b4 | 2 | 1 |
| 10 | 0x4569bc | 0x4569e4 | 2 | 2 |
| 11 | 0x4569e8 | 0x4569ec | 1 | 1 |
| 12 | 0x456a28 | 0x456a3c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x456920\n0x456943"]
    BB1["Block 1\n0x456944\n0x456953"]
    BB2["Block 2\n0x456954\n0x456963"]
    BB3["Block 3\n0x456964\n0x45698f"]
    BB4["Block 4\n0x456990\n0x4569ab"]
    BB5["Block 5\n0x4569ac\n0x4569b7"]
    BB6["Block 6\n0x4569b8\n0x4569bb"]
    BB7["Block 7\n0x4569bc\n0x4569e7"]
    BB8["Block 8\n0x4569e8\n0x4569ef"]
    BB9["Block 9\n0x4569f0\n0x4569ff"]
    BB10["Block 10\n0x456a00\n0x456a13"]
    BB11["Block 11\n0x456a14\n0x456a27"]
    BB12["Block 12\n0x456a28\n0x456a3f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB12
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x456920 | 0x456943 | 9 |
| 1 | 0x456944 | 0x456953 | 4 |
| 2 | 0x456954 | 0x456963 | 4 |
| 3 | 0x456964 | 0x45698f | 11 |
| 4 | 0x456990 | 0x4569ab | 7 |
| 5 | 0x4569ac | 0x4569b7 | 3 |
| 6 | 0x4569b8 | 0x4569bb | 1 |
| 7 | 0x4569bc | 0x4569e7 | 11 |
| 8 | 0x4569e8 | 0x4569ef | 2 |
| 9 | 0x4569f0 | 0x4569ff | 4 |
| 10 | 0x456a00 | 0x456a13 | 5 |
| 11 | 0x456a14 | 0x456a27 | 5 |
| 12 | 0x456a28 | 0x456a3f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 5 | 10 |
| 10 | 11 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | MobileMenu * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x100000ba, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessPending["ProcessPending"]
    RemoveTopScreen_caller["RemoveTopScreen"]
    RemoveTopScreen_caller --> ProcessPending
    PushScreen_caller["PushScreen"]
    PushScreen_caller --> ProcessPending
    InitForRetry_caller["InitForRetry"]
    InitForRetry_caller --> ProcessPending
    SaveFailed_caller["SaveFailed"]
    SaveFailed_caller --> ProcessPending
    LoadFailed_caller["LoadFailed"]
    LoadFailed_caller --> ProcessPending
    AddScreen_caller["AddScreen"]
    AddScreen_caller --> ProcessPending
    InitForPause_caller["InitForPause"]
    InitForPause_caller --> ProcessPending
    InitForTitle_caller["InitForTitle"]
    InitForTitle_caller --> ProcessPending
    InitForSignedOut_caller["InitForSignedOut"]
    InitForSignedOut_caller --> ProcessPending
    UpdateDownload_caller["UpdateDownload"]
    UpdateDownload_caller --> ProcessPending
    Update_caller["Update"]
    Update_caller --> ProcessPending
    InitForSave_caller["InitForSave"]
    InitForSave_caller --> ProcessPending
    InitForDownload_caller["InitForDownload"]
    InitForDownload_caller --> ProcessPending
    InitForNag_caller["InitForNag"]
    InitForNag_caller --> ProcessPending
    ProcessPending_caller["ProcessPending"]
    ProcessPending_caller --> ProcessPending
    malloc_callee["malloc"]
    ProcessPending -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    ProcessPending -->|"call"| memcpy_callee
    free_callee["free"]
    ProcessPending -->|"call"| free_callee
    None_callee[""]
    ProcessPending --->|"indirect"| None_callee
    None_callee[""]
    ProcessPending --->|"indirect"| None_callee
    None_callee[""]
    ProcessPending --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveTopScreen` | `MobileMenu` | `0x454738` |
| `PushScreen` | `MenuScreen` | `0x4544e8` |
| `InitForRetry` | `MobileMenu` | `0x457830` |
| `SaveFailed` | `MobileMenu` | `0x457a04` |
| `LoadFailed` | `MobileMenu` | `0x457940` |
| `AddScreen` | `MobileMenu` | `0x4545f8` |
| `InitForPause` | `MobileMenu` | `0x457130` |
| `InitForTitle` | `MobileMenu` | `0x457588` |
| `InitForSignedOut` | `MobileMenu` | `0x457638` |
| `UpdateDownload` | `MobileMenu` | `0x452e04` |
| `Update` | `MobileMenu` | `0x456a7c` |
| `InitForSave` | `MobileMenu` | `0x457700` |
| `InitForDownload` | `MobileMenu` | `0x4575f0` |
| `InitForNag` | `MobileMenu` | `0x457af4` |
| `ProcessPending` | `MobileMenu` | `0x31c250` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x456980` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x45699c` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x4569a4` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4569dc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x456a08` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x456a24` | Yes | No |  |

## Reference Graph

**Incoming:** 19 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f1d8` | — | — | DATA | No | Yes |
| `0x31c25c` | MobileMenu::ProcessPending | MobileMenu | COMPUTED_CALL | Yes | Yes |
| `0x86e8f8` | — | — | INDIRECTION | No | Yes |
| `0x8a7750` | — | — | DATA | No | Yes |
| `0x452ee4` | MobileMenu::UpdateDownload | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x454540` | MenuScreen::PushScreen | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x454624` | MobileMenu::AddScreen | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x454768` | MobileMenu::RemoveTopScreen | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x456e78` | MobileMenu::Update | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4571b4` | MobileMenu::InitForPause | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4575dc` | MobileMenu::InitForTitle | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457624` | MobileMenu::InitForDownload | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4576ec` | MobileMenu::InitForSignedOut | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4577e4` | MobileMenu::InitForSave | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45791c` | MobileMenu::InitForRetry | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4579ec` | MobileMenu::LoadFailed | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457aac` | MobileMenu::SaveFailed | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457bf4` | MobileMenu::InitForNag | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | MobileMenu::ProcessPending | MobileMenu | WRITE | Yes | Yes |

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

