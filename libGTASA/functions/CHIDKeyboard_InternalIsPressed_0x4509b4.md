# Function: `InternalIsPressed`

> **Qualified Name:** `CHIDKeyboard::InternalIsPressed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4509b4` |
| **Signature** | `bool InternalIsPressed(CHIDKeyboard * this, HIDMapping Mapping, float * pfValueOut)` |
| **Return Type** | `bool` |
| **Namespace** | `CHIDKeyboard` |
| **Class** | `CHIDKeyboard` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 82 |
| **Body Range** | `0x4509b4` .. `0x450afb` |

## Function Metadata

**Comment:**

HIDKeyboard.cpp:360
DWARF DIE: 2b7497
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool InternalIsPressed(CHIDKeyboard * this, HIDMapping Mapping, float * pfValueOut)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4509b4
 * Qualified namespace: CHIDKeyboard
 * Class / struct (namespace): CHIDKeyboard
 * Signature: bool InternalIsPressed(CHIDKeyboard * this, HIDMapping Mapping, float * pfValueOut)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LIB_KeyboardState @ 0x32c3e0 | (global)
 * CALLEE: LIB_PointerGetButton @ 0x323e50 | (global)
 * CALLEE: LIB_PointerGetWheel @ 0x319840 | (global)
 * TYPE: OSKeyboardKey | OSKeyboardKey
 * TYPE: OSPointerState | OSPointerState
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: uint | uint
 * TYPE: KeyboardButtonMapping * | KeyboardButtonMapping
 * TYPE: float | float
 * TYPE: CHIDKeyboard * | CHIDKeyboard
 * TYPE: HIDMapping | HIDMapping
 */

/* HIDKeyboard.cpp:360
   DWARF DIE: 2b7497
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool InternalIsPressed(CHIDKeyboard * this, HIDMapping Mapping, float *
   pfValueOut) */

bool __thiscall
CHIDKeyboard::InternalIsPressed(CHIDKeyboard *this,HIDMapping Mapping,float *pfValueOut)

