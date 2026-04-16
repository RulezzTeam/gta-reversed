# Function: `InternalIsPressed`

> **Qualified Name:** `CHIDJoystick::InternalIsPressed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4478d0` |
| **Signature** | `bool InternalIsPressed(CHIDJoystick * this, HIDMapping Mapping, float * pfValueOut)` |
| **Return Type** | `bool` |
| **Namespace** | `CHIDJoystick` |
| **Class** | `CHIDJoystick` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 88 |
| **Body Range** | `0x4478d0` .. `0x447a2f` |

## Function Metadata

**Comment:**

HIDJoystick.cpp:296
DWARF DIE: 28dd3c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool InternalIsPressed(CHIDJoystick * this, HIDMapping Mapping, float * pfValueOut)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4478d0
 * Qualified namespace: CHIDJoystick
 * Class / struct (namespace): CHIDJoystick
 * Signature: bool InternalIsPressed(CHIDJoystick * this, HIDMapping Mapping, float * pfValueOut)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LIB_GamepadState @ 0x31c9f0 | (global)
 * CALLEE: OS_GetDeviceInfo @ 0x31d040 | (global)
 * CALLEE: OS_GamepadAxis @ 0x323cb0 | (global)
 * CALLEE: LIB_KeyboardIsDown @ 0x3224e0 | (global)
 * TYPE: long | long
 * TYPE: CHIDJoystick * | CHIDJoystick
 * TYPE: ulong | ulong
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: JoystickButtonMapping * | JoystickButtonMapping
 * TYPE: HIDMapping * | HIDMapping
 * TYPE: OSPointerState | OSPointerState
 */

/* HIDJoystick.cpp:296
   DWARF DIE: 28dd3c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool InternalIsPressed(CHIDJoystick * this, HIDMapping Mapping, float *
   pfValueOut) */

bool __thiscall
CHIDJoystick::InternalIsPressed(CHIDJoystick *this,HIDMapping Mapping,float *pfValueOut)

