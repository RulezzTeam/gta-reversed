# Function: `InternalCacheAnalogValues`

> **Qualified Name:** `CHIDJoystick::InternalCacheAnalogValues`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4475ac` |
| **Signature** | `void InternalCacheAnalogValues(CHIDJoystick * this, uint gamepadIndex)` |
| **Return Type** | `void` |
| **Namespace** | `CHIDJoystick` |
| **Class** | `CHIDJoystick` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 84 |
| **Body Range** | `0x4475ac` .. `0x4476fb` |

## Function Metadata

**Comment:**

HIDJoystick.cpp:194
DWARF DIE: 28d98d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void InternalCacheAnalogValues(CHIDJoystick * this, uint gamepadIndex)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4475ac
 * Qualified namespace: CHIDJoystick
 * Class / struct (namespace): CHIDJoystick
 * Signature: void InternalCacheAnalogValues(CHIDJoystick * this, uint gamepadIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LIB_GamepadState @ 0x31c9f0 | (global)
 * CALLEE: OS_TimeAccurate @ 0x3208d0 | (global)
 * CALLEE: OS_GamepadAxis @ 0x323cb0 | (global)
 * TYPE: int | int
 * TYPE: JoystickButtonMapping * | JoystickButtonMapping
 * TYPE: OSPointerState | OSPointerState
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: double | double
 * TYPE: float | float
 * TYPE: CHIDJoystick * | CHIDJoystick
 */

/* HIDJoystick.cpp:194
   DWARF DIE: 28d98d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void InternalCacheAnalogValues(CHIDJoystick * this, uint gamepadIndex)
    */

void __thiscall CHIDJoystick::InternalCacheAnalogValues(CHIDJoystick *this,uint gamepadIndex)

{
  int gamepadButton;
  OSPointerState OVar1;
  JoystickButtonMapping *pJVar2;
  long lVar3;
  ulong uVar4;
  float fVar5;
  double dVar6;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???]
                       Begin: inline uint n(OSArray<JoystickButtonMapping> * this) */
  if ((this->m_Mappings).numEntries != 0) {
    lVar3 = 0;
    uVar4 = 0;
    do {
      gamepadButton = *(int *)((long)&((this->m_Mappings).dataPtr)->nButtonID + lVar3);
                    /* Begin: lexical_block_0_2
                       Unresolved local var: OSPointerState state@[???] */
      if ((gamepadButton < 0x10) &&
         (OVar1 = LIB_GamepadState(gamepadIndex,gamepadButton), OVar1 == OSPS_ButtonReleased)) {
        dVar6 = OS_TimeAccurate();
        *(float *)((long)&((this->m_Mappings).dataPtr)->fLastReleaseTime + lVar3) = (float)dVar6;
      }
      pJVar2 = (this->m_Mappings).dataPtr;
      if (0xf < *(int *)((long)&pJVar2->nButtonID + lVar3)) {
        (&pJVar2->bAnalogPressedThisFrame)[lVar3] = false;
        (&((this->m_Mappings).dataPtr)->bAnalogReleasedThisFrame)[lVar3] = false;
        pJVar2 = (this->m_Mappings).dataPtr;
        if ((0.5 < *(float *)((long)&pJVar2->fLastAnalogValue + lVar3)) &&
           (fVar5 = OS_GamepadAxis(gamepadIndex,*(uint *)((long)&pJVar2->nButtonID + lVar3)),
           fVar5 < 0.5)) {
          dVar6 = OS_TimeAccurate();
          *(float *)((long)&((this->m_Mappings).dataPtr)->fLastReleaseTime + lVar3) = (float)dVar6;
          (&((this->m_Mappings).dataPtr)->bAnalogReleasedThisFrame)[lVar3] = true;
        }
        pJVar2 = (this->m_Mappings).dataPtr;
        if ((*(float *)((long)&pJVar2->fLastAnalogValue + lVar3) < 0.5) &&
           (fVar5 = OS_GamepadAxis(gamepadIndex,*(uint *)((long)&pJVar2->nButtonID + lVar3)),
           0.5 < fVar5)) {
          (&((this->m_Mappings).dataPtr)->bAnalogPressedThisFrame)[lVar3] = true;
        }
        fVar5 = OS_GamepadAxis(gamepadIndex,
                               *(uint *)((long)&((this->m_Mappings).dataPtr)->nButtonID + lVar3));
        *(float *)((long)&((this->m_Mappings).dataPtr)->fLastAnalogValue + lVar3) = fVar5;
      }
      uVar4 = uVar4 + 1;
      lVar3 = lVar3 + 0x14;
    } while (uVar4 < (this->m_Mappings).numEntries);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4475c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x4475c8` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4475c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000005c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4475d0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x4475d0` | **CBRANCH** | `` | `(ram, 0x4476e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4475d4` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x4475d8` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x4475e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x4475e4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x4475e4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x4475e4` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4475e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000006c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4475e8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 13 | `0x4475e8` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4475e8` | **INT_ADD** | `(unique, 0x1000030c, 8)` | `(unique, 0x10000304, 8), (register, 0x40a8, 8)` | Integer addition |
| 15 | `0x4475e8` | **CAST** | `(unique, 0x10000304, 8)` | `(unique, 0x1000007c, 8)` | Type cast without changing bit representation |
| 16 | `0x4475e8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000030c, 8)` | Type cast without changing bit representation |
| 17 | `0x4475f0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x49a00, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 18 | `0x4475f0` | **CBRANCH** | `` | `(ram, 0x447614, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 19 | `0x4475f8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c9f0, 8), (register, 0x4008, 4), (unique, 0x49a00, 4)` | Direct function call |
| 20 | `0x4475fc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 21 | `0x4475fc` | **CBRANCH** | `` | `(ram, 0x447614, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 22 | `0x447600` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x3208d0, 8)` | Direct function call |
| 23 | `0x447604` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x447604` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x447604` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000008c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x447608` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 27 | `0x447610` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 28 | `0x447610` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x447610` | **INT_ADD** | `(unique, 0x1000031c, 8)` | `(unique, 0x10000314, 8), (register, 0x40a8, 8)` | Integer addition |
| 30 | `0x447610` | **CAST** | `(unique, 0x10000314, 8)` | `(unique, 0x100000ac, 8)` | Type cast without changing bit representation |
| 31 | `0x447610` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000031c, 8)` | Type cast without changing bit representation |
| 32 | `0x447614` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x447614` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x447614` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000bc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x447618` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 36 | `0x447618` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x447618` | **INT_ADD** | `(unique, 0x1000032c, 8)` | `(unique, 0x10000324, 8), (register, 0x40a8, 8)` | Integer addition |
| 38 | `0x447618` | **CAST** | `(unique, 0x10000324, 8)` | `(unique, 0x100000cc, 8)` | Type cast without changing bit representation |
| 39 | `0x447618` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000032c, 8)` | Type cast without changing bit representation |
| 40 | `0x447620` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0xf, 4), (unique, 0x49a00, 4)` | Signed integer less-than (<) |
| 41 | `0x447620` | **CBRANCH** | `` | `(ram, 0x4476d0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 42 | `0x447628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 43 | `0x447628` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x447628` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ec, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x44762c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x44762c` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x44762c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x447634` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 49 | `0x447634` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(register, 0x4040, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x447634` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000011c, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x447638` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x447638` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x447638` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000012c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x447640` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x447640` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x447640` | **INT_ADD** | `(unique, 0x1000033c, 8)` | `(unique, 0x10000334, 8), (register, 0x40a8, 8)` | Integer addition |
| 57 | `0x447640` | **CAST** | `(unique, 0x10000334, 8)` | `(unique, 0x1000014c, 8)` | Type cast without changing bit representation |
| 58 | `0x447640` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000033c, 8)` | Type cast without changing bit representation |
| 59 | `0x447648` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f000000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 60 | `0x447648` | **CBRANCH** | `` | `(ram, 0x447680, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 61 | `0x44764c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 62 | `0x44764c` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x44764c` | **INT_ADD** | `(unique, 0x1000034c, 8)` | `(unique, 0x10000344, 8), (register, 0x40a8, 8)` | Integer addition |
| 64 | `0x44764c` | **CAST** | `(unique, 0x10000344, 8)` | `(unique, 0x1000015c, 8)` | Type cast without changing bit representation |
| 65 | `0x44764c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000034c, 8)` | Type cast without changing bit representation |
| 66 | `0x447654` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x323cb0, 8), (register, 0x4008, 4), (unique, 0x49a00, 4)` | Direct function call |
| 67 | `0x447658` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point less-than |
| 68 | `0x44765c` | **CBRANCH** | `` | `(ram, 0x447680, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 69 | `0x447660` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x3208d0, 8)` | Direct function call |
| 70 | `0x447664` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x447664` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x447664` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000016c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x447668` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 74 | `0x447670` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 75 | `0x447670` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x447670` | **INT_ADD** | `(unique, 0x1000035c, 8)` | `(unique, 0x10000354, 8), (register, 0x40a8, 8)` | Integer addition |
| 77 | `0x447670` | **CAST** | `(unique, 0x10000354, 8)` | `(unique, 0x1000018c, 8)` | Type cast without changing bit representation |
| 78 | `0x447670` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000035c, 8)` | Type cast without changing bit representation |
| 79 | `0x447674` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 80 | `0x447674` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x447674` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000019c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x44767c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 83 | `0x44767c` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(register, 0x4040, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x44767c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100001bc, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x447680` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 86 | `0x447680` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x447680` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x447688` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 89 | `0x447688` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x447688` | **INT_ADD** | `(unique, 0x1000036c, 8)` | `(unique, 0x10000364, 8), (register, 0x40a8, 8)` | Integer addition |
| 91 | `0x447688` | **CAST** | `(unique, 0x10000364, 8)` | `(unique, 0x100001ec, 8)` | Type cast without changing bit representation |
| 92 | `0x447688` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000036c, 8)` | Type cast without changing bit representation |
| 93 | `0x44768c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point less-than |
| 94 | `0x447690` | **CBRANCH** | `` | `(ram, 0x4476b4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 95 | `0x447694` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 96 | `0x447694` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x447694` | **INT_ADD** | `(unique, 0x1000037c, 8)` | `(unique, 0x10000374, 8), (register, 0x40a8, 8)` | Integer addition |
| 98 | `0x447694` | **CAST** | `(unique, 0x10000374, 8)` | `(unique, 0x100001fc, 8)` | Type cast without changing bit representation |
| 99 | `0x447694` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000037c, 8)` | Type cast without changing bit representation |
| 100 | `0x44769c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x323cb0, 8), (register, 0x4008, 4), (unique, 0x49a00, 4)` | Direct function call |
| 101 | `0x4476a4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f000000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 102 | `0x4476a4` | **CBRANCH** | `` | `(ram, 0x4476b4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 103 | `0x4476a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 104 | `0x4476a8` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x4476a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000020c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x4476b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 107 | `0x4476b0` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x4476b0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000022c, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x4476b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 110 | `0x4476b4` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x4476b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000023c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x4476bc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 113 | `0x4476bc` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x4476bc` | **INT_ADD** | `(unique, 0x1000038c, 8)` | `(unique, 0x10000384, 8), (register, 0x40a8, 8)` | Integer addition |
| 115 | `0x4476bc` | **CAST** | `(unique, 0x10000384, 8)` | `(unique, 0x1000024c, 8)` | Type cast without changing bit representation |
| 116 | `0x4476bc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000038c, 8)` | Type cast without changing bit representation |
| 117 | `0x4476c0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x323cb0, 8), (register, 0x4008, 4), (unique, 0x49a00, 4)` | Direct function call |
| 118 | `0x4476c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 119 | `0x4476c4` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x4476c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000025c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x4476cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 122 | `0x4476cc` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x4476cc` | **INT_ADD** | `(unique, 0x1000039c, 8)` | `(unique, 0x10000394, 8), (register, 0x40a8, 8)` | Integer addition |
| 124 | `0x4476cc` | **CAST** | `(unique, 0x10000394, 8)` | `(unique, 0x1000027c, 8)` | Type cast without changing bit representation |
| 125 | `0x4476cc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000039c, 8)` | Type cast without changing bit representation |
| 126 | `0x4476d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 127 | `0x4476d0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 128 | `0x4476d0` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x4476d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000028c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x4476d4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 131 | `0x4476d8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x14, 8)` | Integer addition |
| 132 | `0x4476dc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 133 | `0x4476e0` | **CBRANCH** | `` | `(ram, 0x4475e4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 134 | `0x4476f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| INT_SLESS | Signed integer less-than (<) |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT2FLOAT | P-code operation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_LESS | Floating-point less-than |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| gamepadButton | (unique, 0x49a00, 4) | ? | — | 50 | 68 | 18 |
| pJVar2 | (register, 0x4040, 8) | ? | — | 90 | 1024 | 934 |
| pJVar2 | (register, 0x4040, 8) | ? | — | 134 | 1038 | 904 |
| pJVar2 | (register, 0x4040, 8) | ? | — | 217 | 1058 | 841 |
| OVar1 | (register, 0x4000, 4) | ? | — | 68 | 69 | 1 |
| gamepadIndex | (register, 0x4008, 4) | ? | — | 68 | 291 | 223 |
| uVar4 | (unique, 0x23700, 8) | ? | — | 309 | 685 | 376 |
| uVar4 | (register, 0x40b0, 8) | ? | — | 309 | 685 | 376 |
| uVar4 | (register, 0x40b0, 8) | ? | — | 37 | 685 | 648 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 316 | 683 | 367 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 316 | 1075 | 759 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 36 | 683 | 647 |
| dVar6 | (register, 0x5000, 8) | ? | — | 72 | 75 | 3 |
| dVar6 | (register, 0x5000, 8) | ? | — | 187 | 190 | 3 |
| fVar5 | (register, 0x5000, 4) | ? | — | 171 | 866 | 695 |
| fVar5 | (register, 0x5000, 4) | ? | — | 253 | 267 | 14 |
| fVar5 | (register, 0x5000, 4) | ? | — | 291 | 302 | 11 |
| this | (register, 0x4000, 8) | ? | — | 1006 | 1076 | 70 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| gamepadIndex | uint | 1 |
| this | CHIDJoystick * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar4 | (register, 0x40b0, 8) | 0x4475e4 | INT_ADD@0x4476d4 |
| lVar3 | (register, 0x40a8, 8) | 0x4475e4 | INT_ADD@0x4475e8, INT_ADD@0x447610, INT_ADD@0x447618, PTRADD@0x447628, PTRADD@0x447634,... |

### SSA Def-Use Graph

Nodes: 18 | Edges: 68

## Decompiler AST

Nodes: 286 | Edges: 285

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4475ac | — |
| block_1 | BlockNode | B1 | 0x4475d4 | — |
| block_2 | BlockNode | B2 | 0x4475e4 | — |
| block_3 | BlockNode | B3 | 0x4475f4 | — |
| block_4 | BlockNode | B4 | 0x447600 | — |
| block_5 | BlockNode | B5 | 0x447614 | — |
| block_6 | BlockNode | B6 | 0x447624 | — |
| block_7 | BlockNode | B7 | 0x44764c | — |
| block_8 | BlockNode | B8 | 0x447660 | — |
| block_9 | BlockNode | B9 | 0x447680 | — |
| block_10 | BlockNode | B10 | 0x447694 | — |
| block_11 | BlockNode | B11 | 0x4476a8 | — |
| block_12 | BlockNode | B12 | 0x4476b4 | — |
| block_13 | BlockNode | B13 | 0x4476d0 | — |
| block_14 | BlockNode | B14 | 0x4476e4 | — |
| stmt_0 | StmtNode | load | 0x4475c8 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4475c8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4475c8 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005c, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4475d0 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x4475d0 | 4 |
| expr_9 | ExprNode | None (ram, 0x4476e4, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4475d4 | 5 |
| expr_11 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4475d8 | 6 |
| expr_13 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x4475e4 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4475e4 | 8 |
| expr_17 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4475e4 | 9 |
| expr_19 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4475e4 | 10 |
| expr_21 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4475e4 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000006c, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | load | 0x4475e8 | 12 |
| expr_25 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4475e8 | 13 |
| expr_27 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4475e8 | 14 |
| expr_29 | ExprNode | (unique, 0x1000030c, 8) (unique, 0x10000304, 8), (register, 0x40a8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4475e8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000304, 8) (unique, 0x1000007c, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4475e8 | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000030c, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4475f0 | 17 |
| expr_35 | ExprNode | (unique, 0x2800, 1) (unique, 0x49a00, 4), (const, 0x10, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x4475f0 | 18 |
| expr_37 | ExprNode | None (ram, 0x447614, 1), (unique, 0x2800, 1) | — | — |
| stmt_38 | StmtNode | call | 0x4475f8 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (ram, 0x31c9f0, 8), (register, 0x4008, 4), (unique, 0x4... | — | — |
| stmt_40 | StmtNode | assignment | 0x4475fc | 20 |
| expr_41 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x4475fc | 21 |
| expr_43 | ExprNode | None (ram, 0x447614, 1), (unique, 0x31300, 1) | — | — |
| stmt_44 | StmtNode | call | 0x447600 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 8) (ram, 0x3208d0, 8) | — | — |
| stmt_46 | StmtNode | load | 0x447604 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x447604 | 24 |
| expr_49 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x447604 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008c, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x447608 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8) | — | — |
| stmt_54 | StmtNode | store | 0x447610 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x447610 | 28 |
| expr_57 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x447610 | 29 |
| expr_59 | ExprNode | (unique, 0x1000031c, 8) (unique, 0x10000314, 8), (register, 0x40a8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x447610 | 30 |
| expr_61 | ExprNode | (unique, 0x10000314, 8) (unique, 0x100000ac, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x447610 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000031c, 8) | — | — |
| stmt_64 | StmtNode | load | 0x447614 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x447614 | 33 |
| expr_67 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x447614 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000bc, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | load | 0x447618 | 35 |
| expr_71 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x447618 | 36 |
| expr_73 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x447618 | 37 |
| expr_75 | ExprNode | (unique, 0x1000032c, 8) (unique, 0x10000324, 8), (register, 0x40a8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x447618 | 38 |
| expr_77 | ExprNode | (unique, 0x10000324, 8) (unique, 0x100000cc, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x447618 | 39 |
| expr_79 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000032c, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x447620 | 40 |
| expr_81 | ExprNode | (unique, 0x2400, 1) (const, 0xf, 4), (unique, 0x49a00, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x447620 | 41 |
| expr_83 | ExprNode | None (ram, 0x4476d0, 1), (unique, 0x2400, 1) | — | — |
| stmt_84 | StmtNode | store | 0x447628 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x447628 | 43 |
| expr_87 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x447628 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ec, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_90 | StmtNode | load | 0x44762c | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x44762c | 46 |
| expr_93 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x44762c | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fc, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | store | 0x447634 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x447634 | 49 |
| expr_99 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4040, 8), (const, 0x9, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x447634 | 50 |
| expr_101 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000011c, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_102 | StmtNode | load | 0x447638 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x447638 | 52 |
| expr_105 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x447638 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012c, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | load | 0x447640 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x447640 | 55 |
| expr_111 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x447640 | 56 |
| expr_113 | ExprNode | (unique, 0x1000033c, 8) (unique, 0x10000334, 8), (register, 0x40a8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x447640 | 57 |
| expr_115 | ExprNode | (unique, 0x10000334, 8) (unique, 0x1000014c, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x447640 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000033c, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x447648 | 59 |
| expr_119 | ExprNode | (unique, 0x2b00, 1) (const, 0x3f000000, 4), (register, 0x5000, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x447648 | 60 |
| expr_121 | ExprNode | None (ram, 0x447680, 1), (unique, 0x2b00, 1) | — | — |
| stmt_122 | StmtNode | load | 0x44764c | 61 |
| expr_123 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x44764c | 62 |
| expr_125 | ExprNode | (unique, 0x1000015c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x44764c | 63 |
| expr_127 | ExprNode | (unique, 0x1000034c, 8) (unique, 0x10000344, 8), (register, 0x40a8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x44764c | 64 |
| expr_129 | ExprNode | (unique, 0x10000344, 8) (unique, 0x1000015c, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x44764c | 65 |
| expr_131 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000034c, 8) | — | — |
| stmt_132 | StmtNode | call | 0x447654 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (ram, 0x323cb0, 8), (register, 0x4008, 4), (unique, 0x4... | — | — |
| stmt_134 | StmtNode | assignment | 0x447658 | 67 |
| expr_135 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x44765c | 68 |
| expr_137 | ExprNode | None (ram, 0x447680, 1), (register, 0x100, 1) | — | — |
| stmt_138 | StmtNode | call | 0x447660 | 69 |
| expr_139 | ExprNode | (register, 0x5000, 8) (ram, 0x3208d0, 8) | — | — |
| stmt_140 | StmtNode | load | 0x447664 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x447664 | 71 |
| expr_143 | ExprNode | (unique, 0x1000016c, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x447664 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016c, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x447668 | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8) | — | — |
| stmt_148 | StmtNode | store | 0x447670 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x447670 | 75 |
| expr_151 | ExprNode | (unique, 0x1000018c, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x447670 | 76 |
| expr_153 | ExprNode | (unique, 0x1000035c, 8) (unique, 0x10000354, 8), (register, 0x40a8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x447670 | 77 |
| expr_155 | ExprNode | (unique, 0x10000354, 8) (unique, 0x1000018c, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x447670 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000035c, 8) | — | — |
| stmt_158 | StmtNode | load | 0x447674 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x447674 | 80 |
| expr_161 | ExprNode | (unique, 0x1000019c, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x447674 | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000019c, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | store | 0x44767c | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x44767c | 83 |
| expr_167 | ExprNode | (unique, 0x100001bc, 8) (register, 0x4040, 8), (const, 0x9, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x44767c | 84 |
| expr_169 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001bc, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_170 | StmtNode | load | 0x447680 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x447680 | 86 |
| expr_173 | ExprNode | (unique, 0x100001cc, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x447680 | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001cc, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | load | 0x447688 | 88 |
| expr_177 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x447688 | 89 |
| expr_179 | ExprNode | (unique, 0x100001ec, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x447688 | 90 |
| expr_181 | ExprNode | (unique, 0x1000036c, 8) (unique, 0x10000364, 8), (register, 0x40a8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x447688 | 91 |
| expr_183 | ExprNode | (unique, 0x10000364, 8) (unique, 0x100001ec, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x447688 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000036c, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x44768c | 93 |
| expr_187 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x447690 | 94 |
| expr_189 | ExprNode | None (ram, 0x4476b4, 1), (register, 0x100, 1) | — | — |
| stmt_190 | StmtNode | load | 0x447694 | 95 |
| expr_191 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x447694 | 96 |
| expr_193 | ExprNode | (unique, 0x100001fc, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x447694 | 97 |
| expr_195 | ExprNode | (unique, 0x1000037c, 8) (unique, 0x10000374, 8), (register, 0x40a8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x447694 | 98 |
| expr_197 | ExprNode | (unique, 0x10000374, 8) (unique, 0x100001fc, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x447694 | 99 |
| expr_199 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000037c, 8) | — | — |
| stmt_200 | StmtNode | call | 0x44769c | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (ram, 0x323cb0, 8), (register, 0x4008, 4), (unique, 0x4... | — | — |
| stmt_202 | StmtNode | assignment | 0x4476a4 | 101 |
| expr_203 | ExprNode | (unique, 0x2b00, 1) (const, 0x3f000000, 4), (register, 0x5000, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x4476a4 | 102 |
| expr_205 | ExprNode | None (ram, 0x4476b4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_206 | StmtNode | load | 0x4476a8 | 103 |
| expr_207 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4476a8 | 104 |
| expr_209 | ExprNode | (unique, 0x1000020c, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4476a8 | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000020c, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | store | 0x4476b0 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x4476b0 | 107 |
| expr_215 | ExprNode | (unique, 0x1000022c, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4476b0 | 108 |
| expr_217 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000022c, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_218 | StmtNode | load | 0x4476b4 | 109 |
| expr_219 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4476b4 | 110 |
| expr_221 | ExprNode | (unique, 0x1000023c, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4476b4 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000023c, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | load | 0x4476bc | 112 |
| expr_225 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4476bc | 113 |
| expr_227 | ExprNode | (unique, 0x1000024c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4476bc | 114 |
| expr_229 | ExprNode | (unique, 0x1000038c, 8) (unique, 0x10000384, 8), (register, 0x40a8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4476bc | 115 |
| expr_231 | ExprNode | (unique, 0x10000384, 8) (unique, 0x1000024c, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4476bc | 116 |
| expr_233 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000038c, 8) | — | — |
| stmt_234 | StmtNode | call | 0x4476c0 | 117 |
| expr_235 | ExprNode | (register, 0x5000, 4) (ram, 0x323cb0, 8), (register, 0x4008, 4), (unique, 0x4... | — | — |
| stmt_236 | StmtNode | load | 0x4476c4 | 118 |
| expr_237 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4476c4 | 119 |
| expr_239 | ExprNode | (unique, 0x1000025c, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4476c4 | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000025c, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | store | 0x4476cc | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4476cc | 122 |
| expr_245 | ExprNode | (unique, 0x1000027c, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4476cc | 123 |
| expr_247 | ExprNode | (unique, 0x1000039c, 8) (unique, 0x10000394, 8), (register, 0x40a8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4476cc | 124 |
| expr_249 | ExprNode | (unique, 0x10000394, 8) (unique, 0x1000027c, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4476cc | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000039c, 8) | — | — |
| stmt_252 | StmtNode | load | 0x4476d0 | 126 |
| expr_253 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4476d0 | 127 |
| expr_255 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4476d0 | 128 |
| expr_257 | ExprNode | (unique, 0x1000028c, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4476d0 | 129 |
| expr_259 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000028c, 8), (const, 0x4, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4476d4 | 130 |
| expr_261 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4476d8 | 131 |
| expr_263 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x14, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4476dc | 132 |
| expr_265 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_266 | StmtNode | branch | 0x4476e0 | 133 |
| expr_267 | ExprNode | None (ram, 0x4475e4, 1), (register, 0x105, 1) | — | — |
| stmt_268 | StmtNode | return | 0x4476f8 | 134 |
| expr_269 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4475c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x4475c8 | (unique, 0x1000005c, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x4475c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005c, 8), (const, 0x4, 8) | inferred |
| 3 | 0x4475d0 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x4475d0 | if ((unique, 0x31500, 1)) goto (ram, 0x4476e4, 1) |  | (ram, 0x4476e4, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x4475d4 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x4475d8 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x4475e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x4475e4 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x4475e4 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x4475e4 | (unique, 0x1000006c, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 11 | 0x4475e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000006c, 8), (const, 0x8, 8) | inferred |
| 12 | 0x4475e8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 13 | 0x4475e8 | (unique, 0x1000007c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4475e8 | (unique, 0x1000030c, 8) = (unique, 0x10000304, 8) + (register, 0x40a8, 8) | (unique, 0x1000030c, 8) | (unique, 0x10000304, 8), (register, 0x40a8, 8) | exact |
| 15 | 0x4475e8 | (unique, 0x10000304, 8) = cast((unique, 0x1000007c, 8)) | (unique, 0x10000304, 8) | (unique, 0x1000007c, 8) | inferred |
| 16 | 0x4475e8 | (unique, 0xe300, 8) = cast((unique, 0x1000030c, 8)) | (unique, 0xe300, 8) | (unique, 0x1000030c, 8) | inferred |
| 17 | 0x4475f0 | (unique, 0x2800, 1) = int_sless((unique, 0x49a00, 4), (const, 0x10, 4)) | (unique, 0x2800, 1) | (unique, 0x49a00, 4), (const, 0x10, 4) | inferred |
| 18 | 0x4475f0 | if ((unique, 0x2800, 1)) goto (ram, 0x447614, 1) |  | (ram, 0x447614, 1), (unique, 0x2800, 1) | inferred |
| 19 | 0x4475f8 | (register, 0x4000, 4) = (ram, 0x31c9f0, 8)((register, 0x4008, 4), (unique, 0x49a00, 4)) | (register, 0x4000, 4) | (ram, 0x31c9f0, 8), (register, 0x4008, 4), (unique, 0x49a00, 4) | inferred |
| 20 | 0x4475fc | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 21 | 0x4475fc | if ((unique, 0x31300, 1)) goto (ram, 0x447614, 1) |  | (ram, 0x447614, 1), (unique, 0x31300, 1) | inferred |
| 22 | 0x447600 | (register, 0x5000, 8) = (ram, 0x3208d0, 8)() | (register, 0x5000, 8) | (ram, 0x3208d0, 8) | inferred |
| 23 | 0x447604 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x447604 | (unique, 0x1000008c, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 25 | 0x447604 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008c, 8), (const, 0x8, 8) | inferred |
| 26 | 0x447608 | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 27 | 0x447610 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 28 | 0x447610 | (unique, 0x100000ac, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x100000ac, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 29 | 0x447610 | (unique, 0x1000031c, 8) = (unique, 0x10000314, 8) + (register, 0x40a8, 8) | (unique, 0x1000031c, 8) | (unique, 0x10000314, 8), (register, 0x40a8, 8) | exact |
| 30 | 0x447610 | (unique, 0x10000314, 8) = cast((unique, 0x100000ac, 8)) | (unique, 0x10000314, 8) | (unique, 0x100000ac, 8) | inferred |
| 31 | 0x447610 | (unique, 0xc000, 8) = cast((unique, 0x1000031c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000031c, 8) | inferred |
| 32 | 0x447614 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x447614 | (unique, 0x100000bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000bc, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 34 | 0x447614 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bc, 8), (const, 0x8, 8) | inferred |
| 35 | 0x447618 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 36 | 0x447618 | (unique, 0x100000cc, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 37 | 0x447618 | (unique, 0x1000032c, 8) = (unique, 0x10000324, 8) + (register, 0x40a8, 8) | (unique, 0x1000032c, 8) | (unique, 0x10000324, 8), (register, 0x40a8, 8) | exact |
| 38 | 0x447618 | (unique, 0x10000324, 8) = cast((unique, 0x100000cc, 8)) | (unique, 0x10000324, 8) | (unique, 0x100000cc, 8) | inferred |
| 39 | 0x447618 | (unique, 0xe300, 8) = cast((unique, 0x1000032c, 8)) | (unique, 0xe300, 8) | (unique, 0x1000032c, 8) | inferred |
| 40 | 0x447620 | (unique, 0x2400, 1) = int_sless((const, 0xf, 4), (unique, 0x49a00, 4)) | (unique, 0x2400, 1) | (const, 0xf, 4), (unique, 0x49a00, 4) | inferred |
| 41 | 0x447620 | if ((unique, 0x2400, 1)) goto (ram, 0x4476d0, 1) |  | (ram, 0x4476d0, 1), (unique, 0x2400, 1) | inferred |
| 42 | 0x447628 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 43 | 0x447628 | (unique, 0x100000ec, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x100000ec, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 44 | 0x447628 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000ec, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ec, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 45 | 0x44762c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x44762c | (unique, 0x100000fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000fc, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 47 | 0x44762c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fc, 8), (const, 0x8, 8) | inferred |
| 48 | 0x447634 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 49 | 0x447634 | (unique, 0x1000011c, 8) = ptrsub((register, 0x4040, 8), (const, 0x9, 8)) | (unique, 0x1000011c, 8) | (register, 0x4040, 8), (const, 0x9, 8) | inferred |
| 50 | 0x447634 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000011c, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000011c, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 51 | 0x447638 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x447638 | (unique, 0x1000012c, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000012c, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 53 | 0x447638 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012c, 8), (const, 0x8, 8) | inferred |
| 54 | 0x447640 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x447640 | (unique, 0x1000014c, 8) = ptrsub((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x1000014c, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 56 | 0x447640 | (unique, 0x1000033c, 8) = (unique, 0x10000334, 8) + (register, 0x40a8, 8) | (unique, 0x1000033c, 8) | (unique, 0x10000334, 8), (register, 0x40a8, 8) | exact |
| 57 | 0x447640 | (unique, 0x10000334, 8) = cast((unique, 0x1000014c, 8)) | (unique, 0x10000334, 8) | (unique, 0x1000014c, 8) | inferred |
| 58 | 0x447640 | (unique, 0xc000, 8) = cast((unique, 0x1000033c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000033c, 8) | inferred |
| 59 | 0x447648 | (unique, 0x2b00, 1) = float_less((const, 0x3f000000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3f000000, 4), (register, 0x5000, 4) | inferred |
| 60 | 0x447648 | if ((unique, 0x2b00, 1)) goto (ram, 0x447680, 1) |  | (ram, 0x447680, 1), (unique, 0x2b00, 1) | inferred |
| 61 | 0x44764c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 62 | 0x44764c | (unique, 0x1000015c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 63 | 0x44764c | (unique, 0x1000034c, 8) = (unique, 0x10000344, 8) + (register, 0x40a8, 8) | (unique, 0x1000034c, 8) | (unique, 0x10000344, 8), (register, 0x40a8, 8) | exact |
| 64 | 0x44764c | (unique, 0x10000344, 8) = cast((unique, 0x1000015c, 8)) | (unique, 0x10000344, 8) | (unique, 0x1000015c, 8) | inferred |
| 65 | 0x44764c | (unique, 0xe300, 8) = cast((unique, 0x1000034c, 8)) | (unique, 0xe300, 8) | (unique, 0x1000034c, 8) | inferred |
| 66 | 0x447654 | (register, 0x5000, 4) = (ram, 0x323cb0, 8)((register, 0x4008, 4), (unique, 0x49a00, 4)) | (register, 0x5000, 4) | (ram, 0x323cb0, 8), (register, 0x4008, 4), (unique, 0x49a00, 4) | inferred |
| 67 | 0x447658 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 68 | 0x44765c | if ((register, 0x100, 1)) goto (ram, 0x447680, 1) |  | (ram, 0x447680, 1), (register, 0x100, 1) | inferred |
| 69 | 0x447660 | (register, 0x5000, 8) = (ram, 0x3208d0, 8)() | (register, 0x5000, 8) | (ram, 0x3208d0, 8) | inferred |
| 70 | 0x447664 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x447664 | (unique, 0x1000016c, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000016c, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 72 | 0x447664 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016c, 8), (const, 0x8, 8) | inferred |
| 73 | 0x447668 | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 74 | 0x447670 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 75 | 0x447670 | (unique, 0x1000018c, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x1000018c, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 76 | 0x447670 | (unique, 0x1000035c, 8) = (unique, 0x10000354, 8) + (register, 0x40a8, 8) | (unique, 0x1000035c, 8) | (unique, 0x10000354, 8), (register, 0x40a8, 8) | exact |
| 77 | 0x447670 | (unique, 0x10000354, 8) = cast((unique, 0x1000018c, 8)) | (unique, 0x10000354, 8) | (unique, 0x1000018c, 8) | inferred |
| 78 | 0x447670 | (unique, 0xc000, 8) = cast((unique, 0x1000035c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000035c, 8) | inferred |
| 79 | 0x447674 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 80 | 0x447674 | (unique, 0x1000019c, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000019c, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 81 | 0x447674 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000019c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000019c, 8), (const, 0x8, 8) | inferred |
| 82 | 0x44767c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 83 | 0x44767c | (unique, 0x100001bc, 8) = ptrsub((register, 0x4040, 8), (const, 0x9, 8)) | (unique, 0x100001bc, 8) | (register, 0x4040, 8), (const, 0x9, 8) | inferred |
| 84 | 0x44767c | (unique, 0xbc00, 8) = ptradd((unique, 0x100001bc, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001bc, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 85 | 0x447680 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 86 | 0x447680 | (unique, 0x100001cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100001cc, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 87 | 0x447680 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001cc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001cc, 8), (const, 0x8, 8) | inferred |
| 88 | 0x447688 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 89 | 0x447688 | (unique, 0x100001ec, 8) = ptrsub((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x100001ec, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 90 | 0x447688 | (unique, 0x1000036c, 8) = (unique, 0x10000364, 8) + (register, 0x40a8, 8) | (unique, 0x1000036c, 8) | (unique, 0x10000364, 8), (register, 0x40a8, 8) | exact |
| 91 | 0x447688 | (unique, 0x10000364, 8) = cast((unique, 0x100001ec, 8)) | (unique, 0x10000364, 8) | (unique, 0x100001ec, 8) | inferred |
| 92 | 0x447688 | (unique, 0xc000, 8) = cast((unique, 0x1000036c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000036c, 8) | inferred |
| 93 | 0x44768c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 94 | 0x447690 | if ((register, 0x100, 1)) goto (ram, 0x4476b4, 1) |  | (ram, 0x4476b4, 1), (register, 0x100, 1) | inferred |
| 95 | 0x447694 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 96 | 0x447694 | (unique, 0x100001fc, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001fc, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 97 | 0x447694 | (unique, 0x1000037c, 8) = (unique, 0x10000374, 8) + (register, 0x40a8, 8) | (unique, 0x1000037c, 8) | (unique, 0x10000374, 8), (register, 0x40a8, 8) | exact |
| 98 | 0x447694 | (unique, 0x10000374, 8) = cast((unique, 0x100001fc, 8)) | (unique, 0x10000374, 8) | (unique, 0x100001fc, 8) | inferred |
| 99 | 0x447694 | (unique, 0xe300, 8) = cast((unique, 0x1000037c, 8)) | (unique, 0xe300, 8) | (unique, 0x1000037c, 8) | inferred |
| 100 | 0x44769c | (register, 0x5000, 4) = (ram, 0x323cb0, 8)((register, 0x4008, 4), (unique, 0x49a00, 4)) | (register, 0x5000, 4) | (ram, 0x323cb0, 8), (register, 0x4008, 4), (unique, 0x49a00, 4) | inferred |
| 101 | 0x4476a4 | (unique, 0x2b00, 1) = float_less((const, 0x3f000000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3f000000, 4), (register, 0x5000, 4) | inferred |
| 102 | 0x4476a4 | if ((unique, 0x2b00, 1)) goto (ram, 0x4476b4, 1) |  | (ram, 0x4476b4, 1), (unique, 0x2b00, 1) | inferred |
| 103 | 0x4476a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 104 | 0x4476a8 | (unique, 0x1000020c, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000020c, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 105 | 0x4476a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000020c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000020c, 8), (const, 0x8, 8) | inferred |
| 106 | 0x4476b0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 107 | 0x4476b0 | (unique, 0x1000022c, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x1000022c, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 108 | 0x4476b0 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000022c, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000022c, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 109 | 0x4476b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 110 | 0x4476b4 | (unique, 0x1000023c, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000023c, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 111 | 0x4476b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000023c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000023c, 8), (const, 0x8, 8) | inferred |
| 112 | 0x4476bc | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 113 | 0x4476bc | (unique, 0x1000024c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000024c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 114 | 0x4476bc | (unique, 0x1000038c, 8) = (unique, 0x10000384, 8) + (register, 0x40a8, 8) | (unique, 0x1000038c, 8) | (unique, 0x10000384, 8), (register, 0x40a8, 8) | exact |
| 115 | 0x4476bc | (unique, 0x10000384, 8) = cast((unique, 0x1000024c, 8)) | (unique, 0x10000384, 8) | (unique, 0x1000024c, 8) | inferred |
| 116 | 0x4476bc | (unique, 0xe300, 8) = cast((unique, 0x1000038c, 8)) | (unique, 0xe300, 8) | (unique, 0x1000038c, 8) | inferred |
| 117 | 0x4476c0 | (register, 0x5000, 4) = (ram, 0x323cb0, 8)((register, 0x4008, 4), (unique, 0x49a00, 4)) | (register, 0x5000, 4) | (ram, 0x323cb0, 8), (register, 0x4008, 4), (unique, 0x49a00, 4) | inferred |
| 118 | 0x4476c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 119 | 0x4476c4 | (unique, 0x1000025c, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000025c, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 120 | 0x4476c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000025c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000025c, 8), (const, 0x8, 8) | inferred |
| 121 | 0x4476cc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 122 | 0x4476cc | (unique, 0x1000027c, 8) = ptrsub((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x1000027c, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 123 | 0x4476cc | (unique, 0x1000039c, 8) = (unique, 0x10000394, 8) + (register, 0x40a8, 8) | (unique, 0x1000039c, 8) | (unique, 0x10000394, 8), (register, 0x40a8, 8) | exact |
| 124 | 0x4476cc | (unique, 0x10000394, 8) = cast((unique, 0x1000027c, 8)) | (unique, 0x10000394, 8) | (unique, 0x1000027c, 8) | inferred |
| 125 | 0x4476cc | (unique, 0xc000, 8) = cast((unique, 0x1000039c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000039c, 8) | inferred |
| 126 | 0x4476d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 127 | 0x4476d0 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 128 | 0x4476d0 | (unique, 0x1000028c, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000028c, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 129 | 0x4476d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000028c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000028c, 8), (const, 0x4, 8) | inferred |
| 130 | 0x4476d4 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 131 | 0x4476d8 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x14, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x14, 8) | exact |
| 132 | 0x4476dc | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 133 | 0x4476e0 | if ((register, 0x105, 1)) goto (ram, 0x4475e4, 1) |  | (ram, 0x4475e4, 1), (register, 0x105, 1) | inferred |
| 134 | 0x4476f8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x4475ac\n0x4475d0"]
    BB1["Block 1\n0x4475d4\n0x4475e0"]
    BB2["Block 2\n0x4475e4\n0x4475f0"]
    BB3["Block 3\n0x4475f4\n0x4475fc"]
    BB4["Block 4\n0x447600\n0x447610"]
    BB5["Block 5\n0x447614\n0x447620"]
    BB6["Block 6\n0x447624\n0x447648"]
    BB7["Block 7\n0x44764c\n0x44765c"]
    BB8["Block 8\n0x447660\n0x44767c"]
    BB9["Block 9\n0x447680\n0x447690"]
    BB10["Block 10\n0x447694\n0x4476a4"]
    BB11["Block 11\n0x4476a8\n0x4476b0"]
    BB12["Block 12\n0x4476b4\n0x4476cc"]
    BB13["Block 13\n0x4476d0\n0x4476e0"]
    BB14["Block 14\n0x4476e4\n0x4476f8"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4475ac | 0x4475d0 | 0 | 2 |
| 1 | 0x4475d4 | 0x4475e0 | 1 | 1 |
| 2 | 0x4475e4 | 0x4475f0 | 2 | 2 |
| 3 | 0x4475f4 | 0x4475fc | 1 | 2 |
| 4 | 0x447600 | 0x447610 | 1 | 1 |
| 5 | 0x447614 | 0x447620 | 3 | 2 |
| 6 | 0x447624 | 0x447648 | 1 | 2 |
| 7 | 0x44764c | 0x44765c | 1 | 2 |
| 8 | 0x447660 | 0x44767c | 1 | 1 |
| 9 | 0x447680 | 0x447690 | 3 | 2 |
| 10 | 0x447694 | 0x4476a4 | 1 | 2 |
| 11 | 0x4476a8 | 0x4476b0 | 1 | 1 |
| 12 | 0x4476b4 | 0x4476cc | 3 | 1 |
| 13 | 0x4476d0 | 0x4476e0 | 2 | 2 |
| 14 | 0x4476e4 | 0x4476f8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x4475ac\n0x4475d3"]
    BB1["Block 1\n0x4475d4\n0x4475e3"]
    BB2["Block 2\n0x4475e4\n0x4475f3"]
    BB3["Block 3\n0x4475f4\n0x4475ff"]
    BB4["Block 4\n0x447600\n0x447613"]
    BB5["Block 5\n0x447614\n0x447623"]
    BB6["Block 6\n0x447624\n0x44764b"]
    BB7["Block 7\n0x44764c\n0x44765f"]
    BB8["Block 8\n0x447660\n0x44767f"]
    BB9["Block 9\n0x447680\n0x447693"]
    BB10["Block 10\n0x447694\n0x4476a7"]
    BB11["Block 11\n0x4476a8\n0x4476b3"]
    BB12["Block 12\n0x4476b4\n0x4476cf"]
    BB13["Block 13\n0x4476d0\n0x4476e3"]
    BB14["Block 14\n0x4476e4\n0x4476fb"]
    BB0 -->|"CONDITIONAL JUMP"| BB14
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB2
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4475ac | 0x4475d3 | 10 |
| 1 | 0x4475d4 | 0x4475e3 | 4 |
| 2 | 0x4475e4 | 0x4475f3 | 4 |
| 3 | 0x4475f4 | 0x4475ff | 3 |
| 4 | 0x447600 | 0x447613 | 5 |
| 5 | 0x447614 | 0x447623 | 4 |
| 6 | 0x447624 | 0x44764b | 10 |
| 7 | 0x44764c | 0x44765f | 5 |
| 8 | 0x447660 | 0x44767f | 8 |
| 9 | 0x447680 | 0x447693 | 5 |
| 10 | 0x447694 | 0x4476a7 | 5 |
| 11 | 0x4476a8 | 0x4476b3 | 3 |
| 12 | 0x4476b4 | 0x4476cf | 7 |
| 13 | 0x4476d0 | 0x4476e3 | 5 |
| 14 | 0x4476e4 | 0x4476fb | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 5 | 13 |
| 0 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | gamepadIndex | uint |
| parameter | this | CHIDJoystick * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c9f0, 8) |
| call_arg | callee: (ram, 0x3208d0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x323cb0, 8) |
| call_arg | callee: (ram, 0x3208d0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x323cb0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x323cb0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InternalCacheAnalogValues["InternalCacheAnalogValues"]
    LIB_GamepadState_callee["LIB_GamepadState"]
    InternalCacheAnalogValues -->|"call"| LIB_GamepadState_callee
    OS_TimeAccurate_callee["OS_TimeAccurate"]
    InternalCacheAnalogValues -->|"call"| OS_TimeAccurate_callee
    OS_GamepadAxis_callee["OS_GamepadAxis"]
    InternalCacheAnalogValues -->|"call"| OS_GamepadAxis_callee
    OS_TimeAccurate_callee["OS_TimeAccurate"]
    InternalCacheAnalogValues -->|"call"| OS_TimeAccurate_callee
    OS_GamepadAxis_callee["OS_GamepadAxis"]
    InternalCacheAnalogValues -->|"call"| OS_GamepadAxis_callee
    OS_GamepadAxis_callee["OS_GamepadAxis"]
    InternalCacheAnalogValues -->|"call"| OS_GamepadAxis_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LIB_GamepadState` | `—` | `0x31c9f0` | `0x4475f8` | No | Yes | LIB_GamepadState |
| `OS_TimeAccurate` | `—` | `0x3208d0` | `0x447600` | No | Yes | OS_TimeAccurate |
| `OS_GamepadAxis` | `—` | `0x323cb0` | `0x447654` | No | Yes | OS_GamepadAxis |
| `OS_TimeAccurate` | `—` | `0x3208d0` | `0x447660` | No | Yes | OS_TimeAccurate |
| `OS_GamepadAxis` | `—` | `0x323cb0` | `0x44769c` | No | Yes | OS_GamepadAxis |
| `OS_GamepadAxis` | `—` | `0x323cb0` | `0x4476c0` | No | Yes | OS_GamepadAxis |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e428` | — | — | INDIRECTION | No | Yes |
| `0x8a6290` | — | — | DATA | No | Yes |
| `0x925130` | — | — | DATA | No | Yes |
| `0x9251f0` | — | — | DATA | No | Yes |
| `0x9252b0` | — | — | DATA | No | Yes |
| `0x925370` | — | — | DATA | No | Yes |
| `0x925430` | — | — | DATA | No | Yes |
| `0x9254f0` | — | — | DATA | No | Yes |
| `0x9255b0` | — | — | DATA | No | Yes |
| `0x925670` | — | — | DATA | No | Yes |
| `0x925730` | — | — | DATA | No | Yes |
| `0x9257f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CHIDJoystick::InternalCacheAnalogValues | CHIDJoystick | WRITE | Yes | Yes |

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
