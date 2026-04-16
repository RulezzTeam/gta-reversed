# Function: `ProcessReverseGear`

> **Qualified Name:** `CAEVehicleAudioEntity::ProcessReverseGear`

| Property | Value |
| -------- | ----- |
| **Address** | `0x58f79c` |
| **Signature** | `void ProcessReverseGear(CAEVehicleAudioEntity * this, cVehicleParams * VehicleParams)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 56 |
| **Body Range** | `0x58f79c` .. `0x58f87b` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:5304
DWARF DIE: 918fcf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessReverseGear(CAEVehicleAudioEntity * this, cVehicleParams * VehicleParams)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x58f79c
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void ProcessReverseGear(CAEVehicleAudioEntity * this, cVehicleParams * VehicleParams)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AudioLog10 @ 0x330d50 | CAEAudioUtility
 * CALLEE: PlayReverseSound @ 0x591a4c | CAEVehicleAudioEntity
 * TYPE: CVehicle * | CVehicle
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 * TYPE: cVehicleParams * | cVehicleParams
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AEVehicleAudioEntity.cpp:5304
   DWARF DIE: 918fcf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessReverseGear(CAEVehicleAudioEntity * this, cVehicleParams *
   VehicleParams) */

void __thiscall
CAEVehicleAudioEntity::ProcessReverseGear(CAEVehicleAudioEntity *this,cVehicleParams *VehicleParams)

{
  CVehicle *pCVar1;
  Int16 ReverseSoundID;
  float fVar2;
  float fVar3;
  float fVar4;
  float Frequency;
  
                    /* Unresolved local var: Int16 ReverseSoundID@[???]
                       Unresolved local var: float Frequency@[???]
                       Unresolved local var: float Volume@[???]
                       Unresolved local var: float fRatio@[???]
                       Unresolved local var: CAutomobile * pAutomobile@[???] */
  pCVar1 = VehicleParams->pVehicle;
  fVar3 = -100.0;
  Frequency = 1.0;
  if (((*(byte *)&pCVar1->m_nVehicleFlags >> 4 & 1) == 0) ||
     ((fVar4 = pCVar1->m_fGasPedal, 0.0 <= fVar4 && (pCVar1->m_nCurrentGear != '\0')))) {
    ReverseSoundID = -1;
  }
  else {
    if (*(char *)((long)&pCVar1[1].m_VehicleAudioEntity.m_SkidSound.super_CAEAudioEntity.
                         ScratchSound.m_ListenerVolume + 1) == '\0') {
      fVar2 = pCVar1[1].m_VehicleAudioEntity.m_SkidSound.super_CAEAudioEntity.ScratchSound.
              m_RelativePlaybackFrequency;
      if (*(char *)((long)&pCVar1[1].m_VehicleAudioEntity.m_SkidSound.super_CAEAudioEntity.
                           ScratchSound.m_ListenerVolume + 2) != '\0') {
        fVar2 = fVar2 * 0.4;
        pCVar1[1].m_VehicleAudioEntity.m_SkidSound.super_CAEAudioEntity.ScratchSound.
        m_RelativePlaybackFrequency = fVar2;
        fVar4 = VehicleParams->pVehicle->m_fGasPedal;
      }
    }
    else {
      fVar2 = VehicleParams->fSpeed / VehicleParams->pTransmission->m_fMaxReverseVelocity;
    }
    fVar2 = ABS(fVar2);
    ReverseSoundID = 0x13;
    if (0.0 <= fVar4) {
      ReverseSoundID = 0x14;
    }
    Frequency = fVar2 * 0.2 + 0.75;
    if (0.0 < fVar2) {
      fVar3 = CAEAudioUtility::AudioLog10((float)(float16)ZEXT416((uint)fVar2));
      fVar3 = fVar3 * 20.0 + -6.0;
    }
  }
  PlayReverseSound(this,ReverseSoundID,Frequency,fVar3);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x58f7ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x58f7ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x58f7b4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| 3 | `0x58f7bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100001db, 8)` | Load value from memory address |
| 4 | `0x58f7bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x58f7bc` | **CAST** | `(unique, 0x100001db, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 6 | `0x58f7c0` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 7 | `0x58f7c4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000037, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 8 | `0x58f7c4` | **CBRANCH** | `` | `(ram, 0x58f7dc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x58f7c4` | **INT_RIGHT** | `(unique, 0x10000036, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 10 | `0x58f7c4` | **INT_AND** | `(unique, 0x10000037, 1)` | `(unique, 0x10000036, 1), (const, 0x1, 1)` | Bitwise AND |
| 11 | `0x58f7c8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x58f7c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x58f7cc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 14 | `0x58f7d0` | **CBRANCH** | `` | `(ram, 0x58f7e4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 15 | `0x58f7d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x58f7d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x628, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x58f7d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 18 | `0x58f7d8` | **CBRANCH** | `` | `(ram, 0x58f7e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19 | `0x58f7dc` | **COPY** | `(register, 0x40a0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 20 | `0x58f7e0` | **BRANCH** | `` | `(ram, 0x58f860, 1)` | Unconditional jump to target address |
| 21 | `0x58f7e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x58f7e4` | **PTRADD** | `(unique, 0x10000060, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x58f7e4` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(unique, 0x10000060, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x58f7e4` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(unique, 0x10000068, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x58f7e4` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(unique, 0x100000e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x58f7e4` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(unique, 0x1000012b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x58f7e4` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(unique, 0x1000016b, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x58f7e4` | **INT_ADD** | `(unique, 0x100001eb, 8)` | `(unique, 0x100001e3, 8), (const, 0x1, 8)` | Integer addition |
| 29 | `0x58f7e4` | **CAST** | `(unique, 0x100001e3, 8)` | `(unique, 0x100001ab, 8)` | Type cast without changing bit representation |
| 30 | `0x58f7e4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001eb, 8)` | Type cast without changing bit representation |
| 31 | `0x58f7e8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 32 | `0x58f7e8` | **CBRANCH** | `` | `(ram, 0x58f800, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 33 | `0x58f7ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x58f7ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x58f7f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x58f7f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x58f7f4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x58f7f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x58f7f8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point division |
| 40 | `0x58f7fc` | **BRANCH** | `` | `(ram, 0x58f824, 1)` | Unconditional jump to target address |
| 41 | `0x58f800` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 42 | `0x58f800` | **PTRADD** | `(unique, 0x10000090, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x58f800` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(unique, 0x10000090, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x58f800` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(unique, 0x10000098, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x58f800` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(unique, 0x100000f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x58f800` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(unique, 0x1000013b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x58f800` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(unique, 0x1000017b, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x58f800` | **INT_ADD** | `(unique, 0x100001fb, 8)` | `(unique, 0x100001f3, 8), (const, 0x2, 8)` | Integer addition |
| 49 | `0x58f800` | **CAST** | `(unique, 0x100001f3, 8)` | `(unique, 0x100001bb, 8)` | Type cast without changing bit representation |
| 50 | `0x58f800` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001fb, 8)` | Type cast without changing bit representation |
| 51 | `0x58f804` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x58f804` | **PTRADD** | `(unique, 0x100000a8, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x58f804` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(unique, 0x100000a8, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x58f804` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(unique, 0x100000b0, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x58f804` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(unique, 0x10000108, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x58f804` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(unique, 0x1000014b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x58f804` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000018b, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x58f808` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 59 | `0x58f808` | **CBRANCH** | `` | `(ram, 0x58f824, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 60 | `0x58f814` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 61 | `0x58f818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 62 | `0x58f818` | **PTRADD** | `(unique, 0x100000c0, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x58f818` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(unique, 0x100000c0, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x58f818` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0x100000c8, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x58f818` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(unique, 0x10000118, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x58f818` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(unique, 0x1000015b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x58f818` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000019b, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x58f81c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x58f81c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x58f820` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 71 | `0x58f820` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x58f824` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x58f824` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x58f828` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 75 | `0x58f830` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 76 | `0x58f830` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000203, 4)` | Zero-extend integer to a larger bit-width |
| 77 | `0x58f830` | **CAST** | `(unique, 0x10000203, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 78 | `0x58f840` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 79 | `0x58f840` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(register, 0x4048, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x58f840` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x14, 2)` | Direct copy/assignment of a value |
| 81 | `0x58f840` | **COPY** | `(register, 0x4048, 2)` | `(const, 0x13, 2)` | Direct copy/assignment of a value |
| 82 | `0x58f848` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 83 | `0x58f848` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(unique, 0x176400, 4), (const, 0x3f400000, 4)` | Floating-point addition |
| 84 | `0x58f84c` | **CBRANCH** | `` | `(ram, 0x58f860, 1), (unique, 0x10000038, 1)` | Conditional branch based on boolean condition |
| 85 | `0x58f84c` | **FLOAT_LESS** | `(unique, 0x10000038, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 86 | `0x58f850` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 87 | `0x58f850` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000207, 16)` | P-code operation |
| 88 | `0x58f850` | **CAST** | `(unique, 0x10000207, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 89 | `0x58f85c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 90 | `0x58f85c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0xc0c00000, 4)` | Floating-point addition |
| 91 | `0x58f860` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x58f860` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x58f860` | **MULTIEQUAL** | `(register, 0x40a0, 2)` | `(register, 0x40a0, 2), (unique, 0x3b200, 2), (unique, 0x3b200, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x58f878` | **CALL** | `` | `(ram, 0x591a4c, 8), (register, 0x4000, 8), (register, 0x40a0, 2), (re...` | Direct function call |
| 95 | `0x58f878` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_ABS | Floating-point absolute value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| CALL | Direct function call |
| FLOAT2FLOAT | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4040, 8) | ? | — | 22 | 571 | 549 |
| ReverseSoundID | (unique, 0x3b200, 2) | ? | — | 549 | 550 | 1 |
| ReverseSoundID | (register, 0x4040, 2) | ? | — | 550 | 553 | 3 |
| ReverseSoundID | (register, 0x4048, 2) | ? | — | 550 | 554 | 4 |
| ReverseSoundID | (register, 0x40a0, 2) | ? | — | 97 | 549 | 452 |
| ReverseSoundID | (register, 0x40a0, 2) | ? | — | 547 | 549 | 2 |
| this | (register, 0x4000, 8) | ? | — | 97 | 97 | 0 |
| VehicleParams | (register, 0x4008, 8) | ? | — | 555 | 574 | 19 |
| fVar2 | (register, 0x5000, 4) | ? | — | 144 | 614 | 470 |
| fVar2 | (register, 0x5000, 4) | ? | — | 144 | 523 | 379 |
| fVar2 | (register, 0x5000, 4) | ? | — | 118 | 523 | 405 |
| fVar2 | (register, 0x5000, 4) | ? | — | 197 | 523 | 326 |
| fVar2 | (register, 0x5000, 4) | ? | — | 211 | 523 | 312 |
| fVar3 | (register, 0x5000, 4) | ? | — | 180 | 191 | 11 |
| fVar3 | (register, 0x5020, 4) | ? | — | 97 | 409 | 312 |
| fVar3 | (register, 0x5020, 4) | ? | — | 25 | 409 | 384 |
| fVar3 | (register, 0x5020, 4) | ? | — | 192 | 409 | 217 |
| fVar4 | (register, 0x5040, 4) | ? | — | 425 | 501 | 76 |
| fVar4 | (register, 0x5040, 4) | ? | — | 45 | 489 | 444 |
| fVar4 | (register, 0x5040, 4) | ? | — | 221 | 425 | 204 |
| Frequency | (register, 0x5100, 4) | ? | — | 97 | 484 | 387 |
| Frequency | (register, 0x5100, 4) | ? | — | 471 | 484 | 13 |
| Frequency | (register, 0x5100, 4) | ? | — | 175 | 484 | 309 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEVehicleAudioEntity * | 1 |
| VehicleParams | cVehicleParams * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ReverseSoundID | (unique, 0x3b200, 2) | 0x58f840 | MULTIEQUAL@0x58f860, MULTIEQUAL@0x58f860 |
| ReverseSoundID | (register, 0x40a0, 2) | 0x58f860 | CALL@0x58f878 |
| fVar2 | (register, 0x5000, 4) | 0x58f824 | FLOAT_ABS@0x58f830 |
| fVar3 | (register, 0x5020, 4) | 0x58f860 | CALL@0x58f878 |
| fVar4 | (register, 0x5040, 4) | 0x58f824 | FLOAT_LESSEQUAL@0x58f828 |
| Frequency | (register, 0x5100, 4) | 0x58f860 | CALL@0x58f878 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 62

## Decompiler AST

Nodes: 206 | Edges: 205

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x58f79c | — |
| block_1 | BlockNode | B1 | 0x58f7c8 | — |
| block_2 | BlockNode | B2 | 0x58f7d4 | — |
| block_3 | BlockNode | B3 | 0x58f7e4 | — |
| block_4 | BlockNode | B4 | 0x58f800 | — |
| block_5 | BlockNode | B5 | 0x58f80c | — |
| block_6 | BlockNode | B6 | 0x58f7ec | — |
| block_7 | BlockNode | B7 | 0x58f824 | — |
| block_8 | BlockNode | B8 | 0x58f840 | — |
| block_9 | BlockNode | B9 | 0x58f840 | — |
| block_10 | BlockNode | B10 | 0x58f850 | — |
| block_11 | BlockNode | B11 | 0x58f7dc | — |
| block_12 | BlockNode | B12 | 0x58f860 | — |
| stmt_0 | StmtNode | load | 0x58f7ac | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x58f7ac | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x58f7b4 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (const, 0xc2c80000, 4) | — | — |
| stmt_6 | StmtNode | load | 0x58f7bc | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100001db, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x58f7bc | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x568, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x58f7bc | 5 |
| expr_11 | ExprNode | (unique, 0x100001db, 8) (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x58f7c0 | 6 |
| expr_13 | ExprNode | (register, 0x5100, 4) (const, 0x3f800000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x58f7c4 | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000037, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x58f7c4 | 8 |
| expr_17 | ExprNode | None (ram, 0x58f7dc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x58f7c4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000036, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x58f7c4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000037, 1) (unique, 0x10000036, 1), (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | load | 0x58f7c8 | 11 |
| expr_23 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x58f7c8 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x608, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x58f7cc | 13 |
| expr_27 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5040, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x58f7d0 | 14 |
| expr_29 | ExprNode | None (ram, 0x58f7e4, 1), (register, 0x100, 1) | — | — |
| stmt_30 | StmtNode | load | 0x58f7d4 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x58f7d4 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x628, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x58f7d8 | 17 |
| expr_35 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x58f7d8 | 18 |
| expr_37 | ExprNode | None (ram, 0x58f7e4, 1), (unique, 0x31500, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x58f7dc | 19 |
| expr_39 | ExprNode | (register, 0x40a0, 2) (const, 0xffff, 2) | — | — |
| stmt_40 | StmtNode | branch | 0x58f7e0 | 20 |
| expr_41 | ExprNode | None (ram, 0x58f860, 1) | — | — |
| stmt_42 | StmtNode | load | 0x58f7e4 | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x58f7e4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000060, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_46 | StmtNode | assignment | 0x58f7e4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000068, 8) (unique, 0x10000060, 8), (const, 0x198, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x58f7e4 | 24 |
| expr_49 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x10000068, 8), (const, 0x228, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x58f7e4 | 25 |
| expr_51 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x100000e8, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x58f7e4 | 26 |
| expr_53 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x1000012b, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x58f7e4 | 27 |
| expr_55 | ExprNode | (unique, 0x100001ab, 8) (unique, 0x1000016b, 8), (const, 0x6c, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x58f7e4 | 28 |
| expr_57 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x100001e3, 8), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x58f7e4 | 29 |
| expr_59 | ExprNode | (unique, 0x100001e3, 8) (unique, 0x100001ab, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x58f7e4 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001eb, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x58f7e8 | 31 |
| expr_63 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x58f7e8 | 32 |
| expr_65 | ExprNode | None (ram, 0x58f800, 1), (unique, 0x31500, 1) | — | — |
| stmt_66 | StmtNode | load | 0x58f7ec | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x58f7ec | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | load | 0x58f7f0 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x58f7f0 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_74 | StmtNode | load | 0x58f7f4 | 37 |
| expr_75 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x58f7f4 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x60, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x58f7f8 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x58f7fc | 40 |
| expr_81 | ExprNode | None (ram, 0x58f824, 1) | — | — |
| stmt_82 | StmtNode | load | 0x58f800 | 41 |
| expr_83 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x58f800 | 42 |
| expr_85 | ExprNode | (unique, 0x10000090, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_86 | StmtNode | assignment | 0x58f800 | 43 |
| expr_87 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000090, 8), (const, 0x198, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x58f800 | 44 |
| expr_89 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x10000098, 8), (const, 0x228, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x58f800 | 45 |
| expr_91 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x100000f8, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x58f800 | 46 |
| expr_93 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x1000013b, 8), (const, 0x10, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x58f800 | 47 |
| expr_95 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x1000017b, 8), (const, 0x6c, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x58f800 | 48 |
| expr_97 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x100001f3, 8), (const, 0x2, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x58f800 | 49 |
| expr_99 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x100001bb, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x58f800 | 50 |
| expr_101 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001fb, 8) | — | — |
| stmt_102 | StmtNode | load | 0x58f804 | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x58f804 | 52 |
| expr_105 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_106 | StmtNode | assignment | 0x58f804 | 53 |
| expr_107 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x100000a8, 8), (const, 0x198, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x58f804 | 54 |
| expr_109 | ExprNode | (unique, 0x10000108, 8) (unique, 0x100000b0, 8), (const, 0x228, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x58f804 | 55 |
| expr_111 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x10000108, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x58f804 | 56 |
| expr_113 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x1000014b, 8), (const, 0x10, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x58f804 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000018b, 8), (const, 0x70, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x58f808 | 58 |
| expr_117 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | branch | 0x58f808 | 59 |
| expr_119 | ExprNode | None (ram, 0x58f824, 1), (unique, 0x31500, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x58f814 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3ecccccd, 4) | — | — |
| stmt_122 | StmtNode | store | 0x58f818 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x58f818 | 62 |
| expr_125 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_126 | StmtNode | assignment | 0x58f818 | 63 |
| expr_127 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x100000c0, 8), (const, 0x198, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x58f818 | 64 |
| expr_129 | ExprNode | (unique, 0x10000118, 8) (unique, 0x100000c8, 8), (const, 0x228, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x58f818 | 65 |
| expr_131 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x10000118, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x58f818 | 66 |
| expr_133 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x1000015b, 8), (const, 0x10, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x58f818 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000019b, 8), (const, 0x70, 8) | — | — |
| stmt_136 | StmtNode | load | 0x58f81c | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x58f81c | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_140 | StmtNode | load | 0x58f820 | 70 |
| expr_141 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x58f820 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x608, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x58f824 | 72 |
| expr_145 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4), (register... | — | — |
| stmt_146 | StmtNode | assignment | 0x58f824 | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_148 | StmtNode | assignment | 0x58f828 | 74 |
| expr_149 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5040, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x58f830 | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x58f830 | 76 |
| expr_153 | ExprNode | (register, 0x5000, 16) (unique, 0x10000203, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x58f830 | 77 |
| expr_155 | ExprNode | (unique, 0x10000203, 4) (register, 0x5000, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x58f840 | 78 |
| expr_157 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x58f840 | 79 |
| expr_159 | ExprNode | (unique, 0x3b200, 2) (register, 0x4048, 2), (register, 0x4040, 2) | — | — |
| stmt_160 | StmtNode | assignment | 0x58f840 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 2) (const, 0x14, 2) | — | — |
| stmt_162 | StmtNode | assignment | 0x58f840 | 81 |
| expr_163 | ExprNode | (register, 0x4048, 2) (const, 0x13, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x58f848 | 82 |
| expr_165 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x58f848 | 83 |
| expr_167 | ExprNode | (register, 0x5100, 4) (unique, 0x176400, 4), (const, 0x3f400000, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x58f84c | 84 |
| expr_169 | ExprNode | None (ram, 0x58f860, 1), (unique, 0x10000038, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x58f84c | 85 |
| expr_171 | ExprNode | (unique, 0x10000038, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_172 | StmtNode | call | 0x58f850 | 86 |
| expr_173 | ExprNode | (register, 0x5000, 4) (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x58f850 | 87 |
| expr_175 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x10000207, 16) | — | — |
| stmt_176 | StmtNode | assignment | 0x58f850 | 88 |
| expr_177 | ExprNode | (unique, 0x10000207, 16) (register, 0x5000, 16) | — | — |
| stmt_178 | StmtNode | assignment | 0x58f85c | 89 |
| expr_179 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x41a00000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x58f85c | 90 |
| expr_181 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0xc0c00000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x58f860 | 91 |
| expr_183 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_184 | StmtNode | assignment | 0x58f860 | 92 |
| expr_185 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4), (register... | — | — |
| stmt_186 | StmtNode | assignment | 0x58f860 | 93 |
| expr_187 | ExprNode | (register, 0x40a0, 2) (register, 0x40a0, 2), (unique, 0x3b200, 2), (unique, 0... | — | — |
| stmt_188 | StmtNode | call | 0x58f878 | 94 |
| expr_189 | ExprNode | None (ram, 0x591a4c, 8), (register, 0x4000, 8), (register, 0x40a0, 2), (regis... | — | — |
| stmt_190 | StmtNode | return | 0x58f878 | 95 |
| expr_191 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x58f7ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x58f7ac | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 2 | 0x58f7b4 | (register, 0x5020, 4) = copy((const, 0xc2c80000, 4)) | (register, 0x5020, 4) | (const, 0xc2c80000, 4) | inferred |
| 3 | 0x58f7bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100001db, 8) | exact |
| 4 | 0x58f7bc | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x568, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x568, 8) | inferred |
| 5 | 0x58f7bc | (unique, 0x100001db, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100001db, 8) | (unique, 0xbc00, 8) | inferred |
| 6 | 0x58f7c0 | (register, 0x5100, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5100, 4) | (const, 0x3f800000, 4) | inferred |
| 7 | 0x58f7c4 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000037, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000037, 1), (const, 0x0, 1) | inferred |
| 8 | 0x58f7c4 | if ((unique, 0x30c00, 1)) goto (ram, 0x58f7dc, 1) |  | (ram, 0x58f7dc, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x58f7c4 | (unique, 0x10000036, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x10000036, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 10 | 0x58f7c4 | (unique, 0x10000037, 1) = int_and((unique, 0x10000036, 1), (const, 0x1, 1)) | (unique, 0x10000037, 1) | (unique, 0x10000036, 1), (const, 0x1, 1) | inferred |
| 11 | 0x58f7c8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x58f7c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x608, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x608, 8) | inferred |
| 13 | 0x58f7cc | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5040, 4) | inferred |
| 14 | 0x58f7d0 | if ((register, 0x100, 1)) goto (ram, 0x58f7e4, 1) |  | (ram, 0x58f7e4, 1), (register, 0x100, 1) | inferred |
| 15 | 0x58f7d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x58f7d4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x628, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x628, 8) | inferred |
| 17 | 0x58f7d8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 18 | 0x58f7d8 | if ((unique, 0x31500, 1)) goto (ram, 0x58f7e4, 1) |  | (ram, 0x58f7e4, 1), (unique, 0x31500, 1) | inferred |
| 19 | 0x58f7dc | (register, 0x40a0, 2) = copy((const, 0xffff, 2)) | (register, 0x40a0, 2) | (const, 0xffff, 2) | inferred |
| 20 | 0x58f7e0 | branch((ram, 0x58f860, 1)) |  | (ram, 0x58f860, 1) | inferred |
| 21 | 0x58f7e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x58f7e4 | (unique, 0x10000060, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000060, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 23 | 0x58f7e4 | (unique, 0x10000068, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x198, 8)) | (unique, 0x10000068, 8) | (unique, 0x10000060, 8), (const, 0x198, 8) | inferred |
| 24 | 0x58f7e4 | (unique, 0x100000e8, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x228, 8)) | (unique, 0x100000e8, 8) | (unique, 0x10000068, 8), (const, 0x228, 8) | inferred |
| 25 | 0x58f7e4 | (unique, 0x1000012b, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (unique, 0x100000e8, 8), (const, 0x0, 8) | inferred |
| 26 | 0x58f7e4 | (unique, 0x1000016b, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x10, 8)) | (unique, 0x1000016b, 8) | (unique, 0x1000012b, 8), (const, 0x10, 8) | inferred |
| 27 | 0x58f7e4 | (unique, 0x100001ab, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x6c, 8)) | (unique, 0x100001ab, 8) | (unique, 0x1000016b, 8), (const, 0x6c, 8) | inferred |
| 28 | 0x58f7e4 | (unique, 0x100001eb, 8) = (unique, 0x100001e3, 8) + (const, 0x1, 8) | (unique, 0x100001eb, 8) | (unique, 0x100001e3, 8), (const, 0x1, 8) | exact |
| 29 | 0x58f7e4 | (unique, 0x100001e3, 8) = cast((unique, 0x100001ab, 8)) | (unique, 0x100001e3, 8) | (unique, 0x100001ab, 8) | inferred |
| 30 | 0x58f7e4 | (unique, 0xbc00, 8) = cast((unique, 0x100001eb, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001eb, 8) | inferred |
| 31 | 0x58f7e8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 32 | 0x58f7e8 | if ((unique, 0x31500, 1)) goto (ram, 0x58f800, 1) |  | (ram, 0x58f800, 1), (unique, 0x31500, 1) | inferred |
| 33 | 0x58f7ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x58f7ec | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 35 | 0x58f7f0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x58f7f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 37 | 0x58f7f4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x58f7f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 39 | 0x58f7f8 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 40 | 0x58f7fc | branch((ram, 0x58f824, 1)) |  | (ram, 0x58f824, 1) | inferred |
| 41 | 0x58f800 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 42 | 0x58f800 | (unique, 0x10000090, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000090, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 43 | 0x58f800 | (unique, 0x10000098, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x198, 8)) | (unique, 0x10000098, 8) | (unique, 0x10000090, 8), (const, 0x198, 8) | inferred |
| 44 | 0x58f800 | (unique, 0x100000f8, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x228, 8)) | (unique, 0x100000f8, 8) | (unique, 0x10000098, 8), (const, 0x228, 8) | inferred |
| 45 | 0x58f800 | (unique, 0x1000013b, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (unique, 0x100000f8, 8), (const, 0x0, 8) | inferred |
| 46 | 0x58f800 | (unique, 0x1000017b, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x10, 8)) | (unique, 0x1000017b, 8) | (unique, 0x1000013b, 8), (const, 0x10, 8) | inferred |
| 47 | 0x58f800 | (unique, 0x100001bb, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x6c, 8)) | (unique, 0x100001bb, 8) | (unique, 0x1000017b, 8), (const, 0x6c, 8) | inferred |
| 48 | 0x58f800 | (unique, 0x100001fb, 8) = (unique, 0x100001f3, 8) + (const, 0x2, 8) | (unique, 0x100001fb, 8) | (unique, 0x100001f3, 8), (const, 0x2, 8) | exact |
| 49 | 0x58f800 | (unique, 0x100001f3, 8) = cast((unique, 0x100001bb, 8)) | (unique, 0x100001f3, 8) | (unique, 0x100001bb, 8) | inferred |
| 50 | 0x58f800 | (unique, 0xbc00, 8) = cast((unique, 0x100001fb, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001fb, 8) | inferred |
| 51 | 0x58f804 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x58f804 | (unique, 0x100000a8, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x100000a8, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 53 | 0x58f804 | (unique, 0x100000b0, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x198, 8)) | (unique, 0x100000b0, 8) | (unique, 0x100000a8, 8), (const, 0x198, 8) | inferred |
| 54 | 0x58f804 | (unique, 0x10000108, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x228, 8)) | (unique, 0x10000108, 8) | (unique, 0x100000b0, 8), (const, 0x228, 8) | inferred |
| 55 | 0x58f804 | (unique, 0x1000014b, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x0, 8)) | (unique, 0x1000014b, 8) | (unique, 0x10000108, 8), (const, 0x0, 8) | inferred |
| 56 | 0x58f804 | (unique, 0x1000018b, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x10, 8)) | (unique, 0x1000018b, 8) | (unique, 0x1000014b, 8), (const, 0x10, 8) | inferred |
| 57 | 0x58f804 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (unique, 0x1000018b, 8), (const, 0x70, 8) | inferred |
| 58 | 0x58f808 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 59 | 0x58f808 | if ((unique, 0x31500, 1)) goto (ram, 0x58f824, 1) |  | (ram, 0x58f824, 1), (unique, 0x31500, 1) | inferred |
| 60 | 0x58f814 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3ecccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3ecccccd, 4) | inferred |
| 61 | 0x58f818 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 62 | 0x58f818 | (unique, 0x100000c0, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x100000c0, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 63 | 0x58f818 | (unique, 0x100000c8, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x198, 8)) | (unique, 0x100000c8, 8) | (unique, 0x100000c0, 8), (const, 0x198, 8) | inferred |
| 64 | 0x58f818 | (unique, 0x10000118, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x228, 8)) | (unique, 0x10000118, 8) | (unique, 0x100000c8, 8), (const, 0x228, 8) | inferred |
| 65 | 0x58f818 | (unique, 0x1000015b, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 8) | (unique, 0x10000118, 8), (const, 0x0, 8) | inferred |
| 66 | 0x58f818 | (unique, 0x1000019b, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x10, 8)) | (unique, 0x1000019b, 8) | (unique, 0x1000015b, 8), (const, 0x10, 8) | inferred |
| 67 | 0x58f818 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (unique, 0x1000019b, 8), (const, 0x70, 8) | inferred |
| 68 | 0x58f81c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x58f81c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 70 | 0x58f820 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 71 | 0x58f820 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x608, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x608, 8) | inferred |
| 72 | 0x58f824 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 73 | 0x58f824 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 74 | 0x58f828 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5040, 4) | inferred |
| 75 | 0x58f830 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 76 | 0x58f830 | (register, 0x5000, 16) = int_zext((unique, 0x10000203, 4)) | (register, 0x5000, 16) | (unique, 0x10000203, 4) | inferred |
| 77 | 0x58f830 | (unique, 0x10000203, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000203, 4) | (register, 0x5000, 4) | inferred |
| 78 | 0x58f840 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 79 | 0x58f840 | (unique, 0x3b200, 2) = phi((register, 0x4048, 2), (register, 0x4040, 2)) | (unique, 0x3b200, 2) | (register, 0x4048, 2), (register, 0x4040, 2) | inferred |
| 80 | 0x58f840 | (register, 0x4040, 2) = copy((const, 0x14, 2)) | (register, 0x4040, 2) | (const, 0x14, 2) | inferred |
| 81 | 0x58f840 | (register, 0x4048, 2) = copy((const, 0x13, 2)) | (register, 0x4048, 2) | (const, 0x13, 2) | inferred |
| 82 | 0x58f848 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3e4ccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3e4ccccd, 4) | inferred |
| 83 | 0x58f848 | (register, 0x5100, 4) = float_add((unique, 0x176400, 4), (const, 0x3f400000, 4)) | (register, 0x5100, 4) | (unique, 0x176400, 4), (const, 0x3f400000, 4) | inferred |
| 84 | 0x58f84c | if ((unique, 0x10000038, 1)) goto (ram, 0x58f860, 1) |  | (ram, 0x58f860, 1), (unique, 0x10000038, 1) | inferred |
| 85 | 0x58f84c | (unique, 0x10000038, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x10000038, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 86 | 0x58f850 | (register, 0x5000, 4) = (ram, 0x330d50, 8)((VARIABLE, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | inferred |
| 87 | 0x58f850 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000207, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000207, 16) | inferred |
| 88 | 0x58f850 | (unique, 0x10000207, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000207, 16) | (register, 0x5000, 16) | inferred |
| 89 | 0x58f85c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 90 | 0x58f85c | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0xc0c00000, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0xc0c00000, 4) | inferred |
| 91 | 0x58f860 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 92 | 0x58f860 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 93 | 0x58f860 | (register, 0x40a0, 2) = phi((register, 0x40a0, 2), (unique, 0x3b200, 2), (unique, 0x3b200, 2)) | (register, 0x40a0, 2) | (register, 0x40a0, 2), (unique, 0x3b200, 2), (unique, 0x3b200, 2) | inferred |
| 94 | 0x58f878 | (ram, 0x591a4c, 8)((register, 0x4000, 8), (register, 0x40a0, 2), (register, 0x5100, 4), (register, 0x5020, 4)) |  | (ram, 0x591a4c, 8), (register, 0x4000, 8), (register, 0x40a0, 2), (... | inferred |
| 95 | 0x58f878 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x58f79c\n0x58f7c4"]
    BB1["Block 1\n0x58f7c8\n0x58f7d0"]
    BB2["Block 2\n0x58f7d4\n0x58f7d8"]
    BB3["Block 3\n0x58f7e4\n0x58f7e8"]
    BB4["Block 4\n0x58f800\n0x58f808"]
    BB5["Block 5\n0x58f80c\n0x58f820"]
    BB6["Block 6\n0x58f7ec\n0x58f7fc"]
    BB7["Block 7\n0x58f824\n0x58f840"]
    BB8["Block 8\n0x58f840\n0x58f840"]
    BB9["Block 9\n0x58f840\n0x58f84c"]
    BB10["Block 10\n0x58f850\n0x58f85c"]
    BB11["Block 11\n0x58f7dc\n0x58f7e0"]
    BB12["Block 12\n0x58f860\n0x58f878"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB11
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB11
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x58f79c | 0x58f7c4 | 0 | 2 |
| 1 | 0x58f7c8 | 0x58f7d0 | 1 | 2 |
| 2 | 0x58f7d4 | 0x58f7d8 | 1 | 2 |
| 3 | 0x58f7e4 | 0x58f7e8 | 2 | 2 |
| 4 | 0x58f800 | 0x58f808 | 1 | 2 |
| 5 | 0x58f80c | 0x58f820 | 1 | 1 |
| 6 | 0x58f7ec | 0x58f7fc | 1 | 1 |
| 7 | 0x58f824 | 0x58f840 | 3 | 2 |
| 8 | 0x58f840 | 0x58f840 | 1 | 1 |
| 9 | 0x58f840 | 0x58f84c | 2 | 2 |
| 10 | 0x58f850 | 0x58f85c | 1 | 1 |
| 11 | 0x58f7dc | 0x58f7e0 | 2 | 1 |
| 12 | 0x58f860 | 0x58f878 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x58f79c\n0x58f7c7"]
    BB1["Block 1\n0x58f7c8\n0x58f7d3"]
    BB2["Block 2\n0x58f7d4\n0x58f7db"]
    BB3["Block 3\n0x58f7dc\n0x58f7e3"]
    BB4["Block 4\n0x58f7e4\n0x58f7eb"]
    BB5["Block 5\n0x58f7ec\n0x58f7ff"]
    BB6["Block 6\n0x58f800\n0x58f80b"]
    BB7["Block 7\n0x58f80c\n0x58f823"]
    BB8["Block 8\n0x58f824\n0x58f84f"]
    BB9["Block 9\n0x58f850\n0x58f85f"]
    BB10["Block 10\n0x58f860\n0x58f87b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB10
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x58f79c | 0x58f7c7 | 11 |
| 1 | 0x58f7c8 | 0x58f7d3 | 3 |
| 2 | 0x58f7d4 | 0x58f7db | 2 |
| 3 | 0x58f7dc | 0x58f7e3 | 2 |
| 4 | 0x58f7e4 | 0x58f7eb | 2 |
| 5 | 0x58f7ec | 0x58f7ff | 5 |
| 6 | 0x58f800 | 0x58f80b | 3 |
| 7 | 0x58f80c | 0x58f823 | 6 |
| 8 | 0x58f824 | 0x58f84f | 11 |
| 9 | 0x58f850 | 0x58f85f | 4 |
| 10 | 0x58f860 | 0x58f87b | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 3 | 7 |
| 9 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEVehicleAudioEntity * |
| parameter | VehicleParams | cVehicleParams * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x330d50, 8) |
| call_arg | callee: (ram, 0x591a4c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessReverseGear["ProcessReverseGear"]
    AudioLog10_callee["AudioLog10"]
    ProcessReverseGear -->|"call"| AudioLog10_callee
    PlayReverseSound_callee["PlayReverseSound"]
    ProcessReverseGear -->|"call"| PlayReverseSound_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x58f850` | No | Yes | AudioLog10 |
| `PlayReverseSound` | `CAEVehicleAudioEntity` | `0x591a4c` | `0x58f878` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877198` | — | — | INDIRECTION | No | Yes |
| `0x8ca358` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAEVehicleAudioEntity::ProcessReverseGear | CAEVehicleAudioEntity | WRITE | Yes | Yes |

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
