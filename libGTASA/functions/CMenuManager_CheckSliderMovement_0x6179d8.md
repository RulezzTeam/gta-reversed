# Function: `CheckSliderMovement`

> **Qualified Name:** `CMenuManager::CheckSliderMovement`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6179d8` |
| **Signature** | `void CheckSliderMovement(CMenuManager * this, int8 LeftRight)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuManager` |
| **Class** | `CMenuManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 86 |
| **Body Range** | `0x6179d8` .. `0x617b2f` |

## Function Metadata

**Comment:**

Frontend.cpp:2171
DWARF DIE: aebb9b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CheckSliderMovement(CMenuManager * this, int8 LeftRight)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6179d8
 * Qualified namespace: CMenuManager
 * Class / struct (namespace): CMenuManager
 * Signature: void CheckSliderMovement(CMenuManager * this, int8 LeftRight)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetMusicMasterVolume @ 0x329be0 | CAudioEngine
 * CALLEE: SetEffectsMasterVolume @ 0x32d070 | CAudioEngine
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: SaveSettings @ 0x31a390 | CMenuManager
 * TYPE: CMenuManager * | CMenuManager
 * TYPE: byte | byte
 * TYPE: float * | float
 * TYPE: typedef int8 char | typedef int8 char
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Frontend.cpp:2171
   DWARF DIE: aebb9b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CheckSliderMovement(CMenuManager * this, int8 LeftRight) */

void __thiscall CMenuManager::CheckSliderMovement(CMenuManager *this,int8 LeftRight)

