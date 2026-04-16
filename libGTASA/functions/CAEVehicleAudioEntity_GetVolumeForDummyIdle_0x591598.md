# Function: `GetVolumeForDummyIdle`

> **Qualified Name:** `CAEVehicleAudioEntity::GetVolumeForDummyIdle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x591598` |
| **Signature** | `float GetVolumeForDummyIdle(CAEVehicleAudioEntity * this, float fRatio, float fFadeRatio)` |
| **Return Type** | `float` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 67 |
| **Body Range** | `0x591598` .. `0x5916a3` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:3670
DWARF DIE: 90be0a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: float GetVolumeForDummyIdle(CAEVehicleAudioEntity * this, float fRatio, float fFadeRatio)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x591598
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: float GetVolumeForDummyIdle(CAEVehicleAudioEntity * this, float fRatio, float fFadeRatio)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPiecewiseLinear @ 0x320c90 | CAEAudioUtility
 * CALLEE: AudioLog10 @ 0x330d50 | CAEAudioUtility
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: undefined8 | undefined8
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: undefined1[12] | undefined1[12
 * TYPE: CEntity * | CEntity
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 */

/* AEVehicleAudioEntity.cpp:3670
   DWARF DIE: 90be0a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: float GetVolumeForDummyIdle(CAEVehicleAudioEntity * this, float fRatio,
   float fFadeRatio) */

float __thiscall
CAEVehicleAudioEntity::GetVolumeForDummyIdle
          (CAEVehicleAudioEntity *this,float fRatio,float fFadeRatio)

{
  CEntity *pCVar1;
  float fVar2;
  undefined8 uVar3;
  undefined1[16] auVar4 [16];
  undefined1[16] auVar5 [16];
  undefined4 in_register_00005024;
  undefined8 in_register_00005028;
  float fVar6;
  float fVar7;
  undefined1[12] extraout_var [12];
  
                    /* Unresolved local var: float fVolume@[???]
                       Unresolved local var: float fFadeLinearVolume@[???]
                       Unresolved local var: float fFadeVolume@[???]
                       Unresolved local var: float fRatioRanged@[???] */
  uVar3 = CONCAT44(in_register_00005024,fFadeRatio);
  pCVar1 = (this->super_CAEAudioEntity).m_pGameEntity;
  if (pCVar1->m_nModelIndex == 0x1c9) {
    return -33.0;
  }
  fVar6 = 0.0;
  fVar2 = fRatio / 0.2;
  fVar7 = -3.0;
  if (1.0 <= fVar2 || 0.0 <= fVar2) {
    fVar7 = 0.0;
  }
  if (0.0 <= fVar2 && 1.0 > fVar2) {
    fVar7 = fVar2 * 3.0 + -3.0;
  }
  if (this->m_State == '\x02') {
    auVar4._0_4_ = CAEAudioUtility::GetPiecewiseLinear
                             (fFadeRatio,5,GetVolumeForDummyIdle::fIdleVolumeChangeUp);
    auVar4._4_12_ = extraout_var;
    in_register_00005028 = extraout_var._4_8_;
    uVar3 = auVar4._0_8_;
    fVar6 = 20.0;
  }
  else {
    if (0.99 < fFadeRatio) goto LAB_00591660;
    fVar6 = 10.0;
  }
  auVar5._8_8_ = in_register_00005028;
  auVar5._0_8_ = uVar3;
  fVar2 = CAEAudioUtility::AudioLog10((float)(float16)auVar5);
  pCVar1 = (this->super_CAEAudioEntity).m_pGameEntity;
  fVar6 = fVar6 * fVar2;
LAB_00591660:
  if ((pCVar1[0xe].m_nFlags.field_0x3 & 0x40) != 0) {
    fVar7 = fVar7 + -6.0;
  }
  if (pCVar1[0x10].m_pLastRenderedLink != (CLink<CEntity_*> *)0x0) {
    fVar7 = fVar7 + 6.0;
  }
  return (this->m_VehicleAudioSetting).EngineVolumeOffset + fVar6 + fVar7;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x591598` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x5024, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 1 | `0x5915ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x5915ac` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5915ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5915b0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x5915b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5915b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1c9, 2)` | Integer equality comparison (==) |
| 7 | `0x5915b8` | **CBRANCH** | `` | `(ram, 0x5915c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5915d4` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9 | `0x5915dc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e4ccccd, 4)` | Floating-point division |
| 10 | `0x5915e0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 11 | `0x5915ec` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 12 | `0x5915f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x5915f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbd, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x591604` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 15 | `0x591604` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xc0400000, 4)` | Floating-point addition |
| 16 | `0x591608` | **COPY** | `(register, 0x5060, 4)` | `(const, 0xc0400000, 4)` | Direct copy/assignment of a value |
| 17 | `0x591608` | **CBRANCH** | `` | `(ram, 0x59160c, 1), (unique, 0x10000094, 1)` | Conditional branch based on boolean condition |
| 18 | `0x591608` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19 | `0x591608` | **BOOL_OR** | `(unique, 0x10000094, 1)` | `(register, 0x100, 1), (register, 0x100, 1)` | Boolean OR |
| 20 | `0x59160c` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x591610` | **CBRANCH** | `` | `(ram, 0x591614, 1), (unique, 0x10000097, 1)` | Conditional branch based on boolean condition |
| 22 | `0x591610` | **BOOL_AND** | `(unique, 0x10000097, 1)` | `(register, 0x100, 1), (unique, 0x10000099, 1)` | Boolean AND |
| 23 | `0x591610` | **BOOL_NEGATE** | `(unique, 0x10000099, 1)` | `(register, 0x100, 1)` | Boolean NOT (logical negation) |
| 24 | `0x591610` | **COPY** | `(unique, 0x10000131, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 25 | `0x591610` | **COPY** | `(unique, 0x10000135, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 26 | `0x591614` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 27 | `0x591614` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x10000131, 4), (unique, 0x10000135, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x591618` | **CBRANCH** | `` | `(ram, 0x59163c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x59162c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320c90, 8), (register, 0x5020, 4), (const, 0x5, 2), (unique, ...` | Direct function call |
| 30 | `0x59162c` | **INDIRECT** | `(register, 0x5004, 12)` | `(const, 0x0, 12), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x59162c` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5004, 12), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 32 | `0x59162c` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(const, 0x0, 8), (const, 0x985220, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x59162c` | **COPY** | `(register, 0x5004, 12)` | `(register, 0x5004, 12)` | Direct copy/assignment of a value |
| 34 | `0x591630` | **SUBPIECE** | `(register, 0x5000, 8)` | `(register, 0x5000, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 35 | `0x591630` | **SUBPIECE** | `(register, 0x5008, 8)` | `(register, 0x5004, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 36 | `0x591634` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x41a00000, 4)` | Direct copy/assignment of a value |
| 37 | `0x591638` | **BRANCH** | `` | `(ram, 0x591650, 1)` | Unconditional jump to target address |
| 38 | `0x591648` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3f7d70a4, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 39 | `0x591648` | **CBRANCH** | `` | `(ram, 0x591660, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 40 | `0x59164c` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x41200000, 4)` | Direct copy/assignment of a value |
| 41 | `0x591650` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5008, 8), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 42 | `0x591650` | **MULTIEQUAL** | `(register, 0x5020, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x591650` | **MULTIEQUAL** | `(register, 0x5028, 8)` | `(register, 0x5008, 8), (register, 0x5028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x591650` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x591650` | **COPY** | `(register, 0x5008, 8)` | `(register, 0x5028, 8)` | Direct copy/assignment of a value |
| 46 | `0x591650` | **COPY** | `(register, 0x5000, 8)` | `(register, 0x5020, 8)` | Direct copy/assignment of a value |
| 47 | `0x591654` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 48 | `0x591654` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000149, 16)` | P-code operation |
| 49 | `0x591654` | **CAST** | `(unique, 0x10000149, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 50 | `0x591658` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x591658` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x591658` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x59165c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 54 | `0x591660` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 55 | `0x591660` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x591660` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x591660` | **PTRADD** | `(unique, 0x100000d8, 8)` | `(register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x591660` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(unique, 0x100000d8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x591660` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e0, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x591664` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x591664` | **PTRADD** | `(unique, 0x100000f0, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x591664` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f0, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x59166c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (const, 0xc0c00000, 4)` | Floating-point addition |
| 64 | `0x591670` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000073, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 65 | `0x591670` | **INT_AND** | `(unique, 0x10000073, 1)` | `(unique, 0x4a100, 1), (const, 0x40, 1)` | Bitwise AND |
| 66 | `0x591678` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x591678` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x591678` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000100, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x59167c` | **CBRANCH** | `` | `(ram, 0x591680, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x59167c` | **COPY** | `(unique, 0x10000139, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 71 | `0x59167c` | **COPY** | `(unique, 0x1000013d, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 72 | `0x591680` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x10000074, 4), (const, 0x40c00000, 4)` | Floating-point addition |
| 73 | `0x591680` | **MULTIEQUAL** | `(unique, 0x10000074, 4)` | `(unique, 0x10000139, 4), (unique, 0x1000013d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x591684` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 75 | `0x591688` | **CBRANCH** | `` | `(ram, 0x59168c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x591688` | **COPY** | `(unique, 0x10000141, 4)` | `(unique, 0x10000074, 4)` | Direct copy/assignment of a value |
| 77 | `0x591688` | **COPY** | `(unique, 0x10000145, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 78 | `0x59168c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x10000080, 4)` | Floating-point addition |
| 79 | `0x59168c` | **MULTIEQUAL** | `(unique, 0x10000080, 4)` | `(unique, 0x10000141, 4), (unique, 0x10000145, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x591690` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 81 | `0x5916a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 82 | `0x5916a0` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 83 | `0x5916a0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc2040000, 4)` | Direct copy/assignment of a value |
| 84 | `0x5916a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PIECE | Concatenate two values into a larger one |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| BOOL_OR | Boolean OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_AND | Boolean AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESS | Floating-point less-than |
| FLOAT2FLOAT | P-code operation |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fFadeRatio | (register, 0x5020, 4) | ? | — | 205 | 650 | 445 |
| fVar6 | (register, 0x5040, 4) | ? | — | 299 | 688 | 389 |
| fVar6 | (register, 0x5040, 4) | ? | — | 222 | 688 | 466 |
| fVar6 | (register, 0x5040, 4) | ? | — | 79 | 688 | 609 |
| fVar6 | (register, 0x5120, 4) | ? | — | 222 | 877 | 655 |
| fVar6 | (register, 0x5120, 4) | ? | — | 825 | 877 | 52 |
| fVar6 | (register, 0x5120, 4) | ? | — | 877 | 878 | 1 |
| fRatio | (register, 0x5000, 4) | ? | — | 89 | 89 | 0 |
| fVar7 | (unique, 0x10000074, 4) | ? | — | 272 | 1008 | 736 |
| fVar7 | (unique, 0x10000080, 4) | ? | — | 299 | 925 | 626 |
| fVar7 | (unique, 0x10000131, 4) | ? | — | 873 | 1004 | 131 |
| fVar7 | (unique, 0x10000135, 4) | ? | — | 873 | 1005 | 132 |
| fVar7 | (unique, 0x10000139, 4) | ? | — | 919 | 1006 | 87 |
| fVar7 | (unique, 0x1000013d, 4) | ? | — | 919 | 1007 | 88 |
| fVar7 | (unique, 0x10000141, 4) | ? | — | 925 | 1008 | 83 |
| fVar7 | (unique, 0x10000145, 4) | ? | — | 925 | 1009 | 84 |
| fVar7 | (register, 0x5060, 4) | ? | — | 715 | 1004 | 289 |
| fVar7 | (register, 0x5060, 4) | ? | — | 146 | 715 | 569 |
| fVar7 | (register, 0x5060, 4) | ? | — | 152 | 715 | 563 |
| fVar7 | (register, 0x5100, 4) | ? | — | 237 | 1006 | 769 |
| in_register_00005024 | (register, 0x5024, 4) | ? | — | 650 | 650 | 0 |
| in_register_00005028 | (register, 0x5008, 8) | ? | — | 526 | 674 | 148 |
| in_register_00005028 | (register, 0x5028, 8) | ? | — | 674 | 1002 | 328 |
| in_register_00005028 | (register, 0x5028, 8) | ? | — | 674 | 674 | 0 |
| auVar5 | (register, 0x5000, 16) | ? | — | 558 | 1010 | 452 |
| extraout_var | (register, 0x5004, 12) | ? | — | 526 | 1001 | 475 |
| auVar4 | (register, 0x5000, 16) | ? | — | 525 | 534 | 9 |
| uVar3 | (register, 0x5000, 8) | ? | — | 525 | 669 | 144 |
| uVar3 | (register, 0x5020, 8) | ? | — | 669 | 1003 | 334 |
| uVar3 | (register, 0x5020, 8) | ? | — | 650 | 669 | 19 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 467 | 989 | 522 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 221 | 467 | 246 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 21 | 982 | 961 |
| fVar2 | (register, 0x5000, 4) | ? | — | 89 | 863 | 774 |
| fVar2 | (register, 0x5000, 4) | ? | — | 219 | 222 | 3 |
| this | (register, 0x4000, 8) | ? | — | 980 | 991 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fFadeRatio | float | 1 |
| fRatio | float | 1 |
| this | CAEVehicleAudioEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fRatio | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar6 | (register, 0x5040, 4) | 0x591660 | FLOAT_ADD@0x59168c |
| fVar6 | (register, 0x5120, 4) | 0x591650 | FLOAT_MULT@0x59165c |
| fVar7 | (unique, 0x10000074, 4) | 0x591680 | FLOAT_ADD@0x591680, COPY@0x591688 |
| fVar7 | (unique, 0x10000080, 4) | 0x59168c | FLOAT_ADD@0x59168c |
| fVar7 | (register, 0x5060, 4) | 0x59160c | COPY@0x591610 |
| fVar7 | (register, 0x5100, 4) | 0x591614 | FLOAT_ADD@0x59166c, COPY@0x59167c |
| in_register_00005028 | (register, 0x5028, 8) | 0x591650 | COPY@0x591650 |
| uVar3 | (register, 0x5020, 8) | 0x591650 | COPY@0x591650 |
| pCVar1 | (register, 0x4040, 8) | 0x591660 | PTRADD@0x591660, PTRADD@0x591664 |

### SSA Def-Use Graph

Nodes: 36 | Edges: 79

## Decompiler AST

Nodes: 187 | Edges: 186

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x591598 | — |
| block_1 | BlockNode | B1 | 0x5915bc | — |
| block_2 | BlockNode | B2 | 0x5915c8 | — |
| block_3 | BlockNode | B3 | 0x591608 | — |
| block_4 | BlockNode | B4 | 0x59160c | — |
| block_5 | BlockNode | B5 | 0x591610 | — |
| block_6 | BlockNode | B6 | 0x591614 | — |
| block_7 | BlockNode | B7 | 0x59163c | — |
| block_8 | BlockNode | B8 | 0x59164c | — |
| block_9 | BlockNode | B9 | 0x59161c | — |
| block_10 | BlockNode | B10 | 0x591650 | — |
| block_11 | BlockNode | B11 | 0x591660 | — |
| block_12 | BlockNode | B12 | 0x59167c | — |
| block_13 | BlockNode | B13 | 0x591680 | — |
| block_14 | BlockNode | B14 | 0x591688 | — |
| block_15 | BlockNode | B15 | 0x59168c | — |
| stmt_0 | StmtNode | assignment | 0x591598 | 0 |
| expr_1 | ExprNode | (register, 0x5020, 8) (register, 0x5024, 4), (register, 0x5020, 4) | — | — |
| stmt_2 | StmtNode | load | 0x5915ac | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5915ac | 2 |
| expr_5 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5915ac | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a8, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | load | 0x5915b0 | 4 |
| expr_9 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5915b0 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x32, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5915b4 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x1c9, 2) | — | — |
| stmt_14 | StmtNode | branch | 0x5915b8 | 7 |
| expr_15 | ExprNode | None (ram, 0x5915c8, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5915d4 | 8 |
| expr_17 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5915dc | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5915e0 | 10 |
| expr_21 | ExprNode | (register, 0x100, 1) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5915ec | 11 |
| expr_23 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | load | 0x5915f8 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5915f8 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xbd, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x591604 | 14 |
| expr_29 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x40400000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x591604 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0xc0400000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x591608 | 16 |
| expr_33 | ExprNode | (register, 0x5060, 4) (const, 0xc0400000, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x591608 | 17 |
| expr_35 | ExprNode | None (ram, 0x59160c, 1), (unique, 0x10000094, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x591608 | 18 |
| expr_37 | ExprNode | (register, 0x5060, 4) (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x591608 | 19 |
| expr_39 | ExprNode | (unique, 0x10000094, 1) (register, 0x100, 1), (register, 0x100, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x59160c | 20 |
| expr_41 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x591610 | 21 |
| expr_43 | ExprNode | None (ram, 0x591614, 1), (unique, 0x10000097, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x591610 | 22 |
| expr_45 | ExprNode | (unique, 0x10000097, 1) (register, 0x100, 1), (unique, 0x10000099, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x591610 | 23 |
| expr_47 | ExprNode | (unique, 0x10000099, 1) (register, 0x100, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x591610 | 24 |
| expr_49 | ExprNode | (unique, 0x10000131, 4) (register, 0x5060, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x591610 | 25 |
| expr_51 | ExprNode | (unique, 0x10000135, 4) (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x591614 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x591614 | 27 |
| expr_55 | ExprNode | (register, 0x5100, 4) (unique, 0x10000131, 4), (unique, 0x10000135, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x591618 | 28 |
| expr_57 | ExprNode | None (ram, 0x59163c, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | call | 0x59162c | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (ram, 0x320c90, 8), (register, 0x5020, 4), (const, 0x5,... | — | — |
| stmt_60 | StmtNode | assignment | 0x59162c | 30 |
| expr_61 | ExprNode | (register, 0x5004, 12) (const, 0x0, 12), (const, 0xcd, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x59162c | 31 |
| expr_63 | ExprNode | (register, 0x5000, 16) (register, 0x5004, 12), (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x59162c | 32 |
| expr_65 | ExprNode | (unique, 0x100000a0, 8) (const, 0x0, 8), (const, 0x985220, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x59162c | 33 |
| expr_67 | ExprNode | (register, 0x5004, 12) (register, 0x5004, 12) | — | — |
| stmt_68 | StmtNode | assignment | 0x591630 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 16), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x591630 | 35 |
| expr_71 | ExprNode | (register, 0x5008, 8) (register, 0x5004, 12), (const, 0x4, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x591634 | 36 |
| expr_73 | ExprNode | (register, 0x5120, 4) (const, 0x41a00000, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x591638 | 37 |
| expr_75 | ExprNode | None (ram, 0x591650, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x591648 | 38 |
| expr_77 | ExprNode | (unique, 0x2800, 1) (const, 0x3f7d70a4, 4), (register, 0x5020, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x591648 | 39 |
| expr_79 | ExprNode | None (ram, 0x591660, 1), (unique, 0x2800, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x59164c | 40 |
| expr_81 | ExprNode | (register, 0x5120, 4) (const, 0x41200000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x591650 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 16) (register, 0x5008, 8), (register, 0x5000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x591650 | 42 |
| expr_85 | ExprNode | (register, 0x5020, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x591650 | 43 |
| expr_87 | ExprNode | (register, 0x5028, 8) (register, 0x5008, 8), (register, 0x5028, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x591650 | 44 |
| expr_89 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x591650 | 45 |
| expr_91 | ExprNode | (register, 0x5008, 8) (register, 0x5028, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x591650 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 8) (register, 0x5020, 8) | — | — |
| stmt_94 | StmtNode | call | 0x591654 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x591654 | 48 |
| expr_97 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x10000149, 16) | — | — |
| stmt_98 | StmtNode | assignment | 0x591654 | 49 |
| expr_99 | ExprNode | (unique, 0x10000149, 16) (register, 0x5000, 16) | — | — |
| stmt_100 | StmtNode | load | 0x591658 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x591658 | 51 |
| expr_103 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x591658 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c8, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x59165c | 53 |
| expr_107 | ExprNode | (register, 0x5040, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_108 | StmtNode | load | 0x591660 | 54 |
| expr_109 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x591660 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x591660 | 56 |
| expr_113 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x591660 | 57 |
| expr_115 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x591660 | 58 |
| expr_117 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x100000d8, 8), (const, 0x28, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x591660 | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e0, 8), (const, 0x3, 8) | — | — |
| stmt_120 | StmtNode | load | 0x591664 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x591664 | 61 |
| expr_123 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4040, 8), (const, 0x10, 8), (const, 0x60... | — | — |
| stmt_124 | StmtNode | assignment | 0x591664 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f0, 8), (const, 0x40, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x59166c | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (const, 0xc0c00000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x591670 | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (unique, 0x10000073, 1), (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x591670 | 65 |
| expr_131 | ExprNode | (unique, 0x10000073, 1) (unique, 0x4a100, 1), (const, 0x40, 1) | — | — |
| stmt_132 | StmtNode | load | 0x591678 | 66 |
| expr_133 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x591678 | 67 |
| expr_135 | ExprNode | (unique, 0x10000100, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x591678 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000100, 8), (const, 0x20, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x59167c | 69 |
| expr_139 | ExprNode | None (ram, 0x591680, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x59167c | 70 |
| expr_141 | ExprNode | (unique, 0x10000139, 4) (register, 0x5100, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x59167c | 71 |
| expr_143 | ExprNode | (unique, 0x1000013d, 4) (register, 0x5000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x591680 | 72 |
| expr_145 | ExprNode | (register, 0x5020, 4) (unique, 0x10000074, 4), (const, 0x40c00000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x591680 | 73 |
| expr_147 | ExprNode | (unique, 0x10000074, 4) (unique, 0x10000139, 4), (unique, 0x1000013d, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x591684 | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x591688 | 75 |
| expr_151 | ExprNode | None (ram, 0x59168c, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x591688 | 76 |
| expr_153 | ExprNode | (unique, 0x10000141, 4) (unique, 0x10000074, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x591688 | 77 |
| expr_155 | ExprNode | (unique, 0x10000145, 4) (register, 0x5020, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x59168c | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x10000080, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x59168c | 79 |
| expr_159 | ExprNode | (unique, 0x10000080, 4) (unique, 0x10000141, 4), (unique, 0x10000145, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x591690 | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_162 | StmtNode | return | 0x5916a0 | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5916a0 | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5916a0 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (const, 0xc2040000, 4) | — | — |
| stmt_168 | StmtNode | return | 0x5916a0 | 84 |
| expr_169 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x591598 | (register, 0x5020, 8) = piece((register, 0x5024, 4), (register, 0x5020, 4)) | (register, 0x5020, 8) | (register, 0x5024, 4), (register, 0x5020, 4) | inferred |
| 1 | 0x5915ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x5915ac | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5915ac | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a8, 8), (const, 0x8, 8) | inferred |
| 4 | 0x5915b0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 5 | 0x5915b0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x32, 8) | inferred |
| 6 | 0x5915b4 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x1c9, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1c9, 2) | inferred |
| 7 | 0x5915b8 | if ((register, 0x108, 1)) goto (ram, 0x5915c8, 1) |  | (ram, 0x5915c8, 1), (register, 0x108, 1) | inferred |
| 8 | 0x5915d4 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 9 | 0x5915dc | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x3e4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e4ccccd, 4) | inferred |
| 10 | 0x5915e0 | (register, 0x100, 1) = float_lessequal((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 11 | 0x5915ec | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 12 | 0x5915f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x5915f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbd, 8) | inferred |
| 14 | 0x591604 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40400000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40400000, 4) | inferred |
| 15 | 0x591604 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xc0400000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xc0400000, 4) | inferred |
| 16 | 0x591608 | (register, 0x5060, 4) = copy((const, 0xc0400000, 4)) | (register, 0x5060, 4) | (const, 0xc0400000, 4) | inferred |
| 17 | 0x591608 | if ((unique, 0x10000094, 1)) goto (ram, 0x59160c, 1) |  | (ram, 0x59160c, 1), (unique, 0x10000094, 1) | inferred |
| 18 | 0x591608 | (register, 0x5060, 4) = copy((const, 0x0, 4)) | (register, 0x5060, 4) | (const, 0x0, 4) | inferred |
| 19 | 0x591608 | (unique, 0x10000094, 1) = bool_or((register, 0x100, 1), (register, 0x100, 1)) | (unique, 0x10000094, 1) | (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 20 | 0x59160c | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 21 | 0x591610 | if ((unique, 0x10000097, 1)) goto (ram, 0x591614, 1) |  | (ram, 0x591614, 1), (unique, 0x10000097, 1) | inferred |
| 22 | 0x591610 | (unique, 0x10000097, 1) = bool_and((register, 0x100, 1), (unique, 0x10000099, 1)) | (unique, 0x10000097, 1) | (register, 0x100, 1), (unique, 0x10000099, 1) | inferred |
| 23 | 0x591610 | (unique, 0x10000099, 1) = bool_negate((register, 0x100, 1)) | (unique, 0x10000099, 1) | (register, 0x100, 1) | inferred |
| 24 | 0x591610 | (unique, 0x10000131, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000131, 4) | (register, 0x5060, 4) | inferred |
| 25 | 0x591610 | (unique, 0x10000135, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000135, 4) | (register, 0x5000, 4) | inferred |
| 26 | 0x591614 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 27 | 0x591614 | (register, 0x5100, 4) = phi((unique, 0x10000131, 4), (unique, 0x10000135, 4)) | (register, 0x5100, 4) | (unique, 0x10000131, 4), (unique, 0x10000135, 4) | inferred |
| 28 | 0x591618 | if ((register, 0x108, 1)) goto (ram, 0x59163c, 1) |  | (ram, 0x59163c, 1), (register, 0x108, 1) | inferred |
| 29 | 0x59162c | (register, 0x5000, 4) = (ram, 0x320c90, 8)((register, 0x5020, 4), (const, 0x5, 2), (unique, 0x100000a0, 8)) | (register, 0x5000, 4) | (ram, 0x320c90, 8), (register, 0x5020, 4), (const, 0x5, 2), (unique... | inferred |
| 30 | 0x59162c | (register, 0x5004, 12) = indirect((const, 0x0, 12), (const, 0xcd, 4)) | (register, 0x5004, 12) | (const, 0x0, 12), (const, 0xcd, 4) | inferred |
| 31 | 0x59162c | (register, 0x5000, 16) = piece((register, 0x5004, 12), (register, 0x5000, 4)) | (register, 0x5000, 16) | (register, 0x5004, 12), (register, 0x5000, 4) | inferred |
| 32 | 0x59162c | (unique, 0x100000a0, 8) = ptrsub((const, 0x0, 8), (const, 0x985220, 8)) | (unique, 0x100000a0, 8) | (const, 0x0, 8), (const, 0x985220, 8) | inferred |
| 33 | 0x59162c | (register, 0x5004, 12) = copy((register, 0x5004, 12)) | (register, 0x5004, 12) | (register, 0x5004, 12) | inferred |
| 34 | 0x591630 | (register, 0x5000, 8) = subpiece((register, 0x5000, 16), (const, 0x0, 4)) | (register, 0x5000, 8) | (register, 0x5000, 16), (const, 0x0, 4) | inferred |
| 35 | 0x591630 | (register, 0x5008, 8) = subpiece((register, 0x5004, 12), (const, 0x4, 4)) | (register, 0x5008, 8) | (register, 0x5004, 12), (const, 0x4, 4) | inferred |
| 36 | 0x591634 | (register, 0x5120, 4) = copy((const, 0x41a00000, 4)) | (register, 0x5120, 4) | (const, 0x41a00000, 4) | inferred |
| 37 | 0x591638 | branch((ram, 0x591650, 1)) |  | (ram, 0x591650, 1) | inferred |
| 38 | 0x591648 | (unique, 0x2800, 1) = float_less((const, 0x3f7d70a4, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (const, 0x3f7d70a4, 4), (register, 0x5020, 4) | inferred |
| 39 | 0x591648 | if ((unique, 0x2800, 1)) goto (ram, 0x591660, 1) |  | (ram, 0x591660, 1), (unique, 0x2800, 1) | inferred |
| 40 | 0x59164c | (register, 0x5120, 4) = copy((const, 0x41200000, 4)) | (register, 0x5120, 4) | (const, 0x41200000, 4) | inferred |
| 41 | 0x591650 | (register, 0x5000, 16) = piece((register, 0x5008, 8), (register, 0x5000, 8)) | (register, 0x5000, 16) | (register, 0x5008, 8), (register, 0x5000, 8) | inferred |
| 42 | 0x591650 | (register, 0x5020, 8) = phi((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5020, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 43 | 0x591650 | (register, 0x5028, 8) = phi((register, 0x5008, 8), (register, 0x5028, 8)) | (register, 0x5028, 8) | (register, 0x5008, 8), (register, 0x5028, 8) | inferred |
| 44 | 0x591650 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 45 | 0x591650 | (register, 0x5008, 8) = copy((register, 0x5028, 8)) | (register, 0x5008, 8) | (register, 0x5028, 8) | inferred |
| 46 | 0x591650 | (register, 0x5000, 8) = copy((register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8) | inferred |
| 47 | 0x591654 | (register, 0x5000, 4) = (ram, 0x330d50, 8)((VARIABLE, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | inferred |
| 48 | 0x591654 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000149, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000149, 16) | inferred |
| 49 | 0x591654 | (unique, 0x10000149, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000149, 16) | (register, 0x5000, 16) | inferred |
| 50 | 0x591658 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x591658 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x591658 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c8, 8), (const, 0x8, 8) | inferred |
| 53 | 0x59165c | (register, 0x5040, 4) = float_mult((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 54 | 0x591660 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 55 | 0x591660 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 56 | 0x591660 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 57 | 0x591660 | (unique, 0x100000d8, 8) = ptradd((register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8)) | (unique, 0x100000d8, 8) | (register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8) | inferred |
| 58 | 0x591660 | (unique, 0x100000e0, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x28, 8)) | (unique, 0x100000e0, 8) | (unique, 0x100000d8, 8), (const, 0x28, 8) | inferred |
| 59 | 0x591660 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e0, 8), (const, 0x3, 8) | inferred |
| 60 | 0x591664 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x591664 | (unique, 0x100000f0, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x60, 8)) | (unique, 0x100000f0, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x60, 8) | inferred |
| 62 | 0x591664 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f0, 8), (const, 0x40, 8) | inferred |
| 63 | 0x59166c | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (const, 0xc0c00000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (const, 0xc0c00000, 4) | inferred |
| 64 | 0x591670 | (register, 0x108, 1) = int_notequal((unique, 0x10000073, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x10000073, 1), (const, 0x0, 1) | inferred |
| 65 | 0x591670 | (unique, 0x10000073, 1) = int_and((unique, 0x4a100, 1), (const, 0x40, 1)) | (unique, 0x10000073, 1) | (unique, 0x4a100, 1), (const, 0x40, 1) | inferred |
| 66 | 0x591678 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x591678 | (unique, 0x10000100, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x10000100, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 68 | 0x591678 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000100, 8), (const, 0x20, 8) | inferred |
| 69 | 0x59167c | if ((register, 0x108, 1)) goto (ram, 0x591680, 1) |  | (ram, 0x591680, 1), (register, 0x108, 1) | inferred |
| 70 | 0x59167c | (unique, 0x10000139, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000139, 4) | (register, 0x5100, 4) | inferred |
| 71 | 0x59167c | (unique, 0x1000013d, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000013d, 4) | (register, 0x5000, 4) | inferred |
| 72 | 0x591680 | (register, 0x5020, 4) = float_add((unique, 0x10000074, 4), (const, 0x40c00000, 4)) | (register, 0x5020, 4) | (unique, 0x10000074, 4), (const, 0x40c00000, 4) | inferred |
| 73 | 0x591680 | (unique, 0x10000074, 4) = phi((unique, 0x10000139, 4), (unique, 0x1000013d, 4)) | (unique, 0x10000074, 4) | (unique, 0x10000139, 4), (unique, 0x1000013d, 4) | inferred |
| 74 | 0x591684 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 75 | 0x591688 | if ((register, 0x108, 1)) goto (ram, 0x59168c, 1) |  | (ram, 0x59168c, 1), (register, 0x108, 1) | inferred |
| 76 | 0x591688 | (unique, 0x10000141, 4) = copy((unique, 0x10000074, 4)) | (unique, 0x10000141, 4) | (unique, 0x10000074, 4) | inferred |
| 77 | 0x591688 | (unique, 0x10000145, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000145, 4) | (register, 0x5020, 4) | inferred |
| 78 | 0x59168c | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x10000080, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x10000080, 4) | inferred |
| 79 | 0x59168c | (unique, 0x10000080, 4) = phi((unique, 0x10000141, 4), (unique, 0x10000145, 4)) | (unique, 0x10000080, 4) | (unique, 0x10000141, 4), (unique, 0x10000145, 4) | inferred |
| 80 | 0x591690 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 81 | 0x5916a0 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 82 | 0x5916a0 | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 83 | 0x5916a0 | (register, 0x5000, 4) = copy((const, 0xc2040000, 4)) | (register, 0x5000, 4) | (const, 0xc2040000, 4) | inferred |
| 84 | 0x5916a0 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x591598\n0x5915b8"]
    BB1["Block 1\n0x5915bc\n0x5916a0"]
    BB2["Block 2\n0x5915c8\n0x591608"]
    BB3["Block 3\n0x591608\n0x591608"]
    BB4["Block 4\n0x59160c\n0x591610"]
    BB5["Block 5\n0x591610\n0x591610"]
    BB6["Block 6\n0x591614\n0x591618"]
    BB7["Block 7\n0x59163c\n0x591648"]
    BB8["Block 8\n0x59164c\n0x59164c"]
    BB9["Block 9\n0x59161c\n0x591638"]
    BB10["Block 10\n0x591650\n0x59165c"]
    BB11["Block 11\n0x591660\n0x59167c"]
    BB12["Block 12\n0x59167c\n0x59167c"]
    BB13["Block 13\n0x591680\n0x591688"]
    BB14["Block 14\n0x591688\n0x591688"]
    BB15["Block 15\n0x59168c\n0x5916a0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x591598 | 0x5915b8 | 0 | 2 |
| 1 | 0x5915bc | 0x5916a0 | 1 | 0 |
| 2 | 0x5915c8 | 0x591608 | 1 | 2 |
| 3 | 0x591608 | 0x591608 | 1 | 1 |
| 4 | 0x59160c | 0x591610 | 2 | 2 |
| 5 | 0x591610 | 0x591610 | 1 | 1 |
| 6 | 0x591614 | 0x591618 | 2 | 2 |
| 7 | 0x59163c | 0x591648 | 1 | 2 |
| 8 | 0x59164c | 0x59164c | 1 | 1 |
| 9 | 0x59161c | 0x591638 | 1 | 1 |
| 10 | 0x591650 | 0x59165c | 2 | 1 |
| 11 | 0x591660 | 0x59167c | 2 | 2 |
| 12 | 0x59167c | 0x59167c | 1 | 1 |
| 13 | 0x591680 | 0x591688 | 2 | 2 |
| 14 | 0x591688 | 0x591688 | 1 | 1 |
| 15 | 0x59168c | 0x5916a0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x591598\n0x5915bb"]
    BB1["Block 1\n0x5915bc\n0x5915c7"]
    BB2["Block 2\n0x5915c8\n0x59161b"]
    BB3["Block 3\n0x59161c\n0x59163b"]
    BB4["Block 4\n0x59163c\n0x59164b"]
    BB5["Block 5\n0x59164c\n0x59164f"]
    BB6["Block 6\n0x591650\n0x59165f"]
    BB7["Block 7\n0x591660\n0x591693"]
    BB8["Block 8\n0x591694\n0x5916a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB8
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x591598 | 0x5915bb | 9 |
| 1 | 0x5915bc | 0x5915c7 | 3 |
| 2 | 0x5915c8 | 0x59161b | 21 |
| 3 | 0x59161c | 0x59163b | 8 |
| 4 | 0x59163c | 0x59164b | 4 |
| 5 | 0x59164c | 0x59164f | 1 |
| 6 | 0x591650 | 0x59165f | 4 |
| 7 | 0x591660 | 0x591693 | 13 |
| 8 | 0x591694 | 0x5916a3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 6 | 10 |
| 6 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fFadeRatio | float |
| parameter | fRatio | float |
| parameter | this | CAEVehicleAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320c90, 8) |
| call_arg | callee: (ram, 0x330d50, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetVolumeForDummyIdle["GetVolumeForDummyIdle"]
    GetPiecewiseLinear_callee["GetPiecewiseLinear"]
    GetVolumeForDummyIdle -->|"call"| GetPiecewiseLinear_callee
    AudioLog10_callee["AudioLog10"]
    GetVolumeForDummyIdle -->|"call"| AudioLog10_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPiecewiseLinear` | `CAEAudioUtility` | `0x320c90` | `0x59162c` | No | Yes | GetPiecewiseLinear |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x591654` | No | Yes | AudioLog10 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877228` | — | — | INDIRECTION | No | Yes |
| `0x8ca598` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAEVehicleAudioEntity::GetVolumeForDummyIdle | CAEVehicleAudioEntity | WRITE | Yes | Yes |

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
