# Function: `GetJoyButtonJustUp`

> **Qualified Name:** `CControllerConfigManager::GetJoyButtonJustUp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c2524` |
| **Signature** | `eJOY_BUTTONS GetJoyButtonJustUp(CControllerConfigManager * this)` |
| **Return Type** | `eJOY_BUTTONS` |
| **Namespace** | `CControllerConfigManager` |
| **Class** | `CControllerConfigManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 83 |
| **Body Range** | `0x5c2524` .. `0x5c266f` |

## Function Metadata

**Comment:**

ControllerConfig.cpp:66
DWARF DIE: 98eafc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: eJOY_BUTTONS GetJoyButtonJustUp(CControllerConfigManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5c2524
 * Qualified namespace: CControllerConfigManager
 * Class / struct (namespace): CControllerConfigManager
 * Signature: eJOY_BUTTONS GetJoyButtonJustUp(CControllerConfigManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: CControllerConfigManager * | CControllerConfigManager
 */

/* ControllerConfig.cpp:66
   DWARF DIE: 98eafc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: eJOY_BUTTONS GetJoyButtonJustUp(CControllerConfigManager * this) */

eJOY_BUTTONS __thiscall CControllerConfigManager::GetJoyButtonJustUp(CControllerConfigManager *this)

{
  uint uVar1;
  
  uVar1 = this->m_NewJoyState;
                    /* Begin: lexical_block_0
                       Unresolved local var: int ButtonNo@[DW_OP_consts: 0; DW_OP_stack_value] */
  if (((uVar1 & 1) == 0) && ((this->m_OldJoyState & 1) != 0)) {
    return JOYBUTTON_ONE;
  }
  if (((uVar1 >> 1 & 1) == 0) && (((byte)this->m_OldJoyState >> 1 & 1) != 0)) {
    return JOYBUTTON_TWO;
  }
  if (((uVar1 >> 2 & 1) == 0) && (((byte)this->m_OldJoyState >> 2 & 1) != 0)) {
    return JOYBUTTON_THREE;
  }
  if (((uVar1 >> 3 & 1) == 0) && (((byte)this->m_OldJoyState >> 3 & 1) != 0)) {
    return JOYBUTTON_FOUR;
  }
  if (((uVar1 >> 4 & 1) == 0) && (((byte)this->m_OldJoyState >> 4 & 1) != 0)) {
    return JOYBUTTON_FIVE;
  }
  if (((uVar1 >> 5 & 1) == 0) && (((byte)this->m_OldJoyState >> 5 & 1) != 0)) {
    return JOYBUTTON_SIX;
  }
  if (((uVar1 >> 6 & 1) == 0) && (((byte)this->m_OldJoyState >> 6 & 1) != 0)) {
    return JOYBUTTON_SEVEN;
  }
  if (((uVar1 >> 7 & 1) == 0) && ((char)this->m_OldJoyState < '\0')) {
    return JOYBUTTON_EIGHT;
  }
  if (((uVar1 >> 8 & 1) == 0) && ((this->m_OldJoyState & 0x100) != 0)) {
    return JOYBUTTON_NINE;
  }
  if (((uVar1 >> 9 & 1) == 0) && ((*(byte *)((long)&this->m_OldJoyState + 1) >> 1 & 1) != 0)) {
    return JOYBUTTON_TEN;
  }
  if (((uVar1 >> 10 & 1) == 0) && ((*(byte *)((long)&this->m_OldJoyState + 1) >> 2 & 1) != 0)) {
    return JOYBUTTON_ELEVEN;
  }
  if (((uVar1 >> 0xb & 1) == 0) && ((*(byte *)((long)&this->m_OldJoyState + 1) >> 3 & 1) != 0)) {
    return JOYBUTTON_TWELVE;
  }
  if (((uVar1 >> 0xc & 1) == 0) && ((*(byte *)((long)&this->m_OldJoyState + 1) >> 4 & 1) != 0)) {
    return JOYBUTTON_THIRTEEN;
  }
  if (((uVar1 >> 0xd & 1) == 0) && ((*(byte *)((long)&this->m_OldJoyState + 1) >> 5 & 1) != 0)) {
    return JOYBUTTON_FOURTEEN;
  }
  if (((uVar1 >> 0xe & 1) == 0) && ((*(byte *)((long)&this->m_OldJoyState + 1) >> 6 & 1) != 0)) {
    return JOYBUTTON_FIFTHTEEN;
  }
  if (((uVar1 >> 0xf & 1) == 0) && (*(char *)((long)&this->m_OldJoyState + 1) < '\0')) {
    return JOYBUTTON_SIXTEEN;
  }
  return NO_JOYBUTTONS;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c2524` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x5c2524` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5c2528` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 3 | `0x5c2528` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x5c2528` | **CBRANCH** | `` | `(ram, 0x5c2534, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5c252c` | **LOAD** | `(unique, 0x10000106, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x5c252c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5c2530` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000010, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x5c2530` | **CBRANCH** | `` | `(ram, 0x5c25f0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x5c2530` | **INT_AND** | `(unique, 0x10000010, 1)` | `(unique, 0x10000106, 4), (const, 0x1, 4)` | Bitwise AND |
| 10 | `0x5c2534` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 11 | `0x5c2534` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 12 | `0x5c2534` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 13 | `0x5c2534` | **CBRANCH** | `` | `(ram, 0x5c2540, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x5c2538` | **LOAD** | `(unique, 0x1000010a, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x5c2538` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5c2538` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000010a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17 | `0x5c253c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000012, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 18 | `0x5c253c` | **CBRANCH** | `` | `(ram, 0x5c25f8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 19 | `0x5c253c` | **INT_RIGHT** | `(unique, 0x10000011, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 20 | `0x5c253c` | **INT_AND** | `(unique, 0x10000012, 1)` | `(unique, 0x10000011, 1), (const, 0x1, 1)` | Bitwise AND |
| 21 | `0x5c2540` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 22 | `0x5c2540` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 23 | `0x5c2540` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 24 | `0x5c2540` | **CBRANCH** | `` | `(ram, 0x5c254c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x5c2544` | **LOAD** | `(unique, 0x1000010e, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x5c2544` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5c2544` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000010e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 28 | `0x5c2548` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000014, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 29 | `0x5c2548` | **CBRANCH** | `` | `(ram, 0x5c2600, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 30 | `0x5c2548` | **INT_RIGHT** | `(unique, 0x10000013, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 31 | `0x5c2548` | **INT_AND** | `(unique, 0x10000014, 1)` | `(unique, 0x10000013, 1), (const, 0x1, 1)` | Bitwise AND |
| 32 | `0x5c254c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 33 | `0x5c254c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 34 | `0x5c254c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 35 | `0x5c254c` | **CBRANCH** | `` | `(ram, 0x5c2558, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 36 | `0x5c2550` | **LOAD** | `(unique, 0x10000112, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 37 | `0x5c2550` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5c2550` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000112, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 39 | `0x5c2554` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000016, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 40 | `0x5c2554` | **CBRANCH** | `` | `(ram, 0x5c2608, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 41 | `0x5c2554` | **INT_RIGHT** | `(unique, 0x10000015, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 42 | `0x5c2554` | **INT_AND** | `(unique, 0x10000016, 1)` | `(unique, 0x10000015, 1), (const, 0x1, 1)` | Bitwise AND |
| 43 | `0x5c2558` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 44 | `0x5c2558` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 45 | `0x5c2558` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 46 | `0x5c2558` | **CBRANCH** | `` | `(ram, 0x5c2564, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 47 | `0x5c255c` | **LOAD** | `(unique, 0x10000116, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 48 | `0x5c255c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5c255c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000116, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 50 | `0x5c2560` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000018, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 51 | `0x5c2560` | **CBRANCH** | `` | `(ram, 0x5c2610, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 52 | `0x5c2560` | **INT_RIGHT** | `(unique, 0x10000017, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 53 | `0x5c2560` | **INT_AND** | `(unique, 0x10000018, 1)` | `(unique, 0x10000017, 1), (const, 0x1, 1)` | Bitwise AND |
| 54 | `0x5c2564` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 55 | `0x5c2564` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 56 | `0x5c2564` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 57 | `0x5c2564` | **CBRANCH** | `` | `(ram, 0x5c2570, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 58 | `0x5c2568` | **LOAD** | `(unique, 0x1000011a, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 59 | `0x5c2568` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5c2568` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000011a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 61 | `0x5c256c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000001a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 62 | `0x5c256c` | **CBRANCH** | `` | `(ram, 0x5c2618, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 63 | `0x5c256c` | **INT_RIGHT** | `(unique, 0x10000019, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 64 | `0x5c256c` | **INT_AND** | `(unique, 0x1000001a, 1)` | `(unique, 0x10000019, 1), (const, 0x1, 1)` | Bitwise AND |
| 65 | `0x5c2570` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 66 | `0x5c2570` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 67 | `0x5c2570` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 68 | `0x5c2570` | **CBRANCH** | `` | `(ram, 0x5c257c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 69 | `0x5c2574` | **LOAD** | `(unique, 0x1000011e, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 70 | `0x5c2574` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5c2574` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000011e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 72 | `0x5c2578` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000001c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 73 | `0x5c2578` | **CBRANCH** | `` | `(ram, 0x5c2620, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 74 | `0x5c2578` | **INT_RIGHT** | `(unique, 0x1000001b, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 75 | `0x5c2578` | **INT_AND** | `(unique, 0x1000001c, 1)` | `(unique, 0x1000001b, 1), (const, 0x1, 1)` | Bitwise AND |
| 76 | `0x5c257c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 77 | `0x5c257c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 78 | `0x5c257c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 79 | `0x5c257c` | **CBRANCH** | `` | `(ram, 0x5c2588, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 80 | `0x5c2580` | **LOAD** | `(unique, 0x10000122, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 81 | `0x5c2580` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x5c2580` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000122, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 83 | `0x5c2584` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 84 | `0x5c2584` | **CBRANCH** | `` | `(ram, 0x5c2628, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 85 | `0x5c2588` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 86 | `0x5c2588` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 87 | `0x5c2588` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 88 | `0x5c2588` | **CBRANCH** | `` | `(ram, 0x5c2594, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 89 | `0x5c258c` | **LOAD** | `(unique, 0x10000126, 4)` | `(const, 0x1b1, 4), (unique, 0x10000086, 8)` | Load value from memory address |
| 90 | `0x5c258c` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5c2590` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000001f, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 92 | `0x5c2590` | **CBRANCH** | `` | `(ram, 0x5c2630, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 93 | `0x5c2590` | **INT_AND** | `(unique, 0x1000001f, 1)` | `(unique, 0x10000126, 4), (const, 0x100, 4)` | Bitwise AND |
| 94 | `0x5c2594` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| 95 | `0x5c2594` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 96 | `0x5c2594` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 97 | `0x5c2594` | **CBRANCH** | `` | `(ram, 0x5c25a0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 98 | `0x5c2598` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 99 | `0x5c2598` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x5c2598` | **INT_ADD** | `(unique, 0x10000132, 8)` | `(unique, 0x1000012a, 8), (const, 0x1, 8)` | Integer addition |
| 101 | `0x5c2598` | **CAST** | `(unique, 0x1000012a, 8)` | `(unique, 0x10000096, 8)` | Type cast without changing bit representation |
| 102 | `0x5c2598` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000132, 8)` | Type cast without changing bit representation |
| 103 | `0x5c259c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000021, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 104 | `0x5c259c` | **CBRANCH** | `` | `(ram, 0x5c2638, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 105 | `0x5c259c` | **INT_RIGHT** | `(unique, 0x10000020, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 106 | `0x5c259c` | **INT_AND** | `(unique, 0x10000021, 1)` | `(unique, 0x10000020, 1), (const, 0x1, 1)` | Bitwise AND |
| 107 | `0x5c25a0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 108 | `0x5c25a0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 109 | `0x5c25a0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 110 | `0x5c25a0` | **CBRANCH** | `` | `(ram, 0x5c25ac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 111 | `0x5c25a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 112 | `0x5c25a4` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x5c25a4` | **INT_ADD** | `(unique, 0x10000142, 8)` | `(unique, 0x1000013a, 8), (const, 0x1, 8)` | Integer addition |
| 114 | `0x5c25a4` | **CAST** | `(unique, 0x1000013a, 8)` | `(unique, 0x100000a6, 8)` | Type cast without changing bit representation |
| 115 | `0x5c25a4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000142, 8)` | Type cast without changing bit representation |
| 116 | `0x5c25a8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000023, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 117 | `0x5c25a8` | **CBRANCH** | `` | `(ram, 0x5c2640, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 118 | `0x5c25a8` | **INT_RIGHT** | `(unique, 0x10000022, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 119 | `0x5c25a8` | **INT_AND** | `(unique, 0x10000023, 1)` | `(unique, 0x10000022, 1), (const, 0x1, 1)` | Bitwise AND |
| 120 | `0x5c25ac` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| 121 | `0x5c25ac` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 122 | `0x5c25ac` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 123 | `0x5c25ac` | **CBRANCH** | `` | `(ram, 0x5c25b8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 124 | `0x5c25b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 125 | `0x5c25b0` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x5c25b0` | **INT_ADD** | `(unique, 0x10000152, 8)` | `(unique, 0x1000014a, 8), (const, 0x1, 8)` | Integer addition |
| 127 | `0x5c25b0` | **CAST** | `(unique, 0x1000014a, 8)` | `(unique, 0x100000b6, 8)` | Type cast without changing bit representation |
| 128 | `0x5c25b0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000152, 8)` | Type cast without changing bit representation |
| 129 | `0x5c25b4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000025, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 130 | `0x5c25b4` | **CBRANCH** | `` | `(ram, 0x5c2648, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 131 | `0x5c25b4` | **INT_RIGHT** | `(unique, 0x10000024, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 132 | `0x5c25b4` | **INT_AND** | `(unique, 0x10000025, 1)` | `(unique, 0x10000024, 1), (const, 0x1, 1)` | Bitwise AND |
| 133 | `0x5c25b8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 134 | `0x5c25b8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 135 | `0x5c25b8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 136 | `0x5c25b8` | **CBRANCH** | `` | `(ram, 0x5c25c4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 137 | `0x5c25bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 138 | `0x5c25bc` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x5c25bc` | **INT_ADD** | `(unique, 0x10000162, 8)` | `(unique, 0x1000015a, 8), (const, 0x1, 8)` | Integer addition |
| 140 | `0x5c25bc` | **CAST** | `(unique, 0x1000015a, 8)` | `(unique, 0x100000c6, 8)` | Type cast without changing bit representation |
| 141 | `0x5c25bc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000162, 8)` | Type cast without changing bit representation |
| 142 | `0x5c25c0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000027, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 143 | `0x5c25c0` | **CBRANCH** | `` | `(ram, 0x5c2650, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 144 | `0x5c25c0` | **INT_RIGHT** | `(unique, 0x10000026, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 145 | `0x5c25c0` | **INT_AND** | `(unique, 0x10000027, 1)` | `(unique, 0x10000026, 1), (const, 0x1, 1)` | Bitwise AND |
| 146 | `0x5c25c4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0xd, 4)` | Unsigned (logical) right bit shift |
| 147 | `0x5c25c4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 148 | `0x5c25c4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 149 | `0x5c25c4` | **CBRANCH** | `` | `(ram, 0x5c25d0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 150 | `0x5c25c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 151 | `0x5c25c8` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x5c25c8` | **INT_ADD** | `(unique, 0x10000172, 8)` | `(unique, 0x1000016a, 8), (const, 0x1, 8)` | Integer addition |
| 153 | `0x5c25c8` | **CAST** | `(unique, 0x1000016a, 8)` | `(unique, 0x100000d6, 8)` | Type cast without changing bit representation |
| 154 | `0x5c25c8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000172, 8)` | Type cast without changing bit representation |
| 155 | `0x5c25cc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000029, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 156 | `0x5c25cc` | **CBRANCH** | `` | `(ram, 0x5c2658, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 157 | `0x5c25cc` | **INT_RIGHT** | `(unique, 0x10000028, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 158 | `0x5c25cc` | **INT_AND** | `(unique, 0x10000029, 1)` | `(unique, 0x10000028, 1), (const, 0x1, 1)` | Bitwise AND |
| 159 | `0x5c25d0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| 160 | `0x5c25d0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 161 | `0x5c25d0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 162 | `0x5c25d0` | **CBRANCH** | `` | `(ram, 0x5c25dc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 163 | `0x5c25d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 164 | `0x5c25d4` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x5c25d4` | **INT_ADD** | `(unique, 0x10000182, 8)` | `(unique, 0x1000017a, 8), (const, 0x1, 8)` | Integer addition |
| 166 | `0x5c25d4` | **CAST** | `(unique, 0x1000017a, 8)` | `(unique, 0x100000e6, 8)` | Type cast without changing bit representation |
| 167 | `0x5c25d4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000182, 8)` | Type cast without changing bit representation |
| 168 | `0x5c25d8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000002b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 169 | `0x5c25d8` | **CBRANCH** | `` | `(ram, 0x5c2660, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 170 | `0x5c25d8` | **INT_RIGHT** | `(unique, 0x1000002a, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 171 | `0x5c25d8` | **INT_AND** | `(unique, 0x1000002b, 1)` | `(unique, 0x1000002a, 1), (const, 0x1, 1)` | Bitwise AND |
| 172 | `0x5c25dc` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 173 | `0x5c25dc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 174 | `0x5c25dc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 175 | `0x5c25dc` | **CBRANCH** | `` | `(ram, 0x5c25e8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 176 | `0x5c25e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 177 | `0x5c25e0` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x5c25e0` | **INT_ADD** | `(unique, 0x10000192, 8)` | `(unique, 0x1000018a, 8), (const, 0x1, 8)` | Integer addition |
| 179 | `0x5c25e0` | **CAST** | `(unique, 0x1000018a, 8)` | `(unique, 0x100000f6, 8)` | Type cast without changing bit representation |
| 180 | `0x5c25e0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000192, 8)` | Type cast without changing bit representation |
| 181 | `0x5c25e4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 182 | `0x5c25e4` | **CBRANCH** | `` | `(ram, 0x5c2668, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 183 | `0x5c25ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 184 | `0x5c25ec` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 185 | `0x5c25f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 186 | `0x5c25f4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 187 | `0x5c25fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 188 | `0x5c25fc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 189 | `0x5c2604` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 190 | `0x5c2604` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 191 | `0x5c260c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 192 | `0x5c260c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 193 | `0x5c2614` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 194 | `0x5c2614` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 195 | `0x5c261c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 196 | `0x5c261c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 197 | `0x5c2624` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 198 | `0x5c2624` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 199 | `0x5c262c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 200 | `0x5c262c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 201 | `0x5c2634` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 202 | `0x5c2634` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 203 | `0x5c263c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 204 | `0x5c263c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 205 | `0x5c2644` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 206 | `0x5c2644` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| 207 | `0x5c264c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 208 | `0x5c264c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 209 | `0x5c2654` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 210 | `0x5c2654` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| 211 | `0x5c265c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 212 | `0x5c265c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| 213 | `0x5c2664` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 214 | `0x5c2664` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| 215 | `0x5c266c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 216 | `0x5c266c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 1 | 198 | 197 |
| this | (register, 0x4000, 8) | ? | — | 492 | 515 | 23 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CControllerConfigManager * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 34

## Decompiler AST

Nodes: 484 | Edges: 483

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5c2524 | — |
| block_1 | BlockNode | B1 | 0x5c252c | — |
| block_2 | BlockNode | B2 | 0x5c25f0 | — |
| block_3 | BlockNode | B3 | 0x5c2534 | — |
| block_4 | BlockNode | B4 | 0x5c2538 | — |
| block_5 | BlockNode | B5 | 0x5c25f8 | — |
| block_6 | BlockNode | B6 | 0x5c2540 | — |
| block_7 | BlockNode | B7 | 0x5c2544 | — |
| block_8 | BlockNode | B8 | 0x5c2600 | — |
| block_9 | BlockNode | B9 | 0x5c254c | — |
| block_10 | BlockNode | B10 | 0x5c2550 | — |
| block_11 | BlockNode | B11 | 0x5c2608 | — |
| block_12 | BlockNode | B12 | 0x5c2558 | — |
| block_13 | BlockNode | B13 | 0x5c255c | — |
| block_14 | BlockNode | B14 | 0x5c2610 | — |
| block_15 | BlockNode | B15 | 0x5c2564 | — |
| block_16 | BlockNode | B16 | 0x5c2568 | — |
| block_17 | BlockNode | B17 | 0x5c2618 | — |
| block_18 | BlockNode | B18 | 0x5c2570 | — |
| block_19 | BlockNode | B19 | 0x5c2574 | — |
| block_20 | BlockNode | B20 | 0x5c2620 | — |
| block_21 | BlockNode | B21 | 0x5c257c | — |
| block_22 | BlockNode | B22 | 0x5c2580 | — |
| block_23 | BlockNode | B23 | 0x5c2628 | — |
| block_24 | BlockNode | B24 | 0x5c2588 | — |
| block_25 | BlockNode | B25 | 0x5c258c | — |
| block_26 | BlockNode | B26 | 0x5c2630 | — |
| block_27 | BlockNode | B27 | 0x5c2594 | — |
| block_28 | BlockNode | B28 | 0x5c2598 | — |
| block_29 | BlockNode | B29 | 0x5c2638 | — |
| block_30 | BlockNode | B30 | 0x5c25a0 | — |
| block_31 | BlockNode | B31 | 0x5c25a4 | — |
| block_32 | BlockNode | B32 | 0x5c2640 | — |
| block_33 | BlockNode | B33 | 0x5c25ac | — |
| block_34 | BlockNode | B34 | 0x5c25b0 | — |
| block_35 | BlockNode | B35 | 0x5c2648 | — |
| block_36 | BlockNode | B36 | 0x5c25b8 | — |
| block_37 | BlockNode | B37 | 0x5c25bc | — |
| block_38 | BlockNode | B38 | 0x5c2650 | — |
| block_39 | BlockNode | B39 | 0x5c25c4 | — |
| block_40 | BlockNode | B40 | 0x5c25c8 | — |
| block_41 | BlockNode | B41 | 0x5c2658 | — |
| block_42 | BlockNode | B42 | 0x5c25d0 | — |
| block_43 | BlockNode | B43 | 0x5c25d4 | — |
| block_44 | BlockNode | B44 | 0x5c2660 | — |
| block_45 | BlockNode | B45 | 0x5c25dc | — |
| block_46 | BlockNode | B46 | 0x5c25e0 | — |
| block_47 | BlockNode | B47 | 0x5c2668 | — |
| block_48 | BlockNode | B48 | 0x5c25e8 | — |
| stmt_0 | StmtNode | load | 0x5c2524 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5c2524 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5c2528 | 2 |
| expr_5 | ExprNode | (unique, 0x30a00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5c2528 | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x5c2528 | 4 |
| expr_9 | ExprNode | None (ram, 0x5c2534, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | load | 0x5c252c | 5 |
| expr_11 | ExprNode | (unique, 0x10000106, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5c252c | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5c2530 | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000010, 1), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x5c2530 | 8 |
| expr_17 | ExprNode | None (ram, 0x5c25f0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5c2530 | 9 |
| expr_19 | ExprNode | (unique, 0x10000010, 1) (unique, 0x10000106, 4), (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5c2534 | 10 |
| expr_21 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5c2534 | 11 |
| expr_23 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5c2534 | 12 |
| expr_25 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x5c2534 | 13 |
| expr_27 | ExprNode | None (ram, 0x5c2540, 1), (unique, 0x30c00, 1) | — | — |
| stmt_28 | StmtNode | load | 0x5c2538 | 14 |
| expr_29 | ExprNode | (unique, 0x1000010a, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5c2538 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5c2538 | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000010a, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5c253c | 17 |
| expr_35 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000012, 1), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x5c253c | 18 |
| expr_37 | ExprNode | None (ram, 0x5c25f8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5c253c | 19 |
| expr_39 | ExprNode | (unique, 0x10000011, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5c253c | 20 |
| expr_41 | ExprNode | (unique, 0x10000012, 1) (unique, 0x10000011, 1), (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x5c2540 | 21 |
| expr_43 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5c2540 | 22 |
| expr_45 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5c2540 | 23 |
| expr_47 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x5c2540 | 24 |
| expr_49 | ExprNode | None (ram, 0x5c254c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_50 | StmtNode | load | 0x5c2544 | 25 |
| expr_51 | ExprNode | (unique, 0x1000010e, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5c2544 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5c2544 | 27 |
| expr_55 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000010e, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5c2548 | 28 |
| expr_57 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000014, 1), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x5c2548 | 29 |
| expr_59 | ExprNode | None (ram, 0x5c2600, 1), (unique, 0x30c00, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x5c2548 | 30 |
| expr_61 | ExprNode | (unique, 0x10000013, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5c2548 | 31 |
| expr_63 | ExprNode | (unique, 0x10000014, 1) (unique, 0x10000013, 1), (const, 0x1, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x5c254c | 32 |
| expr_65 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5c254c | 33 |
| expr_67 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5c254c | 34 |
| expr_69 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x5c254c | 35 |
| expr_71 | ExprNode | None (ram, 0x5c2558, 1), (unique, 0x30c00, 1) | — | — |
| stmt_72 | StmtNode | load | 0x5c2550 | 36 |
| expr_73 | ExprNode | (unique, 0x10000112, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5c2550 | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5c2550 | 38 |
| expr_77 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000112, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5c2554 | 39 |
| expr_79 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000016, 1), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x5c2554 | 40 |
| expr_81 | ExprNode | None (ram, 0x5c2608, 1), (unique, 0x30c00, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x5c2554 | 41 |
| expr_83 | ExprNode | (unique, 0x10000015, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5c2554 | 42 |
| expr_85 | ExprNode | (unique, 0x10000016, 1) (unique, 0x10000015, 1), (const, 0x1, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x5c2558 | 43 |
| expr_87 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5c2558 | 44 |
| expr_89 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5c2558 | 45 |
| expr_91 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x5c2558 | 46 |
| expr_93 | ExprNode | None (ram, 0x5c2564, 1), (unique, 0x30c00, 1) | — | — |
| stmt_94 | StmtNode | load | 0x5c255c | 47 |
| expr_95 | ExprNode | (unique, 0x10000116, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5c255c | 48 |
| expr_97 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5c255c | 49 |
| expr_99 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000116, 4), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5c2560 | 50 |
| expr_101 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000018, 1), (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x5c2560 | 51 |
| expr_103 | ExprNode | None (ram, 0x5c2610, 1), (unique, 0x30c00, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x5c2560 | 52 |
| expr_105 | ExprNode | (unique, 0x10000017, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5c2560 | 53 |
| expr_107 | ExprNode | (unique, 0x10000018, 1) (unique, 0x10000017, 1), (const, 0x1, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x5c2564 | 54 |
| expr_109 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5c2564 | 55 |
| expr_111 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5c2564 | 56 |
| expr_113 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x5c2564 | 57 |
| expr_115 | ExprNode | None (ram, 0x5c2570, 1), (unique, 0x30c00, 1) | — | — |
| stmt_116 | StmtNode | load | 0x5c2568 | 58 |
| expr_117 | ExprNode | (unique, 0x1000011a, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5c2568 | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5c2568 | 60 |
| expr_121 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000011a, 4), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5c256c | 61 |
| expr_123 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000001a, 1), (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | branch | 0x5c256c | 62 |
| expr_125 | ExprNode | None (ram, 0x5c2618, 1), (unique, 0x30c00, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x5c256c | 63 |
| expr_127 | ExprNode | (unique, 0x10000019, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5c256c | 64 |
| expr_129 | ExprNode | (unique, 0x1000001a, 1) (unique, 0x10000019, 1), (const, 0x1, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x5c2570 | 65 |
| expr_131 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5c2570 | 66 |
| expr_133 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5c2570 | 67 |
| expr_135 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x5c2570 | 68 |
| expr_137 | ExprNode | None (ram, 0x5c257c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_138 | StmtNode | load | 0x5c2574 | 69 |
| expr_139 | ExprNode | (unique, 0x1000011e, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5c2574 | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5c2574 | 71 |
| expr_143 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000011e, 4), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5c2578 | 72 |
| expr_145 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000001c, 1), (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | branch | 0x5c2578 | 73 |
| expr_147 | ExprNode | None (ram, 0x5c2620, 1), (unique, 0x30c00, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x5c2578 | 74 |
| expr_149 | ExprNode | (unique, 0x1000001b, 1) (unique, 0x4a100, 1), (const, 0x6, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5c2578 | 75 |
| expr_151 | ExprNode | (unique, 0x1000001c, 1) (unique, 0x1000001b, 1), (const, 0x1, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x5c257c | 76 |
| expr_153 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5c257c | 77 |
| expr_155 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5c257c | 78 |
| expr_157 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x5c257c | 79 |
| expr_159 | ExprNode | None (ram, 0x5c2588, 1), (unique, 0x30c00, 1) | — | — |
| stmt_160 | StmtNode | load | 0x5c2580 | 80 |
| expr_161 | ExprNode | (unique, 0x10000122, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5c2580 | 81 |
| expr_163 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5c2580 | 82 |
| expr_165 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000122, 4), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5c2584 | 83 |
| expr_167 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | branch | 0x5c2584 | 84 |
| expr_169 | ExprNode | None (ram, 0x5c2628, 1), (unique, 0x30c00, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x5c2588 | 85 |
| expr_171 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5c2588 | 86 |
| expr_173 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5c2588 | 87 |
| expr_175 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x5c2588 | 88 |
| expr_177 | ExprNode | None (ram, 0x5c2594, 1), (unique, 0x30c00, 1) | — | — |
| stmt_178 | StmtNode | load | 0x5c258c | 89 |
| expr_179 | ExprNode | (unique, 0x10000126, 4) (const, 0x1b1, 4), (unique, 0x10000086, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5c258c | 90 |
| expr_181 | ExprNode | (unique, 0x10000086, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5c2590 | 91 |
| expr_183 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000001f, 1), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x5c2590 | 92 |
| expr_185 | ExprNode | None (ram, 0x5c2630, 1), (unique, 0x30c00, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x5c2590 | 93 |
| expr_187 | ExprNode | (unique, 0x1000001f, 1) (unique, 0x10000126, 4), (const, 0x100, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5c2594 | 94 |
| expr_189 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5c2594 | 95 |
| expr_191 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5c2594 | 96 |
| expr_193 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x5c2594 | 97 |
| expr_195 | ExprNode | None (ram, 0x5c25a0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_196 | StmtNode | load | 0x5c2598 | 98 |
| expr_197 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5c2598 | 99 |
| expr_199 | ExprNode | (unique, 0x10000096, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5c2598 | 100 |
| expr_201 | ExprNode | (unique, 0x10000132, 8) (unique, 0x1000012a, 8), (const, 0x1, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5c2598 | 101 |
| expr_203 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x10000096, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5c2598 | 102 |
| expr_205 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000132, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5c259c | 103 |
| expr_207 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000021, 1), (const, 0x0, 1) | — | — |
| stmt_208 | StmtNode | branch | 0x5c259c | 104 |
| expr_209 | ExprNode | None (ram, 0x5c2638, 1), (unique, 0x30c00, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x5c259c | 105 |
| expr_211 | ExprNode | (unique, 0x10000020, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5c259c | 106 |
| expr_213 | ExprNode | (unique, 0x10000021, 1) (unique, 0x10000020, 1), (const, 0x1, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x5c25a0 | 107 |
| expr_215 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0xa, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5c25a0 | 108 |
| expr_217 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5c25a0 | 109 |
| expr_219 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x5c25a0 | 110 |
| expr_221 | ExprNode | None (ram, 0x5c25ac, 1), (unique, 0x30c00, 1) | — | — |
| stmt_222 | StmtNode | load | 0x5c25a4 | 111 |
| expr_223 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5c25a4 | 112 |
| expr_225 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5c25a4 | 113 |
| expr_227 | ExprNode | (unique, 0x10000142, 8) (unique, 0x1000013a, 8), (const, 0x1, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5c25a4 | 114 |
| expr_229 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x100000a6, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5c25a4 | 115 |
| expr_231 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000142, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5c25a8 | 116 |
| expr_233 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000023, 1), (const, 0x0, 1) | — | — |
| stmt_234 | StmtNode | branch | 0x5c25a8 | 117 |
| expr_235 | ExprNode | None (ram, 0x5c2640, 1), (unique, 0x30c00, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x5c25a8 | 118 |
| expr_237 | ExprNode | (unique, 0x10000022, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5c25a8 | 119 |
| expr_239 | ExprNode | (unique, 0x10000023, 1) (unique, 0x10000022, 1), (const, 0x1, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x5c25ac | 120 |
| expr_241 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0xb, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5c25ac | 121 |
| expr_243 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5c25ac | 122 |
| expr_245 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x5c25ac | 123 |
| expr_247 | ExprNode | None (ram, 0x5c25b8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_248 | StmtNode | load | 0x5c25b0 | 124 |
| expr_249 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5c25b0 | 125 |
| expr_251 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5c25b0 | 126 |
| expr_253 | ExprNode | (unique, 0x10000152, 8) (unique, 0x1000014a, 8), (const, 0x1, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5c25b0 | 127 |
| expr_255 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x100000b6, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x5c25b0 | 128 |
| expr_257 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000152, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x5c25b4 | 129 |
| expr_259 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000025, 1), (const, 0x0, 1) | — | — |
| stmt_260 | StmtNode | branch | 0x5c25b4 | 130 |
| expr_261 | ExprNode | None (ram, 0x5c2648, 1), (unique, 0x30c00, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x5c25b4 | 131 |
| expr_263 | ExprNode | (unique, 0x10000024, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5c25b4 | 132 |
| expr_265 | ExprNode | (unique, 0x10000025, 1) (unique, 0x10000024, 1), (const, 0x1, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x5c25b8 | 133 |
| expr_267 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0xc, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5c25b8 | 134 |
| expr_269 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5c25b8 | 135 |
| expr_271 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x5c25b8 | 136 |
| expr_273 | ExprNode | None (ram, 0x5c25c4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_274 | StmtNode | load | 0x5c25bc | 137 |
| expr_275 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x5c25bc | 138 |
| expr_277 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5c25bc | 139 |
| expr_279 | ExprNode | (unique, 0x10000162, 8) (unique, 0x1000015a, 8), (const, 0x1, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5c25bc | 140 |
| expr_281 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x100000c6, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5c25bc | 141 |
| expr_283 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000162, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5c25c0 | 142 |
| expr_285 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000027, 1), (const, 0x0, 1) | — | — |
| stmt_286 | StmtNode | branch | 0x5c25c0 | 143 |
| expr_287 | ExprNode | None (ram, 0x5c2650, 1), (unique, 0x30c00, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x5c25c0 | 144 |
| expr_289 | ExprNode | (unique, 0x10000026, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5c25c0 | 145 |
| expr_291 | ExprNode | (unique, 0x10000027, 1) (unique, 0x10000026, 1), (const, 0x1, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x5c25c4 | 146 |
| expr_293 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0xd, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5c25c4 | 147 |
| expr_295 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5c25c4 | 148 |
| expr_297 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_298 | StmtNode | branch | 0x5c25c4 | 149 |
| expr_299 | ExprNode | None (ram, 0x5c25d0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_300 | StmtNode | load | 0x5c25c8 | 150 |
| expr_301 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5c25c8 | 151 |
| expr_303 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5c25c8 | 152 |
| expr_305 | ExprNode | (unique, 0x10000172, 8) (unique, 0x1000016a, 8), (const, 0x1, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5c25c8 | 153 |
| expr_307 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x100000d6, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x5c25c8 | 154 |
| expr_309 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000172, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x5c25cc | 155 |
| expr_311 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000029, 1), (const, 0x0, 1) | — | — |
| stmt_312 | StmtNode | branch | 0x5c25cc | 156 |
| expr_313 | ExprNode | None (ram, 0x5c2658, 1), (unique, 0x30c00, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x5c25cc | 157 |
| expr_315 | ExprNode | (unique, 0x10000028, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5c25cc | 158 |
| expr_317 | ExprNode | (unique, 0x10000029, 1) (unique, 0x10000028, 1), (const, 0x1, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x5c25d0 | 159 |
| expr_319 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0xe, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5c25d0 | 160 |
| expr_321 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5c25d0 | 161 |
| expr_323 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x5c25d0 | 162 |
| expr_325 | ExprNode | None (ram, 0x5c25dc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_326 | StmtNode | load | 0x5c25d4 | 163 |
| expr_327 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x5c25d4 | 164 |
| expr_329 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x5c25d4 | 165 |
| expr_331 | ExprNode | (unique, 0x10000182, 8) (unique, 0x1000017a, 8), (const, 0x1, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x5c25d4 | 166 |
| expr_333 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x100000e6, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x5c25d4 | 167 |
| expr_335 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000182, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5c25d8 | 168 |
| expr_337 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000002b, 1), (const, 0x0, 1) | — | — |
| stmt_338 | StmtNode | branch | 0x5c25d8 | 169 |
| expr_339 | ExprNode | None (ram, 0x5c2660, 1), (unique, 0x30c00, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x5c25d8 | 170 |
| expr_341 | ExprNode | (unique, 0x1000002a, 1) (unique, 0x4a100, 1), (const, 0x6, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5c25d8 | 171 |
| expr_343 | ExprNode | (unique, 0x1000002b, 1) (unique, 0x1000002a, 1), (const, 0x1, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x5c25dc | 172 |
| expr_345 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0xf, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5c25dc | 173 |
| expr_347 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5c25dc | 174 |
| expr_349 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_350 | StmtNode | branch | 0x5c25dc | 175 |
| expr_351 | ExprNode | None (ram, 0x5c25e8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_352 | StmtNode | load | 0x5c25e0 | 176 |
| expr_353 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5c25e0 | 177 |
| expr_355 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x5c25e0 | 178 |
| expr_357 | ExprNode | (unique, 0x10000192, 8) (unique, 0x1000018a, 8), (const, 0x1, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x5c25e0 | 179 |
| expr_359 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x100000f6, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x5c25e0 | 180 |
| expr_361 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000192, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x5c25e4 | 181 |
| expr_363 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_364 | StmtNode | branch | 0x5c25e4 | 182 |
| expr_365 | ExprNode | None (ram, 0x5c2668, 1), (unique, 0x30c00, 1) | — | — |
| stmt_366 | StmtNode | return | 0x5c25ec | 183 |
| expr_367 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5c25ec | 184 |
| expr_369 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_370 | StmtNode | return | 0x5c25f4 | 185 |
| expr_371 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5c25f4 | 186 |
| expr_373 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_374 | StmtNode | return | 0x5c25fc | 187 |
| expr_375 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5c25fc | 188 |
| expr_377 | ExprNode | (register, 0x4000, 4) (const, 0x2, 4) | — | — |
| stmt_378 | StmtNode | return | 0x5c2604 | 189 |
| expr_379 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5c2604 | 190 |
| expr_381 | ExprNode | (register, 0x4000, 4) (const, 0x3, 4) | — | — |
| stmt_382 | StmtNode | return | 0x5c260c | 191 |
| expr_383 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5c260c | 192 |
| expr_385 | ExprNode | (register, 0x4000, 4) (const, 0x4, 4) | — | — |
| stmt_386 | StmtNode | return | 0x5c2614 | 193 |
| expr_387 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5c2614 | 194 |
| expr_389 | ExprNode | (register, 0x4000, 4) (const, 0x5, 4) | — | — |
| stmt_390 | StmtNode | return | 0x5c261c | 195 |
| expr_391 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5c261c | 196 |
| expr_393 | ExprNode | (register, 0x4000, 4) (const, 0x6, 4) | — | — |
| stmt_394 | StmtNode | return | 0x5c2624 | 197 |
| expr_395 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5c2624 | 198 |
| expr_397 | ExprNode | (register, 0x4000, 4) (const, 0x7, 4) | — | — |
| stmt_398 | StmtNode | return | 0x5c262c | 199 |
| expr_399 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5c262c | 200 |
| expr_401 | ExprNode | (register, 0x4000, 4) (const, 0x8, 4) | — | — |
| stmt_402 | StmtNode | return | 0x5c2634 | 201 |
| expr_403 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5c2634 | 202 |
| expr_405 | ExprNode | (register, 0x4000, 4) (const, 0x9, 4) | — | — |
| stmt_406 | StmtNode | return | 0x5c263c | 203 |
| expr_407 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x5c263c | 204 |
| expr_409 | ExprNode | (register, 0x4000, 4) (const, 0xa, 4) | — | — |
| stmt_410 | StmtNode | return | 0x5c2644 | 205 |
| expr_411 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5c2644 | 206 |
| expr_413 | ExprNode | (register, 0x4000, 4) (const, 0xb, 4) | — | — |
| stmt_414 | StmtNode | return | 0x5c264c | 207 |
| expr_415 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5c264c | 208 |
| expr_417 | ExprNode | (register, 0x4000, 4) (const, 0xc, 4) | — | — |
| stmt_418 | StmtNode | return | 0x5c2654 | 209 |
| expr_419 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5c2654 | 210 |
| expr_421 | ExprNode | (register, 0x4000, 4) (const, 0xd, 4) | — | — |
| stmt_422 | StmtNode | return | 0x5c265c | 211 |
| expr_423 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x5c265c | 212 |
| expr_425 | ExprNode | (register, 0x4000, 4) (const, 0xe, 4) | — | — |
| stmt_426 | StmtNode | return | 0x5c2664 | 213 |
| expr_427 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5c2664 | 214 |
| expr_429 | ExprNode | (register, 0x4000, 4) (const, 0xf, 4) | — | — |
| stmt_430 | StmtNode | return | 0x5c266c | 215 |
| expr_431 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x5c266c | 216 |
| expr_433 | ExprNode | (register, 0x4000, 4) (const, 0x10, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5c2524 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x5c2524 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x5c2528 | (unique, 0x30a00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 3 | 0x5c2528 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x5c2528 | if ((unique, 0x30c00, 1)) goto (ram, 0x5c2534, 1) |  | (ram, 0x5c2534, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x5c252c | (unique, 0x10000106, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000106, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x5c252c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 7 | 0x5c2530 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000010, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x10000010, 1), (const, 0x0, 4) | inferred |
| 8 | 0x5c2530 | if ((unique, 0x30c00, 1)) goto (ram, 0x5c25f0, 1) |  | (ram, 0x5c25f0, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x5c2530 | (unique, 0x10000010, 1) = int_and((unique, 0x10000106, 4), (const, 0x1, 4)) | (unique, 0x10000010, 1) | (unique, 0x10000106, 4), (const, 0x1, 4) | inferred |
| 10 | 0x5c2534 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 11 | 0x5c2534 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 12 | 0x5c2534 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 13 | 0x5c2534 | if ((unique, 0x30c00, 1)) goto (ram, 0x5c2540, 1) |  | (ram, 0x5c2540, 1), (unique, 0x30c00, 1) | inferred |
| 14 | 0x5c2538 | (unique, 0x1000010a, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000010a, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x5c2538 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 16 | 0x5c2538 | (unique, 0x4a100, 1) = subpiece((unique, 0x1000010a, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000010a, 4), (const, 0x0, 4) | inferred |
| 17 | 0x5c253c | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000012, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000012, 1), (const, 0x0, 1) | inferred |
| 18 | 0x5c253c | if ((unique, 0x30c00, 1)) goto (ram, 0x5c25f8, 1) |  | (ram, 0x5c25f8, 1), (unique, 0x30c00, 1) | inferred |
| 19 | 0x5c253c | (unique, 0x10000011, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000011, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 20 | 0x5c253c | (unique, 0x10000012, 1) = int_and((unique, 0x10000011, 1), (const, 0x1, 1)) | (unique, 0x10000012, 1) | (unique, 0x10000011, 1), (const, 0x1, 1) | inferred |
| 21 | 0x5c2540 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 22 | 0x5c2540 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 23 | 0x5c2540 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 24 | 0x5c2540 | if ((unique, 0x30c00, 1)) goto (ram, 0x5c254c, 1) |  | (ram, 0x5c254c, 1), (unique, 0x30c00, 1) | inferred |
| 25 | 0x5c2544 | (unique, 0x1000010e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000010e, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x5c2544 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 27 | 0x5c2544 | (unique, 0x4a100, 1) = subpiece((unique, 0x1000010e, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000010e, 4), (const, 0x0, 4) | inferred |
| 28 | 0x5c2548 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000014, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000014, 1), (const, 0x0, 1) | inferred |
| 29 | 0x5c2548 | if ((unique, 0x30c00, 1)) goto (ram, 0x5c2600, 1) |  | (ram, 0x5c2600, 1), (unique, 0x30c00, 1) | inferred |
| 30 | 0x5c2548 | (unique, 0x10000013, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000013, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 31 | 0x5c2548 | (unique, 0x10000014, 1) = int_and((unique, 0x10000013, 1), (const, 0x1, 1)) | (unique, 0x10000014, 1) | (unique, 0x10000013, 1), (const, 0x1, 1) | inferred |
| 32 | 0x5c254c | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 33 | 0x5c254c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 34 | 0x5c254c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 35 | 0x5c254c | if ((unique, 0x30c00, 1)) goto (ram, 0x5c2558, 1) |  | (ram, 0x5c2558, 1), (unique, 0x30c00, 1) | inferred |
| 36 | 0x5c2550 | (unique, 0x10000112, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000112, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 37 | 0x5c2550 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 38 | 0x5c2550 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000112, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000112, 4), (const, 0x0, 4) | inferred |
| 39 | 0x5c2554 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000016, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000016, 1), (const, 0x0, 1) | inferred |
| 40 | 0x5c2554 | if ((unique, 0x30c00, 1)) goto (ram, 0x5c2608, 1) |  | (ram, 0x5c2608, 1), (unique, 0x30c00, 1) | inferred |
| 41 | 0x5c2554 | (unique, 0x10000015, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x10000015, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 42 | 0x5c2554 | (unique, 0x10000016, 1) = int_and((unique, 0x10000015, 1), (const, 0x1, 1)) | (unique, 0x10000016, 1) | (unique, 0x10000015, 1), (const, 0x1, 1) | inferred |
| 43 | 0x5c2558 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x4, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 44 | 0x5c2558 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 45 | 0x5c2558 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 46 | 0x5c2558 | if ((unique, 0x30c00, 1)) goto (ram, 0x5c2564, 1) |  | (ram, 0x5c2564, 1), (unique, 0x30c00, 1) | inferred |
| 47 | 0x5c255c | (unique, 0x10000116, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000116, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 48 | 0x5c255c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 49 | 0x5c255c | (unique, 0x4a100, 1) = subpiece((unique, 0x10000116, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000116, 4), (const, 0x0, 4) | inferred |
| 50 | 0x5c2560 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000018, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000018, 1), (const, 0x0, 1) | inferred |
| 51 | 0x5c2560 | if ((unique, 0x30c00, 1)) goto (ram, 0x5c2610, 1) |  | (ram, 0x5c2610, 1), (unique, 0x30c00, 1) | inferred |
| 52 | 0x5c2560 | (unique, 0x10000017, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x10000017, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 53 | 0x5c2560 | (unique, 0x10000018, 1) = int_and((unique, 0x10000017, 1), (const, 0x1, 1)) | (unique, 0x10000018, 1) | (unique, 0x10000017, 1), (const, 0x1, 1) | inferred |
| 54 | 0x5c2564 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x5, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 55 | 0x5c2564 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 56 | 0x5c2564 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 57 | 0x5c2564 | if ((unique, 0x30c00, 1)) goto (ram, 0x5c2570, 1) |  | (ram, 0x5c2570, 1), (unique, 0x30c00, 1) | inferred |
| 58 | 0x5c2568 | (unique, 0x1000011a, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000011a, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 59 | 0x5c2568 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 60 | 0x5c2568 | (unique, 0x4a100, 1) = subpiece((unique, 0x1000011a, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000011a, 4), (const, 0x0, 4) | inferred |
| 61 | 0x5c256c | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000001a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000001a, 1), (const, 0x0, 1) | inferred |
| 62 | 0x5c256c | if ((unique, 0x30c00, 1)) goto (ram, 0x5c2618, 1) |  | (ram, 0x5c2618, 1), (unique, 0x30c00, 1) | inferred |
| 63 | 0x5c256c | (unique, 0x10000019, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x10000019, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 64 | 0x5c256c | (unique, 0x1000001a, 1) = int_and((unique, 0x10000019, 1), (const, 0x1, 1)) | (unique, 0x1000001a, 1) | (unique, 0x10000019, 1), (const, 0x1, 1) | inferred |
| 65 | 0x5c2570 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x6, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 66 | 0x5c2570 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 67 | 0x5c2570 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 68 | 0x5c2570 | if ((unique, 0x30c00, 1)) goto (ram, 0x5c257c, 1) |  | (ram, 0x5c257c, 1), (unique, 0x30c00, 1) | inferred |
| 69 | 0x5c2574 | (unique, 0x1000011e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000011e, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 70 | 0x5c2574 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 71 | 0x5c2574 | (unique, 0x4a100, 1) = subpiece((unique, 0x1000011e, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000011e, 4), (const, 0x0, 4) | inferred |
| 72 | 0x5c2578 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000001c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000001c, 1), (const, 0x0, 1) | inferred |
| 73 | 0x5c2578 | if ((unique, 0x30c00, 1)) goto (ram, 0x5c2620, 1) |  | (ram, 0x5c2620, 1), (unique, 0x30c00, 1) | inferred |
| 74 | 0x5c2578 | (unique, 0x1000001b, 1) = int_right((unique, 0x4a100, 1), (const, 0x6, 4)) | (unique, 0x1000001b, 1) | (unique, 0x4a100, 1), (const, 0x6, 4) | inferred |
| 75 | 0x5c2578 | (unique, 0x1000001c, 1) = int_and((unique, 0x1000001b, 1), (const, 0x1, 1)) | (unique, 0x1000001c, 1) | (unique, 0x1000001b, 1), (const, 0x1, 1) | inferred |
| 76 | 0x5c257c | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x7, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x7, 4) | inferred |
| 77 | 0x5c257c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 78 | 0x5c257c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 79 | 0x5c257c | if ((unique, 0x30c00, 1)) goto (ram, 0x5c2588, 1) |  | (ram, 0x5c2588, 1), (unique, 0x30c00, 1) | inferred |
| 80 | 0x5c2580 | (unique, 0x10000122, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000122, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 81 | 0x5c2580 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 82 | 0x5c2580 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000122, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000122, 4), (const, 0x0, 4) | inferred |
| 83 | 0x5c2584 | (unique, 0x30c00, 1) = int_sless((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 84 | 0x5c2584 | if ((unique, 0x30c00, 1)) goto (ram, 0x5c2628, 1) |  | (ram, 0x5c2628, 1), (unique, 0x30c00, 1) | inferred |
| 85 | 0x5c2588 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 86 | 0x5c2588 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 87 | 0x5c2588 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 88 | 0x5c2588 | if ((unique, 0x30c00, 1)) goto (ram, 0x5c2594, 1) |  | (ram, 0x5c2594, 1), (unique, 0x30c00, 1) | inferred |
| 89 | 0x5c258c | (unique, 0x10000126, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000126, 4) | (const, 0x1b1, 4), (unique, 0x10000086, 8) | exact |
| 90 | 0x5c258c | (unique, 0x10000086, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000086, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 91 | 0x5c2590 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000001f, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x1000001f, 1), (const, 0x0, 4) | inferred |
| 92 | 0x5c2590 | if ((unique, 0x30c00, 1)) goto (ram, 0x5c2630, 1) |  | (ram, 0x5c2630, 1), (unique, 0x30c00, 1) | inferred |
| 93 | 0x5c2590 | (unique, 0x1000001f, 1) = int_and((unique, 0x10000126, 4), (const, 0x100, 4)) | (unique, 0x1000001f, 1) | (unique, 0x10000126, 4), (const, 0x100, 4) | inferred |
| 94 | 0x5c2594 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x9, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 95 | 0x5c2594 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 96 | 0x5c2594 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 97 | 0x5c2594 | if ((unique, 0x30c00, 1)) goto (ram, 0x5c25a0, 1) |  | (ram, 0x5c25a0, 1), (unique, 0x30c00, 1) | inferred |
| 98 | 0x5c2598 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 99 | 0x5c2598 | (unique, 0x10000096, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000096, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 100 | 0x5c2598 | (unique, 0x10000132, 8) = (unique, 0x1000012a, 8) + (const, 0x1, 8) | (unique, 0x10000132, 8) | (unique, 0x1000012a, 8), (const, 0x1, 8) | exact |
| 101 | 0x5c2598 | (unique, 0x1000012a, 8) = cast((unique, 0x10000096, 8)) | (unique, 0x1000012a, 8) | (unique, 0x10000096, 8) | inferred |
| 102 | 0x5c2598 | (unique, 0xbc00, 8) = cast((unique, 0x10000132, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000132, 8) | inferred |
| 103 | 0x5c259c | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000021, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000021, 1), (const, 0x0, 1) | inferred |
| 104 | 0x5c259c | if ((unique, 0x30c00, 1)) goto (ram, 0x5c2638, 1) |  | (ram, 0x5c2638, 1), (unique, 0x30c00, 1) | inferred |
| 105 | 0x5c259c | (unique, 0x10000020, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000020, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 106 | 0x5c259c | (unique, 0x10000021, 1) = int_and((unique, 0x10000020, 1), (const, 0x1, 1)) | (unique, 0x10000021, 1) | (unique, 0x10000020, 1), (const, 0x1, 1) | inferred |
| 107 | 0x5c25a0 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0xa, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0xa, 4) | inferred |
| 108 | 0x5c25a0 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 109 | 0x5c25a0 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 110 | 0x5c25a0 | if ((unique, 0x30c00, 1)) goto (ram, 0x5c25ac, 1) |  | (ram, 0x5c25ac, 1), (unique, 0x30c00, 1) | inferred |
| 111 | 0x5c25a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 112 | 0x5c25a4 | (unique, 0x100000a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100000a6, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 113 | 0x5c25a4 | (unique, 0x10000142, 8) = (unique, 0x1000013a, 8) + (const, 0x1, 8) | (unique, 0x10000142, 8) | (unique, 0x1000013a, 8), (const, 0x1, 8) | exact |
| 114 | 0x5c25a4 | (unique, 0x1000013a, 8) = cast((unique, 0x100000a6, 8)) | (unique, 0x1000013a, 8) | (unique, 0x100000a6, 8) | inferred |
| 115 | 0x5c25a4 | (unique, 0xbc00, 8) = cast((unique, 0x10000142, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000142, 8) | inferred |
| 116 | 0x5c25a8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000023, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000023, 1), (const, 0x0, 1) | inferred |
| 117 | 0x5c25a8 | if ((unique, 0x30c00, 1)) goto (ram, 0x5c2640, 1) |  | (ram, 0x5c2640, 1), (unique, 0x30c00, 1) | inferred |
| 118 | 0x5c25a8 | (unique, 0x10000022, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000022, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 119 | 0x5c25a8 | (unique, 0x10000023, 1) = int_and((unique, 0x10000022, 1), (const, 0x1, 1)) | (unique, 0x10000023, 1) | (unique, 0x10000022, 1), (const, 0x1, 1) | inferred |
| 120 | 0x5c25ac | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0xb, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0xb, 4) | inferred |
| 121 | 0x5c25ac | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 122 | 0x5c25ac | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 123 | 0x5c25ac | if ((unique, 0x30c00, 1)) goto (ram, 0x5c25b8, 1) |  | (ram, 0x5c25b8, 1), (unique, 0x30c00, 1) | inferred |
| 124 | 0x5c25b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 125 | 0x5c25b0 | (unique, 0x100000b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100000b6, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 126 | 0x5c25b0 | (unique, 0x10000152, 8) = (unique, 0x1000014a, 8) + (const, 0x1, 8) | (unique, 0x10000152, 8) | (unique, 0x1000014a, 8), (const, 0x1, 8) | exact |
| 127 | 0x5c25b0 | (unique, 0x1000014a, 8) = cast((unique, 0x100000b6, 8)) | (unique, 0x1000014a, 8) | (unique, 0x100000b6, 8) | inferred |
| 128 | 0x5c25b0 | (unique, 0xbc00, 8) = cast((unique, 0x10000152, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000152, 8) | inferred |
| 129 | 0x5c25b4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000025, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000025, 1), (const, 0x0, 1) | inferred |
| 130 | 0x5c25b4 | if ((unique, 0x30c00, 1)) goto (ram, 0x5c2648, 1) |  | (ram, 0x5c2648, 1), (unique, 0x30c00, 1) | inferred |
| 131 | 0x5c25b4 | (unique, 0x10000024, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x10000024, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 132 | 0x5c25b4 | (unique, 0x10000025, 1) = int_and((unique, 0x10000024, 1), (const, 0x1, 1)) | (unique, 0x10000025, 1) | (unique, 0x10000024, 1), (const, 0x1, 1) | inferred |
| 133 | 0x5c25b8 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0xc, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0xc, 4) | inferred |
| 134 | 0x5c25b8 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 135 | 0x5c25b8 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 136 | 0x5c25b8 | if ((unique, 0x30c00, 1)) goto (ram, 0x5c25c4, 1) |  | (ram, 0x5c25c4, 1), (unique, 0x30c00, 1) | inferred |
| 137 | 0x5c25bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 138 | 0x5c25bc | (unique, 0x100000c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100000c6, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 139 | 0x5c25bc | (unique, 0x10000162, 8) = (unique, 0x1000015a, 8) + (const, 0x1, 8) | (unique, 0x10000162, 8) | (unique, 0x1000015a, 8), (const, 0x1, 8) | exact |
| 140 | 0x5c25bc | (unique, 0x1000015a, 8) = cast((unique, 0x100000c6, 8)) | (unique, 0x1000015a, 8) | (unique, 0x100000c6, 8) | inferred |
| 141 | 0x5c25bc | (unique, 0xbc00, 8) = cast((unique, 0x10000162, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000162, 8) | inferred |
| 142 | 0x5c25c0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000027, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000027, 1), (const, 0x0, 1) | inferred |
| 143 | 0x5c25c0 | if ((unique, 0x30c00, 1)) goto (ram, 0x5c2650, 1) |  | (ram, 0x5c2650, 1), (unique, 0x30c00, 1) | inferred |
| 144 | 0x5c25c0 | (unique, 0x10000026, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x10000026, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 145 | 0x5c25c0 | (unique, 0x10000027, 1) = int_and((unique, 0x10000026, 1), (const, 0x1, 1)) | (unique, 0x10000027, 1) | (unique, 0x10000026, 1), (const, 0x1, 1) | inferred |
| 146 | 0x5c25c4 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0xd, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0xd, 4) | inferred |
| 147 | 0x5c25c4 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 148 | 0x5c25c4 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 149 | 0x5c25c4 | if ((unique, 0x30c00, 1)) goto (ram, 0x5c25d0, 1) |  | (ram, 0x5c25d0, 1), (unique, 0x30c00, 1) | inferred |
| 150 | 0x5c25c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 151 | 0x5c25c8 | (unique, 0x100000d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100000d6, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 152 | 0x5c25c8 | (unique, 0x10000172, 8) = (unique, 0x1000016a, 8) + (const, 0x1, 8) | (unique, 0x10000172, 8) | (unique, 0x1000016a, 8), (const, 0x1, 8) | exact |
| 153 | 0x5c25c8 | (unique, 0x1000016a, 8) = cast((unique, 0x100000d6, 8)) | (unique, 0x1000016a, 8) | (unique, 0x100000d6, 8) | inferred |
| 154 | 0x5c25c8 | (unique, 0xbc00, 8) = cast((unique, 0x10000172, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000172, 8) | inferred |
| 155 | 0x5c25cc | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000029, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000029, 1), (const, 0x0, 1) | inferred |
| 156 | 0x5c25cc | if ((unique, 0x30c00, 1)) goto (ram, 0x5c2658, 1) |  | (ram, 0x5c2658, 1), (unique, 0x30c00, 1) | inferred |
| 157 | 0x5c25cc | (unique, 0x10000028, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x10000028, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 158 | 0x5c25cc | (unique, 0x10000029, 1) = int_and((unique, 0x10000028, 1), (const, 0x1, 1)) | (unique, 0x10000029, 1) | (unique, 0x10000028, 1), (const, 0x1, 1) | inferred |
| 159 | 0x5c25d0 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0xe, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0xe, 4) | inferred |
| 160 | 0x5c25d0 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 161 | 0x5c25d0 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 162 | 0x5c25d0 | if ((unique, 0x30c00, 1)) goto (ram, 0x5c25dc, 1) |  | (ram, 0x5c25dc, 1), (unique, 0x30c00, 1) | inferred |
| 163 | 0x5c25d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 164 | 0x5c25d4 | (unique, 0x100000e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100000e6, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 165 | 0x5c25d4 | (unique, 0x10000182, 8) = (unique, 0x1000017a, 8) + (const, 0x1, 8) | (unique, 0x10000182, 8) | (unique, 0x1000017a, 8), (const, 0x1, 8) | exact |
| 166 | 0x5c25d4 | (unique, 0x1000017a, 8) = cast((unique, 0x100000e6, 8)) | (unique, 0x1000017a, 8) | (unique, 0x100000e6, 8) | inferred |
| 167 | 0x5c25d4 | (unique, 0xbc00, 8) = cast((unique, 0x10000182, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000182, 8) | inferred |
| 168 | 0x5c25d8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000002b, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000002b, 1), (const, 0x0, 1) | inferred |
| 169 | 0x5c25d8 | if ((unique, 0x30c00, 1)) goto (ram, 0x5c2660, 1) |  | (ram, 0x5c2660, 1), (unique, 0x30c00, 1) | inferred |
| 170 | 0x5c25d8 | (unique, 0x1000002a, 1) = int_right((unique, 0x4a100, 1), (const, 0x6, 4)) | (unique, 0x1000002a, 1) | (unique, 0x4a100, 1), (const, 0x6, 4) | inferred |
| 171 | 0x5c25d8 | (unique, 0x1000002b, 1) = int_and((unique, 0x1000002a, 1), (const, 0x1, 1)) | (unique, 0x1000002b, 1) | (unique, 0x1000002a, 1), (const, 0x1, 1) | inferred |
| 172 | 0x5c25dc | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0xf, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0xf, 4) | inferred |
| 173 | 0x5c25dc | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 174 | 0x5c25dc | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 175 | 0x5c25dc | if ((unique, 0x30c00, 1)) goto (ram, 0x5c25e8, 1) |  | (ram, 0x5c25e8, 1), (unique, 0x30c00, 1) | inferred |
| 176 | 0x5c25e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 177 | 0x5c25e0 | (unique, 0x100000f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100000f6, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 178 | 0x5c25e0 | (unique, 0x10000192, 8) = (unique, 0x1000018a, 8) + (const, 0x1, 8) | (unique, 0x10000192, 8) | (unique, 0x1000018a, 8), (const, 0x1, 8) | exact |
| 179 | 0x5c25e0 | (unique, 0x1000018a, 8) = cast((unique, 0x100000f6, 8)) | (unique, 0x1000018a, 8) | (unique, 0x100000f6, 8) | inferred |
| 180 | 0x5c25e0 | (unique, 0xbc00, 8) = cast((unique, 0x10000192, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000192, 8) | inferred |
| 181 | 0x5c25e4 | (unique, 0x30c00, 1) = int_sless((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 182 | 0x5c25e4 | if ((unique, 0x30c00, 1)) goto (ram, 0x5c2668, 1) |  | (ram, 0x5c2668, 1), (unique, 0x30c00, 1) | inferred |
| 183 | 0x5c25ec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 184 | 0x5c25ec | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 185 | 0x5c25f4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 186 | 0x5c25f4 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 187 | 0x5c25fc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 188 | 0x5c25fc | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 189 | 0x5c2604 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 190 | 0x5c2604 | (register, 0x4000, 4) = copy((const, 0x3, 4)) | (register, 0x4000, 4) | (const, 0x3, 4) | inferred |
| 191 | 0x5c260c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 192 | 0x5c260c | (register, 0x4000, 4) = copy((const, 0x4, 4)) | (register, 0x4000, 4) | (const, 0x4, 4) | inferred |
| 193 | 0x5c2614 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 194 | 0x5c2614 | (register, 0x4000, 4) = copy((const, 0x5, 4)) | (register, 0x4000, 4) | (const, 0x5, 4) | inferred |
| 195 | 0x5c261c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 196 | 0x5c261c | (register, 0x4000, 4) = copy((const, 0x6, 4)) | (register, 0x4000, 4) | (const, 0x6, 4) | inferred |
| 197 | 0x5c2624 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 198 | 0x5c2624 | (register, 0x4000, 4) = copy((const, 0x7, 4)) | (register, 0x4000, 4) | (const, 0x7, 4) | inferred |
| 199 | 0x5c262c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 200 | 0x5c262c | (register, 0x4000, 4) = copy((const, 0x8, 4)) | (register, 0x4000, 4) | (const, 0x8, 4) | inferred |
| 201 | 0x5c2634 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 202 | 0x5c2634 | (register, 0x4000, 4) = copy((const, 0x9, 4)) | (register, 0x4000, 4) | (const, 0x9, 4) | inferred |
| 203 | 0x5c263c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 204 | 0x5c263c | (register, 0x4000, 4) = copy((const, 0xa, 4)) | (register, 0x4000, 4) | (const, 0xa, 4) | inferred |
| 205 | 0x5c2644 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 206 | 0x5c2644 | (register, 0x4000, 4) = copy((const, 0xb, 4)) | (register, 0x4000, 4) | (const, 0xb, 4) | inferred |
| 207 | 0x5c264c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 208 | 0x5c264c | (register, 0x4000, 4) = copy((const, 0xc, 4)) | (register, 0x4000, 4) | (const, 0xc, 4) | inferred |
| 209 | 0x5c2654 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 210 | 0x5c2654 | (register, 0x4000, 4) = copy((const, 0xd, 4)) | (register, 0x4000, 4) | (const, 0xd, 4) | inferred |
| 211 | 0x5c265c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 212 | 0x5c265c | (register, 0x4000, 4) = copy((const, 0xe, 4)) | (register, 0x4000, 4) | (const, 0xe, 4) | inferred |
| 213 | 0x5c2664 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 214 | 0x5c2664 | (register, 0x4000, 4) = copy((const, 0xf, 4)) | (register, 0x4000, 4) | (const, 0xf, 4) | inferred |
| 215 | 0x5c266c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 216 | 0x5c266c | (register, 0x4000, 4) = copy((const, 0x10, 4)) | (register, 0x4000, 4) | (const, 0x10, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 49 | **Edges:** 64

```mermaid
flowchart TD
    BB0["Block 0\n0x5c2524\n0x5c2528"]
    BB1["Block 1\n0x5c252c\n0x5c2530"]
    BB2["Block 2\n0x5c25f0\n0x5c25f4"]
    BB3["Block 3\n0x5c2534\n0x5c2534"]
    BB4["Block 4\n0x5c2538\n0x5c253c"]
    BB5["Block 5\n0x5c25f8\n0x5c25fc"]
    BB6["Block 6\n0x5c2540\n0x5c2540"]
    BB7["Block 7\n0x5c2544\n0x5c2548"]
    BB8["Block 8\n0x5c2600\n0x5c2604"]
    BB9["Block 9\n0x5c254c\n0x5c254c"]
    BB10["Block 10\n0x5c2550\n0x5c2554"]
    BB11["Block 11\n0x5c2608\n0x5c260c"]
    BB12["Block 12\n0x5c2558\n0x5c2558"]
    BB13["Block 13\n0x5c255c\n0x5c2560"]
    BB14["Block 14\n0x5c2610\n0x5c2614"]
    BB15["Block 15\n0x5c2564\n0x5c2564"]
    BB16["Block 16\n0x5c2568\n0x5c256c"]
    BB17["Block 17\n0x5c2618\n0x5c261c"]
    BB18["Block 18\n0x5c2570\n0x5c2570"]
    BB19["Block 19\n0x5c2574\n0x5c2578"]
    BB20["Block 20\n0x5c2620\n0x5c2624"]
    BB21["Block 21\n0x5c257c\n0x5c257c"]
    BB22["Block 22\n0x5c2580\n0x5c2584"]
    BB23["Block 23\n0x5c2628\n0x5c262c"]
    BB24["Block 24\n0x5c2588\n0x5c2588"]
    BB25["Block 25\n0x5c258c\n0x5c2590"]
    BB26["Block 26\n0x5c2630\n0x5c2634"]
    BB27["Block 27\n0x5c2594\n0x5c2594"]
    BB28["Block 28\n0x5c2598\n0x5c259c"]
    BB29["Block 29\n0x5c2638\n0x5c263c"]
    BB30["Block 30\n0x5c25a0\n0x5c25a0"]
    BB31["Block 31\n0x5c25a4\n0x5c25a8"]
    BB32["Block 32\n0x5c2640\n0x5c2644"]
    BB33["Block 33\n0x5c25ac\n0x5c25ac"]
    BB34["Block 34\n0x5c25b0\n0x5c25b4"]
    BB35["Block 35\n0x5c2648\n0x5c264c"]
    BB36["Block 36\n0x5c25b8\n0x5c25b8"]
    BB37["Block 37\n0x5c25bc\n0x5c25c0"]
    BB38["Block 38\n0x5c2650\n0x5c2654"]
    BB39["Block 39\n0x5c25c4\n0x5c25c4"]
    BB40["Block 40\n0x5c25c8\n0x5c25cc"]
    BB41["Block 41\n0x5c2658\n0x5c265c"]
    BB42["Block 42\n0x5c25d0\n0x5c25d0"]
    BB43["Block 43\n0x5c25d4\n0x5c25d8"]
    BB44["Block 44\n0x5c2660\n0x5c2664"]
    BB45["Block 45\n0x5c25dc\n0x5c25dc"]
    BB46["Block 46\n0x5c25e0\n0x5c25e4"]
    BB47["Block 47\n0x5c2668\n0x5c266c"]
    BB48["Block 48\n0x5c25e8\n0x5c25ec"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB45 -->|"branch false"| BB48
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c2524 | 0x5c2528 | 0 | 2 |
| 1 | 0x5c252c | 0x5c2530 | 1 | 2 |
| 2 | 0x5c25f0 | 0x5c25f4 | 1 | 0 |
| 3 | 0x5c2534 | 0x5c2534 | 2 | 2 |
| 4 | 0x5c2538 | 0x5c253c | 1 | 2 |
| 5 | 0x5c25f8 | 0x5c25fc | 1 | 0 |
| 6 | 0x5c2540 | 0x5c2540 | 2 | 2 |
| 7 | 0x5c2544 | 0x5c2548 | 1 | 2 |
| 8 | 0x5c2600 | 0x5c2604 | 1 | 0 |
| 9 | 0x5c254c | 0x5c254c | 2 | 2 |
| 10 | 0x5c2550 | 0x5c2554 | 1 | 2 |
| 11 | 0x5c2608 | 0x5c260c | 1 | 0 |
| 12 | 0x5c2558 | 0x5c2558 | 2 | 2 |
| 13 | 0x5c255c | 0x5c2560 | 1 | 2 |
| 14 | 0x5c2610 | 0x5c2614 | 1 | 0 |
| 15 | 0x5c2564 | 0x5c2564 | 2 | 2 |
| 16 | 0x5c2568 | 0x5c256c | 1 | 2 |
| 17 | 0x5c2618 | 0x5c261c | 1 | 0 |
| 18 | 0x5c2570 | 0x5c2570 | 2 | 2 |
| 19 | 0x5c2574 | 0x5c2578 | 1 | 2 |
| 20 | 0x5c2620 | 0x5c2624 | 1 | 0 |
| 21 | 0x5c257c | 0x5c257c | 2 | 2 |
| 22 | 0x5c2580 | 0x5c2584 | 1 | 2 |
| 23 | 0x5c2628 | 0x5c262c | 1 | 0 |
| 24 | 0x5c2588 | 0x5c2588 | 2 | 2 |
| 25 | 0x5c258c | 0x5c2590 | 1 | 2 |
| 26 | 0x5c2630 | 0x5c2634 | 1 | 0 |
| 27 | 0x5c2594 | 0x5c2594 | 2 | 2 |
| 28 | 0x5c2598 | 0x5c259c | 1 | 2 |
| 29 | 0x5c2638 | 0x5c263c | 1 | 0 |
| 30 | 0x5c25a0 | 0x5c25a0 | 2 | 2 |
| 31 | 0x5c25a4 | 0x5c25a8 | 1 | 2 |
| 32 | 0x5c2640 | 0x5c2644 | 1 | 0 |
| 33 | 0x5c25ac | 0x5c25ac | 2 | 2 |
| 34 | 0x5c25b0 | 0x5c25b4 | 1 | 2 |
| 35 | 0x5c2648 | 0x5c264c | 1 | 0 |
| 36 | 0x5c25b8 | 0x5c25b8 | 2 | 2 |
| 37 | 0x5c25bc | 0x5c25c0 | 1 | 2 |
| 38 | 0x5c2650 | 0x5c2654 | 1 | 0 |
| 39 | 0x5c25c4 | 0x5c25c4 | 2 | 2 |
| 40 | 0x5c25c8 | 0x5c25cc | 1 | 2 |
| 41 | 0x5c2658 | 0x5c265c | 1 | 0 |
| 42 | 0x5c25d0 | 0x5c25d0 | 2 | 2 |
| 43 | 0x5c25d4 | 0x5c25d8 | 1 | 2 |
| 44 | 0x5c2660 | 0x5c2664 | 1 | 0 |
| 45 | 0x5c25dc | 0x5c25dc | 2 | 2 |
| 46 | 0x5c25e0 | 0x5c25e4 | 1 | 2 |
| 47 | 0x5c2668 | 0x5c266c | 1 | 0 |
| 48 | 0x5c25e8 | 0x5c25ec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 49 | **Edges:** 64

```mermaid
flowchart TD
    BB0["Block 0\n0x5c2524\n0x5c252b"]
    BB1["Block 1\n0x5c252c\n0x5c2533"]
    BB2["Block 2\n0x5c2534\n0x5c2537"]
    BB3["Block 3\n0x5c2538\n0x5c253f"]
    BB4["Block 4\n0x5c2540\n0x5c2543"]
    BB5["Block 5\n0x5c2544\n0x5c254b"]
    BB6["Block 6\n0x5c254c\n0x5c254f"]
    BB7["Block 7\n0x5c2550\n0x5c2557"]
    BB8["Block 8\n0x5c2558\n0x5c255b"]
    BB9["Block 9\n0x5c255c\n0x5c2563"]
    BB10["Block 10\n0x5c2564\n0x5c2567"]
    BB11["Block 11\n0x5c2568\n0x5c256f"]
    BB12["Block 12\n0x5c2570\n0x5c2573"]
    BB13["Block 13\n0x5c2574\n0x5c257b"]
    BB14["Block 14\n0x5c257c\n0x5c257f"]
    BB15["Block 15\n0x5c2580\n0x5c2587"]
    BB16["Block 16\n0x5c2588\n0x5c258b"]
    BB17["Block 17\n0x5c258c\n0x5c2593"]
    BB18["Block 18\n0x5c2594\n0x5c2597"]
    BB19["Block 19\n0x5c2598\n0x5c259f"]
    BB20["Block 20\n0x5c25a0\n0x5c25a3"]
    BB21["Block 21\n0x5c25a4\n0x5c25ab"]
    BB22["Block 22\n0x5c25ac\n0x5c25af"]
    BB23["Block 23\n0x5c25b0\n0x5c25b7"]
    BB24["Block 24\n0x5c25b8\n0x5c25bb"]
    BB25["Block 25\n0x5c25bc\n0x5c25c3"]
    BB26["Block 26\n0x5c25c4\n0x5c25c7"]
    BB27["Block 27\n0x5c25c8\n0x5c25cf"]
    BB28["Block 28\n0x5c25d0\n0x5c25d3"]
    BB29["Block 29\n0x5c25d4\n0x5c25db"]
    BB30["Block 30\n0x5c25dc\n0x5c25df"]
    BB31["Block 31\n0x5c25e0\n0x5c25e7"]
    BB32["Block 32\n0x5c25e8\n0x5c25ef"]
    BB33["Block 33\n0x5c25f0\n0x5c25f7"]
    BB34["Block 34\n0x5c25f8\n0x5c25ff"]
    BB35["Block 35\n0x5c2600\n0x5c2607"]
    BB36["Block 36\n0x5c2608\n0x5c260f"]
    BB37["Block 37\n0x5c2610\n0x5c2617"]
    BB38["Block 38\n0x5c2618\n0x5c261f"]
    BB39["Block 39\n0x5c2620\n0x5c2627"]
    BB40["Block 40\n0x5c2628\n0x5c262f"]
    BB41["Block 41\n0x5c2630\n0x5c2637"]
    BB42["Block 42\n0x5c2638\n0x5c263f"]
    BB43["Block 43\n0x5c2640\n0x5c2647"]
    BB44["Block 44\n0x5c2648\n0x5c264f"]
    BB45["Block 45\n0x5c2650\n0x5c2657"]
    BB46["Block 46\n0x5c2658\n0x5c265f"]
    BB47["Block 47\n0x5c2660\n0x5c2667"]
    BB48["Block 48\n0x5c2668\n0x5c266f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB33
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB34
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB35
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB36
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB37
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB38
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB39
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB40
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB41
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB42
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB43
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB44
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB45
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB46
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB47
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB48
    BB31 -->|"FALL THROUGH"| BB32
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5c2524 | 0x5c252b | 2 |
| 1 | 0x5c252c | 0x5c2533 | 2 |
| 2 | 0x5c2534 | 0x5c2537 | 1 |
| 3 | 0x5c2538 | 0x5c253f | 2 |
| 4 | 0x5c2540 | 0x5c2543 | 1 |
| 5 | 0x5c2544 | 0x5c254b | 2 |
| 6 | 0x5c254c | 0x5c254f | 1 |
| 7 | 0x5c2550 | 0x5c2557 | 2 |
| 8 | 0x5c2558 | 0x5c255b | 1 |
| 9 | 0x5c255c | 0x5c2563 | 2 |
| 10 | 0x5c2564 | 0x5c2567 | 1 |
| 11 | 0x5c2568 | 0x5c256f | 2 |
| 12 | 0x5c2570 | 0x5c2573 | 1 |
| 13 | 0x5c2574 | 0x5c257b | 2 |
| 14 | 0x5c257c | 0x5c257f | 1 |
| 15 | 0x5c2580 | 0x5c2587 | 2 |
| 16 | 0x5c2588 | 0x5c258b | 1 |
| 17 | 0x5c258c | 0x5c2593 | 2 |
| 18 | 0x5c2594 | 0x5c2597 | 1 |
| 19 | 0x5c2598 | 0x5c259f | 2 |
| 20 | 0x5c25a0 | 0x5c25a3 | 1 |
| 21 | 0x5c25a4 | 0x5c25ab | 2 |
| 22 | 0x5c25ac | 0x5c25af | 1 |
| 23 | 0x5c25b0 | 0x5c25b7 | 2 |
| 24 | 0x5c25b8 | 0x5c25bb | 1 |
| 25 | 0x5c25bc | 0x5c25c3 | 2 |
| 26 | 0x5c25c4 | 0x5c25c7 | 1 |
| 27 | 0x5c25c8 | 0x5c25cf | 2 |
| 28 | 0x5c25d0 | 0x5c25d3 | 1 |
| 29 | 0x5c25d4 | 0x5c25db | 2 |
| 30 | 0x5c25dc | 0x5c25df | 1 |
| 31 | 0x5c25e0 | 0x5c25e7 | 2 |
| 32 | 0x5c25e8 | 0x5c25ef | 2 |
| 33 | 0x5c25f0 | 0x5c25f7 | 2 |
| 34 | 0x5c25f8 | 0x5c25ff | 2 |
| 35 | 0x5c2600 | 0x5c2607 | 2 |
| 36 | 0x5c2608 | 0x5c260f | 2 |
| 37 | 0x5c2610 | 0x5c2617 | 2 |
| 38 | 0x5c2618 | 0x5c261f | 2 |
| 39 | 0x5c2620 | 0x5c2627 | 2 |
| 40 | 0x5c2628 | 0x5c262f | 2 |
| 41 | 0x5c2630 | 0x5c2637 | 2 |
| 42 | 0x5c2638 | 0x5c263f | 2 |
| 43 | 0x5c2640 | 0x5c2647 | 2 |
| 44 | 0x5c2648 | 0x5c264f | 2 |
| 45 | 0x5c2650 | 0x5c2657 | 2 |
| 46 | 0x5c2658 | 0x5c265f | 2 |
| 47 | 0x5c2660 | 0x5c2667 | 2 |
| 48 | 0x5c2668 | 0x5c266f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 15 | 16 |
| 16 | 17 |
| 15 | 18 |
| 18 | 19 |
| 19 | 20 |
| 18 | 21 |
| 21 | 22 |
| 22 | 23 |
| 21 | 24 |
| 24 | 25 |
| 25 | 26 |
| 24 | 27 |
| 27 | 28 |
| 28 | 29 |
| 27 | 30 |
| 30 | 31 |
| 31 | 32 |
| 30 | 33 |
| 33 | 34 |
| 34 | 35 |
| 33 | 36 |
| 36 | 37 |
| 37 | 38 |
| 36 | 39 |
| 39 | 40 |
| 40 | 41 |
| 39 | 42 |
| 42 | 43 |
| 43 | 44 |
| 42 | 45 |
| 45 | 46 |
| 46 | 47 |
| 45 | 48 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CControllerConfigManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877fe0` | — | — | INDIRECTION | No | Yes |
| `0x8ce060` | — | — | DATA | No | Yes |

## Class Context: `CControllerConfigManager`

```mermaid
classDiagram
    class CControllerConfigManager {
        bool m_bJoyJustInitialised
        int m_OldJoyState
        int m_NewJoyState
        GxtChar[182][40] m_arrControllerActionName
        bool[2][17] m_arrJoyButtonState
        ClearSettingsAssociatedWithAction()
        GetJoyButtonJustDown()
        AffectPadFromMouse()
        InitDefaultControlConfigJoyPad()
        UpdateJoyInConfigMenus_ButtonDown()
    }
    note "No inheritance relations found"
```