{
  byte bVar1;
  float *pfVar2;
  float fVar3;
  
  switch((&DAT_00986b62)[(long)this->CurrentScreen * 0xe2 + (long)this->CurrentOption * 0x12]) {
  case 0x1c:
    bVar1 = this->m_PrefsMusicVolume + LeftRight * '\x04';
    if ((bVar1 & 0x80) != 0) {
      bVar1 = 0;
    }
    if ('?' < (char)bVar1) {
      bVar1 = 0x40;
    }
    this->m_PrefsMusicVolume = bVar1;
    CAudioEngine::SetMusicMasterVolume(&AudioEngine,bVar1);
    goto LAB_00617b20;
  case 0x1d:
    bVar1 = this->m_PrefsSfxVolume + LeftRight * '\x04';
    if ((bVar1 & 0x80) != 0) {
      bVar1 = 0;
    }
    if ('?' < (char)bVar1) {
      bVar1 = 0x40;
    }
    this->m_PrefsSfxVolume = bVar1;
    CAudioEngine::SetEffectsMasterVolume(&AudioEngine,bVar1);
    goto LAB_00617b20;
  default:
    return;
  case 0x40:
                    /* Begin: inline void SetLodDistanceScale(float scale) */
    pfVar2 = &CRenderer::ms_lodDistScale;
    fVar3 = (float)NEON_fminnm(*(float *)(&DAT_00852f14 + (ulong)('\0' < LeftRight) * 4) +
                               this->m_PrefsLOD,0x3fe00000);
    if (fVar3 <= 0.875) {
      fVar3 = 0.875;
    }
    this->m_PrefsLOD = fVar3;
    break;
  case 0x41:
    pfVar2 = &CCamera::m_fMouseAccelHorzntl;
    fVar3 = ((float)(int)LeftRight * 0.005) / 15.0 + CCamera::m_fMouseAccelHorzntl;
    if (fVar3 <= 0.0003125) {
      fVar3 = 0.0003125;
    }
    fVar3 = (float)NEON_fminnm(fVar3,0x3ba3d70a);
  }
  *pfVar2 = fVar3;
LAB_00617b20:
  SaveSettings(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6179ec` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6179ec` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 2 | `0x6179ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6179f0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x6179f0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x6179f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x617a00` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe2, 8)` | Integer multiplication |
| 7 | `0x617a04` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x12, 8)` | Integer multiplication |
| 8 | `0x617a04` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x51700, 8), (unique, 0x51700, 8)` | Integer addition |
| 9 | `0x617a08` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000003d, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x617a08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x617a08` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(const, 0x0, 8), (const, 0x986b62, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x617a28` | **BRANCHIND** | `` | `(unique, 0x4a100, 1)` | Indirect (computed) branch; target from register/memory |
| 13 | `0x617a2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 14 | `0x617a2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x617a34` | **INT_ADD** | `(unique, 0x22400, 1)` | `(unique, 0x4a100, 1), (unique, 0xa200, 1)` | Integer addition |
| 16 | `0x617a34` | **INT_MULT** | `(unique, 0xa200, 1)` | `(register, 0x4008, 1), (const, 0x4, 1)` | Integer multiplication |
| 17 | `0x617a38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 18 | `0x617a38` | **INT_AND** | `(unique, 0x7e200, 1)` | `(unique, 0x22400, 1), (const, 0x80, 1)` | Bitwise AND |
| 19 | `0x617a3c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x617a3c` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 21 | `0x617a3c` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x22400, 1), (unique, 0x3b200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x617a4c` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x3f, 1), (unique, 0x100000ae, 1)` | Signed integer less-than (<) |
| 23 | `0x617a4c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x617a4c` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x40, 1)` | Direct copy/assignment of a value |
| 25 | `0x617a4c` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x3b200, 1), (unique, 0x3b200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x617a4c` | **CAST** | `(unique, 0x100000ae, 1)` | `(unique, 0x3b200, 1)` | Type cast without changing bit representation |
| 27 | `0x617a50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1)` | Store value to memory address |
| 28 | `0x617a50` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x617a50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x617a58` | **CALL** | `` | `(ram, 0x329be0, 8), (unique, 0x10000045, 8), (unique, 0x3b200, 1)` | Direct function call |
| 31 | `0x617a58` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x617a58` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x617a5c` | **BRANCH** | `` | `(ram, 0x617b20, 1)` | Unconditional jump to target address |
| 34 | `0x617a60` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 35 | `0x617a60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x617a68` | **INT_ADD** | `(unique, 0x22400, 1)` | `(unique, 0x4a100, 1), (unique, 0xa200, 1)` | Integer addition |
| 37 | `0x617a68` | **INT_MULT** | `(unique, 0xa200, 1)` | `(register, 0x4008, 1), (const, 0x4, 1)` | Integer multiplication |
| 38 | `0x617a6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 39 | `0x617a6c` | **INT_AND** | `(unique, 0x7e200, 1)` | `(unique, 0x22400, 1), (const, 0x80, 1)` | Bitwise AND |
| 40 | `0x617a70` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x617a70` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 42 | `0x617a70` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x22400, 1), (unique, 0x3b200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x617a80` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x3f, 1), (unique, 0x100000ad, 1)` | Signed integer less-than (<) |
| 44 | `0x617a80` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 45 | `0x617a80` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x40, 1)` | Direct copy/assignment of a value |
| 46 | `0x617a80` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x3b200, 1), (unique, 0x3b200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x617a80` | **CAST** | `(unique, 0x100000ad, 1)` | `(unique, 0x3b200, 1)` | Type cast without changing bit representation |
| 48 | `0x617a84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1)` | Store value to memory address |
| 49 | `0x617a84` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x617a84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x617a8c` | **CALL** | `` | `(ram, 0x32d070, 8), (unique, 0x1000004d, 8), (unique, 0x3b200, 1)` | Direct function call |
| 52 | `0x617a8c` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x617a8c` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x617a90` | **BRANCH** | `` | `(ram, 0x617b20, 1)` | Unconditional jump to target address |
| 55 | `0x617a9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 56 | `0x617a9c` | **COPY** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4)` | Direct copy/assignment of a value |
| 57 | `0x617ab0` | **INT_SLESS** | `(unique, 0x5a00, 1)` | `(const, 0x0, 1), (register, 0x4008, 1)` | Signed integer less-than (<) |
| 58 | `0x617ab0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x5a00, 1)` | Zero-extend integer to a larger bit-width |
| 59 | `0x617ab4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 60 | `0x617ab4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x617ab8` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 62 | `0x617ab8` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000035, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x617ab8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a1, 8)` | Load value from memory address |
| 64 | `0x617ab8` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(const, 0x0, 8), (const, 0x852f14, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x617ab8` | **CAST** | `(unique, 0x100000a1, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 66 | `0x617ac0` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x986364, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x617ac8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 68 | `0x617ad0` | **CALLOTHER** | `(unique, 0x100000a9, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3fe00000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 69 | `0x617ad0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100000a9, 4)` | Type cast without changing bit representation |
| 70 | `0x617ad4` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x3f600000, 4)` | Floating-point less-than-or-equal |
| 71 | `0x617ad4` | **CBRANCH** | `` | `(ram, 0x617ad8, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 72 | `0x617ad4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f600000, 4)` | Direct copy/assignment of a value |
| 73 | `0x617ad8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 74 | `0x617ad8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x617ad8` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x617ad8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x617adc` | **BRANCH** | `` | `(ram, 0x617b1c, 1)` | Unconditional jump to target address |
| 78 | `0x617ae0` | **INT_SEXT** | `(unique, 0x7c200, 4)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 79 | `0x617ae4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x7c200, 4)` | P-code operation |
| 80 | `0x617aec` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xcbb680, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x617b00` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x39a3d70a, 4)` | Direct copy/assignment of a value |
| 82 | `0x617b04` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3ba3d70a, 4)` | Floating-point multiplication |
| 83 | `0x617b0c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41700000, 4)` | Floating-point division |
| 84 | `0x617b10` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xcbb680, 4)` | Floating-point addition |
| 85 | `0x617b14` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x39a3d70a, 4)` | Floating-point less-than-or-equal |
| 86 | `0x617b14` | **CBRANCH** | `` | `(ram, 0x617b18, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 87 | `0x617b14` | **COPY** | `(unique, 0x10000095, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 88 | `0x617b14` | **COPY** | `(unique, 0x10000099, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 89 | `0x617b18` | **CALLOTHER** | `(unique, 0x1000009d, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3ba3d70a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 90 | `0x617b18` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000095, 4), (unique, 0x10000099, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x617b18` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000009d, 4)` | Type cast without changing bit representation |
| 92 | `0x617b1c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5000, 4)` | Store value to memory address |
| 93 | `0x617b1c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x617b1c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x617b1c` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x617b1c` | **MULTIEQUAL** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (ram, 0xcbb680, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x617b20` | **MULTIEQUAL** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (ram, 0xcbb680, 4), (ram, 0xcbb680, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x617b2c` | **CALL** | `` | `(ram, 0x31a390, 8), (register, 0x4000, 8)` | Direct function call |
| 99 | `0x617b2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 100 | `0x617b2c` | **INDIRECT** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x617b2c` | **COPY** | `(ram, 0xcbb680, 4)` | `(ram, 0xcbb680, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_ADD | Floating-point addition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 160 | 760 | 600 |
| bVar1 | (unique, 0x22400, 1) | ? | — | 704 | 730 | 26 |
| bVar1 | (unique, 0x22400, 1) | ? | — | 701 | 723 | 22 |
| bVar1 | (unique, 0x3b200, 1) | ? | — | 283 | 698 | 415 |
| bVar1 | (unique, 0x3b200, 1) | ? | — | 698 | 766 | 68 |
| bVar1 | (unique, 0x3b200, 1) | ? | — | 697 | 698 | 1 |
| bVar1 | (unique, 0x3b200, 1) | ? | — | 703 | 704 | 1 |
| bVar1 | (unique, 0x3b200, 1) | ? | — | 337 | 696 | 359 |
| bVar1 | (unique, 0x3b200, 1) | ? | — | 696 | 767 | 71 |
| bVar1 | (unique, 0x3b200, 1) | ? | — | 695 | 696 | 1 |
| bVar1 | (unique, 0x3b200, 1) | ? | — | 700 | 701 | 1 |
| pfVar2 | (register, 0x4040, 8) | ? | — | 149 | 507 | 358 |
| pfVar2 | (register, 0x4040, 8) | ? | — | 94 | 507 | 413 |
| pfVar2 | (register, 0x4040, 8) | ? | — | 203 | 507 | 304 |
| fVar3 | (unique, 0x10000095, 4) | ? | — | 541 | 761 | 220 |
| fVar3 | (unique, 0x10000099, 4) | ? | — | 541 | 762 | 221 |
| fVar3 | (register, 0x5000, 4) | ? | — | 147 | 541 | 394 |
| fVar3 | (register, 0x5000, 4) | ? | — | 130 | 761 | 631 |
| fVar3 | (register, 0x5000, 4) | ? | — | 149 | 540 | 391 |
| fVar3 | (register, 0x5000, 4) | ? | — | 540 | 763 | 223 |
| fVar3 | (register, 0x5000, 4) | ? | — | 233 | 542 | 309 |
| fVar3 | (register, 0x5000, 4) | ? | — | 225 | 765 | 540 |
| fVar3 | (register, 0x5000, 4) | ? | — | 227 | 542 | 315 |
| LeftRight | (register, 0x4008, 1) | ? | — | 85 | 731 | 646 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMenuManager * | 1 |
| LeftRight | typedef int8 char | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (unique, 0x3b200, 1) | 0x617a80 | STORE@0x617a84, CALL@0x617a8c |
| bVar1 | (unique, 0x3b200, 1) | 0x617a70 | CAST@0x617a80, MULTIEQUAL@0x617a80 |
| bVar1 | (unique, 0x3b200, 1) | 0x617a4c | STORE@0x617a50, CALL@0x617a58 |
| bVar1 | (unique, 0x3b200, 1) | 0x617a3c | CAST@0x617a4c, MULTIEQUAL@0x617a4c |
| pfVar2 | (register, 0x4040, 8) | 0x617b1c | STORE@0x617b1c |
| fVar3 | (register, 0x5000, 4) | 0x617b18 | CALLOTHER@0x617b18 |
| fVar3 | (register, 0x5000, 4) | 0x617b1c | STORE@0x617b1c |
| fVar3 | (register, 0x5000, 4) | 0x617ad8 | STORE@0x617ad8, MULTIEQUAL@0x617b1c |

### SSA Def-Use Graph

Nodes: 24 | Edges: 66

## Decompiler AST

Nodes: 225 | Edges: 224

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6179d8 | — |
| block_1 | BlockNode | B1 | 0x617ae0 | — |
| block_2 | BlockNode | B2 | 0x617b14 | — |
| block_3 | BlockNode | B3 | 0x617b18 | — |
| block_4 | BlockNode | B4 | 0x617aa0 | — |
| block_5 | BlockNode | B5 | 0x617ad4 | — |
| block_6 | BlockNode | B6 | 0x617ad8 | — |
| block_7 | BlockNode | B7 | 0x617b1c | — |
| block_8 | BlockNode | B8 | 0x617a94 | — |
| block_9 | BlockNode | B9 | 0x617a60 | — |
| block_10 | BlockNode | B10 | 0x617a70 | — |
| block_11 | BlockNode | B11 | 0x617a70 | — |
| block_12 | BlockNode | B12 | 0x617a80 | — |
| block_13 | BlockNode | B13 | 0x617a80 | — |
| block_14 | BlockNode | B14 | 0x617a2c | — |
| block_15 | BlockNode | B15 | 0x617a3c | — |
| block_16 | BlockNode | B16 | 0x617a3c | — |
| block_17 | BlockNode | B17 | 0x617a4c | — |
| block_18 | BlockNode | B18 | 0x617a4c | — |
| block_19 | BlockNode | B19 | 0x617b20 | — |
| stmt_0 | StmtNode | load | 0x6179ec | 0 |
| expr_1 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6179ec | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6179ec | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x199, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6179f0 | 3 |
| expr_7 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6179f0 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6179f0 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x617a00 | 6 |
| expr_13 | ExprNode | (unique, 0x51700, 8) (register, 0x4040, 8), (const, 0xe2, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x617a04 | 7 |
| expr_15 | ExprNode | (unique, 0x51700, 8) (register, 0x4048, 8), (const, 0x12, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x617a04 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (unique, 0x51700, 8), (unique, 0x51700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x617a08 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000003d, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_20 | StmtNode | load | 0x617a08 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x617a08 | 11 |
| expr_23 | ExprNode | (unique, 0x1000003d, 8) (const, 0x0, 8), (const, 0x986b62, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x617a28 | 12 |
| expr_25 | ExprNode | None (unique, 0x4a100, 1) | — | — |
| stmt_26 | StmtNode | load | 0x617a2c | 13 |
| expr_27 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x617a2c | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x33, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x617a34 | 15 |
| expr_31 | ExprNode | (unique, 0x22400, 1) (unique, 0x4a100, 1), (unique, 0xa200, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x617a34 | 16 |
| expr_33 | ExprNode | (unique, 0xa200, 1) (register, 0x4008, 1), (const, 0x4, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x617a38 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 1), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x617a38 | 18 |
| expr_37 | ExprNode | (unique, 0x7e200, 1) (unique, 0x22400, 1), (const, 0x80, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x617a3c | 19 |
| expr_39 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x617a3c | 20 |
| expr_41 | ExprNode | (unique, 0x3b200, 1) (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x617a3c | 21 |
| expr_43 | ExprNode | (unique, 0x3b200, 1) (unique, 0x22400, 1), (unique, 0x3b200, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x617a4c | 22 |
| expr_45 | ExprNode | (unique, 0x3d00, 1) (const, 0x3f, 1), (unique, 0x100000ae, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x617a4c | 23 |
| expr_47 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x617a4c | 24 |
| expr_49 | ExprNode | (unique, 0x3b200, 1) (const, 0x40, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x617a4c | 25 |
| expr_51 | ExprNode | (unique, 0x3b200, 1) (unique, 0x3b200, 1), (unique, 0x3b200, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x617a4c | 26 |
| expr_53 | ExprNode | (unique, 0x100000ae, 1) (unique, 0x3b200, 1) | — | — |
| stmt_54 | StmtNode | store | 0x617a50 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x617a50 | 28 |
| expr_57 | ExprNode | (ram, 0xcbb680, 4) (ram, 0xcbb680, 4), (const, 0x151, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x617a50 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x33, 8) | — | — |
| stmt_60 | StmtNode | call | 0x617a58 | 30 |
| expr_61 | ExprNode | None (ram, 0x329be0, 8), (unique, 0x10000045, 8), (unique, 0x3b200, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x617a58 | 31 |
| expr_63 | ExprNode | (ram, 0xcbb680, 4) (ram, 0xcbb680, 4), (const, 0x155, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x617a58 | 32 |
| expr_65 | ExprNode | (unique, 0x10000045, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x617a5c | 33 |
| expr_67 | ExprNode | None (ram, 0x617b20, 1) | — | — |
| stmt_68 | StmtNode | load | 0x617a60 | 34 |
| expr_69 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x617a60 | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x617a68 | 36 |
| expr_73 | ExprNode | (unique, 0x22400, 1) (unique, 0x4a100, 1), (unique, 0xa200, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x617a68 | 37 |
| expr_75 | ExprNode | (unique, 0xa200, 1) (register, 0x4008, 1), (const, 0x4, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x617a6c | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 1), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x617a6c | 39 |
| expr_79 | ExprNode | (unique, 0x7e200, 1) (unique, 0x22400, 1), (const, 0x80, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x617a70 | 40 |
| expr_81 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x617a70 | 41 |
| expr_83 | ExprNode | (unique, 0x3b200, 1) (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x617a70 | 42 |
| expr_85 | ExprNode | (unique, 0x3b200, 1) (unique, 0x22400, 1), (unique, 0x3b200, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x617a80 | 43 |
| expr_87 | ExprNode | (unique, 0x3d00, 1) (const, 0x3f, 1), (unique, 0x100000ad, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x617a80 | 44 |
| expr_89 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x617a80 | 45 |
| expr_91 | ExprNode | (unique, 0x3b200, 1) (const, 0x40, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x617a80 | 46 |
| expr_93 | ExprNode | (unique, 0x3b200, 1) (unique, 0x3b200, 1), (unique, 0x3b200, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x617a80 | 47 |
| expr_95 | ExprNode | (unique, 0x100000ad, 1) (unique, 0x3b200, 1) | — | — |
| stmt_96 | StmtNode | store | 0x617a84 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x617a84 | 49 |
| expr_99 | ExprNode | (ram, 0xcbb680, 4) (ram, 0xcbb680, 4), (const, 0x11b, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x617a84 | 50 |
| expr_101 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_102 | StmtNode | call | 0x617a8c | 51 |
| expr_103 | ExprNode | None (ram, 0x32d070, 8), (unique, 0x1000004d, 8), (unique, 0x3b200, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x617a8c | 52 |
| expr_105 | ExprNode | (ram, 0xcbb680, 4) (ram, 0xcbb680, 4), (const, 0x11f, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x617a8c | 53 |
| expr_107 | ExprNode | (unique, 0x1000004d, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x617a90 | 54 |
| expr_109 | ExprNode | None (ram, 0x617b20, 1) | — | — |
| stmt_110 | StmtNode | return | 0x617a9c | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x617a9c | 56 |
| expr_113 | ExprNode | (ram, 0xcbb680, 4) (ram, 0xcbb680, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x617ab0 | 57 |
| expr_115 | ExprNode | (unique, 0x5a00, 1) (const, 0x0, 1), (register, 0x4008, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x617ab0 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (unique, 0x5a00, 1) | — | — |
| stmt_118 | StmtNode | load | 0x617ab4 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x617ab4 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x617ab8 | 61 |
| expr_123 | ExprNode | (unique, 0x1a5400, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x617ab8 | 62 |
| expr_125 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x10000035, 8), (unique, 0x1a5400, 8), (const,... | — | — |
| stmt_126 | StmtNode | load | 0x617ab8 | 63 |
| expr_127 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100000a1, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x617ab8 | 64 |
| expr_129 | ExprNode | (unique, 0x10000035, 8) (const, 0x0, 8), (const, 0x852f14, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x617ab8 | 65 |
| expr_131 | ExprNode | (unique, 0x100000a1, 8) (unique, 0x1a5600, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x617ac0 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x986364, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x617ac8 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_136 | StmtNode | call | 0x617ad0 | 68 |
| expr_137 | ExprNode | (unique, 0x100000a9, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_138 | StmtNode | assignment | 0x617ad0 | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (unique, 0x100000a9, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x617ad4 | 70 |
| expr_141 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x3f600000, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x617ad4 | 71 |
| expr_143 | ExprNode | None (ram, 0x617ad8, 1), (unique, 0x177b00, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x617ad4 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (const, 0x3f600000, 4) | — | — |
| stmt_146 | StmtNode | store | 0x617ad8 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x617ad8 | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x617ad8 | 75 |
| expr_151 | ExprNode | (ram, 0xcbb680, 4) (ram, 0xcbb680, 4), (const, 0xe9, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x617ad8 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x617adc | 77 |
| expr_155 | ExprNode | None (ram, 0x617b1c, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x617ae0 | 78 |
| expr_157 | ExprNode | (unique, 0x7c200, 4) (register, 0x4008, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x617ae4 | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (unique, 0x7c200, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x617aec | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xcbb680, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x617b00 | 81 |
| expr_163 | ExprNode | (register, 0x5060, 4) (const, 0x39a3d70a, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x617b04 | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3ba3d70a, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x617b0c | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41700000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x617b10 | 84 |
| expr_169 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (ram, 0xcbb680, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x617b14 | 85 |
| expr_171 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x39a3d70a, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x617b14 | 86 |
| expr_173 | ExprNode | None (ram, 0x617b18, 1), (unique, 0x177b00, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x617b14 | 87 |
| expr_175 | ExprNode | (unique, 0x10000095, 4) (register, 0x5000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x617b14 | 88 |
| expr_177 | ExprNode | (unique, 0x10000099, 4) (register, 0x5060, 4) | — | — |
| stmt_178 | StmtNode | call | 0x617b18 | 89 |
| expr_179 | ExprNode | (unique, 0x1000009d, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3b... | — | — |
| stmt_180 | StmtNode | assignment | 0x617b18 | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (unique, 0x10000095, 4), (unique, 0x10000099, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x617b18 | 91 |
| expr_183 | ExprNode | (register, 0x5000, 4) (unique, 0x1000009d, 4) | — | — |
| stmt_184 | StmtNode | store | 0x617b1c | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x617b1c | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x617b1c | 94 |
| expr_189 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x617b1c | 95 |
| expr_191 | ExprNode | (ram, 0xcbb680, 4) (ram, 0xcbb680, 4), (const, 0x95, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x617b1c | 96 |
| expr_193 | ExprNode | (ram, 0xcbb680, 4) (ram, 0xcbb680, 4), (ram, 0xcbb680, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x617b20 | 97 |
| expr_195 | ExprNode | (ram, 0xcbb680, 4) (ram, 0xcbb680, 4), (ram, 0xcbb680, 4), (ram, 0xcbb680, 4) | — | — |
| stmt_196 | StmtNode | call | 0x617b2c | 98 |
| expr_197 | ExprNode | None (ram, 0x31a390, 8), (register, 0x4000, 8) | — | — |
| stmt_198 | StmtNode | return | 0x617b2c | 99 |
| expr_199 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x617b2c | 100 |
| expr_201 | ExprNode | (ram, 0xcbb680, 4) (ram, 0xcbb680, 4), (const, 0xa0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x617b2c | 101 |
| expr_203 | ExprNode | (ram, 0xcbb680, 4) (ram, 0xcbb680, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6179ec | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6179ec | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 2 | 0x6179ec | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x199, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x199, 8) | inferred |
| 3 | 0x6179f0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x6179f0 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 5 | 0x6179f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 6 | 0x617a00 | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0xe2, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0xe2, 8) | inferred |
| 7 | 0x617a04 | (unique, 0x51700, 8) = int_mult((register, 0x4048, 8), (const, 0x12, 8)) | (unique, 0x51700, 8) | (register, 0x4048, 8), (const, 0x12, 8) | inferred |
| 8 | 0x617a04 | (register, 0x4040, 8) = (unique, 0x51700, 8) + (unique, 0x51700, 8) | (register, 0x4040, 8) | (unique, 0x51700, 8), (unique, 0x51700, 8) | exact |
| 9 | 0x617a08 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000003d, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000003d, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 10 | 0x617a08 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x617a08 | (unique, 0x1000003d, 8) = ptrsub((const, 0x0, 8), (const, 0x986b62, 8)) | (unique, 0x1000003d, 8) | (const, 0x0, 8), (const, 0x986b62, 8) | inferred |
| 12 | 0x617a28 | goto *((unique, 0x4a100, 1)) |  | (unique, 0x4a100, 1) | inferred |
| 13 | 0x617a2c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 14 | 0x617a2c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x33, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x33, 8) | inferred |
| 15 | 0x617a34 | (unique, 0x22400, 1) = (unique, 0x4a100, 1) + (unique, 0xa200, 1) | (unique, 0x22400, 1) | (unique, 0x4a100, 1), (unique, 0xa200, 1) | exact |
| 16 | 0x617a34 | (unique, 0xa200, 1) = int_mult((register, 0x4008, 1), (const, 0x4, 1)) | (unique, 0xa200, 1) | (register, 0x4008, 1), (const, 0x4, 1) | inferred |
| 17 | 0x617a38 | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x7e200, 1), (const, 0x0, 1) | inferred |
| 18 | 0x617a38 | (unique, 0x7e200, 1) = int_and((unique, 0x22400, 1), (const, 0x80, 1)) | (unique, 0x7e200, 1) | (unique, 0x22400, 1), (const, 0x80, 1) | inferred |
| 19 | 0x617a3c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 20 | 0x617a3c | (unique, 0x3b200, 1) = copy((const, 0x0, 1)) | (unique, 0x3b200, 1) | (const, 0x0, 1) | inferred |
| 21 | 0x617a3c | (unique, 0x3b200, 1) = phi((unique, 0x22400, 1), (unique, 0x3b200, 1)) | (unique, 0x3b200, 1) | (unique, 0x22400, 1), (unique, 0x3b200, 1) | inferred |
| 22 | 0x617a4c | (unique, 0x3d00, 1) = int_sless((const, 0x3f, 1), (unique, 0x100000ae, 1)) | (unique, 0x3d00, 1) | (const, 0x3f, 1), (unique, 0x100000ae, 1) | inferred |
| 23 | 0x617a4c | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 24 | 0x617a4c | (unique, 0x3b200, 1) = copy((const, 0x40, 1)) | (unique, 0x3b200, 1) | (const, 0x40, 1) | inferred |
| 25 | 0x617a4c | (unique, 0x3b200, 1) = phi((unique, 0x3b200, 1), (unique, 0x3b200, 1)) | (unique, 0x3b200, 1) | (unique, 0x3b200, 1), (unique, 0x3b200, 1) | inferred |
| 26 | 0x617a4c | (unique, 0x100000ae, 1) = cast((unique, 0x3b200, 1)) | (unique, 0x100000ae, 1) | (unique, 0x3b200, 1) | inferred |
| 27 | 0x617a50 | *((unique, 0xbc00, 8)) = (unique, 0x3b200, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1) | exact |
| 28 | 0x617a50 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0x151, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0x151, 4) | inferred |
| 29 | 0x617a50 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x33, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x33, 8) | inferred |
| 30 | 0x617a58 | (ram, 0x329be0, 8)((unique, 0x10000045, 8), (unique, 0x3b200, 1)) |  | (ram, 0x329be0, 8), (unique, 0x10000045, 8), (unique, 0x3b200, 1) | inferred |
| 31 | 0x617a58 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0x155, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0x155, 4) | inferred |
| 32 | 0x617a58 | (unique, 0x10000045, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000045, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 33 | 0x617a5c | branch((ram, 0x617b20, 1)) |  | (ram, 0x617b20, 1) | inferred |
| 34 | 0x617a60 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 35 | 0x617a60 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 36 | 0x617a68 | (unique, 0x22400, 1) = (unique, 0x4a100, 1) + (unique, 0xa200, 1) | (unique, 0x22400, 1) | (unique, 0x4a100, 1), (unique, 0xa200, 1) | exact |
| 37 | 0x617a68 | (unique, 0xa200, 1) = int_mult((register, 0x4008, 1), (const, 0x4, 1)) | (unique, 0xa200, 1) | (register, 0x4008, 1), (const, 0x4, 1) | inferred |
| 38 | 0x617a6c | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x7e200, 1), (const, 0x0, 1) | inferred |
| 39 | 0x617a6c | (unique, 0x7e200, 1) = int_and((unique, 0x22400, 1), (const, 0x80, 1)) | (unique, 0x7e200, 1) | (unique, 0x22400, 1), (const, 0x80, 1) | inferred |
| 40 | 0x617a70 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 41 | 0x617a70 | (unique, 0x3b200, 1) = copy((const, 0x0, 1)) | (unique, 0x3b200, 1) | (const, 0x0, 1) | inferred |
| 42 | 0x617a70 | (unique, 0x3b200, 1) = phi((unique, 0x22400, 1), (unique, 0x3b200, 1)) | (unique, 0x3b200, 1) | (unique, 0x22400, 1), (unique, 0x3b200, 1) | inferred |
| 43 | 0x617a80 | (unique, 0x3d00, 1) = int_sless((const, 0x3f, 1), (unique, 0x100000ad, 1)) | (unique, 0x3d00, 1) | (const, 0x3f, 1), (unique, 0x100000ad, 1) | inferred |
| 44 | 0x617a80 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 45 | 0x617a80 | (unique, 0x3b200, 1) = copy((const, 0x40, 1)) | (unique, 0x3b200, 1) | (const, 0x40, 1) | inferred |
| 46 | 0x617a80 | (unique, 0x3b200, 1) = phi((unique, 0x3b200, 1), (unique, 0x3b200, 1)) | (unique, 0x3b200, 1) | (unique, 0x3b200, 1), (unique, 0x3b200, 1) | inferred |
| 47 | 0x617a80 | (unique, 0x100000ad, 1) = cast((unique, 0x3b200, 1)) | (unique, 0x100000ad, 1) | (unique, 0x3b200, 1) | inferred |
| 48 | 0x617a84 | *((unique, 0xbc00, 8)) = (unique, 0x3b200, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1) | exact |
| 49 | 0x617a84 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0x11b, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0x11b, 4) | inferred |
| 50 | 0x617a84 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 51 | 0x617a8c | (ram, 0x32d070, 8)((unique, 0x1000004d, 8), (unique, 0x3b200, 1)) |  | (ram, 0x32d070, 8), (unique, 0x1000004d, 8), (unique, 0x3b200, 1) | inferred |
| 52 | 0x617a8c | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0x11f, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0x11f, 4) | inferred |
| 53 | 0x617a8c | (unique, 0x1000004d, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x1000004d, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 54 | 0x617a90 | branch((ram, 0x617b20, 1)) |  | (ram, 0x617b20, 1) | inferred |
| 55 | 0x617a9c | return  |  | (const, 0x0, 8) | inferred |
| 56 | 0x617a9c | (ram, 0xcbb680, 4) = copy((ram, 0xcbb680, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4) | inferred |
| 57 | 0x617ab0 | (unique, 0x5a00, 1) = int_sless((const, 0x0, 1), (register, 0x4008, 1)) | (unique, 0x5a00, 1) | (const, 0x0, 1), (register, 0x4008, 1) | inferred |
| 58 | 0x617ab0 | (register, 0x4040, 8) = int_zext((unique, 0x5a00, 1)) | (register, 0x4040, 8) | (unique, 0x5a00, 1) | inferred |
| 59 | 0x617ab4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 60 | 0x617ab4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 61 | 0x617ab8 | (unique, 0x1a5400, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 62 | 0x617ab8 | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000035, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000035, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 63 | 0x617ab8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100000a1, 8) | exact |
| 64 | 0x617ab8 | (unique, 0x10000035, 8) = ptrsub((const, 0x0, 8), (const, 0x852f14, 8)) | (unique, 0x10000035, 8) | (const, 0x0, 8), (const, 0x852f14, 8) | inferred |
| 65 | 0x617ab8 | (unique, 0x100000a1, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x100000a1, 8) | (unique, 0x1a5600, 8) | inferred |
| 66 | 0x617ac0 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x986364, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x986364, 8) | inferred |
| 67 | 0x617ac8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 68 | 0x617ad0 | (unique, 0x100000a9, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3fe00000, 4)) | (unique, 0x100000a9, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3fe00000, 4) | inferred |
| 69 | 0x617ad0 | (register, 0x5000, 4) = cast((unique, 0x100000a9, 4)) | (register, 0x5000, 4) | (unique, 0x100000a9, 4) | inferred |
| 70 | 0x617ad4 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f600000, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x3f600000, 4) | inferred |
| 71 | 0x617ad4 | if ((unique, 0x177b00, 1)) goto (ram, 0x617ad8, 1) |  | (ram, 0x617ad8, 1), (unique, 0x177b00, 1) | inferred |
| 72 | 0x617ad4 | (register, 0x5000, 4) = copy((const, 0x3f600000, 4)) | (register, 0x5000, 4) | (const, 0x3f600000, 4) | inferred |
| 73 | 0x617ad8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 74 | 0x617ad8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 75 | 0x617ad8 | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0xe9, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0xe9, 4) | inferred |
| 76 | 0x617ad8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 77 | 0x617adc | branch((ram, 0x617b1c, 1)) |  | (ram, 0x617b1c, 1) | inferred |
| 78 | 0x617ae0 | (unique, 0x7c200, 4) = int_sext((register, 0x4008, 1)) | (unique, 0x7c200, 4) | (register, 0x4008, 1) | inferred |
| 79 | 0x617ae4 | (register, 0x5000, 4) = int2float((unique, 0x7c200, 4)) | (register, 0x5000, 4) | (unique, 0x7c200, 4) | inferred |
| 80 | 0x617aec | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xcbb680, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xcbb680, 8) | inferred |
| 81 | 0x617b00 | (register, 0x5060, 4) = copy((const, 0x39a3d70a, 4)) | (register, 0x5060, 4) | (const, 0x39a3d70a, 4) | inferred |
| 82 | 0x617b04 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3ba3d70a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3ba3d70a, 4) | inferred |
| 83 | 0x617b0c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x41700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41700000, 4) | inferred |
| 84 | 0x617b10 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (ram, 0xcbb680, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0xcbb680, 4) | inferred |
| 85 | 0x617b14 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x39a3d70a, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x39a3d70a, 4) | inferred |
| 86 | 0x617b14 | if ((unique, 0x177b00, 1)) goto (ram, 0x617b18, 1) |  | (ram, 0x617b18, 1), (unique, 0x177b00, 1) | inferred |
| 87 | 0x617b14 | (unique, 0x10000095, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000095, 4) | (register, 0x5000, 4) | inferred |
| 88 | 0x617b14 | (unique, 0x10000099, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000099, 4) | (register, 0x5060, 4) | inferred |
| 89 | 0x617b18 | (unique, 0x1000009d, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3ba3d70a, 4)) | (unique, 0x1000009d, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3ba3d70a, 4) | inferred |
| 90 | 0x617b18 | (register, 0x5000, 4) = phi((unique, 0x10000095, 4), (unique, 0x10000099, 4)) | (register, 0x5000, 4) | (unique, 0x10000095, 4), (unique, 0x10000099, 4) | inferred |
| 91 | 0x617b18 | (register, 0x5000, 4) = cast((unique, 0x1000009d, 4)) | (register, 0x5000, 4) | (unique, 0x1000009d, 4) | inferred |
| 92 | 0x617b1c | *((register, 0x4040, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5000, 4) | exact |
| 93 | 0x617b1c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 94 | 0x617b1c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 95 | 0x617b1c | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0x95, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0x95, 4) | inferred |
| 96 | 0x617b1c | (ram, 0xcbb680, 4) = phi((ram, 0xcbb680, 4), (ram, 0xcbb680, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (ram, 0xcbb680, 4) | inferred |
| 97 | 0x617b20 | (ram, 0xcbb680, 4) = phi((ram, 0xcbb680, 4), (ram, 0xcbb680, 4), (ram, 0xcbb680, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (ram, 0xcbb680, 4), (ram, 0xcbb680, 4) | inferred |
| 98 | 0x617b2c | (ram, 0x31a390, 8)((register, 0x4000, 8)) |  | (ram, 0x31a390, 8), (register, 0x4000, 8) | inferred |
| 99 | 0x617b2c | return  |  | (const, 0x0, 8) | inferred |
| 100 | 0x617b2c | (ram, 0xcbb680, 4) = indirect((ram, 0xcbb680, 4), (const, 0xa0, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4), (const, 0xa0, 4) | inferred |
| 101 | 0x617b2c | (ram, 0xcbb680, 4) = copy((ram, 0xcbb680, 4)) | (ram, 0xcbb680, 4) | (ram, 0xcbb680, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x6179d8\n0x617a28"]
    BB1["Block 1\n0x617ae0\n0x617b14"]
    BB2["Block 2\n0x617b14\n0x617b14"]
    BB3["Block 3\n0x617b18\n0x617b18"]
    BB4["Block 4\n0x617aa0\n0x617ad4"]
    BB5["Block 5\n0x617ad4\n0x617ad4"]
    BB6["Block 6\n0x617ad8\n0x617adc"]
    BB7["Block 7\n0x617b1c\n0x617b1c"]
    BB8["Block 8\n0x617a94\n0x617a9c"]
    BB9["Block 9\n0x617a60\n0x617a70"]
    BB10["Block 10\n0x617a70\n0x617a70"]
    BB11["Block 11\n0x617a70\n0x617a80"]
    BB12["Block 12\n0x617a80\n0x617a80"]
    BB13["Block 13\n0x617a80\n0x617a90"]
    BB14["Block 14\n0x617a2c\n0x617a3c"]
    BB15["Block 15\n0x617a3c\n0x617a3c"]
    BB16["Block 16\n0x617a3c\n0x617a4c"]
    BB17["Block 17\n0x617a4c\n0x617a4c"]
    BB18["Block 18\n0x617a4c\n0x617a5c"]
    BB19["Block 19\n0x617b20\n0x617b2c"]
    BB0 -->|"switch case"| BB14
    BB0 -->|"switch case"| BB9
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB19
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB19
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6179d8 | 0x617a28 | 0 | 5 |
| 1 | 0x617ae0 | 0x617b14 | 1 | 2 |
| 2 | 0x617b14 | 0x617b14 | 1 | 1 |
| 3 | 0x617b18 | 0x617b18 | 2 | 1 |
| 4 | 0x617aa0 | 0x617ad4 | 1 | 2 |
| 5 | 0x617ad4 | 0x617ad4 | 1 | 1 |
| 6 | 0x617ad8 | 0x617adc | 2 | 1 |
| 7 | 0x617b1c | 0x617b1c | 2 | 1 |
| 8 | 0x617a94 | 0x617a9c | 1 | 0 |
| 9 | 0x617a60 | 0x617a70 | 1 | 2 |
| 10 | 0x617a70 | 0x617a70 | 1 | 1 |
| 11 | 0x617a70 | 0x617a80 | 2 | 2 |
| 12 | 0x617a80 | 0x617a80 | 1 | 1 |
| 13 | 0x617a80 | 0x617a90 | 2 | 1 |
| 14 | 0x617a2c | 0x617a3c | 1 | 2 |
| 15 | 0x617a3c | 0x617a3c | 1 | 1 |
| 16 | 0x617a3c | 0x617a4c | 2 | 2 |
| 17 | 0x617a4c | 0x617a4c | 1 | 1 |
| 18 | 0x617a4c | 0x617a5c | 2 | 1 |
| 19 | 0x617b20 | 0x617b2c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x6179d8\n0x617a17"]
    BB1["Block 1\n0x617a18\n0x617a27"]
    BB2["Block 2\n0x617a28\n0x617a2b"]
    BB3["Block 3\n0x617a2c\n0x617a5f"]
    BB4["Block 4\n0x617a60\n0x617a93"]
    BB5["Block 5\n0x617a94\n0x617a9f"]
    BB6["Block 6\n0x617aa0\n0x617adf"]
    BB7["Block 7\n0x617ae0\n0x617b1b"]
    BB8["Block 8\n0x617b1c\n0x617b1f"]
    BB9["Block 9\n0x617b20\n0x617b2f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB4
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB7
    BB3 -->|"UNCONDITIONAL JUMP"| BB9
    BB4 -->|"UNCONDITIONAL JUMP"| BB9
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6179d8 | 0x617a17 | 16 |
| 1 | 0x617a18 | 0x617a27 | 4 |
| 2 | 0x617a28 | 0x617a2b | 1 |
| 3 | 0x617a2c | 0x617a5f | 13 |
| 4 | 0x617a60 | 0x617a93 | 13 |
| 5 | 0x617a94 | 0x617a9f | 3 |
| 6 | 0x617aa0 | 0x617adf | 16 |
| 7 | 0x617ae0 | 0x617b1b | 15 |
| 8 | 0x617b1c | 0x617b1f | 1 |
| 9 | 0x617b20 | 0x617b2f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 0 | 7 |
| 0 | 8 |
| 0 | 9 |
| 0 | 14 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 5 | 0..4 | 14, 9, 8, 4, 1 | out_edges=5 |
| jump_table_candidate | 0 | 0x617a28 | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMenuManager * |
| parameter | LeftRight | typedef int8 char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x329be0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32d070, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31a390, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CheckSliderMovement["CheckSliderMovement"]
    ProcessUserInput_caller["ProcessUserInput"]
    ProcessUserInput_caller --> CheckSliderMovement
    CheckSliderMovement_caller["CheckSliderMovement"]
    CheckSliderMovement_caller --> CheckSliderMovement
    SetMusicMasterVolume_callee["SetMusicMasterVolume"]
    CheckSliderMovement -->|"call"| SetMusicMasterVolume_callee
    SetEffectsMasterVolume_callee["SetEffectsMasterVolume"]
    CheckSliderMovement -->|"call"| SetEffectsMasterVolume_callee
    None_callee[""]
    CheckSliderMovement -->|"call"| None_callee
    None_callee[""]
    CheckSliderMovement -->|"call"| None_callee
    SaveSettings_callee["SaveSettings"]
    CheckSliderMovement -->|"call"| SaveSettings_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessUserInput` | `CMenuManager` | `0x617030` |
| `CheckSliderMovement` | `CMenuManager` | `0x321ec0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetMusicMasterVolume` | `CAudioEngine` | `0x329be0` | `0x617a58` | No | Yes | SetMusicMasterVolume |
| `SetEffectsMasterVolume` | `CAudioEngine` | `0x32d070` | `0x617a8c` | No | Yes | SetEffectsMasterVolume |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x617ad0` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x617b18` | No | No |  |
| `SaveSettings` | `CMenuManager` | `0x31a390` | `0x617b2c` | No | Yes | SaveSettings |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942010` | — | — | DATA | No | Yes |
| `0x321ecc` | CMenuManager::CheckSliderMovement | CMenuManager | COMPUTED_CALL | Yes | Yes |
| `0x879fd8` | — | — | INDIRECTION | No | Yes |
| `0x8d64d8` | — | — | DATA | No | Yes |
| `0x6172bc` | CMenuManager::ProcessUserInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CMenuManager::CheckSliderMovement | CMenuManager | WRITE | Yes | Yes |

## Class Context: `CMenuManager`

```mermaid
classDiagram
    class CMenuManager {
        uint8 BriefDisplay
        int32 CurrentGallerySelected
        int32 CurrentMaxGalleryImages
        int32 CurrentMaxRealPhotos
        int32 CurrentSelectedRealPhoto
        CheckFrontEndUpInput()
        SaveSettings()
        DoSettingsBeforeStartingAGame()
        ProcessUserInput()
        DrawControllerSetupScreen()
    }
    note "No inheritance relations found"
```

