# Function: `AddItem`

> **Qualified Name:** `SelectScreen::AddItem`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45b298` |
| **Signature** | `void AddItem(SelectScreen * this, MenuSelection * toAdd)` |
| **Return Type** | `void` |
| **Namespace** | `SelectScreen` |
| **Class** | `SelectScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 72 |
| **Body Range** | `0x45b298` .. `0x45b3b7` |

## Function Metadata

**Comment:**

MobileMenu.cpp:1700
DWARF DIE: 2d4332
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AddItem(SelectScreen * this, MenuSelection * toAdd)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x45b298
 * Qualified namespace: SelectScreen
 * Class / struct (namespace): SelectScreen
 * Signature: void AddItem(SelectScreen * this, MenuSelection * toAdd)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: MenuSelection * * | MenuSelection
 * TYPE: ulong | ulong
 * TYPE: float * | float
 * TYPE: SelectScreen * | SelectScreen
 */

/* MobileMenu.cpp:1700
   DWARF DIE: 2d4332
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AddItem(SelectScreen * this, MenuSelection * toAdd) */

void __thiscall SelectScreen::AddItem(SelectScreen *this,MenuSelection *toAdd)

{
  uint uVar1;
  uint uVar2;
  MenuSelection **__dest;
  float *__dest_00;
  float *__src;
  MenuSelection **__src_00;
  ulong uVar3;
  
                    /* Begin: inline uint Add(OSArray<SelectScreen::MenuSelection_*> * this,
                       MenuSelection * * Item) */
  uVar2 = (this->items).numEntries;
  uVar3 = (ulong)uVar2;
  uVar2 = uVar2 + 1;
                    /* Begin: inline void CheckSize(OSArray<SelectScreen::MenuSelection_*> * this,
                       uint neededSize) */
  if ((this->items).numAlloced < uVar2) {
    uVar2 = (uVar2 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<SelectScreen::MenuSelection_*> * this,
                       uint newSize)
                       Unresolved local var: MenuSelection * * newPtr@[???] */
    __dest = malloc((ulong)uVar2 << 3);
    __src_00 = (this->items).dataPtr;
    if (__src_00 != (MenuSelection **)0x0) {
      memcpy(__dest,__src_00,uVar3 << 3);
      free(__src_00);
      uVar3 = (ulong)(this->items).numEntries;
    }
    (this->items).numAlloced = uVar2;
    (this->items).dataPtr = __dest;
  }
  else {
    __dest = (this->items).dataPtr;
  }
  __dest[uVar3] = toAdd;
                    /* Begin: inline uint Add(OSArray<float> * this, float * Item) */
  uVar1 = (this->selected).numAlloced;
  uVar2 = (this->selected).numEntries;
  uVar3 = (ulong)uVar2;
  uVar2 = uVar2 + 1;
                    /* Begin: inline void CheckSize(OSArray<float> * this, uint neededSize) */
  (this->items).numEntries = (this->items).numEntries + 1;
  if (uVar1 < uVar2) {
    uVar2 = (uVar2 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<float> * this, uint newSize)
                       Unresolved local var: float * newPtr@[???] */
    __dest_00 = malloc((ulong)uVar2 << 2);
    __src = (this->selected).dataPtr;
    if (__src != (float *)0x0) {
      memcpy(__dest_00,__src,uVar3 << 2);
      free(__src);
      uVar3 = (ulong)(this->selected).numEntries;
    }
    (this->selected).numAlloced = uVar2;
    (this->selected).dataPtr = __dest_00;
  }
  else {
    __dest_00 = (this->selected).dataPtr;
  }
  __dest_00[uVar3] = 0.0;
  (this->selected).numEntries = (this->selected).numEntries + 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x45b2b0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000048, 8)` | Load value from memory address |
| 1 | `0x45b2b0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 2 | `0x45b2b0` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x48000, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x45b2b0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x45b2b0` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x45b2b0` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x45b2b0` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10000050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x45b2b8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48000, 4), (const, 0x1, 4)` | Integer addition |
| 8 | `0x45b2bc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x47c00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 9 | `0x45b2c0` | **CBRANCH** | `` | `(ram, 0x45b318, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 10 | `0x45b2c8` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 11 | `0x45b2d8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 12 | `0x45b2d8` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 13 | `0x45b2d8` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 14 | `0x45b2dc` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x40c0, 8), (const, 0x3, 8)` | Left bit shift |
| 15 | `0x45b2e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 16 | `0x45b2e4` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x45b2e4` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x45b2e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000060, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x45b2ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x45b2ec` | **CBRANCH** | `` | `(ram, 0x45b30c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x45b2f0` | **INT_LEFT** | `(register, 0x4010, 8)` | `(unique, 0x48200, 8), (const, 0x3, 8)` | Left bit shift |
| 22 | `0x45b2fc` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 23 | `0x45b304` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 24 | `0x45b308` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x45b308` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 26 | `0x45b308` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x45b308` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000070, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x45b30c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000088, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 29 | `0x45b30c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x48200, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x45b30c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x45b30c` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x45b310` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 33 | `0x45b310` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x45b310` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000090, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x45b314` | **BRANCH** | `` | `(ram, 0x45b31c, 1)` | Unconditional jump to target address |
| 36 | `0x45b318` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x45b318` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x45b318` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x45b31c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 8)` | Store value to memory address |
| 40 | `0x45b31c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x45b31c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x48200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x45b31c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40a8, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x45b320` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x45b320` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x45b320` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x45b324` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d0, 8)` | Load value from memory address |
| 47 | `0x45b324` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 48 | `0x45b324` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x48000, 4)` | Zero-extend integer to a larger bit-width |
| 49 | `0x45b324` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x45b324` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x45b324` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x45b324` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x100000d8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x45b328` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 54 | `0x45b32c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48000, 4), (const, 0x1, 4)` | Integer addition |
| 55 | `0x45b330` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x47c00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 56 | `0x45b334` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 57 | `0x45b334` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x45b334` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x45b338` | **CBRANCH** | `` | `(ram, 0x45b390, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 60 | `0x45b340` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 61 | `0x45b350` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 62 | `0x45b350` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 63 | `0x45b350` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 64 | `0x45b354` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x40b8, 8), (const, 0x2, 8)` | Left bit shift |
| 65 | `0x45b358` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 66 | `0x45b35c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x45b35c` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x45b35c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x45b364` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 70 | `0x45b364` | **CBRANCH** | `` | `(ram, 0x45b384, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 71 | `0x45b368` | **INT_LEFT** | `(register, 0x4010, 8)` | `(unique, 0x48200, 8), (const, 0x2, 8)` | Left bit shift |
| 72 | `0x45b374` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (re...` | Direct function call |
| 73 | `0x45b37c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40a8, 8)` | Direct function call |
| 74 | `0x45b380` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 75 | `0x45b380` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 76 | `0x45b380` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x45b380` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000108, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x45b384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000120, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 79 | `0x45b384` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x48200, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x45b384` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x45b384` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x45b388` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 83 | `0x45b388` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x45b388` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000128, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x45b38c` | **BRANCH** | `` | `(ram, 0x45b394, 1)` | Unconditional jump to target address |
| 86 | `0x45b390` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x45b390` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x45b390` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000138, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x45b394` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 90 | `0x45b394` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x45b394` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x48200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x45b394` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40a0, 8), (register, 0x40b0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x45b398` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 94 | `0x45b398` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x45b398` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000150, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x45b39c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 97 | `0x45b3a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 98 | `0x45b3a0` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x45b3a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000160, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x45b3b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_MULT | Integer multiplication |
| INT_DIV | Unsigned integer division |
| INT_LEFT | Left bit shift |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 44 | 59 | 15 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 71 | 95 | 24 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 126 | 143 | 17 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 155 | 179 | 24 |
| uVar2 | (unique, 0x48000, 4) | ? | — | 36 | 44 | 8 |
| uVar2 | (unique, 0x48000, 4) | ? | — | 112 | 126 | 14 |
| __dest | (register, 0x4000, 8) | ? | — | 77 | 451 | 374 |
| __dest | (register, 0x40a8, 8) | ? | — | 451 | 585 | 134 |
| __dest | (register, 0x40a8, 8) | ? | — | 232 | 451 | 219 |
| uVar1 | (unique, 0x47c00, 4) | ? | — | 109 | 130 | 21 |
| __src_00 | (register, 0x40b0, 8) | ? | — | 79 | 90 | 11 |
| uVar3 | (unique, 0x48200, 8) | ? | — | 37 | 466 | 429 |
| uVar3 | (unique, 0x48200, 8) | ? | — | 113 | 457 | 344 |
| uVar3 | (register, 0x40b0, 8) | ? | — | 457 | 604 | 147 |
| uVar3 | (register, 0x40b0, 8) | ? | — | 456 | 457 | 1 |
| uVar3 | (register, 0x40b0, 8) | ? | — | 177 | 456 | 279 |
| uVar3 | (register, 0x40b8, 8) | ? | — | 466 | 585 | 119 |
| uVar3 | (register, 0x40b8, 8) | ? | — | 465 | 466 | 1 |
| uVar3 | (register, 0x40b8, 8) | ? | — | 93 | 465 | 372 |
| __dest_00 | (register, 0x4000, 8) | ? | — | 161 | 449 | 288 |
| __dest_00 | (register, 0x40a0, 8) | ? | — | 449 | 604 | 155 |
| __dest_00 | (register, 0x40a0, 8) | ? | — | 230 | 449 | 219 |
| __src | (register, 0x40a8, 8) | ? | — | 163 | 174 | 11 |
| this | (register, 0x4000, 8) | ? | — | 571 | 607 | 36 |
| toAdd | (register, 0x4008, 8) | ? | — | 104 | 104 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | SelectScreen * | 1 |
| toAdd | MenuSelection * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| __dest | (register, 0x40a8, 8) | 0x45b31c | PTRADD@0x45b31c |
| uVar3 | (register, 0x40b0, 8) | 0x45b394 | PTRADD@0x45b394 |
| uVar3 | (register, 0x40b0, 8) | 0x45b384 | MULTIEQUAL@0x45b394 |
| uVar3 | (register, 0x40b8, 8) | 0x45b31c | PTRADD@0x45b31c |
| uVar3 | (register, 0x40b8, 8) | 0x45b30c | MULTIEQUAL@0x45b31c |
| __dest_00 | (register, 0x40a0, 8) | 0x45b394 | PTRADD@0x45b394 |

### SSA Def-Use Graph

Nodes: 25 | Edges: 83

## Decompiler AST

Nodes: 214 | Edges: 213

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x45b298 | — |
| block_1 | BlockNode | B1 | 0x45b318 | — |
| block_2 | BlockNode | B2 | 0x45b2c4 | — |
| block_3 | BlockNode | B3 | 0x45b2f0 | — |
| block_4 | BlockNode | B4 | 0x45b30c | — |
| block_5 | BlockNode | B5 | 0x45b31c | — |
| block_6 | BlockNode | B6 | 0x45b390 | — |
| block_7 | BlockNode | B7 | 0x45b33c | — |
| block_8 | BlockNode | B8 | 0x45b368 | — |
| block_9 | BlockNode | B9 | 0x45b384 | — |
| block_10 | BlockNode | B10 | 0x45b394 | — |
| stmt_0 | StmtNode | load | 0x45b2b0 | 0 |
| expr_1 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000048, 8) | — | — |
| stmt_2 | StmtNode | load | 0x45b2b0 | 1 |
| expr_3 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x45b2b0 | 2 |
| expr_5 | ExprNode | (unique, 0x48200, 8) (unique, 0x48000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x45b2b0 | 3 |
| expr_7 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x45b2b0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000048, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x45b2b0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x45b2b0 | 6 |
| expr_13 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000050, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x45b2b8 | 7 |
| expr_15 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48000, 4), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x45b2bc | 8 |
| expr_17 | ExprNode | (register, 0x105, 1) (unique, 0x47c00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x45b2c0 | 9 |
| expr_19 | ExprNode | None (ram, 0x45b318, 1), (register, 0x105, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x45b2c8 | 10 |
| expr_21 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x45b2d8 | 11 |
| expr_23 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x45b2d8 | 12 |
| expr_25 | ExprNode | (register, 0x40c0, 8) (unique, 0x22f00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x45b2d8 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 4) (unique, 0x4fd00, 4), (const, 0x3, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x45b2dc | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (register, 0x40c0, 8), (const, 0x3, 8) | — | — |
| stmt_30 | StmtNode | call | 0x45b2e0 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | load | 0x45b2e4 | 16 |
| expr_33 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x45b2e4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x45b2e4 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000060, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x45b2ec | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x45b2ec | 20 |
| expr_41 | ExprNode | None (ram, 0x45b30c, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x45b2f0 | 21 |
| expr_43 | ExprNode | (register, 0x4010, 8) (unique, 0x48200, 8), (const, 0x3, 8) | — | — |
| stmt_44 | StmtNode | call | 0x45b2fc | 22 |
| expr_45 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (regis... | — | — |
| stmt_46 | StmtNode | call | 0x45b304 | 23 |
| expr_47 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x40b0, 8) | — | — |
| stmt_48 | StmtNode | load | 0x45b308 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x45b308 | 25 |
| expr_51 | ExprNode | (register, 0x40b8, 8) (unique, 0x48f00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x45b308 | 26 |
| expr_53 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x45b308 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000070, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | store | 0x45b30c | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000088, 8), (unique, 0x22f00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x45b30c | 29 |
| expr_59 | ExprNode | (register, 0x40b8, 8) (unique, 0x48200, 8), (register, 0x40b8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x45b30c | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x45b30c | 31 |
| expr_63 | ExprNode | (unique, 0x10000088, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | store | 0x45b310 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x45b310 | 33 |
| expr_67 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x45b310 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000090, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x45b314 | 35 |
| expr_71 | ExprNode | None (ram, 0x45b31c, 1) | — | — |
| stmt_72 | StmtNode | load | 0x45b318 | 36 |
| expr_73 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x45b318 | 37 |
| expr_75 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x45b318 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a0, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | store | 0x45b31c | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x45b31c | 40 |
| expr_81 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (register, 0x40a8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x45b31c | 41 |
| expr_83 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x48200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x45b31c | 42 |
| expr_85 | ExprNode | (unique, 0xe300, 8) (register, 0x40a8, 8), (register, 0x40b8, 8), (const, 0x8... | — | — |
| stmt_86 | StmtNode | load | 0x45b320 | 43 |
| expr_87 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x45b320 | 44 |
| expr_89 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x45b320 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b8, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | load | 0x45b324 | 46 |
| expr_93 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x100000d0, 8) | — | — |
| stmt_94 | StmtNode | load | 0x45b324 | 47 |
| expr_95 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x45b324 | 48 |
| expr_97 | ExprNode | (unique, 0x48200, 8) (unique, 0x48000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x45b324 | 49 |
| expr_99 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x45b324 | 50 |
| expr_101 | ExprNode | (unique, 0x100000d0, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x45b324 | 51 |
| expr_103 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x45b324 | 52 |
| expr_105 | ExprNode | (unique, 0x47f00, 8) (unique, 0x100000d8, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x45b328 | 53 |
| expr_107 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x45b32c | 54 |
| expr_109 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48000, 4), (const, 0x1, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x45b330 | 55 |
| expr_111 | ExprNode | (register, 0x105, 1) (unique, 0x47c00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_112 | StmtNode | store | 0x45b334 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x45b334 | 57 |
| expr_115 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x45b334 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e8, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x45b338 | 59 |
| expr_119 | ExprNode | None (ram, 0x45b390, 1), (register, 0x105, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x45b340 | 60 |
| expr_121 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x45b350 | 61 |
| expr_123 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x45b350 | 62 |
| expr_125 | ExprNode | (register, 0x40b8, 8) (unique, 0x22f00, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x45b350 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 4) (unique, 0x4fd00, 4), (const, 0x3, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x45b354 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (register, 0x40b8, 8), (const, 0x2, 8) | — | — |
| stmt_130 | StmtNode | call | 0x45b358 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_132 | StmtNode | load | 0x45b35c | 66 |
| expr_133 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x45b35c | 67 |
| expr_135 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x45b35c | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f8, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x45b364 | 69 |
| expr_139 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x45b364 | 70 |
| expr_141 | ExprNode | None (ram, 0x45b384, 1), (unique, 0x31600, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x45b368 | 71 |
| expr_143 | ExprNode | (register, 0x4010, 8) (unique, 0x48200, 8), (const, 0x2, 8) | — | — |
| stmt_144 | StmtNode | call | 0x45b374 | 72 |
| expr_145 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (regis... | — | — |
| stmt_146 | StmtNode | call | 0x45b37c | 73 |
| expr_147 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x40a8, 8) | — | — |
| stmt_148 | StmtNode | load | 0x45b380 | 74 |
| expr_149 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x45b380 | 75 |
| expr_151 | ExprNode | (register, 0x40b0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x45b380 | 76 |
| expr_153 | ExprNode | (unique, 0x10000108, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x45b380 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000108, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | store | 0x45b384 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000120, 8), (unique, 0x22f00, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x45b384 | 79 |
| expr_159 | ExprNode | (register, 0x40b0, 8) (unique, 0x48200, 8), (register, 0x40b0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x45b384 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x45b384 | 81 |
| expr_163 | ExprNode | (unique, 0x10000120, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | store | 0x45b388 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x45b388 | 83 |
| expr_167 | ExprNode | (unique, 0x10000128, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x45b388 | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000128, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x45b38c | 85 |
| expr_171 | ExprNode | None (ram, 0x45b394, 1) | — | — |
| stmt_172 | StmtNode | load | 0x45b390 | 86 |
| expr_173 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x45b390 | 87 |
| expr_175 | ExprNode | (unique, 0x10000138, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x45b390 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000138, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | store | 0x45b394 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x45b394 | 90 |
| expr_181 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x45b394 | 91 |
| expr_183 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x48200, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x45b394 | 92 |
| expr_185 | ExprNode | (unique, 0xe300, 8) (register, 0x40a0, 8), (register, 0x40b0, 8), (const, 0x4... | — | — |
| stmt_186 | StmtNode | load | 0x45b398 | 93 |
| expr_187 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x45b398 | 94 |
| expr_189 | ExprNode | (unique, 0x10000150, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x45b398 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000150, 8), (const, 0x4, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x45b39c | 96 |
| expr_193 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_194 | StmtNode | store | 0x45b3a0 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x45b3a0 | 98 |
| expr_197 | ExprNode | (unique, 0x10000160, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x45b3a0 | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000160, 8), (const, 0x4, 8) | — | — |
| stmt_200 | StmtNode | return | 0x45b3b4 | 100 |
| expr_201 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x45b2b0 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000048, 8) | exact |
| 1 | 0x45b2b0 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 2 | 0x45b2b0 | (unique, 0x48200, 8) = int_zext((unique, 0x48000, 4)) | (unique, 0x48200, 8) | (unique, 0x48000, 4) | inferred |
| 3 | 0x45b2b0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 4 | 0x45b2b0 | (unique, 0x10000048, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 5 | 0x45b2b0 | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 6 | 0x45b2b0 | (unique, 0x47f00, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000050, 8), (const, 0x4, 8) | inferred |
| 7 | 0x45b2b8 | (unique, 0x22f00, 4) = (unique, 0x48000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48000, 4), (const, 0x1, 4) | exact |
| 8 | 0x45b2bc | (register, 0x105, 1) = int_less((unique, 0x47c00, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x47c00, 4), (unique, 0x22f00, 4) | inferred |
| 9 | 0x45b2c0 | if ((register, 0x105, 1)) goto (ram, 0x45b318, 1) |  | (ram, 0x45b318, 1), (register, 0x105, 1) | inferred |
| 10 | 0x45b2c8 | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 11 | 0x45b2d8 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 12 | 0x45b2d8 | (register, 0x40c0, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40c0, 8) | (unique, 0x22f00, 4) | inferred |
| 13 | 0x45b2d8 | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 14 | 0x45b2dc | (register, 0x4000, 8) = int_left((register, 0x40c0, 8), (const, 0x3, 8)) | (register, 0x4000, 8) | (register, 0x40c0, 8), (const, 0x3, 8) | inferred |
| 15 | 0x45b2e0 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x45b2e4 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x45b2e4 | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 18 | 0x45b2e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000060, 8), (const, 0x8, 8) | inferred |
| 19 | 0x45b2ec | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 20 | 0x45b2ec | if ((unique, 0x31600, 1)) goto (ram, 0x45b30c, 1) |  | (ram, 0x45b30c, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x45b2f0 | (register, 0x4010, 8) = int_left((unique, 0x48200, 8), (const, 0x3, 8)) | (register, 0x4010, 8) | (unique, 0x48200, 8), (const, 0x3, 8) | inferred |
| 22 | 0x45b2fc | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x40b0, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (... | inferred |
| 23 | 0x45b304 | (ram, 0x32dd10, 8)((register, 0x40b0, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40b0, 8) | inferred |
| 24 | 0x45b308 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x45b308 | (register, 0x40b8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b8, 8) | (unique, 0x48f00, 4) | inferred |
| 26 | 0x45b308 | (unique, 0x10000070, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 27 | 0x45b308 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000070, 8), (const, 0x4, 8) | inferred |
| 28 | 0x45b30c | *((unique, 0x10000088, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000088, 8), (unique, 0x22f00, 4) | exact |
| 29 | 0x45b30c | (register, 0x40b8, 8) = phi((unique, 0x48200, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (unique, 0x48200, 8), (register, 0x40b8, 8) | inferred |
| 30 | 0x45b30c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 31 | 0x45b30c | (unique, 0x10000088, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x45b310 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 33 | 0x45b310 | (unique, 0x10000090, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 34 | 0x45b310 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000090, 8), (const, 0x8, 8) | inferred |
| 35 | 0x45b314 | branch((ram, 0x45b31c, 1)) |  | (ram, 0x45b31c, 1) | inferred |
| 36 | 0x45b318 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x45b318 | (unique, 0x100000a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 38 | 0x45b318 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a0, 8), (const, 0x8, 8) | inferred |
| 39 | 0x45b31c | *((unique, 0xe300, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 8) | exact |
| 40 | 0x45b31c | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 41 | 0x45b31c | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x48200, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x48200, 8) | inferred |
| 42 | 0x45b31c | (unique, 0xe300, 8) = ptradd((register, 0x40a8, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x40a8, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 43 | 0x45b320 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x45b320 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 45 | 0x45b320 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b8, 8), (const, 0x4, 8) | inferred |
| 46 | 0x45b324 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x100000d0, 8) | exact |
| 47 | 0x45b324 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 48 | 0x45b324 | (unique, 0x48200, 8) = int_zext((unique, 0x48000, 4)) | (unique, 0x48200, 8) | (unique, 0x48000, 4) | inferred |
| 49 | 0x45b324 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 50 | 0x45b324 | (unique, 0x100000d0, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 51 | 0x45b324 | (unique, 0x100000d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 52 | 0x45b324 | (unique, 0x47f00, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x100000d8, 8), (const, 0x4, 8) | inferred |
| 53 | 0x45b328 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 54 | 0x45b32c | (unique, 0x22f00, 4) = (unique, 0x48000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48000, 4), (const, 0x1, 4) | exact |
| 55 | 0x45b330 | (register, 0x105, 1) = int_less((unique, 0x47c00, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x47c00, 4), (unique, 0x22f00, 4) | inferred |
| 56 | 0x45b334 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 57 | 0x45b334 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000e8, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 58 | 0x45b334 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e8, 8), (const, 0x4, 8) | inferred |
| 59 | 0x45b338 | if ((register, 0x105, 1)) goto (ram, 0x45b390, 1) |  | (ram, 0x45b390, 1), (register, 0x105, 1) | inferred |
| 60 | 0x45b340 | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 61 | 0x45b350 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 62 | 0x45b350 | (register, 0x40b8, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40b8, 8) | (unique, 0x22f00, 4) | inferred |
| 63 | 0x45b350 | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 64 | 0x45b354 | (register, 0x4000, 8) = int_left((register, 0x40b8, 8), (const, 0x2, 8)) | (register, 0x4000, 8) | (register, 0x40b8, 8), (const, 0x2, 8) | inferred |
| 65 | 0x45b358 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 66 | 0x45b35c | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x45b35c | (unique, 0x100000f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 68 | 0x45b35c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f8, 8), (const, 0x8, 8) | inferred |
| 69 | 0x45b364 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 70 | 0x45b364 | if ((unique, 0x31600, 1)) goto (ram, 0x45b384, 1) |  | (ram, 0x45b384, 1), (unique, 0x31600, 1) | inferred |
| 71 | 0x45b368 | (register, 0x4010, 8) = int_left((unique, 0x48200, 8), (const, 0x2, 8)) | (register, 0x4010, 8) | (unique, 0x48200, 8), (const, 0x2, 8) | inferred |
| 72 | 0x45b374 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x40a8, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (... | inferred |
| 73 | 0x45b37c | (ram, 0x32dd10, 8)((register, 0x40a8, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40a8, 8) | inferred |
| 74 | 0x45b380 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 75 | 0x45b380 | (register, 0x40b0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b0, 8) | (unique, 0x48f00, 4) | inferred |
| 76 | 0x45b380 | (unique, 0x10000108, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000108, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 77 | 0x45b380 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000108, 8), (const, 0x4, 8) | inferred |
| 78 | 0x45b384 | *((unique, 0x10000120, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000120, 8), (unique, 0x22f00, 4) | exact |
| 79 | 0x45b384 | (register, 0x40b0, 8) = phi((unique, 0x48200, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (unique, 0x48200, 8), (register, 0x40b0, 8) | inferred |
| 80 | 0x45b384 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 81 | 0x45b384 | (unique, 0x10000120, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x45b388 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 83 | 0x45b388 | (unique, 0x10000128, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000128, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 84 | 0x45b388 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000128, 8), (const, 0x8, 8) | inferred |
| 85 | 0x45b38c | branch((ram, 0x45b394, 1)) |  | (ram, 0x45b394, 1) | inferred |
| 86 | 0x45b390 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x45b390 | (unique, 0x10000138, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000138, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 88 | 0x45b390 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000138, 8), (const, 0x8, 8) | inferred |
| 89 | 0x45b394 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 90 | 0x45b394 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 91 | 0x45b394 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x48200, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x48200, 8) | inferred |
| 92 | 0x45b394 | (unique, 0xe300, 8) = ptradd((register, 0x40a0, 8), (register, 0x40b0, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x40a0, 8), (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 93 | 0x45b398 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 94 | 0x45b398 | (unique, 0x10000150, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000150, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 95 | 0x45b398 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000150, 8), (const, 0x4, 8) | inferred |
| 96 | 0x45b39c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 97 | 0x45b3a0 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 98 | 0x45b3a0 | (unique, 0x10000160, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000160, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 99 | 0x45b3a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000160, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000160, 8), (const, 0x4, 8) | inferred |
| 100 | 0x45b3b4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x45b298\n0x45b2c0"]
    BB1["Block 1\n0x45b318\n0x45b318"]
    BB2["Block 2\n0x45b2c4\n0x45b2ec"]
    BB3["Block 3\n0x45b2f0\n0x45b308"]
    BB4["Block 4\n0x45b30c\n0x45b314"]
    BB5["Block 5\n0x45b31c\n0x45b338"]
    BB6["Block 6\n0x45b390\n0x45b390"]
    BB7["Block 7\n0x45b33c\n0x45b364"]
    BB8["Block 8\n0x45b368\n0x45b380"]
    BB9["Block 9\n0x45b384\n0x45b38c"]
    BB10["Block 10\n0x45b394\n0x45b3b4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45b298 | 0x45b2c0 | 0 | 2 |
| 1 | 0x45b318 | 0x45b318 | 1 | 1 |
| 2 | 0x45b2c4 | 0x45b2ec | 1 | 2 |
| 3 | 0x45b2f0 | 0x45b308 | 1 | 1 |
| 4 | 0x45b30c | 0x45b314 | 2 | 1 |
| 5 | 0x45b31c | 0x45b338 | 2 | 2 |
| 6 | 0x45b390 | 0x45b390 | 1 | 1 |
| 7 | 0x45b33c | 0x45b364 | 1 | 2 |
| 8 | 0x45b368 | 0x45b380 | 1 | 1 |
| 9 | 0x45b384 | 0x45b38c | 2 | 1 |
| 10 | 0x45b394 | 0x45b3b4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x45b298\n0x45b2c3"]
    BB1["Block 1\n0x45b2c4\n0x45b2ef"]
    BB2["Block 2\n0x45b2f0\n0x45b30b"]
    BB3["Block 3\n0x45b30c\n0x45b317"]
    BB4["Block 4\n0x45b318\n0x45b31b"]
    BB5["Block 5\n0x45b31c\n0x45b33b"]
    BB6["Block 6\n0x45b33c\n0x45b367"]
    BB7["Block 7\n0x45b368\n0x45b383"]
    BB8["Block 8\n0x45b384\n0x45b38f"]
    BB9["Block 9\n0x45b390\n0x45b393"]
    BB10["Block 10\n0x45b394\n0x45b3b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x45b298 | 0x45b2c3 | 11 |
| 1 | 0x45b2c4 | 0x45b2ef | 11 |
| 2 | 0x45b2f0 | 0x45b30b | 7 |
| 3 | 0x45b30c | 0x45b317 | 3 |
| 4 | 0x45b318 | 0x45b31b | 1 |
| 5 | 0x45b31c | 0x45b33b | 8 |
| 6 | 0x45b33c | 0x45b367 | 11 |
| 7 | 0x45b368 | 0x45b383 | 7 |
| 8 | 0x45b384 | 0x45b38f | 3 |
| 9 | 0x45b390 | 0x45b393 | 1 |
| 10 | 0x45b394 | 0x45b3b7 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 5 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | SelectScreen * |
| parameter | toAdd | MenuSelection * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x10000088, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x10000120, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddItem["AddItem"]
    AddItem_caller["AddItem"]
    AddItem_caller --> AddItem
    malloc_callee["malloc"]
    AddItem -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    AddItem -->|"call"| memcpy_callee
    free_callee["free"]
    AddItem -->|"call"| free_callee
    malloc_callee["malloc"]
    AddItem -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    AddItem -->|"call"| memcpy_callee
    free_callee["free"]
    AddItem -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddItem` | `SelectScreen` | `0x32c750` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x45b2e0` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x45b2fc` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x45b304` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x45b358` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x45b374` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x45b37c` | No | Yes | free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947458` | — | — | DATA | No | Yes |
| `0x32c75c` | SelectScreen::AddItem | SelectScreen | COMPUTED_CALL | Yes | Yes |
| `0x86eaf0` | — | — | INDIRECTION | No | Yes |
| `0x8a7f40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | SelectScreen::AddItem | SelectScreen | WRITE | Yes | Yes |

## Class Context: `SelectScreen`

```mermaid
classDiagram
    class SelectScreen {
        MenuScreen super_MenuScreen
        char * titleTag
        OSArray<SelectScreen::MenuSelection_*> items
        OSArray<float> selected
        int selectedItem
        Render()
        Update()
        ~SelectScreen()
        AddItem()
        OnRestoreDefaults()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925d60`
