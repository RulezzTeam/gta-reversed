# Function: `InternalIsDoubleTapped`

> **Qualified Name:** `CHIDJoystick::InternalIsDoubleTapped`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4476fc` |
| **Signature** | `bool InternalIsDoubleTapped(CHIDJoystick * this, HIDMapping Mapping)` |
| **Return Type** | `bool` |
| **Namespace** | `CHIDJoystick` |
| **Class** | `CHIDJoystick` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 71 |
| **Body Range** | `0x4476fc` .. `0x447817` |

## Function Metadata

**Comment:**

HIDJoystick.cpp:233
DWARF DIE: 28db3e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool InternalIsDoubleTapped(CHIDJoystick * this, HIDMapping Mapping)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4476fc
 * Qualified namespace: CHIDJoystick
 * Class / struct (namespace): CHIDJoystick
 * Signature: bool InternalIsDoubleTapped(CHIDJoystick * this, HIDMapping Mapping)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LIB_GamepadState @ 0x31c9f0 | (global)
 * CALLEE: OS_TimeAccurate @ 0x3208d0 | (global)
 * CALLEE: OS_GamepadAxis @ 0x323cb0 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: JoystickButtonMapping * | JoystickButtonMapping
 * TYPE: OSPointerState | OSPointerState
 * TYPE: ulong | ulong
 * TYPE: HIDMapping | HIDMapping
 * TYPE: long | long
 * TYPE: double | double
 * TYPE: float | float
 * TYPE: CHIDJoystick * | CHIDJoystick
 */

/* HIDJoystick.cpp:233
   DWARF DIE: 28db3e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool InternalIsDoubleTapped(CHIDJoystick * this, HIDMapping Mapping) */

bool __thiscall CHIDJoystick::InternalIsDoubleTapped(CHIDJoystick *this,HIDMapping Mapping)

{
  int gamepadButton;
  uint axisId;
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
      pJVar2 = (this->m_Mappings).dataPtr;
      if (*(HIDMapping *)((long)&pJVar2->mapping + lVar3) == Mapping) {
        gamepadButton = *(int *)((long)&pJVar2->nButtonID + lVar3);
        if (gamepadButton < 0x10) {
                    /* Begin: lexical_block_0_2
                       Unresolved local var: OSPointerState state@[???] */
          OVar1 = LIB_GamepadState(CHID::currentInstanceIndex,gamepadButton);
          if (OVar1 == OSPS_ButtonReleased) {
            dVar6 = OS_TimeAccurate();
            pJVar2 = (this->m_Mappings).dataPtr;
            if (dVar6 - (double)*(float *)((long)&pJVar2->fLastReleaseTime + lVar3) <
                0.33000001311302185) {
              return true;
            }
          }
          else {
            pJVar2 = (this->m_Mappings).dataPtr;
          }
        }
        axisId = *(uint *)((long)&pJVar2->nButtonID + lVar3);
        if ((((0xf < (int)axisId) && (0.5 < *(float *)((long)&pJVar2->fLastAnalogValue + lVar3))) &&
            (fVar5 = OS_GamepadAxis(CHID::currentInstanceIndex,axisId), fVar5 < 0.5)) &&
           (dVar6 = OS_TimeAccurate(),
           dVar6 - (double)*(float *)((long)&((this->m_Mappings).dataPtr)->fLastReleaseTime + lVar3)
           < 0.33000001311302185)) {
          return true;
        }
      }
      uVar4 = uVar4 + 1;
      lVar3 = lVar3 + 0x14;
    } while (uVar4 < (this->m_Mappings).numEntries);
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x447718` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x447718` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x447718` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000004f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x447720` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x447720` | **CBRANCH** | `` | `(ram, 0x4477f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x447734` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x447738` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x447740` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x447740` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x447740` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x447740` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x447740` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x447740` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000005f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x447748` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x447748` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x447748` | **INT_ADD** | `(unique, 0x10000190, 8)` | `(unique, 0x10000188, 8), (register, 0x40a8, 8)` | Integer addition |
| 16 | `0x447748` | **CAST** | `(unique, 0x10000188, 8)` | `(unique, 0x1000007f, 8)` | Type cast without changing bit representation |
| 17 | `0x447748` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000190, 8)` | Type cast without changing bit representation |
| 18 | `0x44774c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 19 | `0x447750` | **CBRANCH** | `` | `(ram, 0x4477e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x447754` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 21 | `0x447754` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x447754` | **INT_ADD** | `(unique, 0x100001a0, 8)` | `(unique, 0x10000198, 8), (register, 0x40a8, 8)` | Integer addition |
| 23 | `0x447754` | **CAST** | `(unique, 0x10000198, 8)` | `(unique, 0x1000008f, 8)` | Type cast without changing bit representation |
| 24 | `0x447754` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001a0, 8)` | Type cast without changing bit representation |
| 25 | `0x44775c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x49a00, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 26 | `0x44775c` | **CBRANCH** | `` | `(ram, 0x447794, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 27 | `0x447764` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c9f0, 8), (ram, 0x9be728, 4), (unique, 0x49a00, 4)` | Direct function call |
| 28 | `0x447764` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x447768` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 30 | `0x447768` | **CBRANCH** | `` | `(ram, 0x447774, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 31 | `0x44776c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x44776c` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x44776c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000009f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x447770` | **BRANCH** | `` | `(ram, 0x447794, 1)` | Unconditional jump to target address |
| 35 | `0x447774` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x3208d0, 8)` | Direct function call |
| 36 | `0x447774` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x447778` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x447778` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x447778` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000af, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x447780` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x447780` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x447780` | **INT_ADD** | `(unique, 0x100001b0, 8)` | `(unique, 0x100001a8, 8), (register, 0x40a8, 8)` | Integer addition |
| 43 | `0x447780` | **CAST** | `(unique, 0x100001a8, 8)` | `(unique, 0x100000cf, 8)` | Type cast without changing bit representation |
| 44 | `0x447780` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001b0, 8)` | Type cast without changing bit representation |
| 45 | `0x447784` | **FLOAT2FLOAT** | `(register, 0x5020, 8)` | `(register, 0x5020, 4)` | P-code operation |
| 46 | `0x447788` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point subtraction |
| 47 | `0x44778c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 8), (const, 0x3fd51eb860000000, 8)` | Floating-point less-than |
| 48 | `0x447790` | **CBRANCH** | `` | `(ram, 0x447810, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 49 | `0x447794` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 50 | `0x447794` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x447794` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x447794` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x447794` | **INT_ADD** | `(unique, 0x100001c0, 8)` | `(unique, 0x100001b8, 8), (register, 0x40a8, 8)` | Integer addition |
| 54 | `0x447794` | **CAST** | `(unique, 0x100001b8, 8)` | `(unique, 0x100000df, 8)` | Type cast without changing bit representation |
| 55 | `0x447794` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001c0, 8)` | Type cast without changing bit representation |
| 56 | `0x44779c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0xf, 4), (unique, 0x100001c8, 4)` | Signed integer less-than (<) |
| 57 | `0x44779c` | **CBRANCH** | `` | `(ram, 0x4477e0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 58 | `0x44779c` | **CAST** | `(unique, 0x100001c8, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 59 | `0x4477a4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 60 | `0x4477a4` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4477a4` | **INT_ADD** | `(unique, 0x100001d4, 8)` | `(unique, 0x100001cc, 8), (register, 0x40a8, 8)` | Integer addition |
| 62 | `0x4477a4` | **CAST** | `(unique, 0x100001cc, 8)` | `(unique, 0x100000ff, 8)` | Type cast without changing bit representation |
| 63 | `0x4477a4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001d4, 8)` | Type cast without changing bit representation |
| 64 | `0x4477ac` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f000000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 65 | `0x4477ac` | **CBRANCH** | `` | `(ram, 0x4477e0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 66 | `0x4477b4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x323cb0, 8), (ram, 0x9be728, 4), (unique, 0x49a00, 4)` | Direct function call |
| 67 | `0x4477b4` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4477b8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point less-than |
| 69 | `0x4477bc` | **CBRANCH** | `` | `(ram, 0x4477e0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 70 | `0x4477c0` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x3208d0, 8)` | Direct function call |
| 71 | `0x4477c0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4477c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x4477c4` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4477c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000010f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4477cc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 76 | `0x4477cc` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4477cc` | **INT_ADD** | `(unique, 0x100001e4, 8)` | `(unique, 0x100001dc, 8), (register, 0x40a8, 8)` | Integer addition |
| 78 | `0x4477cc` | **CAST** | `(unique, 0x100001dc, 8)` | `(unique, 0x1000012f, 8)` | Type cast without changing bit representation |
| 79 | `0x4477cc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001e4, 8)` | Type cast without changing bit representation |
| 80 | `0x4477d0` | **FLOAT2FLOAT** | `(register, 0x5020, 8)` | `(register, 0x5020, 4)` | P-code operation |
| 81 | `0x4477d4` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point subtraction |
| 82 | `0x4477d8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 8), (const, 0x3fd51eb860000000, 8)` | Floating-point less-than |
| 83 | `0x4477dc` | **CBRANCH** | `` | `(ram, 0x447810, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 84 | `0x4477e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 85 | `0x4477e0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 86 | `0x4477e0` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x4477e0` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4477e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000013f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4477e4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 90 | `0x4477e8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x14, 8)` | Integer addition |
| 91 | `0x4477ec` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 92 | `0x4477f0` | **CBRANCH** | `` | `(ram, 0x447740, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 93 | `0x4477f4` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x4477f8` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 95 | `0x44780c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 96 | `0x44780c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 97 | `0x44780c` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 98 | `0x44780c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 99 | `0x44780c` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 100 | `0x44780c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 101 | `0x44780c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 102 | `0x44780c` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 103 | `0x44780c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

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
| BRANCH | Unconditional jump to target address |
| FLOAT2FLOAT | P-code operation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESS | Floating-point less-than |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| axisId | (unique, 0x49a00, 4) | ? | — | 111 | 1059 | 948 |
| gamepadButton | (unique, 0x49a00, 4) | ? | — | 81 | 101 | 20 |
| pJVar2 | (register, 0x4040, 8) | ? | — | 617 | 1017 | 400 |
| pJVar2 | (register, 0x4040, 8) | ? | — | 55 | 1003 | 948 |
| pJVar2 | (register, 0x4040, 8) | ? | — | 105 | 617 | 512 |
| pJVar2 | (register, 0x4040, 8) | ? | — | 279 | 1011 | 732 |
| OVar1 | (register, 0x4000, 4) | ? | — | 101 | 102 | 1 |
| uVar4 | (unique, 0x23700, 8) | ? | — | 217 | 641 | 424 |
| uVar4 | (register, 0x40b0, 8) | ? | — | 217 | 641 | 424 |
| uVar4 | (register, 0x40b0, 8) | ? | — | 48 | 641 | 593 |
| Mapping | (register, 0x4008, 4) | ? | — | 70 | 70 | 0 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 224 | 638 | 414 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 224 | 1024 | 800 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 47 | 638 | 591 |
| dVar6 | (register, 0x5000, 8) | ? | — | 277 | 297 | 20 |
| dVar6 | (register, 0x5000, 8) | ? | — | 173 | 193 | 20 |
| fVar5 | (register, 0x5000, 4) | ? | — | 157 | 863 | 706 |
| this | (register, 0x4000, 8) | ? | — | 995 | 1025 | 30 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Mapping | HIDMapping | 1 |
| this | CHIDJoystick * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pJVar2 | (register, 0x4040, 8) | 0x447794 | PTRSUB@0x447794, PTRSUB@0x4477a4 |
| uVar4 | (register, 0x40b0, 8) | 0x447740 | INT_ADD@0x4477e4 |
| lVar3 | (register, 0x40a8, 8) | 0x447740 | INT_ADD@0x447748, INT_ADD@0x447754, INT_ADD@0x447780, INT_ADD@0x447794, INT_ADD@0x4477a... |

### SSA Def-Use Graph

Nodes: 18 | Edges: 52

## Decompiler AST

Nodes: 224 | Edges: 223

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4476fc | — |
| block_1 | BlockNode | B1 | 0x447724 | — |
| block_2 | BlockNode | B2 | 0x447740 | — |
| block_3 | BlockNode | B3 | 0x447754 | — |
| block_4 | BlockNode | B4 | 0x447760 | — |
| block_5 | BlockNode | B5 | 0x44776c | — |
| block_6 | BlockNode | B6 | 0x447774 | — |
| block_7 | BlockNode | B7 | 0x4477f8 | — |
| block_8 | BlockNode | B8 | 0x447794 | — |
| block_9 | BlockNode | B9 | 0x4477a0 | — |
| block_10 | BlockNode | B10 | 0x4477b0 | — |
| block_11 | BlockNode | B11 | 0x4477c0 | — |
| block_12 | BlockNode | B12 | 0x4477f8 | — |
| block_13 | BlockNode | B13 | 0x4477e0 | — |
| block_14 | BlockNode | B14 | 0x4477f4 | — |
| stmt_0 | StmtNode | load | 0x447718 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x447718 | 1 |
| expr_3 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x447718 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004f, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x447720 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x447720 | 4 |
| expr_9 | ExprNode | None (ram, 0x4477f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x447734 | 5 |
| expr_11 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x447738 | 6 |
| expr_13 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x447740 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x447740 | 8 |
| expr_17 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x447740 | 9 |
| expr_19 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x447740 | 10 |
| expr_21 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (ram, 0x9be728, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x447740 | 11 |
| expr_23 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x447740 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005f, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | load | 0x447748 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x447748 | 14 |
| expr_29 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x447748 | 15 |
| expr_31 | ExprNode | (unique, 0x10000190, 8) (unique, 0x10000188, 8), (register, 0x40a8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x447748 | 16 |
| expr_33 | ExprNode | (unique, 0x10000188, 8) (unique, 0x1000007f, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x447748 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000190, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x44774c | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x447750 | 19 |
| expr_39 | ExprNode | None (ram, 0x4477e0, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | load | 0x447754 | 20 |
| expr_41 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x447754 | 21 |
| expr_43 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x447754 | 22 |
| expr_45 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x10000198, 8), (register, 0x40a8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x447754 | 23 |
| expr_47 | ExprNode | (unique, 0x10000198, 8) (unique, 0x1000008f, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x447754 | 24 |
| expr_49 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001a0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x44775c | 25 |
| expr_51 | ExprNode | (unique, 0x2800, 1) (unique, 0x49a00, 4), (const, 0x10, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x44775c | 26 |
| expr_53 | ExprNode | None (ram, 0x447794, 1), (unique, 0x2800, 1) | — | — |
| stmt_54 | StmtNode | call | 0x447764 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (ram, 0x31c9f0, 8), (ram, 0x9be728, 4), (unique, 0x49a0... | — | — |
| stmt_56 | StmtNode | assignment | 0x447764 | 28 |
| expr_57 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x65, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x447768 | 29 |
| expr_59 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x447768 | 30 |
| expr_61 | ExprNode | None (ram, 0x447774, 1), (unique, 0x31500, 1) | — | — |
| stmt_62 | StmtNode | load | 0x44776c | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x44776c | 32 |
| expr_65 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x44776c | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009f, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x447770 | 34 |
| expr_69 | ExprNode | None (ram, 0x447794, 1) | — | — |
| stmt_70 | StmtNode | call | 0x447774 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 8) (ram, 0x3208d0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x447774 | 36 |
| expr_73 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x115, 4) | — | — |
| stmt_74 | StmtNode | load | 0x447778 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x447778 | 38 |
| expr_77 | ExprNode | (unique, 0x100000af, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x447778 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000af, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | load | 0x447780 | 40 |
| expr_81 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x447780 | 41 |
| expr_83 | ExprNode | (unique, 0x100000cf, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x447780 | 42 |
| expr_85 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x100001a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x447780 | 43 |
| expr_87 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x100000cf, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x447780 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x447784 | 45 |
| expr_91 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x447788 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x44778c | 47 |
| expr_95 | ExprNode | (register, 0x100, 1) (register, 0x5000, 8), (const, 0x3fd51eb860000000, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x447790 | 48 |
| expr_97 | ExprNode | None (ram, 0x447810, 1), (register, 0x100, 1) | — | — |
| stmt_98 | StmtNode | load | 0x447794 | 49 |
| expr_99 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x447794 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_102 | StmtNode | assignment | 0x447794 | 51 |
| expr_103 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x447794 | 52 |
| expr_105 | ExprNode | (unique, 0x100000df, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x447794 | 53 |
| expr_107 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x100001b8, 8), (register, 0x40a8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x447794 | 54 |
| expr_109 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x100000df, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x447794 | 55 |
| expr_111 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001c0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x44779c | 56 |
| expr_113 | ExprNode | (unique, 0x2400, 1) (const, 0xf, 4), (unique, 0x100001c8, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x44779c | 57 |
| expr_115 | ExprNode | None (ram, 0x4477e0, 1), (unique, 0x2400, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x44779c | 58 |
| expr_117 | ExprNode | (unique, 0x100001c8, 4) (unique, 0x49a00, 4) | — | — |
| stmt_118 | StmtNode | load | 0x4477a4 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4477a4 | 60 |
| expr_121 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4477a4 | 61 |
| expr_123 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x100001cc, 8), (register, 0x40a8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4477a4 | 62 |
| expr_125 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x100000ff, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4477a4 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d4, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4477ac | 64 |
| expr_129 | ExprNode | (unique, 0x2b00, 1) (const, 0x3f000000, 4), (register, 0x5000, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x4477ac | 65 |
| expr_131 | ExprNode | None (ram, 0x4477e0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_132 | StmtNode | call | 0x4477b4 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (ram, 0x323cb0, 8), (ram, 0x9be728, 4), (unique, 0x49a0... | — | — |
| stmt_134 | StmtNode | assignment | 0x4477b4 | 67 |
| expr_135 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x9d, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4477b8 | 68 |
| expr_137 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x4477bc | 69 |
| expr_139 | ExprNode | None (ram, 0x4477e0, 1), (register, 0x100, 1) | — | — |
| stmt_140 | StmtNode | call | 0x4477c0 | 70 |
| expr_141 | ExprNode | (register, 0x5000, 8) (ram, 0x3208d0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4477c0 | 71 |
| expr_143 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0xad, 4) | — | — |
| stmt_144 | StmtNode | load | 0x4477c4 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4477c4 | 73 |
| expr_147 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4477c4 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010f, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | load | 0x4477cc | 75 |
| expr_151 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4477cc | 76 |
| expr_153 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4477cc | 77 |
| expr_155 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x100001dc, 8), (register, 0x40a8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4477cc | 78 |
| expr_157 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x1000012f, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4477cc | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e4, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4477d0 | 80 |
| expr_161 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4477d4 | 81 |
| expr_163 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4477d8 | 82 |
| expr_165 | ExprNode | (register, 0x100, 1) (register, 0x5000, 8), (const, 0x3fd51eb860000000, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x4477dc | 83 |
| expr_167 | ExprNode | None (ram, 0x447810, 1), (register, 0x100, 1) | — | — |
| stmt_168 | StmtNode | load | 0x4477e0 | 84 |
| expr_169 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4477e0 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4477e0 | 86 |
| expr_173 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)... | — | — |
| stmt_174 | StmtNode | assignment | 0x4477e0 | 87 |
| expr_175 | ExprNode | (unique, 0x1000013f, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4477e0 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000013f, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4477e4 | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4477e8 | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x14, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4477ec | 91 |
| expr_183 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x4477f0 | 92 |
| expr_185 | ExprNode | None (ram, 0x447740, 1), (register, 0x105, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x4477f4 | 93 |
| expr_187 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (ram, 0x9be728, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4477f8 | 94 |
| expr_189 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4) | — | — |
| stmt_190 | StmtNode | return | 0x44780c | 95 |
| expr_191 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x44780c | 96 |
| expr_193 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x44780c | 97 |
| expr_195 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x44780c | 98 |
| expr_197 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x44780c | 99 |
| expr_199 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4) | — | — |
| stmt_200 | StmtNode | return | 0x44780c | 100 |
| expr_201 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x44780c | 101 |
| expr_203 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x44780c | 102 |
| expr_205 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4) | — | — |
| stmt_206 | StmtNode | return | 0x44780c | 103 |
| expr_207 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x447718 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x447718 | (unique, 0x1000004f, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000004f, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x447718 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004f, 8), (const, 0x4, 8) | inferred |
| 3 | 0x447720 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x447720 | if ((unique, 0x31500, 1)) goto (ram, 0x4477f4, 1) |  | (ram, 0x4477f4, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x447734 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x447738 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x447740 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x447740 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x447740 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x447740 | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 11 | 0x447740 | (unique, 0x1000005f, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000005f, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 12 | 0x447740 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000005f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005f, 8), (const, 0x8, 8) | inferred |
| 13 | 0x447748 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x447748 | (unique, 0x1000007f, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1000007f, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 15 | 0x447748 | (unique, 0x10000190, 8) = (unique, 0x10000188, 8) + (register, 0x40a8, 8) | (unique, 0x10000190, 8) | (unique, 0x10000188, 8), (register, 0x40a8, 8) | exact |
| 16 | 0x447748 | (unique, 0x10000188, 8) = cast((unique, 0x1000007f, 8)) | (unique, 0x10000188, 8) | (unique, 0x1000007f, 8) | inferred |
| 17 | 0x447748 | (unique, 0xc000, 8) = cast((unique, 0x10000190, 8)) | (unique, 0xc000, 8) | (unique, 0x10000190, 8) | inferred |
| 18 | 0x44774c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 19 | 0x447750 | if ((register, 0x108, 1)) goto (ram, 0x4477e0, 1) |  | (ram, 0x4477e0, 1), (register, 0x108, 1) | inferred |
| 20 | 0x447754 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 21 | 0x447754 | (unique, 0x1000008f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 22 | 0x447754 | (unique, 0x100001a0, 8) = (unique, 0x10000198, 8) + (register, 0x40a8, 8) | (unique, 0x100001a0, 8) | (unique, 0x10000198, 8), (register, 0x40a8, 8) | exact |
| 23 | 0x447754 | (unique, 0x10000198, 8) = cast((unique, 0x1000008f, 8)) | (unique, 0x10000198, 8) | (unique, 0x1000008f, 8) | inferred |
| 24 | 0x447754 | (unique, 0xe300, 8) = cast((unique, 0x100001a0, 8)) | (unique, 0xe300, 8) | (unique, 0x100001a0, 8) | inferred |
| 25 | 0x44775c | (unique, 0x2800, 1) = int_sless((unique, 0x49a00, 4), (const, 0x10, 4)) | (unique, 0x2800, 1) | (unique, 0x49a00, 4), (const, 0x10, 4) | inferred |
| 26 | 0x44775c | if ((unique, 0x2800, 1)) goto (ram, 0x447794, 1) |  | (ram, 0x447794, 1), (unique, 0x2800, 1) | inferred |
| 27 | 0x447764 | (register, 0x4000, 4) = (ram, 0x31c9f0, 8)((ram, 0x9be728, 4), (unique, 0x49a00, 4)) | (register, 0x4000, 4) | (ram, 0x31c9f0, 8), (ram, 0x9be728, 4), (unique, 0x49a00, 4) | inferred |
| 28 | 0x447764 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x65, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x65, 4) | inferred |
| 29 | 0x447768 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 30 | 0x447768 | if ((unique, 0x31500, 1)) goto (ram, 0x447774, 1) |  | (ram, 0x447774, 1), (unique, 0x31500, 1) | inferred |
| 31 | 0x44776c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x44776c | (unique, 0x1000009f, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000009f, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 33 | 0x44776c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009f, 8), (const, 0x8, 8) | inferred |
| 34 | 0x447770 | branch((ram, 0x447794, 1)) |  | (ram, 0x447794, 1) | inferred |
| 35 | 0x447774 | (register, 0x5000, 8) = (ram, 0x3208d0, 8)() | (register, 0x5000, 8) | (ram, 0x3208d0, 8) | inferred |
| 36 | 0x447774 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x115, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x115, 4) | inferred |
| 37 | 0x447778 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x447778 | (unique, 0x100000af, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000af, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 39 | 0x447778 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000af, 8), (const, 0x8, 8) | inferred |
| 40 | 0x447780 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x447780 | (unique, 0x100000cf, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x100000cf, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 42 | 0x447780 | (unique, 0x100001b0, 8) = (unique, 0x100001a8, 8) + (register, 0x40a8, 8) | (unique, 0x100001b0, 8) | (unique, 0x100001a8, 8), (register, 0x40a8, 8) | exact |
| 43 | 0x447780 | (unique, 0x100001a8, 8) = cast((unique, 0x100000cf, 8)) | (unique, 0x100001a8, 8) | (unique, 0x100000cf, 8) | inferred |
| 44 | 0x447780 | (unique, 0xc000, 8) = cast((unique, 0x100001b0, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b0, 8) | inferred |
| 45 | 0x447784 | (register, 0x5020, 8) = float2float((register, 0x5020, 4)) | (register, 0x5020, 8) | (register, 0x5020, 4) | inferred |
| 46 | 0x447788 | (register, 0x5000, 8) = float_sub((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 47 | 0x44778c | (register, 0x100, 1) = float_less((register, 0x5000, 8), (const, 0x3fd51eb860000000, 8)) | (register, 0x100, 1) | (register, 0x5000, 8), (const, 0x3fd51eb860000000, 8) | inferred |
| 48 | 0x447790 | if ((register, 0x100, 1)) goto (ram, 0x447810, 1) |  | (ram, 0x447810, 1), (register, 0x100, 1) | inferred |
| 49 | 0x447794 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 50 | 0x447794 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 51 | 0x447794 | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 52 | 0x447794 | (unique, 0x100000df, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000df, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 53 | 0x447794 | (unique, 0x100001c0, 8) = (unique, 0x100001b8, 8) + (register, 0x40a8, 8) | (unique, 0x100001c0, 8) | (unique, 0x100001b8, 8), (register, 0x40a8, 8) | exact |
| 54 | 0x447794 | (unique, 0x100001b8, 8) = cast((unique, 0x100000df, 8)) | (unique, 0x100001b8, 8) | (unique, 0x100000df, 8) | inferred |
| 55 | 0x447794 | (unique, 0xe300, 8) = cast((unique, 0x100001c0, 8)) | (unique, 0xe300, 8) | (unique, 0x100001c0, 8) | inferred |
| 56 | 0x44779c | (unique, 0x2400, 1) = int_sless((const, 0xf, 4), (unique, 0x100001c8, 4)) | (unique, 0x2400, 1) | (const, 0xf, 4), (unique, 0x100001c8, 4) | inferred |
| 57 | 0x44779c | if ((unique, 0x2400, 1)) goto (ram, 0x4477e0, 1) |  | (ram, 0x4477e0, 1), (unique, 0x2400, 1) | inferred |
| 58 | 0x44779c | (unique, 0x100001c8, 4) = cast((unique, 0x49a00, 4)) | (unique, 0x100001c8, 4) | (unique, 0x49a00, 4) | inferred |
| 59 | 0x4477a4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 60 | 0x4477a4 | (unique, 0x100000ff, 8) = ptrsub((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x100000ff, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 61 | 0x4477a4 | (unique, 0x100001d4, 8) = (unique, 0x100001cc, 8) + (register, 0x40a8, 8) | (unique, 0x100001d4, 8) | (unique, 0x100001cc, 8), (register, 0x40a8, 8) | exact |
| 62 | 0x4477a4 | (unique, 0x100001cc, 8) = cast((unique, 0x100000ff, 8)) | (unique, 0x100001cc, 8) | (unique, 0x100000ff, 8) | inferred |
| 63 | 0x4477a4 | (unique, 0xc000, 8) = cast((unique, 0x100001d4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d4, 8) | inferred |
| 64 | 0x4477ac | (unique, 0x2b00, 1) = float_less((const, 0x3f000000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3f000000, 4), (register, 0x5000, 4) | inferred |
| 65 | 0x4477ac | if ((unique, 0x2b00, 1)) goto (ram, 0x4477e0, 1) |  | (ram, 0x4477e0, 1), (unique, 0x2b00, 1) | inferred |
| 66 | 0x4477b4 | (register, 0x5000, 4) = (ram, 0x323cb0, 8)((ram, 0x9be728, 4), (unique, 0x49a00, 4)) | (register, 0x5000, 4) | (ram, 0x323cb0, 8), (ram, 0x9be728, 4), (unique, 0x49a00, 4) | inferred |
| 67 | 0x4477b4 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x9d, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x9d, 4) | inferred |
| 68 | 0x4477b8 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 69 | 0x4477bc | if ((register, 0x100, 1)) goto (ram, 0x4477e0, 1) |  | (ram, 0x4477e0, 1), (register, 0x100, 1) | inferred |
| 70 | 0x4477c0 | (register, 0x5000, 8) = (ram, 0x3208d0, 8)() | (register, 0x5000, 8) | (ram, 0x3208d0, 8) | inferred |
| 71 | 0x4477c0 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0xad, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0xad, 4) | inferred |
| 72 | 0x4477c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x4477c4 | (unique, 0x1000010f, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000010f, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 74 | 0x4477c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010f, 8), (const, 0x8, 8) | inferred |
| 75 | 0x4477cc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 76 | 0x4477cc | (unique, 0x1000012f, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x1000012f, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 77 | 0x4477cc | (unique, 0x100001e4, 8) = (unique, 0x100001dc, 8) + (register, 0x40a8, 8) | (unique, 0x100001e4, 8) | (unique, 0x100001dc, 8), (register, 0x40a8, 8) | exact |
| 78 | 0x4477cc | (unique, 0x100001dc, 8) = cast((unique, 0x1000012f, 8)) | (unique, 0x100001dc, 8) | (unique, 0x1000012f, 8) | inferred |
| 79 | 0x4477cc | (unique, 0xc000, 8) = cast((unique, 0x100001e4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e4, 8) | inferred |
| 80 | 0x4477d0 | (register, 0x5020, 8) = float2float((register, 0x5020, 4)) | (register, 0x5020, 8) | (register, 0x5020, 4) | inferred |
| 81 | 0x4477d4 | (register, 0x5000, 8) = float_sub((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 82 | 0x4477d8 | (register, 0x100, 1) = float_less((register, 0x5000, 8), (const, 0x3fd51eb860000000, 8)) | (register, 0x100, 1) | (register, 0x5000, 8), (const, 0x3fd51eb860000000, 8) | inferred |
| 83 | 0x4477dc | if ((register, 0x100, 1)) goto (ram, 0x447810, 1) |  | (ram, 0x447810, 1), (register, 0x100, 1) | inferred |
| 84 | 0x4477e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 85 | 0x4477e0 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 86 | 0x4477e0 | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0... | inferred |
| 87 | 0x4477e0 | (unique, 0x1000013f, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000013f, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 88 | 0x4477e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013f, 8), (const, 0x4, 8) | inferred |
| 89 | 0x4477e4 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 90 | 0x4477e8 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x14, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x14, 8) | exact |
| 91 | 0x4477ec | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 92 | 0x4477f0 | if ((register, 0x105, 1)) goto (ram, 0x447740, 1) |  | (ram, 0x447740, 1), (register, 0x105, 1) | inferred |
| 93 | 0x4477f4 | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 94 | 0x4477f8 | (ram, 0x9be728, 4) = copy((ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4) | inferred |
| 95 | 0x44780c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 96 | 0x44780c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 97 | 0x44780c | (ram, 0x9be728, 4) = copy((ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4) | inferred |
| 98 | 0x44780c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 99 | 0x44780c | (ram, 0x9be728, 4) = copy((ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4) | inferred |
| 100 | 0x44780c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 101 | 0x44780c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 102 | 0x44780c | (ram, 0x9be728, 4) = copy((ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4) | inferred |
| 103 | 0x44780c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x4476fc\n0x447720"]
    BB1["Block 1\n0x447724\n0x44773c"]
    BB2["Block 2\n0x447740\n0x447750"]
    BB3["Block 3\n0x447754\n0x44775c"]
    BB4["Block 4\n0x447760\n0x447768"]
    BB5["Block 5\n0x44776c\n0x447770"]
    BB6["Block 6\n0x447774\n0x447790"]
    BB7["Block 7\n0x4477f8\n0x447814"]
    BB8["Block 8\n0x447794\n0x44779c"]
    BB9["Block 9\n0x4477a0\n0x4477ac"]
    BB10["Block 10\n0x4477b0\n0x4477bc"]
    BB11["Block 11\n0x4477c0\n0x4477dc"]
    BB12["Block 12\n0x4477f8\n0x447814"]
    BB13["Block 13\n0x4477e0\n0x4477f0"]
    BB14["Block 14\n0x4477f4\n0x44780c"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB12
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4476fc | 0x447720 | 0 | 2 |
| 1 | 0x447724 | 0x44773c | 1 | 1 |
| 2 | 0x447740 | 0x447750 | 2 | 2 |
| 3 | 0x447754 | 0x44775c | 1 | 2 |
| 4 | 0x447760 | 0x447768 | 1 | 2 |
| 5 | 0x44776c | 0x447770 | 1 | 1 |
| 6 | 0x447774 | 0x447790 | 1 | 2 |
| 7 | 0x4477f8 | 0x447814 | 1 | 0 |
| 8 | 0x447794 | 0x44779c | 3 | 2 |
| 9 | 0x4477a0 | 0x4477ac | 1 | 2 |
| 10 | 0x4477b0 | 0x4477bc | 1 | 2 |
| 11 | 0x4477c0 | 0x4477dc | 1 | 2 |
| 12 | 0x4477f8 | 0x447814 | 1 | 0 |
| 13 | 0x4477e0 | 0x4477f0 | 5 | 2 |
| 14 | 0x4477f4 | 0x44780c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x4476fc\n0x447723"]
    BB1["Block 1\n0x447724\n0x44773f"]
    BB2["Block 2\n0x447740\n0x447753"]
    BB3["Block 3\n0x447754\n0x44775f"]
    BB4["Block 4\n0x447760\n0x44776b"]
    BB5["Block 5\n0x44776c\n0x447773"]
    BB6["Block 6\n0x447774\n0x447793"]
    BB7["Block 7\n0x447794\n0x44779f"]
    BB8["Block 8\n0x4477a0\n0x4477af"]
    BB9["Block 9\n0x4477b0\n0x4477bf"]
    BB10["Block 10\n0x4477c0\n0x4477df"]
    BB11["Block 11\n0x4477e0\n0x4477f3"]
    BB12["Block 12\n0x4477f4\n0x4477f7"]
    BB13["Block 13\n0x4477f8\n0x44780f"]
    BB14["Block 14\n0x447810\n0x447817"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"CONDITIONAL JUMP"| BB14
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB2
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB14 -->|"UNCONDITIONAL JUMP"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4476fc | 0x447723 | 10 |
| 1 | 0x447724 | 0x44773f | 7 |
| 2 | 0x447740 | 0x447753 | 5 |
| 3 | 0x447754 | 0x44775f | 3 |
| 4 | 0x447760 | 0x44776b | 3 |
| 5 | 0x44776c | 0x447773 | 2 |
| 6 | 0x447774 | 0x447793 | 8 |
| 7 | 0x447794 | 0x44779f | 3 |
| 8 | 0x4477a0 | 0x4477af | 4 |
| 9 | 0x4477b0 | 0x4477bf | 4 |
| 10 | 0x4477c0 | 0x4477df | 8 |
| 11 | 0x4477e0 | 0x4477f3 | 5 |
| 12 | 0x4477f4 | 0x4477f7 | 1 |
| 13 | 0x4477f8 | 0x44780f | 6 |
| 14 | 0x447810 | 0x447817 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 3 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 3 | 12 |
| 2 | 13 |
| 0 | 14 |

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
| call_arg | callee: (ram, 0x3208d0, 8) |
| call_arg | callee: (ram, 0x323cb0, 8) |
| call_arg | callee: (ram, 0x3208d0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    InternalIsDoubleTapped["InternalIsDoubleTapped"]
    LIB_GamepadState_callee["LIB_GamepadState"]
    InternalIsDoubleTapped -->|"call"| LIB_GamepadState_callee
    OS_TimeAccurate_callee["OS_TimeAccurate"]
    InternalIsDoubleTapped -->|"call"| OS_TimeAccurate_callee
    OS_GamepadAxis_callee["OS_GamepadAxis"]
    InternalIsDoubleTapped -->|"call"| OS_GamepadAxis_callee
    OS_TimeAccurate_callee["OS_TimeAccurate"]
    InternalIsDoubleTapped -->|"call"| OS_TimeAccurate_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LIB_GamepadState` | `—` | `0x31c9f0` | `0x447764` | No | Yes | LIB_GamepadState |
| `OS_TimeAccurate` | `—` | `0x3208d0` | `0x447774` | No | Yes | OS_TimeAccurate |
| `OS_GamepadAxis` | `—` | `0x323cb0` | `0x4477b4` | No | Yes | OS_GamepadAxis |
| `OS_TimeAccurate` | `—` | `0x3208d0` | `0x4477c0` | No | Yes | OS_TimeAccurate |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e430` | — | — | INDIRECTION | No | Yes |
| `0x8a62b8` | — | — | DATA | No | Yes |
| `0x925108` | — | — | DATA | No | Yes |
| `0x9251c8` | — | — | DATA | No | Yes |
| `0x925288` | — | — | DATA | No | Yes |
| `0x925348` | — | — | DATA | No | Yes |
| `0x925408` | — | — | DATA | No | Yes |
| `0x9254c8` | — | — | DATA | No | Yes |
| `0x925588` | — | — | DATA | No | Yes |
| `0x925648` | — | — | DATA | No | Yes |
| `0x925708` | — | — | DATA | No | Yes |
| `0x9257c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CHIDJoystick::InternalIsDoubleTapped | CHIDJoystick | WRITE | Yes | Yes |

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
