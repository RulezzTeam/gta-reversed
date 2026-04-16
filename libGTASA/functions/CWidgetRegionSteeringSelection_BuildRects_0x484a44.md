# Function: `BuildRects`

> **Qualified Name:** `CWidgetRegionSteeringSelection::BuildRects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x484a44` |
| **Signature** | `void BuildRects(CWidgetRegionSteeringSelection * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionSteeringSelection` |
| **Class** | `CWidgetRegionSteeringSelection` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x484a44` .. `0x484b03` |

## Function Metadata

**Comment:**

WidgetRegionSteeringSelection.cpp:27
DWARF DIE: 40ddfc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void BuildRects(CWidgetRegionSteeringSelection * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x484a44
 * Qualified namespace: CWidgetRegionSteeringSelection
 * Class / struct (namespace): CWidgetRegionSteeringSelection
 * Signature: void BuildRects(CWidgetRegionSteeringSelection * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidgetRegionSteeringSelection * | CWidgetRegionSteeringSelection
 * TYPE: float | float
 */

/* WARNING: Struct "CWidgetRegionSteeringSelection": ignoring overlapping field
   "m_nCurrentSelection" */
/* WidgetRegionSteeringSelection.cpp:27
   DWARF DIE: 40ddfc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void BuildRects(CWidgetRegionSteeringSelection * this) */

void __thiscall CWidgetRegionSteeringSelection::BuildRects(CWidgetRegionSteeringSelection *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
                    /* Unresolved local var: float fGap@[???]
                       Unresolved local var: float fClientHeight@[???]
                       Begin: inline float Height(CRect * this) */
  fVar4 = (this->super_CWidgetRegion).super_CWidget.m_RectScreen.bottom;
  fVar2 = ABS((this->super_CWidgetRegion).super_CWidget.m_RectScreen.top - fVar4) + -4.0;
  (this->mTitle).bottom = fVar4;
  fVar4 = fVar4 + fVar2 * 0.175;
  (this->mTitle).top = fVar4;
  fVar4 = fVar4 + 1.0;
  fVar6 = fVar4 + fVar2 * 0.1;
  (this->mInfo).bottom = fVar4;
  (this->mInfo).top = fVar6;
  fVar6 = fVar6 + 1.0;
  fVar3 = fVar6 + fVar2 * 0.275;
  fVar4 = (this->super_CWidgetRegion).super_CWidget.m_RectScreen.left;
  fVar1 = (this->super_CWidgetRegion).super_CWidget.m_RectScreen.right;
  (this->mAnalogSelection).top = fVar3;
  fVar3 = fVar3 + 1.0;
  fVar5 = fVar2 * 0.225 + fVar3;
  (this->mDigitalSelection).bottom = fVar3;
  fVar3 = fVar5 + 1.0;
  (this->mDigitalSelection).top = fVar5;
  (this->mTitle).left = fVar4;
  (this->mTitle).right = fVar1;
  (this->mInfo).left = fVar4;
  (this->mInfo).right = fVar1;
  (this->mAnalogSelection).left = fVar4;
  (this->mAnalogSelection).right = fVar1;
  (this->mDigitalSelection).left = fVar4;
  (this->mDigitalSelection).right = fVar1;
  (this->mFlickSelection).left = fVar4;
  (this->mFlickSelection).right = fVar1;
  (this->mAnalogSelection).bottom = fVar6;
  (this->mFlickSelection).top = fVar2 * 0.225 + fVar3;
  (this->mFlickSelection).bottom = fVar3;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x484a44` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x484a44` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x484a44` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(unique, 0x10000000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x484a44` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(unique, 0x10000188, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x484a44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000240, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x484a48` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x484a48` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x484a48` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(unique, 0x10000010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x484a48` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(unique, 0x10000198, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x484a48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000250, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x484a58` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 11 | `0x484a60` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 12 | `0x484a64` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc0800000, 4)` | Floating-point addition |
| 13 | `0x484a74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 14 | `0x484a74` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x484a74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000020, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x484a78` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3e333333, 4)` | Floating-point multiplication |
| 17 | `0x484a78` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 18 | `0x484a84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 19 | `0x484a84` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x484a84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000030, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x484a88` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 22 | `0x484a8c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 23 | `0x484a8c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 24 | `0x484a90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 25 | `0x484a90` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x484a90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x484a98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 28 | `0x484a98` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x484a98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x484a9c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 31 | `0x484aa0` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (const, 0x3e666666, 4)` | Floating-point multiplication |
| 32 | `0x484aa4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3e8ccccd, 4)` | Floating-point multiplication |
| 33 | `0x484aa4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 34 | `0x484aa8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000070, 8)` | Load value from memory address |
| 35 | `0x484aa8` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x484aa8` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x484aa8` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(unique, 0x10000060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x484aa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c8, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x484aac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x484aac` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x484aac` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(unique, 0x10000078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x484aac` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(unique, 0x100001d8, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x484aac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000268, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x484ab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 45 | `0x484ab0` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x484ab0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000088, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x484ab4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 48 | `0x484ab8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point addition |
| 49 | `0x484abc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 50 | `0x484abc` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x484abc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000098, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x484ac0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 53 | `0x484ac4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 54 | `0x484ac4` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x484ac4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x484ac8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point addition |
| 57 | `0x484acc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c0, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 58 | `0x484acc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x484acc` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x484ad0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 61 | `0x484ad0` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x484ad0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x484ad4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e0, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 64 | `0x484ad4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x484ad4` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x484ad8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 67 | `0x484ad8` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x484ad8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x484adc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000100, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 70 | `0x484adc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x484adc` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x484ae0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 73 | `0x484ae0` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x484ae0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000108, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x484ae4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000120, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 76 | `0x484ae4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x484ae4` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x484ae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 79 | `0x484ae8` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x484ae8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000128, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x484aec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000140, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 82 | `0x484aec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x484aec` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x484af0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 85 | `0x484af0` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x484af0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000148, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x484af4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 88 | `0x484af4` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x484af4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000158, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x484af8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 91 | `0x484af8` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x484af8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000168, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x484afc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 94 | `0x484afc` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x484afc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000178, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x484b00` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| FLOAT_MULT | Floating-point multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 166 | 213 | 47 |
| fVar1 | (unique, 0x48f00, 4) | ? | — | 98 | 145 | 47 |
| fVar2 | (register, 0x5000, 4) | ? | — | 35 | 92 | 57 |
| fVar3 | (register, 0x5000, 4) | ? | — | 102 | 113 | 11 |
| fVar3 | (register, 0x5000, 4) | ? | — | 93 | 102 | 9 |
| fVar3 | (register, 0x5000, 4) | ? | — | 114 | 151 | 37 |
| fVar4 | (unique, 0x48f00, 4) | ? | — | 95 | 143 | 48 |
| fVar4 | (register, 0x5020, 4) | ? | — | 65 | 73 | 8 |
| fVar4 | (register, 0x5020, 4) | ? | — | 55 | 65 | 10 |
| fVar4 | (register, 0x5020, 4) | ? | — | 7 | 55 | 48 |
| fVar5 | (register, 0x5020, 4) | ? | — | 107 | 120 | 13 |
| fVar6 | (register, 0x5040, 4) | ? | — | 82 | 147 | 65 |
| fVar6 | (register, 0x5040, 4) | ? | — | 71 | 82 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegionSteeringSelection * | 1 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 69

## Decompiler AST

Nodes: 196 | Edges: 195

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x484a44 | — |
| stmt_0 | StmtNode | load | 0x484a44 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x484a44 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x484a44 | 2 |
| expr_5 | ExprNode | (unique, 0x10000188, 8) (unique, 0x10000000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x484a44 | 3 |
| expr_7 | ExprNode | (unique, 0x10000240, 8) (unique, 0x10000188, 8), (const, 0x2c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x484a44 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000240, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | load | 0x484a48 | 5 |
| expr_11 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x484a48 | 6 |
| expr_13 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x484a48 | 7 |
| expr_15 | ExprNode | (unique, 0x10000198, 8) (unique, 0x10000010, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x484a48 | 8 |
| expr_17 | ExprNode | (unique, 0x10000250, 8) (unique, 0x10000198, 8), (const, 0x2c, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x484a48 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000250, 8), (const, 0xc, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x484a58 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x484a60 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x484a64 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xc0800000, 4) | — | — |
| stmt_26 | StmtNode | store | 0x484a74 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x484a74 | 14 |
| expr_29 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x484a74 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000020, 8), (const, 0xc, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x484a78 | 16 |
| expr_33 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3e333333, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x484a78 | 17 |
| expr_35 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_36 | StmtNode | store | 0x484a84 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x484a84 | 19 |
| expr_39 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x484a84 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000030, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x484a88 | 21 |
| expr_43 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f800000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x484a8c | 22 |
| expr_45 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x484a8c | 23 |
| expr_47 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_48 | StmtNode | store | 0x484a90 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x484a90 | 25 |
| expr_51 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x484a90 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000040, 8), (const, 0xc, 8) | — | — |
| stmt_54 | StmtNode | store | 0x484a98 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x484a98 | 28 |
| expr_57 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x484a98 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000050, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x484a9c | 30 |
| expr_61 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3f800000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x484aa0 | 31 |
| expr_63 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (const, 0x3e666666, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x484aa4 | 32 |
| expr_65 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3e8ccccd, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x484aa4 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_68 | StmtNode | load | 0x484aa8 | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000070, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x484aa8 | 35 |
| expr_71 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x484aa8 | 36 |
| expr_73 | ExprNode | (unique, 0x10000070, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x484aa8 | 37 |
| expr_75 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x10000060, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x484aa8 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c8, 8), (const, 0x2c, 8) | — | — |
| stmt_78 | StmtNode | load | 0x484aac | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x484aac | 40 |
| expr_81 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x484aac | 41 |
| expr_83 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x10000078, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x484aac | 42 |
| expr_85 | ExprNode | (unique, 0x10000268, 8) (unique, 0x100001d8, 8), (const, 0x2c, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x484aac | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000268, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | store | 0x484ab0 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x484ab0 | 45 |
| expr_91 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x484ab0 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000088, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x484ab4 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x484ab8 | 48 |
| expr_97 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_98 | StmtNode | store | 0x484abc | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x484abc | 50 |
| expr_101 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x484abc | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000098, 8), (const, 0xc, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x484ac0 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x3f800000, 4) | — | — |
| stmt_106 | StmtNode | store | 0x484ac4 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x484ac4 | 54 |
| expr_109 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x484ac4 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a8, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x484ac8 | 56 |
| expr_113 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_114 | StmtNode | store | 0x484acc | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c0, 8), (unique, 0x48f00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x484acc | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x484acc | 59 |
| expr_119 | ExprNode | (unique, 0x100000c0, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | store | 0x484ad0 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x484ad0 | 61 |
| expr_123 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x484ad0 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c8, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | store | 0x484ad4 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e0, 8), (unique, 0x48f00, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x484ad4 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x484ad4 | 65 |
| expr_131 | ExprNode | (unique, 0x100000e0, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | store | 0x484ad8 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x484ad8 | 67 |
| expr_135 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x484ad8 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e8, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | store | 0x484adc | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000100, 8), (unique, 0x48f00, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x484adc | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x484adc | 71 |
| expr_143 | ExprNode | (unique, 0x10000100, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | store | 0x484ae0 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x484ae0 | 73 |
| expr_147 | ExprNode | (unique, 0x10000108, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x484ae0 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000108, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | store | 0x484ae4 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000120, 8), (unique, 0x48f00, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x484ae4 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x484ae4 | 77 |
| expr_155 | ExprNode | (unique, 0x10000120, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | store | 0x484ae8 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x484ae8 | 79 |
| expr_159 | ExprNode | (unique, 0x10000128, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x484ae8 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000128, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | store | 0x484aec | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000140, 8), (unique, 0x48f00, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x484aec | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x484aec | 83 |
| expr_167 | ExprNode | (unique, 0x10000140, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | store | 0x484af0 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x484af0 | 85 |
| expr_171 | ExprNode | (unique, 0x10000148, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x484af0 | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000148, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | store | 0x484af4 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x484af4 | 88 |
| expr_177 | ExprNode | (unique, 0x10000158, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x484af4 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000158, 8), (const, 0xc, 8) | — | — |
| stmt_180 | StmtNode | store | 0x484af8 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x484af8 | 91 |
| expr_183 | ExprNode | (unique, 0x10000168, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x484af8 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000168, 8), (const, 0x4, 8) | — | — |
| stmt_186 | StmtNode | store | 0x484afc | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x484afc | 94 |
| expr_189 | ExprNode | (unique, 0x10000178, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x484afc | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000178, 8), (const, 0xc, 8) | — | — |
| stmt_192 | StmtNode | return | 0x484b00 | 96 |
| expr_193 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x484a44 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x484a44 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x484a44 | (unique, 0x10000188, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (unique, 0x10000000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x484a44 | (unique, 0x10000240, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x2c, 8)) | (unique, 0x10000240, 8) | (unique, 0x10000188, 8), (const, 0x2c, 8) | inferred |
| 4 | 0x484a44 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000240, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000240, 8), (const, 0x4, 8) | inferred |
| 5 | 0x484a48 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x484a48 | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x484a48 | (unique, 0x10000198, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (unique, 0x10000010, 8), (const, 0x0, 8) | inferred |
| 8 | 0x484a48 | (unique, 0x10000250, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x2c, 8)) | (unique, 0x10000250, 8) | (unique, 0x10000198, 8), (const, 0x2c, 8) | inferred |
| 9 | 0x484a48 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000250, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000250, 8), (const, 0xc, 8) | inferred |
| 10 | 0x484a58 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 11 | 0x484a60 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 12 | 0x484a64 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xc0800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc0800000, 4) | inferred |
| 13 | 0x484a74 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 14 | 0x484a74 | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 15 | 0x484a74 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000020, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000020, 8), (const, 0xc, 8) | inferred |
| 16 | 0x484a78 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3e333333, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3e333333, 4) | inferred |
| 17 | 0x484a78 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 18 | 0x484a84 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 19 | 0x484a84 | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 20 | 0x484a84 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000030, 8), (const, 0x4, 8) | inferred |
| 21 | 0x484a88 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x3f800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 22 | 0x484a8c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3dcccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3dcccccd, 4) | inferred |
| 23 | 0x484a8c | (register, 0x5040, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 24 | 0x484a90 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 25 | 0x484a90 | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 26 | 0x484a90 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000040, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000040, 8), (const, 0xc, 8) | inferred |
| 27 | 0x484a98 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 28 | 0x484a98 | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 29 | 0x484a98 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000050, 8), (const, 0x4, 8) | inferred |
| 30 | 0x484a9c | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x3f800000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3f800000, 4) | inferred |
| 31 | 0x484aa0 | (register, 0x5080, 4) = float_mult((register, 0x5000, 4), (const, 0x3e666666, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (const, 0x3e666666, 4) | inferred |
| 32 | 0x484aa4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3e8ccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3e8ccccd, 4) | inferred |
| 33 | 0x484aa4 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 34 | 0x484aa8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000070, 8) | exact |
| 35 | 0x484aa8 | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x484aa8 | (unique, 0x10000070, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x484aa8 | (unique, 0x100001c8, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (unique, 0x10000060, 8), (const, 0x0, 8) | inferred |
| 38 | 0x484aa8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c8, 8), (const, 0x2c, 8) | inferred |
| 39 | 0x484aac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x484aac | (unique, 0x10000078, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x484aac | (unique, 0x100001d8, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (unique, 0x10000078, 8), (const, 0x0, 8) | inferred |
| 42 | 0x484aac | (unique, 0x10000268, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x2c, 8)) | (unique, 0x10000268, 8) | (unique, 0x100001d8, 8), (const, 0x2c, 8) | inferred |
| 43 | 0x484aac | (unique, 0xc000, 8) = ptrsub((unique, 0x10000268, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000268, 8), (const, 0x8, 8) | inferred |
| 44 | 0x484ab0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 45 | 0x484ab0 | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 46 | 0x484ab0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000088, 8), (const, 0x4, 8) | inferred |
| 47 | 0x484ab4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 48 | 0x484ab8 | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 49 | 0x484abc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 50 | 0x484abc | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 51 | 0x484abc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000098, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000098, 8), (const, 0xc, 8) | inferred |
| 52 | 0x484ac0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 53 | 0x484ac4 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 54 | 0x484ac4 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 55 | 0x484ac4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a8, 8), (const, 0x4, 8) | inferred |
| 56 | 0x484ac8 | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 57 | 0x484acc | *((unique, 0x100000c0, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000c0, 8), (unique, 0x48f00, 4) | exact |
| 58 | 0x484acc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 59 | 0x484acc | (unique, 0x100000c0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x484ad0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 61 | 0x484ad0 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 62 | 0x484ad0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c8, 8), (const, 0x8, 8) | inferred |
| 63 | 0x484ad4 | *((unique, 0x100000e0, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e0, 8), (unique, 0x48f00, 4) | exact |
| 64 | 0x484ad4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 65 | 0x484ad4 | (unique, 0x100000e0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x484ad8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 67 | 0x484ad8 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x100000e8, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 68 | 0x484ad8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e8, 8), (const, 0x8, 8) | inferred |
| 69 | 0x484adc | *((unique, 0x10000100, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000100, 8), (unique, 0x48f00, 4) | exact |
| 70 | 0x484adc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 71 | 0x484adc | (unique, 0x10000100, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x484ae0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 73 | 0x484ae0 | (unique, 0x10000108, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0x10000108, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 74 | 0x484ae0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000108, 8), (const, 0x8, 8) | inferred |
| 75 | 0x484ae4 | *((unique, 0x10000120, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000120, 8), (unique, 0x48f00, 4) | exact |
| 76 | 0x484ae4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 77 | 0x484ae4 | (unique, 0x10000120, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x484ae8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 79 | 0x484ae8 | (unique, 0x10000128, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000128, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 80 | 0x484ae8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000128, 8), (const, 0x8, 8) | inferred |
| 81 | 0x484aec | *((unique, 0x10000140, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000140, 8), (unique, 0x48f00, 4) | exact |
| 82 | 0x484aec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 83 | 0x484aec | (unique, 0x10000140, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 84 | 0x484af0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 85 | 0x484af0 | (unique, 0x10000148, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x10000148, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 86 | 0x484af0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000148, 8), (const, 0x8, 8) | inferred |
| 87 | 0x484af4 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 88 | 0x484af4 | (unique, 0x10000158, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0x10000158, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 89 | 0x484af4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000158, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000158, 8), (const, 0xc, 8) | inferred |
| 90 | 0x484af8 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 91 | 0x484af8 | (unique, 0x10000168, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x10000168, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 92 | 0x484af8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000168, 8), (const, 0x4, 8) | inferred |
| 93 | 0x484afc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 94 | 0x484afc | (unique, 0x10000178, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x10000178, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 95 | 0x484afc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000178, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000178, 8), (const, 0xc, 8) | inferred |
| 96 | 0x484b00 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x484a44\n0x484b00"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x484a44 | 0x484b00 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x484a44\n0x484b03"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x484a44 | 0x484b03 | 48 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionSteeringSelection * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000c0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000e0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000100, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000120, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000140, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870000` | — | — | INDIRECTION | No | Yes |
| `0x8ad6c0` | — | — | DATA | No | Yes |

## Class Context: `CWidgetRegionSteeringSelection`

```mermaid
classDiagram
    class CWidgetRegionSteeringSelection {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionSteeringSelection()
        CWidgetRegionSteeringSelection()
        BuildRects()
        virtual Draw()
        DrawButtons()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92aaa0`
