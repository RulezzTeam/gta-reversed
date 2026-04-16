# Function: `UpdateJetPack`

> **Qualified Name:** `CAEPedAudioEntity::UpdateJetPack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57559c` |
| **Signature** | `void UpdateJetPack(CAEPedAudioEntity * this, float fThrust, float fAngle)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPedAudioEntity` |
| **Class** | `CAEPedAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 118 |
| **Body Range** | `0x57559c` .. `0x575773` |

## Function Metadata

**Comment:**

AEPedAudioEntity.cpp:1708
DWARF DIE: 8b3671
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void UpdateJetPack(CAEPedAudioEntity * this, float fThrust, float fAngle)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x57559c
 * Qualified namespace: CAEPedAudioEntity
 * Class / struct (namespace): CAEPedAudioEntity
 * Signature: void UpdateJetPack(CAEPedAudioEntity * this, float fThrust, float fAngle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * TYPE: CAEPedAudioEntity * | CAEPedAudioEntity
 * TYPE: float | float
 * TYPE: CAESound * | CAESound
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AEPedAudioEntity.cpp:1708
   DWARF DIE: 8b3671
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void UpdateJetPack(CAEPedAudioEntity * this, float fThrust, float
   fAngle) */

void __thiscall CAEPedAudioEntity::UpdateJetPack(CAEPedAudioEntity *this,float fThrust,float fAngle)

{
  CAESound *pCVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
                    /* Unresolved local var: float fThrustFrequency@[???]
                       Unresolved local var: float fGasFrequency@[???]
                       Unresolved local var: float fRoarFrequency@[???] */
  if (this->m_bJetPackOn == '\0') {
    return;
  }
  if (this->m_pJetPackGasSound == (CAESound *)0x0) {
    return;
  }
  pCVar1 = this->m_pJetPackThrustSound;
  if (pCVar1 == (CAESound *)0x0) {
    return;
  }
  if (this->m_pJetPackRoarSound == (CAESound *)0x0) {
    return;
  }
  if (fThrust <= 0.5) {
    fVar4 = this->m_fCurrentJetPackThrustVolume + -5.0;
    if (fVar4 <= -100.0) {
      fVar4 = -100.0;
    }
    fVar2 = (float)NEON_fminnm(this->m_fCurrentJetPackGasVolume + 6.0,0xc1880000);
    this->m_fCurrentJetPackThrustVolume = fVar4;
    this->m_fCurrentJetPackGasVolume = fVar2;
    fVar2 = this->m_fCurrentJetPackRoarVolume + -0.3;
    if (fVar2 <= 2.0) {
      fVar2 = 2.0;
    }
    this->m_fCurrentJetPackRoarVolume = fVar2;
    fVar2 = 0.4;
    fVar3 = this->m_fCurrentJetPackRoarFrequency + -0.031;
    if (fVar3 <= 0.4) goto LAB_005756dc;
  }
  else {
    fVar4 = (float)NEON_fminnm(this->m_fCurrentJetPackThrustVolume + 15.0,0xc1700000);
    this->m_fCurrentJetPackThrustVolume = fVar4;
    this->m_fCurrentJetPackGasVolume = this->m_fCurrentJetPackGasVolume + -7.1;
    fVar2 = (float)NEON_fminnm(this->m_fCurrentJetPackRoarVolume + 0.3,0x41300000);
    this->m_fCurrentJetPackRoarVolume = fVar2;
    fVar2 = 0.71;
    fVar3 = this->m_fCurrentJetPackRoarFrequency + 0.031;
    if (0.71 <= fVar3) goto LAB_005756dc;
  }
  fVar2 = fVar3;
LAB_005756dc:
  this->m_fCurrentJetPackRoarFrequency = fVar2;
                    /* Begin: inline float Sin(float f) */
  fVar2 = sinf(fAngle);
  pCVar1->m_EmittedVolume = fVar4 + 0.0;
  this->m_pJetPackThrustSound->m_RelativeFrequency = ABS(fVar2) * -0.06999999 + 1.0;
                    /* Begin: inline void SetRelativeFrequency(CAESound * this, float rf) */
  this->m_pJetPackGasSound->m_EmittedVolume = this->m_fCurrentJetPackGasVolume + 0.0;
  this->m_pJetPackGasSound->m_RelativeFrequency = 0.56;
  this->m_pJetPackRoarSound->m_EmittedVolume = this->m_fCurrentJetPackRoarVolume + 0.0;
  fVar4 = this->m_fCurrentJetPackRoarFrequency;
  this->m_pJetPackRoarSound->m_RelativeFrequency = fVar4 + fVar4 * ABS(fVar2) * 0.2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5755b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x5755b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5755bc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x5755bc` | **CBRANCH** | `` | `(ram, 0x57575c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5755c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x5755c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5755c4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x5755c4` | **CBRANCH** | `` | `(ram, 0x57575c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5755c8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x5755c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5755cc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x5755cc` | **CBRANCH** | `` | `(ram, 0x57575c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5755d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x5755d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5755d4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 15 | `0x5755d4` | **CBRANCH** | `` | `(ram, 0x57575c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5755d8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x5755d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5755e4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point less-than-or-equal |
| 19 | `0x5755e4` | **CBRANCH** | `` | `(ram, 0x575664, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x5755fc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x41700000, 4)` | Floating-point addition |
| 21 | `0x575600` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 22 | `0x575600` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x575608` | **CALLOTHER** | `(unique, 0x10000130, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0xc1700000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 24 | `0x575608` | **CAST** | `(register, 0x5100, 4)` | `(unique, 0x10000130, 4)` | Type cast without changing bit representation |
| 25 | `0x575614` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xc0e33333, 4)` | Floating-point addition |
| 26 | `0x575620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5100, 4)` | Store value to memory address |
| 27 | `0x575620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 28 | `0x575620` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x575620` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x575628` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 31 | `0x575628` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x575638` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point addition |
| 33 | `0x57563c` | **CALLOTHER** | `(unique, 0x10000134, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x41300000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 34 | `0x57563c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000134, 4)` | Type cast without changing bit representation |
| 35 | `0x575640` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x5000, 4)` | Store value to memory address |
| 36 | `0x575648` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 37 | `0x575648` | **PTRSUB** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x575650` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f35c28f, 4)` | Direct copy/assignment of a value |
| 39 | `0x575654` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3cfdf3b6, 4)` | Floating-point addition |
| 40 | `0x575658` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f35c28f, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 41 | `0x57565c` | **CBRANCH** | `` | `(ram, 0x5756d8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 42 | `0x575670` | **COPY** | `(register, 0x5060, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| 43 | `0x575674` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0xc0a00000, 4)` | Floating-point addition |
| 44 | `0x575678` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 45 | `0x575678` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x575680` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0xc2c80000, 4)` | Floating-point less-than-or-equal |
| 47 | `0x575680` | **CBRANCH** | `` | `(ram, 0x575684, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 48 | `0x575680` | **COPY** | `(unique, 0x10000124, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 49 | `0x575680` | **COPY** | `(unique, 0x10000128, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 50 | `0x575684` | **MULTIEQUAL** | `(unique, 0x10000022, 4)` | `(unique, 0x10000124, 4), (unique, 0x10000128, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x575688` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x40c00000, 4)` | Floating-point addition |
| 52 | `0x57568c` | **CALLOTHER** | `(unique, 0x1000012c, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (const, 0xc1880000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 53 | `0x57568c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000012c, 4)` | Type cast without changing bit representation |
| 54 | `0x575698` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000022, 4)` | Store value to memory address |
| 55 | `0x575698` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 56 | `0x575698` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x575698` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5756a0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 59 | `0x5756a0` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5756b0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbe99999a, 4)` | Floating-point addition |
| 61 | `0x5756b4` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point less-than-or-equal |
| 62 | `0x5756b4` | **CBRANCH** | `` | `(ram, 0x5756b8, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 63 | `0x5756b4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 64 | `0x5756b8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x5000, 4)` | Store value to memory address |
| 65 | `0x5756b8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x5756c0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 67 | `0x5756c0` | **PTRSUB** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5756c8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3ecccccd, 4)` | Direct copy/assignment of a value |
| 69 | `0x5756cc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xbcfdf3b6, 4)` | Floating-point addition |
| 70 | `0x5756d4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (const, 0x3ecccccd, 4)` | Floating-point less-than-or-equal |
| 71 | `0x5756d4` | **CBRANCH** | `` | `(ram, 0x5756dc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 72 | `0x5756d8` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x5756d8` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (unique, 0x10000022, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x5756d8` | **COPY** | `(unique, 0x10000120, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 75 | `0x5756dc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (register, 0x5000, 4)` | Store value to memory address |
| 76 | `0x5756dc` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (unique, 0x10000022, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x5756dc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000120, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x5756dc` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5756dc` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5756dc` | **PTRSUB** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5756e4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5020, 4)` | Direct function call |
| 82 | `0x5756f0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5100, 4), (const, 0x0, 4)` | Floating-point addition |
| 83 | `0x5756f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 84 | `0x5756f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5756fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 86 | `0x5756fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x575700` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 88 | `0x575708` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0xbd8f5c28, 4)` | Floating-point multiplication |
| 89 | `0x575708` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 90 | `0x57570c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 91 | `0x57570c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x575710` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 93 | `0x575714` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x575714` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x575720` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point addition |
| 96 | `0x575724` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 97 | `0x575724` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x575728` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 99 | `0x575728` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x57572c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f0f5c29, 4)` | Store value to memory address |
| 101 | `0x57572c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x575730` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 103 | `0x575734` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 104 | `0x575734` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x575740` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point addition |
| 106 | `0x575744` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 107 | `0x575744` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x575748` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 109 | `0x57574c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 110 | `0x57574c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x575750` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 112 | `0x575754` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 113 | `0x575754` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 114 | `0x575758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 115 | `0x575758` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x575770` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 117 | `0x575770` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 118 | `0x575770` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 119 | `0x575770` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 120 | `0x575770` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_ADD | Floating-point addition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_MULT | Floating-point multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 917 | 944 | 27 |
| fVar2 | (unique, 0x10000120, 4) | ? | — | 851 | 952 | 101 |
| fVar2 | (register, 0x5000, 4) | ? | — | 392 | 955 | 563 |
| fVar2 | (register, 0x5000, 4) | ? | — | 430 | 873 | 443 |
| fVar2 | (register, 0x5000, 4) | ? | — | 412 | 873 | 461 |
| fVar2 | (register, 0x5000, 4) | ? | — | 873 | 874 | 1 |
| fVar2 | (register, 0x5000, 4) | ? | — | 200 | 851 | 651 |
| fVar2 | (register, 0x5000, 4) | ? | — | 445 | 851 | 406 |
| fVar2 | (register, 0x5000, 4) | ? | — | 174 | 851 | 677 |
| fVar2 | (register, 0x5000, 4) | ? | — | 159 | 957 | 798 |
| fVar2 | (register, 0x5000, 4) | ? | — | 205 | 228 | 23 |
| fVar3 | (register, 0x5040, 4) | ? | — | 730 | 952 | 222 |
| fVar3 | (register, 0x5040, 4) | ? | — | 179 | 856 | 677 |
| fVar3 | (register, 0x5040, 4) | ? | — | 450 | 730 | 280 |
| fAngle | (register, 0x5020, 4) | ? | — | 205 | 205 | 0 |
| fThrust | (register, 0x5000, 4) | ? | — | 71 | 71 | 0 |
| pCVar1 | (register, 0x40a0, 8) | ? | — | 40 | 935 | 895 |
| fVar4 | (unique, 0x10000022, 4) | ? | — | 390 | 865 | 475 |
| fVar4 | (unique, 0x10000124, 4) | ? | — | 865 | 953 | 88 |
| fVar4 | (unique, 0x10000128, 4) | ? | — | 865 | 954 | 89 |
| fVar4 | (register, 0x5000, 4) | ? | — | 348 | 953 | 605 |
| fVar4 | (register, 0x5020, 4) | ? | — | 288 | 301 | 13 |
| fVar4 | (register, 0x5100, 4) | ? | — | 213 | 835 | 622 |
| fVar4 | (register, 0x5100, 4) | ? | — | 834 | 835 | 1 |
| fVar4 | (register, 0x5100, 4) | ? | — | 130 | 956 | 826 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEPedAudioEntity * | 1 |
| fAngle | float | 1 |
| fThrust | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (register, 0x5000, 4) | 0x5756b8 | STORE@0x5756b8 |
| fVar2 | (register, 0x5000, 4) | 0x5756dc | STORE@0x5756dc |
| fVar3 | (register, 0x5040, 4) | 0x5756d8 | COPY@0x5756d8 |
| fVar4 | (unique, 0x10000022, 4) | 0x575684 | STORE@0x575698, MULTIEQUAL@0x5756d8, MULTIEQUAL@0x5756dc |
| fVar4 | (register, 0x5100, 4) | 0x5756dc | FLOAT_ADD@0x5756f0 |
| fVar4 | (register, 0x5100, 4) | 0x5756d8 | MULTIEQUAL@0x5756dc |

