# Function: `InternalIsReleased`

> **Qualified Name:** `CHIDJoystick::InternalIsReleased`

| Property | Value |
| -------- | ----- |
| **Address** | `0x447a78` |
| **Signature** | `bool InternalIsReleased(CHIDJoystick * this, HIDMapping Mapping)` |
| **Return Type** | `bool` |
| **Namespace** | `CHIDJoystick` |
| **Class** | `CHIDJoystick` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 67 |
| **Body Range** | `0x447a78` .. `0x447b83` |

## Function Metadata

**Comment:**

HIDJoystick.cpp:368
DWARF DIE: 28debf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool InternalIsReleased(CHIDJoystick * this, HIDMapping Mapping)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x447a78
 * Qualified namespace: CHIDJoystick
 * Class / struct (namespace): CHIDJoystick
 * Signature: bool InternalIsReleased(CHIDJoystick * this, HIDMapping Mapping)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LIB_GamepadState @ 0x31c9f0 | (global)
 * CALLEE: OS_GetDeviceInfo @ 0x31d040 | (global)
 * CALLEE: LIB_KeyboardIsDown @ 0x3224e0 | (global)
 * TYPE: HIDMapping | HIDMapping
 * TYPE: CHIDJoystick * | CHIDJoystick
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: OSPointerState | OSPointerState
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: JoystickButtonMapping * | JoystickButtonMapping
 */

/* HIDJoystick.cpp:368
   DWARF DIE: 28debf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool InternalIsReleased(CHIDJoystick * this, HIDMapping Mapping) */

bool __thiscall CHIDJoystick::InternalIsReleased(CHIDJoystick *this,HIDMapping Mapping)

