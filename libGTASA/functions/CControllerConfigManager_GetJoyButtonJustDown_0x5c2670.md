# Function: `GetJoyButtonJustDown`

> **Qualified Name:** `CControllerConfigManager::GetJoyButtonJustDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c2670` |
| **Signature** | `eJOY_BUTTONS GetJoyButtonJustDown(CControllerConfigManager * this)` |
| **Return Type** | `eJOY_BUTTONS` |
| **Namespace** | `CControllerConfigManager` |
| **Class** | `CControllerConfigManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 83 |
| **Body Range** | `0x5c2670` .. `0x5c27bb` |

## Function Metadata

**Comment:**

ControllerConfig.cpp:86
DWARF DIE: 98eb40
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: eJOY_BUTTONS GetJoyButtonJustDown(CControllerConfigManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5c2670
 * Qualified namespace: CControllerConfigManager
 * Class / struct (namespace): CControllerConfigManager
 * Signature: eJOY_BUTTONS GetJoyButtonJustDown(CControllerConfigManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: CControllerConfigManager * | CControllerConfigManager
 */

/* ControllerConfig.cpp:86
   DWARF DIE: 98eb40
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: eJOY_BUTTONS GetJoyButtonJustDown(CControllerConfigManager * this) */

eJOY_BUTTONS __thiscall
CControllerConfigManager::GetJoyButtonJustDown(CControllerConfigManager *this)

{
  uint uVar1;
  
  uVar1 = this->m_NewJoyState;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int ButtonNo@[DW_OP_consts: 0; DW_OP_stack_value] */
  if (((uVar1 & 1) != 0) && ((this->m_OldJoyState & 1) == 0)) {
    return JOYBUTTON_ONE;
  }
  if (((uVar1 >> 1 & 1) != 0) && (((byte)this->m_OldJoyState >> 1 & 1) == 0)) {
    return JOYBUTTON_TWO;
  }
  if (((uVar1 >> 2 & 1) != 0) && (((byte)this->m_OldJoyState >> 2 & 1) == 0)) {
    return JOYBUTTON_THREE;
  }
  if (((uVar1 >> 3 & 1) != 0) && (((byte)this->m_OldJoyState >> 3 & 1) == 0)) {
    return JOYBUTTON_FOUR;
  }
  if (((uVar1 >> 4 & 1) != 0) && (((byte)this->m_OldJoyState >> 4 & 1) == 0)) {
    return JOYBUTTON_FIVE;
  }
  if (((uVar1 >> 5 & 1) != 0) && (((byte)this->m_OldJoyState >> 5 & 1) == 0)) {
    return JOYBUTTON_SIX;
  }
  if (((uVar1 >> 6 & 1) != 0) && (((byte)this->m_OldJoyState >> 6 & 1) == 0)) {
    return JOYBUTTON_SEVEN;
  }
  if (((uVar1 >> 7 & 1) != 0) && (-1 < (char)this->m_OldJoyState)) {
    return JOYBUTTON_EIGHT;
  }
  if (((uVar1 >> 8 & 1) != 0) && ((this->m_OldJoyState & 0x100) == 0)) {
    return JOYBUTTON_NINE;
  }
  if (((uVar1 >> 9 & 1) != 0) && ((*(byte *)((long)&this->m_OldJoyState + 1) >> 1 & 1) == 0)) {
    return JOYBUTTON_TEN;
  }
  if (((uVar1 >> 10 & 1) != 0) && ((*(byte *)((long)&this->m_OldJoyState + 1) >> 2 & 1) == 0)) {
    return JOYBUTTON_ELEVEN;
  }
  if (((uVar1 >> 0xb & 1) != 0) && ((*(byte *)((long)&this->m_OldJoyState + 1) >> 3 & 1) == 0)) {
    return JOYBUTTON_TWELVE;
  }
  if (((uVar1 >> 0xc & 1) != 0) && ((*(byte *)((long)&this->m_OldJoyState + 1) >> 4 & 1) == 0)) {
    return JOYBUTTON_THIRTEEN;
  }
  if (((uVar1 >> 0xd & 1) != 0) && ((*(byte *)((long)&this->m_OldJoyState + 1) >> 5 & 1) == 0)) {
    return JOYBUTTON_FOURTEEN;
  }
  if (((uVar1 >> 0xe & 1) != 0) && ((*(byte *)((long)&this->m_OldJoyState + 1) >> 6 & 1) == 0)) {
    return JOYBUTTON_FIFTHTEEN;
  }
  if (((uVar1 >> 0xf & 1) != 0) && (-1 < *(char *)((long)&this->m_OldJoyState + 1))) {
    return JOYBUTTON_SIXTEEN;
  }
  return NO_JOYBUTTONS;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c2670` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x5c2670` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5c2674` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 3 | `0x5c2674` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x5c2674` | **CBRANCH** | `` | `(ram, 0x5c2688, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5c2678` | **LOAD** | `(unique, 0x10000116, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x5c2678` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5c267c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000010, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x5c267c` | **CBRANCH** | `` | `(ram, 0x5c2688, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x5c267c` | **INT_AND** | `(unique, 0x10000010, 1)` | `(unique, 0x10000116, 4), (const, 0x1, 4)` | Bitwise AND |
| 10 | `0x5c2684` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 11 | `0x5c2684` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 12 | `0x5c2688` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 13 | `0x5c2688` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 14 | `0x5c2688` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15 | `0x5c2688` | **CBRANCH** | `` | `(ram, 0x5c269c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5c268c` | **LOAD** | `(unique, 0x1000011a, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x5c268c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5c268c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000011a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19 | `0x5c2690` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000012, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 20 | `0x5c2690` | **CBRANCH** | `` | `(ram, 0x5c269c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x5c2690` | **INT_RIGHT** | `(unique, 0x10000011, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 22 | `0x5c2690` | **INT_AND** | `(unique, 0x10000012, 1)` | `(unique, 0x10000011, 1), (const, 0x1, 1)` | Bitwise AND |
| 23 | `0x5c2698` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 24 | `0x5c2698` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 25 | `0x5c269c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 26 | `0x5c269c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 27 | `0x5c269c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 28 | `0x5c269c` | **CBRANCH** | `` | `(ram, 0x5c26b0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 29 | `0x5c26a0` | **LOAD** | `(unique, 0x1000011e, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 30 | `0x5c26a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5c26a0` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000011e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 32 | `0x5c26a4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000014, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 33 | `0x5c26a4` | **CBRANCH** | `` | `(ram, 0x5c26b0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 34 | `0x5c26a4` | **INT_RIGHT** | `(unique, 0x10000013, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 35 | `0x5c26a4` | **INT_AND** | `(unique, 0x10000014, 1)` | `(unique, 0x10000013, 1), (const, 0x1, 1)` | Bitwise AND |
| 36 | `0x5c26ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 37 | `0x5c26ac` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 38 | `0x5c26b0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 39 | `0x5c26b0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 40 | `0x5c26b0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 41 | `0x5c26b0` | **CBRANCH** | `` | `(ram, 0x5c26c4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 42 | `0x5c26b4` | **LOAD** | `(unique, 0x10000122, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 43 | `0x5c26b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5c26b4` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000122, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 45 | `0x5c26b8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000016, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 46 | `0x5c26b8` | **CBRANCH** | `` | `(ram, 0x5c26c4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 47 | `0x5c26b8` | **INT_RIGHT** | `(unique, 0x10000015, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 48 | `0x5c26b8` | **INT_AND** | `(unique, 0x10000016, 1)` | `(unique, 0x10000015, 1), (const, 0x1, 1)` | Bitwise AND |
| 49 | `0x5c26c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 50 | `0x5c26c0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 51 | `0x5c26c4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 52 | `0x5c26c4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 53 | `0x5c26c4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 54 | `0x5c26c4` | **CBRANCH** | `` | `(ram, 0x5c26d8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 55 | `0x5c26c8` | **LOAD** | `(unique, 0x10000126, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 56 | `0x5c26c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5c26c8` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000126, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 58 | `0x5c26cc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000018, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 59 | `0x5c26cc` | **CBRANCH** | `` | `(ram, 0x5c26d8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 60 | `0x5c26cc` | **INT_RIGHT** | `(unique, 0x10000017, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 61 | `0x5c26cc` | **INT_AND** | `(unique, 0x10000018, 1)` | `(unique, 0x10000017, 1), (const, 0x1, 1)` | Bitwise AND |
| 62 | `0x5c26d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 63 | `0x5c26d4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 64 | `0x5c26d8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 65 | `0x5c26d8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 66 | `0x5c26d8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 67 | `0x5c26d8` | **CBRANCH** | `` | `(ram, 0x5c26ec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 68 | `0x5c26dc` | **LOAD** | `(unique, 0x1000012a, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 69 | `0x5c26dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5c26dc` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000012a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 71 | `0x5c26e0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000001a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 72 | `0x5c26e0` | **CBRANCH** | `` | `(ram, 0x5c26ec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 73 | `0x5c26e0` | **INT_RIGHT** | `(unique, 0x10000019, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 74 | `0x5c26e0` | **INT_AND** | `(unique, 0x1000001a, 1)` | `(unique, 0x10000019, 1), (const, 0x1, 1)` | Bitwise AND |
| 75 | `0x5c26e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 76 | `0x5c26e8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 77 | `0x5c26ec` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 78 | `0x5c26ec` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 79 | `0x5c26ec` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 80 | `0x5c26ec` | **CBRANCH** | `` | `(ram, 0x5c2700, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 81 | `0x5c26f0` | **LOAD** | `(unique, 0x1000012e, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 82 | `0x5c26f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x5c26f0` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000012e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 84 | `0x5c26f4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000001c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 85 | `0x5c26f4` | **CBRANCH** | `` | `(ram, 0x5c2700, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 86 | `0x5c26f4` | **INT_RIGHT** | `(unique, 0x1000001b, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 87 | `0x5c26f4` | **INT_AND** | `(unique, 0x1000001c, 1)` | `(unique, 0x1000001b, 1), (const, 0x1, 1)` | Bitwise AND |
| 88 | `0x5c26fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 89 | `0x5c26fc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 90 | `0x5c2700` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 91 | `0x5c2700` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 92 | `0x5c2700` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 93 | `0x5c2700` | **CBRANCH** | `` | `(ram, 0x5c2714, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 94 | `0x5c2704` | **LOAD** | `(unique, 0x10000132, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 95 | `0x5c2704` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x5c2704` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000132, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 97 | `0x5c2708` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x4a100, 1)` | Signed integer less-than (<) |
| 98 | `0x5c2708` | **CBRANCH** | `` | `(ram, 0x5c2714, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 99 | `0x5c2710` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 100 | `0x5c2710` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 101 | `0x5c2714` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 102 | `0x5c2714` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 103 | `0x5c2714` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 104 | `0x5c2714` | **CBRANCH** | `` | `(ram, 0x5c2728, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 105 | `0x5c2718` | **LOAD** | `(unique, 0x10000136, 4)` | `(const, 0x1b1, 4), (unique, 0x10000096, 8)` | Load value from memory address |
| 106 | `0x5c2718` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x5c271c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000001f, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 108 | `0x5c271c` | **CBRANCH** | `` | `(ram, 0x5c2728, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 109 | `0x5c271c` | **INT_AND** | `(unique, 0x1000001f, 1)` | `(unique, 0x10000136, 4), (const, 0x100, 4)` | Bitwise AND |
| 110 | `0x5c2724` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 111 | `0x5c2724` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 112 | `0x5c2728` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| 113 | `0x5c2728` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 114 | `0x5c2728` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 115 | `0x5c2728` | **CBRANCH** | `` | `(ram, 0x5c273c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 116 | `0x5c272c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 117 | `0x5c272c` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x5c272c` | **INT_ADD** | `(unique, 0x10000142, 8)` | `(unique, 0x1000013a, 8), (const, 0x1, 8)` | Integer addition |
| 119 | `0x5c272c` | **CAST** | `(unique, 0x1000013a, 8)` | `(unique, 0x100000a6, 8)` | Type cast without changing bit representation |
| 120 | `0x5c272c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000142, 8)` | Type cast without changing bit representation |
| 121 | `0x5c2730` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000021, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 122 | `0x5c2730` | **CBRANCH** | `` | `(ram, 0x5c273c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 123 | `0x5c2730` | **INT_RIGHT** | `(unique, 0x10000020, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 124 | `0x5c2730` | **INT_AND** | `(unique, 0x10000021, 1)` | `(unique, 0x10000020, 1), (const, 0x1, 1)` | Bitwise AND |
| 125 | `0x5c2738` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 126 | `0x5c2738` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 127 | `0x5c273c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 128 | `0x5c273c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 129 | `0x5c273c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 130 | `0x5c273c` | **CBRANCH** | `` | `(ram, 0x5c2750, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 131 | `0x5c2740` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 132 | `0x5c2740` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x5c2740` | **INT_ADD** | `(unique, 0x10000152, 8)` | `(unique, 0x1000014a, 8), (const, 0x1, 8)` | Integer addition |
| 134 | `0x5c2740` | **CAST** | `(unique, 0x1000014a, 8)` | `(unique, 0x100000b6, 8)` | Type cast without changing bit representation |
| 135 | `0x5c2740` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000152, 8)` | Type cast without changing bit representation |
| 136 | `0x5c2744` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000023, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 137 | `0x5c2744` | **CBRANCH** | `` | `(ram, 0x5c2750, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 138 | `0x5c2744` | **INT_RIGHT** | `(unique, 0x10000022, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 139 | `0x5c2744` | **INT_AND** | `(unique, 0x10000023, 1)` | `(unique, 0x10000022, 1), (const, 0x1, 1)` | Bitwise AND |
| 140 | `0x5c274c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 141 | `0x5c274c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| 142 | `0x5c2750` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| 143 | `0x5c2750` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 144 | `0x5c2750` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 145 | `0x5c2750` | **CBRANCH** | `` | `(ram, 0x5c2764, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 146 | `0x5c2754` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 147 | `0x5c2754` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x5c2754` | **INT_ADD** | `(unique, 0x10000162, 8)` | `(unique, 0x1000015a, 8), (const, 0x1, 8)` | Integer addition |
| 149 | `0x5c2754` | **CAST** | `(unique, 0x1000015a, 8)` | `(unique, 0x100000c6, 8)` | Type cast without changing bit representation |
| 150 | `0x5c2754` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000162, 8)` | Type cast without changing bit representation |
| 151 | `0x5c2758` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000025, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 152 | `0x5c2758` | **CBRANCH** | `` | `(ram, 0x5c2764, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 153 | `0x5c2758` | **INT_RIGHT** | `(unique, 0x10000024, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 154 | `0x5c2758` | **INT_AND** | `(unique, 0x10000025, 1)` | `(unique, 0x10000024, 1), (const, 0x1, 1)` | Bitwise AND |
| 155 | `0x5c2760` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 156 | `0x5c2760` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 157 | `0x5c2764` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 158 | `0x5c2764` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 159 | `0x5c2764` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 160 | `0x5c2764` | **CBRANCH** | `` | `(ram, 0x5c2778, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 161 | `0x5c2768` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 162 | `0x5c2768` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x5c2768` | **INT_ADD** | `(unique, 0x10000172, 8)` | `(unique, 0x1000016a, 8), (const, 0x1, 8)` | Integer addition |
| 164 | `0x5c2768` | **CAST** | `(unique, 0x1000016a, 8)` | `(unique, 0x100000d6, 8)` | Type cast without changing bit representation |
| 165 | `0x5c2768` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000172, 8)` | Type cast without changing bit representation |
| 166 | `0x5c276c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000027, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 167 | `0x5c276c` | **CBRANCH** | `` | `(ram, 0x5c2778, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 168 | `0x5c276c` | **INT_RIGHT** | `(unique, 0x10000026, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 169 | `0x5c276c` | **INT_AND** | `(unique, 0x10000027, 1)` | `(unique, 0x10000026, 1), (const, 0x1, 1)` | Bitwise AND |
| 170 | `0x5c2774` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 171 | `0x5c2774` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| 172 | `0x5c2778` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0xd, 4)` | Unsigned (logical) right bit shift |
| 173 | `0x5c2778` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 174 | `0x5c2778` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 175 | `0x5c2778` | **CBRANCH** | `` | `(ram, 0x5c278c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 176 | `0x5c277c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 177 | `0x5c277c` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x5c277c` | **INT_ADD** | `(unique, 0x10000182, 8)` | `(unique, 0x1000017a, 8), (const, 0x1, 8)` | Integer addition |
| 179 | `0x5c277c` | **CAST** | `(unique, 0x1000017a, 8)` | `(unique, 0x100000e6, 8)` | Type cast without changing bit representation |
| 180 | `0x5c277c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000182, 8)` | Type cast without changing bit representation |
| 181 | `0x5c2780` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000029, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 182 | `0x5c2780` | **CBRANCH** | `` | `(ram, 0x5c278c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 183 | `0x5c2780` | **INT_RIGHT** | `(unique, 0x10000028, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 184 | `0x5c2780` | **INT_AND** | `(unique, 0x10000029, 1)` | `(unique, 0x10000028, 1), (const, 0x1, 1)` | Bitwise AND |
| 185 | `0x5c2788` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 186 | `0x5c2788` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| 187 | `0x5c278c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| 188 | `0x5c278c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 189 | `0x5c278c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 190 | `0x5c278c` | **CBRANCH** | `` | `(ram, 0x5c27a0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 191 | `0x5c2790` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 192 | `0x5c2790` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x5c2790` | **INT_ADD** | `(unique, 0x10000192, 8)` | `(unique, 0x1000018a, 8), (const, 0x1, 8)` | Integer addition |
| 194 | `0x5c2790` | **CAST** | `(unique, 0x1000018a, 8)` | `(unique, 0x100000f6, 8)` | Type cast without changing bit representation |
| 195 | `0x5c2790` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000192, 8)` | Type cast without changing bit representation |
| 196 | `0x5c2794` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000002b, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 197 | `0x5c2794` | **CBRANCH** | `` | `(ram, 0x5c27a0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 198 | `0x5c2794` | **INT_RIGHT** | `(unique, 0x1000002a, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 199 | `0x5c2794` | **INT_AND** | `(unique, 0x1000002b, 1)` | `(unique, 0x1000002a, 1), (const, 0x1, 1)` | Bitwise AND |
| 200 | `0x5c279c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 201 | `0x5c279c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| 202 | `0x5c27a0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 203 | `0x5c27a0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 204 | `0x5c27a0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 205 | `0x5c27a0` | **CBRANCH** | `` | `(ram, 0x5c27b4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 206 | `0x5c27a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 207 | `0x5c27a4` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x5c27a4` | **INT_ADD** | `(unique, 0x100001a2, 8)` | `(unique, 0x1000019a, 8), (const, 0x1, 8)` | Integer addition |
| 209 | `0x5c27a4` | **CAST** | `(unique, 0x1000019a, 8)` | `(unique, 0x10000106, 8)` | Type cast without changing bit representation |
| 210 | `0x5c27a4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001a2, 8)` | Type cast without changing bit representation |
| 211 | `0x5c27a8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x4a100, 1)` | Signed integer less-than (<) |
| 212 | `0x5c27a8` | **CBRANCH** | `` | `(ram, 0x5c27b4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 213 | `0x5c27b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 214 | `0x5c27b0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 215 | `0x5c27b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 216 | `0x5c27b8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 1 | 255 | 254 |
| this | (register, 0x4000, 8) | ? | — | 508 | 531 | 23 |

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
| block_0 | BlockNode | B0 | 0x5c2670 | — |
| block_1 | BlockNode | B1 | 0x5c2678 | — |
| block_2 | BlockNode | B2 | 0x5c2688 | — |
| block_3 | BlockNode | B3 | 0x5c268c | — |
| block_4 | BlockNode | B4 | 0x5c269c | — |
| block_5 | BlockNode | B5 | 0x5c26a0 | — |
| block_6 | BlockNode | B6 | 0x5c26b0 | — |
| block_7 | BlockNode | B7 | 0x5c26b4 | — |
| block_8 | BlockNode | B8 | 0x5c26c4 | — |
| block_9 | BlockNode | B9 | 0x5c26c8 | — |
| block_10 | BlockNode | B10 | 0x5c26d8 | — |
| block_11 | BlockNode | B11 | 0x5c26dc | — |
| block_12 | BlockNode | B12 | 0x5c26ec | — |
| block_13 | BlockNode | B13 | 0x5c26f0 | — |
| block_14 | BlockNode | B14 | 0x5c2700 | — |
| block_15 | BlockNode | B15 | 0x5c2704 | — |
| block_16 | BlockNode | B16 | 0x5c2714 | — |
| block_17 | BlockNode | B17 | 0x5c2718 | — |
| block_18 | BlockNode | B18 | 0x5c2728 | — |
| block_19 | BlockNode | B19 | 0x5c272c | — |
| block_20 | BlockNode | B20 | 0x5c273c | — |
| block_21 | BlockNode | B21 | 0x5c2740 | — |
| block_22 | BlockNode | B22 | 0x5c2750 | — |
| block_23 | BlockNode | B23 | 0x5c2754 | — |
| block_24 | BlockNode | B24 | 0x5c2764 | — |
| block_25 | BlockNode | B25 | 0x5c2768 | — |
| block_26 | BlockNode | B26 | 0x5c2778 | — |
| block_27 | BlockNode | B27 | 0x5c277c | — |
| block_28 | BlockNode | B28 | 0x5c278c | — |
| block_29 | BlockNode | B29 | 0x5c2790 | — |
| block_30 | BlockNode | B30 | 0x5c27a0 | — |
| block_31 | BlockNode | B31 | 0x5c27a4 | — |
| block_32 | BlockNode | B32 | 0x5c27b4 | — |
| block_33 | BlockNode | B33 | 0x5c27ac | — |
| block_34 | BlockNode | B34 | 0x5c2798 | — |
| block_35 | BlockNode | B35 | 0x5c2784 | — |
| block_36 | BlockNode | B36 | 0x5c2770 | — |
| block_37 | BlockNode | B37 | 0x5c275c | — |
| block_38 | BlockNode | B38 | 0x5c2748 | — |
| block_39 | BlockNode | B39 | 0x5c2734 | — |
| block_40 | BlockNode | B40 | 0x5c2720 | — |
| block_41 | BlockNode | B41 | 0x5c270c | — |
| block_42 | BlockNode | B42 | 0x5c26f8 | — |
| block_43 | BlockNode | B43 | 0x5c26e4 | — |
| block_44 | BlockNode | B44 | 0x5c26d0 | — |
| block_45 | BlockNode | B45 | 0x5c26bc | — |
| block_46 | BlockNode | B46 | 0x5c26a8 | — |
| block_47 | BlockNode | B47 | 0x5c2694 | — |
| block_48 | BlockNode | B48 | 0x5c2680 | — |
| stmt_0 | StmtNode | load | 0x5c2670 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5c2670 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5c2674 | 2 |
| expr_5 | ExprNode | (unique, 0x30a00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5c2674 | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x5c2674 | 4 |
| expr_9 | ExprNode | None (ram, 0x5c2688, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | load | 0x5c2678 | 5 |
| expr_11 | ExprNode | (unique, 0x10000116, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5c2678 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5c267c | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000010, 1), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x5c267c | 8 |
| expr_17 | ExprNode | None (ram, 0x5c2688, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5c267c | 9 |
| expr_19 | ExprNode | (unique, 0x10000010, 1) (unique, 0x10000116, 4), (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | return | 0x5c2684 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5c2684 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5c2688 | 12 |
| expr_25 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5c2688 | 13 |
| expr_27 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5c2688 | 14 |
| expr_29 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x5c2688 | 15 |
| expr_31 | ExprNode | None (ram, 0x5c269c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_32 | StmtNode | load | 0x5c268c | 16 |
| expr_33 | ExprNode | (unique, 0x1000011a, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5c268c | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5c268c | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000011a, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5c2690 | 19 |
| expr_39 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000012, 1), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x5c2690 | 20 |
| expr_41 | ExprNode | None (ram, 0x5c269c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x5c2690 | 21 |
| expr_43 | ExprNode | (unique, 0x10000011, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5c2690 | 22 |
| expr_45 | ExprNode | (unique, 0x10000012, 1) (unique, 0x10000011, 1), (const, 0x1, 1) | — | — |
| stmt_46 | StmtNode | return | 0x5c2698 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5c2698 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (const, 0x2, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5c269c | 25 |
| expr_51 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5c269c | 26 |
| expr_53 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5c269c | 27 |
| expr_55 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x5c269c | 28 |
| expr_57 | ExprNode | None (ram, 0x5c26b0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_58 | StmtNode | load | 0x5c26a0 | 29 |
| expr_59 | ExprNode | (unique, 0x1000011e, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5c26a0 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5c26a0 | 31 |
| expr_63 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000011e, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5c26a4 | 32 |
| expr_65 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000014, 1), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x5c26a4 | 33 |
| expr_67 | ExprNode | None (ram, 0x5c26b0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x5c26a4 | 34 |
| expr_69 | ExprNode | (unique, 0x10000013, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5c26a4 | 35 |
| expr_71 | ExprNode | (unique, 0x10000014, 1) (unique, 0x10000013, 1), (const, 0x1, 1) | — | — |
| stmt_72 | StmtNode | return | 0x5c26ac | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5c26ac | 37 |
| expr_75 | ExprNode | (register, 0x4000, 4) (const, 0x3, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5c26b0 | 38 |
| expr_77 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5c26b0 | 39 |
| expr_79 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5c26b0 | 40 |
| expr_81 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x5c26b0 | 41 |
| expr_83 | ExprNode | None (ram, 0x5c26c4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_84 | StmtNode | load | 0x5c26b4 | 42 |
| expr_85 | ExprNode | (unique, 0x10000122, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5c26b4 | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5c26b4 | 44 |
| expr_89 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000122, 4), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5c26b8 | 45 |
| expr_91 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000016, 1), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x5c26b8 | 46 |
| expr_93 | ExprNode | None (ram, 0x5c26c4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x5c26b8 | 47 |
| expr_95 | ExprNode | (unique, 0x10000015, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5c26b8 | 48 |
| expr_97 | ExprNode | (unique, 0x10000016, 1) (unique, 0x10000015, 1), (const, 0x1, 1) | — | — |
| stmt_98 | StmtNode | return | 0x5c26c0 | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5c26c0 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 4) (const, 0x4, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5c26c4 | 51 |
| expr_103 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5c26c4 | 52 |
| expr_105 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5c26c4 | 53 |
| expr_107 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x5c26c4 | 54 |
| expr_109 | ExprNode | None (ram, 0x5c26d8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_110 | StmtNode | load | 0x5c26c8 | 55 |
| expr_111 | ExprNode | (unique, 0x10000126, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5c26c8 | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5c26c8 | 57 |
| expr_115 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000126, 4), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5c26cc | 58 |
| expr_117 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000018, 1), (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | branch | 0x5c26cc | 59 |
| expr_119 | ExprNode | None (ram, 0x5c26d8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x5c26cc | 60 |
| expr_121 | ExprNode | (unique, 0x10000017, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5c26cc | 61 |
| expr_123 | ExprNode | (unique, 0x10000018, 1) (unique, 0x10000017, 1), (const, 0x1, 1) | — | — |
| stmt_124 | StmtNode | return | 0x5c26d4 | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5c26d4 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 4) (const, 0x5, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5c26d8 | 64 |
| expr_129 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5c26d8 | 65 |
| expr_131 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5c26d8 | 66 |
| expr_133 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x5c26d8 | 67 |
| expr_135 | ExprNode | None (ram, 0x5c26ec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_136 | StmtNode | load | 0x5c26dc | 68 |
| expr_137 | ExprNode | (unique, 0x1000012a, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5c26dc | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5c26dc | 70 |
| expr_141 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000012a, 4), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5c26e0 | 71 |
| expr_143 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000001a, 1), (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | branch | 0x5c26e0 | 72 |
| expr_145 | ExprNode | None (ram, 0x5c26ec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x5c26e0 | 73 |
| expr_147 | ExprNode | (unique, 0x10000019, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5c26e0 | 74 |
| expr_149 | ExprNode | (unique, 0x1000001a, 1) (unique, 0x10000019, 1), (const, 0x1, 1) | — | — |
| stmt_150 | StmtNode | return | 0x5c26e8 | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5c26e8 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 4) (const, 0x6, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5c26ec | 77 |
| expr_155 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5c26ec | 78 |
| expr_157 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5c26ec | 79 |
| expr_159 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x5c26ec | 80 |
| expr_161 | ExprNode | None (ram, 0x5c2700, 1), (unique, 0x30c00, 1) | — | — |
| stmt_162 | StmtNode | load | 0x5c26f0 | 81 |
| expr_163 | ExprNode | (unique, 0x1000012e, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5c26f0 | 82 |
| expr_165 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5c26f0 | 83 |
| expr_167 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000012e, 4), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5c26f4 | 84 |
| expr_169 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000001c, 1), (const, 0x0, 1) | — | — |
| stmt_170 | StmtNode | branch | 0x5c26f4 | 85 |
| expr_171 | ExprNode | None (ram, 0x5c2700, 1), (unique, 0x30c00, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x5c26f4 | 86 |
| expr_173 | ExprNode | (unique, 0x1000001b, 1) (unique, 0x4a100, 1), (const, 0x6, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5c26f4 | 87 |
| expr_175 | ExprNode | (unique, 0x1000001c, 1) (unique, 0x1000001b, 1), (const, 0x1, 1) | — | — |
| stmt_176 | StmtNode | return | 0x5c26fc | 88 |
| expr_177 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5c26fc | 89 |
| expr_179 | ExprNode | (register, 0x4000, 4) (const, 0x7, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5c2700 | 90 |
| expr_181 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5c2700 | 91 |
| expr_183 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5c2700 | 92 |
| expr_185 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x5c2700 | 93 |
| expr_187 | ExprNode | None (ram, 0x5c2714, 1), (unique, 0x30c00, 1) | — | — |
| stmt_188 | StmtNode | load | 0x5c2704 | 94 |
| expr_189 | ExprNode | (unique, 0x10000132, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5c2704 | 95 |
| expr_191 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5c2704 | 96 |
| expr_193 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000132, 4), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5c2708 | 97 |
| expr_195 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x4a100, 1) | — | — |
| stmt_196 | StmtNode | branch | 0x5c2708 | 98 |
| expr_197 | ExprNode | None (ram, 0x5c2714, 1), (unique, 0x30c00, 1) | — | — |
| stmt_198 | StmtNode | return | 0x5c2710 | 99 |
| expr_199 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5c2710 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 4) (const, 0x8, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5c2714 | 101 |
| expr_203 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5c2714 | 102 |
| expr_205 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5c2714 | 103 |
| expr_207 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x5c2714 | 104 |
| expr_209 | ExprNode | None (ram, 0x5c2728, 1), (unique, 0x30c00, 1) | — | — |
| stmt_210 | StmtNode | load | 0x5c2718 | 105 |
| expr_211 | ExprNode | (unique, 0x10000136, 4) (const, 0x1b1, 4), (unique, 0x10000096, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5c2718 | 106 |
| expr_213 | ExprNode | (unique, 0x10000096, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5c271c | 107 |
| expr_215 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000001f, 1), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x5c271c | 108 |
| expr_217 | ExprNode | None (ram, 0x5c2728, 1), (unique, 0x30c00, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x5c271c | 109 |
| expr_219 | ExprNode | (unique, 0x1000001f, 1) (unique, 0x10000136, 4), (const, 0x100, 4) | — | — |
| stmt_220 | StmtNode | return | 0x5c2724 | 110 |
| expr_221 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5c2724 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 4) (const, 0x9, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5c2728 | 112 |
| expr_225 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5c2728 | 113 |
| expr_227 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5c2728 | 114 |
| expr_229 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x5c2728 | 115 |
| expr_231 | ExprNode | None (ram, 0x5c273c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_232 | StmtNode | load | 0x5c272c | 116 |
| expr_233 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5c272c | 117 |
| expr_235 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5c272c | 118 |
| expr_237 | ExprNode | (unique, 0x10000142, 8) (unique, 0x1000013a, 8), (const, 0x1, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5c272c | 119 |
| expr_239 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x100000a6, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5c272c | 120 |
| expr_241 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000142, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5c2730 | 121 |
| expr_243 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000021, 1), (const, 0x0, 1) | — | — |
| stmt_244 | StmtNode | branch | 0x5c2730 | 122 |
| expr_245 | ExprNode | None (ram, 0x5c273c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x5c2730 | 123 |
| expr_247 | ExprNode | (unique, 0x10000020, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5c2730 | 124 |
| expr_249 | ExprNode | (unique, 0x10000021, 1) (unique, 0x10000020, 1), (const, 0x1, 1) | — | — |
| stmt_250 | StmtNode | return | 0x5c2738 | 125 |
| expr_251 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5c2738 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 4) (const, 0xa, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5c273c | 127 |
| expr_255 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0xa, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5c273c | 128 |
| expr_257 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5c273c | 129 |
| expr_259 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x5c273c | 130 |
| expr_261 | ExprNode | None (ram, 0x5c2750, 1), (unique, 0x30c00, 1) | — | — |
| stmt_262 | StmtNode | load | 0x5c2740 | 131 |
| expr_263 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5c2740 | 132 |
| expr_265 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5c2740 | 133 |
| expr_267 | ExprNode | (unique, 0x10000152, 8) (unique, 0x1000014a, 8), (const, 0x1, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5c2740 | 134 |
| expr_269 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x100000b6, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5c2740 | 135 |
| expr_271 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000152, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5c2744 | 136 |
| expr_273 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000023, 1), (const, 0x0, 1) | — | — |
| stmt_274 | StmtNode | branch | 0x5c2744 | 137 |
| expr_275 | ExprNode | None (ram, 0x5c2750, 1), (unique, 0x30c00, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x5c2744 | 138 |
| expr_277 | ExprNode | (unique, 0x10000022, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5c2744 | 139 |
| expr_279 | ExprNode | (unique, 0x10000023, 1) (unique, 0x10000022, 1), (const, 0x1, 1) | — | — |
| stmt_280 | StmtNode | return | 0x5c274c | 140 |
| expr_281 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5c274c | 141 |
| expr_283 | ExprNode | (register, 0x4000, 4) (const, 0xb, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5c2750 | 142 |
| expr_285 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0xb, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5c2750 | 143 |
| expr_287 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5c2750 | 144 |
| expr_289 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_290 | StmtNode | branch | 0x5c2750 | 145 |
| expr_291 | ExprNode | None (ram, 0x5c2764, 1), (unique, 0x30c00, 1) | — | — |
| stmt_292 | StmtNode | load | 0x5c2754 | 146 |
| expr_293 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5c2754 | 147 |
| expr_295 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5c2754 | 148 |
| expr_297 | ExprNode | (unique, 0x10000162, 8) (unique, 0x1000015a, 8), (const, 0x1, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x5c2754 | 149 |
| expr_299 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x100000c6, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5c2754 | 150 |
| expr_301 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000162, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5c2758 | 151 |
| expr_303 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000025, 1), (const, 0x0, 1) | — | — |
| stmt_304 | StmtNode | branch | 0x5c2758 | 152 |
| expr_305 | ExprNode | None (ram, 0x5c2764, 1), (unique, 0x30c00, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x5c2758 | 153 |
| expr_307 | ExprNode | (unique, 0x10000024, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5c2758 | 154 |
| expr_309 | ExprNode | (unique, 0x10000025, 1) (unique, 0x10000024, 1), (const, 0x1, 1) | — | — |
| stmt_310 | StmtNode | return | 0x5c2760 | 155 |
| expr_311 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5c2760 | 156 |
| expr_313 | ExprNode | (register, 0x4000, 4) (const, 0xc, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5c2764 | 157 |
| expr_315 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0xc, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5c2764 | 158 |
| expr_317 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5c2764 | 159 |
| expr_319 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x5c2764 | 160 |
| expr_321 | ExprNode | None (ram, 0x5c2778, 1), (unique, 0x30c00, 1) | — | — |
| stmt_322 | StmtNode | load | 0x5c2768 | 161 |
| expr_323 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x5c2768 | 162 |
| expr_325 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x5c2768 | 163 |
| expr_327 | ExprNode | (unique, 0x10000172, 8) (unique, 0x1000016a, 8), (const, 0x1, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x5c2768 | 164 |
| expr_329 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x100000d6, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x5c2768 | 165 |
| expr_331 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000172, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x5c276c | 166 |
| expr_333 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000027, 1), (const, 0x0, 1) | — | — |
| stmt_334 | StmtNode | branch | 0x5c276c | 167 |
| expr_335 | ExprNode | None (ram, 0x5c2778, 1), (unique, 0x30c00, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x5c276c | 168 |
| expr_337 | ExprNode | (unique, 0x10000026, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5c276c | 169 |
| expr_339 | ExprNode | (unique, 0x10000027, 1) (unique, 0x10000026, 1), (const, 0x1, 1) | — | — |
| stmt_340 | StmtNode | return | 0x5c2774 | 170 |
| expr_341 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5c2774 | 171 |
| expr_343 | ExprNode | (register, 0x4000, 4) (const, 0xd, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5c2778 | 172 |
| expr_345 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0xd, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5c2778 | 173 |
| expr_347 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5c2778 | 174 |
| expr_349 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_350 | StmtNode | branch | 0x5c2778 | 175 |
| expr_351 | ExprNode | None (ram, 0x5c278c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_352 | StmtNode | load | 0x5c277c | 176 |
| expr_353 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5c277c | 177 |
| expr_355 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x5c277c | 178 |
| expr_357 | ExprNode | (unique, 0x10000182, 8) (unique, 0x1000017a, 8), (const, 0x1, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x5c277c | 179 |
| expr_359 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x100000e6, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x5c277c | 180 |
| expr_361 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000182, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x5c2780 | 181 |
| expr_363 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000029, 1), (const, 0x0, 1) | — | — |
| stmt_364 | StmtNode | branch | 0x5c2780 | 182 |
| expr_365 | ExprNode | None (ram, 0x5c278c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x5c2780 | 183 |
| expr_367 | ExprNode | (unique, 0x10000028, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5c2780 | 184 |
| expr_369 | ExprNode | (unique, 0x10000029, 1) (unique, 0x10000028, 1), (const, 0x1, 1) | — | — |
| stmt_370 | StmtNode | return | 0x5c2788 | 185 |
| expr_371 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5c2788 | 186 |
| expr_373 | ExprNode | (register, 0x4000, 4) (const, 0xe, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5c278c | 187 |
| expr_375 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0xe, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5c278c | 188 |
| expr_377 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5c278c | 189 |
| expr_379 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_380 | StmtNode | branch | 0x5c278c | 190 |
| expr_381 | ExprNode | None (ram, 0x5c27a0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_382 | StmtNode | load | 0x5c2790 | 191 |
| expr_383 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x5c2790 | 192 |
| expr_385 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x5c2790 | 193 |
| expr_387 | ExprNode | (unique, 0x10000192, 8) (unique, 0x1000018a, 8), (const, 0x1, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x5c2790 | 194 |
| expr_389 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x100000f6, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x5c2790 | 195 |
| expr_391 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000192, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x5c2794 | 196 |
| expr_393 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000002b, 1), (const, 0x0, 1) | — | — |
| stmt_394 | StmtNode | branch | 0x5c2794 | 197 |
| expr_395 | ExprNode | None (ram, 0x5c27a0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x5c2794 | 198 |
| expr_397 | ExprNode | (unique, 0x1000002a, 1) (unique, 0x4a100, 1), (const, 0x6, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5c2794 | 199 |
| expr_399 | ExprNode | (unique, 0x1000002b, 1) (unique, 0x1000002a, 1), (const, 0x1, 1) | — | — |
| stmt_400 | StmtNode | return | 0x5c279c | 200 |
| expr_401 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5c279c | 201 |
| expr_403 | ExprNode | (register, 0x4000, 4) (const, 0xf, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5c27a0 | 202 |
| expr_405 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0xf, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x5c27a0 | 203 |
| expr_407 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x5c27a0 | 204 |
| expr_409 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_410 | StmtNode | branch | 0x5c27a0 | 205 |
| expr_411 | ExprNode | None (ram, 0x5c27b4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_412 | StmtNode | load | 0x5c27a4 | 206 |
| expr_413 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x5c27a4 | 207 |
| expr_415 | ExprNode | (unique, 0x10000106, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x5c27a4 | 208 |
| expr_417 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x1000019a, 8), (const, 0x1, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x5c27a4 | 209 |
| expr_419 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x10000106, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x5c27a4 | 210 |
| expr_421 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001a2, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x5c27a8 | 211 |
| expr_423 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x4a100, 1) | — | — |
| stmt_424 | StmtNode | branch | 0x5c27a8 | 212 |
| expr_425 | ExprNode | None (ram, 0x5c27b4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_426 | StmtNode | return | 0x5c27b0 | 213 |
| expr_427 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5c27b0 | 214 |
| expr_429 | ExprNode | (register, 0x4000, 4) (const, 0x10, 4) | — | — |
| stmt_430 | StmtNode | return | 0x5c27b8 | 215 |
| expr_431 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x5c27b8 | 216 |
| expr_433 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5c2670 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x5c2670 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x5c2674 | (unique, 0x30a00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 3 | 0x5c2674 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x5c2674 | if ((unique, 0x30c00, 1)) goto (ram, 0x5c2688, 1) |  | (ram, 0x5c2688, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x5c2678 | (unique, 0x10000116, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000116, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x5c2678 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 7 | 0x5c267c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000010, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x10000010, 1), (const, 0x0, 4) | inferred |
| 8 | 0x5c267c | if ((unique, 0x30c00, 1)) goto (ram, 0x5c2688, 1) |  | (ram, 0x5c2688, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x5c267c | (unique, 0x10000010, 1) = int_and((unique, 0x10000116, 4), (const, 0x1, 4)) | (unique, 0x10000010, 1) | (unique, 0x10000116, 4), (const, 0x1, 4) | inferred |
| 10 | 0x5c2684 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 11 | 0x5c2684 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 12 | 0x5c2688 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 13 | 0x5c2688 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 14 | 0x5c2688 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 15 | 0x5c2688 | if ((unique, 0x30c00, 1)) goto (ram, 0x5c269c, 1) |  | (ram, 0x5c269c, 1), (unique, 0x30c00, 1) | inferred |
| 16 | 0x5c268c | (unique, 0x1000011a, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000011a, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x5c268c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 18 | 0x5c268c | (unique, 0x4a100, 1) = subpiece((unique, 0x1000011a, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000011a, 4), (const, 0x0, 4) | inferred |
| 19 | 0x5c2690 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000012, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000012, 1), (const, 0x0, 1) | inferred |
| 20 | 0x5c2690 | if ((unique, 0x30c00, 1)) goto (ram, 0x5c269c, 1) |  | (ram, 0x5c269c, 1), (unique, 0x30c00, 1) | inferred |
| 21 | 0x5c2690 | (unique, 0x10000011, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000011, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 22 | 0x5c2690 | (unique, 0x10000012, 1) = int_and((unique, 0x10000011, 1), (const, 0x1, 1)) | (unique, 0x10000012, 1) | (unique, 0x10000011, 1), (const, 0x1, 1) | inferred |
| 23 | 0x5c2698 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 24 | 0x5c2698 | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 25 | 0x5c269c | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 26 | 0x5c269c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 27 | 0x5c269c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 28 | 0x5c269c | if ((unique, 0x30c00, 1)) goto (ram, 0x5c26b0, 1) |  | (ram, 0x5c26b0, 1), (unique, 0x30c00, 1) | inferred |
| 29 | 0x5c26a0 | (unique, 0x1000011e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000011e, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 30 | 0x5c26a0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 31 | 0x5c26a0 | (unique, 0x4a100, 1) = subpiece((unique, 0x1000011e, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000011e, 4), (const, 0x0, 4) | inferred |
| 32 | 0x5c26a4 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000014, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000014, 1), (const, 0x0, 1) | inferred |
| 33 | 0x5c26a4 | if ((unique, 0x30c00, 1)) goto (ram, 0x5c26b0, 1) |  | (ram, 0x5c26b0, 1), (unique, 0x30c00, 1) | inferred |
| 34 | 0x5c26a4 | (unique, 0x10000013, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000013, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 35 | 0x5c26a4 | (unique, 0x10000014, 1) = int_and((unique, 0x10000013, 1), (const, 0x1, 1)) | (unique, 0x10000014, 1) | (unique, 0x10000013, 1), (const, 0x1, 1) | inferred |
| 36 | 0x5c26ac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 37 | 0x5c26ac | (register, 0x4000, 4) = copy((const, 0x3, 4)) | (register, 0x4000, 4) | (const, 0x3, 4) | inferred |
| 38 | 0x5c26b0 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 39 | 0x5c26b0 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 40 | 0x5c26b0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 41 | 0x5c26b0 | if ((unique, 0x30c00, 1)) goto (ram, 0x5c26c4, 1) |  | (ram, 0x5c26c4, 1), (unique, 0x30c00, 1) | inferred |
| 42 | 0x5c26b4 | (unique, 0x10000122, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000122, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 43 | 0x5c26b4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 44 | 0x5c26b4 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000122, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000122, 4), (const, 0x0, 4) | inferred |
| 45 | 0x5c26b8 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000016, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000016, 1), (const, 0x0, 1) | inferred |
| 46 | 0x5c26b8 | if ((unique, 0x30c00, 1)) goto (ram, 0x5c26c4, 1) |  | (ram, 0x5c26c4, 1), (unique, 0x30c00, 1) | inferred |
| 47 | 0x5c26b8 | (unique, 0x10000015, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x10000015, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 48 | 0x5c26b8 | (unique, 0x10000016, 1) = int_and((unique, 0x10000015, 1), (const, 0x1, 1)) | (unique, 0x10000016, 1) | (unique, 0x10000015, 1), (const, 0x1, 1) | inferred |
| 49 | 0x5c26c0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 50 | 0x5c26c0 | (register, 0x4000, 4) = copy((const, 0x4, 4)) | (register, 0x4000, 4) | (const, 0x4, 4) | inferred |
| 51 | 0x5c26c4 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x4, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 52 | 0x5c26c4 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 53 | 0x5c26c4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 54 | 0x5c26c4 | if ((unique, 0x30c00, 1)) goto (ram, 0x5c26d8, 1) |  | (ram, 0x5c26d8, 1), (unique, 0x30c00, 1) | inferred |
| 55 | 0x5c26c8 | (unique, 0x10000126, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000126, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 56 | 0x5c26c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 57 | 0x5c26c8 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000126, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000126, 4), (const, 0x0, 4) | inferred |
| 58 | 0x5c26cc | (unique, 0x30c00, 1) = int_equal((unique, 0x10000018, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000018, 1), (const, 0x0, 1) | inferred |
| 59 | 0x5c26cc | if ((unique, 0x30c00, 1)) goto (ram, 0x5c26d8, 1) |  | (ram, 0x5c26d8, 1), (unique, 0x30c00, 1) | inferred |
| 60 | 0x5c26cc | (unique, 0x10000017, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x10000017, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 61 | 0x5c26cc | (unique, 0x10000018, 1) = int_and((unique, 0x10000017, 1), (const, 0x1, 1)) | (unique, 0x10000018, 1) | (unique, 0x10000017, 1), (const, 0x1, 1) | inferred |
| 62 | 0x5c26d4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 63 | 0x5c26d4 | (register, 0x4000, 4) = copy((const, 0x5, 4)) | (register, 0x4000, 4) | (const, 0x5, 4) | inferred |
| 64 | 0x5c26d8 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x5, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 65 | 0x5c26d8 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 66 | 0x5c26d8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 67 | 0x5c26d8 | if ((unique, 0x30c00, 1)) goto (ram, 0x5c26ec, 1) |  | (ram, 0x5c26ec, 1), (unique, 0x30c00, 1) | inferred |
| 68 | 0x5c26dc | (unique, 0x1000012a, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000012a, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 69 | 0x5c26dc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 70 | 0x5c26dc | (unique, 0x4a100, 1) = subpiece((unique, 0x1000012a, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000012a, 4), (const, 0x0, 4) | inferred |
| 71 | 0x5c26e0 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000001a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000001a, 1), (const, 0x0, 1) | inferred |
| 72 | 0x5c26e0 | if ((unique, 0x30c00, 1)) goto (ram, 0x5c26ec, 1) |  | (ram, 0x5c26ec, 1), (unique, 0x30c00, 1) | inferred |
| 73 | 0x5c26e0 | (unique, 0x10000019, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x10000019, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 74 | 0x5c26e0 | (unique, 0x1000001a, 1) = int_and((unique, 0x10000019, 1), (const, 0x1, 1)) | (unique, 0x1000001a, 1) | (unique, 0x10000019, 1), (const, 0x1, 1) | inferred |
| 75 | 0x5c26e8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 76 | 0x5c26e8 | (register, 0x4000, 4) = copy((const, 0x6, 4)) | (register, 0x4000, 4) | (const, 0x6, 4) | inferred |
| 77 | 0x5c26ec | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x6, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 78 | 0x5c26ec | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 79 | 0x5c26ec | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 80 | 0x5c26ec | if ((unique, 0x30c00, 1)) goto (ram, 0x5c2700, 1) |  | (ram, 0x5c2700, 1), (unique, 0x30c00, 1) | inferred |
| 81 | 0x5c26f0 | (unique, 0x1000012e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000012e, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 82 | 0x5c26f0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 83 | 0x5c26f0 | (unique, 0x4a100, 1) = subpiece((unique, 0x1000012e, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000012e, 4), (const, 0x0, 4) | inferred |
| 84 | 0x5c26f4 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000001c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000001c, 1), (const, 0x0, 1) | inferred |
| 85 | 0x5c26f4 | if ((unique, 0x30c00, 1)) goto (ram, 0x5c2700, 1) |  | (ram, 0x5c2700, 1), (unique, 0x30c00, 1) | inferred |
| 86 | 0x5c26f4 | (unique, 0x1000001b, 1) = int_right((unique, 0x4a100, 1), (const, 0x6, 4)) | (unique, 0x1000001b, 1) | (unique, 0x4a100, 1), (const, 0x6, 4) | inferred |
| 87 | 0x5c26f4 | (unique, 0x1000001c, 1) = int_and((unique, 0x1000001b, 1), (const, 0x1, 1)) | (unique, 0x1000001c, 1) | (unique, 0x1000001b, 1), (const, 0x1, 1) | inferred |
| 88 | 0x5c26fc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 89 | 0x5c26fc | (register, 0x4000, 4) = copy((const, 0x7, 4)) | (register, 0x4000, 4) | (const, 0x7, 4) | inferred |
| 90 | 0x5c2700 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x7, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x7, 4) | inferred |
| 91 | 0x5c2700 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 92 | 0x5c2700 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 93 | 0x5c2700 | if ((unique, 0x30c00, 1)) goto (ram, 0x5c2714, 1) |  | (ram, 0x5c2714, 1), (unique, 0x30c00, 1) | inferred |
| 94 | 0x5c2704 | (unique, 0x10000132, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000132, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 95 | 0x5c2704 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 96 | 0x5c2704 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000132, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000132, 4), (const, 0x0, 4) | inferred |
| 97 | 0x5c2708 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x4a100, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x4a100, 1) | inferred |
| 98 | 0x5c2708 | if ((unique, 0x30c00, 1)) goto (ram, 0x5c2714, 1) |  | (ram, 0x5c2714, 1), (unique, 0x30c00, 1) | inferred |
| 99 | 0x5c2710 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 100 | 0x5c2710 | (register, 0x4000, 4) = copy((const, 0x8, 4)) | (register, 0x4000, 4) | (const, 0x8, 4) | inferred |
| 101 | 0x5c2714 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 102 | 0x5c2714 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 103 | 0x5c2714 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 104 | 0x5c2714 | if ((unique, 0x30c00, 1)) goto (ram, 0x5c2728, 1) |  | (ram, 0x5c2728, 1), (unique, 0x30c00, 1) | inferred |
| 105 | 0x5c2718 | (unique, 0x10000136, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000136, 4) | (const, 0x1b1, 4), (unique, 0x10000096, 8) | exact |
| 106 | 0x5c2718 | (unique, 0x10000096, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000096, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 107 | 0x5c271c | (unique, 0x30c00, 1) = int_equal((unique, 0x1000001f, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x1000001f, 1), (const, 0x0, 4) | inferred |
| 108 | 0x5c271c | if ((unique, 0x30c00, 1)) goto (ram, 0x5c2728, 1) |  | (ram, 0x5c2728, 1), (unique, 0x30c00, 1) | inferred |
| 109 | 0x5c271c | (unique, 0x1000001f, 1) = int_and((unique, 0x10000136, 4), (const, 0x100, 4)) | (unique, 0x1000001f, 1) | (unique, 0x10000136, 4), (const, 0x100, 4) | inferred |
| 110 | 0x5c2724 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 111 | 0x5c2724 | (register, 0x4000, 4) = copy((const, 0x9, 4)) | (register, 0x4000, 4) | (const, 0x9, 4) | inferred |
| 112 | 0x5c2728 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x9, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 113 | 0x5c2728 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 114 | 0x5c2728 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 115 | 0x5c2728 | if ((unique, 0x30c00, 1)) goto (ram, 0x5c273c, 1) |  | (ram, 0x5c273c, 1), (unique, 0x30c00, 1) | inferred |
| 116 | 0x5c272c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 117 | 0x5c272c | (unique, 0x100000a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100000a6, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 118 | 0x5c272c | (unique, 0x10000142, 8) = (unique, 0x1000013a, 8) + (const, 0x1, 8) | (unique, 0x10000142, 8) | (unique, 0x1000013a, 8), (const, 0x1, 8) | exact |
| 119 | 0x5c272c | (unique, 0x1000013a, 8) = cast((unique, 0x100000a6, 8)) | (unique, 0x1000013a, 8) | (unique, 0x100000a6, 8) | inferred |
| 120 | 0x5c272c | (unique, 0xbc00, 8) = cast((unique, 0x10000142, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000142, 8) | inferred |
| 121 | 0x5c2730 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000021, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000021, 1), (const, 0x0, 1) | inferred |
| 122 | 0x5c2730 | if ((unique, 0x30c00, 1)) goto (ram, 0x5c273c, 1) |  | (ram, 0x5c273c, 1), (unique, 0x30c00, 1) | inferred |
| 123 | 0x5c2730 | (unique, 0x10000020, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000020, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 124 | 0x5c2730 | (unique, 0x10000021, 1) = int_and((unique, 0x10000020, 1), (const, 0x1, 1)) | (unique, 0x10000021, 1) | (unique, 0x10000020, 1), (const, 0x1, 1) | inferred |
| 125 | 0x5c2738 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 126 | 0x5c2738 | (register, 0x4000, 4) = copy((const, 0xa, 4)) | (register, 0x4000, 4) | (const, 0xa, 4) | inferred |
| 127 | 0x5c273c | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0xa, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0xa, 4) | inferred |
| 128 | 0x5c273c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 129 | 0x5c273c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 130 | 0x5c273c | if ((unique, 0x30c00, 1)) goto (ram, 0x5c2750, 1) |  | (ram, 0x5c2750, 1), (unique, 0x30c00, 1) | inferred |
| 131 | 0x5c2740 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 132 | 0x5c2740 | (unique, 0x100000b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100000b6, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 133 | 0x5c2740 | (unique, 0x10000152, 8) = (unique, 0x1000014a, 8) + (const, 0x1, 8) | (unique, 0x10000152, 8) | (unique, 0x1000014a, 8), (const, 0x1, 8) | exact |
| 134 | 0x5c2740 | (unique, 0x1000014a, 8) = cast((unique, 0x100000b6, 8)) | (unique, 0x1000014a, 8) | (unique, 0x100000b6, 8) | inferred |
| 135 | 0x5c2740 | (unique, 0xbc00, 8) = cast((unique, 0x10000152, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000152, 8) | inferred |
| 136 | 0x5c2744 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000023, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000023, 1), (const, 0x0, 1) | inferred |
| 137 | 0x5c2744 | if ((unique, 0x30c00, 1)) goto (ram, 0x5c2750, 1) |  | (ram, 0x5c2750, 1), (unique, 0x30c00, 1) | inferred |
| 138 | 0x5c2744 | (unique, 0x10000022, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000022, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 139 | 0x5c2744 | (unique, 0x10000023, 1) = int_and((unique, 0x10000022, 1), (const, 0x1, 1)) | (unique, 0x10000023, 1) | (unique, 0x10000022, 1), (const, 0x1, 1) | inferred |
| 140 | 0x5c274c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 141 | 0x5c274c | (register, 0x4000, 4) = copy((const, 0xb, 4)) | (register, 0x4000, 4) | (const, 0xb, 4) | inferred |
| 142 | 0x5c2750 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0xb, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0xb, 4) | inferred |
| 143 | 0x5c2750 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 144 | 0x5c2750 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 145 | 0x5c2750 | if ((unique, 0x30c00, 1)) goto (ram, 0x5c2764, 1) |  | (ram, 0x5c2764, 1), (unique, 0x30c00, 1) | inferred |
| 146 | 0x5c2754 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 147 | 0x5c2754 | (unique, 0x100000c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100000c6, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 148 | 0x5c2754 | (unique, 0x10000162, 8) = (unique, 0x1000015a, 8) + (const, 0x1, 8) | (unique, 0x10000162, 8) | (unique, 0x1000015a, 8), (const, 0x1, 8) | exact |
| 149 | 0x5c2754 | (unique, 0x1000015a, 8) = cast((unique, 0x100000c6, 8)) | (unique, 0x1000015a, 8) | (unique, 0x100000c6, 8) | inferred |
| 150 | 0x5c2754 | (unique, 0xbc00, 8) = cast((unique, 0x10000162, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000162, 8) | inferred |
| 151 | 0x5c2758 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000025, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000025, 1), (const, 0x0, 1) | inferred |
| 152 | 0x5c2758 | if ((unique, 0x30c00, 1)) goto (ram, 0x5c2764, 1) |  | (ram, 0x5c2764, 1), (unique, 0x30c00, 1) | inferred |
| 153 | 0x5c2758 | (unique, 0x10000024, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x10000024, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 154 | 0x5c2758 | (unique, 0x10000025, 1) = int_and((unique, 0x10000024, 1), (const, 0x1, 1)) | (unique, 0x10000025, 1) | (unique, 0x10000024, 1), (const, 0x1, 1) | inferred |
| 155 | 0x5c2760 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 156 | 0x5c2760 | (register, 0x4000, 4) = copy((const, 0xc, 4)) | (register, 0x4000, 4) | (const, 0xc, 4) | inferred |
| 157 | 0x5c2764 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0xc, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0xc, 4) | inferred |
| 158 | 0x5c2764 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 159 | 0x5c2764 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 160 | 0x5c2764 | if ((unique, 0x30c00, 1)) goto (ram, 0x5c2778, 1) |  | (ram, 0x5c2778, 1), (unique, 0x30c00, 1) | inferred |
| 161 | 0x5c2768 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 162 | 0x5c2768 | (unique, 0x100000d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100000d6, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 163 | 0x5c2768 | (unique, 0x10000172, 8) = (unique, 0x1000016a, 8) + (const, 0x1, 8) | (unique, 0x10000172, 8) | (unique, 0x1000016a, 8), (const, 0x1, 8) | exact |
| 164 | 0x5c2768 | (unique, 0x1000016a, 8) = cast((unique, 0x100000d6, 8)) | (unique, 0x1000016a, 8) | (unique, 0x100000d6, 8) | inferred |
| 165 | 0x5c2768 | (unique, 0xbc00, 8) = cast((unique, 0x10000172, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000172, 8) | inferred |
| 166 | 0x5c276c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000027, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000027, 1), (const, 0x0, 1) | inferred |
| 167 | 0x5c276c | if ((unique, 0x30c00, 1)) goto (ram, 0x5c2778, 1) |  | (ram, 0x5c2778, 1), (unique, 0x30c00, 1) | inferred |
| 168 | 0x5c276c | (unique, 0x10000026, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x10000026, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 169 | 0x5c276c | (unique, 0x10000027, 1) = int_and((unique, 0x10000026, 1), (const, 0x1, 1)) | (unique, 0x10000027, 1) | (unique, 0x10000026, 1), (const, 0x1, 1) | inferred |
| 170 | 0x5c2774 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 171 | 0x5c2774 | (register, 0x4000, 4) = copy((const, 0xd, 4)) | (register, 0x4000, 4) | (const, 0xd, 4) | inferred |
| 172 | 0x5c2778 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0xd, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0xd, 4) | inferred |
| 173 | 0x5c2778 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 174 | 0x5c2778 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 175 | 0x5c2778 | if ((unique, 0x30c00, 1)) goto (ram, 0x5c278c, 1) |  | (ram, 0x5c278c, 1), (unique, 0x30c00, 1) | inferred |
| 176 | 0x5c277c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 177 | 0x5c277c | (unique, 0x100000e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100000e6, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 178 | 0x5c277c | (unique, 0x10000182, 8) = (unique, 0x1000017a, 8) + (const, 0x1, 8) | (unique, 0x10000182, 8) | (unique, 0x1000017a, 8), (const, 0x1, 8) | exact |
| 179 | 0x5c277c | (unique, 0x1000017a, 8) = cast((unique, 0x100000e6, 8)) | (unique, 0x1000017a, 8) | (unique, 0x100000e6, 8) | inferred |
| 180 | 0x5c277c | (unique, 0xbc00, 8) = cast((unique, 0x10000182, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000182, 8) | inferred |
| 181 | 0x5c2780 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000029, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000029, 1), (const, 0x0, 1) | inferred |
| 182 | 0x5c2780 | if ((unique, 0x30c00, 1)) goto (ram, 0x5c278c, 1) |  | (ram, 0x5c278c, 1), (unique, 0x30c00, 1) | inferred |
| 183 | 0x5c2780 | (unique, 0x10000028, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x10000028, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 184 | 0x5c2780 | (unique, 0x10000029, 1) = int_and((unique, 0x10000028, 1), (const, 0x1, 1)) | (unique, 0x10000029, 1) | (unique, 0x10000028, 1), (const, 0x1, 1) | inferred |
| 185 | 0x5c2788 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 186 | 0x5c2788 | (register, 0x4000, 4) = copy((const, 0xe, 4)) | (register, 0x4000, 4) | (const, 0xe, 4) | inferred |
| 187 | 0x5c278c | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0xe, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0xe, 4) | inferred |
| 188 | 0x5c278c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 189 | 0x5c278c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 190 | 0x5c278c | if ((unique, 0x30c00, 1)) goto (ram, 0x5c27a0, 1) |  | (ram, 0x5c27a0, 1), (unique, 0x30c00, 1) | inferred |
| 191 | 0x5c2790 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 192 | 0x5c2790 | (unique, 0x100000f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100000f6, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 193 | 0x5c2790 | (unique, 0x10000192, 8) = (unique, 0x1000018a, 8) + (const, 0x1, 8) | (unique, 0x10000192, 8) | (unique, 0x1000018a, 8), (const, 0x1, 8) | exact |
| 194 | 0x5c2790 | (unique, 0x1000018a, 8) = cast((unique, 0x100000f6, 8)) | (unique, 0x1000018a, 8) | (unique, 0x100000f6, 8) | inferred |
| 195 | 0x5c2790 | (unique, 0xbc00, 8) = cast((unique, 0x10000192, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000192, 8) | inferred |
| 196 | 0x5c2794 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000002b, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000002b, 1), (const, 0x0, 1) | inferred |
| 197 | 0x5c2794 | if ((unique, 0x30c00, 1)) goto (ram, 0x5c27a0, 1) |  | (ram, 0x5c27a0, 1), (unique, 0x30c00, 1) | inferred |
| 198 | 0x5c2794 | (unique, 0x1000002a, 1) = int_right((unique, 0x4a100, 1), (const, 0x6, 4)) | (unique, 0x1000002a, 1) | (unique, 0x4a100, 1), (const, 0x6, 4) | inferred |
| 199 | 0x5c2794 | (unique, 0x1000002b, 1) = int_and((unique, 0x1000002a, 1), (const, 0x1, 1)) | (unique, 0x1000002b, 1) | (unique, 0x1000002a, 1), (const, 0x1, 1) | inferred |
| 200 | 0x5c279c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 201 | 0x5c279c | (register, 0x4000, 4) = copy((const, 0xf, 4)) | (register, 0x4000, 4) | (const, 0xf, 4) | inferred |
| 202 | 0x5c27a0 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0xf, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0xf, 4) | inferred |
| 203 | 0x5c27a0 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 204 | 0x5c27a0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 205 | 0x5c27a0 | if ((unique, 0x30c00, 1)) goto (ram, 0x5c27b4, 1) |  | (ram, 0x5c27b4, 1), (unique, 0x30c00, 1) | inferred |
| 206 | 0x5c27a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 207 | 0x5c27a4 | (unique, 0x10000106, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000106, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 208 | 0x5c27a4 | (unique, 0x100001a2, 8) = (unique, 0x1000019a, 8) + (const, 0x1, 8) | (unique, 0x100001a2, 8) | (unique, 0x1000019a, 8), (const, 0x1, 8) | exact |
| 209 | 0x5c27a4 | (unique, 0x1000019a, 8) = cast((unique, 0x10000106, 8)) | (unique, 0x1000019a, 8) | (unique, 0x10000106, 8) | inferred |
| 210 | 0x5c27a4 | (unique, 0xbc00, 8) = cast((unique, 0x100001a2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001a2, 8) | inferred |
| 211 | 0x5c27a8 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x4a100, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x4a100, 1) | inferred |
| 212 | 0x5c27a8 | if ((unique, 0x30c00, 1)) goto (ram, 0x5c27b4, 1) |  | (ram, 0x5c27b4, 1), (unique, 0x30c00, 1) | inferred |
| 213 | 0x5c27b0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 214 | 0x5c27b0 | (register, 0x4000, 4) = copy((const, 0x10, 4)) | (register, 0x4000, 4) | (const, 0x10, 4) | inferred |
| 215 | 0x5c27b8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 216 | 0x5c27b8 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 49 | **Edges:** 64

```mermaid
flowchart TD
    BB0["Block 0\n0x5c2670\n0x5c2674"]
    BB1["Block 1\n0x5c2678\n0x5c267c"]
    BB2["Block 2\n0x5c2688\n0x5c2688"]
    BB3["Block 3\n0x5c268c\n0x5c2690"]
    BB4["Block 4\n0x5c269c\n0x5c269c"]
    BB5["Block 5\n0x5c26a0\n0x5c26a4"]
    BB6["Block 6\n0x5c26b0\n0x5c26b0"]
    BB7["Block 7\n0x5c26b4\n0x5c26b8"]
    BB8["Block 8\n0x5c26c4\n0x5c26c4"]
    BB9["Block 9\n0x5c26c8\n0x5c26cc"]
    BB10["Block 10\n0x5c26d8\n0x5c26d8"]
    BB11["Block 11\n0x5c26dc\n0x5c26e0"]
    BB12["Block 12\n0x5c26ec\n0x5c26ec"]
    BB13["Block 13\n0x5c26f0\n0x5c26f4"]
    BB14["Block 14\n0x5c2700\n0x5c2700"]
    BB15["Block 15\n0x5c2704\n0x5c2708"]
    BB16["Block 16\n0x5c2714\n0x5c2714"]
    BB17["Block 17\n0x5c2718\n0x5c271c"]
    BB18["Block 18\n0x5c2728\n0x5c2728"]
    BB19["Block 19\n0x5c272c\n0x5c2730"]
    BB20["Block 20\n0x5c273c\n0x5c273c"]
    BB21["Block 21\n0x5c2740\n0x5c2744"]
    BB22["Block 22\n0x5c2750\n0x5c2750"]
    BB23["Block 23\n0x5c2754\n0x5c2758"]
    BB24["Block 24\n0x5c2764\n0x5c2764"]
    BB25["Block 25\n0x5c2768\n0x5c276c"]
    BB26["Block 26\n0x5c2778\n0x5c2778"]
    BB27["Block 27\n0x5c277c\n0x5c2780"]
    BB28["Block 28\n0x5c278c\n0x5c278c"]
    BB29["Block 29\n0x5c2790\n0x5c2794"]
    BB30["Block 30\n0x5c27a0\n0x5c27a0"]
    BB31["Block 31\n0x5c27a4\n0x5c27a8"]
    BB32["Block 32\n0x5c27b4\n0x5c27b8"]
    BB33["Block 33\n0x5c27ac\n0x5c27b0"]
    BB34["Block 34\n0x5c2798\n0x5c279c"]
    BB35["Block 35\n0x5c2784\n0x5c2788"]
    BB36["Block 36\n0x5c2770\n0x5c2774"]
    BB37["Block 37\n0x5c275c\n0x5c2760"]
    BB38["Block 38\n0x5c2748\n0x5c274c"]
    BB39["Block 39\n0x5c2734\n0x5c2738"]
    BB40["Block 40\n0x5c2720\n0x5c2724"]
    BB41["Block 41\n0x5c270c\n0x5c2710"]
    BB42["Block 42\n0x5c26f8\n0x5c26fc"]
    BB43["Block 43\n0x5c26e4\n0x5c26e8"]
    BB44["Block 44\n0x5c26d0\n0x5c26d4"]
    BB45["Block 45\n0x5c26bc\n0x5c26c0"]
    BB46["Block 46\n0x5c26a8\n0x5c26ac"]
    BB47["Block 47\n0x5c2694\n0x5c2698"]
    BB48["Block 48\n0x5c2680\n0x5c2684"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB48
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB47
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB46
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB45
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB44
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB43
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB42
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB41
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB40
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB39
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB38
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB37
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB36
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB35
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB34
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c2670 | 0x5c2674 | 0 | 2 |
| 1 | 0x5c2678 | 0x5c267c | 1 | 2 |
| 2 | 0x5c2688 | 0x5c2688 | 2 | 2 |
| 3 | 0x5c268c | 0x5c2690 | 1 | 2 |
| 4 | 0x5c269c | 0x5c269c | 2 | 2 |
| 5 | 0x5c26a0 | 0x5c26a4 | 1 | 2 |
| 6 | 0x5c26b0 | 0x5c26b0 | 2 | 2 |
| 7 | 0x5c26b4 | 0x5c26b8 | 1 | 2 |
| 8 | 0x5c26c4 | 0x5c26c4 | 2 | 2 |
| 9 | 0x5c26c8 | 0x5c26cc | 1 | 2 |
| 10 | 0x5c26d8 | 0x5c26d8 | 2 | 2 |
| 11 | 0x5c26dc | 0x5c26e0 | 1 | 2 |
| 12 | 0x5c26ec | 0x5c26ec | 2 | 2 |
| 13 | 0x5c26f0 | 0x5c26f4 | 1 | 2 |
| 14 | 0x5c2700 | 0x5c2700 | 2 | 2 |
| 15 | 0x5c2704 | 0x5c2708 | 1 | 2 |
| 16 | 0x5c2714 | 0x5c2714 | 2 | 2 |
| 17 | 0x5c2718 | 0x5c271c | 1 | 2 |
| 18 | 0x5c2728 | 0x5c2728 | 2 | 2 |
| 19 | 0x5c272c | 0x5c2730 | 1 | 2 |
| 20 | 0x5c273c | 0x5c273c | 2 | 2 |
| 21 | 0x5c2740 | 0x5c2744 | 1 | 2 |
| 22 | 0x5c2750 | 0x5c2750 | 2 | 2 |
| 23 | 0x5c2754 | 0x5c2758 | 1 | 2 |
| 24 | 0x5c2764 | 0x5c2764 | 2 | 2 |
| 25 | 0x5c2768 | 0x5c276c | 1 | 2 |
| 26 | 0x5c2778 | 0x5c2778 | 2 | 2 |
| 27 | 0x5c277c | 0x5c2780 | 1 | 2 |
| 28 | 0x5c278c | 0x5c278c | 2 | 2 |
| 29 | 0x5c2790 | 0x5c2794 | 1 | 2 |
| 30 | 0x5c27a0 | 0x5c27a0 | 2 | 2 |
| 31 | 0x5c27a4 | 0x5c27a8 | 1 | 2 |
| 32 | 0x5c27b4 | 0x5c27b8 | 2 | 0 |
| 33 | 0x5c27ac | 0x5c27b0 | 1 | 0 |
| 34 | 0x5c2798 | 0x5c279c | 1 | 0 |
| 35 | 0x5c2784 | 0x5c2788 | 1 | 0 |
| 36 | 0x5c2770 | 0x5c2774 | 1 | 0 |
| 37 | 0x5c275c | 0x5c2760 | 1 | 0 |
| 38 | 0x5c2748 | 0x5c274c | 1 | 0 |
| 39 | 0x5c2734 | 0x5c2738 | 1 | 0 |
| 40 | 0x5c2720 | 0x5c2724 | 1 | 0 |
| 41 | 0x5c270c | 0x5c2710 | 1 | 0 |
| 42 | 0x5c26f8 | 0x5c26fc | 1 | 0 |
| 43 | 0x5c26e4 | 0x5c26e8 | 1 | 0 |
| 44 | 0x5c26d0 | 0x5c26d4 | 1 | 0 |
| 45 | 0x5c26bc | 0x5c26c0 | 1 | 0 |
| 46 | 0x5c26a8 | 0x5c26ac | 1 | 0 |
| 47 | 0x5c2694 | 0x5c2698 | 1 | 0 |
| 48 | 0x5c2680 | 0x5c2684 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 49 | **Edges:** 64

```mermaid
flowchart TD
    BB0["Block 0\n0x5c2670\n0x5c2677"]
    BB1["Block 1\n0x5c2678\n0x5c267f"]
    BB2["Block 2\n0x5c2680\n0x5c2687"]
    BB3["Block 3\n0x5c2688\n0x5c268b"]
    BB4["Block 4\n0x5c268c\n0x5c2693"]
    BB5["Block 5\n0x5c2694\n0x5c269b"]
    BB6["Block 6\n0x5c269c\n0x5c269f"]
    BB7["Block 7\n0x5c26a0\n0x5c26a7"]
    BB8["Block 8\n0x5c26a8\n0x5c26af"]
    BB9["Block 9\n0x5c26b0\n0x5c26b3"]
    BB10["Block 10\n0x5c26b4\n0x5c26bb"]
    BB11["Block 11\n0x5c26bc\n0x5c26c3"]
    BB12["Block 12\n0x5c26c4\n0x5c26c7"]
    BB13["Block 13\n0x5c26c8\n0x5c26cf"]
    BB14["Block 14\n0x5c26d0\n0x5c26d7"]
    BB15["Block 15\n0x5c26d8\n0x5c26db"]
    BB16["Block 16\n0x5c26dc\n0x5c26e3"]
    BB17["Block 17\n0x5c26e4\n0x5c26eb"]
    BB18["Block 18\n0x5c26ec\n0x5c26ef"]
    BB19["Block 19\n0x5c26f0\n0x5c26f7"]
    BB20["Block 20\n0x5c26f8\n0x5c26ff"]
    BB21["Block 21\n0x5c2700\n0x5c2703"]
    BB22["Block 22\n0x5c2704\n0x5c270b"]
    BB23["Block 23\n0x5c270c\n0x5c2713"]
    BB24["Block 24\n0x5c2714\n0x5c2717"]
    BB25["Block 25\n0x5c2718\n0x5c271f"]
    BB26["Block 26\n0x5c2720\n0x5c2727"]
    BB27["Block 27\n0x5c2728\n0x5c272b"]
    BB28["Block 28\n0x5c272c\n0x5c2733"]
    BB29["Block 29\n0x5c2734\n0x5c273b"]
    BB30["Block 30\n0x5c273c\n0x5c273f"]
    BB31["Block 31\n0x5c2740\n0x5c2747"]
    BB32["Block 32\n0x5c2748\n0x5c274f"]
    BB33["Block 33\n0x5c2750\n0x5c2753"]
    BB34["Block 34\n0x5c2754\n0x5c275b"]
    BB35["Block 35\n0x5c275c\n0x5c2763"]
    BB36["Block 36\n0x5c2764\n0x5c2767"]
    BB37["Block 37\n0x5c2768\n0x5c276f"]
    BB38["Block 38\n0x5c2770\n0x5c2777"]
    BB39["Block 39\n0x5c2778\n0x5c277b"]
    BB40["Block 40\n0x5c277c\n0x5c2783"]
    BB41["Block 41\n0x5c2784\n0x5c278b"]
    BB42["Block 42\n0x5c278c\n0x5c278f"]
    BB43["Block 43\n0x5c2790\n0x5c2797"]
    BB44["Block 44\n0x5c2798\n0x5c279f"]
    BB45["Block 45\n0x5c27a0\n0x5c27a3"]
    BB46["Block 46\n0x5c27a4\n0x5c27ab"]
    BB47["Block 47\n0x5c27ac\n0x5c27b3"]
    BB48["Block 48\n0x5c27b4\n0x5c27bb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB33 -->|"CONDITIONAL JUMP"| BB36
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB36 -->|"CONDITIONAL JUMP"| BB39
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB39 -->|"CONDITIONAL JUMP"| BB42
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB42 -->|"CONDITIONAL JUMP"| BB45
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB45 -->|"CONDITIONAL JUMP"| BB48
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB48
    BB46 -->|"FALL THROUGH"| BB47
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5c2670 | 0x5c2677 | 2 |
| 1 | 0x5c2678 | 0x5c267f | 2 |
| 2 | 0x5c2680 | 0x5c2687 | 2 |
| 3 | 0x5c2688 | 0x5c268b | 1 |
| 4 | 0x5c268c | 0x5c2693 | 2 |
| 5 | 0x5c2694 | 0x5c269b | 2 |
| 6 | 0x5c269c | 0x5c269f | 1 |
| 7 | 0x5c26a0 | 0x5c26a7 | 2 |
| 8 | 0x5c26a8 | 0x5c26af | 2 |
| 9 | 0x5c26b0 | 0x5c26b3 | 1 |
| 10 | 0x5c26b4 | 0x5c26bb | 2 |
| 11 | 0x5c26bc | 0x5c26c3 | 2 |
| 12 | 0x5c26c4 | 0x5c26c7 | 1 |
| 13 | 0x5c26c8 | 0x5c26cf | 2 |
| 14 | 0x5c26d0 | 0x5c26d7 | 2 |
| 15 | 0x5c26d8 | 0x5c26db | 1 |
| 16 | 0x5c26dc | 0x5c26e3 | 2 |
| 17 | 0x5c26e4 | 0x5c26eb | 2 |
| 18 | 0x5c26ec | 0x5c26ef | 1 |
| 19 | 0x5c26f0 | 0x5c26f7 | 2 |
| 20 | 0x5c26f8 | 0x5c26ff | 2 |
| 21 | 0x5c2700 | 0x5c2703 | 1 |
| 22 | 0x5c2704 | 0x5c270b | 2 |
| 23 | 0x5c270c | 0x5c2713 | 2 |
| 24 | 0x5c2714 | 0x5c2717 | 1 |
| 25 | 0x5c2718 | 0x5c271f | 2 |
| 26 | 0x5c2720 | 0x5c2727 | 2 |
| 27 | 0x5c2728 | 0x5c272b | 1 |
| 28 | 0x5c272c | 0x5c2733 | 2 |
| 29 | 0x5c2734 | 0x5c273b | 2 |
| 30 | 0x5c273c | 0x5c273f | 1 |
| 31 | 0x5c2740 | 0x5c2747 | 2 |
| 32 | 0x5c2748 | 0x5c274f | 2 |
| 33 | 0x5c2750 | 0x5c2753 | 1 |
| 34 | 0x5c2754 | 0x5c275b | 2 |
| 35 | 0x5c275c | 0x5c2763 | 2 |
| 36 | 0x5c2764 | 0x5c2767 | 1 |
| 37 | 0x5c2768 | 0x5c276f | 2 |
| 38 | 0x5c2770 | 0x5c2777 | 2 |
| 39 | 0x5c2778 | 0x5c277b | 1 |
| 40 | 0x5c277c | 0x5c2783 | 2 |
| 41 | 0x5c2784 | 0x5c278b | 2 |
| 42 | 0x5c278c | 0x5c278f | 1 |
| 43 | 0x5c2790 | 0x5c2797 | 2 |
| 44 | 0x5c2798 | 0x5c279f | 2 |
| 45 | 0x5c27a0 | 0x5c27a3 | 1 |
| 46 | 0x5c27a4 | 0x5c27ab | 2 |
| 47 | 0x5c27ac | 0x5c27b3 | 2 |
| 48 | 0x5c27b4 | 0x5c27bb | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 30 | 32 |
| 31 | 33 |
| 29 | 34 |
| 27 | 35 |
| 25 | 36 |
| 23 | 37 |
| 21 | 38 |
| 19 | 39 |
| 17 | 40 |
| 15 | 41 |
| 13 | 42 |
| 11 | 43 |
| 9 | 44 |
| 7 | 45 |
| 5 | 46 |
| 3 | 47 |
| 1 | 48 |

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

## Call Graph

```mermaid
flowchart LR
    GetJoyButtonJustDown["GetJoyButtonJustDown"]
    GetJoyButtonJustDown_caller["GetJoyButtonJustDown"]
    GetJoyButtonJustDown_caller --> GetJoyButtonJustDown
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetJoyButtonJustDown` | `CControllerConfigManager` | `0x31b340` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ea50` | — | — | DATA | No | Yes |
| `0x31b34c` | CControllerConfigManager::GetJoyButtonJustDown | CControllerConfigManager | COMPUTED_CALL | Yes | Yes |
| `0x877fe8` | — | — | INDIRECTION | No | Yes |
| `0x8ce078` | — | — | DATA | No | Yes |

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

