# Function: `ProcessNitro`

> **Qualified Name:** `CAEVehicleAudioEntity::ProcessNitro`

| Property | Value |
| -------- | ----- |
| **Address** | `0x58f87c` |
| **Signature** | `void ProcessNitro(CAEVehicleAudioEntity * this, cVehicleParams * vp)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 110 |
| **Body Range** | `0x58f87c` .. `0x58fa33` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:10514
DWARF DIE: 91903d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessNitro(CAEVehicleAudioEntity * this, cVehicleParams * vp)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x58f87c
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void ProcessNitro(CAEVehicleAudioEntity * this, cVehicleParams * vp)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddAudioEvent @ 0x587734 | CAEVehicleAudioEntity
 * CALLEE: SetIndividualEnvironment @ 0x3264d0 | CAESound
 * CALLEE: StopSound @ 0x31df80 | CAESound
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: UpdateGenericVehicleSound @ 0x596cb4 | CAEVehicleAudioEntity
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
 * TYPE: CAESound * | CAESound
 * TYPE: cVehicleParams * | cVehicleParams
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AEVehicleAudioEntity.cpp:10514
   DWARF DIE: 91903d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessNitro(CAEVehicleAudioEntity * this, cVehicleParams * vp) */

void __thiscall CAEVehicleAudioEntity::ProcessNitro(CAEVehicleAudioEntity *this,cVehicleParams *vp)

{
  CAESound *pCVar1;
  CVehicle *pCVar2;
  float fVar3;
  float fVar4;
  
                    /* Unresolved local var: float fRatio@[???]
                       Unresolved local var: float fGasVolume@[???]
                       Unresolved local var: float fGasFrequency@[???]
                       Unresolved local var: float fThrustFrequency@[???]
                       Unresolved local var: float fThrustVolume@[???] */
  pCVar2 = vp->pVehicle;
  if ((((*(byte *)((long)&pCVar2->hFlagsLocal + 2) >> 3 & 1) == 0) ||
      (0.0 <= *(float *)&pCVar2[1].m_VehicleAudioEntity.m_SurfaceSoundPtr)) ||
     (((ulong)pCVar2->m_nVehicleFlags & 0x40000010) != 0x10)) {
    if (this->m_bNitroOnLastFrame != '\0') {
                    /* Begin: inline void CancelVehicleEngineSound(CAEVehicleAudioEntity * this,
                       Int16 SoundType)
                       Unresolved local var: Int16 SoundLength@[???] */
      pCVar1 = this->m_EngineSounds[7].SoundPtr;
      if (pCVar1 != (CAESound *)0x0) {
        CAESound::SetIndividualEnvironment(pCVar1,4,0);
        CAESound::StopSound(this->m_EngineSounds[7].SoundPtr);
        this->m_EngineSounds[7].SoundPtr = (CAESound *)0x0;
      }
                    /* Begin: inline void CancelVehicleEngineSound(CAEVehicleAudioEntity * this,
                       Int16 SoundType)
                       Unresolved local var: Int16 SoundLength@[???] */
      pCVar1 = this->m_EngineSounds[8].SoundPtr;
      if (pCVar1 != (CAESound *)0x0) {
        CAESound::SetIndividualEnvironment(pCVar1,4,0);
        CAESound::StopSound(this->m_EngineSounds[8].SoundPtr);
        this->m_EngineSounds[8].SoundPtr = (CAESound *)0x0;
      }
    }
    this->m_bNitroOnLastFrame = '\0';
    this->m_CurrentNitroRatio = -1.0;
  }
  else {
    if (this->m_bNitroOnLastFrame == '\0') {
      AddAudioEvent(this,0x66,0.0);
    }
    fVar3 = (float)(int)vp->ThisAccel / 255.0;
    fVar4 = this->m_CurrentNitroRatio;
    if (this->m_CurrentNitroRatio < 0.0) {
      this->m_CurrentNitroRatio = fVar3;
      fVar4 = fVar3;
    }
    if (fVar4 <= fVar3) {
      fVar3 = (float)NEON_fminnm(fVar3,fVar4 + 0.075);
    }
    else if (fVar3 <= fVar4 + -0.085) {
      fVar3 = fVar4 + -0.085;
    }
    this->m_CurrentNitroRatio = fVar3;
    UpdateGenericVehicleSound(this,7,5,0x8f,10,fVar3 * 0.089999974 + 0.75,fVar3 * 8.0 + -6.0,3.0);
    UpdateGenericVehicleSound
              (this,8,0x13,0x8a,0x1a,fVar3 * 0.19999999 + 0.8,fVar3 * 27.0 + -36.0,3.0);
    this->m_bNitroOnLastFrame = '\x01';
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x58f894` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x58f894` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x58f89c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x58f89c` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4040, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x58f89c` | **INT_ADD** | `(unique, 0x100001df, 8)` | `(unique, 0x100001d7, 8), (const, 0x2, 8)` | Integer addition |
| 5 | `0x58f89c` | **CAST** | `(unique, 0x100001d7, 8)` | `(unique, 0x10000080, 8)` | Type cast without changing bit representation |
| 6 | `0x58f89c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001df, 8)` | Type cast without changing bit representation |
| 7 | `0x58f8a0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000061, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 8 | `0x58f8a0` | **CBRANCH** | `` | `(ram, 0x58f928, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x58f8a0` | **INT_RIGHT** | `(unique, 0x10000060, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 10 | `0x58f8a0` | **INT_AND** | `(unique, 0x10000061, 1)` | `(unique, 0x10000060, 1), (const, 0x1, 1)` | Bitwise AND |
| 11 | `0x58f8a4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001e7, 8)` | Load value from memory address |
| 12 | `0x58f8a4` | **PTRADD** | `(unique, 0x10000090, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x58f8a4` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(unique, 0x10000090, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x58f8a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000098, 8), (const, 0x1d0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x58f8a4` | **CAST** | `(unique, 0x100001e7, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 16 | `0x58f8a8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 17 | `0x58f8ac` | **CBRANCH** | `` | `(ram, 0x58f928, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 18 | `0x58f8b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x58f8b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x58f8bc` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x100001ef, 8), (const, 0x40000010, 8)` | Bitwise AND |
| 21 | `0x58f8bc` | **CAST** | `(unique, 0x100001ef, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 22 | `0x58f8c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer inequality comparison (!=) |
| 23 | `0x58f8c4` | **CBRANCH** | `` | `(ram, 0x58f928, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x58f8c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 25 | `0x58f8c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x308, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x58f8cc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 27 | `0x58f8cc` | **CBRANCH** | `` | `(ram, 0x58f8e0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 28 | `0x58f8dc` | **CALL** | `` | `(ram, 0x587734, 8), (register, 0x4000, 8), (const, 0x66, 4), (const, ...` | Direct function call |
| 29 | `0x58f8e0` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 30 | `0x58f8e0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x58f8e8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x58f8e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x58f8f0` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 34 | `0x58f8f4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 35 | `0x58f8f8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than |
| 36 | `0x58f8fc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 37 | `0x58f900` | **CBRANCH** | `` | `(ram, 0x58f90c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 38 | `0x58f900` | **COPY** | `(unique, 0x100001c3, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 39 | `0x58f908` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 40 | `0x58f908` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x58f908` | **COPY** | `(unique, 0x100001c7, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 42 | `0x58f90c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100001c3, 4), (unique, 0x100001c7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x58f90c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 44 | `0x58f910` | **CBRANCH** | `` | `(ram, 0x58f990, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 45 | `0x58f91c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xbdae147b, 4)` | Floating-point addition |
| 46 | `0x58f920` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 47 | `0x58f920` | **CBRANCH** | `` | `(ram, 0x58f924, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 48 | `0x58f920` | **COPY** | `(unique, 0x100001cf, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 49 | `0x58f920` | **COPY** | `(unique, 0x100001d3, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 50 | `0x58f928` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 51 | `0x58f928` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x308, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x58f92c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 53 | `0x58f92c` | **CBRANCH** | `` | `(ram, 0x58f970, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 54 | `0x58f930` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x58f930` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x58f930` | **PTRADD** | `(unique, 0x10000160, 8)` | `(unique, 0x100000d8, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x58f930` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000160, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x58f934` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 59 | `0x58f934` | **CBRANCH** | `` | `(ram, 0x58f950, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 60 | `0x58f940` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 61 | `0x58f944` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x58f944` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x58f944` | **PTRADD** | `(unique, 0x10000170, 8)` | `(unique, 0x100000e8, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x58f944` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000170, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x58f948` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 66 | `0x58f94c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 67 | `0x58f94c` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x58f94c` | **PTRADD** | `(unique, 0x10000180, 8)` | `(unique, 0x100000f8, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x58f94c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000180, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x58f950` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x58f950` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x58f950` | **PTRADD** | `(unique, 0x10000190, 8)` | `(unique, 0x10000108, 8), (const, 0x8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x58f950` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000190, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x58f954` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 75 | `0x58f954` | **CBRANCH** | `` | `(ram, 0x58f970, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 76 | `0x58f960` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 77 | `0x58f964` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x58f964` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x58f964` | **PTRADD** | `(unique, 0x100001a0, 8)` | `(unique, 0x10000118, 8), (const, 0x8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x58f964` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x58f968` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 82 | `0x58f96c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 83 | `0x58f96c` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x58f96c` | **PTRADD** | `(unique, 0x100001b0, 8)` | `(unique, 0x10000128, 8), (const, 0x8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x58f96c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x58f974` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 87 | `0x58f974` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x308, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x58f978` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 89 | `0x58f978` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x58f98c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 91 | `0x58f998` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3d99999a, 4)` | Floating-point addition |
| 92 | `0x58f99c` | **CALLOTHER** | `(unique, 0x100001f7, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 93 | `0x58f99c` | **COPY** | `(unique, 0x100001cb, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 94 | `0x58f99c` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x100001f7, 4)` | Type cast without changing bit representation |
| 95 | `0x58f9a0` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x100001cb, 4), (unique, 0x100001cf, 4), (unique, 0x100001d3...` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x58f9c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 97 | `0x58f9c0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0xc0c00000, 4)` | Floating-point addition |
| 98 | `0x58f9cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3db851e8, 4)` | Floating-point multiplication |
| 99 | `0x58f9cc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f400000, 4)` | Floating-point addition |
| 100 | `0x58f9d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3e4ccccc, 4)` | Floating-point multiplication |
| 101 | `0x58f9d4` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(unique, 0x176400, 4), (const, 0x3f4ccccd, 4)` | Floating-point addition |
| 102 | `0x58f9e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 103 | `0x58f9e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x58f9e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x41d80000, 4)` | Floating-point multiplication |
| 105 | `0x58f9e4` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(unique, 0x176400, 4), (const, 0xc2100000, 4)` | Floating-point addition |
| 106 | `0x58fa00` | **CALL** | `` | `(ram, 0x596cb4, 8), (register, 0x4000, 8), (const, 0x7, 2), (const, 0...` | Direct function call |
| 107 | `0x58fa24` | **CALL** | `` | `(ram, 0x596cb4, 8), (register, 0x4000, 8), (const, 0x8, 2), (const, 0...` | Direct function call |
| 108 | `0x58fa2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 109 | `0x58fa2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x308, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x58fa30` | **BRANCH** | `` | `(ram, 0x58f97c, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_DIV | Floating-point division |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_MULT | Floating-point multiplication |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 91 | 1420 | 1329 |
| fVar4 | (unique, 0x100001c3, 4) | ? | — | 1240 | 1437 | 197 |
| fVar4 | (unique, 0x100001c7, 4) | ? | — | 1240 | 1438 | 198 |
| fVar4 | (register, 0x5020, 4) | ? | — | 169 | 1256 | 1087 |
| fVar3 | (unique, 0x100001cb, 4) | ? | — | 1267 | 1439 | 172 |
| fVar3 | (unique, 0x100001cf, 4) | ? | — | 1267 | 1440 | 173 |
| fVar3 | (unique, 0x100001d3, 4) | ? | — | 1267 | 1441 | 174 |
| fVar3 | (register, 0x5000, 4) | ? | — | 136 | 1440 | 1304 |
| fVar3 | (register, 0x5040, 4) | ? | — | 217 | 1267 | 1050 |
| fVar3 | (register, 0x5040, 4) | ? | — | 1439 | 1446 | 7 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 27 | 1399 | 1372 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 332 | 339 | 7 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 348 | 355 | 7 |
| vp | (register, 0x4008, 8) | ? | — | 1393 | 1401 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEVehicleAudioEntity * | 1 |
| vp | cVehicleParams * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar4 | (register, 0x5020, 4) | 0x58f90c | FLOAT_LESSEQUAL@0x58f90c, FLOAT_ADD@0x58f998, FLOAT_ADD@0x58f91c |
| fVar3 | (register, 0x5040, 4) | 0x58f9a0 | FLOAT_MULT@0x58f9c0, FLOAT_MULT@0x58f9cc, FLOAT_MULT@0x58f9d4, STORE@0x58f9e0, FLOAT_MU... |

### SSA Def-Use Graph

Nodes: 14 | Edges: 58

## Decompiler AST

Nodes: 242 | Edges: 241

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x58f87c | — |
| block_1 | BlockNode | B1 | 0x58f8a4 | — |
| block_2 | BlockNode | B2 | 0x58f8b0 | — |
| block_3 | BlockNode | B3 | 0x58f8c8 | — |
| block_4 | BlockNode | B4 | 0x58f8d0 | — |
| block_5 | BlockNode | B5 | 0x58f8e0 | — |
| block_6 | BlockNode | B6 | 0x58f904 | — |
| block_7 | BlockNode | B7 | 0x58f90c | — |
| block_8 | BlockNode | B8 | 0x58f990 | — |
| block_9 | BlockNode | B9 | 0x58f914 | — |
| block_10 | BlockNode | B10 | 0x58f920 | — |
| block_11 | BlockNode | B11 | 0x58f9a0 | — |
| block_12 | BlockNode | B12 | 0x58f928 | — |
| block_13 | BlockNode | B13 | 0x58f930 | — |
| block_14 | BlockNode | B14 | 0x58f938 | — |
| block_15 | BlockNode | B15 | 0x58f950 | — |
| block_16 | BlockNode | B16 | 0x58f958 | — |
| block_17 | BlockNode | B17 | 0x58f970 | — |
| block_18 | BlockNode | B18 | 0x58f97c | — |
| stmt_0 | StmtNode | load | 0x58f894 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x58f894 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | load | 0x58f89c | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x58f89c | 3 |
| expr_7 | ExprNode | (unique, 0x10000080, 8) (register, 0x4040, 8), (const, 0x4b8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x58f89c | 4 |
| expr_9 | ExprNode | (unique, 0x100001df, 8) (unique, 0x100001d7, 8), (const, 0x2, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x58f89c | 5 |
| expr_11 | ExprNode | (unique, 0x100001d7, 8) (unique, 0x10000080, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x58f89c | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001df, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x58f8a0 | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000061, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x58f8a0 | 8 |
| expr_17 | ExprNode | None (ram, 0x58f928, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x58f8a0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000060, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x58f8a0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000061, 1) (unique, 0x10000060, 1), (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | load | 0x58f8a4 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001e7, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x58f8a4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000090, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_26 | StmtNode | assignment | 0x58f8a4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000090, 8), (const, 0x198, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x58f8a4 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000098, 8), (const, 0x1d0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x58f8a4 | 15 |
| expr_31 | ExprNode | (unique, 0x100001e7, 8) (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x58f8a8 | 16 |
| expr_33 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x58f8ac | 17 |
| expr_35 | ExprNode | None (ram, 0x58f928, 1), (register, 0x100, 1) | — | — |
| stmt_36 | StmtNode | load | 0x58f8b0 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x58f8b0 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x568, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x58f8bc | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (unique, 0x100001ef, 8), (const, 0x40000010, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x58f8bc | 21 |
| expr_43 | ExprNode | (unique, 0x100001ef, 8) (register, 0x4040, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x58f8c0 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x58f8c4 | 23 |
| expr_47 | ExprNode | None (ram, 0x58f928, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | load | 0x58f8c8 | 24 |
| expr_49 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x58f8c8 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x308, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x58f8cc | 26 |
| expr_53 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x58f8cc | 27 |
| expr_55 | ExprNode | None (ram, 0x58f8e0, 1), (unique, 0x31300, 1) | — | — |
| stmt_56 | StmtNode | call | 0x58f8dc | 28 |
| expr_57 | ExprNode | None (ram, 0x587734, 8), (register, 0x4000, 8), (const, 0x66, 4), (const, 0x0... | — | — |
| stmt_58 | StmtNode | load | 0x58f8e0 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x58f8e0 | 30 |
| expr_61 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_62 | StmtNode | load | 0x58f8e8 | 31 |
| expr_63 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x58f8e8 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30c, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x58f8f0 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x58f8f4 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x58f8f8 | 35 |
| expr_71 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x58f8fc | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x58f900 | 37 |
| expr_75 | ExprNode | None (ram, 0x58f90c, 1), (register, 0x100, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x58f900 | 38 |
| expr_77 | ExprNode | (unique, 0x100001c3, 4) (register, 0x5020, 4) | — | — |
| stmt_78 | StmtNode | store | 0x58f908 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x58f908 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30c, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x58f908 | 41 |
| expr_83 | ExprNode | (unique, 0x100001c7, 4) (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x58f90c | 42 |
| expr_85 | ExprNode | (register, 0x5020, 4) (unique, 0x100001c3, 4), (unique, 0x100001c7, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x58f90c | 43 |
| expr_87 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x58f910 | 44 |
| expr_89 | ExprNode | None (ram, 0x58f990, 1), (register, 0x100, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x58f91c | 45 |
| expr_91 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0xbdae147b, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x58f920 | 46 |
| expr_93 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x58f920 | 47 |
| expr_95 | ExprNode | None (ram, 0x58f924, 1), (unique, 0x177b00, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x58f920 | 48 |
| expr_97 | ExprNode | (unique, 0x100001cf, 4) (register, 0x5000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x58f920 | 49 |
| expr_99 | ExprNode | (unique, 0x100001d3, 4) (register, 0x5020, 4) | — | — |
| stmt_100 | StmtNode | load | 0x58f928 | 50 |
| expr_101 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x58f928 | 51 |
| expr_103 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x308, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x58f92c | 52 |
| expr_105 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | branch | 0x58f92c | 53 |
| expr_107 | ExprNode | None (ram, 0x58f970, 1), (unique, 0x31500, 1) | — | — |
| stmt_108 | StmtNode | load | 0x58f930 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x58f930 | 55 |
| expr_111 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x58f930 | 56 |
| expr_113 | ExprNode | (unique, 0x10000160, 8) (unique, 0x100000d8, 8), (const, 0x7, 8), (const, 0x1... | — | — |
| stmt_114 | StmtNode | assignment | 0x58f930 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000160, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x58f934 | 58 |
| expr_117 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x58f934 | 59 |
| expr_119 | ExprNode | None (ram, 0x58f950, 1), (unique, 0x31600, 1) | — | — |
| stmt_120 | StmtNode | call | 0x58f940 | 60 |
| expr_121 | ExprNode | None (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2) | — | — |
| stmt_122 | StmtNode | load | 0x58f944 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x58f944 | 62 |
| expr_125 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x58f944 | 63 |
| expr_127 | ExprNode | (unique, 0x10000170, 8) (unique, 0x100000e8, 8), (const, 0x7, 8), (const, 0x1... | — | — |
| stmt_128 | StmtNode | assignment | 0x58f944 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000170, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | call | 0x58f948 | 65 |
| expr_131 | ExprNode | None (ram, 0x31df80, 8), (register, 0x4000, 8) | — | — |
| stmt_132 | StmtNode | store | 0x58f94c | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x58f94c | 67 |
| expr_135 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x58f94c | 68 |
| expr_137 | ExprNode | (unique, 0x10000180, 8) (unique, 0x100000f8, 8), (const, 0x7, 8), (const, 0x1... | — | — |
| stmt_138 | StmtNode | assignment | 0x58f94c | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000180, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | load | 0x58f950 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x58f950 | 71 |
| expr_143 | ExprNode | (unique, 0x10000108, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x58f950 | 72 |
| expr_145 | ExprNode | (unique, 0x10000190, 8) (unique, 0x10000108, 8), (const, 0x8, 8), (const, 0x1... | — | — |
| stmt_146 | StmtNode | assignment | 0x58f950 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000190, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x58f954 | 74 |
| expr_149 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x58f954 | 75 |
| expr_151 | ExprNode | None (ram, 0x58f970, 1), (unique, 0x31600, 1) | — | — |
| stmt_152 | StmtNode | call | 0x58f960 | 76 |
| expr_153 | ExprNode | None (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2) | — | — |
| stmt_154 | StmtNode | load | 0x58f964 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x58f964 | 78 |
| expr_157 | ExprNode | (unique, 0x10000118, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x58f964 | 79 |
| expr_159 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x10000118, 8), (const, 0x8, 8), (const, 0x1... | — | — |
| stmt_160 | StmtNode | assignment | 0x58f964 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a0, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | call | 0x58f968 | 81 |
| expr_163 | ExprNode | None (ram, 0x31df80, 8), (register, 0x4000, 8) | — | — |
| stmt_164 | StmtNode | store | 0x58f96c | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x58f96c | 83 |
| expr_167 | ExprNode | (unique, 0x10000128, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x58f96c | 84 |
| expr_169 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x10000128, 8), (const, 0x8, 8), (const, 0x1... | — | — |
| stmt_170 | StmtNode | assignment | 0x58f96c | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b0, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | store | 0x58f974 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x58f974 | 87 |
| expr_175 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x308, 8) | — | — |
| stmt_176 | StmtNode | store | 0x58f978 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x58f978 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30c, 8) | — | — |
| stmt_180 | StmtNode | return | 0x58f98c | 90 |
| expr_181 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x58f998 | 91 |
| expr_183 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3d99999a, 4) | — | — |
| stmt_184 | StmtNode | call | 0x58f99c | 92 |
| expr_185 | ExprNode | (unique, 0x100001f7, 4) (const, 0xa9, 4), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_186 | StmtNode | assignment | 0x58f99c | 93 |
| expr_187 | ExprNode | (unique, 0x100001cb, 4) (register, 0x5040, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x58f99c | 94 |
| expr_189 | ExprNode | (register, 0x5040, 4) (unique, 0x100001f7, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x58f9a0 | 95 |
| expr_191 | ExprNode | (register, 0x5040, 4) (unique, 0x100001cb, 4), (unique, 0x100001cf, 4), (uniq... | — | — |
| stmt_192 | StmtNode | assignment | 0x58f9c0 | 96 |
| expr_193 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x41000000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x58f9c0 | 97 |
| expr_195 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0xc0c00000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x58f9cc | 98 |
| expr_197 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x3db851e8, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x58f9cc | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3f400000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x58f9d4 | 100 |
| expr_201 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x3e4ccccc, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x58f9d4 | 101 |
| expr_203 | ExprNode | (register, 0x5100, 4) (unique, 0x176400, 4), (const, 0x3f4ccccd, 4) | — | — |
| stmt_204 | StmtNode | store | 0x58f9e0 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x58f9e0 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30c, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x58f9e4 | 104 |
| expr_209 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x41d80000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x58f9e4 | 105 |
| expr_211 | ExprNode | (register, 0x5120, 4) (unique, 0x176400, 4), (const, 0xc2100000, 4) | — | — |
| stmt_212 | StmtNode | call | 0x58fa00 | 106 |
| expr_213 | ExprNode | None (ram, 0x596cb4, 8), (register, 0x4000, 8), (const, 0x7, 2), (const, 0x5,... | — | — |
| stmt_214 | StmtNode | call | 0x58fa24 | 107 |
| expr_215 | ExprNode | None (ram, 0x596cb4, 8), (register, 0x4000, 8), (const, 0x8, 2), (const, 0x13... | — | — |
| stmt_216 | StmtNode | store | 0x58fa2c | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x58fa2c | 109 |
| expr_219 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x308, 8) | — | — |
| stmt_220 | StmtNode | branch | 0x58fa30 | 110 |
| expr_221 | ExprNode | None (ram, 0x58f97c, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x58f894 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x58f894 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 2 | 0x58f89c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x58f89c | (unique, 0x10000080, 8) = ptrsub((register, 0x4040, 8), (const, 0x4b8, 8)) | (unique, 0x10000080, 8) | (register, 0x4040, 8), (const, 0x4b8, 8) | inferred |
| 4 | 0x58f89c | (unique, 0x100001df, 8) = (unique, 0x100001d7, 8) + (const, 0x2, 8) | (unique, 0x100001df, 8) | (unique, 0x100001d7, 8), (const, 0x2, 8) | exact |
| 5 | 0x58f89c | (unique, 0x100001d7, 8) = cast((unique, 0x10000080, 8)) | (unique, 0x100001d7, 8) | (unique, 0x10000080, 8) | inferred |
| 6 | 0x58f89c | (unique, 0xbc00, 8) = cast((unique, 0x100001df, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001df, 8) | inferred |
| 7 | 0x58f8a0 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000061, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000061, 1), (const, 0x0, 1) | inferred |
| 8 | 0x58f8a0 | if ((unique, 0x30c00, 1)) goto (ram, 0x58f928, 1) |  | (ram, 0x58f928, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x58f8a0 | (unique, 0x10000060, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x10000060, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 10 | 0x58f8a0 | (unique, 0x10000061, 1) = int_and((unique, 0x10000060, 1), (const, 0x1, 1)) | (unique, 0x10000061, 1) | (unique, 0x10000060, 1), (const, 0x1, 1) | inferred |
| 11 | 0x58f8a4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001e7, 8) | exact |
| 12 | 0x58f8a4 | (unique, 0x10000090, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000090, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 13 | 0x58f8a4 | (unique, 0x10000098, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x198, 8)) | (unique, 0x10000098, 8) | (unique, 0x10000090, 8), (const, 0x198, 8) | inferred |
| 14 | 0x58f8a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x1d0, 8)) | (unique, 0xc000, 8) | (unique, 0x10000098, 8), (const, 0x1d0, 8) | inferred |
| 15 | 0x58f8a4 | (unique, 0x100001e7, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001e7, 8) | (unique, 0xc000, 8) | inferred |
| 16 | 0x58f8a8 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 17 | 0x58f8ac | if ((register, 0x100, 1)) goto (ram, 0x58f928, 1) |  | (ram, 0x58f928, 1), (register, 0x100, 1) | inferred |
| 18 | 0x58f8b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x58f8b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x568, 8) | inferred |
| 20 | 0x58f8bc | (register, 0x4040, 8) = int_and((unique, 0x100001ef, 8), (const, 0x40000010, 8)) | (register, 0x4040, 8) | (unique, 0x100001ef, 8), (const, 0x40000010, 8) | inferred |
| 21 | 0x58f8bc | (unique, 0x100001ef, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001ef, 8) | (register, 0x4040, 8) | inferred |
| 22 | 0x58f8c0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x10, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 23 | 0x58f8c4 | if ((register, 0x108, 1)) goto (ram, 0x58f928, 1) |  | (ram, 0x58f928, 1), (register, 0x108, 1) | inferred |
| 24 | 0x58f8c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 25 | 0x58f8c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x308, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x308, 8) | inferred |
| 26 | 0x58f8cc | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 27 | 0x58f8cc | if ((unique, 0x31300, 1)) goto (ram, 0x58f8e0, 1) |  | (ram, 0x58f8e0, 1), (unique, 0x31300, 1) | inferred |
| 28 | 0x58f8dc | (ram, 0x587734, 8)((register, 0x4000, 8), (const, 0x66, 4), (const, 0x0, 4)) |  | (ram, 0x587734, 8), (register, 0x4000, 8), (const, 0x66, 4), (const... | inferred |
| 29 | 0x58f8e0 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 30 | 0x58f8e0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 31 | 0x58f8e8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x58f8e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30c, 8) | inferred |
| 33 | 0x58f8f0 | (register, 0x5000, 4) = int_sext((register, 0x5000, 2)) | (register, 0x5000, 4) | (register, 0x5000, 2) | inferred |
| 34 | 0x58f8f4 | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 35 | 0x58f8f8 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 36 | 0x58f8fc | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 37 | 0x58f900 | if ((register, 0x100, 1)) goto (ram, 0x58f90c, 1) |  | (ram, 0x58f90c, 1), (register, 0x100, 1) | inferred |
| 38 | 0x58f900 | (unique, 0x100001c3, 4) = copy((register, 0x5020, 4)) | (unique, 0x100001c3, 4) | (register, 0x5020, 4) | inferred |
| 39 | 0x58f908 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 40 | 0x58f908 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30c, 8) | inferred |
| 41 | 0x58f908 | (unique, 0x100001c7, 4) = copy((register, 0x5000, 4)) | (unique, 0x100001c7, 4) | (register, 0x5000, 4) | inferred |
| 42 | 0x58f90c | (register, 0x5020, 4) = phi((unique, 0x100001c3, 4), (unique, 0x100001c7, 4)) | (register, 0x5020, 4) | (unique, 0x100001c3, 4), (unique, 0x100001c7, 4) | inferred |
| 43 | 0x58f90c | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 44 | 0x58f910 | if ((register, 0x100, 1)) goto (ram, 0x58f990, 1) |  | (ram, 0x58f990, 1), (register, 0x100, 1) | inferred |
| 45 | 0x58f91c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0xbdae147b, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xbdae147b, 4) | inferred |
| 46 | 0x58f920 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 47 | 0x58f920 | if ((unique, 0x177b00, 1)) goto (ram, 0x58f924, 1) |  | (ram, 0x58f924, 1), (unique, 0x177b00, 1) | inferred |
| 48 | 0x58f920 | (unique, 0x100001cf, 4) = copy((register, 0x5000, 4)) | (unique, 0x100001cf, 4) | (register, 0x5000, 4) | inferred |
| 49 | 0x58f920 | (unique, 0x100001d3, 4) = copy((register, 0x5020, 4)) | (unique, 0x100001d3, 4) | (register, 0x5020, 4) | inferred |
| 50 | 0x58f928 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 51 | 0x58f928 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x308, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x308, 8) | inferred |
| 52 | 0x58f92c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 53 | 0x58f92c | if ((unique, 0x31500, 1)) goto (ram, 0x58f970, 1) |  | (ram, 0x58f970, 1), (unique, 0x31500, 1) | inferred |
| 54 | 0x58f930 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x58f930 | (unique, 0x100000d8, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 56 | 0x58f930 | (unique, 0x10000160, 8) = ptradd((unique, 0x100000d8, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0x10000160, 8) | (unique, 0x100000d8, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 57 | 0x58f930 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000160, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000160, 8), (const, 0x8, 8) | inferred |
| 58 | 0x58f934 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x58f934 | if ((unique, 0x31600, 1)) goto (ram, 0x58f950, 1) |  | (ram, 0x58f950, 1), (unique, 0x31600, 1) | inferred |
| 60 | 0x58f940 | (ram, 0x3264d0, 8)((register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2)) |  | (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const,... | inferred |
| 61 | 0x58f944 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x58f944 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100000e8, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 63 | 0x58f944 | (unique, 0x10000170, 8) = ptradd((unique, 0x100000e8, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0x10000170, 8) | (unique, 0x100000e8, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 64 | 0x58f944 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000170, 8), (const, 0x8, 8) | inferred |
| 65 | 0x58f948 | (ram, 0x31df80, 8)((register, 0x4000, 8)) |  | (ram, 0x31df80, 8), (register, 0x4000, 8) | inferred |
| 66 | 0x58f94c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 67 | 0x58f94c | (unique, 0x100000f8, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 68 | 0x58f94c | (unique, 0x10000180, 8) = ptradd((unique, 0x100000f8, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0x10000180, 8) | (unique, 0x100000f8, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 69 | 0x58f94c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000180, 8), (const, 0x8, 8) | inferred |
| 70 | 0x58f950 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x58f950 | (unique, 0x10000108, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000108, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 72 | 0x58f950 | (unique, 0x10000190, 8) = ptradd((unique, 0x10000108, 8), (const, 0x8, 8), (const, 0x10, 8)) | (unique, 0x10000190, 8) | (unique, 0x10000108, 8), (const, 0x8, 8), (const, 0x10, 8) | inferred |
| 73 | 0x58f950 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000190, 8), (const, 0x8, 8) | inferred |
| 74 | 0x58f954 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x58f954 | if ((unique, 0x31600, 1)) goto (ram, 0x58f970, 1) |  | (ram, 0x58f970, 1), (unique, 0x31600, 1) | inferred |
| 76 | 0x58f960 | (ram, 0x3264d0, 8)((register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2)) |  | (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const,... | inferred |
| 77 | 0x58f964 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x58f964 | (unique, 0x10000118, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000118, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 79 | 0x58f964 | (unique, 0x100001a0, 8) = ptradd((unique, 0x10000118, 8), (const, 0x8, 8), (const, 0x10, 8)) | (unique, 0x100001a0, 8) | (unique, 0x10000118, 8), (const, 0x8, 8), (const, 0x10, 8) | inferred |
| 80 | 0x58f964 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001a0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a0, 8), (const, 0x8, 8) | inferred |
| 81 | 0x58f968 | (ram, 0x31df80, 8)((register, 0x4000, 8)) |  | (ram, 0x31df80, 8), (register, 0x4000, 8) | inferred |
| 82 | 0x58f96c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 83 | 0x58f96c | (unique, 0x10000128, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000128, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 84 | 0x58f96c | (unique, 0x100001b0, 8) = ptradd((unique, 0x10000128, 8), (const, 0x8, 8), (const, 0x10, 8)) | (unique, 0x100001b0, 8) | (unique, 0x10000128, 8), (const, 0x8, 8), (const, 0x10, 8) | inferred |
| 85 | 0x58f96c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b0, 8), (const, 0x8, 8) | inferred |
| 86 | 0x58f974 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 87 | 0x58f974 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x308, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x308, 8) | inferred |
| 88 | 0x58f978 | *((unique, 0xc000, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | exact |
| 89 | 0x58f978 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30c, 8) | inferred |
| 90 | 0x58f98c | return  |  | (const, 0x0, 8) | inferred |
| 91 | 0x58f998 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x3d99999a, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3d99999a, 4) | inferred |
| 92 | 0x58f99c | (unique, 0x100001f7, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x100001f7, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 93 | 0x58f99c | (unique, 0x100001cb, 4) = copy((register, 0x5040, 4)) | (unique, 0x100001cb, 4) | (register, 0x5040, 4) | inferred |
| 94 | 0x58f99c | (register, 0x5040, 4) = cast((unique, 0x100001f7, 4)) | (register, 0x5040, 4) | (unique, 0x100001f7, 4) | inferred |
| 95 | 0x58f9a0 | (register, 0x5040, 4) = phi((unique, 0x100001cb, 4), (unique, 0x100001cf, 4), (unique, 0x100001d3, 4)) | (register, 0x5040, 4) | (unique, 0x100001cb, 4), (unique, 0x100001cf, 4), (unique, 0x100001... | inferred |
| 96 | 0x58f9c0 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x41000000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x41000000, 4) | inferred |
| 97 | 0x58f9c0 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0xc0c00000, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0xc0c00000, 4) | inferred |
| 98 | 0x58f9cc | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3db851e8, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3db851e8, 4) | inferred |
| 99 | 0x58f9cc | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f400000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f400000, 4) | inferred |
| 100 | 0x58f9d4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3e4ccccc, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3e4ccccc, 4) | inferred |
| 101 | 0x58f9d4 | (register, 0x5100, 4) = float_add((unique, 0x176400, 4), (const, 0x3f4ccccd, 4)) | (register, 0x5100, 4) | (unique, 0x176400, 4), (const, 0x3f4ccccd, 4) | inferred |
| 102 | 0x58f9e0 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 103 | 0x58f9e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30c, 8) | inferred |
| 104 | 0x58f9e4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x41d80000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x41d80000, 4) | inferred |
| 105 | 0x58f9e4 | (register, 0x5120, 4) = float_add((unique, 0x176400, 4), (const, 0xc2100000, 4)) | (register, 0x5120, 4) | (unique, 0x176400, 4), (const, 0xc2100000, 4) | inferred |
| 106 | 0x58fa00 | (ram, 0x596cb4, 8)((register, 0x4000, 8), (const, 0x7, 2), (const, 0x5, 2), (const, 0x8f, 2), (const, 0xa, 2), (register, 0x5000, 4), (register, 0x5020, 4), (const, 0x40400000, 4)) |  | (ram, 0x596cb4, 8), (register, 0x4000, 8), (const, 0x7, 2), (const,... | inferred |
| 107 | 0x58fa24 | (ram, 0x596cb4, 8)((register, 0x4000, 8), (const, 0x8, 2), (const, 0x13, 2), (const, 0x8a, 2), (const, 0x1a, 2), (register, 0x5100, 4), (register, 0x5120, 4), (const, 0x40400000, 4)) |  | (ram, 0x596cb4, 8), (register, 0x4000, 8), (const, 0x8, 2), (const,... | inferred |
| 108 | 0x58fa2c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 109 | 0x58fa2c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x308, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x308, 8) | inferred |
| 110 | 0x58fa30 | branch((ram, 0x58f97c, 1)) |  | (ram, 0x58f97c, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x58f87c\n0x58f8a0"]
    BB1["Block 1\n0x58f8a4\n0x58f8ac"]
    BB2["Block 2\n0x58f8b0\n0x58f8c4"]
    BB3["Block 3\n0x58f8c8\n0x58f8cc"]
    BB4["Block 4\n0x58f8d0\n0x58f8dc"]
    BB5["Block 5\n0x58f8e0\n0x58f900"]
    BB6["Block 6\n0x58f904\n0x58f908"]
    BB7["Block 7\n0x58f90c\n0x58f910"]
    BB8["Block 8\n0x58f990\n0x58f99c"]
    BB9["Block 9\n0x58f914\n0x58f920"]
    BB10["Block 10\n0x58f920\n0x58f920"]
    BB11["Block 11\n0x58f9a0\n0x58fa30"]
    BB12["Block 12\n0x58f928\n0x58f92c"]
    BB13["Block 13\n0x58f930\n0x58f934"]
    BB14["Block 14\n0x58f938\n0x58f94c"]
    BB15["Block 15\n0x58f950\n0x58f954"]
    BB16["Block 16\n0x58f958\n0x58f96c"]
    BB17["Block 17\n0x58f970\n0x58f978"]
    BB18["Block 18\n0x58f97c\n0x58f98c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB12
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB12
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB12
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB18
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x58f87c | 0x58f8a0 | 0 | 2 |
| 1 | 0x58f8a4 | 0x58f8ac | 1 | 2 |
| 2 | 0x58f8b0 | 0x58f8c4 | 1 | 2 |
| 3 | 0x58f8c8 | 0x58f8cc | 1 | 2 |
| 4 | 0x58f8d0 | 0x58f8dc | 1 | 1 |
| 5 | 0x58f8e0 | 0x58f900 | 2 | 2 |
| 6 | 0x58f904 | 0x58f908 | 1 | 1 |
| 7 | 0x58f90c | 0x58f910 | 2 | 2 |
| 8 | 0x58f990 | 0x58f99c | 1 | 1 |
| 9 | 0x58f914 | 0x58f920 | 1 | 2 |
| 10 | 0x58f920 | 0x58f920 | 1 | 1 |
| 11 | 0x58f9a0 | 0x58fa30 | 3 | 1 |
| 12 | 0x58f928 | 0x58f92c | 3 | 2 |
| 13 | 0x58f930 | 0x58f934 | 1 | 2 |
| 14 | 0x58f938 | 0x58f94c | 1 | 1 |
| 15 | 0x58f950 | 0x58f954 | 2 | 2 |
| 16 | 0x58f958 | 0x58f96c | 1 | 1 |
| 17 | 0x58f970 | 0x58f978 | 3 | 1 |
| 18 | 0x58f97c | 0x58f98c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x58f87c\n0x58f8a3"]
    BB1["Block 1\n0x58f8a4\n0x58f8af"]
    BB2["Block 2\n0x58f8b0\n0x58f8c7"]
    BB3["Block 3\n0x58f8c8\n0x58f8cf"]
    BB4["Block 4\n0x58f8d0\n0x58f8df"]
    BB5["Block 5\n0x58f8e0\n0x58f903"]
    BB6["Block 6\n0x58f904\n0x58f90b"]
    BB7["Block 7\n0x58f90c\n0x58f913"]
    BB8["Block 8\n0x58f914\n0x58f927"]
    BB9["Block 9\n0x58f928\n0x58f92f"]
    BB10["Block 10\n0x58f930\n0x58f937"]
    BB11["Block 11\n0x58f938\n0x58f94f"]
    BB12["Block 12\n0x58f950\n0x58f957"]
    BB13["Block 13\n0x58f958\n0x58f96f"]
    BB14["Block 14\n0x58f970\n0x58f97b"]
    BB15["Block 15\n0x58f97c\n0x58f98f"]
    BB16["Block 16\n0x58f990\n0x58f99f"]
    BB17["Block 17\n0x58f9a0\n0x58fa33"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB16
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB17
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x58f87c | 0x58f8a3 | 10 |
| 1 | 0x58f8a4 | 0x58f8af | 3 |
| 2 | 0x58f8b0 | 0x58f8c7 | 6 |
| 3 | 0x58f8c8 | 0x58f8cf | 2 |
| 4 | 0x58f8d0 | 0x58f8df | 4 |
| 5 | 0x58f8e0 | 0x58f903 | 9 |
| 6 | 0x58f904 | 0x58f90b | 2 |
| 7 | 0x58f90c | 0x58f913 | 2 |
| 8 | 0x58f914 | 0x58f927 | 5 |
| 9 | 0x58f928 | 0x58f92f | 2 |
| 10 | 0x58f930 | 0x58f937 | 2 |
| 11 | 0x58f938 | 0x58f94f | 6 |
| 12 | 0x58f950 | 0x58f957 | 2 |
| 13 | 0x58f958 | 0x58f96f | 6 |
| 14 | 0x58f970 | 0x58f97b | 3 |
| 15 | 0x58f97c | 0x58f98f | 5 |
| 16 | 0x58f990 | 0x58f99f | 4 |
| 17 | 0x58f9a0 | 0x58fa33 | 37 |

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
| 7 | 9 |
| 9 | 10 |
| 7 | 11 |
| 0 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 12 | 17 |
| 0 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEVehicleAudioEntity * |
| parameter | vp | cVehicleParams * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x587734, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3264d0, 8) |
| call_arg | callee: (ram, 0x31df80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x3264d0, 8) |
| call_arg | callee: (ram, 0x31df80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x596cb4, 8) |
| call_arg | callee: (ram, 0x596cb4, 8) |
| global_write | addr: (unique, 0xbc00, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessNitro["ProcessNitro"]
    ProcessVehicle_caller["ProcessVehicle"]
    ProcessVehicle_caller --> ProcessNitro
    AddAudioEvent_callee["AddAudioEvent"]
    ProcessNitro -->|"call"| AddAudioEvent_callee
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    ProcessNitro -->|"call"| SetIndividualEnvironment_callee
    StopSound_callee["StopSound"]
    ProcessNitro -->|"call"| StopSound_callee
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    ProcessNitro -->|"call"| SetIndividualEnvironment_callee
    StopSound_callee["StopSound"]
    ProcessNitro -->|"call"| StopSound_callee
    None_callee[""]
    ProcessNitro -->|"call"| None_callee
    UpdateGenericVehicleSound_callee["UpdateGenericVehicleSound"]
    ProcessNitro -->|"call"| UpdateGenericVehicleSound_callee
    UpdateGenericVehicleSound_callee["UpdateGenericVehicleSound"]
    ProcessNitro -->|"call"| UpdateGenericVehicleSound_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessVehicle` | `CAEVehicleAudioEntity` | `0x58b0ec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddAudioEvent` | `CAEVehicleAudioEntity` | `0x587734` | `0x58f8dc` | No | No |  |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x58f940` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x58f948` | No | Yes | StopSound |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x58f960` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x58f968` | No | Yes | StopSound |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x58f99c` | No | No |  |
| `UpdateGenericVehicleSound` | `CAEVehicleAudioEntity` | `0x596cb4` | `0x58fa00` | No | No |  |
| `UpdateGenericVehicleSound` | `CAEVehicleAudioEntity` | `0x596cb4` | `0x58fa24` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8771a0` | — | — | INDIRECTION | No | Yes |
| `0x8ca378` | — | — | DATA | No | Yes |
| `0x58b764` | CAEVehicleAudioEntity::ProcessVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CAEVehicleAudioEntity::ProcessNitro | CAEVehicleAudioEntity | WRITE | Yes | Yes |

## Class Context: `CAEVehicleAudioEntity`

```mermaid
classDiagram
    class CAEVehicleAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Initialise()
        StaticGetPlayerVehicleAudioSettingsForRadio()
        PlayerAboutToExitVehicleAsDriver()
        Terminate()
        Service()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f848`