{
  OSKeyboardKey key;
  OSPointerState OVar1;
  uint uVar2;
  KeyboardButtonMapping *pKVar3;
  long lVar4;
  ulong uVar5;
  float fVar6;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???]
                       Begin: inline uint n(OSArray<KeyboardButtonMapping> * this) */
  uVar2 = (this->m_Mappings).numEntries;
  if (uVar2 != 0) {
    lVar4 = 0;
    uVar5 = 0;
    do {
      pKVar3 = (this->m_Mappings).dataPtr;
      if (*(HIDMapping *)((long)&pKVar3->mapping + lVar4) == Mapping) {
                    /* Begin: lexical_block_0_2
                       Unresolved local var: OSPointerState state@[???] */
        key = *(OSKeyboardKey *)((long)&pKVar3->key + lVar4);
        if ((int)key < 100) {
          OVar1 = LIB_KeyboardState(key);
          OVar1 = OVar1 | OSPS_ButtonUp;
        }
        else {
          uVar2 = *(uint *)((long)&pKVar3->MouseButton + lVar4);
          if (uVar2 < 3) {
            OVar1 = LIB_PointerGetButton(0,uVar2);
            OVar1 = OVar1 | OSPS_ButtonUp;
          }
          else {
            if (uVar2 == 3) {
              fVar6 = LIB_PointerGetWheel(0);
              if (fVar6 <= 0.0) {
                uVar2 = *(uint *)((long)&((this->m_Mappings).dataPtr)->MouseButton + lVar4);
                goto LAB_00450a64;
              }
            }
            else {
LAB_00450a64:
              if ((uVar2 != 4) || (fVar6 = LIB_PointerGetWheel(0), 0.0 <= fVar6)) {
                OVar1 = OSPS_ButtonUp;
                goto joined_r0x00450a18;
              }
            }
            OVar1 = OSPS_ButtonDown;
          }
        }
joined_r0x00450a18:
        if (pfValueOut != (float *)0x0) {
          fVar6 = 0.0;
          if ((OVar1 == OSPS_ButtonDown) &&
             (fVar6 = -1.0, (&((this->m_Mappings).dataPtr)->bNegate)[lVar4] == false)) {
            fVar6 = 1.0;
          }
          *pfValueOut = fVar6;
        }
        if (OVar1 == OSPS_ButtonDown) {
          return true;
        }
        uVar2 = (this->m_Mappings).numEntries;
      }
      uVar5 = uVar5 + 1;
      lVar4 = lVar4 + 0x14;
    } while (uVar5 < uVar2);
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4509d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x4509d0` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4509d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000055, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4509dc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x4509dc` | **CBRANCH** | `` | `(ram, 0x450ad8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4509e0` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x4509e4` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x4509ec` | **COPY** | `(register, 0x5120, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 8 | `0x4509f0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x4509f0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x4509f0` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x4509f0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x4509f0` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4509f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000065, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4509f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x4509f8` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4509f8` | **INT_ADD** | `(unique, 0x10000185, 8)` | `(unique, 0x1000017d, 8), (register, 0x40b0, 8)` | Integer addition |
| 17 | `0x4509f8` | **CAST** | `(unique, 0x1000017d, 8)` | `(unique, 0x10000085, 8)` | Type cast without changing bit representation |
| 18 | `0x4509f8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000185, 8)` | Type cast without changing bit representation |
| 19 | `0x4509fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 20 | `0x450a00` | **CBRANCH** | `` | `(ram, 0x450ac8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x450a04` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 22 | `0x450a04` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x450a04` | **INT_ADD** | `(unique, 0x10000195, 8)` | `(unique, 0x1000018d, 8), (register, 0x40b0, 8)` | Integer addition |
| 24 | `0x450a04` | **CAST** | `(unique, 0x1000018d, 8)` | `(unique, 0x10000095, 8)` | Type cast without changing bit representation |
| 25 | `0x450a04` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000195, 8)` | Type cast without changing bit representation |
| 26 | `0x450a0c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x1000019d, 4), (const, 0x64, 4)` | Signed integer less-than (<) |
| 27 | `0x450a0c` | **CBRANCH** | `` | `(ram, 0x450a20, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 28 | `0x450a0c` | **CAST** | `(unique, 0x1000019d, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 29 | `0x450a10` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c3e0, 8), (unique, 0x49a00, 4)` | Direct function call |
| 30 | `0x450a14` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise OR |
| 31 | `0x450a18` | **INT_NOTEQUAL** | `(unique, 0x1000016f, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x450a18` | **CBRANCH** | `` | `(ram, 0x450a98, 1), (unique, 0x1000016f, 1)` | Conditional branch based on boolean condition |
| 33 | `0x450a18` | **MULTIEQUAL** | `(unique, 0x1000016b, 4)` | `(unique, 0x59b00, 4), (register, 0x4040, 4), (unique, 0x59b00, 4), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x450a24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x450a24` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4048, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x450a24` | **INT_ADD** | `(unique, 0x100001a9, 8)` | `(unique, 0x100001a1, 8), (register, 0x40b0, 8)` | Integer addition |
| 37 | `0x450a24` | **CAST** | `(unique, 0x100001a1, 8)` | `(unique, 0x100000b5, 8)` | Type cast without changing bit representation |
| 38 | `0x450a24` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001a9, 8)` | Type cast without changing bit representation |
| 39 | `0x450a28` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 40 | `0x450a28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 41 | `0x450a2c` | **CBRANCH** | `` | `(ram, 0x450a44, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 42 | `0x450a34` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x323e50, 8), (const, 0x0, 4), (unique, 0x48f00, 4)` | Direct function call |
| 43 | `0x450a38` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise OR |
| 44 | `0x450a44` | **CBRANCH** | `` | `(ram, 0x450a64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x450a4c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x319840, 8), (const, 0x0, 4)` | Direct function call |
| 46 | `0x450a54` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 47 | `0x450a54` | **CBRANCH** | `` | `(ram, 0x450a7c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 48 | `0x450a58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x450a58` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x450a58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x450a60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x450a60` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x450a60` | **INT_ADD** | `(unique, 0x100001b9, 8)` | `(unique, 0x100001b1, 8), (register, 0x40b0, 8)` | Integer addition |
| 54 | `0x450a60` | **CAST** | `(unique, 0x100001b1, 8)` | `(unique, 0x100000e5, 8)` | Type cast without changing bit representation |
| 55 | `0x450a60` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001b9, 8)` | Type cast without changing bit representation |
| 56 | `0x450a64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 57 | `0x450a64` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x450a68` | **CBRANCH** | `` | `(ram, 0x450a8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x450a70` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x319840, 8), (const, 0x0, 4)` | Direct function call |
| 60 | `0x450a74` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 61 | `0x450a78` | **CBRANCH** | `` | `(ram, 0x450a8c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 62 | `0x450a80` | **COPY** | `(unique, 0x59b00, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 63 | `0x450a90` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 64 | `0x450a98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000016b, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 65 | `0x450a9c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 66 | `0x450aa0` | **CBRANCH** | `` | `(ram, 0x450ab8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 67 | `0x450aa0` | **COPY** | `(unique, 0x10000175, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 68 | `0x450aa4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x450aa4` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x450aa4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x450aac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 72 | `0x450aac` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x450aac` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000115, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x450ab0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 75 | `0x450ab4` | **CBRANCH** | `` | `(ram, 0x450ab8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x450ab4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 77 | `0x450ab4` | **COPY** | `(unique, 0x10000179, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 78 | `0x450ab8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4)` | Store value to memory address |
| 79 | `0x450ab8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000175, 4), (unique, 0x10000179, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x450abc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000016b, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 81 | `0x450ac0` | **CBRANCH** | `` | `(ram, 0x450ae0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x450ac4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 83 | `0x450ac4` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x450ac4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000125, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x450ac8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 86 | `0x450ac8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x450acc` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 88 | `0x450acc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (unique, 0xab00, 8)` | Unsigned integer less-than (<) |
| 89 | `0x450ad0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x14, 8)` | Integer addition |
| 90 | `0x450ad4` | **CBRANCH** | `` | `(ram, 0x4509f0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 91 | `0x450af8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 92 | `0x450af8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 93 | `0x450af8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 94 | `0x450af8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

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
| INT_OR | Bitwise OR |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| key | (unique, 0x49a00, 4) | ? | — | 78 | 1252 | 1174 |
| OVar1 | (unique, 0x59b00, 4) | ? | — | 96 | 1236 | 1140 |
| OVar1 | (unique, 0x59b00, 4) | ? | — | 260 | 1236 | 976 |
| OVar1 | (unique, 0x59b00, 4) | ? | — | 332 | 1236 | 904 |
| OVar1 | (unique, 0x1000016b, 4) | ? | — | 106 | 1236 | 1130 |
| OVar1 | (register, 0x4000, 4) | ? | — | 95 | 96 | 1 |
| OVar1 | (register, 0x4000, 4) | ? | — | 259 | 260 | 1 |
| OVar1 | (register, 0x4040, 4) | ? | — | 1032 | 1236 | 204 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 137 | 842 | 705 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 137 | 1220 | 1083 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 39 | 842 | 803 |
| uVar5 | (unique, 0x23700, 8) | ? | — | 118 | 845 | 727 |
| uVar5 | (register, 0x40b8, 8) | ? | — | 118 | 845 | 727 |
| uVar5 | (register, 0x40b8, 8) | ? | — | 40 | 845 | 805 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 33 | 1018 | 985 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 113 | 1019 | 906 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 243 | 1036 | 793 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 298 | 1036 | 738 |
| uVar2 | (register, 0x4008, 4) | ? | — | 305 | 1036 | 731 |
| uVar2 | (register, 0x4040, 4) | ? | — | 1018 | 1019 | 1 |
| uVar2 | (register, 0x4040, 4) | ? | — | 122 | 1019 | 897 |
| pKVar3 | (register, 0x4048, 8) | ? | — | 52 | 1207 | 1155 |
| fVar6 | (unique, 0x10000175, 4) | ? | — | 862 | 1246 | 384 |
| fVar6 | (unique, 0x10000179, 4) | ? | — | 862 | 1247 | 385 |
| fVar6 | (register, 0x5000, 4) | ? | — | 270 | 286 | 16 |
| fVar6 | (register, 0x5000, 4) | ? | — | 315 | 1054 | 739 |
| fVar6 | (register, 0x5000, 4) | ? | — | 234 | 862 | 628 |
| fVar6 | (register, 0x5000, 4) | ? | — | 228 | 862 | 634 |
| this | (register, 0x4000, 8) | ? | — | 1195 | 1221 | 26 |
| Mapping | (register, 0x4008, 4) | ? | — | 67 | 67 | 0 |
| pfValueOut | (register, 0x4010, 8) | ? | — | 98 | 234 | 136 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CHIDKeyboard * | 1 |
| Mapping | HIDMapping | 1 |
| pfValueOut | float * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| OVar1 | (unique, 0x1000016b, 4) | 0x450a18 | INT_EQUAL@0x450a98, INT_EQUAL@0x450abc |
| lVar4 | (register, 0x40b0, 8) | 0x4509f0 | INT_ADD@0x4509f8, INT_ADD@0x450a04, INT_ADD@0x450a24, INT_ADD@0x450a60, PTRADD@0x450aac... |
| uVar5 | (register, 0x40b8, 8) | 0x4509f0 | INT_ADD@0x450ac8 |
| uVar2 | (register, 0x4008, 4) | 0x450a64 | INT_NOTEQUAL@0x450a64 |
| uVar2 | (register, 0x4040, 4) | 0x4509f0 | MULTIEQUAL@0x450ac8 |
| uVar2 | (register, 0x4040, 4) | 0x450ac8 | MULTIEQUAL@0x4509f0, INT_ZEXT@0x450acc |
| fVar6 | (register, 0x5000, 4) | 0x450ab8 | STORE@0x450ab8 |

### SSA Def-Use Graph

Nodes: 31 | Edges: 79

## Decompiler AST

Nodes: 215 | Edges: 214

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4509b4 | — |
| block_1 | BlockNode | B1 | 0x4509e0 | — |
| block_2 | BlockNode | B2 | 0x4509f0 | — |
| block_3 | BlockNode | B3 | 0x450a04 | — |
| block_4 | BlockNode | B4 | 0x450a10 | — |
| block_5 | BlockNode | B5 | 0x450a20 | — |
| block_6 | BlockNode | B6 | 0x450a30 | — |
| block_7 | BlockNode | B7 | 0x450a44 | — |
| block_8 | BlockNode | B8 | 0x450a48 | — |
| block_9 | BlockNode | B9 | 0x450a58 | — |
| block_10 | BlockNode | B10 | 0x450a64 | — |
| block_11 | BlockNode | B11 | 0x450a6c | — |
| block_12 | BlockNode | B12 | 0x450a8c | — |
| block_13 | BlockNode | B13 | 0x450a7c | — |
| block_14 | BlockNode | B14 | 0x450a18 | — |
| block_15 | BlockNode | B15 | 0x450a98 | — |
| block_16 | BlockNode | B16 | 0x450aa4 | — |
| block_17 | BlockNode | B17 | 0x450ab4 | — |
| block_18 | BlockNode | B18 | 0x450ab8 | — |
| block_19 | BlockNode | B19 | 0x450abc | — |
| block_20 | BlockNode | B20 | 0x450ae0 | — |
| block_21 | BlockNode | B21 | 0x450ac4 | — |
| block_22 | BlockNode | B22 | 0x450ac8 | — |
| block_23 | BlockNode | B23 | 0x450ad8 | — |
| stmt_0 | StmtNode | load | 0x4509d0 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4509d0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000055, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4509d0 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000055, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4509dc | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x4509dc | 4 |
| expr_9 | ExprNode | None (ram, 0x450ad8, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4509e0 | 5 |
| expr_11 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4509e4 | 6 |
| expr_13 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4509ec | 7 |
| expr_15 | ExprNode | (register, 0x5120, 4) (const, 0xbf800000, 4) | — | — |
| stmt_16 | StmtNode | load | 0x4509f0 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4509f0 | 9 |
| expr_19 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4509f0 | 10 |
| expr_21 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4509f0 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4509f0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000065, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4509f0 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000065, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | load | 0x4509f8 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4509f8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000085, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4509f8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000185, 8) (unique, 0x1000017d, 8), (register, 0x40b0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4509f8 | 17 |
| expr_35 | ExprNode | (unique, 0x1000017d, 8) (unique, 0x10000085, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4509f8 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000185, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4509fc | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x450a00 | 20 |
| expr_41 | ExprNode | None (ram, 0x450ac8, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | load | 0x450a04 | 21 |
| expr_43 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x450a04 | 22 |
| expr_45 | ExprNode | (unique, 0x10000095, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x450a04 | 23 |
| expr_47 | ExprNode | (unique, 0x10000195, 8) (unique, 0x1000018d, 8), (register, 0x40b0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x450a04 | 24 |
| expr_49 | ExprNode | (unique, 0x1000018d, 8) (unique, 0x10000095, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x450a04 | 25 |
| expr_51 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000195, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x450a0c | 26 |
| expr_53 | ExprNode | (unique, 0x2800, 1) (unique, 0x1000019d, 4), (const, 0x64, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x450a0c | 27 |
| expr_55 | ExprNode | None (ram, 0x450a20, 1), (unique, 0x2800, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x450a0c | 28 |
| expr_57 | ExprNode | (unique, 0x1000019d, 4) (unique, 0x49a00, 4) | — | — |
| stmt_58 | StmtNode | call | 0x450a10 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (ram, 0x32c3e0, 8), (unique, 0x49a00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x450a14 | 30 |
| expr_61 | ExprNode | (unique, 0x59b00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x450a18 | 31 |
| expr_63 | ExprNode | (unique, 0x1000016f, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x450a18 | 32 |
| expr_65 | ExprNode | None (ram, 0x450a98, 1), (unique, 0x1000016f, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x450a18 | 33 |
| expr_67 | ExprNode | (unique, 0x1000016b, 4) (unique, 0x59b00, 4), (register, 0x4040, 4), (unique,... | — | — |
| stmt_68 | StmtNode | load | 0x450a24 | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x450a24 | 35 |
| expr_71 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4048, 8), (const, 0xc, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x450a24 | 36 |
| expr_73 | ExprNode | (unique, 0x100001a9, 8) (unique, 0x100001a1, 8), (register, 0x40b0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x450a24 | 37 |
| expr_75 | ExprNode | (unique, 0x100001a1, 8) (unique, 0x100000b5, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x450a24 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a9, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x450a28 | 39 |
| expr_79 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x450a28 | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x450a2c | 41 |
| expr_83 | ExprNode | None (ram, 0x450a44, 1), (register, 0x105, 1) | — | — |
| stmt_84 | StmtNode | call | 0x450a34 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 4) (ram, 0x323e50, 8), (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x450a38 | 43 |
| expr_87 | ExprNode | (unique, 0x59b00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x450a44 | 44 |
| expr_89 | ExprNode | None (ram, 0x450a64, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | call | 0x450a4c | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (ram, 0x319840, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x450a54 | 46 |
| expr_93 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x450a54 | 47 |
| expr_95 | ExprNode | None (ram, 0x450a7c, 1), (unique, 0x2800, 1) | — | — |
| stmt_96 | StmtNode | load | 0x450a58 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x450a58 | 49 |
| expr_99 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x450a58 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c5, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | load | 0x450a60 | 51 |
| expr_103 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x450a60 | 52 |
| expr_105 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x450a60 | 53 |
| expr_107 | ExprNode | (unique, 0x100001b9, 8) (unique, 0x100001b1, 8), (register, 0x40b0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x450a60 | 54 |
| expr_109 | ExprNode | (unique, 0x100001b1, 8) (unique, 0x100000e5, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x450a60 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b9, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x450a64 | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x4, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x450a64 | 57 |
| expr_115 | ExprNode | (register, 0x4008, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x450a68 | 58 |
| expr_117 | ExprNode | None (ram, 0x450a8c, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | call | 0x450a70 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (ram, 0x319840, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x450a74 | 60 |
| expr_121 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x450a78 | 61 |
| expr_123 | ExprNode | None (ram, 0x450a8c, 1), (register, 0x100, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x450a80 | 62 |
| expr_125 | ExprNode | (unique, 0x59b00, 4) (const, 0x3, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x450a90 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 4) (const, 0x1, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x450a98 | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (unique, 0x1000016b, 4), (const, 0x3, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x450a9c | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x450aa0 | 66 |
| expr_133 | ExprNode | None (ram, 0x450ab8, 1), (register, 0x108, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x450aa0 | 67 |
| expr_135 | ExprNode | (unique, 0x10000175, 4) (register, 0x5000, 4) | — | — |
| stmt_136 | StmtNode | load | 0x450aa4 | 68 |
| expr_137 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x450aa4 | 69 |
| expr_139 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x450aa4 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f5, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | load | 0x450aac | 71 |
| expr_143 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x450aac | 72 |
| expr_145 | ExprNode | (unique, 0x10000115, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x450aac | 73 |
| expr_147 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000115, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_148 | StmtNode | assignment | 0x450ab0 | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | branch | 0x450ab4 | 75 |
| expr_151 | ExprNode | None (ram, 0x450ab8, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x450ab4 | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x450ab4 | 77 |
| expr_155 | ExprNode | (unique, 0x10000179, 4) (register, 0x5120, 4) | — | — |
| stmt_156 | StmtNode | store | 0x450ab8 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x450ab8 | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (unique, 0x10000175, 4), (unique, 0x10000179, 4), (regi... | — | — |
| stmt_160 | StmtNode | assignment | 0x450abc | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (unique, 0x1000016b, 4), (const, 0x3, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x450ac0 | 81 |
| expr_163 | ExprNode | None (ram, 0x450ae0, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | load | 0x450ac4 | 82 |
| expr_165 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x450ac4 | 83 |
| expr_167 | ExprNode | (unique, 0x10000125, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x450ac4 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000125, 8), (const, 0x4, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x450ac8 | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x450ac8 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x48f00, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x450acc | 87 |
| expr_175 | ExprNode | (unique, 0xab00, 8) (register, 0x4040, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x450acc | 88 |
| expr_177 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (unique, 0xab00, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x450ad0 | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x14, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x450ad4 | 90 |
| expr_181 | ExprNode | None (ram, 0x4509f0, 1), (register, 0x105, 1) | — | — |
| stmt_182 | StmtNode | return | 0x450af8 | 91 |
| expr_183 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x450af8 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x450af8 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_188 | StmtNode | return | 0x450af8 | 94 |
| expr_189 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4509d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x4509d0 | (unique, 0x10000055, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000055, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x4509d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000055, 8), (const, 0x4, 8) | inferred |
| 3 | 0x4509dc | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x4509dc | if ((unique, 0x31500, 1)) goto (ram, 0x450ad8, 1) |  | (ram, 0x450ad8, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x4509e0 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x4509e4 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x4509ec | (register, 0x5120, 4) = copy((const, 0xbf800000, 4)) | (register, 0x5120, 4) | (const, 0xbf800000, 4) | inferred |
| 8 | 0x4509f0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x4509f0 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x4509f0 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x4509f0 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 12 | 0x4509f0 | (unique, 0x10000065, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000065, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 13 | 0x4509f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000065, 8), (const, 0x8, 8) | inferred |
| 14 | 0x4509f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x4509f8 | (unique, 0x10000085, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x10000085, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 16 | 0x4509f8 | (unique, 0x10000185, 8) = (unique, 0x1000017d, 8) + (register, 0x40b0, 8) | (unique, 0x10000185, 8) | (unique, 0x1000017d, 8), (register, 0x40b0, 8) | exact |
| 17 | 0x4509f8 | (unique, 0x1000017d, 8) = cast((unique, 0x10000085, 8)) | (unique, 0x1000017d, 8) | (unique, 0x10000085, 8) | inferred |
| 18 | 0x4509f8 | (unique, 0xc000, 8) = cast((unique, 0x10000185, 8)) | (unique, 0xc000, 8) | (unique, 0x10000185, 8) | inferred |
| 19 | 0x4509fc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 20 | 0x450a00 | if ((register, 0x108, 1)) goto (ram, 0x450ac8, 1) |  | (ram, 0x450ac8, 1), (register, 0x108, 1) | inferred |
| 21 | 0x450a04 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 22 | 0x450a04 | (unique, 0x10000095, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 23 | 0x450a04 | (unique, 0x10000195, 8) = (unique, 0x1000018d, 8) + (register, 0x40b0, 8) | (unique, 0x10000195, 8) | (unique, 0x1000018d, 8), (register, 0x40b0, 8) | exact |
| 24 | 0x450a04 | (unique, 0x1000018d, 8) = cast((unique, 0x10000095, 8)) | (unique, 0x1000018d, 8) | (unique, 0x10000095, 8) | inferred |
| 25 | 0x450a04 | (unique, 0xe300, 8) = cast((unique, 0x10000195, 8)) | (unique, 0xe300, 8) | (unique, 0x10000195, 8) | inferred |
| 26 | 0x450a0c | (unique, 0x2800, 1) = int_sless((unique, 0x1000019d, 4), (const, 0x64, 4)) | (unique, 0x2800, 1) | (unique, 0x1000019d, 4), (const, 0x64, 4) | inferred |
| 27 | 0x450a0c | if ((unique, 0x2800, 1)) goto (ram, 0x450a20, 1) |  | (ram, 0x450a20, 1), (unique, 0x2800, 1) | inferred |
| 28 | 0x450a0c | (unique, 0x1000019d, 4) = cast((unique, 0x49a00, 4)) | (unique, 0x1000019d, 4) | (unique, 0x49a00, 4) | inferred |
| 29 | 0x450a10 | (register, 0x4000, 4) = (ram, 0x32c3e0, 8)((unique, 0x49a00, 4)) | (register, 0x4000, 4) | (ram, 0x32c3e0, 8), (unique, 0x49a00, 4) | inferred |
| 30 | 0x450a14 | (unique, 0x59b00, 4) = int_or((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 31 | 0x450a18 | (unique, 0x1000016f, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 32 | 0x450a18 | if ((unique, 0x1000016f, 1)) goto (ram, 0x450a98, 1) |  | (ram, 0x450a98, 1), (unique, 0x1000016f, 1) | inferred |
| 33 | 0x450a18 | (unique, 0x1000016b, 4) = phi((unique, 0x59b00, 4), (register, 0x4040, 4), (unique, 0x59b00, 4), (unique, 0x59b00, 4)) | (unique, 0x1000016b, 4) | (unique, 0x59b00, 4), (register, 0x4040, 4), (unique, 0x59b00, 4), ... | inferred |
| 34 | 0x450a24 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x450a24 | (unique, 0x100000b5, 8) = ptrsub((register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0x100000b5, 8) | (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 36 | 0x450a24 | (unique, 0x100001a9, 8) = (unique, 0x100001a1, 8) + (register, 0x40b0, 8) | (unique, 0x100001a9, 8) | (unique, 0x100001a1, 8), (register, 0x40b0, 8) | exact |
| 37 | 0x450a24 | (unique, 0x100001a1, 8) = cast((unique, 0x100000b5, 8)) | (unique, 0x100001a1, 8) | (unique, 0x100000b5, 8) | inferred |
| 38 | 0x450a24 | (unique, 0xc000, 8) = cast((unique, 0x100001a9, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a9, 8) | inferred |
| 39 | 0x450a28 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 40 | 0x450a28 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 41 | 0x450a2c | if ((register, 0x105, 1)) goto (ram, 0x450a44, 1) |  | (ram, 0x450a44, 1), (register, 0x105, 1) | inferred |
| 42 | 0x450a34 | (register, 0x4000, 4) = (ram, 0x323e50, 8)((const, 0x0, 4), (unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x323e50, 8), (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 43 | 0x450a38 | (unique, 0x59b00, 4) = int_or((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 44 | 0x450a44 | if ((register, 0x108, 1)) goto (ram, 0x450a64, 1) |  | (ram, 0x450a64, 1), (register, 0x108, 1) | inferred |
| 45 | 0x450a4c | (register, 0x5000, 4) = (ram, 0x319840, 8)((const, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x319840, 8), (const, 0x0, 4) | inferred |
| 46 | 0x450a54 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 47 | 0x450a54 | if ((unique, 0x2800, 1)) goto (ram, 0x450a7c, 1) |  | (ram, 0x450a7c, 1), (unique, 0x2800, 1) | inferred |
| 48 | 0x450a58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x450a58 | (unique, 0x100000c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000c5, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 50 | 0x450a58 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c5, 8), (const, 0x8, 8) | inferred |
| 51 | 0x450a60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x450a60 | (unique, 0x100000e5, 8) = ptrsub((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x100000e5, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 53 | 0x450a60 | (unique, 0x100001b9, 8) = (unique, 0x100001b1, 8) + (register, 0x40b0, 8) | (unique, 0x100001b9, 8) | (unique, 0x100001b1, 8), (register, 0x40b0, 8) | exact |
| 54 | 0x450a60 | (unique, 0x100001b1, 8) = cast((unique, 0x100000e5, 8)) | (unique, 0x100001b1, 8) | (unique, 0x100000e5, 8) | inferred |
| 55 | 0x450a60 | (unique, 0xc000, 8) = cast((unique, 0x100001b9, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b9, 8) | inferred |
| 56 | 0x450a64 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x4, 4) | inferred |
| 57 | 0x450a64 | (register, 0x4008, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4008, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 58 | 0x450a68 | if ((register, 0x108, 1)) goto (ram, 0x450a8c, 1) |  | (ram, 0x450a8c, 1), (register, 0x108, 1) | inferred |
| 59 | 0x450a70 | (register, 0x5000, 4) = (ram, 0x319840, 8)((const, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x319840, 8), (const, 0x0, 4) | inferred |
| 60 | 0x450a74 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 61 | 0x450a78 | if ((register, 0x100, 1)) goto (ram, 0x450a8c, 1) |  | (ram, 0x450a8c, 1), (register, 0x100, 1) | inferred |
| 62 | 0x450a80 | (unique, 0x59b00, 4) = copy((const, 0x3, 4)) | (unique, 0x59b00, 4) | (const, 0x3, 4) | inferred |
| 63 | 0x450a90 | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 64 | 0x450a98 | (register, 0x108, 1) = int_equal((unique, 0x1000016b, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x1000016b, 4), (const, 0x3, 4) | inferred |
| 65 | 0x450a9c | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 66 | 0x450aa0 | if ((register, 0x108, 1)) goto (ram, 0x450ab8, 1) |  | (ram, 0x450ab8, 1), (register, 0x108, 1) | inferred |
| 67 | 0x450aa0 | (unique, 0x10000175, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000175, 4) | (register, 0x5000, 4) | inferred |
| 68 | 0x450aa4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x450aa4 | (unique, 0x100000f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000f5, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 70 | 0x450aa4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f5, 8), (const, 0x8, 8) | inferred |
| 71 | 0x450aac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 72 | 0x450aac | (unique, 0x10000115, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x10000115, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 73 | 0x450aac | (unique, 0xbc00, 8) = ptradd((unique, 0x10000115, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000115, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 74 | 0x450ab0 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 75 | 0x450ab4 | if ((register, 0x108, 1)) goto (ram, 0x450ab8, 1) |  | (ram, 0x450ab8, 1), (register, 0x108, 1) | inferred |
| 76 | 0x450ab4 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 77 | 0x450ab4 | (unique, 0x10000179, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000179, 4) | (register, 0x5120, 4) | inferred |
| 78 | 0x450ab8 | *((register, 0x4010, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | exact |
| 79 | 0x450ab8 | (register, 0x5000, 4) = phi((unique, 0x10000175, 4), (unique, 0x10000179, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x10000175, 4), (unique, 0x10000179, 4), (register, 0x5000... | inferred |
| 80 | 0x450abc | (register, 0x108, 1) = int_equal((unique, 0x1000016b, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x1000016b, 4), (const, 0x3, 4) | inferred |
| 81 | 0x450ac0 | if ((register, 0x108, 1)) goto (ram, 0x450ae0, 1) |  | (ram, 0x450ae0, 1), (register, 0x108, 1) | inferred |
| 82 | 0x450ac4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 83 | 0x450ac4 | (unique, 0x10000125, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000125, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 84 | 0x450ac4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000125, 8), (const, 0x4, 8) | inferred |
| 85 | 0x450ac8 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 86 | 0x450ac8 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 87 | 0x450acc | (unique, 0xab00, 8) = int_zext((register, 0x4040, 4)) | (unique, 0xab00, 8) | (register, 0x4040, 4) | inferred |
| 88 | 0x450acc | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (unique, 0xab00, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (unique, 0xab00, 8) | inferred |
| 89 | 0x450ad0 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x14, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x14, 8) | exact |
| 90 | 0x450ad4 | if ((register, 0x105, 1)) goto (ram, 0x4509f0, 1) |  | (ram, 0x4509f0, 1), (register, 0x105, 1) | inferred |
| 91 | 0x450af8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 92 | 0x450af8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 93 | 0x450af8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 94 | 0x450af8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x4509b4\n0x4509dc"]
    BB1["Block 1\n0x4509e0\n0x4509ec"]
    BB2["Block 2\n0x4509f0\n0x450a00"]
    BB3["Block 3\n0x450a04\n0x450a0c"]
    BB4["Block 4\n0x450a10\n0x450a18"]
    BB5["Block 5\n0x450a20\n0x450a2c"]
    BB6["Block 6\n0x450a30\n0x450a3c"]
    BB7["Block 7\n0x450a44\n0x450a44"]
    BB8["Block 8\n0x450a48\n0x450a54"]
    BB9["Block 9\n0x450a58\n0x450a60"]
    BB10["Block 10\n0x450a64\n0x450a68"]
    BB11["Block 11\n0x450a6c\n0x450a78"]
    BB12["Block 12\n0x450a8c\n0x450a94"]
    BB13["Block 13\n0x450a7c\n0x450a84"]
    BB14["Block 14\n0x450a18\n0x450a18"]
    BB15["Block 15\n0x450a98\n0x450aa0"]
    BB16["Block 16\n0x450aa4\n0x450ab4"]
    BB17["Block 17\n0x450ab4\n0x450ab4"]
    BB18["Block 18\n0x450ab8\n0x450ab8"]
    BB19["Block 19\n0x450abc\n0x450ac0"]
    BB20["Block 20\n0x450ae0\n0x450af8"]
    BB21["Block 21\n0x450ac4\n0x450ac4"]
    BB22["Block 22\n0x450ac8\n0x450ad4"]
    BB23["Block 23\n0x450ad8\n0x450af8"]
    BB0 -->|"branch false"| BB23
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB22
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB14
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB14
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4509b4 | 0x4509dc | 0 | 2 |
| 1 | 0x4509e0 | 0x4509ec | 1 | 1 |
| 2 | 0x4509f0 | 0x450a00 | 2 | 2 |
| 3 | 0x450a04 | 0x450a0c | 1 | 2 |
| 4 | 0x450a10 | 0x450a18 | 1 | 1 |
| 5 | 0x450a20 | 0x450a2c | 1 | 2 |
| 6 | 0x450a30 | 0x450a3c | 1 | 1 |
| 7 | 0x450a44 | 0x450a44 | 1 | 2 |
| 8 | 0x450a48 | 0x450a54 | 1 | 2 |
| 9 | 0x450a58 | 0x450a60 | 1 | 1 |
| 10 | 0x450a64 | 0x450a68 | 2 | 2 |
| 11 | 0x450a6c | 0x450a78 | 1 | 2 |
| 12 | 0x450a8c | 0x450a94 | 2 | 1 |
| 13 | 0x450a7c | 0x450a84 | 2 | 1 |
| 14 | 0x450a18 | 0x450a18 | 4 | 2 |
| 15 | 0x450a98 | 0x450aa0 | 1 | 2 |
| 16 | 0x450aa4 | 0x450ab4 | 1 | 2 |
| 17 | 0x450ab4 | 0x450ab4 | 1 | 1 |
| 18 | 0x450ab8 | 0x450ab8 | 3 | 1 |
| 19 | 0x450abc | 0x450ac0 | 2 | 2 |
| 20 | 0x450ae0 | 0x450af8 | 1 | 0 |
| 21 | 0x450ac4 | 0x450ac4 | 1 | 1 |
| 22 | 0x450ac8 | 0x450ad4 | 2 | 2 |
| 23 | 0x450ad8 | 0x450af8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x4509b4\n0x4509df"]
    BB1["Block 1\n0x4509e0\n0x4509ef"]
    BB2["Block 2\n0x4509f0\n0x450a03"]
    BB3["Block 3\n0x450a04\n0x450a0f"]
    BB4["Block 4\n0x450a10\n0x450a1b"]
    BB5["Block 5\n0x450a1c\n0x450a1f"]
    BB6["Block 6\n0x450a20\n0x450a2f"]
    BB7["Block 7\n0x450a30\n0x450a3f"]
    BB8["Block 8\n0x450a40\n0x450a43"]
    BB9["Block 9\n0x450a44\n0x450a47"]
    BB10["Block 10\n0x450a48\n0x450a57"]
    BB11["Block 11\n0x450a58\n0x450a63"]
    BB12["Block 12\n0x450a64\n0x450a6b"]
    BB13["Block 13\n0x450a6c\n0x450a7b"]
    BB14["Block 14\n0x450a7c\n0x450a87"]
    BB15["Block 15\n0x450a88\n0x450a8b"]
    BB16["Block 16\n0x450a8c\n0x450a97"]
    BB17["Block 17\n0x450a98\n0x450aa3"]
    BB18["Block 18\n0x450aa4\n0x450ab7"]
    BB19["Block 19\n0x450ab8\n0x450abb"]
    BB20["Block 20\n0x450abc\n0x450ac3"]
    BB21["Block 21\n0x450ac4\n0x450ac7"]
    BB22["Block 22\n0x450ac8\n0x450ad7"]
    BB23["Block 23\n0x450ad8\n0x450adf"]
    BB24["Block 24\n0x450ae0\n0x450ae3"]
    BB25["Block 25\n0x450ae4\n0x450afb"]
    BB0 -->|"CONDITIONAL JUMP"| BB23
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB22
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB17
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB20
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB17
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB20
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB20
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB2
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB25
    BB24 -->|"FALL THROUGH"| BB25
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4509b4 | 0x4509df | 11 |
| 1 | 0x4509e0 | 0x4509ef | 4 |
| 2 | 0x4509f0 | 0x450a03 | 5 |
| 3 | 0x450a04 | 0x450a0f | 3 |
| 4 | 0x450a10 | 0x450a1b | 3 |
| 5 | 0x450a1c | 0x450a1f | 1 |
| 6 | 0x450a20 | 0x450a2f | 4 |
| 7 | 0x450a30 | 0x450a3f | 4 |
| 8 | 0x450a40 | 0x450a43 | 1 |
| 9 | 0x450a44 | 0x450a47 | 1 |
| 10 | 0x450a48 | 0x450a57 | 4 |
| 11 | 0x450a58 | 0x450a63 | 3 |
| 12 | 0x450a64 | 0x450a6b | 2 |
| 13 | 0x450a6c | 0x450a7b | 4 |
| 14 | 0x450a7c | 0x450a87 | 3 |
| 15 | 0x450a88 | 0x450a8b | 1 |
| 16 | 0x450a8c | 0x450a97 | 3 |
| 17 | 0x450a98 | 0x450aa3 | 3 |
| 18 | 0x450aa4 | 0x450ab7 | 5 |
| 19 | 0x450ab8 | 0x450abb | 1 |
| 20 | 0x450abc | 0x450ac3 | 2 |
| 21 | 0x450ac4 | 0x450ac7 | 1 |
| 22 | 0x450ac8 | 0x450ad7 | 4 |
| 23 | 0x450ad8 | 0x450adf | 2 |
| 24 | 0x450ae0 | 0x450ae3 | 1 |
| 25 | 0x450ae4 | 0x450afb | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 10 | 11 |
| 10 | 12 |
| 7 | 13 |
| 3 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 15 | 18 |
| 14 | 19 |
| 19 | 20 |
| 19 | 21 |
| 2 | 22 |
| 0 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CHIDKeyboard * |
| parameter | Mapping | HIDMapping |
| parameter | pfValueOut | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c3e0, 8) |
| call_arg | callee: (ram, 0x323e50, 8) |
| call_arg | callee: (ram, 0x319840, 8) |
| call_arg | callee: (ram, 0x319840, 8) |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    InternalIsPressed["InternalIsPressed"]
    LIB_KeyboardState_callee["LIB_KeyboardState"]
    InternalIsPressed -->|"call"| LIB_KeyboardState_callee
    LIB_PointerGetButton_callee["LIB_PointerGetButton"]
    InternalIsPressed -->|"call"| LIB_PointerGetButton_callee
    LIB_PointerGetWheel_callee["LIB_PointerGetWheel"]
    InternalIsPressed -->|"call"| LIB_PointerGetWheel_callee
    LIB_PointerGetWheel_callee["LIB_PointerGetWheel"]
    InternalIsPressed -->|"call"| LIB_PointerGetWheel_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LIB_KeyboardState` | `—` | `0x32c3e0` | `0x450a10` | No | Yes | LIB_KeyboardState |
| `LIB_PointerGetButton` | `—` | `0x323e50` | `0x450a34` | No | Yes | LIB_PointerGetButton |
| `LIB_PointerGetWheel` | `—` | `0x319840` | `0x450a4c` | No | Yes | LIB_PointerGetWheel |
| `LIB_PointerGetWheel` | `—` | `0x319840` | `0x450a70` | No | Yes | LIB_PointerGetWheel |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e5e0` | — | — | INDIRECTION | No | Yes |
| `0x8a69d0` | — | — | DATA | No | Yes |
| `0x9258a0` | — | — | DATA | No | Yes |
| `0x925998` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CHIDKeyboard::InternalIsPressed | CHIDKeyboard | WRITE | Yes | Yes |

## Class Context: `CHIDKeyboard`

```mermaid
classDiagram
    class CHIDKeyboard {
        CHID super_CHID
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SaveMappingsToDisk()
        LoadMappingsFromDisk()
        ReplaceMapping()
        RestoreDefaultMappings()
        AddMapping()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925870`
