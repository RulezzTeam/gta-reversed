# Function: `GetVolumeForDummyRev`

> **Qualified Name:** `CAEVehicleAudioEntity::GetVolumeForDummyRev`

| Property | Value |
| -------- | ----- |
| **Address** | `0x591778` |
| **Signature** | `float GetVolumeForDummyRev(CAEVehicleAudioEntity * this, float fRatio, float fFadeRatio)` |
| **Return Type** | `float` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 63 |
| **Body Range** | `0x591778` .. `0x591873` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:3759
DWARF DIE: 90bf21
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: float GetVolumeForDummyRev(CAEVehicleAudioEntity * this, float fRatio, float fFadeRatio)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x591778
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: float GetVolumeForDummyRev(CAEVehicleAudioEntity * this, float fRatio, float fFadeRatio)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPiecewiseLinear @ 0x320c90 | CAEAudioUtility
 * CALLEE: AudioLog10 @ 0x330d50 | CAEAudioUtility
 * TYPE: undefined1[12] | undefined1[12
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: float | float
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 * TYPE: CEntity * | CEntity
 */

/* AEVehicleAudioEntity.cpp:3759
   DWARF DIE: 90bf21
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: float GetVolumeForDummyRev(CAEVehicleAudioEntity * this, float fRatio,
   float fFadeRatio) */

float __thiscall
CAEVehicleAudioEntity::GetVolumeForDummyRev
          (CAEVehicleAudioEntity *this,float fRatio,float fFadeRatio)

{
  CEntity *pCVar1;
  float fVar2;
  undefined1[16] auVar3 [16];
  float fVar4;
  float fVar5;
  undefined1[12] extraout_var [12];
  
                    /* Unresolved local var: float fVolume@[???]
                       Unresolved local var: float fFadeLinearVolume@[???]
                       Unresolved local var: float fFadeVolume@[???]
                       Unresolved local var: float fRatioRanged@[???] */
  fVar2 = (fRatio + -0.15) / 0.85;
  fVar4 = 0.0;
  fVar5 = -4.5;
  if (1.0 <= fVar2 || 0.0 <= fVar2) {
    fVar5 = 0.0;
  }
  if (0.0 <= fVar2 && 1.0 > fVar2) {
    fVar5 = fVar2 * 4.5 + -4.5;
  }
  if (this->m_State == '\x02') {
    if (0.99 < fFadeRatio) goto LAB_0059182c;
    auVar3._0_4_ = CAEAudioUtility::GetPiecewiseLinear
                             (fFadeRatio,5,GetVolumeForDummyRev::fRevVolumeChangeUp);
    auVar3._4_12_ = extraout_var;
    fVar4 = 20.0;
  }
  else {
    auVar3 = ZEXT416((uint)(1.0 - fFadeRatio));
    fVar4 = 10.0;
  }
  fVar2 = CAEAudioUtility::AudioLog10((float)(float16)auVar3);
  fVar4 = fVar4 * fVar2;
LAB_0059182c:
  pCVar1 = (this->super_CAEAudioEntity).m_pGameEntity;
  if ((pCVar1[0xe].m_nFlags.field_0x3 & 0x40) != 0) {
    fVar5 = fVar5 + -6.0;
  }
  if (pCVar1[0x10].m_pLastRenderedLink != (CLink<CEntity_*> *)0x0) {
    fVar5 = fVar5 + 6.0;
  }
  return (this->m_VehicleAudioSetting).EngineVolumeOffset + fVar4 + fVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5917a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbe19999a, 4)` | Floating-point addition |
| 1 | `0x5917a4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f59999a, 4)` | Floating-point division |
| 2 | `0x5917a8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 3 | `0x5917b4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 4 | `0x5917c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x5917c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbd, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5917c4` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x5917d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40900000, 4)` | Floating-point multiplication |
| 8 | `0x5917d4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xc0900000, 4)` | Floating-point addition |
| 9 | `0x5917d8` | **COPY** | `(register, 0x5080, 4)` | `(const, 0xc0900000, 4)` | Direct copy/assignment of a value |
| 10 | `0x5917d8` | **CBRANCH** | `` | `(ram, 0x5917dc, 1), (unique, 0x1000007a, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5917d8` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x5917d8` | **BOOL_OR** | `(unique, 0x1000007a, 1)` | `(register, 0x100, 1), (register, 0x100, 1)` | Boolean OR |
| 13 | `0x5917dc` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x5917e0` | **CBRANCH** | `` | `(ram, 0x5917e4, 1), (unique, 0x1000007d, 1)` | Conditional branch based on boolean condition |
| 15 | `0x5917e0` | **BOOL_AND** | `(unique, 0x1000007d, 1)` | `(register, 0x100, 1), (unique, 0x1000007f, 1)` | Boolean AND |
| 16 | `0x5917e0` | **BOOL_NEGATE** | `(unique, 0x1000007f, 1)` | `(register, 0x100, 1)` | Boolean NOT (logical negation) |
| 17 | `0x5917e0` | **COPY** | `(unique, 0x100000fd, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 18 | `0x5917e0` | **COPY** | `(unique, 0x10000101, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 19 | `0x5917e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 20 | `0x5917e4` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x100000fd, 4), (unique, 0x10000101, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x5917e8` | **CBRANCH** | `` | `(ram, 0x59181c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x5917fc` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3f7d70a4, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 23 | `0x5917fc` | **CBRANCH** | `` | `(ram, 0x59182c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 24 | `0x591810` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320c90, 8), (register, 0x5020, 4), (const, 0x5, 2), (unique, ...` | Direct function call |
| 25 | `0x591810` | **INDIRECT** | `(register, 0x5004, 12)` | `(const, 0x0, 12), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x591810` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5004, 12), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 27 | `0x591810` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(const, 0x0, 8), (const, 0x985270, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x591810` | **COPY** | `(register, 0x5004, 12)` | `(register, 0x5004, 12)` | Direct copy/assignment of a value |
| 29 | `0x591814` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x41a00000, 4)` | Direct copy/assignment of a value |
| 30 | `0x591818` | **BRANCH** | `` | `(ram, 0x591824, 1)` | Unconditional jump to target address |
| 31 | `0x59181c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 32 | `0x59181c` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000115, 4)` | Zero-extend integer to a larger bit-width |
| 33 | `0x59181c` | **CAST** | `(unique, 0x10000115, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 34 | `0x591820` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x41200000, 4)` | Direct copy/assignment of a value |
| 35 | `0x591824` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 36 | `0x591824` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000119, 16)` | P-code operation |
| 37 | `0x591824` | **MULTIEQUAL** | `(register, 0x5000, 16)` | `(register, 0x5000, 16), (register, 0x5000, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x591824` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x591824` | **CAST** | `(unique, 0x10000119, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 40 | `0x591828` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 41 | `0x59182c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x59182c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x59182c` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x59182c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000009d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x591834` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (const, 0xc0c00000, 4)` | Floating-point addition |
| 46 | `0x59183c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 47 | `0x59183c` | **PTRADD** | `(unique, 0x100000ad, 8)` | `(register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x59183c` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(unique, 0x100000ad, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x59183c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000b5, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x591840` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x591840` | **PTRADD** | `(unique, 0x100000c5, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x591840` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c5, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x591844` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x591844` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x591844` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d5, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x59184c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000067, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 57 | `0x59184c` | **INT_AND** | `(unique, 0x10000067, 1)` | `(unique, 0x4a100, 1), (const, 0x40, 1)` | Bitwise AND |
| 58 | `0x591850` | **CBRANCH** | `` | `(ram, 0x591854, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x591850` | **COPY** | `(unique, 0x10000105, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 60 | `0x591850` | **COPY** | `(unique, 0x10000109, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 61 | `0x591854` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x10000068, 4), (const, 0x40c00000, 4)` | Floating-point addition |
| 62 | `0x591854` | **MULTIEQUAL** | `(unique, 0x10000068, 4)` | `(unique, 0x10000105, 4), (unique, 0x10000109, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x591858` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 64 | `0x591860` | **CBRANCH** | `` | `(ram, 0x591864, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 65 | `0x591860` | **COPY** | `(unique, 0x1000010d, 4)` | `(unique, 0x10000068, 4)` | Direct copy/assignment of a value |
| 66 | `0x591860` | **COPY** | `(unique, 0x10000111, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 67 | `0x591864` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x10000074, 4)` | Floating-point addition |
| 68 | `0x591864` | **MULTIEQUAL** | `(unique, 0x10000074, 4)` | `(unique, 0x1000010d, 4), (unique, 0x10000111, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x591868` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 70 | `0x591870` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 71 | `0x591870` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| FLOAT_MULT | Floating-point multiplication |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_OR | Boolean OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_AND | Boolean AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_LESS | Floating-point less-than |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PIECE | Concatenate two values into a larger one |
| BRANCH | Unconditional jump to target address |
| FLOAT_SUB | Floating-point subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| FLOAT2FLOAT | P-code operation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| extraout_var | (register, 0x5004, 12) | ? | — | 466 | 873 | 407 |
| auVar3 | (register, 0x5000, 16) | ? | — | 565 | 881 | 316 |
| auVar3 | (register, 0x5000, 16) | ? | — | 467 | 565 | 98 |
| auVar3 | (register, 0x5000, 16) | ? | — | 545 | 565 | 20 |
| fVar5 | (unique, 0x10000068, 4) | ? | — | 264 | 878 | 614 |
| fVar5 | (unique, 0x10000074, 4) | ? | — | 293 | 823 | 530 |
| fVar5 | (unique, 0x100000fd, 4) | ? | — | 781 | 874 | 93 |
| fVar5 | (unique, 0x10000101, 4) | ? | — | 781 | 875 | 94 |
| fVar5 | (unique, 0x10000105, 4) | ? | — | 817 | 876 | 59 |
| fVar5 | (unique, 0x10000109, 4) | ? | — | 817 | 877 | 60 |
| fVar5 | (unique, 0x1000010d, 4) | ? | — | 823 | 878 | 55 |
| fVar5 | (unique, 0x10000111, 4) | ? | — | 823 | 879 | 56 |
| fVar5 | (register, 0x5080, 4) | ? | — | 655 | 874 | 219 |
| fVar5 | (register, 0x5080, 4) | ? | — | 112 | 655 | 543 |
| fVar5 | (register, 0x5080, 4) | ? | — | 118 | 655 | 537 |
| fVar5 | (register, 0x5100, 4) | ? | — | 218 | 876 | 658 |
| fVar4 | (register, 0x5040, 4) | ? | — | 293 | 604 | 311 |
| fVar4 | (register, 0x5040, 4) | ? | — | 91 | 604 | 513 |
| fVar4 | (register, 0x5040, 4) | ? | — | 206 | 604 | 398 |
| fVar4 | (register, 0x5120, 4) | ? | — | 206 | 797 | 591 |
| fVar4 | (register, 0x5120, 4) | ? | — | 747 | 797 | 50 |
| fVar4 | (register, 0x5120, 4) | ? | — | 797 | 798 | 1 |
| this | (register, 0x4000, 8) | ? | — | 860 | 868 | 8 |
| fFadeRatio | (register, 0x5020, 4) | ? | — | 182 | 316 | 134 |
| fRatio | (register, 0x5000, 4) | ? | — | 39 | 39 | 0 |
| fVar2 | (register, 0x5000, 4) | ? | — | 44 | 773 | 729 |
| fVar2 | (register, 0x5000, 4) | ? | — | 205 | 206 | 1 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 212 | 866 | 654 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEVehicleAudioEntity * | 1 |
| fFadeRatio | float | 1 |
| fRatio | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fRatio | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| auVar3 | (register, 0x5000, 16) | 0x591824 | CAST@0x591824 |
| fVar5 | (unique, 0x10000068, 4) | 0x591854 | FLOAT_ADD@0x591854, COPY@0x591860 |
| fVar5 | (unique, 0x10000074, 4) | 0x591864 | FLOAT_ADD@0x591864 |
| fVar5 | (register, 0x5080, 4) | 0x5917dc | COPY@0x5917e0 |
| fVar5 | (register, 0x5100, 4) | 0x5917e4 | FLOAT_ADD@0x591834, COPY@0x591850 |
| fVar4 | (register, 0x5040, 4) | 0x59182c | FLOAT_ADD@0x591864 |
| fVar4 | (register, 0x5120, 4) | 0x591824 | FLOAT_MULT@0x591828 |

### SSA Def-Use Graph

Nodes: 28 | Edges: 62

## Decompiler AST

Nodes: 159 | Edges: 158

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x591778 | — |
| block_1 | BlockNode | B1 | 0x5917d8 | — |
| block_2 | BlockNode | B2 | 0x5917dc | — |
| block_3 | BlockNode | B3 | 0x5917e0 | — |
| block_4 | BlockNode | B4 | 0x5917e4 | — |
| block_5 | BlockNode | B5 | 0x59181c | — |
| block_6 | BlockNode | B6 | 0x5917ec | — |
| block_7 | BlockNode | B7 | 0x591800 | — |
| block_8 | BlockNode | B8 | 0x591824 | — |
| block_9 | BlockNode | B9 | 0x59182c | — |
| block_10 | BlockNode | B10 | 0x591850 | — |
| block_11 | BlockNode | B11 | 0x591854 | — |
| block_12 | BlockNode | B12 | 0x591860 | — |
| block_13 | BlockNode | B13 | 0x591864 | — |
| stmt_0 | StmtNode | assignment | 0x5917a0 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbe19999a, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5917a4 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f59999a, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5917a8 | 2 |
| expr_5 | ExprNode | (register, 0x100, 1) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5917b4 | 3 |
| expr_7 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_8 | StmtNode | load | 0x5917c0 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5917c0 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xbd, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5917c4 | 6 |
| expr_13 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5917d4 | 7 |
| expr_15 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x40900000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5917d4 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0xc0900000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5917d8 | 9 |
| expr_19 | ExprNode | (register, 0x5080, 4) (const, 0xc0900000, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x5917d8 | 10 |
| expr_21 | ExprNode | None (ram, 0x5917dc, 1), (unique, 0x1000007a, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5917d8 | 11 |
| expr_23 | ExprNode | (register, 0x5080, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5917d8 | 12 |
| expr_25 | ExprNode | (unique, 0x1000007a, 1) (register, 0x100, 1), (register, 0x100, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5917dc | 13 |
| expr_27 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x5917e0 | 14 |
| expr_29 | ExprNode | None (ram, 0x5917e4, 1), (unique, 0x1000007d, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5917e0 | 15 |
| expr_31 | ExprNode | (unique, 0x1000007d, 1) (register, 0x100, 1), (unique, 0x1000007f, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5917e0 | 16 |
| expr_33 | ExprNode | (unique, 0x1000007f, 1) (register, 0x100, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5917e0 | 17 |
| expr_35 | ExprNode | (unique, 0x100000fd, 4) (register, 0x5080, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5917e0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000101, 4) (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5917e4 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x5917e4 | 20 |
| expr_41 | ExprNode | (register, 0x5100, 4) (unique, 0x100000fd, 4), (unique, 0x10000101, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x5917e8 | 21 |
| expr_43 | ExprNode | None (ram, 0x59181c, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5917fc | 22 |
| expr_45 | ExprNode | (unique, 0x2800, 1) (const, 0x3f7d70a4, 4), (register, 0x5020, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x5917fc | 23 |
| expr_47 | ExprNode | None (ram, 0x59182c, 1), (unique, 0x2800, 1) | — | — |
| stmt_48 | StmtNode | call | 0x591810 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (ram, 0x320c90, 8), (register, 0x5020, 4), (const, 0x5,... | — | — |
| stmt_50 | StmtNode | assignment | 0x591810 | 25 |
| expr_51 | ExprNode | (register, 0x5004, 12) (const, 0x0, 12), (const, 0xc5, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x591810 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 16) (register, 0x5004, 12), (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x591810 | 27 |
| expr_55 | ExprNode | (unique, 0x1000008d, 8) (const, 0x0, 8), (const, 0x985270, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x591810 | 28 |
| expr_57 | ExprNode | (register, 0x5004, 12) (register, 0x5004, 12) | — | — |
| stmt_58 | StmtNode | assignment | 0x591814 | 29 |
| expr_59 | ExprNode | (register, 0x5120, 4) (const, 0x41a00000, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x591818 | 30 |
| expr_61 | ExprNode | None (ram, 0x591824, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x59181c | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5020, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x59181c | 32 |
| expr_65 | ExprNode | (register, 0x5000, 16) (unique, 0x10000115, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x59181c | 33 |
| expr_67 | ExprNode | (unique, 0x10000115, 4) (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x591820 | 34 |
| expr_69 | ExprNode | (register, 0x5120, 4) (const, 0x41200000, 4) | — | — |
| stmt_70 | StmtNode | call | 0x591824 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x591824 | 36 |
| expr_73 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x10000119, 16) | — | — |
| stmt_74 | StmtNode | assignment | 0x591824 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 16) (register, 0x5000, 16), (register, 0x5000, 16) | — | — |
| stmt_76 | StmtNode | assignment | 0x591824 | 38 |
| expr_77 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x591824 | 39 |
| expr_79 | ExprNode | (unique, 0x10000119, 16) (register, 0x5000, 16) | — | — |
| stmt_80 | StmtNode | assignment | 0x591828 | 40 |
| expr_81 | ExprNode | (register, 0x5040, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | load | 0x59182c | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x59182c | 42 |
| expr_85 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x59182c | 43 |
| expr_87 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x59182c | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009d, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x591834 | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (const, 0xc0c00000, 4) | — | — |
| stmt_92 | StmtNode | load | 0x59183c | 46 |
| expr_93 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x59183c | 47 |
| expr_95 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x59183c | 48 |
| expr_97 | ExprNode | (unique, 0x100000b5, 8) (unique, 0x100000ad, 8), (const, 0x28, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x59183c | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000b5, 8), (const, 0x3, 8) | — | — |
| stmt_100 | StmtNode | load | 0x591840 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x591840 | 51 |
| expr_103 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4040, 8), (const, 0x10, 8), (const, 0x60... | — | — |
| stmt_104 | StmtNode | assignment | 0x591840 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c5, 8), (const, 0x40, 8) | — | — |
| stmt_106 | StmtNode | load | 0x591844 | 53 |
| expr_107 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x591844 | 54 |
| expr_109 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x591844 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d5, 8), (const, 0x20, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x59184c | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (unique, 0x10000067, 1), (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x59184c | 57 |
| expr_115 | ExprNode | (unique, 0x10000067, 1) (unique, 0x4a100, 1), (const, 0x40, 1) | — | — |
| stmt_116 | StmtNode | branch | 0x591850 | 58 |
| expr_117 | ExprNode | None (ram, 0x591854, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x591850 | 59 |
| expr_119 | ExprNode | (unique, 0x10000105, 4) (register, 0x5100, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x591850 | 60 |
| expr_121 | ExprNode | (unique, 0x10000109, 4) (register, 0x5000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x591854 | 61 |
| expr_123 | ExprNode | (register, 0x5020, 4) (unique, 0x10000068, 4), (const, 0x40c00000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x591854 | 62 |
| expr_125 | ExprNode | (unique, 0x10000068, 4) (unique, 0x10000105, 4), (unique, 0x10000109, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x591858 | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x591860 | 64 |
| expr_129 | ExprNode | None (ram, 0x591864, 1), (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x591860 | 65 |
| expr_131 | ExprNode | (unique, 0x1000010d, 4) (unique, 0x10000068, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x591860 | 66 |
| expr_133 | ExprNode | (unique, 0x10000111, 4) (register, 0x5020, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x591864 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x10000074, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x591864 | 68 |
| expr_137 | ExprNode | (unique, 0x10000074, 4) (unique, 0x1000010d, 4), (unique, 0x10000111, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x591868 | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_140 | StmtNode | return | 0x591870 | 70 |
| expr_141 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x591870 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5917a0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbe19999a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbe19999a, 4) | inferred |
| 1 | 0x5917a4 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x3f59999a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f59999a, 4) | inferred |
| 2 | 0x5917a8 | (register, 0x100, 1) = float_lessequal((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 3 | 0x5917b4 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 4 | 0x5917c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x5917c0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbd, 8) | inferred |
| 6 | 0x5917c4 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x5917d4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40900000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40900000, 4) | inferred |
| 8 | 0x5917d4 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xc0900000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xc0900000, 4) | inferred |
| 9 | 0x5917d8 | (register, 0x5080, 4) = copy((const, 0xc0900000, 4)) | (register, 0x5080, 4) | (const, 0xc0900000, 4) | inferred |
| 10 | 0x5917d8 | if ((unique, 0x1000007a, 1)) goto (ram, 0x5917dc, 1) |  | (ram, 0x5917dc, 1), (unique, 0x1000007a, 1) | inferred |
| 11 | 0x5917d8 | (register, 0x5080, 4) = copy((const, 0x0, 4)) | (register, 0x5080, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x5917d8 | (unique, 0x1000007a, 1) = bool_or((register, 0x100, 1), (register, 0x100, 1)) | (unique, 0x1000007a, 1) | (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 13 | 0x5917dc | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 14 | 0x5917e0 | if ((unique, 0x1000007d, 1)) goto (ram, 0x5917e4, 1) |  | (ram, 0x5917e4, 1), (unique, 0x1000007d, 1) | inferred |
| 15 | 0x5917e0 | (unique, 0x1000007d, 1) = bool_and((register, 0x100, 1), (unique, 0x1000007f, 1)) | (unique, 0x1000007d, 1) | (register, 0x100, 1), (unique, 0x1000007f, 1) | inferred |
| 16 | 0x5917e0 | (unique, 0x1000007f, 1) = bool_negate((register, 0x100, 1)) | (unique, 0x1000007f, 1) | (register, 0x100, 1) | inferred |
| 17 | 0x5917e0 | (unique, 0x100000fd, 4) = copy((register, 0x5080, 4)) | (unique, 0x100000fd, 4) | (register, 0x5080, 4) | inferred |
| 18 | 0x5917e0 | (unique, 0x10000101, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000101, 4) | (register, 0x5000, 4) | inferred |
| 19 | 0x5917e4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 20 | 0x5917e4 | (register, 0x5100, 4) = phi((unique, 0x100000fd, 4), (unique, 0x10000101, 4)) | (register, 0x5100, 4) | (unique, 0x100000fd, 4), (unique, 0x10000101, 4) | inferred |
| 21 | 0x5917e8 | if ((register, 0x108, 1)) goto (ram, 0x59181c, 1) |  | (ram, 0x59181c, 1), (register, 0x108, 1) | inferred |
| 22 | 0x5917fc | (unique, 0x2800, 1) = float_less((const, 0x3f7d70a4, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (const, 0x3f7d70a4, 4), (register, 0x5020, 4) | inferred |
| 23 | 0x5917fc | if ((unique, 0x2800, 1)) goto (ram, 0x59182c, 1) |  | (ram, 0x59182c, 1), (unique, 0x2800, 1) | inferred |
| 24 | 0x591810 | (register, 0x5000, 4) = (ram, 0x320c90, 8)((register, 0x5020, 4), (const, 0x5, 2), (unique, 0x1000008d, 8)) | (register, 0x5000, 4) | (ram, 0x320c90, 8), (register, 0x5020, 4), (const, 0x5, 2), (unique... | inferred |
| 25 | 0x591810 | (register, 0x5004, 12) = indirect((const, 0x0, 12), (const, 0xc5, 4)) | (register, 0x5004, 12) | (const, 0x0, 12), (const, 0xc5, 4) | inferred |
| 26 | 0x591810 | (register, 0x5000, 16) = piece((register, 0x5004, 12), (register, 0x5000, 4)) | (register, 0x5000, 16) | (register, 0x5004, 12), (register, 0x5000, 4) | inferred |
| 27 | 0x591810 | (unique, 0x1000008d, 8) = ptrsub((const, 0x0, 8), (const, 0x985270, 8)) | (unique, 0x1000008d, 8) | (const, 0x0, 8), (const, 0x985270, 8) | inferred |
| 28 | 0x591810 | (register, 0x5004, 12) = copy((register, 0x5004, 12)) | (register, 0x5004, 12) | (register, 0x5004, 12) | inferred |
| 29 | 0x591814 | (register, 0x5120, 4) = copy((const, 0x41a00000, 4)) | (register, 0x5120, 4) | (const, 0x41a00000, 4) | inferred |
| 30 | 0x591818 | branch((ram, 0x591824, 1)) |  | (ram, 0x591824, 1) | inferred |
| 31 | 0x59181c | (register, 0x5000, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5020, 4) | inferred |
| 32 | 0x59181c | (register, 0x5000, 16) = int_zext((unique, 0x10000115, 4)) | (register, 0x5000, 16) | (unique, 0x10000115, 4) | inferred |
| 33 | 0x59181c | (unique, 0x10000115, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000115, 4) | (register, 0x5000, 4) | inferred |
| 34 | 0x591820 | (register, 0x5120, 4) = copy((const, 0x41200000, 4)) | (register, 0x5120, 4) | (const, 0x41200000, 4) | inferred |
| 35 | 0x591824 | (register, 0x5000, 4) = (ram, 0x330d50, 8)((VARIABLE, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | inferred |
| 36 | 0x591824 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000119, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000119, 16) | inferred |
| 37 | 0x591824 | (register, 0x5000, 16) = phi((register, 0x5000, 16), (register, 0x5000, 16)) | (register, 0x5000, 16) | (register, 0x5000, 16), (register, 0x5000, 16) | inferred |
| 38 | 0x591824 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 39 | 0x591824 | (unique, 0x10000119, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000119, 16) | (register, 0x5000, 16) | inferred |
| 40 | 0x591828 | (register, 0x5040, 4) = float_mult((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 41 | 0x59182c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x59182c | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 43 | 0x59182c | (unique, 0x1000009d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x59182c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009d, 8), (const, 0x8, 8) | inferred |
| 45 | 0x591834 | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (const, 0xc0c00000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (const, 0xc0c00000, 4) | inferred |
| 46 | 0x59183c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 47 | 0x59183c | (unique, 0x100000ad, 8) = ptradd((register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8)) | (unique, 0x100000ad, 8) | (register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8) | inferred |
| 48 | 0x59183c | (unique, 0x100000b5, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x28, 8)) | (unique, 0x100000b5, 8) | (unique, 0x100000ad, 8), (const, 0x28, 8) | inferred |
| 49 | 0x59183c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000b5, 8), (const, 0x3, 8) | inferred |
| 50 | 0x591840 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x591840 | (unique, 0x100000c5, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x60, 8)) | (unique, 0x100000c5, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x60, 8) | inferred |
| 52 | 0x591840 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c5, 8), (const, 0x40, 8) | inferred |
| 53 | 0x591844 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x591844 | (unique, 0x100000d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x100000d5, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 55 | 0x591844 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d5, 8), (const, 0x20, 8) | inferred |
| 56 | 0x59184c | (register, 0x108, 1) = int_notequal((unique, 0x10000067, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x10000067, 1), (const, 0x0, 1) | inferred |
| 57 | 0x59184c | (unique, 0x10000067, 1) = int_and((unique, 0x4a100, 1), (const, 0x40, 1)) | (unique, 0x10000067, 1) | (unique, 0x4a100, 1), (const, 0x40, 1) | inferred |
| 58 | 0x591850 | if ((register, 0x108, 1)) goto (ram, 0x591854, 1) |  | (ram, 0x591854, 1), (register, 0x108, 1) | inferred |
| 59 | 0x591850 | (unique, 0x10000105, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000105, 4) | (register, 0x5100, 4) | inferred |
| 60 | 0x591850 | (unique, 0x10000109, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000109, 4) | (register, 0x5000, 4) | inferred |
| 61 | 0x591854 | (register, 0x5020, 4) = float_add((unique, 0x10000068, 4), (const, 0x40c00000, 4)) | (register, 0x5020, 4) | (unique, 0x10000068, 4), (const, 0x40c00000, 4) | inferred |
| 62 | 0x591854 | (unique, 0x10000068, 4) = phi((unique, 0x10000105, 4), (unique, 0x10000109, 4)) | (unique, 0x10000068, 4) | (unique, 0x10000105, 4), (unique, 0x10000109, 4) | inferred |
| 63 | 0x591858 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 64 | 0x591860 | if ((register, 0x108, 1)) goto (ram, 0x591864, 1) |  | (ram, 0x591864, 1), (register, 0x108, 1) | inferred |
| 65 | 0x591860 | (unique, 0x1000010d, 4) = copy((unique, 0x10000068, 4)) | (unique, 0x1000010d, 4) | (unique, 0x10000068, 4) | inferred |
| 66 | 0x591860 | (unique, 0x10000111, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000111, 4) | (register, 0x5020, 4) | inferred |
| 67 | 0x591864 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x10000074, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x10000074, 4) | inferred |
| 68 | 0x591864 | (unique, 0x10000074, 4) = phi((unique, 0x1000010d, 4), (unique, 0x10000111, 4)) | (unique, 0x10000074, 4) | (unique, 0x1000010d, 4), (unique, 0x10000111, 4) | inferred |
| 69 | 0x591868 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 70 | 0x591870 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 71 | 0x591870 | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x591778\n0x5917d8"]
    BB1["Block 1\n0x5917d8\n0x5917d8"]
    BB2["Block 2\n0x5917dc\n0x5917e0"]
    BB3["Block 3\n0x5917e0\n0x5917e0"]
    BB4["Block 4\n0x5917e4\n0x5917e8"]
    BB5["Block 5\n0x59181c\n0x591820"]
    BB6["Block 6\n0x5917ec\n0x5917fc"]
    BB7["Block 7\n0x591800\n0x591818"]
    BB8["Block 8\n0x591824\n0x591828"]
    BB9["Block 9\n0x59182c\n0x591850"]
    BB10["Block 10\n0x591850\n0x591850"]
    BB11["Block 11\n0x591854\n0x591860"]
    BB12["Block 12\n0x591860\n0x591860"]
    BB13["Block 13\n0x591864\n0x591870"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x591778 | 0x5917d8 | 0 | 2 |
| 1 | 0x5917d8 | 0x5917d8 | 1 | 1 |
| 2 | 0x5917dc | 0x5917e0 | 2 | 2 |
| 3 | 0x5917e0 | 0x5917e0 | 1 | 1 |
| 4 | 0x5917e4 | 0x5917e8 | 2 | 2 |
| 5 | 0x59181c | 0x591820 | 1 | 1 |
| 6 | 0x5917ec | 0x5917fc | 1 | 2 |
| 7 | 0x591800 | 0x591818 | 1 | 1 |
| 8 | 0x591824 | 0x591828 | 2 | 1 |
| 9 | 0x59182c | 0x591850 | 2 | 2 |
| 10 | 0x591850 | 0x591850 | 1 | 1 |
| 11 | 0x591854 | 0x591860 | 2 | 2 |
| 12 | 0x591860 | 0x591860 | 1 | 1 |
| 13 | 0x591864 | 0x591870 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x591778\n0x5917eb"]
    BB1["Block 1\n0x5917ec\n0x5917ff"]
    BB2["Block 2\n0x591800\n0x59181b"]
    BB3["Block 3\n0x59181c\n0x591823"]
    BB4["Block 4\n0x591824\n0x59182b"]
    BB5["Block 5\n0x59182c\n0x591873"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x591778 | 0x5917eb | 29 |
| 1 | 0x5917ec | 0x5917ff | 5 |
| 2 | 0x591800 | 0x59181b | 7 |
| 3 | 0x59181c | 0x591823 | 2 |
| 4 | 0x591824 | 0x59182b | 2 |
| 5 | 0x59182c | 0x591873 | 18 |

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
| 4 | 8 |
| 4 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEVehicleAudioEntity * |
| parameter | fFadeRatio | float |
| parameter | fRatio | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320c90, 8) |
| call_arg | callee: (ram, 0x330d50, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetVolumeForDummyRev["GetVolumeForDummyRev"]
    GetPiecewiseLinear_callee["GetPiecewiseLinear"]
    GetVolumeForDummyRev -->|"call"| GetPiecewiseLinear_callee
    AudioLog10_callee["AudioLog10"]
    GetVolumeForDummyRev -->|"call"| AudioLog10_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPiecewiseLinear` | `CAEAudioUtility` | `0x320c90` | `0x591810` | No | Yes | GetPiecewiseLinear |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x591824` | No | Yes | AudioLog10 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877238` | — | — | INDIRECTION | No | Yes |
| `0x8ca5e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAEVehicleAudioEntity::GetVolumeForDummyRev | CAEVehicleAudioEntity | WRITE | Yes | Yes |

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
