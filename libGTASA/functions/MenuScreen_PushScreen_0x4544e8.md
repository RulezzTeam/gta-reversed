# Function: `PushScreen`

> **Qualified Name:** `MenuScreen::PushScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4544e8` |
| **Signature** | `void PushScreen(MenuScreen * toPush, bool immediate)` |
| **Return Type** | `void` |
| **Namespace** | `MenuScreen` |
| **Class** | `MenuScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 68 |
| **Body Range** | `0x4544e8` .. `0x4545f7` |

## Function Metadata

**Comment:**

MobileMenu.cpp:1123
DWARF DIE: 2cb6e4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4544e8
 * Qualified namespace: MenuScreen
 * Class / struct (namespace): MenuScreen
 * Signature: void PushScreen(MenuScreen * toPush, bool immediate)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: ProcessPending @ 0x456920 | MobileMenu
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: ulong | ulong
 * TYPE: MenuScreen * * | MenuScreen
 * TYPE: uint | uint
 * TYPE: bool | bool
 */

/* MobileMenu.cpp:1123
   DWARF DIE: 2cb6e4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void MenuScreen::PushScreen(MenuScreen *toPush,bool immediate)

{
  uint uVar1;
  MenuScreen **__ptr;
  MenuScreen **__dest;
  ulong uVar2;
  
                    /* Begin: inline uint n(OSArray<MenuScreen_*> * this) */
  if (gMobileMenu.screenStack.numEntries != 0) {
                    /* Begin: inline MenuScreen * * Last(OSArray<MenuScreen_*> * this) */
    (*toPush->_vptr_MenuScreen[5])
              (toPush,gMobileMenu.screenStack.dataPtr[gMobileMenu.screenStack.numEntries - 1]);
  }
                    /* Begin: inline void AddScreen(MobileMenu * this, MenuScreen * toAdd, bool
                       immediate) */
  if (gMobileMenu.pendingScreen != (MenuScreen *)0x0) {
    MobileMenu::ProcessPending(&gMobileMenu);
  }
  if (!immediate) {
    gMobileMenu.pendingScreen = toPush;
    return;
  }
                    /* Begin: inline uint Add(OSArray<MenuScreen_*> * this, MenuScreen * * Item) */
  uVar2 = (ulong)gMobileMenu.screenStack.numEntries;
                    /* Begin: inline void CheckSize(OSArray<MenuScreen_*> * this, uint neededSize)
                        */
  uVar1 = gMobileMenu.screenStack.numAlloced;
  __dest = gMobileMenu.screenStack.dataPtr;
  if (gMobileMenu.screenStack.numAlloced < gMobileMenu.screenStack.numEntries + 1) {
    uVar1 = ((gMobileMenu.screenStack.numEntries + 1) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MenuScreen_*> * this, uint newSize)
                       Unresolved local var: MenuScreen * * newPtr@[???] */
    __dest = malloc((ulong)uVar1 << 3);
    __ptr = gMobileMenu.screenStack.dataPtr;
    if (gMobileMenu.screenStack.dataPtr != (MenuScreen **)0x0) {
      memcpy(__dest,gMobileMenu.screenStack.dataPtr,uVar2 << 3);
      free(__ptr);
      uVar2 = (ulong)gMobileMenu.screenStack.numEntries;
    }
  }
  gMobileMenu.screenStack.dataPtr = __dest;
  gMobileMenu.screenStack.numAlloced = uVar1;
  gMobileMenu.screenStack.dataPtr[uVar2] = toPush;
  gMobileMenu.screenStack.numEntries = gMobileMenu.screenStack.numEntries + 1;
                    /* WARNING: Could not recover jumptable at 0x004545f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*toPush->_vptr_MenuScreen[4])(toPush);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x454510` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9be7a4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1 | `0x454510` | **CBRANCH** | `` | `(ram, 0x454530, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x454514` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000053, 8)` | Load value from memory address |
| 3 | `0x454514` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x45451c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1, 4)` | Integer subtraction |
| 5 | `0x45451c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x454524` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x454524` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x454528` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9 | `0x454528` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x45452c` | **CALLIND** | `` | `(register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 11 | `0x45452c` | **INDIRECT** | `(ram, 0x9be7a0, 4)` | `(ram, 0x9be7a0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x45452c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x45452c` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x45452c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x454530` | **MULTIEQUAL** | `(ram, 0x9be7a0, 4)` | `(ram, 0x9be7a0, 4), (ram, 0x9be7a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x454530` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x454530` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x454530` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x454534` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be7b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x454534` | **CBRANCH** | `` | `(ram, 0x454544, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x454540` | **CALL** | `` | `(ram, 0x456920, 8), (unique, 0x1000004b, 8)` | Direct function call |
| 22 | `0x454540` | **INDIRECT** | `(ram, 0x9be7a0, 4)` | `(ram, 0x9be7a0, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x454540` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x454540` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x454540` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x454540` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x454544` | **CBRANCH** | `` | `(ram, 0x4545ac, 1), (unique, 0x10000073, 1)` | Conditional branch based on boolean condition |
| 28 | `0x454544` | **MULTIEQUAL** | `(ram, 0x9be7a0, 4)` | `(ram, 0x9be7a0, 4), (ram, 0x9be7a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x454544` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x454544` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x454544` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x454544` | **BOOL_NEGATE** | `(unique, 0x10000073, 1)` | `(register, 0x4008, 1)` | Boolean NOT (logical negation) |
| 33 | `0x454548` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(ram, 0x9be7a4, 4)` | Zero-extend integer to a larger bit-width |
| 34 | `0x45454c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1, 4)` | Integer addition |
| 35 | `0x454550` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be7a0, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 36 | `0x454554` | **CBRANCH** | `` | `(ram, 0x4545c4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 37 | `0x454554` | **COPY** | `(unique, 0x1000008d, 4)` | `(ram, 0x9be7a0, 4)` | Direct copy/assignment of a value |
| 38 | `0x454554` | **COPY** | `(unique, 0x1000009d, 8)` | `(ram, 0x9be7a8, 8)` | Direct copy/assignment of a value |
| 39 | `0x45455c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 40 | `0x45456c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 41 | `0x45456c` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 42 | `0x45456c` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 43 | `0x454570` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x40c0, 8), (const, 0x3, 8)` | Left bit shift |
| 44 | `0x454574` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 45 | `0x454574` | **INDIRECT** | `(ram, 0x9be7a0, 4)` | `(ram, 0x9be7a0, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x454574` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x454574` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x454574` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x454574` | **COPY** | `(unique, 0x10000085, 8)` | `(ram, 0x9be7a8, 8)` | Direct copy/assignment of a value |
| 50 | `0x454580` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be7a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 51 | `0x454580` | **CBRANCH** | `` | `(ram, 0x4545a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 52 | `0x454580` | **COPY** | `(unique, 0x10000091, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 53 | `0x454580` | **COPY** | `(unique, 0x100000a5, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 54 | `0x454584` | **INT_LEFT** | `(register, 0x4010, 8)` | `(unique, 0x48200, 8), (const, 0x3, 8)` | Left bit shift |
| 55 | `0x454590` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be7a8, 8), (regis...` | Direct function call |
| 56 | `0x454590` | **INDIRECT** | `(ram, 0x9be7a0, 4)` | `(ram, 0x9be7a0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x454590` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x454590` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x454590` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x454598` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10000085, 8)` | Direct function call |
| 61 | `0x454598` | **INDIRECT** | `(ram, 0x9be7a0, 4)` | `(ram, 0x9be7a0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x454598` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x454598` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x454598` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x45459c` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(ram, 0x9be7a4, 4)` | Zero-extend integer to a larger bit-width |
| 66 | `0x45459c` | **COPY** | `(unique, 0x10000095, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 67 | `0x45459c` | **COPY** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 68 | `0x4545ac` | **COPY** | `(ram, 0x9be7b0, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 69 | `0x4545c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 70 | `0x4545c0` | **COPY** | `(ram, 0x9be7a0, 4)` | `(ram, 0x9be7a0, 4)` | Direct copy/assignment of a value |
| 71 | `0x4545c0` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 72 | `0x4545c0` | **COPY** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8)` | Direct copy/assignment of a value |
| 73 | `0x4545c0` | **COPY** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8)` | Direct copy/assignment of a value |
| 74 | `0x4545c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 75 | `0x4545c8` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x48200, 8), (unique, 0x48200, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x4545c8` | **INDIRECT** | `(ram, 0x9be7a0, 4)` | `(ram, 0x9be7a0, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4545c8` | **MULTIEQUAL** | `(unique, 0x10000099, 4)` | `(unique, 0x1000008d, 4), (unique, 0x10000091, 4), (unique, 0x10000095...` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x4545c8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4545c8` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x4545c8` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4545c8` | **MULTIEQUAL** | `(unique, 0x100000b5, 8)` | `(unique, 0x1000009d, 8), (unique, 0x100000a5, 8), (unique, 0x100000ad...` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x4545c8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4545c8` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x4545c8` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x9be7a8, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x4545c8` | **COPY** | `(ram, 0x9be7a0, 4)` | `(unique, 0x10000099, 4)` | Direct copy/assignment of a value |
| 86 | `0x4545c8` | **COPY** | `(ram, 0x9be7a8, 8)` | `(unique, 0x100000b5, 8)` | Direct copy/assignment of a value |
| 87 | `0x4545d4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1, 4)` | Integer addition |
| 88 | `0x4545dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006b, 8)` | Load value from memory address |
| 89 | `0x4545dc` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4545ec` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x4545ec` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x4545f4` | **CALLIND** | `` | `(register, 0x4008, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 93 | `0x4545f4` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 94 | `0x4545f4` | **INDIRECT** | `(ram, 0x9be7a0, 4)` | `(ram, 0x9be7a0, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4545f4` | **COPY** | `(ram, 0x9be7a0, 4)` | `(ram, 0x9be7a0, 4)` | Direct copy/assignment of a value |
| 96 | `0x4545f4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(unique, 0x22f00, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4545f4` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 98 | `0x4545f4` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4545f4` | **COPY** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8)` | Direct copy/assignment of a value |
| 100 | `0x4545f4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4545f4` | **COPY** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| INT_MULT | Integer multiplication |
| INT_DIV | Unsigned integer division |
| INT_LEFT | Left bit shift |
| RETURN | Return from current function |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (unique, 0x48200, 8) | ? | — | 77 | 438 | 361 |
| uVar2 | (register, 0x40b8, 8) | ? | — | 438 | 596 | 158 |
| uVar2 | (register, 0x40b8, 8) | ? | — | 132 | 438 | 306 |
| __dest | (unique, 0x1000009d, 8) | ? | — | 577 | 607 | 30 |
| __dest | (unique, 0x100000a5, 8) | ? | — | 577 | 608 | 31 |
| __dest | (unique, 0x100000ad, 8) | ? | — | 577 | 609 | 32 |
| __dest | (unique, 0x100000b5, 8) | ? | — | 577 | 610 | 33 |
| __dest | (register, 0x4000, 8) | ? | — | 116 | 609 | 493 |
| __ptr | (unique, 0x10000085, 8) | ? | — | 129 | 602 | 473 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 110 | 605 | 495 |
| uVar1 | (unique, 0x1000008d, 4) | ? | — | 551 | 603 | 52 |
| uVar1 | (unique, 0x10000091, 4) | ? | — | 551 | 604 | 53 |
| uVar1 | (unique, 0x10000095, 4) | ? | — | 551 | 605 | 54 |
| uVar1 | (unique, 0x10000099, 4) | ? | — | 551 | 606 | 55 |
| toPush | (register, 0x4000, 8) | ? | — | 57 | 597 | 540 |
| immediate | (register, 0x4008, 1) | ? | — | 598 | 598 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| toPush | MenuScreen * | 1 |
| immediate | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x40b8, 8) | 0x4545c8 | PTRADD@0x4545c8 |
| __dest | (unique, 0x100000b5, 8) | 0x4545c8 | COPY@0x4545c8 |
| uVar1 | (unique, 0x10000099, 4) | 0x4545c8 | COPY@0x4545c8 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 41

## Decompiler AST

Nodes: 215 | Edges: 214

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4544e8 | — |
| block_1 | BlockNode | B1 | 0x454514 | — |
| block_2 | BlockNode | B2 | 0x454530 | — |
| block_3 | BlockNode | B3 | 0x454538 | — |
| block_4 | BlockNode | B4 | 0x454544 | — |
| block_5 | BlockNode | B5 | 0x454548 | — |
| block_6 | BlockNode | B6 | 0x454558 | — |
| block_7 | BlockNode | B7 | 0x454584 | — |
| block_8 | BlockNode | B8 | 0x4545c8 | — |
| block_9 | BlockNode | B9 | 0x4545ac | — |
| stmt_0 | StmtNode | assignment | 0x454510 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0x9be7a4, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x454510 | 1 |
| expr_3 | ExprNode | None (ram, 0x454530, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | load | 0x454514 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000053, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x454514 | 3 |
| expr_7 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x45451c | 4 |
| expr_9 | ExprNode | (unique, 0x78c00, 4) (ram, 0x9be7a4, 4), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x45451c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x78c00, 4) | — | — |
| stmt_12 | StmtNode | load | 0x454524 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x454524 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | load | 0x454528 | 8 |
| expr_17 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x454528 | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | call | 0x45452c | 10 |
| expr_21 | ExprNode | None (register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x45452c | 11 |
| expr_23 | ExprNode | (ram, 0x9be7a0, 4) (ram, 0x9be7a0, 4), (const, 0x39, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x45452c | 12 |
| expr_25 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x39, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x45452c | 13 |
| expr_27 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x39, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x45452c | 14 |
| expr_29 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x39, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x454530 | 15 |
| expr_31 | ExprNode | (ram, 0x9be7a0, 4) (ram, 0x9be7a0, 4), (ram, 0x9be7a0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x454530 | 16 |
| expr_33 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x454530 | 17 |
| expr_35 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x454530 | 18 |
| expr_37 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x454534 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (ram, 0x9be7b0, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x454534 | 20 |
| expr_41 | ExprNode | None (ram, 0x454544, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | call | 0x454540 | 21 |
| expr_43 | ExprNode | None (ram, 0x456920, 8), (unique, 0x1000004b, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x454540 | 22 |
| expr_45 | ExprNode | (ram, 0x9be7a0, 4) (ram, 0x9be7a0, 4), (const, 0x42, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x454540 | 23 |
| expr_47 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x42, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x454540 | 24 |
| expr_49 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x42, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x454540 | 25 |
| expr_51 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x42, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x454540 | 26 |
| expr_53 | ExprNode | (unique, 0x1000004b, 8) (const, 0x0, 8), (const, 0x9be780, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x454544 | 27 |
| expr_55 | ExprNode | None (ram, 0x4545ac, 1), (unique, 0x10000073, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x454544 | 28 |
| expr_57 | ExprNode | (ram, 0x9be7a0, 4) (ram, 0x9be7a0, 4), (ram, 0x9be7a0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x454544 | 29 |
| expr_59 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x454544 | 30 |
| expr_61 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x454544 | 31 |
| expr_63 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x454544 | 32 |
| expr_65 | ExprNode | (unique, 0x10000073, 1) (register, 0x4008, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x454548 | 33 |
| expr_67 | ExprNode | (unique, 0x48200, 8) (ram, 0x9be7a4, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x45454c | 34 |
| expr_69 | ExprNode | (unique, 0x22f00, 4) (ram, 0x9be7a4, 4), (const, 0x1, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x454550 | 35 |
| expr_71 | ExprNode | (register, 0x105, 1) (ram, 0x9be7a0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x454554 | 36 |
| expr_73 | ExprNode | None (ram, 0x4545c4, 1), (register, 0x105, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x454554 | 37 |
| expr_75 | ExprNode | (unique, 0x1000008d, 4) (ram, 0x9be7a0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x454554 | 38 |
| expr_77 | ExprNode | (unique, 0x1000009d, 8) (ram, 0x9be7a8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x45455c | 39 |
| expr_79 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x45456c | 40 |
| expr_81 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x45456c | 41 |
| expr_83 | ExprNode | (register, 0x40c0, 8) (unique, 0x22f00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x45456c | 42 |
| expr_85 | ExprNode | (register, 0x4040, 4) (unique, 0x4fd00, 4), (const, 0x3, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x454570 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (register, 0x40c0, 8), (const, 0x3, 8) | — | — |
| stmt_88 | StmtNode | call | 0x454574 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x454574 | 45 |
| expr_91 | ExprNode | (ram, 0x9be7a0, 4) (ram, 0x9be7a0, 4), (const, 0x74, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x454574 | 46 |
| expr_93 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x74, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x454574 | 47 |
| expr_95 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x74, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x454574 | 48 |
| expr_97 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x74, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x454574 | 49 |
| expr_99 | ExprNode | (unique, 0x10000085, 8) (ram, 0x9be7a8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x454580 | 50 |
| expr_101 | ExprNode | (unique, 0x31600, 1) (ram, 0x9be7a8, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x454580 | 51 |
| expr_103 | ExprNode | None (ram, 0x4545a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x454580 | 52 |
| expr_105 | ExprNode | (unique, 0x10000091, 4) (unique, 0x22f00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x454580 | 53 |
| expr_107 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x454584 | 54 |
| expr_109 | ExprNode | (register, 0x4010, 8) (unique, 0x48200, 8), (const, 0x3, 8) | — | — |
| stmt_110 | StmtNode | call | 0x454590 | 55 |
| expr_111 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be7a8, 8), (register... | — | — |
| stmt_112 | StmtNode | assignment | 0x454590 | 56 |
| expr_113 | ExprNode | (ram, 0x9be7a0, 4) (ram, 0x9be7a0, 4), (const, 0x7e, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x454590 | 57 |
| expr_115 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x7e, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x454590 | 58 |
| expr_117 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x7e, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x454590 | 59 |
| expr_119 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x7e, 4) | — | — |
| stmt_120 | StmtNode | call | 0x454598 | 60 |
| expr_121 | ExprNode | None (ram, 0x32dd10, 8), (unique, 0x10000085, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x454598 | 61 |
| expr_123 | ExprNode | (ram, 0x9be7a0, 4) (ram, 0x9be7a0, 4), (const, 0x81, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x454598 | 62 |
| expr_125 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x81, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x454598 | 63 |
| expr_127 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x81, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x454598 | 64 |
| expr_129 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x81, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x45459c | 65 |
| expr_131 | ExprNode | (register, 0x40b8, 8) (ram, 0x9be7a4, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x45459c | 66 |
| expr_133 | ExprNode | (unique, 0x10000095, 4) (unique, 0x22f00, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x45459c | 67 |
| expr_135 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4545ac | 68 |
| expr_137 | ExprNode | (ram, 0x9be7b0, 8) (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | return | 0x4545c0 | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4545c0 | 70 |
| expr_141 | ExprNode | (ram, 0x9be7a0, 4) (ram, 0x9be7a0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4545c0 | 71 |
| expr_143 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4545c0 | 72 |
| expr_145 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4545c0 | 73 |
| expr_147 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8) | — | — |
| stmt_148 | StmtNode | store | 0x4545c8 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4545c8 | 75 |
| expr_151 | ExprNode | (register, 0x40b8, 8) (unique, 0x48200, 8), (unique, 0x48200, 8), (register, ... | — | — |
| stmt_152 | StmtNode | assignment | 0x4545c8 | 76 |
| expr_153 | ExprNode | (ram, 0x9be7a0, 4) (ram, 0x9be7a0, 4), (const, 0x8f, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4545c8 | 77 |
| expr_155 | ExprNode | (unique, 0x10000099, 4) (unique, 0x1000008d, 4), (unique, 0x10000091, 4), (un... | — | — |
| stmt_156 | StmtNode | assignment | 0x4545c8 | 78 |
| expr_157 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x8f, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4545c8 | 79 |
| expr_159 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4545c8 | 80 |
| expr_161 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x8f, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4545c8 | 81 |
| expr_163 | ExprNode | (unique, 0x100000b5, 8) (unique, 0x1000009d, 8), (unique, 0x100000a5, 8), (un... | — | — |
| stmt_164 | StmtNode | assignment | 0x4545c8 | 82 |
| expr_165 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x8f, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4545c8 | 83 |
| expr_167 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4545c8 | 84 |
| expr_169 | ExprNode | (unique, 0xe300, 8) (ram, 0x9be7a8, 8), (register, 0x40b8, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4545c8 | 85 |
| expr_171 | ExprNode | (ram, 0x9be7a0, 4) (unique, 0x10000099, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4545c8 | 86 |
| expr_173 | ExprNode | (ram, 0x9be7a8, 8) (unique, 0x100000b5, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4545d4 | 87 |
| expr_175 | ExprNode | (unique, 0x22f00, 4) (ram, 0x9be7a4, 4), (const, 0x1, 4) | — | — |
| stmt_176 | StmtNode | load | 0x4545dc | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000006b, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4545dc | 89 |
| expr_179 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | load | 0x4545ec | 90 |
| expr_181 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4545ec | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | call | 0x4545f4 | 92 |
| expr_185 | ExprNode | None (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_186 | StmtNode | return | 0x4545f4 | 93 |
| expr_187 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4545f4 | 94 |
| expr_189 | ExprNode | (ram, 0x9be7a0, 4) (ram, 0x9be7a0, 4), (const, 0xbb, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4545f4 | 95 |
| expr_191 | ExprNode | (ram, 0x9be7a0, 4) (ram, 0x9be7a0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4545f4 | 96 |
| expr_193 | ExprNode | (ram, 0x9be7a4, 4) (unique, 0x22f00, 4), (const, 0xbb, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4545f4 | 97 |
| expr_195 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4545f4 | 98 |
| expr_197 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xbb, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4545f4 | 99 |
| expr_199 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4545f4 | 100 |
| expr_201 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xbb, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4545f4 | 101 |
| expr_203 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x454510 | (unique, 0x31500, 1) = int_notequal((ram, 0x9be7a4, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9be7a4, 4), (const, 0x0, 4) | inferred |
| 1 | 0x454510 | if ((unique, 0x31500, 1)) goto (ram, 0x454530, 1) |  | (ram, 0x454530, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x454514 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000053, 8) | exact |
| 3 | 0x454514 | (unique, 0x10000053, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x45451c | (unique, 0x78c00, 4) = (ram, 0x9be7a4, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0x9be7a4, 4), (const, 0x1, 4) | exact |
| 5 | 0x45451c | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 6 | 0x454524 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x454524 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 8 | 0x454528 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 9 | 0x454528 | (unique, 0xe300, 8) = ptradd((ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 10 | 0x45452c | (register, 0x4048, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 11 | 0x45452c | (ram, 0x9be7a0, 4) = indirect((ram, 0x9be7a0, 4), (const, 0x39, 4)) | (ram, 0x9be7a0, 4) | (ram, 0x9be7a0, 4), (const, 0x39, 4) | inferred |
| 12 | 0x45452c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x39, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x39, 4) | inferred |
| 13 | 0x45452c | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x39, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x39, 4) | inferred |
| 14 | 0x45452c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x39, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x39, 4) | inferred |
| 15 | 0x454530 | (ram, 0x9be7a0, 4) = phi((ram, 0x9be7a0, 4), (ram, 0x9be7a0, 4)) | (ram, 0x9be7a0, 4) | (ram, 0x9be7a0, 4), (ram, 0x9be7a0, 4) | inferred |
| 16 | 0x454530 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 17 | 0x454530 | (ram, 0x9be7a8, 8) = phi((ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | inferred |
| 18 | 0x454530 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 19 | 0x454534 | (unique, 0x31600, 1) = int_notequal((ram, 0x9be7b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9be7b0, 8), (const, 0x0, 8) | inferred |
| 20 | 0x454534 | if ((unique, 0x31600, 1)) goto (ram, 0x454544, 1) |  | (ram, 0x454544, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x454540 | (ram, 0x456920, 8)((unique, 0x1000004b, 8)) |  | (ram, 0x456920, 8), (unique, 0x1000004b, 8) | inferred |
| 22 | 0x454540 | (ram, 0x9be7a0, 4) = indirect((ram, 0x9be7a0, 4), (const, 0x42, 4)) | (ram, 0x9be7a0, 4) | (ram, 0x9be7a0, 4), (const, 0x42, 4) | inferred |
| 23 | 0x454540 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x42, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x42, 4) | inferred |
| 24 | 0x454540 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x42, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x42, 4) | inferred |
| 25 | 0x454540 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x42, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x42, 4) | inferred |
| 26 | 0x454540 | (unique, 0x1000004b, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x1000004b, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 27 | 0x454544 | if ((unique, 0x10000073, 1)) goto (ram, 0x4545ac, 1) |  | (ram, 0x4545ac, 1), (unique, 0x10000073, 1) | inferred |
| 28 | 0x454544 | (ram, 0x9be7a0, 4) = phi((ram, 0x9be7a0, 4), (ram, 0x9be7a0, 4)) | (ram, 0x9be7a0, 4) | (ram, 0x9be7a0, 4), (ram, 0x9be7a0, 4) | inferred |
| 29 | 0x454544 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 30 | 0x454544 | (ram, 0x9be7a8, 8) = phi((ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | inferred |
| 31 | 0x454544 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 32 | 0x454544 | (unique, 0x10000073, 1) = bool_negate((register, 0x4008, 1)) | (unique, 0x10000073, 1) | (register, 0x4008, 1) | inferred |
| 33 | 0x454548 | (unique, 0x48200, 8) = int_zext((ram, 0x9be7a4, 4)) | (unique, 0x48200, 8) | (ram, 0x9be7a4, 4) | inferred |
| 34 | 0x45454c | (unique, 0x22f00, 4) = (ram, 0x9be7a4, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x9be7a4, 4), (const, 0x1, 4) | exact |
| 35 | 0x454550 | (register, 0x105, 1) = int_less((ram, 0x9be7a0, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (ram, 0x9be7a0, 4), (unique, 0x22f00, 4) | inferred |
| 36 | 0x454554 | if ((register, 0x105, 1)) goto (ram, 0x4545c4, 1) |  | (ram, 0x4545c4, 1), (register, 0x105, 1) | inferred |
| 37 | 0x454554 | (unique, 0x1000008d, 4) = copy((ram, 0x9be7a0, 4)) | (unique, 0x1000008d, 4) | (ram, 0x9be7a0, 4) | inferred |
| 38 | 0x454554 | (unique, 0x1000009d, 8) = copy((ram, 0x9be7a8, 8)) | (unique, 0x1000009d, 8) | (ram, 0x9be7a8, 8) | inferred |
| 39 | 0x45455c | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 40 | 0x45456c | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 41 | 0x45456c | (register, 0x40c0, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40c0, 8) | (unique, 0x22f00, 4) | inferred |
| 42 | 0x45456c | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 43 | 0x454570 | (register, 0x4000, 8) = int_left((register, 0x40c0, 8), (const, 0x3, 8)) | (register, 0x4000, 8) | (register, 0x40c0, 8), (const, 0x3, 8) | inferred |
| 44 | 0x454574 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 45 | 0x454574 | (ram, 0x9be7a0, 4) = indirect((ram, 0x9be7a0, 4), (const, 0x74, 4)) | (ram, 0x9be7a0, 4) | (ram, 0x9be7a0, 4), (const, 0x74, 4) | inferred |
| 46 | 0x454574 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x74, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x74, 4) | inferred |
| 47 | 0x454574 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x74, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x74, 4) | inferred |
| 48 | 0x454574 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x74, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x74, 4) | inferred |
| 49 | 0x454574 | (unique, 0x10000085, 8) = copy((ram, 0x9be7a8, 8)) | (unique, 0x10000085, 8) | (ram, 0x9be7a8, 8) | inferred |
| 50 | 0x454580 | (unique, 0x31600, 1) = int_notequal((ram, 0x9be7a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9be7a8, 8), (const, 0x0, 8) | inferred |
| 51 | 0x454580 | if ((unique, 0x31600, 1)) goto (ram, 0x4545a0, 1) |  | (ram, 0x4545a0, 1), (unique, 0x31600, 1) | inferred |
| 52 | 0x454580 | (unique, 0x10000091, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000091, 4) | (unique, 0x22f00, 4) | inferred |
| 53 | 0x454580 | (unique, 0x100000a5, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000a5, 8) | (register, 0x4000, 8) | inferred |
| 54 | 0x454584 | (register, 0x4010, 8) = int_left((unique, 0x48200, 8), (const, 0x3, 8)) | (register, 0x4010, 8) | (unique, 0x48200, 8), (const, 0x3, 8) | inferred |
| 55 | 0x454590 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (ram, 0x9be7a8, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be7a8, 8), (reg... | inferred |
| 56 | 0x454590 | (ram, 0x9be7a0, 4) = indirect((ram, 0x9be7a0, 4), (const, 0x7e, 4)) | (ram, 0x9be7a0, 4) | (ram, 0x9be7a0, 4), (const, 0x7e, 4) | inferred |
| 57 | 0x454590 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x7e, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x7e, 4) | inferred |
| 58 | 0x454590 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x7e, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x7e, 4) | inferred |
| 59 | 0x454590 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x7e, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x7e, 4) | inferred |
| 60 | 0x454598 | (ram, 0x32dd10, 8)((unique, 0x10000085, 8)) |  | (ram, 0x32dd10, 8), (unique, 0x10000085, 8) | inferred |
| 61 | 0x454598 | (ram, 0x9be7a0, 4) = indirect((ram, 0x9be7a0, 4), (const, 0x81, 4)) | (ram, 0x9be7a0, 4) | (ram, 0x9be7a0, 4), (const, 0x81, 4) | inferred |
| 62 | 0x454598 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x81, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x81, 4) | inferred |
| 63 | 0x454598 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x81, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x81, 4) | inferred |
| 64 | 0x454598 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x81, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x81, 4) | inferred |
| 65 | 0x45459c | (register, 0x40b8, 8) = int_zext((ram, 0x9be7a4, 4)) | (register, 0x40b8, 8) | (ram, 0x9be7a4, 4) | inferred |
| 66 | 0x45459c | (unique, 0x10000095, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000095, 4) | (unique, 0x22f00, 4) | inferred |
| 67 | 0x45459c | (unique, 0x100000ad, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000ad, 8) | (register, 0x4000, 8) | inferred |
| 68 | 0x4545ac | (ram, 0x9be7b0, 8) = copy((register, 0x4000, 8)) | (ram, 0x9be7b0, 8) | (register, 0x4000, 8) | inferred |
| 69 | 0x4545c0 | return  |  | (const, 0x0, 8) | inferred |
| 70 | 0x4545c0 | (ram, 0x9be7a0, 4) = copy((ram, 0x9be7a0, 4)) | (ram, 0x9be7a0, 4) | (ram, 0x9be7a0, 4) | inferred |
| 71 | 0x4545c0 | (ram, 0x9be7a4, 4) = copy((ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4) | inferred |
| 72 | 0x4545c0 | (ram, 0x9be7a8, 8) = copy((ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8) | inferred |
| 73 | 0x4545c0 | (ram, 0x9be7b0, 8) = copy((ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8) | inferred |
| 74 | 0x4545c8 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 75 | 0x4545c8 | (register, 0x40b8, 8) = phi((unique, 0x48200, 8), (unique, 0x48200, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (unique, 0x48200, 8), (unique, 0x48200, 8), (register, 0x40b8, 8) | inferred |
| 76 | 0x4545c8 | (ram, 0x9be7a0, 4) = indirect((ram, 0x9be7a0, 4), (const, 0x8f, 4)) | (ram, 0x9be7a0, 4) | (ram, 0x9be7a0, 4), (const, 0x8f, 4) | inferred |
| 77 | 0x4545c8 | (unique, 0x10000099, 4) = phi((unique, 0x1000008d, 4), (unique, 0x10000091, 4), (unique, 0x10000095, 4)) | (unique, 0x10000099, 4) | (unique, 0x1000008d, 4), (unique, 0x10000091, 4), (unique, 0x100000... | inferred |
| 78 | 0x4545c8 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x8f, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x8f, 4) | inferred |
| 79 | 0x4545c8 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 80 | 0x4545c8 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x8f, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x8f, 4) | inferred |
| 81 | 0x4545c8 | (unique, 0x100000b5, 8) = phi((unique, 0x1000009d, 8), (unique, 0x100000a5, 8), (unique, 0x100000ad, 8)) | (unique, 0x100000b5, 8) | (unique, 0x1000009d, 8), (unique, 0x100000a5, 8), (unique, 0x100000... | inferred |
| 82 | 0x4545c8 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x8f, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x8f, 4) | inferred |
| 83 | 0x4545c8 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 84 | 0x4545c8 | (unique, 0xe300, 8) = ptradd((ram, 0x9be7a8, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x9be7a8, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 85 | 0x4545c8 | (ram, 0x9be7a0, 4) = copy((unique, 0x10000099, 4)) | (ram, 0x9be7a0, 4) | (unique, 0x10000099, 4) | inferred |
| 86 | 0x4545c8 | (ram, 0x9be7a8, 8) = copy((unique, 0x100000b5, 8)) | (ram, 0x9be7a8, 8) | (unique, 0x100000b5, 8) | inferred |
| 87 | 0x4545d4 | (unique, 0x22f00, 4) = (ram, 0x9be7a4, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x9be7a4, 4), (const, 0x1, 4) | exact |
| 88 | 0x4545dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000006b, 8) | exact |
| 89 | 0x4545dc | (unique, 0x1000006b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x4545ec | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x4545ec | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 92 | 0x4545f4 | (register, 0x4008, 8)((register, 0x4000, 8)) |  | (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 93 | 0x4545f4 | return  |  | (const, 0x1, 4) | inferred |
| 94 | 0x4545f4 | (ram, 0x9be7a0, 4) = indirect((ram, 0x9be7a0, 4), (const, 0xbb, 4)) | (ram, 0x9be7a0, 4) | (ram, 0x9be7a0, 4), (const, 0xbb, 4) | inferred |
| 95 | 0x4545f4 | (ram, 0x9be7a0, 4) = copy((ram, 0x9be7a0, 4)) | (ram, 0x9be7a0, 4) | (ram, 0x9be7a0, 4) | inferred |
| 96 | 0x4545f4 | (ram, 0x9be7a4, 4) = indirect((unique, 0x22f00, 4), (const, 0xbb, 4)) | (ram, 0x9be7a4, 4) | (unique, 0x22f00, 4), (const, 0xbb, 4) | inferred |
| 97 | 0x4545f4 | (ram, 0x9be7a4, 4) = copy((ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4) | inferred |
| 98 | 0x4545f4 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xbb, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xbb, 4) | inferred |
| 99 | 0x4545f4 | (ram, 0x9be7a8, 8) = copy((ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8) | inferred |
| 100 | 0x4545f4 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xbb, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xbb, 4) | inferred |
| 101 | 0x4545f4 | (ram, 0x9be7b0, 8) = copy((ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x4544e8\n0x454510"]
    BB1["Block 1\n0x454514\n0x45452c"]
    BB2["Block 2\n0x454530\n0x454534"]
    BB3["Block 3\n0x454538\n0x454540"]
    BB4["Block 4\n0x454544\n0x454544"]
    BB5["Block 5\n0x454548\n0x454554"]
    BB6["Block 6\n0x454558\n0x454580"]
    BB7["Block 7\n0x454584\n0x45459c"]
    BB8["Block 8\n0x4545c8\n0x4545f4"]
    BB9["Block 9\n0x4545ac\n0x4545c0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB9
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4544e8 | 0x454510 | 0 | 2 |
| 1 | 0x454514 | 0x45452c | 1 | 1 |
| 2 | 0x454530 | 0x454534 | 2 | 2 |
| 3 | 0x454538 | 0x454540 | 1 | 1 |
| 4 | 0x454544 | 0x454544 | 2 | 2 |
| 5 | 0x454548 | 0x454554 | 1 | 2 |
| 6 | 0x454558 | 0x454580 | 1 | 2 |
| 7 | 0x454584 | 0x45459c | 1 | 1 |
| 8 | 0x4545c8 | 0x4545f4 | 3 | 0 |
| 9 | 0x4545ac | 0x4545c0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x4544e8\n0x454513"]
    BB1["Block 1\n0x454514\n0x45452f"]
    BB2["Block 2\n0x454530\n0x454537"]
    BB3["Block 3\n0x454538\n0x454543"]
    BB4["Block 4\n0x454544\n0x454547"]
    BB5["Block 5\n0x454548\n0x454557"]
    BB6["Block 6\n0x454558\n0x454583"]
    BB7["Block 7\n0x454584\n0x45459f"]
    BB8["Block 8\n0x4545a0\n0x4545ab"]
    BB9["Block 9\n0x4545ac\n0x4545c3"]
    BB10["Block 10\n0x4545c4\n0x4545c7"]
    BB11["Block 11\n0x4545c8\n0x4545f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4544e8 | 0x454513 | 11 |
| 1 | 0x454514 | 0x45452f | 7 |
| 2 | 0x454530 | 0x454537 | 2 |
| 3 | 0x454538 | 0x454543 | 3 |
| 4 | 0x454544 | 0x454547 | 1 |
| 5 | 0x454548 | 0x454557 | 4 |
| 6 | 0x454558 | 0x454583 | 11 |
| 7 | 0x454584 | 0x45459f | 7 |
| 8 | 0x4545a0 | 0x4545ab | 3 |
| 9 | 0x4545ac | 0x4545c3 | 6 |
| 10 | 0x4545c4 | 0x4545c7 | 1 |
| 11 | 0x4545c8 | 0x4545f7 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 4 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | toPush | MenuScreen * |
| parameter | immediate | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x456920, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    PushScreen["PushScreen"]
    PushScreen_caller["PushScreen"]
    PushScreen_caller --> PushScreen
    None_callee[""]
    PushScreen --->|"indirect"| None_callee
    ProcessPending_callee["ProcessPending"]
    PushScreen -->|"call"| ProcessPending_callee
    malloc_callee["malloc"]
    PushScreen -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    PushScreen -->|"call"| memcpy_callee
    free_callee["free"]
    PushScreen -->|"call"| free_callee
    None_callee[""]
    PushScreen --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PushScreen` | `MenuScreen` | `0x326d10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x45452c` | Yes | No |  |
| `ProcessPending` | `MobileMenu` | `0x456920` | `0x454540` | No | No |  |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x454574` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x454590` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x454598` | No | Yes | free |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x4545f4` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944738` | — | — | DATA | No | Yes |
| `0x326d1c` | MenuScreen::PushScreen | MenuScreen | COMPUTED_CALL | Yes | Yes |
| `0x86e828` | — | — | INDIRECTION | No | Yes |
| `0x8a7348` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | MenuScreen::PushScreen | MenuScreen | WRITE | Yes | Yes |

## Class Context: `MenuScreen`

```mermaid
classDiagram
    class MenuScreen {
        _func_int * * _vptr$MenuScreen
        RwTexture * arrowTex
        float opacity
        bool hasBack
        DrawSprite()
        DrawSprite()
        DrawSprite()
        PushScreen()
        DrawQuad()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925a30`
