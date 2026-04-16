# Function: `CalculateDriveAcceleration`

> **Qualified Name:** `cTransmission::CalculateDriveAcceleration`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a4cb0` |
| **Signature** | `float CalculateDriveAcceleration(cTransmission * this, float * fThrottleSetting, uint8 * nCurrentGear, float * fGearChangeCount, float * v, float * pEngineRevs, float * pEngineForce, uint8 nDriveWheelsOnGround, uint8 nFasterCheat)` |
| **Return Type** | `float` |
| **Namespace** | `cTransmission` |
| **Class** | `cTransmission` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 224 |
| **Body Range** | `0x7a4cb0` .. `0x7a502f` |

## Function Metadata

**Comment:**

Transmission.cpp:122
DWARF DIE: 11a1231
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float CalculateDriveAcceleration(cTransmission * this, float * fThrottleSetting, uint8 * nCurrentGear, float * fGearChangeCount, float * v, float * pEngineRevs, float * pEngineForce, uint8 nDriveWheelsOnGround, uint8 nFasterCheat)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a4cb0
 * Qualified namespace: cTransmission
 * Class / struct (namespace): cTransmission
 * Signature: float CalculateDriveAcceleration(cTransmission * this, float * fThrottleSetting, uint8 * nCurrentGear, float * fGearChangeCount, float * v, float * pEngineRevs, float * pEngineForce, uint8 nDriveWheelsOnGround, uint8 nFasterCheat)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: uint8 * | uint8
 * TYPE: float * | float
 * TYPE: cTransmission * | cTransmission
 * TYPE: byte | byte
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: ulong | ulong
 * TYPE: char | char
 */

/* Transmission.cpp:122
   DWARF DIE: 11a1231
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float CalculateDriveAcceleration(cTransmission * this, float *
   fThrottleSetting, uint8 * nCurrentGear, float * fGearChangeCount, float * v, float * pEngineRevs,
   float * pEngineForce, uint8 nDriveWheelsOnGround, uint8 nFasterCheat) */

float __thiscall
cTransmission::CalculateDriveAcceleration
          (cTransmission *this,float *fThrottleSetting,uint8 *nCurrentGear,float *fGearChangeCount,
          float *v,float *pEngineRevs,float *pEngineForce,uint8 nDriveWheelsOnGround,
          uint8 nFasterCheat)

{
  byte bVar1;
  byte bVar2;
  float fVar3;
  float *pfVar4;
  ulong uVar5;
  char cVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
                    /* Unresolved local var: float MAX_SPEED_LIMIT_RANGE@[???] */
  fVar9 = *v;
  fVar7 = this->m_fMaxReverseVelocity;
  CalculateDriveAcceleration::fVelocity = fVar9;
  do {
    if (fVar9 < fVar7) {
      return 0.0;
    }
    fVar7 = this->m_fMaxVelocity;
    if (fVar7 < fVar9) {
      return 0.0;
    }
    this->m_fVelocity = fVar9;
    bVar1 = *nCurrentGear;
    uVar5 = (ulong)bVar1;
    fVar10 = this->m_GearRatio[uVar5].fChangeUpVelocity;
    if (fVar10 < fVar9) {
      cVar6 = '\x01';
      if ((bVar1 == 0) && (*fThrottleSetting <= 0.0)) goto LAB_007a4d70;
    }
    else if (((bVar1 == 0) || (this->m_GearRatio[uVar5].fChangeDownVelocity <= fVar9)) ||
            ((cVar6 = -1, bVar1 == 1 && (0.0 <= *fThrottleSetting)))) {
LAB_007a4d70:
                    /* Begin: lexical_block_0
                       Unresolved local var: float fMult@[???]
                       Unresolved local var: float fScale@[???]
                       Unresolved local var: float fVal@[???] */
      bVar2 = this->m_nNumberOfGears;
      if (bVar2 == 1) {
        fVar8 = 1.0;
      }
      else if (bVar1 == 0) {
        fVar8 = 4.5;
      }
      else {
        fVar8 = 1.0 - ((float)uVar5 + -1.0) / ((float)bVar2 + -1.0);
        if ((this->m_nFlags & 1) == 0) {
          fVar11 = 3.0;
          if ((this->m_nFlags & 2) != 0) {
            fVar11 = 4.0;
          }
        }
        else {
          fVar11 = 5.0;
        }
        fVar8 = fVar8 * fVar11 * fVar8 + 1.0;
      }
      CalculateDriveAcceleration::fCheat = 1.0;
      if (nFasterCheat == '\x01') {
        CalculateDriveAcceleration::fCheat = TRANSMISSION_AI_CHEAT_MULT;
        fVar11 = 1.0;
      }
      else {
        fVar11 = TRANSMISSION_NITROS_MULT;
        if (nFasterCheat != '\x02') {
          fVar11 = 1.0;
        }
      }
      fVar3 = CalculateDriveAcceleration::fCheat;
                    /* Begin: inline float GetTimeStep(void) */
      fVar8 = CTimer::ms_fTimeStep *
              *fThrottleSetting *
              ((CalculateDriveAcceleration::fCheat * fVar8 * fVar11 * this->m_fEngineAcceleration) /
              2.5);
      CalculateDriveAcceleration::fAcceleration = fVar8;
      if ((pEngineRevs == (float *)0x0) || (pEngineForce == (float *)0x0)) goto LAB_007a4fb8;
                    /* Begin: lexical_block_0_1 - Disjoint
                       Unresolved local var: float fNewRevs@[???] */
      if (nDriveWheelsOnGround == '\0') {
        fVar7 = (float)NEON_fminnm(*pEngineRevs +
                                   (CTimer::ms_fTimeStep *
                                   TRANSMISSION_FREE_ACCELERATION * ABS(*fThrottleSetting)) /
                                   this->m_fEngineInertia,0x3f800000);
        *pEngineRevs = fVar7;
        *pEngineForce = 0.1;
        goto LAB_007a4fb8;
      }
                    /* Begin: lexical_block_0_1_0 - Disjoint
                       Unresolved local var: float fTempCalc@[???] */
      if (bVar1 == 1) {
        fVar10 = (fVar7 / (float)bVar2) * 0.3333;
        fVar9 = fVar9 + fVar10;
        fVar10 = this->m_GearRatio[1].fChangeUpVelocity + fVar10;
      }
      else if (bVar1 == 0) {
        fVar10 = (fVar7 / (float)bVar2) * 0.3333;
        fVar9 = fVar10 - fVar9;
        fVar10 = fVar10 - this->m_GearRatio[0].fChangeDownVelocity;
      }
      else {
        fVar7 = this->m_GearRatio[uVar5].fChangeDownVelocity;
        fVar9 = fVar9 - fVar7;
        fVar10 = fVar10 - fVar7;
      }
      fVar7 = fVar9 / fVar10 - *pEngineRevs;
      if (nFasterCheat == '\x01') {
        pfVar4 = &TRANSMISSION_AI_CHEAT_INERTIA_MULT;
LAB_007a4f4c:
        fVar7 = fVar7 * *pfVar4;
      }
      else if (nFasterCheat == '\x02') {
        pfVar4 = &TRANSMISSION_NITROS_INERTIA_MULT;
        goto LAB_007a4f4c;
      }
      fVar11 = 0.1;
      fVar7 = 1.0 - this->m_fEngineInertia * fVar7;
      if (0.1 <= fVar7 || 1.0 < fVar7) {
        fVar11 = 1.0;
      }
      if (0.1 <= fVar7 && fVar7 <= 1.0) {
        fVar11 = fVar7;
      }
      fVar7 = (fVar11 - fVar11 * TRANSMISSION_SMOOTHER_FRAC) +
              *pEngineForce * TRANSMISSION_SMOOTHER_FRAC;
      fVar8 = fVar8 * fVar7;
      CalculateDriveAcceleration::fAcceleration = fVar8;
      *pEngineForce = fVar7;
      *pEngineRevs = fVar9 / fVar10;
LAB_007a4fb8:
      fVar7 = this->m_GearRatio[*nCurrentGear].fMaxVelocity;
      if ((0.0 <= fVar7) || (fVar9 = fVar7 * fVar3, fVar9 <= CalculateDriveAcceleration::fVelocity))
      {
        if (fVar7 <= 0.0) {
          return fVar8;
        }
        fVar7 = fVar7 * fVar3;
        if (CalculateDriveAcceleration::fVelocity <= fVar7) {
          return fVar8;
        }
        fVar9 = CalculateDriveAcceleration::fVelocity - fVar7;
      }
      else {
        fVar9 = fVar9 - CalculateDriveAcceleration::fVelocity;
      }
      fVar7 = (float)NEON_fminnm(fVar9 / 0.05,0x3f800000);
      CalculateDriveAcceleration::fAcceleration = fVar8 - fVar8 * fVar7;
      return CalculateDriveAcceleration::fAcceleration;
    }
    *nCurrentGear = bVar1 + cVar6;
    fVar7 = this->m_fMaxReverseVelocity;
    nFasterCheat = '\0';
    nDriveWheelsOnGround = '\0';
    pEngineForce = (float *)0x0;
    pEngineRevs = (float *)0x0;
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a4cb0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 1 | `0x7a4cbc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x7a4cbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7a4cc0` | **FLOAT_LESS** | `(unique, 0x10000193, 1)` | `(register, 0x5020, 4), (unique, 0x100001b0, 4)` | Floating-point less-than |
| 4 | `0x7a4cc8` | **CBRANCH** | `` | `(ram, 0x7a502c, 1), (unique, 0x10000193, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7a4cc8` | **MULTIEQUAL** | `(unique, 0x1000017d, 4)` | `(unique, 0x10000233, 4), (ram, 0xdb3074, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x7a4cc8` | **MULTIEQUAL** | `(unique, 0x10000181, 8)` | `(register, 0x4028, 8), (register, 0x4028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x7a4cc8` | **MULTIEQUAL** | `(unique, 0x10000189, 8)` | `(register, 0x4030, 8), (register, 0x4030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x7a4cc8` | **MULTIEQUAL** | `(unique, 0x10000191, 1)` | `(register, 0x4038, 1), (register, 0x4038, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x7a4cc8` | **MULTIEQUAL** | `(unique, 0x10000192, 1)` | `(stack, 0x0, 1), (register, 0x4048, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x7a4cc8` | **MULTIEQUAL** | `(unique, 0x10000194, 4)` | `(ram, 0xdb3078, 4), (ram, 0xdb3078, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x7a4cc8` | **MULTIEQUAL** | `(unique, 0x10000198, 4)` | `(ram, 0xdb3070, 4), (ram, 0xdb3070, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x7a4cc8` | **MULTIEQUAL** | `(unique, 0x1000019c, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x7a4cc8` | **MULTIEQUAL** | `(unique, 0x100001a0, 4)` | `(ram, 0x98dccc, 4), (ram, 0x98dccc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x7a4cc8` | **MULTIEQUAL** | `(unique, 0x100001a4, 4)` | `(ram, 0x98dcc8, 4), (ram, 0x98dcc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x7a4cc8` | **MULTIEQUAL** | `(unique, 0x100001a8, 4)` | `(ram, 0x98dcc4, 4), (ram, 0x98dcc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x7a4cc8` | **MULTIEQUAL** | `(unique, 0x100001ac, 4)` | `(ram, 0x98dcc0, 4), (ram, 0x98dcc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x7a4cc8` | **MULTIEQUAL** | `(unique, 0x100001b0, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x7a4cc8` | **COPY** | `(unique, 0x10000233, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 19 | `0x7a4cd8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x7a4cd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7a4ce0` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 22 | `0x7a4ce0` | **CBRANCH** | `` | `(ram, 0x7a502c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 23 | `0x7a4ce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 24 | `0x7a4ce4` | **INDIRECT** | `(ram, 0xdb3070, 4)` | `(unique, 0x10000198, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7a4ce4` | **INDIRECT** | `(ram, 0xdb3074, 4)` | `(unique, 0x1000017d, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7a4ce4` | **INDIRECT** | `(ram, 0xdb3078, 4)` | `(unique, 0x10000194, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7a4ce4` | **INDIRECT** | `(ram, 0x98dcc0, 4)` | `(unique, 0x100001ac, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7a4ce4` | **INDIRECT** | `(ram, 0x98dcc4, 4)` | `(unique, 0x100001a8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7a4ce4` | **INDIRECT** | `(ram, 0x98dcc8, 4)` | `(unique, 0x100001a4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7a4ce4` | **INDIRECT** | `(ram, 0x98dccc, 4)` | `(unique, 0x100001a0, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7a4ce4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x1000019c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7a4ce4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7a4ce8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 34 | `0x7a4ce8` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 35 | `0x7a4cf4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x7a4cf4` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7a4cf4` | **PTRADD** | `(unique, 0x100001b4, 8)` | `(unique, 0x100000dd, 8), (register, 0x4058, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x7a4cf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001b4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7a4cfc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 40 | `0x7a4cfc` | **CBRANCH** | `` | `(ram, 0x7a4d18, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 41 | `0x7a4d00` | **COPY** | `(register, 0x4060, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 42 | `0x7a4d04` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 43 | `0x7a4d04` | **CBRANCH** | `` | `(ram, 0x7a4d44, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 44 | `0x7a4d08` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 45 | `0x7a4d10` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x50a0, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 46 | `0x7a4d10` | **CBRANCH** | `` | `(ram, 0x7a4d44, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 47 | `0x7a4d18` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 48 | `0x7a4d18` | **CBRANCH** | `` | `(ram, 0x7a4d70, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 49 | `0x7a4d20` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x7a4d20` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7a4d20` | **PTRADD** | `(unique, 0x100001c4, 8)` | `(unique, 0x100000f5, 8), (register, 0x4058, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x7a4d20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7a4d24` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 54 | `0x7a4d28` | **CBRANCH** | `` | `(ram, 0x7a4d70, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 55 | `0x7a4d2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 56 | `0x7a4d30` | **COPY** | `(register, 0x4060, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 57 | `0x7a4d34` | **CBRANCH** | `` | `(ram, 0x7a4d44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x7a4d38` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 59 | `0x7a4d3c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 60 | `0x7a4d40` | **CBRANCH** | `` | `(ram, 0x7a4d70, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 61 | `0x7a4d44` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (register, 0x4060, 1)` | Integer addition |
| 62 | `0x7a4d44` | **MULTIEQUAL** | `(register, 0x4060, 1)` | `(register, 0x4060, 1), (register, 0x4060, 1), (register, 0x4060, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x7a4d48` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 64 | `0x7a4d48` | **INDIRECT** | `(ram, 0xdb3070, 4)` | `(ram, 0xdb3070, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7a4d48` | **INDIRECT** | `(ram, 0xdb3074, 4)` | `(ram, 0xdb3074, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7a4d48` | **INDIRECT** | `(ram, 0xdb3078, 4)` | `(ram, 0xdb3078, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7a4d48` | **INDIRECT** | `(ram, 0x98dcc0, 4)` | `(ram, 0x98dcc0, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7a4d48` | **INDIRECT** | `(ram, 0x98dcc4, 4)` | `(ram, 0x98dcc4, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7a4d48` | **INDIRECT** | `(ram, 0x98dcc8, 4)` | `(ram, 0x98dcc8, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7a4d48` | **INDIRECT** | `(ram, 0x98dccc, 4)` | `(ram, 0x98dccc, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7a4d48` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7a4d4c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x7a4d4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7a4d50` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 75 | `0x7a4d54` | **COPY** | `(register, 0x4038, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 76 | `0x7a4d58` | **COPY** | `(register, 0x4030, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 77 | `0x7a4d5c` | **COPY** | `(register, 0x4028, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 78 | `0x7a4d70` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 79 | `0x7a4d70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7a4d74` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 81 | `0x7a4d78` | **CBRANCH** | `` | `(ram, 0x7a4d84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x7a4d7c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 83 | `0x7a4d80` | **BRANCH** | `` | `(ram, 0x7a4dd8, 1)` | Unconditional jump to target address |
| 84 | `0x7a4d84` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 85 | `0x7a4d84` | **CBRANCH** | `` | `(ram, 0x7a4dc4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 86 | `0x7a4d88` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4058, 8)` | P-code operation |
| 87 | `0x7a4d90` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(unique, 0x10000096, 4)` | P-code operation |
| 88 | `0x7a4d90` | **INT_ZEXT** | `(unique, 0x10000096, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 89 | `0x7a4d94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 90 | `0x7a4d94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7a4d98` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 92 | `0x7a4d9c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 93 | `0x7a4da0` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point division |
| 94 | `0x7a4da8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 95 | `0x7a4dac` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 96 | `0x7a4dac` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 97 | `0x7a4dac` | **CBRANCH** | `` | `(ram, 0x7a4dcc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 98 | `0x7a4db0` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Bitwise AND |
| 99 | `0x7a4db0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 100 | `0x7a4dbc` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| 101 | `0x7a4dbc` | **CBRANCH** | `` | `(ram, 0x7a4dc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 102 | `0x7a4dbc` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x40800000, 4)` | Direct copy/assignment of a value |
| 103 | `0x7a4dc4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40900000, 4)` | Direct copy/assignment of a value |
| 104 | `0x7a4dc8` | **BRANCH** | `` | `(ram, 0x7a4dd8, 1)` | Unconditional jump to target address |
| 105 | `0x7a4dcc` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x40a00000, 4)` | Direct copy/assignment of a value |
| 106 | `0x7a4dd0` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 107 | `0x7a4dd0` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x7a4dd4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 109 | `0x7a4dd4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 110 | `0x7a4dd8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x7a4de4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000192, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 112 | `0x7a4de8` | **COPY** | `(ram, 0xdb3078, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 113 | `0x7a4dec` | **CBRANCH** | `` | `(ram, 0x7a4e0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 114 | `0x7a4df8` | **COPY** | `(register, 0x50c0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 115 | `0x7a4dfc` | **COPY** | `(unique, 0x48f00, 4)` | `(ram, 0x98dcc8, 4)` | Direct copy/assignment of a value |
| 116 | `0x7a4e08` | **BRANCH** | `` | `(ram, 0x7a4e24, 1)` | Unconditional jump to target address |
| 117 | `0x7a4e08` | **COPY** | `(unique, 0x1000021b, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 118 | `0x7a4e14` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000192, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 119 | `0x7a4e20` | **CBRANCH** | `` | `(ram, 0x7a4e24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 120 | `0x7a4e20` | **COPY** | `(register, 0x50c0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 121 | `0x7a4e20` | **COPY** | `(unique, 0x1000021f, 4)` | `(ram, 0x98dccc, 4)` | Direct copy/assignment of a value |
| 122 | `0x7a4e24` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 123 | `0x7a4e24` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(unique, 0x1000021b, 4), (unique, 0x1000021f, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x7a4e24` | **MULTIEQUAL** | `(ram, 0xdb3078, 4)` | `(unique, 0x48f00, 4), (ram, 0xdb3078, 4), (ram, 0xdb3078, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x7a4e24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7a4e24` | **COPY** | `(unique, 0x1000020f, 4)` | `(ram, 0xdb3078, 4)` | Direct copy/assignment of a value |
| 127 | `0x7a4e2c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 128 | `0x7a4e34` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 129 | `0x7a4e38` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 130 | `0x7a4e44` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xdb3078, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 131 | `0x7a4e48` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40200000, 4)` | Floating-point division |
| 132 | `0x7a4e4c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x50e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 133 | `0x7a4e50` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 134 | `0x7a4e5c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x10000181, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 135 | `0x7a4e5c` | **CBRANCH** | `` | `(ram, 0x7a4fb8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 136 | `0x7a4e5c` | **COPY** | `(unique, 0x1000022b, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 137 | `0x7a4e60` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x10000189, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 138 | `0x7a4e60` | **CBRANCH** | `` | `(ram, 0x7a4fb8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 139 | `0x7a4e68` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000191, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 140 | `0x7a4e68` | **CBRANCH** | `` | `(ram, 0x7a4e9c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 141 | `0x7a4e6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 142 | `0x7a4e70` | **CBRANCH** | `` | `(ram, 0x7a4ee0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 143 | `0x7a4e74` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 144 | `0x7a4e74` | **CBRANCH** | `` | `(ram, 0x7a4f04, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 145 | `0x7a4e80` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 146 | `0x7a4e80` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x7a4e80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000125, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x7a4e84` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(unique, 0x1000009e, 4)` | P-code operation |
| 149 | `0x7a4e84` | **INT_ZEXT** | `(unique, 0x1000009e, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 150 | `0x7a4e88` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point division |
| 151 | `0x7a4e8c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3eaaa64c, 4)` | Floating-point multiplication |
| 152 | `0x7a4e90` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 153 | `0x7a4e94` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 154 | `0x7a4e98` | **BRANCH** | `` | `(ram, 0x7a4f18, 1)` | Unconditional jump to target address |
| 155 | `0x7a4ea0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000181, 8)` | Load value from memory address |
| 156 | `0x7a4ea8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 157 | `0x7a4ea8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x7a4eac` | **FLOAT_ABS** | `(register, 0x5060, 4)` | `(register, 0x50e0, 4)` | Floating-point absolute value |
| 159 | `0x7a4ec0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(ram, 0x98dcc0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 160 | `0x7a4ec4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(ram, 0xcdc580, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 161 | `0x7a4ec8` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point division |
| 162 | `0x7a4ecc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point addition |
| 163 | `0x7a4ed0` | **CALLOTHER** | `(unique, 0x10000237, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 164 | `0x7a4ed0` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000237, 4)` | Type cast without changing bit representation |
| 165 | `0x7a4ed4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000181, 8), (register, 0x5020, 4)` | Store value to memory address |
| 166 | `0x7a4ed4` | **INDIRECT** | `(ram, 0xdb3070, 4)` | `(unique, 0x1000022b, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7a4ed4` | **INDIRECT** | `(ram, 0xdb3074, 4)` | `(ram, 0xdb3074, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7a4ed4` | **INDIRECT** | `(ram, 0xdb3078, 4)` | `(ram, 0xdb3078, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7a4ed4` | **INDIRECT** | `(ram, 0x98dcc0, 4)` | `(ram, 0x98dcc0, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7a4ed4` | **INDIRECT** | `(ram, 0x98dcc4, 4)` | `(ram, 0x98dcc4, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7a4ed4` | **INDIRECT** | `(ram, 0x98dcc8, 4)` | `(ram, 0x98dcc8, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7a4ed4` | **INDIRECT** | `(ram, 0x98dccc, 4)` | `(ram, 0x98dccc, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7a4ed4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7a4ed8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000189, 8), (const, 0x3dcccccd, 4)` | Store value to memory address |
| 175 | `0x7a4ed8` | **INDIRECT** | `(ram, 0xdb3070, 4)` | `(ram, 0xdb3070, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7a4ed8` | **INDIRECT** | `(ram, 0xdb3074, 4)` | `(ram, 0xdb3074, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7a4ed8` | **INDIRECT** | `(ram, 0xdb3078, 4)` | `(ram, 0xdb3078, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7a4ed8` | **INDIRECT** | `(ram, 0x98dcc0, 4)` | `(ram, 0x98dcc0, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7a4ed8` | **INDIRECT** | `(ram, 0x98dcc4, 4)` | `(ram, 0x98dcc4, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7a4ed8` | **INDIRECT** | `(ram, 0x98dcc8, 4)` | `(ram, 0x98dcc8, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7a4ed8` | **INDIRECT** | `(ram, 0x98dccc, 4)` | `(ram, 0x98dccc, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7a4ed8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7a4edc` | **BRANCH** | `` | `(ram, 0x7a4fb8, 1)` | Unconditional jump to target address |
| 184 | `0x7a4ee8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 185 | `0x7a4ee8` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x7a4ee8` | **PTRADD** | `(unique, 0x100001dc, 8)` | `(unique, 0x1000013d, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x7a4ee8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001dc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x7a4eec` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(unique, 0x100000a2, 4)` | P-code operation |
| 189 | `0x7a4eec` | **INT_ZEXT** | `(unique, 0x100000a2, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 190 | `0x7a4ef0` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point division |
| 191 | `0x7a4ef4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3eaaa64c, 4)` | Floating-point multiplication |
| 192 | `0x7a4ef8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point addition |
| 193 | `0x7a4efc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point addition |
| 194 | `0x7a4f00` | **BRANCH** | `` | `(ram, 0x7a4f18, 1)` | Unconditional jump to target address |
| 195 | `0x7a4f0c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 196 | `0x7a4f0c` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x7a4f0c` | **PTRADD** | `(unique, 0x100001ec, 8)` | `(unique, 0x10000155, 8), (register, 0x4058, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x7a4f0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ec, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x7a4f10` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 200 | `0x7a4f14` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 201 | `0x7a4f18` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point division |
| 202 | `0x7a4f18` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x7a4f18` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x7a4f1c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000181, 8)` | Load value from memory address |
| 205 | `0x7a4f24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000192, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 206 | `0x7a4f28` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 207 | `0x7a4f2c` | **CBRANCH** | `` | `(ram, 0x7a4f3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 208 | `0x7a4f34` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0x98dcd0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x7a4f38` | **BRANCH** | `` | `(ram, 0x7a4f4c, 1)` | Unconditional jump to target address |
| 210 | `0x7a4f3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000192, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 211 | `0x7a4f40` | **CBRANCH** | `` | `(ram, 0x7a4f54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 212 | `0x7a4f48` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0x98dcd4, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x7a4f4c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 214 | `0x7a4f4c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x7a4f50` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 216 | `0x7a4f54` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 217 | `0x7a4f54` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x7a4f54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x7a4f5c` | **COPY** | `(register, 0x50c0, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 220 | `0x7a4f64` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 221 | `0x7a4f64` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 222 | `0x7a4f6c` | **FLOAT_LESS** | `(unique, 0x5d00, 1)` | `(const, 0x3f800000, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 223 | `0x7a4f74` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3dcccccd, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 224 | `0x7a4f88` | **CBRANCH** | `` | `(ram, 0x7a4f8c, 1), (unique, 0x100000ab, 1)` | Conditional branch based on boolean condition |
| 225 | `0x7a4f88` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 226 | `0x7a4f88` | **BOOL_OR** | `(unique, 0x100000ab, 1)` | `(register, 0x100, 1), (unique, 0x5d00, 1)` | Boolean OR |
| 227 | `0x7a4f8c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000189, 8)` | Load value from memory address |
| 228 | `0x7a4f8c` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x7a4f9c` | **CBRANCH** | `` | `(ram, 0x7a4fa0, 1), (unique, 0x100000ae, 1)` | Conditional branch based on boolean condition |
| 230 | `0x7a4f9c` | **FLOAT_LESSEQUAL** | `(unique, 0x10000075, 1)` | `(register, 0x5060, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 231 | `0x7a4f9c` | **BOOL_AND** | `(unique, 0x100000ae, 1)` | `(register, 0x100, 1), (unique, 0x10000075, 1)` | Boolean AND |
| 232 | `0x7a4f9c` | **COPY** | `(unique, 0x10000213, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 233 | `0x7a4f9c` | **COPY** | `(unique, 0x10000217, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 234 | `0x7a4fa0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (ram, 0x98dcc4, 4)` | Floating-point multiplication |
| 235 | `0x7a4fa0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 236 | `0x7a4fa0` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x10000213, 4), (unique, 0x10000217, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x7a4fa4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (ram, 0x98dcc4, 4)` | Floating-point multiplication |
| 238 | `0x7a4fa4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 239 | `0x7a4fa8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 240 | `0x7a4fb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000189, 8), (register, 0x5060, 4)` | Store value to memory address |
| 241 | `0x7a4fb0` | **INDIRECT** | `(ram, 0xdb3070, 4)` | `(unique, 0x10000223, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7a4fb0` | **INDIRECT** | `(ram, 0xdb3074, 4)` | `(ram, 0xdb3074, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7a4fb0` | **INDIRECT** | `(ram, 0xdb3078, 4)` | `(ram, 0xdb3078, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7a4fb0` | **INDIRECT** | `(ram, 0x98dcc0, 4)` | `(ram, 0x98dcc0, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7a4fb0` | **INDIRECT** | `(ram, 0x98dcc4, 4)` | `(ram, 0x98dcc4, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x7a4fb0` | **INDIRECT** | `(ram, 0x98dcc8, 4)` | `(ram, 0x98dcc8, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x7a4fb0` | **INDIRECT** | `(ram, 0x98dccc, 4)` | `(ram, 0x98dccc, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x7a4fb0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x7a4fb0` | **COPY** | `(unique, 0x10000223, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 250 | `0x7a4fb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000181, 8), (register, 0x5020, 4)` | Store value to memory address |
| 251 | `0x7a4fb4` | **INDIRECT** | `(ram, 0xdb3070, 4)` | `(ram, 0xdb3070, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7a4fb4` | **INDIRECT** | `(ram, 0xdb3074, 4)` | `(ram, 0xdb3074, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7a4fb4` | **INDIRECT** | `(ram, 0xdb3078, 4)` | `(ram, 0xdb3078, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x7a4fb4` | **INDIRECT** | `(ram, 0x98dcc0, 4)` | `(ram, 0x98dcc0, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7a4fb4` | **INDIRECT** | `(ram, 0x98dcc4, 4)` | `(ram, 0x98dcc4, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x7a4fb4` | **INDIRECT** | `(ram, 0x98dcc8, 4)` | `(ram, 0x98dcc8, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7a4fb4` | **INDIRECT** | `(ram, 0x98dccc, 4)` | `(ram, 0x98dccc, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7a4fb4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7a4fb8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 260 | `0x7a4fb8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 261 | `0x7a4fb8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x7a4fb8` | **MULTIEQUAL** | `(ram, 0xdb3070, 4)` | `(unique, 0x1000022b, 4), (unique, 0x1000022b, 4), (ram, 0xdb3070, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x7a4fb8` | **MULTIEQUAL** | `(ram, 0xdb3074, 4)` | `(ram, 0xdb3074, 4), (ram, 0xdb3074, 4), (ram, 0xdb3074, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x7a4fb8` | **MULTIEQUAL** | `(ram, 0xdb3078, 4)` | `(ram, 0xdb3078, 4), (ram, 0xdb3078, 4), (ram, 0xdb3078, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x7a4fb8` | **MULTIEQUAL** | `(ram, 0x98dcc0, 4)` | `(ram, 0x98dcc0, 4), (ram, 0x98dcc0, 4), (ram, 0x98dcc0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x7a4fb8` | **MULTIEQUAL** | `(ram, 0x98dcc4, 4)` | `(ram, 0x98dcc4, 4), (ram, 0x98dcc4, 4), (ram, 0x98dcc4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x7a4fb8` | **MULTIEQUAL** | `(ram, 0x98dcc8, 4)` | `(ram, 0x98dcc8, 4), (ram, 0x98dcc8, 4), (ram, 0x98dcc8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x7a4fb8` | **MULTIEQUAL** | `(ram, 0x98dccc, 4)` | `(ram, 0x98dccc, 4), (ram, 0x98dccc, 4), (ram, 0x98dccc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x7a4fb8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x7a4fc4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100001fc, 8)` | Load value from memory address |
| 271 | `0x7a4fc4` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x7a4fc4` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(unique, 0x1a5b00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x7a4fc4` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x1000016d, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 274 | `0x7a4fc8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 275 | `0x7a4fcc` | **CBRANCH** | `` | `(ram, 0x7a4ff4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 276 | `0x7a4fd4` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (unique, 0x1000020f, 4)` | Floating-point multiplication |
| 277 | `0x7a4fd8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (ram, 0xdb3074, 4)` | Floating-point less-than-or-equal |
| 278 | `0x7a4fdc` | **CBRANCH** | `` | `(ram, 0x7a4ff4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 279 | `0x7a4fe8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (ram, 0xdb3074, 4)` | Floating-point subtraction |
| 280 | `0x7a4fec` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(unique, 0x100000b9, 4), (const, 0x3d4ccccd, 4)` | Floating-point division |
| 281 | `0x7a4ff0` | **BRANCH** | `` | `(ram, 0x7a501c, 1)` | Unconditional jump to target address |
| 282 | `0x7a4ff8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 283 | `0x7a4ff8` | **CBRANCH** | `` | `(ram, 0x7a502c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 284 | `0x7a5000` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x1000020f, 4)` | Floating-point multiplication |
| 285 | `0x7a5008` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(ram, 0xdb3074, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 286 | `0x7a5008` | **CBRANCH** | `` | `(ram, 0x7a502c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 287 | `0x7a5014` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(ram, 0xdb3074, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 288 | `0x7a501c` | **MULTIEQUAL** | `(unique, 0x100000b9, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x7a5020` | **CALLOTHER** | `(unique, 0x1000023b, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 290 | `0x7a5020` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x1000023b, 4)` | Type cast without changing bit representation |
| 291 | `0x7a5024` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 292 | `0x7a5024` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 293 | `0x7a502c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 294 | `0x7a502c` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 295 | `0x7a502c` | **COPY** | `(ram, 0xdb3070, 4)` | `(ram, 0xdb3070, 4)` | Direct copy/assignment of a value |
| 296 | `0x7a502c` | **COPY** | `(ram, 0xdb3070, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 297 | `0x7a502c` | **COPY** | `(ram, 0xdb3074, 4)` | `(ram, 0xdb3074, 4)` | Direct copy/assignment of a value |
| 298 | `0x7a502c` | **COPY** | `(ram, 0xdb3074, 4)` | `(ram, 0xdb3074, 4)` | Direct copy/assignment of a value |
| 299 | `0x7a502c` | **COPY** | `(ram, 0xdb3078, 4)` | `(ram, 0xdb3078, 4)` | Direct copy/assignment of a value |
| 300 | `0x7a502c` | **COPY** | `(ram, 0xdb3078, 4)` | `(ram, 0xdb3078, 4)` | Direct copy/assignment of a value |
| 301 | `0x7a502c` | **COPY** | `(ram, 0x98dcc0, 4)` | `(ram, 0x98dcc0, 4)` | Direct copy/assignment of a value |
| 302 | `0x7a502c` | **COPY** | `(ram, 0x98dcc0, 4)` | `(ram, 0x98dcc0, 4)` | Direct copy/assignment of a value |
| 303 | `0x7a502c` | **COPY** | `(ram, 0x98dcc4, 4)` | `(ram, 0x98dcc4, 4)` | Direct copy/assignment of a value |
| 304 | `0x7a502c` | **COPY** | `(ram, 0x98dcc4, 4)` | `(ram, 0x98dcc4, 4)` | Direct copy/assignment of a value |
| 305 | `0x7a502c` | **COPY** | `(ram, 0x98dcc8, 4)` | `(ram, 0x98dcc8, 4)` | Direct copy/assignment of a value |
| 306 | `0x7a502c` | **COPY** | `(ram, 0x98dcc8, 4)` | `(ram, 0x98dcc8, 4)` | Direct copy/assignment of a value |
| 307 | `0x7a502c` | **COPY** | `(ram, 0x98dccc, 4)` | `(ram, 0x98dccc, 4)` | Direct copy/assignment of a value |
| 308 | `0x7a502c` | **COPY** | `(ram, 0x98dccc, 4)` | `(ram, 0x98dccc, 4)` | Direct copy/assignment of a value |
| 309 | `0x7a502c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 310 | `0x7a502c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 311 | `0x7a502c` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 312 | `0x7a502c` | **COPY** | `(ram, 0xdb3070, 4)` | `(ram, 0xdb3070, 4)` | Direct copy/assignment of a value |
| 313 | `0x7a502c` | **COPY** | `(ram, 0xdb3074, 4)` | `(ram, 0xdb3074, 4)` | Direct copy/assignment of a value |
| 314 | `0x7a502c` | **COPY** | `(ram, 0xdb3078, 4)` | `(ram, 0xdb3078, 4)` | Direct copy/assignment of a value |
| 315 | `0x7a502c` | **COPY** | `(ram, 0x98dcc0, 4)` | `(ram, 0x98dcc0, 4)` | Direct copy/assignment of a value |
| 316 | `0x7a502c` | **COPY** | `(ram, 0x98dcc4, 4)` | `(ram, 0x98dcc4, 4)` | Direct copy/assignment of a value |
| 317 | `0x7a502c` | **COPY** | `(ram, 0x98dcc8, 4)` | `(ram, 0x98dcc8, 4)` | Direct copy/assignment of a value |
| 318 | `0x7a502c` | **COPY** | `(ram, 0x98dccc, 4)` | `(ram, 0x98dccc, 4)` | Direct copy/assignment of a value |
| 319 | `0x7a502c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 320 | `0x7a502c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 321 | `0x7a502c` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 322 | `0x7a502c` | **COPY** | `(ram, 0xdb3070, 4)` | `(ram, 0xdb3070, 4)` | Direct copy/assignment of a value |
| 323 | `0x7a502c` | **COPY** | `(ram, 0xdb3074, 4)` | `(ram, 0xdb3074, 4)` | Direct copy/assignment of a value |
| 324 | `0x7a502c` | **COPY** | `(ram, 0xdb3078, 4)` | `(ram, 0xdb3078, 4)` | Direct copy/assignment of a value |
| 325 | `0x7a502c` | **COPY** | `(ram, 0x98dcc0, 4)` | `(ram, 0x98dcc0, 4)` | Direct copy/assignment of a value |
| 326 | `0x7a502c` | **COPY** | `(ram, 0x98dcc4, 4)` | `(ram, 0x98dcc4, 4)` | Direct copy/assignment of a value |
| 327 | `0x7a502c` | **COPY** | `(ram, 0x98dcc8, 4)` | `(ram, 0x98dcc8, 4)` | Direct copy/assignment of a value |
| 328 | `0x7a502c` | **COPY** | `(ram, 0x98dccc, 4)` | `(ram, 0x98dccc, 4)` | Direct copy/assignment of a value |
| 329 | `0x7a502c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 330 | `0x7a502c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 331 | `0x7a502c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 332 | `0x7a502c` | **COPY** | `(ram, 0xdb3070, 4)` | `(unique, 0x10000198, 4)` | Direct copy/assignment of a value |
| 333 | `0x7a502c` | **COPY** | `(ram, 0xdb3074, 4)` | `(unique, 0x1000017d, 4)` | Direct copy/assignment of a value |
| 334 | `0x7a502c` | **COPY** | `(ram, 0xdb3078, 4)` | `(unique, 0x10000194, 4)` | Direct copy/assignment of a value |
| 335 | `0x7a502c` | **COPY** | `(ram, 0x98dcc0, 4)` | `(unique, 0x100001ac, 4)` | Direct copy/assignment of a value |
| 336 | `0x7a502c` | **COPY** | `(ram, 0x98dcc4, 4)` | `(unique, 0x100001a8, 4)` | Direct copy/assignment of a value |
| 337 | `0x7a502c` | **COPY** | `(ram, 0x98dcc8, 4)` | `(unique, 0x100001a4, 4)` | Direct copy/assignment of a value |
| 338 | `0x7a502c` | **COPY** | `(ram, 0x98dccc, 4)` | `(unique, 0x100001a0, 4)` | Direct copy/assignment of a value |
| 339 | `0x7a502c` | **COPY** | `(ram, 0xcdc580, 4)` | `(unique, 0x1000019c, 4)` | Direct copy/assignment of a value |
| 340 | `0x7a502c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 341 | `0x7a502c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 342 | `0x7a502c` | **COPY** | `(ram, 0xdb3070, 4)` | `(unique, 0x10000198, 4)` | Direct copy/assignment of a value |
| 343 | `0x7a502c` | **COPY** | `(ram, 0xdb3074, 4)` | `(unique, 0x1000017d, 4)` | Direct copy/assignment of a value |
| 344 | `0x7a502c` | **COPY** | `(ram, 0xdb3078, 4)` | `(unique, 0x10000194, 4)` | Direct copy/assignment of a value |
| 345 | `0x7a502c` | **COPY** | `(ram, 0x98dcc0, 4)` | `(unique, 0x100001ac, 4)` | Direct copy/assignment of a value |
| 346 | `0x7a502c` | **COPY** | `(ram, 0x98dcc4, 4)` | `(unique, 0x100001a8, 4)` | Direct copy/assignment of a value |
| 347 | `0x7a502c` | **COPY** | `(ram, 0x98dcc8, 4)` | `(unique, 0x100001a4, 4)` | Direct copy/assignment of a value |
| 348 | `0x7a502c` | **COPY** | `(ram, 0x98dccc, 4)` | `(unique, 0x100001a0, 4)` | Direct copy/assignment of a value |
| 349 | `0x7a502c` | **COPY** | `(ram, 0xcdc580, 4)` | `(unique, 0x1000019c, 4)` | Direct copy/assignment of a value |
| 350 | `0x7a502c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| INT2FLOAT | P-code operation |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| FLOAT_SUB | Floating-point subtraction |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ABS | Floating-point absolute value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| BOOL_OR | Boolean OR |
| BOOL_AND | Boolean AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nCurrentGear | (register, 0x4010, 8) | ? | — | 72 | 902 | 830 |
| fThrottleSetting | (register, 0x4008, 8) | ? | — | 101 | 973 | 872 |
| v | (register, 0x4020, 8) | ? | — | 1 | 1 | 0 |
| fGearChangeCount | (register, 0x4018, 8) | ? | — | — | — | — |
| pEngineForce | (unique, 0x10000189, 8) | ? | — | 245 | 2093 | 1848 |
| pEngineForce | (register, 0x4030, 8) | ? | — | 2093 | 2093 | 0 |
| pEngineForce | (register, 0x4030, 8) | ? | — | 913 | 2093 | 1180 |
| this | (register, 0x4000, 8) | ? | — | 2067 | 2089 | 22 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 72 | 962 | 890 |
| pEngineRevs | (unique, 0x10000181, 8) | ? | — | 243 | 2092 | 1849 |
| pEngineRevs | (register, 0x4028, 8) | ? | — | 2092 | 2092 | 0 |
| pEngineRevs | (register, 0x4028, 8) | ? | — | 914 | 2092 | 1178 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 125 | 1989 | 1864 |
| nFasterCheat | (unique, 0x10000192, 1) | ? | — | 156 | 2095 | 1939 |
| nFasterCheat | (register, 0x4048, 1) | ? | — | 2065 | 2095 | 30 |
| nFasterCheat | (stack, 0x0, 1) | ? | — | 2095 | 2095 | 0 |
| fVar3 | (unique, 0x1000020f, 4) | ? | — | 512 | 2191 | 1679 |
| nDriveWheelsOnGround | (unique, 0x10000191, 1) | ? | — | 249 | 2094 | 1845 |
| nDriveWheelsOnGround | (register, 0x4038, 1) | ? | — | 2094 | 2094 | 0 |
| nDriveWheelsOnGround | (register, 0x4038, 1) | ? | — | 2062 | 2094 | 32 |
| pfVar4 | (register, 0x4048, 8) | ? | — | 339 | 1350 | 1011 |
| pfVar4 | (register, 0x4048, 8) | ? | — | 336 | 1350 | 1014 |
| pfVar4 | (register, 0x4048, 8) | ? | — | 634 | 1350 | 716 |
| uVar5 | (register, 0x4058, 8) | ? | — | 73 | 2112 | 2039 |
| cVar6 | (register, 0x4060, 1) | ? | — | 896 | 1974 | 1078 |
| cVar6 | (register, 0x4060, 1) | ? | — | 1972 | 1974 | 2 |
| cVar6 | (register, 0x4060, 1) | ? | — | 1973 | 1974 | 1 |
| fVar7 | (unique, 0x100001b0, 4) | ? | — | 1760 | 2104 | 344 |
| fVar7 | (register, 0x5000, 4) | ? | — | 10 | 2104 | 2094 |
| fVar7 | (register, 0x5020, 4) | ? | — | 904 | 2104 | 1200 |
| fVar7 | (register, 0x5020, 4) | ? | — | 753 | 2201 | 1448 |
| fVar7 | (register, 0x5020, 4) | ? | — | 583 | 610 | 27 |
| fVar7 | (register, 0x5020, 4) | ? | — | 486 | 1860 | 1374 |
| fVar7 | (register, 0x5020, 4) | ? | — | 555 | 2202 | 1647 |
| fVar7 | (register, 0x5060, 4) | ? | — | 48 | 675 | 627 |
| fVar7 | (register, 0x5060, 4) | ? | — | 641 | 651 | 10 |
| fVar7 | (register, 0x5060, 4) | ? | — | 367 | 1578 | 1211 |
| fVar7 | (register, 0x5060, 4) | ? | — | 344 | 1578 | 1234 |
| fVar7 | (register, 0x5060, 4) | ? | — | 327 | 1578 | 1251 |
| fVar7 | (register, 0x5060, 4) | ? | — | 368 | 2193 | 1825 |
| fVar7 | (register, 0x5060, 4) | ? | — | 465 | 474 | 9 |
| fVar8 | (register, 0x5000, 4) | ? | — | 204 | 1410 | 1206 |
| fVar8 | (register, 0x5000, 4) | ? | — | 139 | 1410 | 1271 |
| fVar8 | (register, 0x5000, 4) | ? | — | 881 | 1410 | 529 |
| fVar8 | (register, 0x5000, 4) | ? | — | 887 | 1410 | 523 |
| fVar8 | (register, 0x5000, 4) | ? | — | 555 | 2143 | 1588 |
| fVar8 | (register, 0x5000, 4) | ? | — | 235 | 2198 | 1963 |
| fVar8 | (register, 0x5000, 4) | ? | — | 466 | 2196 | 1730 |
| fVar8 | (register, 0x5040, 4) | ? | — | 835 | 880 | 45 |
| fVar9 | (unique, 0x100000b9, 4) | ? | — | 543 | 2009 | 1466 |
| fVar9 | (register, 0x5020, 4) | ? | — | 304 | 1824 | 1520 |
| fVar9 | (register, 0x5020, 4) | ? | — | 293 | 1824 | 1531 |
| fVar9 | (register, 0x5020, 4) | ? | — | 646 | 1824 | 1178 |
| fVar9 | (register, 0x5020, 4) | ? | — | 685 | 1824 | 1139 |
| fVar9 | (register, 0x5020, 4) | ? | — | 1 | 2200 | 2199 |
| fVar9 | (register, 0x5020, 4) | ? | — | 610 | 2009 | 1399 |
| fVar9 | (register, 0x5040, 4) | ? | — | 538 | 2009 | 1471 |
| fVar9 | (register, 0x5080, 4) | ? | — | 512 | 1864 | 1352 |
| fVar10 | (register, 0x5060, 4) | ? | — | 304 | 1579 | 1275 |
| fVar10 | (register, 0x5060, 4) | ? | — | 298 | 1579 | 1281 |
| fVar10 | (register, 0x5060, 4) | ? | — | 651 | 1579 | 928 |
| fVar10 | (register, 0x5060, 4) | ? | — | 690 | 1579 | 889 |
| fVar10 | (register, 0x5060, 4) | ? | — | 288 | 298 | 10 |
| fVar10 | (register, 0x5060, 4) | ? | — | 680 | 690 | 10 |
| fVar10 | (register, 0x5080, 4) | ? | — | 77 | 651 | 574 |
| fVar11 | (unique, 0x10000213, 4) | ? | — | 1575 | 2192 | 617 |
| fVar11 | (unique, 0x10000217, 4) | ? | — | 1575 | 2193 | 618 |
| fVar11 | (unique, 0x1000021b, 4) | ? | — | 1707 | 2194 | 487 |
| fVar11 | (unique, 0x1000021f, 4) | ? | — | 1707 | 2195 | 488 |
| fVar11 | (register, 0x5060, 4) | ? | — | 462 | 1575 | 1113 |
| fVar11 | (register, 0x50a0, 4) | ? | — | 875 | 1653 | 778 |
| fVar11 | (register, 0x50a0, 4) | ? | — | 882 | 1653 | 771 |
| fVar11 | (register, 0x50a0, 4) | ? | — | 863 | 1653 | 790 |
| fVar11 | (register, 0x50a0, 4) | ? | — | 869 | 1653 | 784 |
| fVar11 | (register, 0x50a0, 4) | ? | — | 1649 | 2192 | 543 |
| fVar11 | (register, 0x50a0, 4) | ? | — | 420 | 1649 | 1229 |
| fVar11 | (register, 0x50c0, 4) | ? | — | 199 | 1707 | 1508 |
| fVar11 | (register, 0x50c0, 4) | ? | — | 788 | 1707 | 919 |
| fVar11 | (register, 0x50c0, 4) | ? | — | 357 | 1649 | 1292 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nCurrentGear | uint8 * | 1 |
| fThrottleSetting | float * | 1 |
| v | float * | 1 |
| fGearChangeCount | float * | 1 |
| pEngineForce | float * | 3 |
| this | cTransmission * | 1 |
| pEngineRevs | float * | 3 |
| nFasterCheat | typedef uint8 uchar | 3 |
| nDriveWheelsOnGround | typedef uint8 uchar | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar7 | float | (register, 0x5000, 4) |
| fVar8 | float | (register, 0x5000, 4) |
| fVar8 | float | (register, 0x5000, 4) |
| fVar8 | float | (register, 0x5000, 4) |
| fVar8 | float | (register, 0x5000, 4) |
| fVar8 | float | (register, 0x5000, 4) |
| fVar8 | float | (register, 0x5000, 4) |
| fVar8 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pEngineForce | (unique, 0x10000189, 8) | 0x7a4cc8 | INT_EQUAL@0x7a4e60, STORE@0x7a4ed8, LOAD@0x7a4f8c, STORE@0x7a4fb0 |
| pEngineRevs | (unique, 0x10000181, 8) | 0x7a4cc8 | INT_EQUAL@0x7a4e5c, LOAD@0x7a4ea0, STORE@0x7a4ed4, LOAD@0x7a4f1c, STORE@0x7a4fb4 |
| nFasterCheat | (unique, 0x10000192, 1) | 0x7a4cc8 | INT_EQUAL@0x7a4de4, INT_NOTEQUAL@0x7a4e14, INT_EQUAL@0x7a4f24, INT_EQUAL@0x7a4f3c |
| nDriveWheelsOnGround | (unique, 0x10000191, 1) | 0x7a4cc8 | INT_EQUAL@0x7a4e68 |
| pfVar4 | (register, 0x4048, 8) | 0x7a4f4c | LOAD@0x7a4f4c |
| cVar6 | (register, 0x4060, 1) | 0x7a4d44 | INT_ADD@0x7a4d44 |
| fVar7 | (unique, 0x100001b0, 4) | 0x7a4cc8 | FLOAT_LESS@0x7a4cc0 |
| fVar7 | (register, 0x5060, 4) | 0x7a4f54 | FLOAT_MULT@0x7a4f64 |
| fVar8 | (register, 0x5000, 4) | 0x7a4dd8 | FLOAT_MULT@0x7a4e38 |
| fVar8 | (register, 0x5000, 4) | 0x7a4fb8 | COPY@0x7a502c, COPY@0x7a502c, FLOAT_MULT@0x7a5024, FLOAT_SUB@0x7a5024 |
| fVar9 | (unique, 0x100000b9, 4) | 0x7a501c | FLOAT_DIV@0x7a4fec |
| fVar9 | (register, 0x5020, 4) | 0x7a4f18 | FLOAT_DIV@0x7a4f18 |
| fVar10 | (register, 0x5060, 4) | 0x7a4f18 | FLOAT_DIV@0x7a4f18 |
| fVar11 | (register, 0x5060, 4) | 0x7a4fa0 | FLOAT_MULT@0x7a4fa0, FLOAT_SUB@0x7a4fa0 |
| fVar11 | (register, 0x50a0, 4) | 0x7a4dd0 | FLOAT_MULT@0x7a4dd0 |
| fVar11 | (register, 0x50a0, 4) | 0x7a4f8c | COPY@0x7a4f9c |
| fVar11 | (register, 0x50c0, 4) | 0x7a4e24 | FLOAT_MULT@0x7a4e34 |

### SSA Def-Use Graph

Nodes: 79 | Edges: 226

## Decompiler AST

Nodes: 757 | Edges: 756

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a4cb0 | — |
| block_1 | BlockNode | B1 | 0x7a4cc8 | — |
| block_2 | BlockNode | B2 | 0x7a502c | — |
| block_3 | BlockNode | B3 | 0x7a4cd8 | — |
| block_4 | BlockNode | B4 | 0x7a502c | — |
| block_5 | BlockNode | B5 | 0x7a4ce4 | — |
| block_6 | BlockNode | B6 | 0x7a4d00 | — |
| block_7 | BlockNode | B7 | 0x7a4d08 | — |
| block_8 | BlockNode | B8 | 0x7a4d18 | — |
| block_9 | BlockNode | B9 | 0x7a4d1c | — |
| block_10 | BlockNode | B10 | 0x7a4d2c | — |
| block_11 | BlockNode | B11 | 0x7a4d38 | — |
| block_12 | BlockNode | B12 | 0x7a4d70 | — |
| block_13 | BlockNode | B13 | 0x7a4d84 | — |
| block_14 | BlockNode | B14 | 0x7a4dc4 | — |
| block_15 | BlockNode | B15 | 0x7a4d88 | — |
| block_16 | BlockNode | B16 | 0x7a4dcc | — |
| block_17 | BlockNode | B17 | 0x7a4db0 | — |
| block_18 | BlockNode | B18 | 0x7a4dbc | — |
| block_19 | BlockNode | B19 | 0x7a4dd0 | — |
| block_20 | BlockNode | B20 | 0x7a4d7c | — |
| block_21 | BlockNode | B21 | 0x7a4dd8 | — |
| block_22 | BlockNode | B22 | 0x7a4e0c | — |
| block_23 | BlockNode | B23 | 0x7a4e20 | — |
| block_24 | BlockNode | B24 | 0x7a4df0 | — |
| block_25 | BlockNode | B25 | 0x7a4e24 | — |
| block_26 | BlockNode | B26 | 0x7a4e60 | — |
| block_27 | BlockNode | B27 | 0x7a4e64 | — |
| block_28 | BlockNode | B28 | 0x7a4e9c | — |
| block_29 | BlockNode | B29 | 0x7a4e6c | — |
| block_30 | BlockNode | B30 | 0x7a4ee0 | — |
| block_31 | BlockNode | B31 | 0x7a4e74 | — |
| block_32 | BlockNode | B32 | 0x7a4f04 | — |
| block_33 | BlockNode | B33 | 0x7a4e78 | — |
| block_34 | BlockNode | B34 | 0x7a4f18 | — |
| block_35 | BlockNode | B35 | 0x7a4f3c | — |
| block_36 | BlockNode | B36 | 0x7a4f44 | — |
| block_37 | BlockNode | B37 | 0x7a4f30 | — |
| block_38 | BlockNode | B38 | 0x7a4f4c | — |
| block_39 | BlockNode | B39 | 0x7a4f54 | — |
| block_40 | BlockNode | B40 | 0x7a4f88 | — |
| block_41 | BlockNode | B41 | 0x7a4f8c | — |
| block_42 | BlockNode | B42 | 0x7a4f9c | — |
| block_43 | BlockNode | B43 | 0x7a4fa0 | — |
| block_44 | BlockNode | B44 | 0x7a4fb8 | — |
| block_45 | BlockNode | B45 | 0x7a4fd0 | — |
| block_46 | BlockNode | B46 | 0x7a4ff4 | — |
| block_47 | BlockNode | B47 | 0x7a502c | — |
| block_48 | BlockNode | B48 | 0x7a4ffc | — |
| block_49 | BlockNode | B49 | 0x7a502c | — |
| block_50 | BlockNode | B50 | 0x7a500c | — |
| block_51 | BlockNode | B51 | 0x7a4fe0 | — |
| block_52 | BlockNode | B52 | 0x7a501c | — |
| block_53 | BlockNode | B53 | 0x7a4d44 | — |
| stmt_0 | StmtNode | load | 0x7a4cb0 | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x4020, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7a4cbc | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a4cbc | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7a4cc0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000193, 1) (register, 0x5020, 4), (unique, 0x100001b0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x7a4cc8 | 4 |
| expr_9 | ExprNode | None (ram, 0x7a502c, 1), (unique, 0x10000193, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7a4cc8 | 5 |
| expr_11 | ExprNode | (unique, 0x1000017d, 4) (unique, 0x10000233, 4), (ram, 0xdb3074, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a4cc8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000181, 8) (register, 0x4028, 8), (register, 0x4028, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7a4cc8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000189, 8) (register, 0x4030, 8), (register, 0x4030, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7a4cc8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000191, 1) (register, 0x4038, 1), (register, 0x4038, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7a4cc8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000192, 1) (stack, 0x0, 1), (register, 0x4048, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7a4cc8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000194, 4) (ram, 0xdb3078, 4), (ram, 0xdb3078, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7a4cc8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000198, 4) (ram, 0xdb3070, 4), (ram, 0xdb3070, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7a4cc8 | 12 |
| expr_25 | ExprNode | (unique, 0x1000019c, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7a4cc8 | 13 |
| expr_27 | ExprNode | (unique, 0x100001a0, 4) (ram, 0x98dccc, 4), (ram, 0x98dccc, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7a4cc8 | 14 |
| expr_29 | ExprNode | (unique, 0x100001a4, 4) (ram, 0x98dcc8, 4), (ram, 0x98dcc8, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7a4cc8 | 15 |
| expr_31 | ExprNode | (unique, 0x100001a8, 4) (ram, 0x98dcc4, 4), (ram, 0x98dcc4, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7a4cc8 | 16 |
| expr_33 | ExprNode | (unique, 0x100001ac, 4) (ram, 0x98dcc0, 4), (ram, 0x98dcc0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7a4cc8 | 17 |
| expr_35 | ExprNode | (unique, 0x100001b0, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7a4cc8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000233, 4) (register, 0x5020, 4) | — | — |
| stmt_38 | StmtNode | load | 0x7a4cd8 | 19 |
| expr_39 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7a4cd8 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7a4ce0 | 21 |
| expr_43 | ExprNode | (unique, 0x2800, 1) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x7a4ce0 | 22 |
| expr_45 | ExprNode | None (ram, 0x7a502c, 1), (unique, 0x2800, 1) | — | — |
| stmt_46 | StmtNode | store | 0x7a4ce4 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7a4ce4 | 24 |
| expr_49 | ExprNode | (ram, 0xdb3070, 4) (unique, 0x10000198, 4), (const, 0x46, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7a4ce4 | 25 |
| expr_51 | ExprNode | (ram, 0xdb3074, 4) (unique, 0x1000017d, 4), (const, 0x46, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7a4ce4 | 26 |
| expr_53 | ExprNode | (ram, 0xdb3078, 4) (unique, 0x10000194, 4), (const, 0x46, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7a4ce4 | 27 |
| expr_55 | ExprNode | (ram, 0x98dcc0, 4) (unique, 0x100001ac, 4), (const, 0x46, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7a4ce4 | 28 |
| expr_57 | ExprNode | (ram, 0x98dcc4, 4) (unique, 0x100001a8, 4), (const, 0x46, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7a4ce4 | 29 |
| expr_59 | ExprNode | (ram, 0x98dcc8, 4) (unique, 0x100001a4, 4), (const, 0x46, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7a4ce4 | 30 |
| expr_61 | ExprNode | (ram, 0x98dccc, 4) (unique, 0x100001a0, 4), (const, 0x46, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7a4ce4 | 31 |
| expr_63 | ExprNode | (ram, 0xcdc580, 4) (unique, 0x1000019c, 4), (const, 0x46, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7a4ce4 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_66 | StmtNode | load | 0x7a4ce8 | 33 |
| expr_67 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7a4ce8 | 34 |
| expr_69 | ExprNode | (register, 0x4058, 8) (unique, 0x4a100, 1) | — | — |
| stmt_70 | StmtNode | load | 0x7a4cf4 | 35 |
| expr_71 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7a4cf4 | 36 |
| expr_73 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7a4cf4 | 37 |
| expr_75 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x100000dd, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_76 | StmtNode | assignment | 0x7a4cf4 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b4, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7a4cfc | 39 |
| expr_79 | ExprNode | (unique, 0x2b00, 1) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x7a4cfc | 40 |
| expr_81 | ExprNode | None (ram, 0x7a4d18, 1), (unique, 0x2b00, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x7a4d00 | 41 |
| expr_83 | ExprNode | (register, 0x4060, 1) (const, 0x1, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x7a4d04 | 42 |
| expr_85 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x7a4d04 | 43 |
| expr_87 | ExprNode | None (ram, 0x7a4d44, 1), (unique, 0x31300, 1) | — | — |
| stmt_88 | StmtNode | load | 0x7a4d08 | 44 |
| expr_89 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7a4d10 | 45 |
| expr_91 | ExprNode | (unique, 0x2800, 1) (register, 0x50a0, 4), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x7a4d10 | 46 |
| expr_93 | ExprNode | None (ram, 0x7a4d44, 1), (unique, 0x2800, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x7a4d18 | 47 |
| expr_95 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x7a4d18 | 48 |
| expr_97 | ExprNode | None (ram, 0x7a4d70, 1), (unique, 0x31500, 1) | — | — |
| stmt_98 | StmtNode | load | 0x7a4d20 | 49 |
| expr_99 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7a4d20 | 50 |
| expr_101 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7a4d20 | 51 |
| expr_103 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x100000f5, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_104 | StmtNode | assignment | 0x7a4d20 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c4, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7a4d24 | 53 |
| expr_107 | ExprNode | (register, 0x100, 1) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x7a4d28 | 54 |
| expr_109 | ExprNode | None (ram, 0x7a4d70, 1), (register, 0x100, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x7a4d2c | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x7a4d30 | 56 |
| expr_113 | ExprNode | (register, 0x4060, 1) (const, 0xff, 1) | — | — |
| stmt_114 | StmtNode | branch | 0x7a4d34 | 57 |
| expr_115 | ExprNode | None (ram, 0x7a4d44, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | load | 0x7a4d38 | 58 |
| expr_117 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7a4d3c | 59 |
| expr_119 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x50a0, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x7a4d40 | 60 |
| expr_121 | ExprNode | None (ram, 0x7a4d70, 1), (register, 0x100, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x7a4d44 | 61 |
| expr_123 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a100, 1), (register, 0x4060, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x7a4d44 | 62 |
| expr_125 | ExprNode | (register, 0x4060, 1) (register, 0x4060, 1), (register, 0x4060, 1), (register... | — | — |
| stmt_126 | StmtNode | store | 0x7a4d48 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x74700, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x7a4d48 | 64 |
| expr_129 | ExprNode | (ram, 0xdb3070, 4) (ram, 0xdb3070, 4), (const, 0x386, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7a4d48 | 65 |
| expr_131 | ExprNode | (ram, 0xdb3074, 4) (ram, 0xdb3074, 4), (const, 0x386, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7a4d48 | 66 |
| expr_133 | ExprNode | (ram, 0xdb3078, 4) (ram, 0xdb3078, 4), (const, 0x386, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7a4d48 | 67 |
| expr_135 | ExprNode | (ram, 0x98dcc0, 4) (ram, 0x98dcc0, 4), (const, 0x386, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7a4d48 | 68 |
| expr_137 | ExprNode | (ram, 0x98dcc4, 4) (ram, 0x98dcc4, 4), (const, 0x386, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7a4d48 | 69 |
| expr_139 | ExprNode | (ram, 0x98dcc8, 4) (ram, 0x98dcc8, 4), (const, 0x386, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7a4d48 | 70 |
| expr_141 | ExprNode | (ram, 0x98dccc, 4) (ram, 0x98dccc, 4), (const, 0x386, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7a4d48 | 71 |
| expr_143 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x386, 4) | — | — |
| stmt_144 | StmtNode | load | 0x7a4d4c | 72 |
| expr_145 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7a4d4c | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7a4d50 | 74 |
| expr_149 | ExprNode | (register, 0x4048, 1) (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x7a4d54 | 75 |
| expr_151 | ExprNode | (register, 0x4038, 1) (const, 0x0, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x7a4d58 | 76 |
| expr_153 | ExprNode | (register, 0x4030, 8) (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7a4d5c | 77 |
| expr_155 | ExprNode | (register, 0x4028, 8) (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | load | 0x7a4d70 | 78 |
| expr_157 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7a4d70 | 79 |
| expr_159 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4a, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7a4d74 | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_162 | StmtNode | branch | 0x7a4d78 | 81 |
| expr_163 | ExprNode | None (ram, 0x7a4d84, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x7a4d7c | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x7a4d80 | 83 |
| expr_167 | ExprNode | None (ram, 0x7a4dd8, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x7a4d84 | 84 |
| expr_169 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_170 | StmtNode | branch | 0x7a4d84 | 85 |
| expr_171 | ExprNode | None (ram, 0x7a4dc4, 1), (unique, 0x31500, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x7a4d88 | 86 |
| expr_173 | ExprNode | (register, 0x5000, 4) (register, 0x4058, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7a4d90 | 87 |
| expr_175 | ExprNode | (register, 0x50a0, 4) (unique, 0x10000096, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7a4d90 | 88 |
| expr_177 | ExprNode | (unique, 0x10000096, 4) (unique, 0x4a100, 1) | — | — |
| stmt_178 | StmtNode | load | 0x7a4d94 | 89 |
| expr_179 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7a4d94 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7a4d98 | 91 |
| expr_183 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbf800000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7a4d9c | 92 |
| expr_185 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (const, 0xbf800000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7a4da0 | 93 |
| expr_187 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7a4da8 | 94 |
| expr_189 | ExprNode | (register, 0x5040, 4) (const, 0x3f800000, 4), (register, 0x5040, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7a4dac | 95 |
| expr_191 | ExprNode | (unique, 0x30a00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7a4dac | 96 |
| expr_193 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x7a4dac | 97 |
| expr_195 | ExprNode | None (ram, 0x7a4dcc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x7a4db0 | 98 |
| expr_197 | ExprNode | (unique, 0x7e200, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7a4db0 | 99 |
| expr_199 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7a4dbc | 100 |
| expr_201 | ExprNode | (register, 0x50a0, 4) (const, 0x40400000, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x7a4dbc | 101 |
| expr_203 | ExprNode | None (ram, 0x7a4dc0, 1), (register, 0x108, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x7a4dbc | 102 |
| expr_205 | ExprNode | (register, 0x50a0, 4) (const, 0x40800000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7a4dc4 | 103 |
| expr_207 | ExprNode | (register, 0x5000, 4) (const, 0x40900000, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x7a4dc8 | 104 |
| expr_209 | ExprNode | None (ram, 0x7a4dd8, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x7a4dcc | 105 |
| expr_211 | ExprNode | (register, 0x50a0, 4) (const, 0x40a00000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7a4dd0 | 106 |
| expr_213 | ExprNode | (register, 0x50a0, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7a4dd0 | 107 |
| expr_215 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4), (register... | — | — |
| stmt_216 | StmtNode | assignment | 0x7a4dd4 | 108 |
| expr_217 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7a4dd4 | 109 |
| expr_219 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3f800000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7a4dd8 | 110 |
| expr_221 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_222 | StmtNode | assignment | 0x7a4de4 | 111 |
| expr_223 | ExprNode | (register, 0x108, 1) (unique, 0x10000192, 1), (const, 0x1, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x7a4de8 | 112 |
| expr_225 | ExprNode | (ram, 0xdb3078, 4) (const, 0x3f800000, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x7a4dec | 113 |
| expr_227 | ExprNode | None (ram, 0x7a4e0c, 1), (register, 0x108, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x7a4df8 | 114 |
| expr_229 | ExprNode | (register, 0x50c0, 4) (const, 0x3f800000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7a4dfc | 115 |
| expr_231 | ExprNode | (unique, 0x48f00, 4) (ram, 0x98dcc8, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x7a4e08 | 116 |
| expr_233 | ExprNode | None (ram, 0x7a4e24, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x7a4e08 | 117 |
| expr_235 | ExprNode | (unique, 0x1000021b, 4) (register, 0x50c0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7a4e14 | 118 |
| expr_237 | ExprNode | (register, 0x108, 1) (unique, 0x10000192, 1), (const, 0x2, 1) | — | — |
| stmt_238 | StmtNode | branch | 0x7a4e20 | 119 |
| expr_239 | ExprNode | None (ram, 0x7a4e24, 1), (register, 0x108, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x7a4e20 | 120 |
| expr_241 | ExprNode | (register, 0x50c0, 4) (const, 0x3f800000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7a4e20 | 121 |
| expr_243 | ExprNode | (unique, 0x1000021f, 4) (ram, 0x98dccc, 4) | — | — |
| stmt_244 | StmtNode | load | 0x7a4e24 | 122 |
| expr_245 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7a4e24 | 123 |
| expr_247 | ExprNode | (register, 0x50c0, 4) (unique, 0x1000021b, 4), (unique, 0x1000021f, 4), (regi... | — | — |
| stmt_248 | StmtNode | assignment | 0x7a4e24 | 124 |
| expr_249 | ExprNode | (ram, 0xdb3078, 4) (unique, 0x48f00, 4), (ram, 0xdb3078, 4), (ram, 0xdb3078, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7a4e24 | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7a4e24 | 126 |
| expr_253 | ExprNode | (unique, 0x1000020f, 4) (ram, 0xdb3078, 4) | — | — |
| stmt_254 | StmtNode | load | 0x7a4e2c | 127 |
| expr_255 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7a4e34 | 128 |
| expr_257 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x5200, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7a4e38 | 129 |
| expr_259 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x50c0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7a4e44 | 130 |
| expr_261 | ExprNode | (register, 0x5000, 4) (ram, 0xdb3078, 4), (register, 0x5000, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7a4e48 | 131 |
| expr_263 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40200000, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7a4e4c | 132 |
| expr_265 | ExprNode | (register, 0x5000, 4) (register, 0x50e0, 4), (register, 0x5000, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7a4e50 | 133 |
| expr_267 | ExprNode | (register, 0x5000, 4) (ram, 0xcdc580, 4), (register, 0x5000, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7a4e5c | 134 |
| expr_269 | ExprNode | (unique, 0x31600, 1) (unique, 0x10000181, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | branch | 0x7a4e5c | 135 |
| expr_271 | ExprNode | None (ram, 0x7a4fb8, 1), (unique, 0x31600, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x7a4e5c | 136 |
| expr_273 | ExprNode | (unique, 0x1000022b, 4) (register, 0x5000, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7a4e60 | 137 |
| expr_275 | ExprNode | (unique, 0x31600, 1) (unique, 0x10000189, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | branch | 0x7a4e60 | 138 |
| expr_277 | ExprNode | None (ram, 0x7a4fb8, 1), (unique, 0x31600, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x7a4e68 | 139 |
| expr_279 | ExprNode | (unique, 0x31500, 1) (unique, 0x10000191, 1), (const, 0x0, 1) | — | — |
| stmt_280 | StmtNode | branch | 0x7a4e68 | 140 |
| expr_281 | ExprNode | None (ram, 0x7a4e9c, 1), (unique, 0x31500, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x7a4e6c | 141 |
| expr_283 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_284 | StmtNode | branch | 0x7a4e70 | 142 |
| expr_285 | ExprNode | None (ram, 0x7a4ee0, 1), (register, 0x108, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x7a4e74 | 143 |
| expr_287 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_288 | StmtNode | branch | 0x7a4e74 | 144 |
| expr_289 | ExprNode | None (ram, 0x7a4f04, 1), (unique, 0x31300, 1) | — | — |
| stmt_290 | StmtNode | load | 0x7a4e80 | 145 |
| expr_291 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7a4e80 | 146 |
| expr_293 | ExprNode | (unique, 0x10000125, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7a4e80 | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000125, 8), (const, 0x8, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7a4e84 | 148 |
| expr_297 | ExprNode | (register, 0x50a0, 4) (unique, 0x1000009e, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7a4e84 | 149 |
| expr_299 | ExprNode | (unique, 0x1000009e, 4) (unique, 0x4a100, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x7a4e88 | 150 |
| expr_301 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x50a0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7a4e8c | 151 |
| expr_303 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x3eaaa64c, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7a4e90 | 152 |
| expr_305 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7a4e94 | 153 |
| expr_307 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x50c0, 4) | — | — |
| stmt_308 | StmtNode | branch | 0x7a4e98 | 154 |
| expr_309 | ExprNode | None (ram, 0x7a4f18, 1) | — | — |
| stmt_310 | StmtNode | load | 0x7a4ea0 | 155 |
| expr_311 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000181, 8) | — | — |
| stmt_312 | StmtNode | load | 0x7a4ea8 | 156 |
| expr_313 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7a4ea8 | 157 |
| expr_315 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7a4eac | 158 |
| expr_317 | ExprNode | (register, 0x5060, 4) (register, 0x50e0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7a4ec0 | 159 |
| expr_319 | ExprNode | (register, 0x5060, 4) (ram, 0x98dcc0, 4), (register, 0x5060, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7a4ec4 | 160 |
| expr_321 | ExprNode | (register, 0x5060, 4) (ram, 0xcdc580, 4), (register, 0x5060, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7a4ec8 | 161 |
| expr_323 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x50c0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7a4ecc | 162 |
| expr_325 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_326 | StmtNode | call | 0x7a4ed0 | 163 |
| expr_327 | ExprNode | (unique, 0x10000237, 4) (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f... | — | — |
| stmt_328 | StmtNode | assignment | 0x7a4ed0 | 164 |
| expr_329 | ExprNode | (register, 0x5020, 4) (unique, 0x10000237, 4) | — | — |
| stmt_330 | StmtNode | store | 0x7a4ed4 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000181, 8), (register, 0x5020, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7a4ed4 | 166 |
| expr_333 | ExprNode | (ram, 0xdb3070, 4) (unique, 0x1000022b, 4), (const, 0x2f1, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7a4ed4 | 167 |
| expr_335 | ExprNode | (ram, 0xdb3074, 4) (ram, 0xdb3074, 4), (const, 0x2f1, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7a4ed4 | 168 |
| expr_337 | ExprNode | (ram, 0xdb3078, 4) (ram, 0xdb3078, 4), (const, 0x2f1, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7a4ed4 | 169 |
| expr_339 | ExprNode | (ram, 0x98dcc0, 4) (ram, 0x98dcc0, 4), (const, 0x2f1, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7a4ed4 | 170 |
| expr_341 | ExprNode | (ram, 0x98dcc4, 4) (ram, 0x98dcc4, 4), (const, 0x2f1, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7a4ed4 | 171 |
| expr_343 | ExprNode | (ram, 0x98dcc8, 4) (ram, 0x98dcc8, 4), (const, 0x2f1, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7a4ed4 | 172 |
| expr_345 | ExprNode | (ram, 0x98dccc, 4) (ram, 0x98dccc, 4), (const, 0x2f1, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7a4ed4 | 173 |
| expr_347 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x2f1, 4) | — | — |
| stmt_348 | StmtNode | store | 0x7a4ed8 | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000189, 8), (const, 0x3dcccccd, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7a4ed8 | 175 |
| expr_351 | ExprNode | (ram, 0xdb3070, 4) (ram, 0xdb3070, 4), (const, 0x2f3, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7a4ed8 | 176 |
| expr_353 | ExprNode | (ram, 0xdb3074, 4) (ram, 0xdb3074, 4), (const, 0x2f3, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7a4ed8 | 177 |
| expr_355 | ExprNode | (ram, 0xdb3078, 4) (ram, 0xdb3078, 4), (const, 0x2f3, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7a4ed8 | 178 |
| expr_357 | ExprNode | (ram, 0x98dcc0, 4) (ram, 0x98dcc0, 4), (const, 0x2f3, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7a4ed8 | 179 |
| expr_359 | ExprNode | (ram, 0x98dcc4, 4) (ram, 0x98dcc4, 4), (const, 0x2f3, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7a4ed8 | 180 |
| expr_361 | ExprNode | (ram, 0x98dcc8, 4) (ram, 0x98dcc8, 4), (const, 0x2f3, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7a4ed8 | 181 |
| expr_363 | ExprNode | (ram, 0x98dccc, 4) (ram, 0x98dccc, 4), (const, 0x2f3, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7a4ed8 | 182 |
| expr_365 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x2f3, 4) | — | — |
| stmt_366 | StmtNode | branch | 0x7a4edc | 183 |
| expr_367 | ExprNode | None (ram, 0x7a4fb8, 1) | — | — |
| stmt_368 | StmtNode | load | 0x7a4ee8 | 184 |
| expr_369 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7a4ee8 | 185 |
| expr_371 | ExprNode | (unique, 0x1000013d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7a4ee8 | 186 |
| expr_373 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x1000013d, 8), (const, 0x1, 8), (const, 0xc... | — | — |
| stmt_374 | StmtNode | assignment | 0x7a4ee8 | 187 |
| expr_375 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001dc, 8), (const, 0x4, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7a4eec | 188 |
| expr_377 | ExprNode | (register, 0x50a0, 4) (unique, 0x100000a2, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7a4eec | 189 |
| expr_379 | ExprNode | (unique, 0x100000a2, 4) (unique, 0x4a100, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x7a4ef0 | 190 |
| expr_381 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x50a0, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7a4ef4 | 191 |
| expr_383 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x3eaaa64c, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7a4ef8 | 192 |
| expr_385 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7a4efc | 193 |
| expr_387 | ExprNode | (register, 0x5060, 4) (register, 0x50c0, 4), (register, 0x5060, 4) | — | — |
| stmt_388 | StmtNode | branch | 0x7a4f00 | 194 |
| expr_389 | ExprNode | None (ram, 0x7a4f18, 1) | — | — |
| stmt_390 | StmtNode | load | 0x7a4f0c | 195 |
| expr_391 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x7a4f0c | 196 |
| expr_393 | ExprNode | (unique, 0x10000155, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7a4f0c | 197 |
| expr_395 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x10000155, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_396 | StmtNode | assignment | 0x7a4f0c | 198 |
| expr_397 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ec, 8), (const, 0x8, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7a4f10 | 199 |
| expr_399 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7a4f14 | 200 |
| expr_401 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7a4f18 | 201 |
| expr_403 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7a4f18 | 202 |
| expr_405 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4), (register... | — | — |
| stmt_406 | StmtNode | assignment | 0x7a4f18 | 203 |
| expr_407 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_408 | StmtNode | load | 0x7a4f1c | 204 |
| expr_409 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000181, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x7a4f24 | 205 |
| expr_411 | ExprNode | (register, 0x108, 1) (unique, 0x10000192, 1), (const, 0x1, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x7a4f28 | 206 |
| expr_413 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_414 | StmtNode | branch | 0x7a4f2c | 207 |
| expr_415 | ExprNode | None (ram, 0x7a4f3c, 1), (register, 0x108, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x7a4f34 | 208 |
| expr_417 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8), (const, 0x98dcd0, 8) | — | — |
| stmt_418 | StmtNode | branch | 0x7a4f38 | 209 |
| expr_419 | ExprNode | None (ram, 0x7a4f4c, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x7a4f3c | 210 |
| expr_421 | ExprNode | (register, 0x108, 1) (unique, 0x10000192, 1), (const, 0x2, 1) | — | — |
| stmt_422 | StmtNode | branch | 0x7a4f40 | 211 |
| expr_423 | ExprNode | None (ram, 0x7a4f54, 1), (register, 0x108, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x7a4f48 | 212 |
| expr_425 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8), (const, 0x98dcd4, 8) | — | — |
| stmt_426 | StmtNode | load | 0x7a4f4c | 213 |
| expr_427 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x7a4f4c | 214 |
| expr_429 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x7a4f50 | 215 |
| expr_431 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_432 | StmtNode | load | 0x7a4f54 | 216 |
| expr_433 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x7a4f54 | 217 |
| expr_435 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7a4f54 | 218 |
| expr_437 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x7a4f5c | 219 |
| expr_439 | ExprNode | (register, 0x50c0, 4) (const, 0x3dcccccd, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7a4f64 | 220 |
| expr_441 | ExprNode | (unique, 0x190f00, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7a4f64 | 221 |
| expr_443 | ExprNode | (register, 0x5060, 4) (const, 0x3f800000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7a4f6c | 222 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a4cb0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4020, 8) | exact |
| 1 | 0x7a4cbc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x7a4cbc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 3 | 0x7a4cc0 | (unique, 0x10000193, 1) = float_less((register, 0x5020, 4), (unique, 0x100001b0, 4)) | (unique, 0x10000193, 1) | (register, 0x5020, 4), (unique, 0x100001b0, 4) | inferred |
| 4 | 0x7a4cc8 | if ((unique, 0x10000193, 1)) goto (ram, 0x7a502c, 1) |  | (ram, 0x7a502c, 1), (unique, 0x10000193, 1) | inferred |
| 5 | 0x7a4cc8 | (unique, 0x1000017d, 4) = phi((unique, 0x10000233, 4), (ram, 0xdb3074, 4)) | (unique, 0x1000017d, 4) | (unique, 0x10000233, 4), (ram, 0xdb3074, 4) | inferred |
| 6 | 0x7a4cc8 | (unique, 0x10000181, 8) = phi((register, 0x4028, 8), (register, 0x4028, 8)) | (unique, 0x10000181, 8) | (register, 0x4028, 8), (register, 0x4028, 8) | inferred |
| 7 | 0x7a4cc8 | (unique, 0x10000189, 8) = phi((register, 0x4030, 8), (register, 0x4030, 8)) | (unique, 0x10000189, 8) | (register, 0x4030, 8), (register, 0x4030, 8) | inferred |
| 8 | 0x7a4cc8 | (unique, 0x10000191, 1) = phi((register, 0x4038, 1), (register, 0x4038, 1)) | (unique, 0x10000191, 1) | (register, 0x4038, 1), (register, 0x4038, 1) | inferred |
| 9 | 0x7a4cc8 | (unique, 0x10000192, 1) = phi((stack, 0x0, 1), (register, 0x4048, 1)) | (unique, 0x10000192, 1) | (stack, 0x0, 1), (register, 0x4048, 1) | inferred |
| 10 | 0x7a4cc8 | (unique, 0x10000194, 4) = phi((ram, 0xdb3078, 4), (ram, 0xdb3078, 4)) | (unique, 0x10000194, 4) | (ram, 0xdb3078, 4), (ram, 0xdb3078, 4) | inferred |
| 11 | 0x7a4cc8 | (unique, 0x10000198, 4) = phi((ram, 0xdb3070, 4), (ram, 0xdb3070, 4)) | (unique, 0x10000198, 4) | (ram, 0xdb3070, 4), (ram, 0xdb3070, 4) | inferred |
| 12 | 0x7a4cc8 | (unique, 0x1000019c, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (unique, 0x1000019c, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 13 | 0x7a4cc8 | (unique, 0x100001a0, 4) = phi((ram, 0x98dccc, 4), (ram, 0x98dccc, 4)) | (unique, 0x100001a0, 4) | (ram, 0x98dccc, 4), (ram, 0x98dccc, 4) | inferred |
| 14 | 0x7a4cc8 | (unique, 0x100001a4, 4) = phi((ram, 0x98dcc8, 4), (ram, 0x98dcc8, 4)) | (unique, 0x100001a4, 4) | (ram, 0x98dcc8, 4), (ram, 0x98dcc8, 4) | inferred |
| 15 | 0x7a4cc8 | (unique, 0x100001a8, 4) = phi((ram, 0x98dcc4, 4), (ram, 0x98dcc4, 4)) | (unique, 0x100001a8, 4) | (ram, 0x98dcc4, 4), (ram, 0x98dcc4, 4) | inferred |
| 16 | 0x7a4cc8 | (unique, 0x100001ac, 4) = phi((ram, 0x98dcc0, 4), (ram, 0x98dcc0, 4)) | (unique, 0x100001ac, 4) | (ram, 0x98dcc0, 4), (ram, 0x98dcc0, 4) | inferred |
| 17 | 0x7a4cc8 | (unique, 0x100001b0, 4) = phi((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x100001b0, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 18 | 0x7a4cc8 | (unique, 0x10000233, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000233, 4) | (register, 0x5020, 4) | inferred |
| 19 | 0x7a4cd8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x7a4cd8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 21 | 0x7a4ce0 | (unique, 0x2800, 1) = float_less((register, 0x5060, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 22 | 0x7a4ce0 | if ((unique, 0x2800, 1)) goto (ram, 0x7a502c, 1) |  | (ram, 0x7a502c, 1), (unique, 0x2800, 1) | inferred |
| 23 | 0x7a4ce4 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 24 | 0x7a4ce4 | (ram, 0xdb3070, 4) = indirect((unique, 0x10000198, 4), (const, 0x46, 4)) | (ram, 0xdb3070, 4) | (unique, 0x10000198, 4), (const, 0x46, 4) | inferred |
| 25 | 0x7a4ce4 | (ram, 0xdb3074, 4) = indirect((unique, 0x1000017d, 4), (const, 0x46, 4)) | (ram, 0xdb3074, 4) | (unique, 0x1000017d, 4), (const, 0x46, 4) | inferred |
| 26 | 0x7a4ce4 | (ram, 0xdb3078, 4) = indirect((unique, 0x10000194, 4), (const, 0x46, 4)) | (ram, 0xdb3078, 4) | (unique, 0x10000194, 4), (const, 0x46, 4) | inferred |
| 27 | 0x7a4ce4 | (ram, 0x98dcc0, 4) = indirect((unique, 0x100001ac, 4), (const, 0x46, 4)) | (ram, 0x98dcc0, 4) | (unique, 0x100001ac, 4), (const, 0x46, 4) | inferred |
| 28 | 0x7a4ce4 | (ram, 0x98dcc4, 4) = indirect((unique, 0x100001a8, 4), (const, 0x46, 4)) | (ram, 0x98dcc4, 4) | (unique, 0x100001a8, 4), (const, 0x46, 4) | inferred |
| 29 | 0x7a4ce4 | (ram, 0x98dcc8, 4) = indirect((unique, 0x100001a4, 4), (const, 0x46, 4)) | (ram, 0x98dcc8, 4) | (unique, 0x100001a4, 4), (const, 0x46, 4) | inferred |
| 30 | 0x7a4ce4 | (ram, 0x98dccc, 4) = indirect((unique, 0x100001a0, 4), (const, 0x46, 4)) | (ram, 0x98dccc, 4) | (unique, 0x100001a0, 4), (const, 0x46, 4) | inferred |
| 31 | 0x7a4ce4 | (ram, 0xcdc580, 4) = indirect((unique, 0x1000019c, 4), (const, 0x46, 4)) | (ram, 0xcdc580, 4) | (unique, 0x1000019c, 4), (const, 0x46, 4) | inferred |
| 32 | 0x7a4ce4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 33 | 0x7a4ce8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 34 | 0x7a4ce8 | (register, 0x4058, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 8) | (unique, 0x4a100, 1) | inferred |
| 35 | 0x7a4cf4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x7a4cf4 | (unique, 0x100000dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x7a4cf4 | (unique, 0x100001b4, 8) = ptradd((unique, 0x100000dd, 8), (register, 0x4058, 8), (const, 0xc, 8)) | (unique, 0x100001b4, 8) | (unique, 0x100000dd, 8), (register, 0x4058, 8), (const, 0xc, 8) | inferred |
| 38 | 0x7a4cf4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001b4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b4, 8), (const, 0x4, 8) | inferred |
| 39 | 0x7a4cfc | (unique, 0x2b00, 1) = float_less((register, 0x5080, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 40 | 0x7a4cfc | if ((unique, 0x2b00, 1)) goto (ram, 0x7a4d18, 1) |  | (ram, 0x7a4d18, 1), (unique, 0x2b00, 1) | inferred |
| 41 | 0x7a4d00 | (register, 0x4060, 1) = copy((const, 0x1, 1)) | (register, 0x4060, 1) | (const, 0x1, 1) | inferred |
| 42 | 0x7a4d04 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 43 | 0x7a4d04 | if ((unique, 0x31300, 1)) goto (ram, 0x7a4d44, 1) |  | (ram, 0x7a4d44, 1), (unique, 0x31300, 1) | inferred |
| 44 | 0x7a4d08 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 45 | 0x7a4d10 | (unique, 0x2800, 1) = float_lessequal((register, 0x50a0, 4), (const, 0x0, 4)) | (unique, 0x2800, 1) | (register, 0x50a0, 4), (const, 0x0, 4) | inferred |
| 46 | 0x7a4d10 | if ((unique, 0x2800, 1)) goto (ram, 0x7a4d44, 1) |  | (ram, 0x7a4d44, 1), (unique, 0x2800, 1) | inferred |
| 47 | 0x7a4d18 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 48 | 0x7a4d18 | if ((unique, 0x31500, 1)) goto (ram, 0x7a4d70, 1) |  | (ram, 0x7a4d70, 1), (unique, 0x31500, 1) | inferred |
| 49 | 0x7a4d20 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x7a4d20 | (unique, 0x100000f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x7a4d20 | (unique, 0x100001c4, 8) = ptradd((unique, 0x100000f5, 8), (register, 0x4058, 8), (const, 0xc, 8)) | (unique, 0x100001c4, 8) | (unique, 0x100000f5, 8), (register, 0x4058, 8), (const, 0xc, 8) | inferred |
| 52 | 0x7a4d20 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c4, 8), (const, 0x8, 8) | inferred |
| 53 | 0x7a4d24 | (register, 0x100, 1) = float_lessequal((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 54 | 0x7a4d28 | if ((register, 0x100, 1)) goto (ram, 0x7a4d70, 1) |  | (ram, 0x7a4d70, 1), (register, 0x100, 1) | inferred |
| 55 | 0x7a4d2c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 56 | 0x7a4d30 | (register, 0x4060, 1) = copy((const, 0xff, 1)) | (register, 0x4060, 1) | (const, 0xff, 1) | inferred |
| 57 | 0x7a4d34 | if ((register, 0x108, 1)) goto (ram, 0x7a4d44, 1) |  | (ram, 0x7a4d44, 1), (register, 0x108, 1) | inferred |
| 58 | 0x7a4d38 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 59 | 0x7a4d3c | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x50a0, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x50a0, 4) | inferred |
| 60 | 0x7a4d40 | if ((register, 0x100, 1)) goto (ram, 0x7a4d70, 1) |  | (ram, 0x7a4d70, 1), (register, 0x100, 1) | inferred |
| 61 | 0x7a4d44 | (unique, 0x74700, 1) = (unique, 0x4a100, 1) + (register, 0x4060, 1) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (register, 0x4060, 1) | exact |
| 62 | 0x7a4d44 | (register, 0x4060, 1) = phi((register, 0x4060, 1), (register, 0x4060, 1), (register, 0x4060, 1), (register, 0x4060, 1)) | (register, 0x4060, 1) | (register, 0x4060, 1), (register, 0x4060, 1), (register, 0x4060, 1)... | inferred |
| 63 | 0x7a4d48 | *((register, 0x4010, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x74700, 1) | exact |
| 64 | 0x7a4d48 | (ram, 0xdb3070, 4) = indirect((ram, 0xdb3070, 4), (const, 0x386, 4)) | (ram, 0xdb3070, 4) | (ram, 0xdb3070, 4), (const, 0x386, 4) | inferred |
| 65 | 0x7a4d48 | (ram, 0xdb3074, 4) = indirect((ram, 0xdb3074, 4), (const, 0x386, 4)) | (ram, 0xdb3074, 4) | (ram, 0xdb3074, 4), (const, 0x386, 4) | inferred |
| 66 | 0x7a4d48 | (ram, 0xdb3078, 4) = indirect((ram, 0xdb3078, 4), (const, 0x386, 4)) | (ram, 0xdb3078, 4) | (ram, 0xdb3078, 4), (const, 0x386, 4) | inferred |
| 67 | 0x7a4d48 | (ram, 0x98dcc0, 4) = indirect((ram, 0x98dcc0, 4), (const, 0x386, 4)) | (ram, 0x98dcc0, 4) | (ram, 0x98dcc0, 4), (const, 0x386, 4) | inferred |
| 68 | 0x7a4d48 | (ram, 0x98dcc4, 4) = indirect((ram, 0x98dcc4, 4), (const, 0x386, 4)) | (ram, 0x98dcc4, 4) | (ram, 0x98dcc4, 4), (const, 0x386, 4) | inferred |
| 69 | 0x7a4d48 | (ram, 0x98dcc8, 4) = indirect((ram, 0x98dcc8, 4), (const, 0x386, 4)) | (ram, 0x98dcc8, 4) | (ram, 0x98dcc8, 4), (const, 0x386, 4) | inferred |
| 70 | 0x7a4d48 | (ram, 0x98dccc, 4) = indirect((ram, 0x98dccc, 4), (const, 0x386, 4)) | (ram, 0x98dccc, 4) | (ram, 0x98dccc, 4), (const, 0x386, 4) | inferred |
| 71 | 0x7a4d48 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x386, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x386, 4) | inferred |
| 72 | 0x7a4d4c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x7a4d4c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 74 | 0x7a4d50 | (register, 0x4048, 1) = copy((const, 0x0, 1)) | (register, 0x4048, 1) | (const, 0x0, 1) | inferred |
| 75 | 0x7a4d54 | (register, 0x4038, 1) = copy((const, 0x0, 1)) | (register, 0x4038, 1) | (const, 0x0, 1) | inferred |
| 76 | 0x7a4d58 | (register, 0x4030, 8) = copy((const, 0x0, 8)) | (register, 0x4030, 8) | (const, 0x0, 8) | inferred |
| 77 | 0x7a4d5c | (register, 0x4028, 8) = copy((const, 0x0, 8)) | (register, 0x4028, 8) | (const, 0x0, 8) | inferred |
| 78 | 0x7a4d70 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 79 | 0x7a4d70 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4a, 8) | inferred |
| 80 | 0x7a4d74 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 81 | 0x7a4d78 | if ((register, 0x108, 1)) goto (ram, 0x7a4d84, 1) |  | (ram, 0x7a4d84, 1), (register, 0x108, 1) | inferred |
| 82 | 0x7a4d7c | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 83 | 0x7a4d80 | branch((ram, 0x7a4dd8, 1)) |  | (ram, 0x7a4dd8, 1) | inferred |
| 84 | 0x7a4d84 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 85 | 0x7a4d84 | if ((unique, 0x31500, 1)) goto (ram, 0x7a4dc4, 1) |  | (ram, 0x7a4dc4, 1), (unique, 0x31500, 1) | inferred |
| 86 | 0x7a4d88 | (register, 0x5000, 4) = int2float((register, 0x4058, 8)) | (register, 0x5000, 4) | (register, 0x4058, 8) | inferred |
| 87 | 0x7a4d90 | (register, 0x50a0, 4) = int2float((unique, 0x10000096, 4)) | (register, 0x50a0, 4) | (unique, 0x10000096, 4) | inferred |
| 88 | 0x7a4d90 | (unique, 0x10000096, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x10000096, 4) | (unique, 0x4a100, 1) | inferred |
| 89 | 0x7a4d94 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 90 | 0x7a4d94 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 91 | 0x7a4d98 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbf800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbf800000, 4) | inferred |
| 92 | 0x7a4d9c | (register, 0x5040, 4) = float_add((register, 0x50a0, 4), (const, 0xbf800000, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (const, 0xbf800000, 4) | inferred |
| 93 | 0x7a4da0 | (register, 0x5040, 4) = float_div((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 94 | 0x7a4da8 | (register, 0x5040, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (const, 0x3f800000, 4), (register, 0x5040, 4) | inferred |
| 95 | 0x7a4dac | (unique, 0x30a00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 96 | 0x7a4dac | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 97 | 0x7a4dac | if ((unique, 0x30c00, 1)) goto (ram, 0x7a4dcc, 1) |  | (ram, 0x7a4dcc, 1), (unique, 0x30c00, 1) | inferred |
| 98 | 0x7a4db0 | (unique, 0x7e200, 4) = int_and((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x7e200, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 99 | 0x7a4db0 | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 100 | 0x7a4dbc | (register, 0x50a0, 4) = copy((const, 0x40400000, 4)) | (register, 0x50a0, 4) | (const, 0x40400000, 4) | inferred |
| 101 | 0x7a4dbc | if ((register, 0x108, 1)) goto (ram, 0x7a4dc0, 1) |  | (ram, 0x7a4dc0, 1), (register, 0x108, 1) | inferred |
| 102 | 0x7a4dbc | (register, 0x50a0, 4) = copy((const, 0x40800000, 4)) | (register, 0x50a0, 4) | (const, 0x40800000, 4) | inferred |
| 103 | 0x7a4dc4 | (register, 0x5000, 4) = copy((const, 0x40900000, 4)) | (register, 0x5000, 4) | (const, 0x40900000, 4) | inferred |
| 104 | 0x7a4dc8 | branch((ram, 0x7a4dd8, 1)) |  | (ram, 0x7a4dd8, 1) | inferred |
| 105 | 0x7a4dcc | (register, 0x50a0, 4) = copy((const, 0x40a00000, 4)) | (register, 0x50a0, 4) | (const, 0x40a00000, 4) | inferred |
| 106 | 0x7a4dd0 | (register, 0x50a0, 4) = float_mult((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 107 | 0x7a4dd0 | (register, 0x50a0, 4) = phi((register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 108 | 0x7a4dd4 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 109 | 0x7a4dd4 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 110 | 0x7a4dd8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 111 | 0x7a4de4 | (register, 0x108, 1) = int_equal((unique, 0x10000192, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x10000192, 1), (const, 0x1, 1) | inferred |
| 112 | 0x7a4de8 | (ram, 0xdb3078, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xdb3078, 4) | (const, 0x3f800000, 4) | inferred |
| 113 | 0x7a4dec | if ((register, 0x108, 1)) goto (ram, 0x7a4e0c, 1) |  | (ram, 0x7a4e0c, 1), (register, 0x108, 1) | inferred |
| 114 | 0x7a4df8 | (register, 0x50c0, 4) = copy((const, 0x3f800000, 4)) | (register, 0x50c0, 4) | (const, 0x3f800000, 4) | inferred |
| 115 | 0x7a4dfc | (unique, 0x48f00, 4) = copy((ram, 0x98dcc8, 4)) | (unique, 0x48f00, 4) | (ram, 0x98dcc8, 4) | inferred |
| 116 | 0x7a4e08 | branch((ram, 0x7a4e24, 1)) |  | (ram, 0x7a4e24, 1) | inferred |
| 117 | 0x7a4e08 | (unique, 0x1000021b, 4) = copy((register, 0x50c0, 4)) | (unique, 0x1000021b, 4) | (register, 0x50c0, 4) | inferred |
| 118 | 0x7a4e14 | (register, 0x108, 1) = int_notequal((unique, 0x10000192, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x10000192, 1), (const, 0x2, 1) | inferred |
| 119 | 0x7a4e20 | if ((register, 0x108, 1)) goto (ram, 0x7a4e24, 1) |  | (ram, 0x7a4e24, 1), (register, 0x108, 1) | inferred |
| 120 | 0x7a4e20 | (register, 0x50c0, 4) = copy((const, 0x3f800000, 4)) | (register, 0x50c0, 4) | (const, 0x3f800000, 4) | inferred |
| 121 | 0x7a4e20 | (unique, 0x1000021f, 4) = copy((ram, 0x98dccc, 4)) | (unique, 0x1000021f, 4) | (ram, 0x98dccc, 4) | inferred |
| 122 | 0x7a4e24 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 123 | 0x7a4e24 | (register, 0x50c0, 4) = phi((unique, 0x1000021b, 4), (unique, 0x1000021f, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (unique, 0x1000021b, 4), (unique, 0x1000021f, 4), (register, 0x50c0... | inferred |
| 124 | 0x7a4e24 | (ram, 0xdb3078, 4) = phi((unique, 0x48f00, 4), (ram, 0xdb3078, 4), (ram, 0xdb3078, 4)) | (ram, 0xdb3078, 4) | (unique, 0x48f00, 4), (ram, 0xdb3078, 4), (ram, 0xdb3078, 4) | inferred |
| 125 | 0x7a4e24 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 126 | 0x7a4e24 | (unique, 0x1000020f, 4) = copy((ram, 0xdb3078, 4)) | (unique, 0x1000020f, 4) | (ram, 0xdb3078, 4) | inferred |
| 127 | 0x7a4e2c | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 128 | 0x7a4e34 | (register, 0x50c0, 4) = float_mult((register, 0x50c0, 4), (register, 0x5200, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x5200, 4) | inferred |
| 129 | 0x7a4e38 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x50c0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 130 | 0x7a4e44 | (register, 0x5000, 4) = float_mult((ram, 0xdb3078, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0xdb3078, 4), (register, 0x5000, 4) | inferred |
| 131 | 0x7a4e48 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x40200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40200000, 4) | inferred |
| 132 | 0x7a4e4c | (register, 0x5000, 4) = float_mult((register, 0x50e0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x50e0, 4), (register, 0x5000, 4) | inferred |
| 133 | 0x7a4e50 | (register, 0x5000, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (register, 0x5000, 4) | inferred |
| 134 | 0x7a4e5c | (unique, 0x31600, 1) = int_equal((unique, 0x10000181, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x10000181, 8), (const, 0x0, 8) | inferred |
| 135 | 0x7a4e5c | if ((unique, 0x31600, 1)) goto (ram, 0x7a4fb8, 1) |  | (ram, 0x7a4fb8, 1), (unique, 0x31600, 1) | inferred |
| 136 | 0x7a4e5c | (unique, 0x1000022b, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000022b, 4) | (register, 0x5000, 4) | inferred |
| 137 | 0x7a4e60 | (unique, 0x31600, 1) = int_equal((unique, 0x10000189, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x10000189, 8), (const, 0x0, 8) | inferred |
| 138 | 0x7a4e60 | if ((unique, 0x31600, 1)) goto (ram, 0x7a4fb8, 1) |  | (ram, 0x7a4fb8, 1), (unique, 0x31600, 1) | inferred |
| 139 | 0x7a4e68 | (unique, 0x31500, 1) = int_equal((unique, 0x10000191, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x10000191, 1), (const, 0x0, 1) | inferred |
| 140 | 0x7a4e68 | if ((unique, 0x31500, 1)) goto (ram, 0x7a4e9c, 1) |  | (ram, 0x7a4e9c, 1), (unique, 0x31500, 1) | inferred |
| 141 | 0x7a4e6c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 142 | 0x7a4e70 | if ((register, 0x108, 1)) goto (ram, 0x7a4ee0, 1) |  | (ram, 0x7a4ee0, 1), (register, 0x108, 1) | inferred |
| 143 | 0x7a4e74 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 144 | 0x7a4e74 | if ((unique, 0x31300, 1)) goto (ram, 0x7a4f04, 1) |  | (ram, 0x7a4f04, 1), (unique, 0x31300, 1) | inferred |
| 145 | 0x7a4e80 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 146 | 0x7a4e80 | (unique, 0x10000125, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 147 | 0x7a4e80 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000125, 8), (const, 0x8, 8) | inferred |
| 148 | 0x7a4e84 | (register, 0x50a0, 4) = int2float((unique, 0x1000009e, 4)) | (register, 0x50a0, 4) | (unique, 0x1000009e, 4) | inferred |
| 149 | 0x7a4e84 | (unique, 0x1000009e, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x1000009e, 4) | (unique, 0x4a100, 1) | inferred |
| 150 | 0x7a4e88 | (register, 0x5060, 4) = float_div((register, 0x5060, 4), (register, 0x50a0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 151 | 0x7a4e8c | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (const, 0x3eaaa64c, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x3eaaa64c, 4) | inferred |
| 152 | 0x7a4e90 | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 153 | 0x7a4e94 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x50c0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 154 | 0x7a4e98 | branch((ram, 0x7a4f18, 1)) |  | (ram, 0x7a4f18, 1) | inferred |
| 155 | 0x7a4ea0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000181, 8) | exact |
| 156 | 0x7a4ea8 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 157 | 0x7a4ea8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 158 | 0x7a4eac | (register, 0x5060, 4) = float_abs((register, 0x50e0, 4)) | (register, 0x5060, 4) | (register, 0x50e0, 4) | inferred |
| 159 | 0x7a4ec0 | (register, 0x5060, 4) = float_mult((ram, 0x98dcc0, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (ram, 0x98dcc0, 4), (register, 0x5060, 4) | inferred |
| 160 | 0x7a4ec4 | (register, 0x5060, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (ram, 0xcdc580, 4), (register, 0x5060, 4) | inferred |
| 161 | 0x7a4ec8 | (register, 0x5060, 4) = float_div((register, 0x5060, 4), (register, 0x50c0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 162 | 0x7a4ecc | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 163 | 0x7a4ed0 | (unique, 0x10000237, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (const, 0x3f800000, 4)) | (unique, 0x10000237, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 164 | 0x7a4ed0 | (register, 0x5020, 4) = cast((unique, 0x10000237, 4)) | (register, 0x5020, 4) | (unique, 0x10000237, 4) | inferred |
| 165 | 0x7a4ed4 | *((unique, 0x10000181, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000181, 8), (register, 0x5020, 4) | exact |
| 166 | 0x7a4ed4 | (ram, 0xdb3070, 4) = indirect((unique, 0x1000022b, 4), (const, 0x2f1, 4)) | (ram, 0xdb3070, 4) | (unique, 0x1000022b, 4), (const, 0x2f1, 4) | inferred |
| 167 | 0x7a4ed4 | (ram, 0xdb3074, 4) = indirect((ram, 0xdb3074, 4), (const, 0x2f1, 4)) | (ram, 0xdb3074, 4) | (ram, 0xdb3074, 4), (const, 0x2f1, 4) | inferred |
| 168 | 0x7a4ed4 | (ram, 0xdb3078, 4) = indirect((ram, 0xdb3078, 4), (const, 0x2f1, 4)) | (ram, 0xdb3078, 4) | (ram, 0xdb3078, 4), (const, 0x2f1, 4) | inferred |
| 169 | 0x7a4ed4 | (ram, 0x98dcc0, 4) = indirect((ram, 0x98dcc0, 4), (const, 0x2f1, 4)) | (ram, 0x98dcc0, 4) | (ram, 0x98dcc0, 4), (const, 0x2f1, 4) | inferred |
| 170 | 0x7a4ed4 | (ram, 0x98dcc4, 4) = indirect((ram, 0x98dcc4, 4), (const, 0x2f1, 4)) | (ram, 0x98dcc4, 4) | (ram, 0x98dcc4, 4), (const, 0x2f1, 4) | inferred |
| 171 | 0x7a4ed4 | (ram, 0x98dcc8, 4) = indirect((ram, 0x98dcc8, 4), (const, 0x2f1, 4)) | (ram, 0x98dcc8, 4) | (ram, 0x98dcc8, 4), (const, 0x2f1, 4) | inferred |
| 172 | 0x7a4ed4 | (ram, 0x98dccc, 4) = indirect((ram, 0x98dccc, 4), (const, 0x2f1, 4)) | (ram, 0x98dccc, 4) | (ram, 0x98dccc, 4), (const, 0x2f1, 4) | inferred |
| 173 | 0x7a4ed4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2f1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2f1, 4) | inferred |
| 174 | 0x7a4ed8 | *((unique, 0x10000189, 8)) = (const, 0x3dcccccd, 4) |  | (const, 0x1b1, 4), (unique, 0x10000189, 8), (const, 0x3dcccccd, 4) | exact |
| 175 | 0x7a4ed8 | (ram, 0xdb3070, 4) = indirect((ram, 0xdb3070, 4), (const, 0x2f3, 4)) | (ram, 0xdb3070, 4) | (ram, 0xdb3070, 4), (const, 0x2f3, 4) | inferred |
| 176 | 0x7a4ed8 | (ram, 0xdb3074, 4) = indirect((ram, 0xdb3074, 4), (const, 0x2f3, 4)) | (ram, 0xdb3074, 4) | (ram, 0xdb3074, 4), (const, 0x2f3, 4) | inferred |
| 177 | 0x7a4ed8 | (ram, 0xdb3078, 4) = indirect((ram, 0xdb3078, 4), (const, 0x2f3, 4)) | (ram, 0xdb3078, 4) | (ram, 0xdb3078, 4), (const, 0x2f3, 4) | inferred |
| 178 | 0x7a4ed8 | (ram, 0x98dcc0, 4) = indirect((ram, 0x98dcc0, 4), (const, 0x2f3, 4)) | (ram, 0x98dcc0, 4) | (ram, 0x98dcc0, 4), (const, 0x2f3, 4) | inferred |
| 179 | 0x7a4ed8 | (ram, 0x98dcc4, 4) = indirect((ram, 0x98dcc4, 4), (const, 0x2f3, 4)) | (ram, 0x98dcc4, 4) | (ram, 0x98dcc4, 4), (const, 0x2f3, 4) | inferred |
| 180 | 0x7a4ed8 | (ram, 0x98dcc8, 4) = indirect((ram, 0x98dcc8, 4), (const, 0x2f3, 4)) | (ram, 0x98dcc8, 4) | (ram, 0x98dcc8, 4), (const, 0x2f3, 4) | inferred |
| 181 | 0x7a4ed8 | (ram, 0x98dccc, 4) = indirect((ram, 0x98dccc, 4), (const, 0x2f3, 4)) | (ram, 0x98dccc, 4) | (ram, 0x98dccc, 4), (const, 0x2f3, 4) | inferred |
| 182 | 0x7a4ed8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2f3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2f3, 4) | inferred |
| 183 | 0x7a4edc | branch((ram, 0x7a4fb8, 1)) |  | (ram, 0x7a4fb8, 1) | inferred |
| 184 | 0x7a4ee8 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 185 | 0x7a4ee8 | (unique, 0x1000013d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 186 | 0x7a4ee8 | (unique, 0x100001dc, 8) = ptradd((unique, 0x1000013d, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x100001dc, 8) | (unique, 0x1000013d, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 187 | 0x7a4ee8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001dc, 8), (const, 0x4, 8) | inferred |
| 188 | 0x7a4eec | (register, 0x50a0, 4) = int2float((unique, 0x100000a2, 4)) | (register, 0x50a0, 4) | (unique, 0x100000a2, 4) | inferred |
| 189 | 0x7a4eec | (unique, 0x100000a2, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x100000a2, 4) | (unique, 0x4a100, 1) | inferred |
| 190 | 0x7a4ef0 | (register, 0x5060, 4) = float_div((register, 0x5060, 4), (register, 0x50a0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 191 | 0x7a4ef4 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (const, 0x3eaaa64c, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x3eaaa64c, 4) | inferred |
| 192 | 0x7a4ef8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 193 | 0x7a4efc | (register, 0x5060, 4) = float_add((register, 0x50c0, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 194 | 0x7a4f00 | branch((ram, 0x7a4f18, 1)) |  | (ram, 0x7a4f18, 1) | inferred |
| 195 | 0x7a4f0c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 196 | 0x7a4f0c | (unique, 0x10000155, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 197 | 0x7a4f0c | (unique, 0x100001ec, 8) = ptradd((unique, 0x10000155, 8), (register, 0x4058, 8), (const, 0xc, 8)) | (unique, 0x100001ec, 8) | (unique, 0x10000155, 8), (register, 0x4058, 8), (const, 0xc, 8) | inferred |
| 198 | 0x7a4f0c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ec, 8), (const, 0x8, 8) | inferred |
| 199 | 0x7a4f10 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 200 | 0x7a4f14 | (register, 0x5060, 4) = float_sub((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 201 | 0x7a4f18 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 202 | 0x7a4f18 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 203 | 0x7a4f18 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 204 | 0x7a4f1c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000181, 8) | exact |
| 205 | 0x7a4f24 | (register, 0x108, 1) = int_equal((unique, 0x10000192, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x10000192, 1), (const, 0x1, 1) | inferred |
| 206 | 0x7a4f28 | (register, 0x5060, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 207 | 0x7a4f2c | if ((register, 0x108, 1)) goto (ram, 0x7a4f3c, 1) |  | (ram, 0x7a4f3c, 1), (register, 0x108, 1) | inferred |
| 208 | 0x7a4f34 | (register, 0x4048, 8) = ptrsub((const, 0x0, 8), (const, 0x98dcd0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8), (const, 0x98dcd0, 8) | inferred |
| 209 | 0x7a4f38 | branch((ram, 0x7a4f4c, 1)) |  | (ram, 0x7a4f4c, 1) | inferred |
| 210 | 0x7a4f3c | (register, 0x108, 1) = int_equal((unique, 0x10000192, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x10000192, 1), (const, 0x2, 1) | inferred |
| 211 | 0x7a4f40 | if ((register, 0x108, 1)) goto (ram, 0x7a4f54, 1) |  | (ram, 0x7a4f54, 1), (register, 0x108, 1) | inferred |
| 212 | 0x7a4f48 | (register, 0x4048, 8) = ptrsub((const, 0x0, 8), (const, 0x98dcd4, 8)) | (register, 0x4048, 8) | (const, 0x0, 8), (const, 0x98dcd4, 8) | inferred |
| 213 | 0x7a4f4c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 214 | 0x7a4f4c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 215 | 0x7a4f50 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 216 | 0x7a4f54 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 217 | 0x7a4f54 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 218 | 0x7a4f54 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 219 | 0x7a4f5c | (register, 0x50c0, 4) = copy((const, 0x3dcccccd, 4)) | (register, 0x50c0, 4) | (const, 0x3dcccccd, 4) | inferred |
| 220 | 0x7a4f64 | (unique, 0x190f00, 4) = float_mult((register, 0x5080, 4), (register, 0x5060, 4)) | (unique, 0x190f00, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 221 | 0x7a4f64 | (register, 0x5060, 4) = float_sub((const, 0x3f800000, 4), (unique, 0x190f00, 4)) | (register, 0x5060, 4) | (const, 0x3f800000, 4), (unique, 0x190f00, 4) | inferred |
| 222 | 0x7a4f6c | (unique, 0x5d00, 1) = float_less((const, 0x3f800000, 4), (register, 0x5060, 4)) | (unique, 0x5d00, 1) | (const, 0x3f800000, 4), (register, 0x5060, 4) | inferred |
| 223 | 0x7a4f74 | (register, 0x100, 1) = float_lessequal((const, 0x3dcccccd, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (const, 0x3dcccccd, 4), (register, 0x5060, 4) | inferred |
| 224 | 0x7a4f88 | if ((unique, 0x100000ab, 1)) goto (ram, 0x7a4f8c, 1) |  | (ram, 0x7a4f8c, 1), (unique, 0x100000ab, 1) | inferred |
| 225 | 0x7a4f88 | (register, 0x50a0, 4) = copy((const, 0x3f800000, 4)) | (register, 0x50a0, 4) | (const, 0x3f800000, 4) | inferred |
| 226 | 0x7a4f88 | (unique, 0x100000ab, 1) = bool_or((register, 0x100, 1), (unique, 0x5d00, 1)) | (unique, 0x100000ab, 1) | (register, 0x100, 1), (unique, 0x5d00, 1) | inferred |
| 227 | 0x7a4f8c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000189, 8) | exact |
| 228 | 0x7a4f8c | (register, 0x50a0, 4) = phi((register, 0x50c0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50c0, 4), (register, 0x50a0, 4) | inferred |
| 229 | 0x7a4f9c | if ((unique, 0x100000ae, 1)) goto (ram, 0x7a4fa0, 1) |  | (ram, 0x7a4fa0, 1), (unique, 0x100000ae, 1) | inferred |
| 230 | 0x7a4f9c | (unique, 0x10000075, 1) = float_lessequal((register, 0x5060, 4), (const, 0x3f800000, 4)) | (unique, 0x10000075, 1) | (register, 0x5060, 4), (const, 0x3f800000, 4) | inferred |
| 231 | 0x7a4f9c | (unique, 0x100000ae, 1) = bool_and((register, 0x100, 1), (unique, 0x10000075, 1)) | (unique, 0x100000ae, 1) | (register, 0x100, 1), (unique, 0x10000075, 1) | inferred |
| 232 | 0x7a4f9c | (unique, 0x10000213, 4) = copy((register, 0x50a0, 4)) | (unique, 0x10000213, 4) | (register, 0x50a0, 4) | inferred |
| 233 | 0x7a4f9c | (unique, 0x10000217, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000217, 4) | (register, 0x5060, 4) | inferred |
| 234 | 0x7a4fa0 | (unique, 0x190f00, 4) = float_mult((register, 0x5060, 4), (ram, 0x98dcc4, 4)) | (unique, 0x190f00, 4) | (register, 0x5060, 4), (ram, 0x98dcc4, 4) | inferred |
| 235 | 0x7a4fa0 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (unique, 0x190f00, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x190f00, 4) | inferred |
| 236 | 0x7a4fa0 | (register, 0x5060, 4) = phi((unique, 0x10000213, 4), (unique, 0x10000217, 4)) | (register, 0x5060, 4) | (unique, 0x10000213, 4), (unique, 0x10000217, 4) | inferred |
| 237 | 0x7a4fa4 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (ram, 0x98dcc4, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (ram, 0x98dcc4, 4) | inferred |
| 238 | 0x7a4fa4 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 239 | 0x7a4fa8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 240 | 0x7a4fb0 | *((unique, 0x10000189, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x10000189, 8), (register, 0x5060, 4) | exact |
| 241 | 0x7a4fb0 | (ram, 0xdb3070, 4) = indirect((unique, 0x10000223, 4), (const, 0x1da, 4)) | (ram, 0xdb3070, 4) | (unique, 0x10000223, 4), (const, 0x1da, 4) | inferred |
| 242 | 0x7a4fb0 | (ram, 0xdb3074, 4) = indirect((ram, 0xdb3074, 4), (const, 0x1da, 4)) | (ram, 0xdb3074, 4) | (ram, 0xdb3074, 4), (const, 0x1da, 4) | inferred |
| 243 | 0x7a4fb0 | (ram, 0xdb3078, 4) = indirect((ram, 0xdb3078, 4), (const, 0x1da, 4)) | (ram, 0xdb3078, 4) | (ram, 0xdb3078, 4), (const, 0x1da, 4) | inferred |
| 244 | 0x7a4fb0 | (ram, 0x98dcc0, 4) = indirect((ram, 0x98dcc0, 4), (const, 0x1da, 4)) | (ram, 0x98dcc0, 4) | (ram, 0x98dcc0, 4), (const, 0x1da, 4) | inferred |
| 245 | 0x7a4fb0 | (ram, 0x98dcc4, 4) = indirect((ram, 0x98dcc4, 4), (const, 0x1da, 4)) | (ram, 0x98dcc4, 4) | (ram, 0x98dcc4, 4), (const, 0x1da, 4) | inferred |
| 246 | 0x7a4fb0 | (ram, 0x98dcc8, 4) = indirect((ram, 0x98dcc8, 4), (const, 0x1da, 4)) | (ram, 0x98dcc8, 4) | (ram, 0x98dcc8, 4), (const, 0x1da, 4) | inferred |
| 247 | 0x7a4fb0 | (ram, 0x98dccc, 4) = indirect((ram, 0x98dccc, 4), (const, 0x1da, 4)) | (ram, 0x98dccc, 4) | (ram, 0x98dccc, 4), (const, 0x1da, 4) | inferred |
| 248 | 0x7a4fb0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1da, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1da, 4) | inferred |
| 249 | 0x7a4fb0 | (unique, 0x10000223, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000223, 4) | (register, 0x5000, 4) | inferred |
| 250 | 0x7a4fb4 | *((unique, 0x10000181, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000181, 8), (register, 0x5020, 4) | exact |
| 251 | 0x7a4fb4 | (ram, 0xdb3070, 4) = indirect((ram, 0xdb3070, 4), (const, 0x1dc, 4)) | (ram, 0xdb3070, 4) | (ram, 0xdb3070, 4), (const, 0x1dc, 4) | inferred |
| 252 | 0x7a4fb4 | (ram, 0xdb3074, 4) = indirect((ram, 0xdb3074, 4), (const, 0x1dc, 4)) | (ram, 0xdb3074, 4) | (ram, 0xdb3074, 4), (const, 0x1dc, 4) | inferred |
| 253 | 0x7a4fb4 | (ram, 0xdb3078, 4) = indirect((ram, 0xdb3078, 4), (const, 0x1dc, 4)) | (ram, 0xdb3078, 4) | (ram, 0xdb3078, 4), (const, 0x1dc, 4) | inferred |
| 254 | 0x7a4fb4 | (ram, 0x98dcc0, 4) = indirect((ram, 0x98dcc0, 4), (const, 0x1dc, 4)) | (ram, 0x98dcc0, 4) | (ram, 0x98dcc0, 4), (const, 0x1dc, 4) | inferred |
| 255 | 0x7a4fb4 | (ram, 0x98dcc4, 4) = indirect((ram, 0x98dcc4, 4), (const, 0x1dc, 4)) | (ram, 0x98dcc4, 4) | (ram, 0x98dcc4, 4), (const, 0x1dc, 4) | inferred |
| 256 | 0x7a4fb4 | (ram, 0x98dcc8, 4) = indirect((ram, 0x98dcc8, 4), (const, 0x1dc, 4)) | (ram, 0x98dcc8, 4) | (ram, 0x98dcc8, 4), (const, 0x1dc, 4) | inferred |
| 257 | 0x7a4fb4 | (ram, 0x98dccc, 4) = indirect((ram, 0x98dccc, 4), (const, 0x1dc, 4)) | (ram, 0x98dccc, 4) | (ram, 0x98dccc, 4), (const, 0x1dc, 4) | inferred |
| 258 | 0x7a4fb4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1dc, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1dc, 4) | inferred |
| 259 | 0x7a4fb8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 260 | 0x7a4fb8 | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 261 | 0x7a4fb8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)... | inferred |
| 262 | 0x7a4fb8 | (ram, 0xdb3070, 4) = phi((unique, 0x1000022b, 4), (unique, 0x1000022b, 4), (ram, 0xdb3070, 4), (ram, 0xdb3070, 4)) | (ram, 0xdb3070, 4) | (unique, 0x1000022b, 4), (unique, 0x1000022b, 4), (ram, 0xdb3070, 4... | inferred |
| 263 | 0x7a4fb8 | (ram, 0xdb3074, 4) = phi((ram, 0xdb3074, 4), (ram, 0xdb3074, 4), (ram, 0xdb3074, 4), (ram, 0xdb3074, 4)) | (ram, 0xdb3074, 4) | (ram, 0xdb3074, 4), (ram, 0xdb3074, 4), (ram, 0xdb3074, 4), (ram, 0... | inferred |
| 264 | 0x7a4fb8 | (ram, 0xdb3078, 4) = phi((ram, 0xdb3078, 4), (ram, 0xdb3078, 4), (ram, 0xdb3078, 4), (ram, 0xdb3078, 4)) | (ram, 0xdb3078, 4) | (ram, 0xdb3078, 4), (ram, 0xdb3078, 4), (ram, 0xdb3078, 4), (ram, 0... | inferred |
| 265 | 0x7a4fb8 | (ram, 0x98dcc0, 4) = phi((ram, 0x98dcc0, 4), (ram, 0x98dcc0, 4), (ram, 0x98dcc0, 4), (ram, 0x98dcc0, 4)) | (ram, 0x98dcc0, 4) | (ram, 0x98dcc0, 4), (ram, 0x98dcc0, 4), (ram, 0x98dcc0, 4), (ram, 0... | inferred |
| 266 | 0x7a4fb8 | (ram, 0x98dcc4, 4) = phi((ram, 0x98dcc4, 4), (ram, 0x98dcc4, 4), (ram, 0x98dcc4, 4), (ram, 0x98dcc4, 4)) | (ram, 0x98dcc4, 4) | (ram, 0x98dcc4, 4), (ram, 0x98dcc4, 4), (ram, 0x98dcc4, 4), (ram, 0... | inferred |
| 267 | 0x7a4fb8 | (ram, 0x98dcc8, 4) = phi((ram, 0x98dcc8, 4), (ram, 0x98dcc8, 4), (ram, 0x98dcc8, 4), (ram, 0x98dcc8, 4)) | (ram, 0x98dcc8, 4) | (ram, 0x98dcc8, 4), (ram, 0x98dcc8, 4), (ram, 0x98dcc8, 4), (ram, 0... | inferred |
| 268 | 0x7a4fb8 | (ram, 0x98dccc, 4) = phi((ram, 0x98dccc, 4), (ram, 0x98dccc, 4), (ram, 0x98dccc, 4), (ram, 0x98dccc, 4)) | (ram, 0x98dccc, 4) | (ram, 0x98dccc, 4), (ram, 0x98dccc, 4), (ram, 0x98dccc, 4), (ram, 0... | inferred |
| 269 | 0x7a4fb8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 270 | 0x7a4fc4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100001fc, 8) | exact |
| 271 | 0x7a4fc4 | (unique, 0x1000016d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 272 | 0x7a4fc4 | (unique, 0x100001fc, 8) = ptrsub((unique, 0x1a5b00, 8), (const, 0x0, 8)) | (unique, 0x100001fc, 8) | (unique, 0x1a5b00, 8), (const, 0x0, 8) | inferred |
| 273 | 0x7a4fc4 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x1000016d, 8), (register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x1000016d, 8), (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 274 | 0x7a4fc8 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 275 | 0x7a4fcc | if ((register, 0x100, 1)) goto (ram, 0x7a4ff4, 1) |  | (ram, 0x7a4ff4, 1), (register, 0x100, 1) | inferred |
| 276 | 0x7a4fd4 | (register, 0x5080, 4) = float_mult((register, 0x5020, 4), (unique, 0x1000020f, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (unique, 0x1000020f, 4) | inferred |
| 277 | 0x7a4fd8 | (register, 0x100, 1) = float_lessequal((register, 0x5080, 4), (ram, 0xdb3074, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (ram, 0xdb3074, 4) | inferred |
| 278 | 0x7a4fdc | if ((register, 0x100, 1)) goto (ram, 0x7a4ff4, 1) |  | (ram, 0x7a4ff4, 1), (register, 0x100, 1) | inferred |
| 279 | 0x7a4fe8 | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (ram, 0xdb3074, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (ram, 0xdb3074, 4) | inferred |
| 280 | 0x7a4fec | (register, 0x5020, 4) = float_div((unique, 0x100000b9, 4), (const, 0x3d4ccccd, 4)) | (register, 0x5020, 4) | (unique, 0x100000b9, 4), (const, 0x3d4ccccd, 4) | inferred |
| 281 | 0x7a4ff0 | branch((ram, 0x7a501c, 1)) |  | (ram, 0x7a501c, 1) | inferred |
| 282 | 0x7a4ff8 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 283 | 0x7a4ff8 | if ((unique, 0x2b00, 1)) goto (ram, 0x7a502c, 1) |  | (ram, 0x7a502c, 1), (unique, 0x2b00, 1) | inferred |
| 284 | 0x7a5000 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (unique, 0x1000020f, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x1000020f, 4) | inferred |
| 285 | 0x7a5008 | (unique, 0x2b00, 1) = float_lessequal((ram, 0xdb3074, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (ram, 0xdb3074, 4), (register, 0x5020, 4) | inferred |
| 286 | 0x7a5008 | if ((unique, 0x2b00, 1)) goto (ram, 0x7a502c, 1) |  | (ram, 0x7a502c, 1), (unique, 0x2b00, 1) | inferred |
| 287 | 0x7a5014 | (register, 0x5020, 4) = float_sub((ram, 0xdb3074, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (ram, 0xdb3074, 4), (register, 0x5020, 4) | inferred |
| 288 | 0x7a501c | (unique, 0x100000b9, 4) = phi((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x100000b9, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 289 | 0x7a5020 | (unique, 0x1000023b, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (const, 0x3f800000, 4)) | (unique, 0x1000023b, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 290 | 0x7a5020 | (register, 0x5020, 4) = cast((unique, 0x1000023b, 4)) | (register, 0x5020, 4) | (unique, 0x1000023b, 4) | inferred |
| 291 | 0x7a5024 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 292 | 0x7a5024 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 293 | 0x7a502c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 294 | 0x7a502c | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 295 | 0x7a502c | (ram, 0xdb3070, 4) = copy((ram, 0xdb3070, 4)) | (ram, 0xdb3070, 4) | (ram, 0xdb3070, 4) | inferred |
| 296 | 0x7a502c | (ram, 0xdb3070, 4) = copy((register, 0x5000, 4)) | (ram, 0xdb3070, 4) | (register, 0x5000, 4) | inferred |
| 297 | 0x7a502c | (ram, 0xdb3074, 4) = copy((ram, 0xdb3074, 4)) | (ram, 0xdb3074, 4) | (ram, 0xdb3074, 4) | inferred |
| 298 | 0x7a502c | (ram, 0xdb3074, 4) = copy((ram, 0xdb3074, 4)) | (ram, 0xdb3074, 4) | (ram, 0xdb3074, 4) | inferred |
| 299 | 0x7a502c | (ram, 0xdb3078, 4) = copy((ram, 0xdb3078, 4)) | (ram, 0xdb3078, 4) | (ram, 0xdb3078, 4) | inferred |
| 300 | 0x7a502c | (ram, 0xdb3078, 4) = copy((ram, 0xdb3078, 4)) | (ram, 0xdb3078, 4) | (ram, 0xdb3078, 4) | inferred |
| 301 | 0x7a502c | (ram, 0x98dcc0, 4) = copy((ram, 0x98dcc0, 4)) | (ram, 0x98dcc0, 4) | (ram, 0x98dcc0, 4) | inferred |
| 302 | 0x7a502c | (ram, 0x98dcc0, 4) = copy((ram, 0x98dcc0, 4)) | (ram, 0x98dcc0, 4) | (ram, 0x98dcc0, 4) | inferred |
| 303 | 0x7a502c | (ram, 0x98dcc4, 4) = copy((ram, 0x98dcc4, 4)) | (ram, 0x98dcc4, 4) | (ram, 0x98dcc4, 4) | inferred |
| 304 | 0x7a502c | (ram, 0x98dcc4, 4) = copy((ram, 0x98dcc4, 4)) | (ram, 0x98dcc4, 4) | (ram, 0x98dcc4, 4) | inferred |
| 305 | 0x7a502c | (ram, 0x98dcc8, 4) = copy((ram, 0x98dcc8, 4)) | (ram, 0x98dcc8, 4) | (ram, 0x98dcc8, 4) | inferred |
| 306 | 0x7a502c | (ram, 0x98dcc8, 4) = copy((ram, 0x98dcc8, 4)) | (ram, 0x98dcc8, 4) | (ram, 0x98dcc8, 4) | inferred |
| 307 | 0x7a502c | (ram, 0x98dccc, 4) = copy((ram, 0x98dccc, 4)) | (ram, 0x98dccc, 4) | (ram, 0x98dccc, 4) | inferred |
| 308 | 0x7a502c | (ram, 0x98dccc, 4) = copy((ram, 0x98dccc, 4)) | (ram, 0x98dccc, 4) | (ram, 0x98dccc, 4) | inferred |
| 309 | 0x7a502c | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 310 | 0x7a502c | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 311 | 0x7a502c | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 312 | 0x7a502c | (ram, 0xdb3070, 4) = copy((ram, 0xdb3070, 4)) | (ram, 0xdb3070, 4) | (ram, 0xdb3070, 4) | inferred |
| 313 | 0x7a502c | (ram, 0xdb3074, 4) = copy((ram, 0xdb3074, 4)) | (ram, 0xdb3074, 4) | (ram, 0xdb3074, 4) | inferred |
| 314 | 0x7a502c | (ram, 0xdb3078, 4) = copy((ram, 0xdb3078, 4)) | (ram, 0xdb3078, 4) | (ram, 0xdb3078, 4) | inferred |
| 315 | 0x7a502c | (ram, 0x98dcc0, 4) = copy((ram, 0x98dcc0, 4)) | (ram, 0x98dcc0, 4) | (ram, 0x98dcc0, 4) | inferred |
| 316 | 0x7a502c | (ram, 0x98dcc4, 4) = copy((ram, 0x98dcc4, 4)) | (ram, 0x98dcc4, 4) | (ram, 0x98dcc4, 4) | inferred |
| 317 | 0x7a502c | (ram, 0x98dcc8, 4) = copy((ram, 0x98dcc8, 4)) | (ram, 0x98dcc8, 4) | (ram, 0x98dcc8, 4) | inferred |
| 318 | 0x7a502c | (ram, 0x98dccc, 4) = copy((ram, 0x98dccc, 4)) | (ram, 0x98dccc, 4) | (ram, 0x98dccc, 4) | inferred |
| 319 | 0x7a502c | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 320 | 0x7a502c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 321 | 0x7a502c | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 322 | 0x7a502c | (ram, 0xdb3070, 4) = copy((ram, 0xdb3070, 4)) | (ram, 0xdb3070, 4) | (ram, 0xdb3070, 4) | inferred |
| 323 | 0x7a502c | (ram, 0xdb3074, 4) = copy((ram, 0xdb3074, 4)) | (ram, 0xdb3074, 4) | (ram, 0xdb3074, 4) | inferred |
| 324 | 0x7a502c | (ram, 0xdb3078, 4) = copy((ram, 0xdb3078, 4)) | (ram, 0xdb3078, 4) | (ram, 0xdb3078, 4) | inferred |
| 325 | 0x7a502c | (ram, 0x98dcc0, 4) = copy((ram, 0x98dcc0, 4)) | (ram, 0x98dcc0, 4) | (ram, 0x98dcc0, 4) | inferred |
| 326 | 0x7a502c | (ram, 0x98dcc4, 4) = copy((ram, 0x98dcc4, 4)) | (ram, 0x98dcc4, 4) | (ram, 0x98dcc4, 4) | inferred |
| 327 | 0x7a502c | (ram, 0x98dcc8, 4) = copy((ram, 0x98dcc8, 4)) | (ram, 0x98dcc8, 4) | (ram, 0x98dcc8, 4) | inferred |
| 328 | 0x7a502c | (ram, 0x98dccc, 4) = copy((ram, 0x98dccc, 4)) | (ram, 0x98dccc, 4) | (ram, 0x98dccc, 4) | inferred |
| 329 | 0x7a502c | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 330 | 0x7a502c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 331 | 0x7a502c | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 332 | 0x7a502c | (ram, 0xdb3070, 4) = copy((unique, 0x10000198, 4)) | (ram, 0xdb3070, 4) | (unique, 0x10000198, 4) | inferred |
| 333 | 0x7a502c | (ram, 0xdb3074, 4) = copy((unique, 0x1000017d, 4)) | (ram, 0xdb3074, 4) | (unique, 0x1000017d, 4) | inferred |
| 334 | 0x7a502c | (ram, 0xdb3078, 4) = copy((unique, 0x10000194, 4)) | (ram, 0xdb3078, 4) | (unique, 0x10000194, 4) | inferred |
| 335 | 0x7a502c | (ram, 0x98dcc0, 4) = copy((unique, 0x100001ac, 4)) | (ram, 0x98dcc0, 4) | (unique, 0x100001ac, 4) | inferred |
| 336 | 0x7a502c | (ram, 0x98dcc4, 4) = copy((unique, 0x100001a8, 4)) | (ram, 0x98dcc4, 4) | (unique, 0x100001a8, 4) | inferred |
| 337 | 0x7a502c | (ram, 0x98dcc8, 4) = copy((unique, 0x100001a4, 4)) | (ram, 0x98dcc8, 4) | (unique, 0x100001a4, 4) | inferred |
| 338 | 0x7a502c | (ram, 0x98dccc, 4) = copy((unique, 0x100001a0, 4)) | (ram, 0x98dccc, 4) | (unique, 0x100001a0, 4) | inferred |
| 339 | 0x7a502c | (ram, 0xcdc580, 4) = copy((unique, 0x1000019c, 4)) | (ram, 0xcdc580, 4) | (unique, 0x1000019c, 4) | inferred |
| 340 | 0x7a502c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 341 | 0x7a502c | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 342 | 0x7a502c | (ram, 0xdb3070, 4) = copy((unique, 0x10000198, 4)) | (ram, 0xdb3070, 4) | (unique, 0x10000198, 4) | inferred |
| 343 | 0x7a502c | (ram, 0xdb3074, 4) = copy((unique, 0x1000017d, 4)) | (ram, 0xdb3074, 4) | (unique, 0x1000017d, 4) | inferred |
| 344 | 0x7a502c | (ram, 0xdb3078, 4) = copy((unique, 0x10000194, 4)) | (ram, 0xdb3078, 4) | (unique, 0x10000194, 4) | inferred |
| 345 | 0x7a502c | (ram, 0x98dcc0, 4) = copy((unique, 0x100001ac, 4)) | (ram, 0x98dcc0, 4) | (unique, 0x100001ac, 4) | inferred |
| 346 | 0x7a502c | (ram, 0x98dcc4, 4) = copy((unique, 0x100001a8, 4)) | (ram, 0x98dcc4, 4) | (unique, 0x100001a8, 4) | inferred |
| 347 | 0x7a502c | (ram, 0x98dcc8, 4) = copy((unique, 0x100001a4, 4)) | (ram, 0x98dcc8, 4) | (unique, 0x100001a4, 4) | inferred |
| 348 | 0x7a502c | (ram, 0x98dccc, 4) = copy((unique, 0x100001a0, 4)) | (ram, 0x98dccc, 4) | (unique, 0x100001a0, 4) | inferred |
| 349 | 0x7a502c | (ram, 0xcdc580, 4) = copy((unique, 0x1000019c, 4)) | (ram, 0xcdc580, 4) | (unique, 0x1000019c, 4) | inferred |
| 350 | 0x7a502c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | nFasterCheat | typedef uint8 uchar | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 54 | **Edges:** 77

```mermaid
flowchart TD
    BB0["Block 0\n0x7a4cb0\n0x7a4cc8"]
    BB1["Block 1\n0x7a4cc8\n0x7a4cc8"]
    BB2["Block 2\n0x7a502c\n0x7a502c"]
    BB3["Block 3\n0x7a4cd8\n0x7a4ce0"]
    BB4["Block 4\n0x7a502c\n0x7a502c"]
    BB5["Block 5\n0x7a4ce4\n0x7a4cfc"]
    BB6["Block 6\n0x7a4d00\n0x7a4d04"]
    BB7["Block 7\n0x7a4d08\n0x7a4d10"]
    BB8["Block 8\n0x7a4d18\n0x7a4d18"]
    BB9["Block 9\n0x7a4d1c\n0x7a4d28"]
    BB10["Block 10\n0x7a4d2c\n0x7a4d34"]
    BB11["Block 11\n0x7a4d38\n0x7a4d40"]
    BB12["Block 12\n0x7a4d70\n0x7a4d78"]
    BB13["Block 13\n0x7a4d84\n0x7a4d84"]
    BB14["Block 14\n0x7a4dc4\n0x7a4dc8"]
    BB15["Block 15\n0x7a4d88\n0x7a4dac"]
    BB16["Block 16\n0x7a4dcc\n0x7a4dcc"]
    BB17["Block 17\n0x7a4db0\n0x7a4dbc"]
    BB18["Block 18\n0x7a4dbc\n0x7a4dbc"]
    BB19["Block 19\n0x7a4dd0\n0x7a4dd4"]
    BB20["Block 20\n0x7a4d7c\n0x7a4d80"]
    BB21["Block 21\n0x7a4dd8\n0x7a4dec"]
    BB22["Block 22\n0x7a4e0c\n0x7a4e20"]
    BB23["Block 23\n0x7a4e20\n0x7a4e20"]
    BB24["Block 24\n0x7a4df0\n0x7a4e08"]
    BB25["Block 25\n0x7a4e24\n0x7a4e5c"]
    BB26["Block 26\n0x7a4e60\n0x7a4e60"]
    BB27["Block 27\n0x7a4e64\n0x7a4e68"]
    BB28["Block 28\n0x7a4e9c\n0x7a4edc"]
    BB29["Block 29\n0x7a4e6c\n0x7a4e70"]
    BB30["Block 30\n0x7a4ee0\n0x7a4f00"]
    BB31["Block 31\n0x7a4e74\n0x7a4e74"]
    BB32["Block 32\n0x7a4f04\n0x7a4f14"]
    BB33["Block 33\n0x7a4e78\n0x7a4e98"]
    BB34["Block 34\n0x7a4f18\n0x7a4f2c"]
    BB35["Block 35\n0x7a4f3c\n0x7a4f40"]
    BB36["Block 36\n0x7a4f44\n0x7a4f48"]
    BB37["Block 37\n0x7a4f30\n0x7a4f38"]
    BB38["Block 38\n0x7a4f4c\n0x7a4f50"]
    BB39["Block 39\n0x7a4f54\n0x7a4f88"]
    BB40["Block 40\n0x7a4f88\n0x7a4f88"]
    BB41["Block 41\n0x7a4f8c\n0x7a4f9c"]
    BB42["Block 42\n0x7a4f9c\n0x7a4f9c"]
    BB43["Block 43\n0x7a4fa0\n0x7a4fb4"]
    BB44["Block 44\n0x7a4fb8\n0x7a4fcc"]
    BB45["Block 45\n0x7a4fd0\n0x7a4fdc"]
    BB46["Block 46\n0x7a4ff4\n0x7a4ff8"]
    BB47["Block 47\n0x7a502c\n0x7a502c"]
    BB48["Block 48\n0x7a4ffc\n0x7a5008"]
    BB49["Block 49\n0x7a502c\n0x7a502c"]
    BB50["Block 50\n0x7a500c\n0x7a5018"]
    BB51["Block 51\n0x7a4fe0\n0x7a4ff0"]
    BB52["Block 52\n0x7a501c\n0x7a502c"]
    BB53["Block 53\n0x7a4d44\n0x7a4d68"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB49
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB49
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB53
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB53
    BB7 -->|"branch true"| BB12
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB12
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB53
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB53
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB20
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB21
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB24
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB44
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB44
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB44
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB34
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB37
    BB35 -->|"branch false"| BB39
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB46
    BB45 -->|"branch false"| BB51
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB49
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB50 -->|"fallthrough"| BB52
    BB51 -->|"fallthrough"| BB52
    BB53 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a4cb0 | 0x7a4cc8 | 0 | 1 |
| 1 | 0x7a4cc8 | 0x7a4cc8 | 2 | 2 |
| 2 | 0x7a502c | 0x7a502c | 1 | 0 |
| 3 | 0x7a4cd8 | 0x7a4ce0 | 1 | 2 |
| 4 | 0x7a502c | 0x7a502c | 1 | 0 |
| 5 | 0x7a4ce4 | 0x7a4cfc | 1 | 2 |
| 6 | 0x7a4d00 | 0x7a4d04 | 1 | 2 |
| 7 | 0x7a4d08 | 0x7a4d10 | 1 | 2 |
| 8 | 0x7a4d18 | 0x7a4d18 | 1 | 2 |
| 9 | 0x7a4d1c | 0x7a4d28 | 1 | 2 |
| 10 | 0x7a4d2c | 0x7a4d34 | 1 | 2 |
| 11 | 0x7a4d38 | 0x7a4d40 | 1 | 2 |
| 12 | 0x7a4d70 | 0x7a4d78 | 4 | 2 |
| 13 | 0x7a4d84 | 0x7a4d84 | 1 | 2 |
| 14 | 0x7a4dc4 | 0x7a4dc8 | 1 | 1 |
| 15 | 0x7a4d88 | 0x7a4dac | 1 | 2 |
| 16 | 0x7a4dcc | 0x7a4dcc | 1 | 1 |
| 17 | 0x7a4db0 | 0x7a4dbc | 1 | 2 |
| 18 | 0x7a4dbc | 0x7a4dbc | 1 | 1 |
| 19 | 0x7a4dd0 | 0x7a4dd4 | 3 | 1 |
| 20 | 0x7a4d7c | 0x7a4d80 | 1 | 1 |
| 21 | 0x7a4dd8 | 0x7a4dec | 3 | 2 |
| 22 | 0x7a4e0c | 0x7a4e20 | 1 | 2 |
| 23 | 0x7a4e20 | 0x7a4e20 | 1 | 1 |
| 24 | 0x7a4df0 | 0x7a4e08 | 1 | 1 |
| 25 | 0x7a4e24 | 0x7a4e5c | 3 | 2 |
| 26 | 0x7a4e60 | 0x7a4e60 | 1 | 2 |
| 27 | 0x7a4e64 | 0x7a4e68 | 1 | 2 |
| 28 | 0x7a4e9c | 0x7a4edc | 1 | 1 |
| 29 | 0x7a4e6c | 0x7a4e70 | 1 | 2 |
| 30 | 0x7a4ee0 | 0x7a4f00 | 1 | 1 |
| 31 | 0x7a4e74 | 0x7a4e74 | 1 | 2 |
| 32 | 0x7a4f04 | 0x7a4f14 | 1 | 1 |
| 33 | 0x7a4e78 | 0x7a4e98 | 1 | 1 |
| 34 | 0x7a4f18 | 0x7a4f2c | 3 | 2 |
| 35 | 0x7a4f3c | 0x7a4f40 | 1 | 2 |
| 36 | 0x7a4f44 | 0x7a4f48 | 1 | 1 |
| 37 | 0x7a4f30 | 0x7a4f38 | 1 | 1 |
| 38 | 0x7a4f4c | 0x7a4f50 | 2 | 1 |
| 39 | 0x7a4f54 | 0x7a4f88 | 2 | 2 |
| 40 | 0x7a4f88 | 0x7a4f88 | 1 | 1 |
| 41 | 0x7a4f8c | 0x7a4f9c | 2 | 2 |
| 42 | 0x7a4f9c | 0x7a4f9c | 1 | 1 |
| 43 | 0x7a4fa0 | 0x7a4fb4 | 2 | 1 |
| 44 | 0x7a4fb8 | 0x7a4fcc | 4 | 2 |
| 45 | 0x7a4fd0 | 0x7a4fdc | 1 | 2 |
| 46 | 0x7a4ff4 | 0x7a4ff8 | 2 | 2 |
| 47 | 0x7a502c | 0x7a502c | 1 | 0 |
| 48 | 0x7a4ffc | 0x7a5008 | 1 | 2 |
| 49 | 0x7a502c | 0x7a502c | 1 | 0 |
| 50 | 0x7a500c | 0x7a5018 | 1 | 1 |
| 51 | 0x7a4fe0 | 0x7a4ff0 | 1 | 1 |
| 52 | 0x7a501c | 0x7a502c | 2 | 0 |
| 53 | 0x7a4d44 | 0x7a4d68 | 4 | 1 |

## Assembly CFG

**Basic Blocks:** 47 | **Edges:** 71

```mermaid
flowchart TD
    BB0["Block 0\n0x7a4cb0\n0x7a4ccb"]
    BB1["Block 1\n0x7a4ccc\n0x7a4cd7"]
    BB2["Block 2\n0x7a4cd8\n0x7a4ce3"]
    BB3["Block 3\n0x7a4ce4\n0x7a4cff"]
    BB4["Block 4\n0x7a4d00\n0x7a4d07"]
    BB5["Block 5\n0x7a4d08\n0x7a4d13"]
    BB6["Block 6\n0x7a4d14\n0x7a4d17"]
    BB7["Block 7\n0x7a4d18\n0x7a4d1b"]
    BB8["Block 8\n0x7a4d1c\n0x7a4d2b"]
    BB9["Block 9\n0x7a4d2c\n0x7a4d37"]
    BB10["Block 10\n0x7a4d38\n0x7a4d43"]
    BB11["Block 11\n0x7a4d44\n0x7a4d6b"]
    BB12["Block 12\n0x7a4d6c\n0x7a4d6f"]
    BB13["Block 13\n0x7a4d70\n0x7a4d7b"]
    BB14["Block 14\n0x7a4d7c\n0x7a4d83"]
    BB15["Block 15\n0x7a4d84\n0x7a4d87"]
    BB16["Block 16\n0x7a4d88\n0x7a4daf"]
    BB17["Block 17\n0x7a4db0\n0x7a4dc3"]
    BB18["Block 18\n0x7a4dc4\n0x7a4dcb"]
    BB19["Block 19\n0x7a4dcc\n0x7a4dcf"]
    BB20["Block 20\n0x7a4dd0\n0x7a4dd7"]
    BB21["Block 21\n0x7a4dd8\n0x7a4def"]
    BB22["Block 22\n0x7a4df0\n0x7a4e0b"]
    BB23["Block 23\n0x7a4e0c\n0x7a4e23"]
    BB24["Block 24\n0x7a4e24\n0x7a4e5f"]
    BB25["Block 25\n0x7a4e60\n0x7a4e63"]
    BB26["Block 26\n0x7a4e64\n0x7a4e6b"]
    BB27["Block 27\n0x7a4e6c\n0x7a4e73"]
    BB28["Block 28\n0x7a4e74\n0x7a4e77"]
    BB29["Block 29\n0x7a4e78\n0x7a4e9b"]
    BB30["Block 30\n0x7a4e9c\n0x7a4edf"]
    BB31["Block 31\n0x7a4ee0\n0x7a4f03"]
    BB32["Block 32\n0x7a4f04\n0x7a4f17"]
    BB33["Block 33\n0x7a4f18\n0x7a4f2f"]
    BB34["Block 34\n0x7a4f30\n0x7a4f3b"]
    BB35["Block 35\n0x7a4f3c\n0x7a4f43"]
    BB36["Block 36\n0x7a4f44\n0x7a4f4b"]
    BB37["Block 37\n0x7a4f4c\n0x7a4f53"]
    BB38["Block 38\n0x7a4f54\n0x7a4fb7"]
    BB39["Block 39\n0x7a4fb8\n0x7a4fcf"]
    BB40["Block 40\n0x7a4fd0\n0x7a4fdf"]
    BB41["Block 41\n0x7a4fe0\n0x7a4ff3"]
    BB42["Block 42\n0x7a4ff4\n0x7a4ffb"]
    BB43["Block 43\n0x7a4ffc\n0x7a500b"]
    BB44["Block 44\n0x7a500c\n0x7a501b"]
    BB45["Block 45\n0x7a501c\n0x7a502b"]
    BB46["Block 46\n0x7a502c\n0x7a502f"]
    BB0 -->|"CONDITIONAL JUMP"| BB46
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB46
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB13
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB2
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB46
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB21
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB20
    BB18 -->|"UNCONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB24
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB39
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB39
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB30
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB31
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB32
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB33
    BB30 -->|"UNCONDITIONAL JUMP"| BB39
    BB31 -->|"UNCONDITIONAL JUMP"| BB33
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB37
    BB35 -->|"CONDITIONAL JUMP"| BB38
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB42
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB45
    BB42 -->|"CONDITIONAL JUMP"| BB46
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB46
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a4cb0 | 0x7a4ccb | 7 |
| 1 | 0x7a4ccc | 0x7a4cd7 | 3 |
| 2 | 0x7a4cd8 | 0x7a4ce3 | 3 |
| 3 | 0x7a4ce4 | 0x7a4cff | 7 |
| 4 | 0x7a4d00 | 0x7a4d07 | 2 |
| 5 | 0x7a4d08 | 0x7a4d13 | 3 |
| 6 | 0x7a4d14 | 0x7a4d17 | 1 |
| 7 | 0x7a4d18 | 0x7a4d1b | 1 |
| 8 | 0x7a4d1c | 0x7a4d2b | 4 |
| 9 | 0x7a4d2c | 0x7a4d37 | 3 |
| 10 | 0x7a4d38 | 0x7a4d43 | 3 |
| 11 | 0x7a4d44 | 0x7a4d6b | 10 |
| 12 | 0x7a4d6c | 0x7a4d6f | 1 |
| 13 | 0x7a4d70 | 0x7a4d7b | 3 |
| 14 | 0x7a4d7c | 0x7a4d83 | 2 |
| 15 | 0x7a4d84 | 0x7a4d87 | 1 |
| 16 | 0x7a4d88 | 0x7a4daf | 10 |
| 17 | 0x7a4db0 | 0x7a4dc3 | 5 |
| 18 | 0x7a4dc4 | 0x7a4dcb | 2 |
| 19 | 0x7a4dcc | 0x7a4dcf | 1 |
| 20 | 0x7a4dd0 | 0x7a4dd7 | 2 |
| 21 | 0x7a4dd8 | 0x7a4def | 6 |
| 22 | 0x7a4df0 | 0x7a4e0b | 7 |
| 23 | 0x7a4e0c | 0x7a4e23 | 6 |
| 24 | 0x7a4e24 | 0x7a4e5f | 15 |
| 25 | 0x7a4e60 | 0x7a4e63 | 1 |
| 26 | 0x7a4e64 | 0x7a4e6b | 2 |
| 27 | 0x7a4e6c | 0x7a4e73 | 2 |
| 28 | 0x7a4e74 | 0x7a4e77 | 1 |
| 29 | 0x7a4e78 | 0x7a4e9b | 9 |
| 30 | 0x7a4e9c | 0x7a4edf | 17 |
| 31 | 0x7a4ee0 | 0x7a4f03 | 9 |
| 32 | 0x7a4f04 | 0x7a4f17 | 5 |
| 33 | 0x7a4f18 | 0x7a4f2f | 6 |
| 34 | 0x7a4f30 | 0x7a4f3b | 3 |
| 35 | 0x7a4f3c | 0x7a4f43 | 2 |
| 36 | 0x7a4f44 | 0x7a4f4b | 2 |
| 37 | 0x7a4f4c | 0x7a4f53 | 2 |
| 38 | 0x7a4f54 | 0x7a4fb7 | 25 |
| 39 | 0x7a4fb8 | 0x7a4fcf | 6 |
| 40 | 0x7a4fd0 | 0x7a4fdf | 4 |
| 41 | 0x7a4fe0 | 0x7a4ff3 | 5 |
| 42 | 0x7a4ff4 | 0x7a4ffb | 2 |
| 43 | 0x7a4ffc | 0x7a500b | 4 |
| 44 | 0x7a500c | 0x7a501b | 4 |
| 45 | 0x7a501c | 0x7a502b | 4 |
| 46 | 0x7a502c | 0x7a502f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 5 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 15 | 19 |
| 12 | 20 |
| 12 | 21 |
| 21 | 22 |
| 22 | 23 |
| 21 | 24 |
| 21 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 31 | 33 |
| 29 | 34 |
| 34 | 35 |
| 35 | 36 |
| 34 | 37 |
| 34 | 38 |
| 34 | 39 |
| 39 | 40 |
| 39 | 41 |
| 41 | 42 |
| 41 | 43 |
| 25 | 44 |
| 44 | 45 |
| 44 | 46 |
| 46 | 48 |
| 1 | 49 |
| 48 | 50 |
| 45 | 51 |
| 44 | 52 |
| 5 | 53 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nCurrentGear | uint8 * |
| parameter | fThrottleSetting | float * |
| parameter | v | float * |
| parameter | fGearChangeCount | float * |
| parameter | pEngineForce | float * |
| parameter | this | cTransmission * |
| parameter | pEngineRevs | float * |
| parameter | nFasterCheat | typedef uint8 uchar |
| parameter | nDriveWheelsOnGround | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x4010, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0x10000181, 8) |
| global_write | addr: (unique, 0x10000189, 8) |
| global_write | addr: (unique, 0x10000189, 8) |
| global_write | addr: (unique, 0x10000181, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    CalculateDriveAcceleration["CalculateDriveAcceleration"]
    CalculateDriveAcceleration_caller["CalculateDriveAcceleration"]
    CalculateDriveAcceleration_caller --> CalculateDriveAcceleration
    None_callee[""]
    CalculateDriveAcceleration -->|"call"| None_callee
    None_callee[""]
    CalculateDriveAcceleration -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CalculateDriveAcceleration` | `cTransmission` | `0x32abd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7a4ed0` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7a5020` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946698` | — | — | DATA | No | Yes |
| `0x32abdc` | cTransmission::CalculateDriveAcceleration | cTransmission | COMPUTED_CALL | Yes | Yes |
| `0x885730` | — | — | INDIRECTION | No | Yes |
| `0x906570` | — | — | DATA | No | Yes |

## Class Context: `cTransmission`

```mermaid
classDiagram
    class cTransmission {
        tGearRatio[6] m_GearRatio
        char m_nDriveType
        char m_nEngineType
        uint8 m_nNumberOfGears
        uint32 m_nFlags
        CalculateDriveAcceleration()
        CalculateGearForSimpleCar()
        cTransmission()
        InitGearRatios()
        cTransmission()
    }
    note "No inheritance relations found"
```