{
  OSPointerState OVar1;
  int iVar2;
  uint uVar3;
  JoystickButtonMapping *pJVar4;
  HIDMapping *pHVar5;
  long lVar6;
  ulong uVar7;
  
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int i@[???]
                       Begin: inline uint n(OSArray<JoystickButtonMapping> * this) */
  uVar3 = (this->m_Mappings).numEntries;
  if (uVar3 != 0) {
    lVar6 = 0;
    uVar7 = 0;
    do {
      pJVar4 = (this->m_Mappings).dataPtr;
      if (*(HIDMapping *)((long)&pJVar4->mapping + lVar6) == Mapping) {
        iVar2 = *(int *)((long)&pJVar4->nButtonID + lVar6);
        if (0xf < iVar2) {
          return (&pJVar4->bAnalogReleasedThisFrame)[lVar6] != false;
        }
                    /* Begin: lexical_block_0_2
                       Unresolved local var: OSPointerState state@[???] */
        OVar1 = LIB_GamepadState(CHID::currentInstanceIndex,iVar2);
        if (OVar1 == OSPS_ButtonReleased) {
          return true;
        }
        uVar3 = (this->m_Mappings).numEntries;
      }
      uVar7 = uVar7 + 1;
      lVar6 = lVar6 + 0x14;
    } while (uVar7 < uVar3);
  }
  iVar2 = OS_GetDeviceInfo(1);
                    /* Begin: inline int GetButtonID(CHIDJoystick * this, HIDMapping Mapping)
                       Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: int i@[???] */
  if ((iVar2 == 0) && (uVar3 = (this->m_Mappings).numEntries, uVar3 != 0)) {
    uVar7 = 0;
    pHVar5 = &((this->m_Mappings).dataPtr)->mapping;
    do {
      if (*pHVar5 == Mapping) {
        if (((JoystickButtonMapping *)(pHVar5 + -1))->nButtonID != 4) {
          return false;
        }
        iVar2 = LIB_KeyboardIsDown(KK_F1);
        if (iVar2 != 0) {
          return false;
        }
        if (this->m_bContextButtonActive == false) {
          return false;
        }
        this->m_bContextButtonActive = false;
        return true;
      }
      uVar7 = uVar7 + 1;
      pHVar5 = pHVar5 + 5;
    } while (uVar7 < uVar3);
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x447a90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x447a90` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x447a90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000035, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x447a98` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x447a98` | **CBRANCH** | `` | `(ram, 0x447aec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x447aa4` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x447aa8` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x447aac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x447aac` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x447aac` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x447aac` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x447aac` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x447aac` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x447aac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000045, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x447ab4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x447ab4` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x447ab4` | **INT_ADD** | `(unique, 0x10000138, 8)` | `(unique, 0x10000130, 8), (register, 0x40a8, 8)` | Integer addition |
| 17 | `0x447ab4` | **CAST** | `(unique, 0x10000130, 8)` | `(unique, 0x10000065, 8)` | Type cast without changing bit representation |
| 18 | `0x447ab4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000138, 8)` | Type cast without changing bit representation |
| 19 | `0x447ab8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 20 | `0x447abc` | **CBRANCH** | `` | `(ram, 0x447adc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x447ac0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 22 | `0x447ac0` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x447ac0` | **INT_ADD** | `(unique, 0x10000148, 8)` | `(unique, 0x10000140, 8), (register, 0x40a8, 8)` | Integer addition |
| 24 | `0x447ac0` | **CAST** | `(unique, 0x10000140, 8)` | `(unique, 0x10000075, 8)` | Type cast without changing bit representation |
| 25 | `0x447ac0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000148, 8)` | Type cast without changing bit representation |
| 26 | `0x447ac8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0xf, 4), (unique, 0x49a00, 4)` | Signed integer less-than (<) |
| 27 | `0x447ac8` | **CBRANCH** | `` | `(ram, 0x447b44, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 28 | `0x447ad0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c9f0, 8), (ram, 0x9be728, 4), (unique, 0x49a00, 4)` | Direct function call |
| 29 | `0x447ad0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x447ad4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 31 | `0x447ad4` | **CBRANCH** | `` | `(ram, 0x447b7c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 32 | `0x447ad8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x447ad8` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x447ad8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000085, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x447adc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 36 | `0x447adc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x447adc` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x447ae0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 39 | `0x447ae0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (unique, 0xab00, 8)` | Unsigned integer less-than (<) |
| 40 | `0x447ae4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x14, 8)` | Integer addition |
| 41 | `0x447ae8` | **CBRANCH** | `` | `(ram, 0x447aac, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 42 | `0x447aec` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x447af0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d040, 8), (const, 0x1, 4)` | Direct function call |
| 44 | `0x447af0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x447af4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 46 | `0x447af4` | **CBRANCH** | `` | `(ram, 0x447b10, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 47 | `0x447afc` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 48 | `0x447b0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 49 | `0x447b0c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 50 | `0x447b0c` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 51 | `0x447b0c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 52 | `0x447b0c` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 53 | `0x447b0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 54 | `0x447b0c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 55 | `0x447b0c` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 56 | `0x447b0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 57 | `0x447b0c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 58 | `0x447b0c` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 59 | `0x447b0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 60 | `0x447b0c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 61 | `0x447b0c` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 62 | `0x447b0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 63 | `0x447b0c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 64 | `0x447b0c` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 65 | `0x447b0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 66 | `0x447b0c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 67 | `0x447b0c` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 68 | `0x447b0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 69 | `0x447b10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 70 | `0x447b10` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 71 | `0x447b10` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x447b10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000095, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x447b14` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 74 | `0x447b14` | **CBRANCH** | `` | `(ram, 0x447af8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 75 | `0x447b18` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x447b18` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x447b18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x447b1c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 79 | `0x447b20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x447b24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 81 | `0x447b24` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x447b24` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x447b28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 84 | `0x447b2c` | **CBRANCH** | `` | `(ram, 0x447b58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 85 | `0x447b30` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 86 | `0x447b34` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 87 | `0x447b38` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x447b3c` | **CBRANCH** | `` | `(ram, 0x447b24, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 89 | `0x447b48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 90 | `0x447b48` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x4048, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x447b48` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d5, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x447b4c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 93 | `0x447b58` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ed, 8)` | Load value from memory address |
| 94 | `0x447b58` | **PTRADD** | `(unique, 0x10000150, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x447b58` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x447b58` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000150, 8)` | Type cast without changing bit representation |
| 97 | `0x447b5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49100, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 98 | `0x447b60` | **CBRANCH** | `` | `(ram, 0x447af8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 99 | `0x447b68` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3224e0, 8), (const, 0x1, 4)` | Direct function call |
| 100 | `0x447b68` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x447b6c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 102 | `0x447b6c` | **CBRANCH** | `` | `(ram, 0x447af8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 103 | `0x447b70` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 104 | `0x447b70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x447b74` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 106 | `0x447b74` | **CBRANCH** | `` | `(ram, 0x447af8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 107 | `0x447b78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 108 | `0x447b78` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x447b78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SLESS | Signed integer less-than (<) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Mapping | (register, 0x4008, 4) | ? | — | 56 | 173 | 117 |
| this | (register, 0x4000, 8) | ? | — | 744 | 769 | 25 |
| pHVar5 | (unique, 0x23700, 8) | ? | — | 588 | 760 | 172 |
| pHVar5 | (unique, 0x23700, 8) | ? | — | 588 | 761 | 173 |
| pHVar5 | (register, 0x4050, 8) | ? | — | 167 | 766 | 599 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 115 | 613 | 498 |
| lVar6 | (register, 0x40a8, 8) | ? | — | 115 | 765 | 650 |
| lVar6 | (register, 0x40a8, 8) | ? | — | 38 | 613 | 575 |
| uVar7 | (unique, 0x23700, 8) | ? | — | 96 | 617 | 521 |
| uVar7 | (unique, 0x23700, 8) | ? | — | 182 | 575 | 393 |
| uVar7 | (register, 0x4048, 8) | ? | — | 182 | 575 | 393 |
| uVar7 | (register, 0x4048, 8) | ? | — | 158 | 575 | 417 |
| uVar7 | (register, 0x40b0, 8) | ? | — | 96 | 617 | 521 |
| uVar7 | (register, 0x40b0, 8) | ? | — | 39 | 617 | 578 |
| OVar1 | (register, 0x4000, 4) | ? | — | 87 | 88 | 1 |
| iVar2 | (unique, 0x49a00, 4) | ? | — | 67 | 87 | 20 |
| iVar2 | (register, 0x4000, 4) | ? | — | 123 | 124 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 222 | 223 | 1 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 30 | 631 | 601 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 91 | 632 | 541 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 152 | 154 | 2 |
| uVar3 | (register, 0x4040, 4) | ? | — | 631 | 632 | 1 |
| uVar3 | (register, 0x4040, 4) | ? | — | 100 | 632 | 532 |
| pJVar4 | (register, 0x4048, 8) | ? | — | 41 | 764 | 723 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Mapping | HIDMapping | 1 |
| this | CHIDJoystick * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pHVar5 | (register, 0x4050, 8) | 0x447b24 | LOAD@0x447b24, PTRADD@0x447b58, PTRADD@0x447b38 |
| lVar6 | (register, 0x40a8, 8) | 0x447aac | INT_ADD@0x447ab4, INT_ADD@0x447ac0, PTRADD@0x447b48, INT_ADD@0x447ae4 |
| uVar7 | (register, 0x4048, 8) | 0x447b24 | INT_ADD@0x447b30 |
| uVar7 | (register, 0x40b0, 8) | 0x447aac | INT_ADD@0x447adc |
| uVar3 | (register, 0x4040, 4) | 0x447aac | MULTIEQUAL@0x447adc |
| uVar3 | (register, 0x4040, 4) | 0x447adc | MULTIEQUAL@0x447aac, INT_ZEXT@0x447ae0 |

### SSA Def-Use Graph

Nodes: 24 | Edges: 66

## Decompiler AST

Nodes: 243 | Edges: 242

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x447a78 | — |
| block_1 | BlockNode | B1 | 0x447a9c | — |
| block_2 | BlockNode | B2 | 0x447aac | — |
| block_3 | BlockNode | B3 | 0x447ac0 | — |
| block_4 | BlockNode | B4 | 0x447afc | — |
| block_5 | BlockNode | B5 | 0x447acc | — |
| block_6 | BlockNode | B6 | 0x447afc | — |
| block_7 | BlockNode | B7 | 0x447ad8 | — |
| block_8 | BlockNode | B8 | 0x447adc | — |
| block_9 | BlockNode | B9 | 0x447aec | — |
| block_10 | BlockNode | B10 | 0x447b10 | — |
| block_11 | BlockNode | B11 | 0x447b18 | — |
| block_12 | BlockNode | B12 | 0x447b24 | — |
| block_13 | BlockNode | B13 | 0x447b58 | — |
| block_14 | BlockNode | B14 | 0x447b64 | — |
| block_15 | BlockNode | B15 | 0x447b70 | — |
| block_16 | BlockNode | B16 | 0x447afc | — |
| block_17 | BlockNode | B17 | 0x447af8 | — |
| block_18 | BlockNode | B18 | 0x447af8 | — |
| block_19 | BlockNode | B19 | 0x447af8 | — |
| block_20 | BlockNode | B20 | 0x447b30 | — |
| block_21 | BlockNode | B21 | 0x447af8 | — |
| stmt_0 | StmtNode | load | 0x447a90 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x447a90 | 1 |
| expr_3 | ExprNode | (unique, 0x10000035, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x447a90 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000035, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x447a98 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x447a98 | 4 |
| expr_9 | ExprNode | None (ram, 0x447aec, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x447aa4 | 5 |
| expr_11 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x447aa8 | 6 |
| expr_13 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x447aac | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x447aac | 8 |
| expr_17 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x447aac | 9 |
| expr_19 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x447aac | 10 |
| expr_21 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x447aac | 11 |
| expr_23 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (ram, 0x9be728, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x447aac | 12 |
| expr_25 | ExprNode | (unique, 0x10000045, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x447aac | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000045, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | load | 0x447ab4 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x447ab4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000065, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x447ab4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000130, 8), (register, 0x40a8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x447ab4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000130, 8) (unique, 0x10000065, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x447ab4 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000138, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x447ab8 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x447abc | 20 |
| expr_41 | ExprNode | None (ram, 0x447adc, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | load | 0x447ac0 | 21 |
| expr_43 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x447ac0 | 22 |
| expr_45 | ExprNode | (unique, 0x10000075, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x447ac0 | 23 |
| expr_47 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000140, 8), (register, 0x40a8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x447ac0 | 24 |
| expr_49 | ExprNode | (unique, 0x10000140, 8) (unique, 0x10000075, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x447ac0 | 25 |
| expr_51 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000148, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x447ac8 | 26 |
| expr_53 | ExprNode | (unique, 0x2800, 1) (const, 0xf, 4), (unique, 0x49a00, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x447ac8 | 27 |
| expr_55 | ExprNode | None (ram, 0x447b44, 1), (unique, 0x2800, 1) | — | — |
| stmt_56 | StmtNode | call | 0x447ad0 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (ram, 0x31c9f0, 8), (ram, 0x9be728, 4), (unique, 0x49a0... | — | — |
| stmt_58 | StmtNode | assignment | 0x447ad0 | 29 |
| expr_59 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x57, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x447ad4 | 30 |
| expr_61 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x447ad4 | 31 |
| expr_63 | ExprNode | None (ram, 0x447b7c, 1), (unique, 0x31500, 1) | — | — |
| stmt_64 | StmtNode | load | 0x447ad8 | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x447ad8 | 33 |
| expr_67 | ExprNode | (unique, 0x10000085, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x447ad8 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000085, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x447adc | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x447adc | 36 |
| expr_73 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x48f00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x447adc | 37 |
| expr_75 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (ram, 0x9be728, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x447ae0 | 38 |
| expr_77 | ExprNode | (unique, 0xab00, 8) (register, 0x4040, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x447ae0 | 39 |
| expr_79 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (unique, 0xab00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x447ae4 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x14, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x447ae8 | 41 |
| expr_83 | ExprNode | None (ram, 0x447aac, 1), (register, 0x105, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x447aec | 42 |
| expr_85 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (ram, 0x9be728, 4) | — | — |
| stmt_86 | StmtNode | call | 0x447af0 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 4) (ram, 0x31d040, 8), (const, 0x1, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x447af0 | 44 |
| expr_89 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x7b, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x447af4 | 45 |
| expr_91 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x447af4 | 46 |
| expr_93 | ExprNode | None (ram, 0x447b10, 1), (unique, 0x31500, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x447afc | 47 |
| expr_95 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4) | — | — |
| stmt_96 | StmtNode | return | 0x447b0c | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x447b0c | 49 |
| expr_99 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x447b0c | 50 |
| expr_101 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x447b0c | 51 |
| expr_103 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x447b0c | 52 |
| expr_105 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4) | — | — |
| stmt_106 | StmtNode | return | 0x447b0c | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x447b0c | 54 |
| expr_109 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x447b0c | 55 |
| expr_111 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4) | — | — |
| stmt_112 | StmtNode | return | 0x447b0c | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x447b0c | 57 |
| expr_115 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x447b0c | 58 |
| expr_117 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4) | — | — |
| stmt_118 | StmtNode | return | 0x447b0c | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x447b0c | 60 |
| expr_121 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x447b0c | 61 |
| expr_123 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4) | — | — |
| stmt_124 | StmtNode | return | 0x447b0c | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x447b0c | 63 |
| expr_127 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x447b0c | 64 |
| expr_129 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4) | — | — |
| stmt_130 | StmtNode | return | 0x447b0c | 65 |
| expr_131 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x447b0c | 66 |
| expr_133 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x447b0c | 67 |
| expr_135 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4) | — | — |
| stmt_136 | StmtNode | return | 0x447b0c | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_138 | StmtNode | load | 0x447b10 | 69 |
| expr_139 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x447b10 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x447b10 | 71 |
| expr_143 | ExprNode | (unique, 0x10000095, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x447b10 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000095, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x447b14 | 73 |
| expr_147 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x447b14 | 74 |
| expr_149 | ExprNode | None (ram, 0x447af8, 1), (unique, 0x31500, 1) | — | — |
| stmt_150 | StmtNode | load | 0x447b18 | 75 |
| expr_151 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x447b18 | 76 |
| expr_153 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x447b18 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a5, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x447b1c | 78 |
| expr_157 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x447b20 | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | load | 0x447b24 | 80 |
| expr_161 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x447b24 | 81 |
| expr_163 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x447b24 | 82 |
| expr_165 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x447b28 | 83 |
| expr_167 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x447b2c | 84 |
| expr_169 | ExprNode | None (ram, 0x447b58, 1), (register, 0x108, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x447b30 | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x447b34 | 86 |
| expr_173 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x447b38 | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x447b3c | 88 |
| expr_177 | ExprNode | None (ram, 0x447b24, 1), (register, 0x105, 1) | — | — |
| stmt_178 | StmtNode | load | 0x447b48 | 89 |
| expr_179 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x447b48 | 90 |
| expr_181 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4048, 8), (const, 0x9, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x447b48 | 91 |
| expr_183 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d5, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_184 | StmtNode | assignment | 0x447b4c | 92 |
| expr_185 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_186 | StmtNode | load | 0x447b58 | 93 |
| expr_187 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x100000ed, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x447b58 | 94 |
| expr_189 | ExprNode | (unique, 0x10000150, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_190 | StmtNode | assignment | 0x447b58 | 95 |
| expr_191 | ExprNode | (unique, 0x100000ed, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x447b58 | 96 |
| expr_193 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000150, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x447b5c | 97 |
| expr_195 | ExprNode | (register, 0x108, 1) (unique, 0x49100, 4), (const, 0x4, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x447b60 | 98 |
| expr_197 | ExprNode | None (ram, 0x447af8, 1), (register, 0x108, 1) | — | — |
| stmt_198 | StmtNode | call | 0x447b68 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 4) (ram, 0x3224e0, 8), (const, 0x1, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x447b68 | 100 |
| expr_201 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0xde, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x447b6c | 101 |
| expr_203 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x447b6c | 102 |
| expr_205 | ExprNode | None (ram, 0x447af8, 1), (unique, 0x31300, 1) | — | — |
| stmt_206 | StmtNode | load | 0x447b70 | 103 |
| expr_207 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x447b70 | 104 |
| expr_209 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x447b74 | 105 |
| expr_211 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_212 | StmtNode | branch | 0x447b74 | 106 |
| expr_213 | ExprNode | None (ram, 0x447af8, 1), (unique, 0x31500, 1) | — | — |
| stmt_214 | StmtNode | store | 0x447b78 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x447b78 | 108 |
| expr_217 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0xe9, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x447b78 | 109 |
| expr_219 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x447a90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x447a90 | (unique, 0x10000035, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000035, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x447a90 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000035, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000035, 8), (const, 0x4, 8) | inferred |
| 3 | 0x447a98 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x447a98 | if ((unique, 0x31500, 1)) goto (ram, 0x447aec, 1) |  | (ram, 0x447aec, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x447aa4 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x447aa8 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x447aac | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x447aac | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x447aac | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x447aac | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 11 | 0x447aac | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 12 | 0x447aac | (unique, 0x10000045, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000045, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 13 | 0x447aac | (unique, 0xc200, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000045, 8), (const, 0x8, 8) | inferred |
| 14 | 0x447ab4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x447ab4 | (unique, 0x10000065, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x10000065, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 16 | 0x447ab4 | (unique, 0x10000138, 8) = (unique, 0x10000130, 8) + (register, 0x40a8, 8) | (unique, 0x10000138, 8) | (unique, 0x10000130, 8), (register, 0x40a8, 8) | exact |
| 17 | 0x447ab4 | (unique, 0x10000130, 8) = cast((unique, 0x10000065, 8)) | (unique, 0x10000130, 8) | (unique, 0x10000065, 8) | inferred |
| 18 | 0x447ab4 | (unique, 0xc000, 8) = cast((unique, 0x10000138, 8)) | (unique, 0xc000, 8) | (unique, 0x10000138, 8) | inferred |
| 19 | 0x447ab8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 20 | 0x447abc | if ((register, 0x108, 1)) goto (ram, 0x447adc, 1) |  | (ram, 0x447adc, 1), (register, 0x108, 1) | inferred |
| 21 | 0x447ac0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 22 | 0x447ac0 | (unique, 0x10000075, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 23 | 0x447ac0 | (unique, 0x10000148, 8) = (unique, 0x10000140, 8) + (register, 0x40a8, 8) | (unique, 0x10000148, 8) | (unique, 0x10000140, 8), (register, 0x40a8, 8) | exact |
| 24 | 0x447ac0 | (unique, 0x10000140, 8) = cast((unique, 0x10000075, 8)) | (unique, 0x10000140, 8) | (unique, 0x10000075, 8) | inferred |
| 25 | 0x447ac0 | (unique, 0xe300, 8) = cast((unique, 0x10000148, 8)) | (unique, 0xe300, 8) | (unique, 0x10000148, 8) | inferred |
| 26 | 0x447ac8 | (unique, 0x2800, 1) = int_sless((const, 0xf, 4), (unique, 0x49a00, 4)) | (unique, 0x2800, 1) | (const, 0xf, 4), (unique, 0x49a00, 4) | inferred |
| 27 | 0x447ac8 | if ((unique, 0x2800, 1)) goto (ram, 0x447b44, 1) |  | (ram, 0x447b44, 1), (unique, 0x2800, 1) | inferred |
| 28 | 0x447ad0 | (register, 0x4000, 4) = (ram, 0x31c9f0, 8)((ram, 0x9be728, 4), (unique, 0x49a00, 4)) | (register, 0x4000, 4) | (ram, 0x31c9f0, 8), (ram, 0x9be728, 4), (unique, 0x49a00, 4) | inferred |
| 29 | 0x447ad0 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x57, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x57, 4) | inferred |
| 30 | 0x447ad4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 31 | 0x447ad4 | if ((unique, 0x31500, 1)) goto (ram, 0x447b7c, 1) |  | (ram, 0x447b7c, 1), (unique, 0x31500, 1) | inferred |
| 32 | 0x447ad8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x447ad8 | (unique, 0x10000085, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000085, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 34 | 0x447ad8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000085, 8), (const, 0x4, 8) | inferred |
| 35 | 0x447adc | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 36 | 0x447adc | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 37 | 0x447adc | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 38 | 0x447ae0 | (unique, 0xab00, 8) = int_zext((register, 0x4040, 4)) | (unique, 0xab00, 8) | (register, 0x4040, 4) | inferred |
| 39 | 0x447ae0 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (unique, 0xab00, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (unique, 0xab00, 8) | inferred |
| 40 | 0x447ae4 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x14, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x14, 8) | exact |
| 41 | 0x447ae8 | if ((register, 0x105, 1)) goto (ram, 0x447aac, 1) |  | (ram, 0x447aac, 1), (register, 0x105, 1) | inferred |
| 42 | 0x447aec | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 43 | 0x447af0 | (register, 0x4000, 4) = (ram, 0x31d040, 8)((const, 0x1, 4)) | (register, 0x4000, 4) | (ram, 0x31d040, 8), (const, 0x1, 4) | inferred |
| 44 | 0x447af0 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x7b, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x7b, 4) | inferred |
| 45 | 0x447af4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 46 | 0x447af4 | if ((unique, 0x31500, 1)) goto (ram, 0x447b10, 1) |  | (ram, 0x447b10, 1), (unique, 0x31500, 1) | inferred |
| 47 | 0x447afc | (ram, 0x9be728, 4) = copy((ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4) | inferred |
| 48 | 0x447b0c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 49 | 0x447b0c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 50 | 0x447b0c | (ram, 0x9be728, 4) = copy((ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4) | inferred |
| 51 | 0x447b0c | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 52 | 0x447b0c | (ram, 0x9be728, 4) = copy((ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4) | inferred |
| 53 | 0x447b0c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 54 | 0x447b0c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 55 | 0x447b0c | (ram, 0x9be728, 4) = copy((ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4) | inferred |
| 56 | 0x447b0c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 57 | 0x447b0c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 58 | 0x447b0c | (ram, 0x9be728, 4) = copy((ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4) | inferred |
| 59 | 0x447b0c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 60 | 0x447b0c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 61 | 0x447b0c | (ram, 0x9be728, 4) = copy((ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4) | inferred |
| 62 | 0x447b0c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 63 | 0x447b0c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 64 | 0x447b0c | (ram, 0x9be728, 4) = copy((ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4) | inferred |
| 65 | 0x447b0c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 66 | 0x447b0c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 67 | 0x447b0c | (ram, 0x9be728, 4) = copy((ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4) | inferred |
| 68 | 0x447b0c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 69 | 0x447b10 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 70 | 0x447b10 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 71 | 0x447b10 | (unique, 0x10000095, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000095, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 72 | 0x447b10 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000095, 8), (const, 0x4, 8) | inferred |
| 73 | 0x447b14 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 74 | 0x447b14 | if ((unique, 0x31500, 1)) goto (ram, 0x447af8, 1) |  | (ram, 0x447af8, 1), (unique, 0x31500, 1) | inferred |
| 75 | 0x447b18 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x447b18 | (unique, 0x100000a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000a5, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 77 | 0x447b18 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a5, 8), (const, 0x8, 8) | inferred |
| 78 | 0x447b1c | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 79 | 0x447b20 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 80 | 0x447b24 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 81 | 0x447b24 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 82 | 0x447b24 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 83 | 0x447b28 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 84 | 0x447b2c | if ((register, 0x108, 1)) goto (ram, 0x447b58, 1) |  | (ram, 0x447b58, 1), (register, 0x108, 1) | inferred |
| 85 | 0x447b30 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 86 | 0x447b34 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 87 | 0x447b38 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 88 | 0x447b3c | if ((register, 0x105, 1)) goto (ram, 0x447b24, 1) |  | (ram, 0x447b24, 1), (register, 0x105, 1) | inferred |
| 89 | 0x447b48 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 90 | 0x447b48 | (unique, 0x100000d5, 8) = ptrsub((register, 0x4048, 8), (const, 0x9, 8)) | (unique, 0x100000d5, 8) | (register, 0x4048, 8), (const, 0x9, 8) | inferred |
| 91 | 0x447b48 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000d5, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d5, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 92 | 0x447b4c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 93 | 0x447b58 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x100000ed, 8) | exact |
| 94 | 0x447b58 | (unique, 0x10000150, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x10000150, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 95 | 0x447b58 | (unique, 0x100000ed, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 96 | 0x447b58 | (unique, 0xcb00, 8) = cast((unique, 0x10000150, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000150, 8) | inferred |
| 97 | 0x447b5c | (register, 0x108, 1) = int_notequal((unique, 0x49100, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x49100, 4), (const, 0x4, 4) | inferred |
| 98 | 0x447b60 | if ((register, 0x108, 1)) goto (ram, 0x447af8, 1) |  | (ram, 0x447af8, 1), (register, 0x108, 1) | inferred |
| 99 | 0x447b68 | (register, 0x4000, 4) = (ram, 0x3224e0, 8)((const, 0x1, 4)) | (register, 0x4000, 4) | (ram, 0x3224e0, 8), (const, 0x1, 4) | inferred |
| 100 | 0x447b68 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0xde, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0xde, 4) | inferred |
| 101 | 0x447b6c | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 102 | 0x447b6c | if ((unique, 0x31300, 1)) goto (ram, 0x447af8, 1) |  | (ram, 0x447af8, 1), (unique, 0x31300, 1) | inferred |
| 103 | 0x447b70 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 104 | 0x447b70 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 105 | 0x447b74 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 106 | 0x447b74 | if ((unique, 0x31500, 1)) goto (ram, 0x447af8, 1) |  | (ram, 0x447af8, 1), (unique, 0x31500, 1) | inferred |
| 107 | 0x447b78 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 108 | 0x447b78 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0xe9, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0xe9, 4) | inferred |
| 109 | 0x447b78 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x447a78\n0x447a98"]
    BB1["Block 1\n0x447a9c\n0x447aa8"]
    BB2["Block 2\n0x447aac\n0x447abc"]
    BB3["Block 3\n0x447ac0\n0x447ac8"]
    BB4["Block 4\n0x447afc\n0x447b54"]
    BB5["Block 5\n0x447acc\n0x447ad4"]
    BB6["Block 6\n0x447afc\n0x447b80"]
    BB7["Block 7\n0x447ad8\n0x447ad8"]
    BB8["Block 8\n0x447adc\n0x447ae8"]
    BB9["Block 9\n0x447aec\n0x447af4"]
    BB10["Block 10\n0x447b10\n0x447b14"]
    BB11["Block 11\n0x447b18\n0x447b20"]
    BB12["Block 12\n0x447b24\n0x447b2c"]
    BB13["Block 13\n0x447b58\n0x447b60"]
    BB14["Block 14\n0x447b64\n0x447b6c"]
    BB15["Block 15\n0x447b70\n0x447b74"]
    BB16["Block 16\n0x447afc\n0x447b80"]
    BB17["Block 17\n0x447af8\n0x447b0c"]
    BB18["Block 18\n0x447af8\n0x447b0c"]
    BB19["Block 19\n0x447af8\n0x447b0c"]
    BB20["Block 20\n0x447b30\n0x447b3c"]
    BB21["Block 21\n0x447af8\n0x447b0c"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB16
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB16
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB2
    BB9 -->|"branch false"| BB21
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB21
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB20
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB21
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB21
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x447a78 | 0x447a98 | 0 | 2 |
| 1 | 0x447a9c | 0x447aa8 | 1 | 1 |
| 2 | 0x447aac | 0x447abc | 2 | 2 |
| 3 | 0x447ac0 | 0x447ac8 | 1 | 2 |
| 4 | 0x447afc | 0x447b54 | 1 | 0 |
| 5 | 0x447acc | 0x447ad4 | 1 | 2 |
| 6 | 0x447afc | 0x447b80 | 1 | 0 |
| 7 | 0x447ad8 | 0x447ad8 | 1 | 1 |
| 8 | 0x447adc | 0x447ae8 | 2 | 2 |
| 9 | 0x447aec | 0x447af4 | 2 | 2 |
| 10 | 0x447b10 | 0x447b14 | 1 | 2 |
| 11 | 0x447b18 | 0x447b20 | 1 | 1 |
| 12 | 0x447b24 | 0x447b2c | 2 | 2 |
| 13 | 0x447b58 | 0x447b60 | 1 | 2 |
| 14 | 0x447b64 | 0x447b6c | 1 | 2 |
| 15 | 0x447b70 | 0x447b74 | 1 | 2 |
| 16 | 0x447afc | 0x447b80 | 1 | 0 |
| 17 | 0x447af8 | 0x447b0c | 1 | 0 |
| 18 | 0x447af8 | 0x447b0c | 1 | 0 |
| 19 | 0x447af8 | 0x447b0c | 1 | 0 |
| 20 | 0x447b30 | 0x447b3c | 1 | 2 |
| 21 | 0x447af8 | 0x447b0c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x447a78\n0x447a9b"]
    BB1["Block 1\n0x447a9c\n0x447aab"]
    BB2["Block 2\n0x447aac\n0x447abf"]
    BB3["Block 3\n0x447ac0\n0x447acb"]
    BB4["Block 4\n0x447acc\n0x447ad7"]
    BB5["Block 5\n0x447ad8\n0x447adb"]
    BB6["Block 6\n0x447adc\n0x447aeb"]
    BB7["Block 7\n0x447aec\n0x447af7"]
    BB8["Block 8\n0x447af8\n0x447afb"]
    BB9["Block 9\n0x447afc\n0x447b0f"]
    BB10["Block 10\n0x447b10\n0x447b17"]
    BB11["Block 11\n0x447b18\n0x447b23"]
    BB12["Block 12\n0x447b24\n0x447b2f"]
    BB13["Block 13\n0x447b30\n0x447b3f"]
    BB14["Block 14\n0x447b40\n0x447b43"]
    BB15["Block 15\n0x447b44\n0x447b57"]
    BB16["Block 16\n0x447b58\n0x447b63"]
    BB17["Block 17\n0x447b64\n0x447b6f"]
    BB18["Block 18\n0x447b70\n0x447b77"]
    BB19["Block 19\n0x447b78\n0x447b7b"]
    BB20["Block 20\n0x447b7c\n0x447b83"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB15
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB20
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB10 -->|"CONDITIONAL JUMP"| BB8
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB12
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB8
    BB15 -->|"UNCONDITIONAL JUMP"| BB9
    BB16 -->|"CONDITIONAL JUMP"| BB8
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB8
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB8
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x447a78 | 0x447a9b | 9 |
| 1 | 0x447a9c | 0x447aab | 4 |
| 2 | 0x447aac | 0x447abf | 5 |
| 3 | 0x447ac0 | 0x447acb | 3 |
| 4 | 0x447acc | 0x447ad7 | 3 |
| 5 | 0x447ad8 | 0x447adb | 1 |
| 6 | 0x447adc | 0x447aeb | 4 |
| 7 | 0x447aec | 0x447af7 | 3 |
| 8 | 0x447af8 | 0x447afb | 1 |
| 9 | 0x447afc | 0x447b0f | 5 |
| 10 | 0x447b10 | 0x447b17 | 2 |
| 11 | 0x447b18 | 0x447b23 | 3 |
| 12 | 0x447b24 | 0x447b2f | 3 |
| 13 | 0x447b30 | 0x447b3f | 4 |
| 14 | 0x447b40 | 0x447b43 | 1 |
| 15 | 0x447b44 | 0x447b57 | 5 |
| 16 | 0x447b58 | 0x447b63 | 3 |
| 17 | 0x447b64 | 0x447b6f | 3 |
| 18 | 0x447b70 | 0x447b77 | 2 |
| 19 | 0x447b78 | 0x447b7b | 1 |
| 20 | 0x447b7c | 0x447b83 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 5 |
| 5 | 7 |
| 2 | 8 |
| 0 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 0 | 16 |
| 12 | 20 |
| 9 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Mapping | HIDMapping |
| parameter | this | CHIDJoystick * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c9f0, 8) |
| call_arg | callee: (ram, 0x31d040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x3224e0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |

## Call Graph

```mermaid
flowchart LR
    InternalIsReleased["InternalIsReleased"]
    LIB_GamepadState_callee["LIB_GamepadState"]
    InternalIsReleased -->|"call"| LIB_GamepadState_callee
    OS_GetDeviceInfo_callee["OS_GetDeviceInfo"]
    InternalIsReleased -->|"call"| OS_GetDeviceInfo_callee
    LIB_KeyboardIsDown_callee["LIB_KeyboardIsDown"]
    InternalIsReleased -->|"call"| LIB_KeyboardIsDown_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LIB_GamepadState` | `—` | `0x31c9f0` | `0x447ad0` | No | Yes | LIB_GamepadState |
| `OS_GetDeviceInfo` | `—` | `0x31d040` | `0x447af0` | No | Yes | OS_GetDeviceInfo |
| `LIB_KeyboardIsDown` | `—` | `0x3224e0` | `0x447b68` | No | Yes | LIB_KeyboardIsDown |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e450` | — | — | INDIRECTION | No | Yes |
| `0x8a6358` | — | — | DATA | No | Yes |
| `0x925120` | — | — | DATA | No | Yes |
| `0x9251e0` | — | — | DATA | No | Yes |
| `0x9252a0` | — | — | DATA | No | Yes |
| `0x925360` | — | — | DATA | No | Yes |
| `0x925420` | — | — | DATA | No | Yes |
| `0x9254e0` | — | — | DATA | No | Yes |
| `0x9255a0` | — | — | DATA | No | Yes |
| `0x925660` | — | — | DATA | No | Yes |
| `0x925720` | — | — | DATA | No | Yes |
| `0x9257e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CHIDJoystick::InternalIsReleased | CHIDJoystick | WRITE | Yes | Yes |

## Class Context: `CHIDJoystick`

```mermaid
classDiagram
    class CHIDJoystick {
        CHID super_CHID
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetButtonID()
        AddMapping()
        CHIDJoystick()
        CHIDJoystick()
        virtual InternalDrawHelpIcon()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9250e8`