{
  OSPointerState OVar1;
  int iVar2;
  uint uVar3;
  JoystickButtonMapping *pJVar4;
  HIDMapping *pHVar5;
  long lVar6;
  ulong uVar7;
  float fVar8;
  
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
        uVar3 = *(uint *)((long)&pJVar4->nButtonID + lVar6);
        if (0xf < (int)uVar3) {
          if (pfValueOut != (float *)0x0) {
            fVar8 = OS_GamepadAxis(CHID::currentInstanceIndex,uVar3);
            *pfValueOut = fVar8;
            uVar3 = *(uint *)((long)&((this->m_Mappings).dataPtr)->nButtonID + lVar6);
          }
          fVar8 = OS_GamepadAxis(CHID::currentInstanceIndex,uVar3);
          return 0.1 < ABS(fVar8);
        }
                    /* Begin: lexical_block_0_2
                       Unresolved local var: OSPointerState state@[???] */
        OVar1 = LIB_GamepadState(CHID::currentInstanceIndex,uVar3);
        if (pfValueOut != (float *)0x0) {
          fVar8 = 1.0;
          if ((OVar1 | OSPS_ButtonUp) != OSPS_ButtonDown) {
            fVar8 = 0.0;
          }
          *pfValueOut = fVar8;
        }
        if ((OVar1 | OSPS_ButtonUp) == OSPS_ButtonDown) {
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
        if (iVar2 == 0) {
          return false;
        }
        this->m_bContextButtonActive = true;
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
| 0 | `0x4478ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x4478ec` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4478ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000060, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4478f8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x4478f8` | **CBRANCH** | `` | `(ram, 0x44796c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x447904` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x447908` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x447910` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 8 | `0x447914` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x447914` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x447914` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x447914` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x447914` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x447914` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x447914` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000070, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x44791c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x44791c` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x44791c` | **INT_ADD** | `(unique, 0x10000168, 8)` | `(unique, 0x10000160, 8), (register, 0x40b8, 8)` | Integer addition |
| 18 | `0x44791c` | **CAST** | `(unique, 0x10000160, 8)` | `(unique, 0x10000090, 8)` | Type cast without changing bit representation |
| 19 | `0x44791c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000168, 8)` | Type cast without changing bit representation |
| 20 | `0x447920` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 21 | `0x447924` | **CBRANCH** | `` | `(ram, 0x44795c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x447928` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 23 | `0x447928` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x447928` | **INT_ADD** | `(unique, 0x10000178, 8)` | `(unique, 0x10000170, 8), (register, 0x40b8, 8)` | Integer addition |
| 25 | `0x447928` | **CAST** | `(unique, 0x10000170, 8)` | `(unique, 0x100000a0, 8)` | Type cast without changing bit representation |
| 26 | `0x447928` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000178, 8)` | Type cast without changing bit representation |
| 27 | `0x447930` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0xf, 4), (unique, 0x10000180, 4)` | Signed integer less-than (<) |
| 28 | `0x447930` | **CBRANCH** | `` | `(ram, 0x4479cc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 29 | `0x447930` | **CAST** | `(unique, 0x10000180, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 30 | `0x447938` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c9f0, 8), (ram, 0x9be728, 4), (unique, 0x49a00, 4)` | Direct function call |
| 31 | `0x447938` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x44793c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise OR |
| 33 | `0x447940` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x447940` | **CBRANCH** | `` | `(ram, 0x447950, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x447944` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 36 | `0x447948` | **CBRANCH** | `` | `(ram, 0x44794c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x447948` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 38 | `0x447948` | **COPY** | `(unique, 0x1000015c, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 39 | `0x44794c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4)` | Store value to memory address |
| 40 | `0x44794c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000015c, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x44794c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x447950` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 43 | `0x447950` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x447954` | **CBRANCH** | `` | `(ram, 0x447a04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x447958` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x447958` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x447958` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x44795c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 49 | `0x44795c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x44795c` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x447960` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 52 | `0x447960` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (unique, 0xab00, 8)` | Unsigned integer less-than (<) |
| 53 | `0x447964` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x14, 8)` | Integer addition |
| 54 | `0x447968` | **CBRANCH** | `` | `(ram, 0x447914, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 55 | `0x44796c` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x447970` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d040, 8), (const, 0x1, 4)` | Direct function call |
| 57 | `0x447970` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x447974` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 59 | `0x447974` | **CBRANCH** | `` | `(ram, 0x447998, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 60 | `0x44797c` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 61 | `0x447994` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 62 | `0x447994` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 63 | `0x447994` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 64 | `0x447994` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x5a00, 1)` | Direct copy/assignment of a value |
| 65 | `0x447994` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 66 | `0x447994` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 67 | `0x447994` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 68 | `0x447994` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 69 | `0x447994` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 70 | `0x447994` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 71 | `0x447994` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 72 | `0x447994` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 73 | `0x447994` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 74 | `0x447994` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 75 | `0x447994` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 76 | `0x447994` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 77 | `0x447994` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 78 | `0x447994` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 79 | `0x447998` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 80 | `0x447998` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 81 | `0x447998` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x447998` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x44799c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 84 | `0x44799c` | **CBRANCH** | `` | `(ram, 0x447978, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 85 | `0x4479a0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 86 | `0x4479a0` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x4479a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4479a4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 89 | `0x4479a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4479ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 91 | `0x4479ac` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x4479ac` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x4479b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 94 | `0x4479b4` | **CBRANCH** | `` | `(ram, 0x447a0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 95 | `0x4479b8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 96 | `0x4479bc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 97 | `0x4479c0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x4479c4` | **CBRANCH** | `` | `(ram, 0x4479ac, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 99 | `0x4479cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 100 | `0x4479cc` | **CBRANCH** | `` | `(ram, 0x4479e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 101 | `0x4479d4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x323cb0, 8), (ram, 0x9be728, 4), (unique, 0x49a00, 4)` | Direct function call |
| 102 | `0x4479d4` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4479d8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4)` | Store value to memory address |
| 104 | `0x4479d8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4479dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 106 | `0x4479dc` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x4479dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x4479e0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 109 | `0x4479e0` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x4479e0` | **INT_ADD** | `(unique, 0x1000018c, 8)` | `(unique, 0x10000184, 8), (register, 0x40b8, 8)` | Integer addition |
| 111 | `0x4479e0` | **CAST** | `(unique, 0x10000184, 8)` | `(unique, 0x10000100, 8)` | Type cast without changing bit representation |
| 112 | `0x4479e0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000018c, 8)` | Type cast without changing bit representation |
| 113 | `0x4479e4` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x4479e4` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x4479e8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x323cb0, 8), (ram, 0x9be728, 4), (register, 0x4008, 4)` | Direct function call |
| 116 | `0x4479e8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x4479f4` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 118 | `0x4479fc` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0x3dcccccd, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 119 | `0x447a0c` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000118, 8)` | Load value from memory address |
| 120 | `0x447a0c` | **PTRADD** | `(unique, 0x10000194, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x447a0c` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x447a0c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000194, 8)` | Type cast without changing bit representation |
| 123 | `0x447a10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49100, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 124 | `0x447a14` | **CBRANCH** | `` | `(ram, 0x447978, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 125 | `0x447a20` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3224e0, 8), (const, 0x1, 4)` | Direct function call |
| 126 | `0x447a20` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x447a24` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 128 | `0x447a24` | **CBRANCH** | `` | `(ram, 0x447978, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 129 | `0x447a28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 130 | `0x447a28` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x447a28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |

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
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESS | Floating-point less-than |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar6 | (unique, 0x23700, 8) | ? | — | 171 | 766 | 595 |
| lVar6 | (register, 0x40b8, 8) | ? | — | 171 | 1187 | 1016 |
| lVar6 | (register, 0x40b8, 8) | ? | — | 46 | 766 | 720 |
| this | (register, 0x4000, 8) | ? | — | 1166 | 1190 | 24 |
| uVar7 | (unique, 0x23700, 8) | ? | — | 152 | 769 | 617 |
| uVar7 | (unique, 0x23700, 8) | ? | — | 253 | 719 | 466 |
| uVar7 | (register, 0x4048, 8) | ? | — | 253 | 719 | 466 |
| uVar7 | (register, 0x4048, 8) | ? | — | 229 | 719 | 490 |
| uVar7 | (register, 0x40c0, 8) | ? | — | 152 | 769 | 617 |
| uVar7 | (register, 0x40c0, 8) | ? | — | 47 | 769 | 722 |
| fVar8 | (unique, 0x1000015c, 4) | ? | — | 782 | 1226 | 444 |
| fVar8 | (register, 0x5000, 4) | ? | — | 309 | 311 | 2 |
| fVar8 | (register, 0x5000, 4) | ? | — | 324 | 332 | 8 |
| fVar8 | (register, 0x5000, 4) | ? | — | 134 | 782 | 648 |
| fVar8 | (register, 0x5000, 4) | ? | — | 128 | 782 | 654 |
| iVar2 | (register, 0x4000, 4) | ? | — | 179 | 180 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 294 | 295 | 1 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 37 | 977 | 940 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 147 | 978 | 831 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 223 | 225 | 2 |
| uVar3 | (unique, 0x49a00, 4) | ? | — | 86 | 1231 | 1145 |
| uVar3 | (unique, 0x49a00, 4) | ? | — | 318 | 988 | 670 |
| uVar3 | (register, 0x4008, 4) | ? | — | 324 | 988 | 664 |
| uVar3 | (register, 0x4040, 4) | ? | — | 977 | 978 | 1 |
| uVar3 | (register, 0x4040, 4) | ? | — | 156 | 978 | 822 |
| pJVar4 | (register, 0x4048, 8) | ? | — | 60 | 1174 | 1114 |
| pHVar5 | (unique, 0x23700, 8) | ? | — | 734 | 1182 | 448 |
| pHVar5 | (unique, 0x23700, 8) | ? | — | 734 | 1183 | 449 |
| pHVar5 | (register, 0x4050, 8) | ? | — | 238 | 1188 | 950 |
| Mapping | (register, 0x4008, 4) | ? | — | 75 | 244 | 169 |
| pfValueOut | (register, 0x4010, 8) | ? | — | 109 | 311 | 202 |
| OVar1 | (register, 0x4000, 4) | ? | — | 106 | 107 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CHIDJoystick * | 1 |
| Mapping | HIDMapping | 1 |
| pfValueOut | float * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar6 | (register, 0x40b8, 8) | 0x447914 | INT_ADD@0x44791c, INT_ADD@0x447928, INT_ADD@0x4479e0, INT_ADD@0x447964 |
| uVar7 | (register, 0x4048, 8) | 0x4479ac | INT_ADD@0x4479b8 |
| uVar7 | (register, 0x40c0, 8) | 0x447914 | INT_ADD@0x44795c |
| fVar8 | (register, 0x5000, 4) | 0x44794c | STORE@0x44794c |
| uVar3 | (register, 0x4008, 4) | 0x4479e4 | CALL@0x4479e8 |
| uVar3 | (register, 0x4040, 4) | 0x447914 | MULTIEQUAL@0x44795c |
| uVar3 | (register, 0x4040, 4) | 0x44795c | MULTIEQUAL@0x447914, INT_ZEXT@0x447960 |
| pHVar5 | (register, 0x4050, 8) | 0x4479ac | LOAD@0x4479ac, PTRADD@0x447a0c, PTRADD@0x4479c0 |

### SSA Def-Use Graph

Nodes: 32 | Edges: 85

## Decompiler AST

Nodes: 291 | Edges: 290

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4478d0 | — |
| block_1 | BlockNode | B1 | 0x4478fc | — |
| block_2 | BlockNode | B2 | 0x447914 | — |
| block_3 | BlockNode | B3 | 0x447928 | — |
| block_4 | BlockNode | B4 | 0x4479cc | — |
| block_5 | BlockNode | B5 | 0x4479d0 | — |
| block_6 | BlockNode | B6 | 0x44797c | — |
| block_7 | BlockNode | B7 | 0x447934 | — |
| block_8 | BlockNode | B8 | 0x447944 | — |
| block_9 | BlockNode | B9 | 0x447948 | — |
| block_10 | BlockNode | B10 | 0x44794c | — |
| block_11 | BlockNode | B11 | 0x447950 | — |
| block_12 | BlockNode | B12 | 0x44797c | — |
| block_13 | BlockNode | B13 | 0x447958 | — |
| block_14 | BlockNode | B14 | 0x44795c | — |
| block_15 | BlockNode | B15 | 0x44796c | — |
| block_16 | BlockNode | B16 | 0x447998 | — |
| block_17 | BlockNode | B17 | 0x4479a0 | — |
| block_18 | BlockNode | B18 | 0x4479ac | — |
| block_19 | BlockNode | B19 | 0x447a0c | — |
| block_20 | BlockNode | B20 | 0x447a18 | — |
| block_21 | BlockNode | B21 | 0x44797c | — |
| block_22 | BlockNode | B22 | 0x447978 | — |
| block_23 | BlockNode | B23 | 0x447978 | — |
| block_24 | BlockNode | B24 | 0x4479b8 | — |
| block_25 | BlockNode | B25 | 0x447978 | — |
| stmt_0 | StmtNode | load | 0x4478ec | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4478ec | 1 |
| expr_3 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4478ec | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000060, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4478f8 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x4478f8 | 4 |
| expr_9 | ExprNode | None (ram, 0x44796c, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x447904 | 5 |
| expr_11 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x447908 | 6 |
| expr_13 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x447910 | 7 |
| expr_15 | ExprNode | (register, 0x5120, 4) (const, 0x3f800000, 4) | — | — |
| stmt_16 | StmtNode | load | 0x447914 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x447914 | 9 |
| expr_19 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x447914 | 10 |
| expr_21 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x447914 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x447914 | 12 |
| expr_25 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (ram, 0x9be728, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x447914 | 13 |
| expr_27 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x447914 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000070, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | load | 0x44791c | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x44791c | 16 |
| expr_33 | ExprNode | (unique, 0x10000090, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x44791c | 17 |
| expr_35 | ExprNode | (unique, 0x10000168, 8) (unique, 0x10000160, 8), (register, 0x40b8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x44791c | 18 |
| expr_37 | ExprNode | (unique, 0x10000160, 8) (unique, 0x10000090, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x44791c | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000168, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x447920 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x447924 | 21 |
| expr_43 | ExprNode | None (ram, 0x44795c, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | load | 0x447928 | 22 |
| expr_45 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x447928 | 23 |
| expr_47 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x447928 | 24 |
| expr_49 | ExprNode | (unique, 0x10000178, 8) (unique, 0x10000170, 8), (register, 0x40b8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x447928 | 25 |
| expr_51 | ExprNode | (unique, 0x10000170, 8) (unique, 0x100000a0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x447928 | 26 |
| expr_53 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000178, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x447930 | 27 |
| expr_55 | ExprNode | (unique, 0x2800, 1) (const, 0xf, 4), (unique, 0x10000180, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x447930 | 28 |
| expr_57 | ExprNode | None (ram, 0x4479cc, 1), (unique, 0x2800, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x447930 | 29 |
| expr_59 | ExprNode | (unique, 0x10000180, 4) (unique, 0x49a00, 4) | — | — |
| stmt_60 | StmtNode | call | 0x447938 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (ram, 0x31c9f0, 8), (ram, 0x9be728, 4), (unique, 0x49a0... | — | — |
| stmt_62 | StmtNode | assignment | 0x447938 | 31 |
| expr_63 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x6a, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x44793c | 32 |
| expr_65 | ExprNode | (unique, 0x59b00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x447940 | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x447940 | 34 |
| expr_69 | ExprNode | None (ram, 0x447950, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x447944 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x3, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x447948 | 36 |
| expr_73 | ExprNode | None (ram, 0x44794c, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x447948 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x447948 | 38 |
| expr_77 | ExprNode | (unique, 0x1000015c, 4) (register, 0x5120, 4) | — | — |
| stmt_78 | StmtNode | store | 0x44794c | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x44794c | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (unique, 0x1000015c, 4), (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x44794c | 41 |
| expr_83 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x86, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x447950 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x3, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x447950 | 43 |
| expr_87 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (ram, 0x9be728, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x447954 | 44 |
| expr_89 | ExprNode | None (ram, 0x447a04, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | load | 0x447958 | 45 |
| expr_91 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x447958 | 46 |
| expr_93 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x447958 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b0, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x44795c | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x1, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x44795c | 49 |
| expr_99 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x48f00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x44795c | 50 |
| expr_101 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (ram, 0x9be728, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x447960 | 51 |
| expr_103 | ExprNode | (unique, 0xab00, 8) (register, 0x4040, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x447960 | 52 |
| expr_105 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (unique, 0xab00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x447964 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x14, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x447968 | 54 |
| expr_109 | ExprNode | None (ram, 0x447914, 1), (register, 0x105, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x44796c | 55 |
| expr_111 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (ram, 0x9be728, 4) | — | — |
| stmt_112 | StmtNode | call | 0x447970 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 4) (ram, 0x31d040, 8), (const, 0x1, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x447970 | 57 |
| expr_115 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0xb3, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x447974 | 58 |
| expr_117 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x447974 | 59 |
| expr_119 | ExprNode | None (ram, 0x447998, 1), (unique, 0x31500, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x44797c | 60 |
| expr_121 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4) | — | — |
| stmt_122 | StmtNode | return | 0x447994 | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x447994 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x447994 | 63 |
| expr_127 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x447994 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 1) (unique, 0x5a00, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x447994 | 65 |
| expr_131 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4) | — | — |
| stmt_132 | StmtNode | return | 0x447994 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x447994 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x447994 | 68 |
| expr_137 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4) | — | — |
| stmt_138 | StmtNode | return | 0x447994 | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x447994 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x447994 | 71 |
| expr_143 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4) | — | — |
| stmt_144 | StmtNode | return | 0x447994 | 72 |
| expr_145 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x447994 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x447994 | 74 |
| expr_149 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4) | — | — |
| stmt_150 | StmtNode | return | 0x447994 | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x447994 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x447994 | 77 |
| expr_155 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4) | — | — |
| stmt_156 | StmtNode | return | 0x447994 | 78 |
| expr_157 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_158 | StmtNode | load | 0x447998 | 79 |
| expr_159 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x447998 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x447998 | 81 |
| expr_163 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x447998 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c0, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x44799c | 83 |
| expr_167 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x44799c | 84 |
| expr_169 | ExprNode | None (ram, 0x447978, 1), (unique, 0x31500, 1) | — | — |
| stmt_170 | StmtNode | load | 0x4479a0 | 85 |
| expr_171 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4479a0 | 86 |
| expr_173 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4479a0 | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d0, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4479a4 | 88 |
| expr_177 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4479a8 | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_180 | StmtNode | load | 0x4479ac | 90 |
| expr_181 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4479ac | 91 |
| expr_183 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4479ac | 92 |
| expr_185 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4479b0 | 93 |
| expr_187 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x4479b4 | 94 |
| expr_189 | ExprNode | None (ram, 0x447a0c, 1), (register, 0x108, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x4479b8 | 95 |
| expr_191 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4479bc | 96 |
| expr_193 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4479c0 | 97 |
| expr_195 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | branch | 0x4479c4 | 98 |
| expr_197 | ExprNode | None (ram, 0x4479ac, 1), (register, 0x105, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x4479cc | 99 |
| expr_199 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x4479cc | 100 |
| expr_201 | ExprNode | None (ram, 0x4479e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_202 | StmtNode | call | 0x4479d4 | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (ram, 0x323cb0, 8), (ram, 0x9be728, 4), (unique, 0x49a0... | — | — |
| stmt_204 | StmtNode | assignment | 0x4479d4 | 102 |
| expr_205 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x135, 4) | — | — |
| stmt_206 | StmtNode | store | 0x4479d8 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4479d8 | 104 |
| expr_209 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x137, 4) | — | — |
| stmt_210 | StmtNode | load | 0x4479dc | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4479dc | 106 |
| expr_213 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4479dc | 107 |
| expr_215 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f0, 8), (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | load | 0x4479e0 | 108 |
| expr_217 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4479e0 | 109 |
| expr_219 | ExprNode | (unique, 0x10000100, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4479e0 | 110 |
| expr_221 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x10000184, 8), (register, 0x40b8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4479e0 | 111 |
| expr_223 | ExprNode | (unique, 0x10000184, 8) (unique, 0x10000100, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4479e0 | 112 |
| expr_225 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000018c, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4479e4 | 113 |
| expr_227 | ExprNode | (register, 0x4008, 4) (unique, 0x49a00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4479e4 | 114 |
| expr_229 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (ram, 0x9be728, 4) | — | — |
| stmt_230 | StmtNode | call | 0x4479e8 | 115 |
| expr_231 | ExprNode | (register, 0x5000, 4) (ram, 0x323cb0, 8), (ram, 0x9be728, 4), (register, 0x40... | — | — |
| stmt_232 | StmtNode | assignment | 0x4479e8 | 116 |
| expr_233 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x144, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4479f4 | 117 |
| expr_235 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4479fc | 118 |
| expr_237 | ExprNode | (unique, 0x5a00, 1) (const, 0x3dcccccd, 4), (register, 0x5000, 4) | — | — |
| stmt_238 | StmtNode | load | 0x447a0c | 119 |
| expr_239 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x10000118, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x447a0c | 120 |
| expr_241 | ExprNode | (unique, 0x10000194, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_242 | StmtNode | assignment | 0x447a0c | 121 |
| expr_243 | ExprNode | (unique, 0x10000118, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x447a0c | 122 |
| expr_245 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000194, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x447a10 | 123 |
| expr_247 | ExprNode | (register, 0x108, 1) (unique, 0x49100, 4), (const, 0x4, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x447a14 | 124 |
| expr_249 | ExprNode | None (ram, 0x447978, 1), (register, 0x108, 1) | — | — |
| stmt_250 | StmtNode | call | 0x447a20 | 125 |
| expr_251 | ExprNode | (register, 0x4000, 4) (ram, 0x3224e0, 8), (const, 0x1, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x447a20 | 126 |
| expr_253 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x126, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x447a24 | 127 |
| expr_255 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x447a24 | 128 |
| expr_257 | ExprNode | None (ram, 0x447978, 1), (unique, 0x31500, 1) | — | — |
| stmt_258 | StmtNode | store | 0x447a28 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x447a28 | 130 |
| expr_261 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x12b, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x447a28 | 131 |
| expr_263 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4478ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x4478ec | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x4478ec | (unique, 0xc000, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000060, 8), (const, 0x4, 8) | inferred |
| 3 | 0x4478f8 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x4478f8 | if ((unique, 0x31500, 1)) goto (ram, 0x44796c, 1) |  | (ram, 0x44796c, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x447904 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x447908 | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x447910 | (register, 0x5120, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5120, 4) | (const, 0x3f800000, 4) | inferred |
| 8 | 0x447914 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x447914 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x447914 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x447914 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 12 | 0x447914 | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 13 | 0x447914 | (unique, 0x10000070, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 14 | 0x447914 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000070, 8), (const, 0x8, 8) | inferred |
| 15 | 0x44791c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x44791c | (unique, 0x10000090, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x10000090, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 17 | 0x44791c | (unique, 0x10000168, 8) = (unique, 0x10000160, 8) + (register, 0x40b8, 8) | (unique, 0x10000168, 8) | (unique, 0x10000160, 8), (register, 0x40b8, 8) | exact |
| 18 | 0x44791c | (unique, 0x10000160, 8) = cast((unique, 0x10000090, 8)) | (unique, 0x10000160, 8) | (unique, 0x10000090, 8) | inferred |
| 19 | 0x44791c | (unique, 0xc000, 8) = cast((unique, 0x10000168, 8)) | (unique, 0xc000, 8) | (unique, 0x10000168, 8) | inferred |
| 20 | 0x447920 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 21 | 0x447924 | if ((register, 0x108, 1)) goto (ram, 0x44795c, 1) |  | (ram, 0x44795c, 1), (register, 0x108, 1) | inferred |
| 22 | 0x447928 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 23 | 0x447928 | (unique, 0x100000a0, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 24 | 0x447928 | (unique, 0x10000178, 8) = (unique, 0x10000170, 8) + (register, 0x40b8, 8) | (unique, 0x10000178, 8) | (unique, 0x10000170, 8), (register, 0x40b8, 8) | exact |
| 25 | 0x447928 | (unique, 0x10000170, 8) = cast((unique, 0x100000a0, 8)) | (unique, 0x10000170, 8) | (unique, 0x100000a0, 8) | inferred |
| 26 | 0x447928 | (unique, 0xe300, 8) = cast((unique, 0x10000178, 8)) | (unique, 0xe300, 8) | (unique, 0x10000178, 8) | inferred |
| 27 | 0x447930 | (unique, 0x2800, 1) = int_sless((const, 0xf, 4), (unique, 0x10000180, 4)) | (unique, 0x2800, 1) | (const, 0xf, 4), (unique, 0x10000180, 4) | inferred |
| 28 | 0x447930 | if ((unique, 0x2800, 1)) goto (ram, 0x4479cc, 1) |  | (ram, 0x4479cc, 1), (unique, 0x2800, 1) | inferred |
| 29 | 0x447930 | (unique, 0x10000180, 4) = cast((unique, 0x49a00, 4)) | (unique, 0x10000180, 4) | (unique, 0x49a00, 4) | inferred |
| 30 | 0x447938 | (register, 0x4000, 4) = (ram, 0x31c9f0, 8)((ram, 0x9be728, 4), (unique, 0x49a00, 4)) | (register, 0x4000, 4) | (ram, 0x31c9f0, 8), (ram, 0x9be728, 4), (unique, 0x49a00, 4) | inferred |
| 31 | 0x447938 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x6a, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x6a, 4) | inferred |
| 32 | 0x44793c | (unique, 0x59b00, 4) = int_or((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 33 | 0x447940 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 34 | 0x447940 | if ((unique, 0x31600, 1)) goto (ram, 0x447950, 1) |  | (ram, 0x447950, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x447944 | (register, 0x108, 1) = int_notequal((unique, 0x59b00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x3, 4) | inferred |
| 36 | 0x447948 | if ((register, 0x108, 1)) goto (ram, 0x44794c, 1) |  | (ram, 0x44794c, 1), (register, 0x108, 1) | inferred |
| 37 | 0x447948 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 38 | 0x447948 | (unique, 0x1000015c, 4) = copy((register, 0x5120, 4)) | (unique, 0x1000015c, 4) | (register, 0x5120, 4) | inferred |
| 39 | 0x44794c | *((register, 0x4010, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | exact |
| 40 | 0x44794c | (register, 0x5000, 4) = phi((unique, 0x1000015c, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x1000015c, 4), (register, 0x5000, 4) | inferred |
| 41 | 0x44794c | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x86, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x86, 4) | inferred |
| 42 | 0x447950 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x3, 4) | inferred |
| 43 | 0x447950 | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 44 | 0x447954 | if ((register, 0x108, 1)) goto (ram, 0x447a04, 1) |  | (ram, 0x447a04, 1), (register, 0x108, 1) | inferred |
| 45 | 0x447958 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x447958 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 47 | 0x447958 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b0, 8), (const, 0x4, 8) | inferred |
| 48 | 0x44795c | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 49 | 0x44795c | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 50 | 0x44795c | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 51 | 0x447960 | (unique, 0xab00, 8) = int_zext((register, 0x4040, 4)) | (unique, 0xab00, 8) | (register, 0x4040, 4) | inferred |
| 52 | 0x447960 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (unique, 0xab00, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (unique, 0xab00, 8) | inferred |
| 53 | 0x447964 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x14, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x14, 8) | exact |
| 54 | 0x447968 | if ((register, 0x105, 1)) goto (ram, 0x447914, 1) |  | (ram, 0x447914, 1), (register, 0x105, 1) | inferred |
| 55 | 0x44796c | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 56 | 0x447970 | (register, 0x4000, 4) = (ram, 0x31d040, 8)((const, 0x1, 4)) | (register, 0x4000, 4) | (ram, 0x31d040, 8), (const, 0x1, 4) | inferred |
| 57 | 0x447970 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0xb3, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0xb3, 4) | inferred |
| 58 | 0x447974 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 59 | 0x447974 | if ((unique, 0x31500, 1)) goto (ram, 0x447998, 1) |  | (ram, 0x447998, 1), (unique, 0x31500, 1) | inferred |
| 60 | 0x44797c | (ram, 0x9be728, 4) = copy((ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4) | inferred |
| 61 | 0x447994 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 62 | 0x447994 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 63 | 0x447994 | (ram, 0x9be728, 4) = copy((ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4) | inferred |
| 64 | 0x447994 | (register, 0x4000, 1) = copy((unique, 0x5a00, 1)) | (register, 0x4000, 1) | (unique, 0x5a00, 1) | inferred |
| 65 | 0x447994 | (ram, 0x9be728, 4) = copy((ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4) | inferred |
| 66 | 0x447994 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 67 | 0x447994 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 68 | 0x447994 | (ram, 0x9be728, 4) = copy((ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4) | inferred |
| 69 | 0x447994 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 70 | 0x447994 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 71 | 0x447994 | (ram, 0x9be728, 4) = copy((ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4) | inferred |
| 72 | 0x447994 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 73 | 0x447994 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 74 | 0x447994 | (ram, 0x9be728, 4) = copy((ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4) | inferred |
| 75 | 0x447994 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 76 | 0x447994 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 77 | 0x447994 | (ram, 0x9be728, 4) = copy((ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4) | inferred |
| 78 | 0x447994 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 79 | 0x447998 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 80 | 0x447998 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 81 | 0x447998 | (unique, 0x100000c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 82 | 0x447998 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c0, 8), (const, 0x4, 8) | inferred |
| 83 | 0x44799c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 84 | 0x44799c | if ((unique, 0x31500, 1)) goto (ram, 0x447978, 1) |  | (ram, 0x447978, 1), (unique, 0x31500, 1) | inferred |
| 85 | 0x4479a0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 86 | 0x4479a0 | (unique, 0x100000d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 87 | 0x4479a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d0, 8), (const, 0x8, 8) | inferred |
| 88 | 0x4479a4 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 89 | 0x4479a8 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 90 | 0x4479ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 91 | 0x4479ac | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 92 | 0x4479ac | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 93 | 0x4479b0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 94 | 0x4479b4 | if ((register, 0x108, 1)) goto (ram, 0x447a0c, 1) |  | (ram, 0x447a0c, 1), (register, 0x108, 1) | inferred |
| 95 | 0x4479b8 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 96 | 0x4479bc | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 97 | 0x4479c0 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 98 | 0x4479c4 | if ((register, 0x105, 1)) goto (ram, 0x4479ac, 1) |  | (ram, 0x4479ac, 1), (register, 0x105, 1) | inferred |
| 99 | 0x4479cc | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 100 | 0x4479cc | if ((unique, 0x31600, 1)) goto (ram, 0x4479e4, 1) |  | (ram, 0x4479e4, 1), (unique, 0x31600, 1) | inferred |
| 101 | 0x4479d4 | (register, 0x5000, 4) = (ram, 0x323cb0, 8)((ram, 0x9be728, 4), (unique, 0x49a00, 4)) | (register, 0x5000, 4) | (ram, 0x323cb0, 8), (ram, 0x9be728, 4), (unique, 0x49a00, 4) | inferred |
| 102 | 0x4479d4 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x135, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x135, 4) | inferred |
| 103 | 0x4479d8 | *((register, 0x4010, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | exact |
| 104 | 0x4479d8 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x137, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x137, 4) | inferred |
| 105 | 0x4479dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 106 | 0x4479dc | (unique, 0x100000f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000f0, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 107 | 0x4479dc | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f0, 8), (const, 0x8, 8) | inferred |
| 108 | 0x4479e0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 109 | 0x4479e0 | (unique, 0x10000100, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 110 | 0x4479e0 | (unique, 0x1000018c, 8) = (unique, 0x10000184, 8) + (register, 0x40b8, 8) | (unique, 0x1000018c, 8) | (unique, 0x10000184, 8), (register, 0x40b8, 8) | exact |
| 111 | 0x4479e0 | (unique, 0x10000184, 8) = cast((unique, 0x10000100, 8)) | (unique, 0x10000184, 8) | (unique, 0x10000100, 8) | inferred |
| 112 | 0x4479e0 | (unique, 0xe300, 8) = cast((unique, 0x1000018c, 8)) | (unique, 0xe300, 8) | (unique, 0x1000018c, 8) | inferred |
| 113 | 0x4479e4 | (register, 0x4008, 4) = phi((unique, 0x49a00, 4), (unique, 0x49a00, 4)) | (register, 0x4008, 4) | (unique, 0x49a00, 4), (unique, 0x49a00, 4) | inferred |
| 114 | 0x4479e4 | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 115 | 0x4479e8 | (register, 0x5000, 4) = (ram, 0x323cb0, 8)((ram, 0x9be728, 4), (register, 0x4008, 4)) | (register, 0x5000, 4) | (ram, 0x323cb0, 8), (ram, 0x9be728, 4), (register, 0x4008, 4) | inferred |
| 116 | 0x4479e8 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x144, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x144, 4) | inferred |
| 117 | 0x4479f4 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 118 | 0x4479fc | (unique, 0x5a00, 1) = float_less((const, 0x3dcccccd, 4), (register, 0x5000, 4)) | (unique, 0x5a00, 1) | (const, 0x3dcccccd, 4), (register, 0x5000, 4) | inferred |
| 119 | 0x447a0c | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000118, 8) | exact |
| 120 | 0x447a0c | (unique, 0x10000194, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x10000194, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 121 | 0x447a0c | (unique, 0x10000118, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 122 | 0x447a0c | (unique, 0xcb00, 8) = cast((unique, 0x10000194, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000194, 8) | inferred |
| 123 | 0x447a10 | (register, 0x108, 1) = int_notequal((unique, 0x49100, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x49100, 4), (const, 0x4, 4) | inferred |
| 124 | 0x447a14 | if ((register, 0x108, 1)) goto (ram, 0x447978, 1) |  | (ram, 0x447978, 1), (register, 0x108, 1) | inferred |
| 125 | 0x447a20 | (register, 0x4000, 4) = (ram, 0x3224e0, 8)((const, 0x1, 4)) | (register, 0x4000, 4) | (ram, 0x3224e0, 8), (const, 0x1, 4) | inferred |
| 126 | 0x447a20 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x126, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x126, 4) | inferred |
| 127 | 0x447a24 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 128 | 0x447a24 | if ((unique, 0x31500, 1)) goto (ram, 0x447978, 1) |  | (ram, 0x447978, 1), (unique, 0x31500, 1) | inferred |
| 129 | 0x447a28 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 130 | 0x447a28 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x12b, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x12b, 4) | inferred |
| 131 | 0x447a28 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x4478d0\n0x4478f8"]
    BB1["Block 1\n0x4478fc\n0x447910"]
    BB2["Block 2\n0x447914\n0x447924"]
    BB3["Block 3\n0x447928\n0x447930"]
    BB4["Block 4\n0x4479cc\n0x4479cc"]
    BB5["Block 5\n0x4479d0\n0x4479e0"]
    BB6["Block 6\n0x44797c\n0x447a00"]
    BB7["Block 7\n0x447934\n0x447940"]
    BB8["Block 8\n0x447944\n0x447948"]
    BB9["Block 9\n0x447948\n0x447948"]
    BB10["Block 10\n0x44794c\n0x44794c"]
    BB11["Block 11\n0x447950\n0x447954"]
    BB12["Block 12\n0x44797c\n0x447a08"]
    BB13["Block 13\n0x447958\n0x447958"]
    BB14["Block 14\n0x44795c\n0x447968"]
    BB15["Block 15\n0x44796c\n0x447974"]
    BB16["Block 16\n0x447998\n0x44799c"]
    BB17["Block 17\n0x4479a0\n0x4479a8"]
    BB18["Block 18\n0x4479ac\n0x4479b4"]
    BB19["Block 19\n0x447a0c\n0x447a14"]
    BB20["Block 20\n0x447a18\n0x447a24"]
    BB21["Block 21\n0x44797c\n0x447a2c"]
    BB22["Block 22\n0x447978\n0x447994"]
    BB23["Block 23\n0x447978\n0x447994"]
    BB24["Block 24\n0x4479b8\n0x4479c4"]
    BB25["Block 25\n0x447978\n0x447994"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB21
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB21
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB21
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB2
    BB15 -->|"branch false"| BB25
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB25
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB24
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB25
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4478d0 | 0x4478f8 | 0 | 2 |
| 1 | 0x4478fc | 0x447910 | 1 | 1 |
| 2 | 0x447914 | 0x447924 | 2 | 2 |
| 3 | 0x447928 | 0x447930 | 1 | 2 |
| 4 | 0x4479cc | 0x4479cc | 1 | 2 |
| 5 | 0x4479d0 | 0x4479e0 | 1 | 1 |
| 6 | 0x44797c | 0x447a00 | 2 | 0 |
| 7 | 0x447934 | 0x447940 | 1 | 2 |
| 8 | 0x447944 | 0x447948 | 1 | 2 |
| 9 | 0x447948 | 0x447948 | 1 | 1 |
| 10 | 0x44794c | 0x44794c | 2 | 1 |
| 11 | 0x447950 | 0x447954 | 2 | 2 |
| 12 | 0x44797c | 0x447a08 | 1 | 0 |
| 13 | 0x447958 | 0x447958 | 1 | 1 |
| 14 | 0x44795c | 0x447968 | 2 | 2 |
| 15 | 0x44796c | 0x447974 | 2 | 2 |
| 16 | 0x447998 | 0x44799c | 1 | 2 |
| 17 | 0x4479a0 | 0x4479a8 | 1 | 1 |
| 18 | 0x4479ac | 0x4479b4 | 2 | 2 |
| 19 | 0x447a0c | 0x447a14 | 1 | 2 |
| 20 | 0x447a18 | 0x447a24 | 1 | 2 |
| 21 | 0x44797c | 0x447a2c | 1 | 0 |
| 22 | 0x447978 | 0x447994 | 1 | 0 |
| 23 | 0x447978 | 0x447994 | 1 | 0 |
| 24 | 0x4479b8 | 0x4479c4 | 1 | 2 |
| 25 | 0x447978 | 0x447994 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x4478d0\n0x4478fb"]
    BB1["Block 1\n0x4478fc\n0x447913"]
    BB2["Block 2\n0x447914\n0x447927"]
    BB3["Block 3\n0x447928\n0x447933"]
    BB4["Block 4\n0x447934\n0x447943"]
    BB5["Block 5\n0x447944\n0x44794f"]
    BB6["Block 6\n0x447950\n0x447957"]
    BB7["Block 7\n0x447958\n0x44795b"]
    BB8["Block 8\n0x44795c\n0x44796b"]
    BB9["Block 9\n0x44796c\n0x447977"]
    BB10["Block 10\n0x447978\n0x44797b"]
    BB11["Block 11\n0x44797c\n0x447997"]
    BB12["Block 12\n0x447998\n0x44799f"]
    BB13["Block 13\n0x4479a0\n0x4479ab"]
    BB14["Block 14\n0x4479ac\n0x4479b7"]
    BB15["Block 15\n0x4479b8\n0x4479c7"]
    BB16["Block 16\n0x4479c8\n0x4479cb"]
    BB17["Block 17\n0x4479cc\n0x4479cf"]
    BB18["Block 18\n0x4479d0\n0x4479e3"]
    BB19["Block 19\n0x4479e4\n0x447a03"]
    BB20["Block 20\n0x447a04\n0x447a0b"]
    BB21["Block 21\n0x447a0c\n0x447a17"]
    BB22["Block 22\n0x447a18\n0x447a27"]
    BB23["Block 23\n0x447a28\n0x447a2f"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB17
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB20
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB2
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB12 -->|"CONDITIONAL JUMP"| BB10
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB21
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB14
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB10
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB11
    BB20 -->|"UNCONDITIONAL JUMP"| BB11
    BB21 -->|"CONDITIONAL JUMP"| BB10
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB10
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4478d0 | 0x4478fb | 11 |
| 1 | 0x4478fc | 0x447913 | 6 |
| 2 | 0x447914 | 0x447927 | 5 |
| 3 | 0x447928 | 0x447933 | 3 |
| 4 | 0x447934 | 0x447943 | 4 |
| 5 | 0x447944 | 0x44794f | 3 |
| 6 | 0x447950 | 0x447957 | 2 |
| 7 | 0x447958 | 0x44795b | 1 |
| 8 | 0x44795c | 0x44796b | 4 |
| 9 | 0x44796c | 0x447977 | 3 |
| 10 | 0x447978 | 0x44797b | 1 |
| 11 | 0x44797c | 0x447997 | 7 |
| 12 | 0x447998 | 0x44799f | 2 |
| 13 | 0x4479a0 | 0x4479ab | 3 |
| 14 | 0x4479ac | 0x4479b7 | 3 |
| 15 | 0x4479b8 | 0x4479c7 | 4 |
| 16 | 0x4479c8 | 0x4479cb | 1 |
| 17 | 0x4479cc | 0x4479cf | 1 |
| 18 | 0x4479d0 | 0x4479e3 | 5 |
| 19 | 0x4479e4 | 0x447a03 | 8 |
| 20 | 0x447a04 | 0x447a0b | 2 |
| 21 | 0x447a0c | 0x447a17 | 3 |
| 22 | 0x447a18 | 0x447a27 | 4 |
| 23 | 0x447a28 | 0x447a2f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 7 | 11 |
| 11 | 13 |
| 2 | 14 |
| 0 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 0 | 21 |
| 18 | 24 |
| 15 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CHIDJoystick * |
| parameter | Mapping | HIDMapping |
| parameter | pfValueOut | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c9f0, 8) |
| global_write | addr: (register, 0x4010, 8) |
| call_arg | callee: (ram, 0x31d040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323cb0, 8) |
| global_write | addr: (register, 0x4010, 8) |
| call_arg | callee: (ram, 0x323cb0, 8) |
| call_arg | callee: (ram, 0x3224e0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |

## Call Graph

```mermaid
flowchart LR
    InternalIsPressed["InternalIsPressed"]
    LIB_GamepadState_callee["LIB_GamepadState"]
    InternalIsPressed -->|"call"| LIB_GamepadState_callee
    OS_GetDeviceInfo_callee["OS_GetDeviceInfo"]
    InternalIsPressed -->|"call"| OS_GetDeviceInfo_callee
    OS_GamepadAxis_callee["OS_GamepadAxis"]
    InternalIsPressed -->|"call"| OS_GamepadAxis_callee
    OS_GamepadAxis_callee["OS_GamepadAxis"]
    InternalIsPressed -->|"call"| OS_GamepadAxis_callee
    LIB_KeyboardIsDown_callee["LIB_KeyboardIsDown"]
    InternalIsPressed -->|"call"| LIB_KeyboardIsDown_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LIB_GamepadState` | `—` | `0x31c9f0` | `0x447938` | No | Yes | LIB_GamepadState |
| `OS_GetDeviceInfo` | `—` | `0x31d040` | `0x447970` | No | Yes | OS_GetDeviceInfo |
| `OS_GamepadAxis` | `—` | `0x323cb0` | `0x4479d4` | No | Yes | OS_GamepadAxis |
| `OS_GamepadAxis` | `—` | `0x323cb0` | `0x4479e8` | No | Yes | OS_GamepadAxis |
| `LIB_KeyboardIsDown` | `—` | `0x3224e0` | `0x447a20` | No | Yes | LIB_KeyboardIsDown |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e440` | — | — | INDIRECTION | No | Yes |
| `0x8a6310` | — | — | DATA | No | Yes |
| `0x925118` | — | — | DATA | No | Yes |
| `0x9251d8` | — | — | DATA | No | Yes |
| `0x925298` | — | — | DATA | No | Yes |
| `0x925358` | — | — | DATA | No | Yes |
| `0x925418` | — | — | DATA | No | Yes |
| `0x9254d8` | — | — | DATA | No | Yes |
| `0x925598` | — | — | DATA | No | Yes |
| `0x925658` | — | — | DATA | No | Yes |
| `0x925718` | — | — | DATA | No | Yes |
| `0x9257d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CHIDJoystick::InternalIsPressed | CHIDJoystick | WRITE | Yes | Yes |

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