### SSA Def-Use Graph

Nodes: 25 | Edges: 79

## Decompiler AST

Nodes: 260 | Edges: 259

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x57559c | — |
| block_1 | BlockNode | B1 | 0x57575c | — |
| block_2 | BlockNode | B2 | 0x5755c0 | — |
| block_3 | BlockNode | B3 | 0x57575c | — |
| block_4 | BlockNode | B4 | 0x5755c8 | — |
| block_5 | BlockNode | B5 | 0x57575c | — |
| block_6 | BlockNode | B6 | 0x5755d0 | — |
| block_7 | BlockNode | B7 | 0x57575c | — |
| block_8 | BlockNode | B8 | 0x5755d8 | — |
| block_9 | BlockNode | B9 | 0x575664 | — |
| block_10 | BlockNode | B10 | 0x575680 | — |
| block_11 | BlockNode | B11 | 0x575684 | — |
| block_12 | BlockNode | B12 | 0x5756b4 | — |
| block_13 | BlockNode | B13 | 0x5756b8 | — |
| block_14 | BlockNode | B14 | 0x5755e8 | — |
| block_15 | BlockNode | B15 | 0x5756d8 | — |
| block_16 | BlockNode | B16 | 0x5756dc | — |
| stmt_0 | StmtNode | load | 0x5755b8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5755b8 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5755bc | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x5755bc | 3 |
| expr_7 | ExprNode | None (ram, 0x57575c, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | load | 0x5755c0 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5755c0 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5755c4 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x5755c4 | 7 |
| expr_15 | ExprNode | None (ram, 0x57575c, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | load | 0x5755c8 | 8 |
| expr_17 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5755c8 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5755cc | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x5755cc | 11 |
| expr_23 | ExprNode | None (ram, 0x57575c, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x5755d0 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5755d0 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5755d4 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x5755d4 | 15 |
| expr_31 | ExprNode | None (ram, 0x57575c, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | load | 0x5755d8 | 16 |
| expr_33 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5755d8 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5755e4 | 18 |
| expr_37 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x5755e4 | 19 |
| expr_39 | ExprNode | None (ram, 0x575664, 1), (unique, 0x2b00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x5755fc | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x41700000, 4) | — | — |
| stmt_42 | StmtNode | load | 0x575600 | 21 |
| expr_43 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x575600 | 22 |
| expr_45 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (const, 0x9c, 8) | — | — |
| stmt_46 | StmtNode | call | 0x575608 | 23 |
| expr_47 | ExprNode | (unique, 0x10000130, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0xc1... | — | — |
| stmt_48 | StmtNode | assignment | 0x575608 | 24 |
| expr_49 | ExprNode | (register, 0x5100, 4) (unique, 0x10000130, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x575614 | 25 |
| expr_51 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0xc0e33333, 4) | — | — |
| stmt_52 | StmtNode | store | 0x575620 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5100, 4) | — | — |
| stmt_54 | StmtNode | store | 0x575620 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x575620 | 28 |
| expr_57 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x575620 | 29 |
| expr_59 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x9c, 8) | — | — |
| stmt_60 | StmtNode | load | 0x575628 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x575628 | 31 |
| expr_63 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x575638 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3e99999a, 4) | — | — |
| stmt_66 | StmtNode | call | 0x57563c | 33 |
| expr_67 | ExprNode | (unique, 0x10000134, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x41... | — | — |
| stmt_68 | StmtNode | assignment | 0x57563c | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (unique, 0x10000134, 4) | — | — |
| stmt_70 | StmtNode | store | 0x575640 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | load | 0x575648 | 36 |
| expr_73 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x575648 | 37 |
| expr_75 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 8), (const, 0xa4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x575650 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (const, 0x3f35c28f, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x575654 | 39 |
| expr_79 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3cfdf3b6, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x575658 | 40 |
| expr_81 | ExprNode | (register, 0x100, 1) (const, 0x3f35c28f, 4), (register, 0x5040, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x57565c | 41 |
| expr_83 | ExprNode | None (ram, 0x5756d8, 1), (register, 0x100, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x575670 | 42 |
| expr_85 | ExprNode | (register, 0x5060, 4) (const, 0xc2c80000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x575674 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0xc0a00000, 4) | — | — |
| stmt_88 | StmtNode | load | 0x575678 | 44 |
| expr_89 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x575678 | 45 |
| expr_91 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (const, 0x9c, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x575680 | 46 |
| expr_93 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0xc2c80000, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x575680 | 47 |
| expr_95 | ExprNode | None (ram, 0x575684, 1), (unique, 0x177b00, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x575680 | 48 |
| expr_97 | ExprNode | (unique, 0x10000124, 4) (register, 0x5000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x575680 | 49 |
| expr_99 | ExprNode | (unique, 0x10000128, 4) (register, 0x5060, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x575684 | 50 |
| expr_101 | ExprNode | (unique, 0x10000022, 4) (unique, 0x10000124, 4), (unique, 0x10000128, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x575688 | 51 |
| expr_103 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x40c00000, 4) | — | — |
| stmt_104 | StmtNode | call | 0x57568c | 52 |
| expr_105 | ExprNode | (unique, 0x1000012c, 4) (const, 0xa9, 4), (register, 0x5040, 4), (const, 0xc1... | — | — |
| stmt_106 | StmtNode | assignment | 0x57568c | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (unique, 0x1000012c, 4) | — | — |
| stmt_108 | StmtNode | store | 0x575698 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000022, 4) | — | — |
| stmt_110 | StmtNode | store | 0x575698 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x575698 | 56 |
| expr_113 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x575698 | 57 |
| expr_115 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x9c, 8) | — | — |
| stmt_116 | StmtNode | load | 0x5756a0 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5756a0 | 59 |
| expr_119 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5756b0 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbe99999a, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5756b4 | 61 |
| expr_123 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x40000000, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x5756b4 | 62 |
| expr_125 | ExprNode | None (ram, 0x5756b8, 1), (unique, 0x177b00, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x5756b4 | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (const, 0x40000000, 4) | — | — |
| stmt_128 | StmtNode | store | 0x5756b8 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x5000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5756b8 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_132 | StmtNode | load | 0x5756c0 | 66 |
| expr_133 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5756c0 | 67 |
| expr_135 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 8), (const, 0xa4, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5756c8 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (const, 0x3ecccccd, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5756cc | 69 |
| expr_139 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0xbcfdf3b6, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5756d4 | 70 |
| expr_141 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (const, 0x3ecccccd, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x5756d4 | 71 |
| expr_143 | ExprNode | None (ram, 0x5756dc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x5756d8 | 72 |
| expr_145 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5756d8 | 73 |
| expr_147 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (unique, 0x10000022, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5756d8 | 74 |
| expr_149 | ExprNode | (unique, 0x10000120, 4) (register, 0x5040, 4) | — | — |
| stmt_150 | StmtNode | store | 0x5756dc | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b8, 8), (register, 0x5000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5756dc | 76 |
| expr_153 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (unique, 0x10000022, 4), (regist... | — | — |
| stmt_154 | StmtNode | assignment | 0x5756dc | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (unique, 0x10000120, 4), (register, 0x5000, 4), (regist... | — | — |
| stmt_156 | StmtNode | assignment | 0x5756dc | 78 |
| expr_157 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (const, 0x9c, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5756dc | 79 |
| expr_159 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5756dc | 80 |
| expr_161 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 8), (const, 0xa4, 8) | — | — |
| stmt_162 | StmtNode | call | 0x5756e4 | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5020, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5756f0 | 82 |
| expr_165 | ExprNode | (register, 0x5060, 4) (register, 0x5100, 4), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | store | 0x5756f8 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5756f8 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_170 | StmtNode | load | 0x5756fc | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5756fc | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x575700 | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x575708 | 88 |
| expr_177 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0xbd8f5c28, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x575708 | 89 |
| expr_179 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0x3f800000, 4) | — | — |
| stmt_180 | StmtNode | store | 0x57570c | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x57570c | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_184 | StmtNode | load | 0x575710 | 92 |
| expr_185 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_186 | StmtNode | load | 0x575714 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x575714 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x575720 | 95 |
| expr_191 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | store | 0x575724 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x575724 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_196 | StmtNode | load | 0x575728 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x575728 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_200 | StmtNode | store | 0x57572c | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f0f5c29, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x57572c | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_204 | StmtNode | load | 0x575730 | 102 |
| expr_205 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_206 | StmtNode | load | 0x575734 | 103 |
| expr_207 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x575734 | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x575740 | 105 |
| expr_211 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | store | 0x575744 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x575744 | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_216 | StmtNode | load | 0x575748 | 108 |
| expr_217 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_218 | StmtNode | load | 0x57574c | 109 |
| expr_219 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x57574c | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x575750 | 111 |
| expr_223 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x575754 | 112 |
| expr_225 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x575754 | 113 |
| expr_227 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_228 | StmtNode | store | 0x575758 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x575758 | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_232 | StmtNode | return | 0x575770 | 116 |
| expr_233 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | return | 0x575770 | 117 |
| expr_235 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | return | 0x575770 | 118 |
| expr_237 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | return | 0x575770 | 119 |
| expr_239 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | return | 0x575770 | 120 |
| expr_241 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5755b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x5755b8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 2 | 0x5755bc | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x5755bc | if ((unique, 0x31500, 1)) goto (ram, 0x57575c, 1) |  | (ram, 0x57575c, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x5755c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x5755c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 6 | 0x5755c4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5755c4 | if ((unique, 0x31600, 1)) goto (ram, 0x57575c, 1) |  | (ram, 0x57575c, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x5755c8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x5755c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 10 | 0x5755cc | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5755cc | if ((unique, 0x31600, 1)) goto (ram, 0x57575c, 1) |  | (ram, 0x57575c, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x5755d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x5755d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 14 | 0x5755d4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5755d4 | if ((unique, 0x31600, 1)) goto (ram, 0x57575c, 1) |  | (ram, 0x57575c, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x5755d8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x5755d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 18 | 0x5755e4 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 19 | 0x5755e4 | if ((unique, 0x2b00, 1)) goto (ram, 0x575664, 1) |  | (ram, 0x575664, 1), (unique, 0x2b00, 1) | inferred |
| 20 | 0x5755fc | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (const, 0x41700000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x41700000, 4) | inferred |
| 21 | 0x575600 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 22 | 0x575600 | (register, 0x40a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 23 | 0x575608 | (unique, 0x10000130, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0xc1700000, 4)) | (unique, 0x10000130, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0xc1700000, 4) | inferred |
| 24 | 0x575608 | (register, 0x5100, 4) = cast((unique, 0x10000130, 4)) | (register, 0x5100, 4) | (unique, 0x10000130, 4) | inferred |
| 25 | 0x575614 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0xc0e33333, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0xc0e33333, 4) | inferred |
| 26 | 0x575620 | *((unique, 0xef00, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5100, 4) | exact |
| 27 | 0x575620 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 28 | 0x575620 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 29 | 0x575620 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 30 | 0x575628 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 31 | 0x575628 | (register, 0x40b0, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 32 | 0x575638 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3e99999a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e99999a, 4) | inferred |
| 33 | 0x57563c | (unique, 0x10000134, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x41300000, 4)) | (unique, 0x10000134, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x41300000, 4) | inferred |
| 34 | 0x57563c | (register, 0x5000, 4) = cast((unique, 0x10000134, 4)) | (register, 0x5000, 4) | (unique, 0x10000134, 4) | inferred |
| 35 | 0x575640 | *((register, 0x40b0, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x5000, 4) | exact |
| 36 | 0x575648 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 37 | 0x575648 | (register, 0x40b8, 8) = ptrsub((register, 0x4000, 8), (const, 0xa4, 8)) | (register, 0x40b8, 8) | (register, 0x4000, 8), (const, 0xa4, 8) | inferred |
| 38 | 0x575650 | (register, 0x5000, 4) = copy((const, 0x3f35c28f, 4)) | (register, 0x5000, 4) | (const, 0x3f35c28f, 4) | inferred |
| 39 | 0x575654 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x3cfdf3b6, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3cfdf3b6, 4) | inferred |
| 40 | 0x575658 | (register, 0x100, 1) = float_lessequal((const, 0x3f35c28f, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (const, 0x3f35c28f, 4), (register, 0x5040, 4) | inferred |
| 41 | 0x57565c | if ((register, 0x100, 1)) goto (ram, 0x5756d8, 1) |  | (ram, 0x5756d8, 1), (register, 0x100, 1) | inferred |
| 42 | 0x575670 | (register, 0x5060, 4) = copy((const, 0xc2c80000, 4)) | (register, 0x5060, 4) | (const, 0xc2c80000, 4) | inferred |
| 43 | 0x575674 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (const, 0xc0a00000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0xc0a00000, 4) | inferred |
| 44 | 0x575678 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 45 | 0x575678 | (register, 0x40a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 46 | 0x575680 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0xc2c80000, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0xc2c80000, 4) | inferred |
| 47 | 0x575680 | if ((unique, 0x177b00, 1)) goto (ram, 0x575684, 1) |  | (ram, 0x575684, 1), (unique, 0x177b00, 1) | inferred |
| 48 | 0x575680 | (unique, 0x10000124, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000124, 4) | (register, 0x5000, 4) | inferred |
| 49 | 0x575680 | (unique, 0x10000128, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000128, 4) | (register, 0x5060, 4) | inferred |
| 50 | 0x575684 | (unique, 0x10000022, 4) = phi((unique, 0x10000124, 4), (unique, 0x10000128, 4)) | (unique, 0x10000022, 4) | (unique, 0x10000124, 4), (unique, 0x10000128, 4) | inferred |
| 51 | 0x575688 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x40c00000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x40c00000, 4) | inferred |
| 52 | 0x57568c | (unique, 0x1000012c, 4) = (const, 0xa9, 4)((register, 0x5040, 4), (const, 0xc1880000, 4)) | (unique, 0x1000012c, 4) | (const, 0xa9, 4), (register, 0x5040, 4), (const, 0xc1880000, 4) | inferred |
| 53 | 0x57568c | (register, 0x5000, 4) = cast((unique, 0x1000012c, 4)) | (register, 0x5000, 4) | (unique, 0x1000012c, 4) | inferred |
| 54 | 0x575698 | *((unique, 0xef00, 8)) = (unique, 0x10000022, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000022, 4) | exact |
| 55 | 0x575698 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 56 | 0x575698 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 57 | 0x575698 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 58 | 0x5756a0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 59 | 0x5756a0 | (register, 0x40b0, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 60 | 0x5756b0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbe99999a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbe99999a, 4) | inferred |
| 61 | 0x5756b4 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x40000000, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 62 | 0x5756b4 | if ((unique, 0x177b00, 1)) goto (ram, 0x5756b8, 1) |  | (ram, 0x5756b8, 1), (unique, 0x177b00, 1) | inferred |
| 63 | 0x5756b4 | (register, 0x5000, 4) = copy((const, 0x40000000, 4)) | (register, 0x5000, 4) | (const, 0x40000000, 4) | inferred |
| 64 | 0x5756b8 | *((register, 0x40b0, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x5000, 4) | exact |
| 65 | 0x5756b8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 66 | 0x5756c0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 67 | 0x5756c0 | (register, 0x40b8, 8) = ptrsub((register, 0x4000, 8), (const, 0xa4, 8)) | (register, 0x40b8, 8) | (register, 0x4000, 8), (const, 0xa4, 8) | inferred |
| 68 | 0x5756c8 | (register, 0x5000, 4) = copy((const, 0x3ecccccd, 4)) | (register, 0x5000, 4) | (const, 0x3ecccccd, 4) | inferred |
| 69 | 0x5756cc | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0xbcfdf3b6, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0xbcfdf3b6, 4) | inferred |
| 70 | 0x5756d4 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (const, 0x3ecccccd, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (const, 0x3ecccccd, 4) | inferred |
| 71 | 0x5756d4 | if ((unique, 0x2b00, 1)) goto (ram, 0x5756dc, 1) |  | (ram, 0x5756dc, 1), (unique, 0x2b00, 1) | inferred |
| 72 | 0x5756d8 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 73 | 0x5756d8 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (unique, 0x10000022, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (unique, 0x10000022, 4) | inferred |
| 74 | 0x5756d8 | (unique, 0x10000120, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000120, 4) | (register, 0x5040, 4) | inferred |
| 75 | 0x5756dc | *((register, 0x40b8, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x40b8, 8), (register, 0x5000, 4) | exact |
| 76 | 0x5756dc | (register, 0x5100, 4) = phi((register, 0x5100, 4), (unique, 0x10000022, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (unique, 0x10000022, 4), (register, 0x5100, 4) | inferred |
| 77 | 0x5756dc | (register, 0x5000, 4) = phi((unique, 0x10000120, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x10000120, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 78 | 0x5756dc | (register, 0x40a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 79 | 0x5756dc | (register, 0x40b0, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 80 | 0x5756dc | (register, 0x40b8, 8) = ptrsub((register, 0x4000, 8), (const, 0xa4, 8)) | (register, 0x40b8, 8) | (register, 0x4000, 8), (const, 0xa4, 8) | inferred |
| 81 | 0x5756e4 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5020, 4) | inferred |
| 82 | 0x5756f0 | (register, 0x5060, 4) = float_add((register, 0x5100, 4), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5100, 4), (const, 0x0, 4) | inferred |
| 83 | 0x5756f8 | *((unique, 0xc000, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | exact |
| 84 | 0x5756f8 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 85 | 0x5756fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 86 | 0x5756fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 87 | 0x575700 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 88 | 0x575708 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0xbd8f5c28, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0xbd8f5c28, 4) | inferred |
| 89 | 0x575708 | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 90 | 0x57570c | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 91 | 0x57570c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 92 | 0x575710 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 93 | 0x575714 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 94 | 0x575714 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 95 | 0x575720 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 96 | 0x575724 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 97 | 0x575724 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 98 | 0x575728 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 99 | 0x575728 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 100 | 0x57572c | *((unique, 0xc000, 8)) = (const, 0x3f0f5c29, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f0f5c29, 4) | exact |
| 101 | 0x57572c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 102 | 0x575730 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 103 | 0x575734 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 104 | 0x575734 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 105 | 0x575740 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 106 | 0x575744 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 107 | 0x575744 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 108 | 0x575748 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 109 | 0x57574c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 110 | 0x57574c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 111 | 0x575750 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3e4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e4ccccd, 4) | inferred |
| 112 | 0x575754 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 113 | 0x575754 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 114 | 0x575758 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 115 | 0x575758 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 116 | 0x575770 | return  |  | (const, 0x0, 8) | inferred |
| 117 | 0x575770 | return  |  | (const, 0x0, 8) | inferred |
| 118 | 0x575770 | return  |  | (const, 0x0, 8) | inferred |
| 119 | 0x575770 | return  |  | (const, 0x0, 8) | inferred |
| 120 | 0x575770 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x57559c\n0x5755bc"]
    BB1["Block 1\n0x57575c\n0x575770"]
    BB2["Block 2\n0x5755c0\n0x5755c4"]
    BB3["Block 3\n0x57575c\n0x575770"]
    BB4["Block 4\n0x5755c8\n0x5755cc"]
    BB5["Block 5\n0x57575c\n0x575770"]
    BB6["Block 6\n0x5755d0\n0x5755d4"]
    BB7["Block 7\n0x57575c\n0x575770"]
    BB8["Block 8\n0x5755d8\n0x5755e4"]
    BB9["Block 9\n0x575664\n0x575680"]
    BB10["Block 10\n0x575680\n0x575680"]
    BB11["Block 11\n0x575684\n0x5756b4"]
    BB12["Block 12\n0x5756b4\n0x5756b4"]
    BB13["Block 13\n0x5756b8\n0x5756d4"]
    BB14["Block 14\n0x5755e8\n0x57565c"]
    BB15["Block 15\n0x5756d8\n0x5756d8"]
    BB16["Block 16\n0x5756dc\n0x575770"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57559c | 0x5755bc | 0 | 2 |
| 1 | 0x57575c | 0x575770 | 1 | 0 |
| 2 | 0x5755c0 | 0x5755c4 | 1 | 2 |
| 3 | 0x57575c | 0x575770 | 1 | 0 |
| 4 | 0x5755c8 | 0x5755cc | 1 | 2 |
| 5 | 0x57575c | 0x575770 | 1 | 0 |
| 6 | 0x5755d0 | 0x5755d4 | 1 | 2 |
| 7 | 0x57575c | 0x575770 | 1 | 0 |
| 8 | 0x5755d8 | 0x5755e4 | 1 | 2 |
| 9 | 0x575664 | 0x575680 | 1 | 2 |
| 10 | 0x575680 | 0x575680 | 1 | 1 |
| 11 | 0x575684 | 0x5756b4 | 2 | 2 |
| 12 | 0x5756b4 | 0x5756b4 | 1 | 1 |
| 13 | 0x5756b8 | 0x5756d4 | 2 | 2 |
| 14 | 0x5755e8 | 0x57565c | 1 | 2 |
| 15 | 0x5756d8 | 0x5756d8 | 2 | 1 |
| 16 | 0x5756dc | 0x575770 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x57559c\n0x5755bf"]
    BB1["Block 1\n0x5755c0\n0x5755c7"]
    BB2["Block 2\n0x5755c8\n0x5755cf"]
    BB3["Block 3\n0x5755d0\n0x5755d7"]
    BB4["Block 4\n0x5755d8\n0x5755e7"]
    BB5["Block 5\n0x5755e8\n0x57565f"]
    BB6["Block 6\n0x575660\n0x575663"]
    BB7["Block 7\n0x575664\n0x5756d7"]
    BB8["Block 8\n0x5756d8\n0x5756db"]
    BB9["Block 9\n0x5756dc\n0x57575b"]
    BB10["Block 10\n0x57575c\n0x575773"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x57559c | 0x5755bf | 9 |
| 1 | 0x5755c0 | 0x5755c7 | 2 |
| 2 | 0x5755c8 | 0x5755cf | 2 |
| 3 | 0x5755d0 | 0x5755d7 | 2 |
| 4 | 0x5755d8 | 0x5755e7 | 4 |
| 5 | 0x5755e8 | 0x57565f | 30 |
| 6 | 0x575660 | 0x575663 | 1 |
| 7 | 0x575664 | 0x5756d7 | 29 |
| 8 | 0x5756d8 | 0x5756db | 1 |
| 9 | 0x5756dc | 0x57575b | 32 |
| 10 | 0x57575c | 0x575773 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 4 |
| 4 | 6 |
| 0 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 8 | 14 |
| 8 | 15 |
| 8 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEPedAudioEntity * |
| parameter | fAngle | float |
| parameter | fThrust | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (register, 0x40b0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| global_write | addr: (register, 0x40b8, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateJetPack["UpdateJetPack"]
    UpdateJetPack_caller["UpdateJetPack"]
    UpdateJetPack_caller --> UpdateJetPack
    None_callee[""]
    UpdateJetPack -->|"call"| None_callee
    None_callee[""]
    UpdateJetPack -->|"call"| None_callee
    None_callee[""]
    UpdateJetPack -->|"call"| None_callee
    sinf_callee["sinf"]
    UpdateJetPack -->|"call"| sinf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateJetPack` | `CAEPedAudioEntity` | `0x32b140` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x575608` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x57563c` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x57568c` | No | No |  |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x5756e4` | No | Yes | sinf |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946950` | — | — | DATA | No | Yes |
| `0x32b14c` | CAEPedAudioEntity::UpdateJetPack | CAEPedAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x876758` | — | — | INDIRECTION | No | Yes |
| `0x8c7a68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CAEPedAudioEntity::UpdateJetPack | CAEPedAudioEntity | WRITE | Yes | Yes |

## Class Context: `CAEPedAudioEntity`

```mermaid
classDiagram
    class CAEPedAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        Bool8 m_bInitialised
        undefined ?
        short m_nLastSwimSplashSoundID
        UInt32 m_nLastSwimWakeTriggerTimeMs
        Initialise()
        AddAudioEvent()
        Terminate()
        TurnOnJetPack()
        Service()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f628`
