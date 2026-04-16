# Function: `UpdateStatsWhenCycling`

> **Qualified Name:** `CStats::UpdateStatsWhenCycling`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fecf0` |
| **Signature** | `void UpdateStatsWhenCycling(bool bSprinting, CBmx * pBmx)` |
| **Return Type** | `void` |
| **Namespace** | `CStats` |
| **Class** | `CStats` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 174 |
| **Body Range** | `0x5fecf0` .. `0x5fefa7` |

## Function Metadata

**Comment:**

Stats.cpp:2581
DWARF DIE: a9d9ab
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5fecf0
 * Qualified namespace: CStats
 * Class / struct (namespace): CStats
 * Signature: void UpdateStatsWhenCycling(bool bSprinting, CBmx * pBmx)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdateFatAndMuscleStats @ 0x5fe7dc | CStats
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: CheckForStatsMessage @ 0x5fa85c | CStats
 * CALLEE: SetHelpMessageStatUpdate @ 0x330ab0 | CHud
 * TYPE: bool | bool
 * TYPE: float * | float
 * TYPE: CBmx * | CBmx
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Stats.cpp:2581
   DWARF DIE: a9d9ab
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStats::UpdateStatsWhenCycling(bool bSprinting,CBmx *pBmx)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (((pBmx->super_CBike).super_CVehicle.m_fGasPedal != 0.0) || (bSprinting)) {
    pfVar1 = StatReactionValue + 0x1b;
    if (!bSprinting) {
      pfVar1 = StatReactionValue + 0x1a;
    }
    UpdateFatAndMuscleStats((int)*pfVar1);
    if ((float)m_CycleStaminaCounter <= StatReactionValue[0x21] * 1000.0) {
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
      m_CycleStaminaCounter = m_CycleStaminaCounter + (int)((CTimer::ms_fTimeStep / 50.0) * 1000.0);
    }
    else {
      m_CycleStaminaCounter = 0;
                    /* Begin: inline void IncrementStat(UInt16 index, float amount) */
      if (0.0 < StatReactionValue[0]) {
                    /* Begin: inline void ProcessReactionStatsOnIncrement(UInt8 index)
                       Begin: inline float GetStatValue(UInt16 index) */
        StatTypesFloat[0x16] =
             (float)NEON_fminnm(StatReactionValue[0] + StatTypesFloat[0x16],0x447a0000);
        if (StatTypesInt[0x2d] < 0) {
                    /* Begin: inline void DecrementStat(UInt16 index, float amount) */
          StatTypesFloat[0x15] = StatTypesFloat[0x15] + -23.0;
                    /* Begin: inline float Max(float v1, float v2) */
          if (StatTypesFloat[0x15] <= 0.0) {
            StatTypesFloat[0x15] = 0.0;
          }
          CheckForStatsMessage(false);
        }
        CheckForStatsMessage(false);
      }
                    /* Begin: inline void DisplayScriptStatUpdateMessage(bool8 IncOrDec, UInt32
                       StatIndex, float fValue) */
                    /* Begin: inline float GetStatValue(UInt16 index) */
      if (((1.0 < StatReactionValue[0]) && (bShowUpdateStats != '\0')) &&
         (StatTypesFloat[0x16] < 1000.0)) {
        CHud::SetHelpMessageStatUpdate('\x01',0x16,StatReactionValue[0],1000.0);
      }
    }
  }
  if (StatReactionValue[0x27] * 1000.0 < (float)m_CycleSkillCounter) {
    m_CycleSkillCounter = 0;
                    /* Begin: inline void IncrementStat(UInt16 index, float amount) */
    if (0.0 < StatReactionValue[6]) {
      fVar2 = (float)NEON_fminnm((float)(StatTypesInt[0x6e] + (int)StatReactionValue[6]),0x447a0000)
      ;
      StatTypesInt[0x6e] = (Int32)fVar2;
      CheckForStatsMessage(false);
    }
                    /* Begin: inline void DisplayScriptStatUpdateMessage(bool8 IncOrDec, UInt32
                       StatIndex, float fValue) */
    if (bShowUpdateStats == '\0') {
      return;
    }
    if (StatReactionValue[6] <= 1.0) {
      return;
    }
                    /* Begin: inline float GetStatValue(UInt16 index) */
    if (999 < StatTypesInt[0x6e]) {
      return;
    }
    CHud::SetHelpMessageStatUpdate('\x01',0xe6,StatReactionValue[6],1000.0);
    return;
  }
                    /* Begin: lexical_block_5
                       Unresolved local var: float fIncMult@[???] */
  fVar2 = (pBmx->super_CBike).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.x;
  if ((pBmx->super_CBike).nNoOfContactWheels < 2) {
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    fVar3 = (pBmx->super_CBike).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
    fVar4 = (pBmx->super_CBike).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
    if (0.0025000002 < fVar3 * fVar3 + fVar2 * fVar2 + fVar4 * fVar4) {
      fVar2 = 3.0;
      goto LAB_005fef60;
    }
  }
  else {
    fVar3 = (pBmx->super_CBike).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
    fVar4 = (pBmx->super_CBike).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
  }
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  if (fVar3 * fVar3 + fVar2 * fVar2 + fVar4 * fVar4 <= 0.040000003) {
    return;
  }
  fVar2 = 1.5;
  if (!bSprinting) {
    fVar2 = 1.0;
  }
LAB_005fef60:
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
  m_CycleSkillCounter =
       m_CycleSkillCounter +
       (int)(fVar2 * (float)(uint)(int)((CTimer::ms_fTimeStep / 50.0) * 1000.0));
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5fed08` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x5fed08` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5fed08` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(unique, 0x100000c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5fed08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000014f, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5fed10` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 5 | `0x5fed14` | **CBRANCH** | `` | `(ram, 0x5fed1c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5fed18` | **CBRANCH** | `` | `(ram, 0x5fee38, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5fed28` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(const, 0x0, 8), (const, 0xcd5d20, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5fed28` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000bf, 8), (const, 0x1b, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x5fed2c` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(const, 0x0, 8), (const, 0xcd5d20, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5fed2c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000b7, 8), (const, 0x1a, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x5fed30` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000097, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5fed30` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002c3, 8), (unique, 0x100002cb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x5fed30` | **BOOL_NEGATE** | `(unique, 0x10000097, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 14 | `0x5fed30` | **COPY** | `(unique, 0x100002c3, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 15 | `0x5fed30` | **COPY** | `(unique, 0x100002cb, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 16 | `0x5fed34` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 17 | `0x5fed38` | **TRUNC** | `(register, 0x4000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 18 | `0x5fed3c` | **CALL** | `` | `(ram, 0x5fe7dc, 8), (register, 0x4000, 4)` | Direct function call |
| 19 | `0x5fed3c` | **INDIRECT** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5fed3c` | **INDIRECT** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5fed3c` | **INDIRECT** | `(ram, 0xcd58b4, 4)` | `(ram, 0xcd58b4, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5fed3c` | **INDIRECT** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5fed3c` | **INDIRECT** | `(ram, 0xcd5b5c, 4)` | `(ram, 0xcd5b5c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5fed3c` | **INDIRECT** | `(ram, 0xcd5d20, 4)` | `(ram, 0xcd5d20, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5fed3c` | **INDIRECT** | `(ram, 0xcd5d38, 4)` | `(ram, 0xcd5d38, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5fed3c` | **INDIRECT** | `(ram, 0xcd5da4, 4)` | `(ram, 0xcd5da4, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5fed3c` | **INDIRECT** | `(ram, 0xcd5dbc, 4)` | `(ram, 0xcd5dbc, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5fed3c` | **INDIRECT** | `(ram, 0xcd6b24, 4)` | `(ram, 0xcd6b24, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5fed3c` | **INDIRECT** | `(ram, 0xcd6b28, 4)` | `(ram, 0xcd6b28, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5fed3c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5fed58` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcd5da4, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 32 | `0x5fed5c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(ram, 0xcd6b24, 4)` | Zero-extend integer to a larger bit-width |
| 33 | `0x5fed5c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 34 | `0x5fed60` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 35 | `0x5fed64` | **CBRANCH** | `` | `(ram, 0x5fee10, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 36 | `0x5fed6c` | **COPY** | `(ram, 0xcd6b24, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 37 | `0x5fed74` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (ram, 0xcd5d20, 4)` | Floating-point less-than |
| 38 | `0x5fed74` | **CBRANCH** | `` | `(ram, 0x5fedcc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 39 | `0x5fed8c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xcd5d20, 4), (ram, 0xcd58b4, 4)` | Floating-point addition |
| 40 | `0x5fed94` | **CALLOTHER** | `(unique, 0x100002d3, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x447a0000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 41 | `0x5fed94` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100002d3, 4)` | Type cast without changing bit representation |
| 42 | `0x5fed9c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xcd5a58, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 43 | `0x5fed9c` | **CBRANCH** | `` | `(ram, 0x5fedc0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 44 | `0x5fedac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xcd58b0, 4), (const, 0xc1b80000, 4)` | Floating-point addition |
| 45 | `0x5fedb4` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 46 | `0x5fedb4` | **CBRANCH** | `` | `(ram, 0x5fedb8, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 47 | `0x5fedb4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 48 | `0x5fedb8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x5fedbc` | **CALL** | `` | `(ram, 0x5fa85c, 8), (const, 0x0, 1)` | Direct function call |
| 50 | `0x5fedbc` | **INDIRECT** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5fedbc` | **INDIRECT** | `(ram, 0xcd58b0, 4)` | `(register, 0x5000, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5fedbc` | **INDIRECT** | `(ram, 0xcd58b4, 4)` | `(register, 0x5000, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5fedbc` | **INDIRECT** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5fedbc` | **INDIRECT** | `(ram, 0xcd5b5c, 4)` | `(ram, 0xcd5b5c, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5fedbc` | **INDIRECT** | `(ram, 0xcd5d20, 4)` | `(ram, 0xcd5d20, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5fedbc` | **INDIRECT** | `(ram, 0xcd5d38, 4)` | `(ram, 0xcd5d38, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5fedbc` | **INDIRECT** | `(ram, 0xcd5da4, 4)` | `(ram, 0xcd5da4, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5fedbc` | **INDIRECT** | `(ram, 0xcd5dbc, 4)` | `(ram, 0xcd5dbc, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5fedbc` | **INDIRECT** | `(ram, 0xcd6b24, 4)` | `(ram, 0xcd6b24, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5fedbc` | **INDIRECT** | `(ram, 0xcd6b28, 4)` | `(ram, 0xcd6b28, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5fedbc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5fedc0` | **MULTIEQUAL** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (ram, 0x986990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x5fedc0` | **MULTIEQUAL** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x5fedc0` | **MULTIEQUAL** | `(ram, 0xcd58b4, 4)` | `(register, 0x5000, 4), (ram, 0xcd58b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x5fedc0` | **MULTIEQUAL** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x5fedc0` | **MULTIEQUAL** | `(ram, 0xcd5b5c, 4)` | `(ram, 0xcd5b5c, 4), (ram, 0xcd5b5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x5fedc0` | **MULTIEQUAL** | `(ram, 0xcd5d20, 4)` | `(ram, 0xcd5d20, 4), (ram, 0xcd5d20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x5fedc0` | **MULTIEQUAL** | `(ram, 0xcd5d38, 4)` | `(ram, 0xcd5d38, 4), (ram, 0xcd5d38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x5fedc0` | **MULTIEQUAL** | `(ram, 0xcd5da4, 4)` | `(ram, 0xcd5da4, 4), (ram, 0xcd5da4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x5fedc0` | **MULTIEQUAL** | `(ram, 0xcd5dbc, 4)` | `(ram, 0xcd5dbc, 4), (ram, 0xcd5dbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x5fedc0` | **MULTIEQUAL** | `(ram, 0xcd6b24, 4)` | `(ram, 0xcd6b24, 4), (ram, 0xcd6b24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x5fedc0` | **MULTIEQUAL** | `(ram, 0xcd6b28, 4)` | `(ram, 0xcd6b28, 4), (ram, 0xcd6b28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x5fedc0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x5fedc4` | **CALL** | `` | `(ram, 0x5fa85c, 8), (const, 0x0, 1)` | Direct function call |
| 75 | `0x5fedc4` | **INDIRECT** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5fedc4` | **INDIRECT** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5fedc4` | **INDIRECT** | `(ram, 0xcd58b4, 4)` | `(ram, 0xcd58b4, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5fedc4` | **INDIRECT** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5fedc4` | **INDIRECT** | `(ram, 0xcd5b5c, 4)` | `(ram, 0xcd5b5c, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5fedc4` | **INDIRECT** | `(ram, 0xcd5d20, 4)` | `(ram, 0xcd5d20, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5fedc4` | **INDIRECT** | `(ram, 0xcd5d38, 4)` | `(ram, 0xcd5d38, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5fedc4` | **INDIRECT** | `(ram, 0xcd5da4, 4)` | `(ram, 0xcd5da4, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5fedc4` | **INDIRECT** | `(ram, 0xcd5dbc, 4)` | `(ram, 0xcd5dbc, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5fedc4` | **INDIRECT** | `(ram, 0xcd6b24, 4)` | `(ram, 0xcd6b24, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5fedc4` | **INDIRECT** | `(ram, 0xcd6b28, 4)` | `(ram, 0xcd6b28, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5fedc4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5fedcc` | **MULTIEQUAL** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (ram, 0x986990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x5fedcc` | **MULTIEQUAL** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x5fedcc` | **MULTIEQUAL** | `(ram, 0xcd58b4, 4)` | `(ram, 0xcd58b4, 4), (ram, 0xcd58b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x5fedcc` | **MULTIEQUAL** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x5fedcc` | **MULTIEQUAL** | `(ram, 0xcd5b5c, 4)` | `(ram, 0xcd5b5c, 4), (ram, 0xcd5b5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x5fedcc` | **MULTIEQUAL** | `(ram, 0xcd5d20, 4)` | `(ram, 0xcd5d20, 4), (ram, 0xcd5d20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x5fedcc` | **MULTIEQUAL** | `(ram, 0xcd5d38, 4)` | `(ram, 0xcd5d38, 4), (ram, 0xcd5d38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x5fedcc` | **MULTIEQUAL** | `(ram, 0xcd5da4, 4)` | `(ram, 0xcd5da4, 4), (ram, 0xcd5da4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x5fedcc` | **MULTIEQUAL** | `(ram, 0xcd5dbc, 4)` | `(ram, 0xcd5dbc, 4), (ram, 0xcd5dbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x5fedcc` | **MULTIEQUAL** | `(ram, 0xcd6b24, 4)` | `(ram, 0xcd6b24, 4), (ram, 0xcd6b24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x5fedcc` | **MULTIEQUAL** | `(ram, 0xcd6b28, 4)` | `(ram, 0xcd6b28, 4), (ram, 0xcd6b28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x5fedcc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x5fedd4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (ram, 0xcd5d20, 4)` | Floating-point less-than |
| 100 | `0x5fedd4` | **CBRANCH** | `` | `(ram, 0x5fee38, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 101 | `0x5fede4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x986990, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 102 | `0x5fede4` | **CBRANCH** | `` | `(ram, 0x5fee38, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 103 | `0x5fedf4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(ram, 0xcd58b4, 4), (const, 0x447a0000, 4)` | Floating-point less-than |
| 104 | `0x5fedf8` | **CBRANCH** | `` | `(ram, 0x5fee38, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 105 | `0x5fee08` | **CALL** | `` | `(ram, 0x330ab0, 8), (const, 0x1, 1), (const, 0x16, 2), (ram, 0xcd5d20...` | Direct function call |
| 106 | `0x5fee08` | **INDIRECT** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5fee08` | **INDIRECT** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5fee08` | **INDIRECT** | `(ram, 0xcd58b4, 4)` | `(ram, 0xcd58b4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5fee08` | **INDIRECT** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5fee08` | **INDIRECT** | `(ram, 0xcd5b5c, 4)` | `(ram, 0xcd5b5c, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5fee08` | **INDIRECT** | `(ram, 0xcd5d20, 4)` | `(ram, 0xcd5d20, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5fee08` | **INDIRECT** | `(ram, 0xcd5d38, 4)` | `(ram, 0xcd5d38, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5fee08` | **INDIRECT** | `(ram, 0xcd5da4, 4)` | `(ram, 0xcd5da4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5fee08` | **INDIRECT** | `(ram, 0xcd5dbc, 4)` | `(ram, 0xcd5dbc, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5fee08` | **INDIRECT** | `(ram, 0xcd6b24, 4)` | `(ram, 0xcd6b24, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5fee08` | **INDIRECT** | `(ram, 0xcd6b28, 4)` | `(ram, 0xcd6b28, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5fee08` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5fee0c` | **BRANCH** | `` | `(ram, 0x5fee38, 1)` | Unconditional jump to target address |
| 119 | `0x5fee24` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 120 | `0x5fee28` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 121 | `0x5fee2c` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 122 | `0x5fee30` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcd6b24, 4), (register, 0x4050, 4)` | Integer addition |
| 123 | `0x5fee38` | **MULTIEQUAL** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x5fee38` | **MULTIEQUAL** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x5fee38` | **MULTIEQUAL** | `(ram, 0xcd58b4, 4)` | `(ram, 0xcd58b4, 4), (ram, 0xcd58b4, 4), (ram, 0xcd58b4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x5fee38` | **MULTIEQUAL** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x5fee38` | **MULTIEQUAL** | `(ram, 0xcd5b5c, 4)` | `(ram, 0xcd5b5c, 4), (ram, 0xcd5b5c, 4), (ram, 0xcd5b5c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x5fee38` | **MULTIEQUAL** | `(ram, 0xcd5d20, 4)` | `(ram, 0xcd5d20, 4), (ram, 0xcd5d20, 4), (ram, 0xcd5d20, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x5fee38` | **MULTIEQUAL** | `(ram, 0xcd5d38, 4)` | `(ram, 0xcd5d38, 4), (ram, 0xcd5d38, 4), (ram, 0xcd5d38, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x5fee38` | **MULTIEQUAL** | `(ram, 0xcd5da4, 4)` | `(ram, 0xcd5da4, 4), (ram, 0xcd5da4, 4), (ram, 0xcd5da4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x5fee38` | **MULTIEQUAL** | `(ram, 0xcd5dbc, 4)` | `(ram, 0xcd5dbc, 4), (ram, 0xcd5dbc, 4), (ram, 0xcd5dbc, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x5fee38` | **MULTIEQUAL** | `(ram, 0xcd6b24, 4)` | `(ram, 0xcd6b24, 4), (ram, 0xcd6b24, 4), (ram, 0xcd6b24, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x5fee38` | **MULTIEQUAL** | `(ram, 0xcd6b28, 4)` | `(ram, 0xcd6b28, 4), (ram, 0xcd6b28, 4), (ram, 0xcd6b28, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x5fee38` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x5fee58` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(ram, 0xcd6b28, 4)` | Zero-extend integer to a larger bit-width |
| 136 | `0x5fee58` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 137 | `0x5fee5c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcd5dbc, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 138 | `0x5fee60` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 139 | `0x5fee64` | **CBRANCH** | `` | `(ram, 0x5feef8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 140 | `0x5fee6c` | **COPY** | `(ram, 0xcd6b28, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 141 | `0x5fee74` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (ram, 0xcd5d38, 4)` | Floating-point less-than |
| 142 | `0x5fee74` | **CBRANCH** | `` | `(ram, 0x5feea8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 143 | `0x5fee80` | **TRUNC** | `(register, 0x4050, 4)` | `(ram, 0xcd5d38, 4)` | P-code operation |
| 144 | `0x5fee8c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcd5b5c, 4), (register, 0x4050, 4)` | Integer addition |
| 145 | `0x5fee90` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x23d00, 4)` | P-code operation |
| 146 | `0x5fee94` | **CALLOTHER** | `(unique, 0x100002d7, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x447a0000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 147 | `0x5fee94` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100002d7, 4)` | Type cast without changing bit representation |
| 148 | `0x5fee98` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 149 | `0x5feea0` | **CALL** | `` | `(ram, 0x5fa85c, 8), (const, 0x0, 1)` | Direct function call |
| 150 | `0x5feea0` | **INDIRECT** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x5feea0` | **INDIRECT** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5feea0` | **INDIRECT** | `(ram, 0xcd58b4, 4)` | `(ram, 0xcd58b4, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5feea0` | **INDIRECT** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5feea0` | **INDIRECT** | `(ram, 0xcd5b5c, 4)` | `(register, 0x4048, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x5feea0` | **INDIRECT** | `(ram, 0xcd5d20, 4)` | `(ram, 0xcd5d20, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5feea0` | **INDIRECT** | `(ram, 0xcd5d38, 4)` | `(ram, 0xcd5d38, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5feea0` | **INDIRECT** | `(ram, 0xcd5da4, 4)` | `(ram, 0xcd5da4, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5feea0` | **INDIRECT** | `(ram, 0xcd5dbc, 4)` | `(ram, 0xcd5dbc, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5feea0` | **INDIRECT** | `(ram, 0xcd6b24, 4)` | `(ram, 0xcd6b24, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5feea0` | **INDIRECT** | `(ram, 0xcd6b28, 4)` | `(ram, 0xcd6b28, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5feea0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5feea8` | **MULTIEQUAL** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (ram, 0x986990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x5feea8` | **MULTIEQUAL** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x5feea8` | **MULTIEQUAL** | `(ram, 0xcd58b4, 4)` | `(ram, 0xcd58b4, 4), (ram, 0xcd58b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x5feea8` | **MULTIEQUAL** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x5feea8` | **MULTIEQUAL** | `(ram, 0xcd5b5c, 4)` | `(ram, 0xcd5b5c, 4), (ram, 0xcd5b5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x5feea8` | **MULTIEQUAL** | `(ram, 0xcd5d20, 4)` | `(ram, 0xcd5d20, 4), (ram, 0xcd5d20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x5feea8` | **MULTIEQUAL** | `(ram, 0xcd5d38, 4)` | `(ram, 0xcd5d38, 4), (ram, 0xcd5d38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x5feea8` | **MULTIEQUAL** | `(ram, 0xcd5da4, 4)` | `(ram, 0xcd5da4, 4), (ram, 0xcd5da4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x5feea8` | **MULTIEQUAL** | `(ram, 0xcd5dbc, 4)` | `(ram, 0xcd5dbc, 4), (ram, 0xcd5dbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x5feea8` | **MULTIEQUAL** | `(ram, 0xcd6b24, 4)` | `(ram, 0xcd6b24, 4), (ram, 0xcd6b24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x5feea8` | **MULTIEQUAL** | `(ram, 0xcd6b28, 4)` | `(ram, 0xcd6b28, 4), (ram, 0xcd6b28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x5feea8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x5feeb4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x986990, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 175 | `0x5feeb4` | **CBRANCH** | `` | `(ram, 0x5fef94, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 176 | `0x5feec0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(ram, 0xcd5d38, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 177 | `0x5feec0` | **CBRANCH** | `` | `(ram, 0x5fef94, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 178 | `0x5feed4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x3e7, 4), (ram, 0xcd5b5c, 4)` | Signed integer less-than (<) |
| 179 | `0x5feed4` | **CBRANCH** | `` | `(ram, 0x5fef94, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 180 | `0x5feef4` | **CALL** | `` | `(ram, 0x330ab0, 8), (const, 0x1, 1), (const, 0xe6, 2), (ram, 0xcd5d38...` | Direct function call |
| 181 | `0x5feef4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 182 | `0x5feef4` | **INDIRECT** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x5feef4` | **COPY** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1)` | Direct copy/assignment of a value |
| 184 | `0x5feef4` | **INDIRECT** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x5feef4` | **COPY** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4)` | Direct copy/assignment of a value |
| 186 | `0x5feef4` | **INDIRECT** | `(ram, 0xcd58b4, 4)` | `(ram, 0xcd58b4, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x5feef4` | **COPY** | `(ram, 0xcd58b4, 4)` | `(ram, 0xcd58b4, 4)` | Direct copy/assignment of a value |
| 188 | `0x5feef4` | **INDIRECT** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x5feef4` | **COPY** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4)` | Direct copy/assignment of a value |
| 190 | `0x5feef4` | **INDIRECT** | `(ram, 0xcd5b5c, 4)` | `(ram, 0xcd5b5c, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x5feef4` | **COPY** | `(ram, 0xcd5b5c, 4)` | `(ram, 0xcd5b5c, 4)` | Direct copy/assignment of a value |
| 192 | `0x5feef4` | **INDIRECT** | `(ram, 0xcd5d20, 4)` | `(ram, 0xcd5d20, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5feef4` | **COPY** | `(ram, 0xcd5d20, 4)` | `(ram, 0xcd5d20, 4)` | Direct copy/assignment of a value |
| 194 | `0x5feef4` | **INDIRECT** | `(ram, 0xcd5d38, 4)` | `(ram, 0xcd5d38, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5feef4` | **COPY** | `(ram, 0xcd5d38, 4)` | `(ram, 0xcd5d38, 4)` | Direct copy/assignment of a value |
| 196 | `0x5feef4` | **INDIRECT** | `(ram, 0xcd5da4, 4)` | `(ram, 0xcd5da4, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x5feef4` | **COPY** | `(ram, 0xcd5da4, 4)` | `(ram, 0xcd5da4, 4)` | Direct copy/assignment of a value |
| 198 | `0x5feef4` | **INDIRECT** | `(ram, 0xcd5dbc, 4)` | `(ram, 0xcd5dbc, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x5feef4` | **COPY** | `(ram, 0xcd5dbc, 4)` | `(ram, 0xcd5dbc, 4)` | Direct copy/assignment of a value |
| 200 | `0x5feef4` | **INDIRECT** | `(ram, 0xcd6b24, 4)` | `(ram, 0xcd6b24, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x5feef4` | **COPY** | `(ram, 0xcd6b24, 4)` | `(ram, 0xcd6b24, 4)` | Direct copy/assignment of a value |
| 202 | `0x5feef4` | **INDIRECT** | `(ram, 0xcd6b28, 4)` | `(ram, 0xcd6b28, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x5feef4` | **COPY** | `(ram, 0xcd6b28, 4)` | `(ram, 0xcd6b28, 4)` | Direct copy/assignment of a value |
| 204 | `0x5feef4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x5feef4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 206 | `0x5feef8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 207 | `0x5feef8` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x5feef8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e7, 8), (const, 0xa08, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x5feefc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000167, 8)` | Load value from memory address |
| 210 | `0x5feefc` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x5feefc` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x5feefc` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(unique, 0x10000107, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x5feefc` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(unique, 0x100000f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x5feefc` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(unique, 0x1000016f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x5feefc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c7, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x5fef00` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Unsigned integer less-than (<) |
| 217 | `0x5fef04` | **CBRANCH** | `` | `(ram, 0x5fef30, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 218 | `0x5fef08` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 219 | `0x5fef08` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 220 | `0x5fef08` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x5fef08` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x5fef08` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(unique, 0x1000010f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x5fef08` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(unique, 0x1000011f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x5fef08` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(unique, 0x1000017f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x5fef08` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(unique, 0x1000018f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x5fef08` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(unique, 0x100001d7, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x5fef08` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(unique, 0x100001e7, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x5fef08` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(unique, 0x1000021f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x5fef08` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(unique, 0x1000022f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x5fef08` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000025f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x5fef08` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000026f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x5fef14` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 233 | `0x5fef18` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 234 | `0x5fef18` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 235 | `0x5fef1c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 236 | `0x5fef1c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 237 | `0x5fef24` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3b23d70b, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 238 | `0x5fef24` | **CBRANCH** | `` | `(ram, 0x5fef34, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 239 | `0x5fef28` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| 240 | `0x5fef2c` | **BRANCH** | `` | `(ram, 0x5fef60, 1)` | Unconditional jump to target address |
| 241 | `0x5fef30` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 242 | `0x5fef30` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 243 | `0x5fef30` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x5fef30` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x5fef30` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(unique, 0x1000012f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x5fef30` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(unique, 0x1000013f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x5fef30` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(unique, 0x1000019f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x5fef30` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(unique, 0x100001af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x5fef30` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(unique, 0x100001f7, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x5fef30` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(unique, 0x10000207, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x5fef30` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(unique, 0x1000023f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x5fef30` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(unique, 0x1000024f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x5fef30` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000027f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x5fef30` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000028f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x5fef34` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x5fef34` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x5fef3c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 258 | `0x5fef40` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 259 | `0x5fef40` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 260 | `0x5fef44` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 261 | `0x5fef44` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 262 | `0x5fef4c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3d23d70b, 4)` | Floating-point less-than-or-equal |
| 263 | `0x5fef4c` | **CBRANCH** | `` | `(ram, 0x5fef94, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 264 | `0x5fef58` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| 265 | `0x5fef5c` | **CBRANCH** | `` | `(ram, 0x5fef60, 1), (unique, 0x100000b6, 1)` | Conditional branch based on boolean condition |
| 266 | `0x5fef5c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 267 | `0x5fef5c` | **BOOL_NEGATE** | `(unique, 0x100000b6, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 268 | `0x5fef60` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x5fef74` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 270 | `0x5fef78` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 271 | `0x5fef7c` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 272 | `0x5fef80` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x100002db, 4)` | Zero-extend integer to a larger bit-width |
| 273 | `0x5fef80` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 274 | `0x5fef80` | **CAST** | `(unique, 0x100002db, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 275 | `0x5fef84` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 276 | `0x5fef88` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 277 | `0x5fef8c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcd6b28, 4), (register, 0x4050, 4)` | Integer addition |
| 278 | `0x5fef94` | **COPY** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1)` | Direct copy/assignment of a value |
| 279 | `0x5fef94` | **COPY** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4)` | Direct copy/assignment of a value |
| 280 | `0x5fef94` | **COPY** | `(ram, 0xcd58b4, 4)` | `(ram, 0xcd58b4, 4)` | Direct copy/assignment of a value |
| 281 | `0x5fef94` | **COPY** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4)` | Direct copy/assignment of a value |
| 282 | `0x5fef94` | **COPY** | `(ram, 0xcd5b5c, 4)` | `(ram, 0xcd5b5c, 4)` | Direct copy/assignment of a value |
| 283 | `0x5fef94` | **COPY** | `(ram, 0xcd5d20, 4)` | `(ram, 0xcd5d20, 4)` | Direct copy/assignment of a value |
| 284 | `0x5fef94` | **COPY** | `(ram, 0xcd5d38, 4)` | `(ram, 0xcd5d38, 4)` | Direct copy/assignment of a value |
| 285 | `0x5fef94` | **COPY** | `(ram, 0xcd5da4, 4)` | `(ram, 0xcd5da4, 4)` | Direct copy/assignment of a value |
| 286 | `0x5fef94` | **COPY** | `(ram, 0xcd5dbc, 4)` | `(ram, 0xcd5dbc, 4)` | Direct copy/assignment of a value |
| 287 | `0x5fef94` | **COPY** | `(ram, 0xcd6b24, 4)` | `(ram, 0xcd6b24, 4)` | Direct copy/assignment of a value |
| 288 | `0x5fef94` | **COPY** | `(ram, 0xcd6b28, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 289 | `0x5fef94` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 290 | `0x5fefa4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 291 | `0x5fefa4` | **COPY** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1)` | Direct copy/assignment of a value |
| 292 | `0x5fefa4` | **COPY** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4)` | Direct copy/assignment of a value |
| 293 | `0x5fefa4` | **COPY** | `(ram, 0xcd58b4, 4)` | `(ram, 0xcd58b4, 4)` | Direct copy/assignment of a value |
| 294 | `0x5fefa4` | **COPY** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4)` | Direct copy/assignment of a value |
| 295 | `0x5fefa4` | **COPY** | `(ram, 0xcd5b5c, 4)` | `(ram, 0xcd5b5c, 4)` | Direct copy/assignment of a value |
| 296 | `0x5fefa4` | **COPY** | `(ram, 0xcd5d20, 4)` | `(ram, 0xcd5d20, 4)` | Direct copy/assignment of a value |
| 297 | `0x5fefa4` | **COPY** | `(ram, 0xcd5d38, 4)` | `(ram, 0xcd5d38, 4)` | Direct copy/assignment of a value |
| 298 | `0x5fefa4` | **COPY** | `(ram, 0xcd5da4, 4)` | `(ram, 0xcd5da4, 4)` | Direct copy/assignment of a value |
| 299 | `0x5fefa4` | **COPY** | `(ram, 0xcd5dbc, 4)` | `(ram, 0xcd5dbc, 4)` | Direct copy/assignment of a value |
| 300 | `0x5fefa4` | **COPY** | `(ram, 0xcd6b24, 4)` | `(ram, 0xcd6b24, 4)` | Direct copy/assignment of a value |
| 301 | `0x5fefa4` | **COPY** | `(ram, 0xcd6b28, 4)` | `(ram, 0xcd6b28, 4)` | Direct copy/assignment of a value |
| 302 | `0x5fefa4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 303 | `0x5fefa4` | **COPY** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1)` | Direct copy/assignment of a value |
| 304 | `0x5fefa4` | **COPY** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4)` | Direct copy/assignment of a value |
| 305 | `0x5fefa4` | **COPY** | `(ram, 0xcd58b4, 4)` | `(ram, 0xcd58b4, 4)` | Direct copy/assignment of a value |
| 306 | `0x5fefa4` | **COPY** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4)` | Direct copy/assignment of a value |
| 307 | `0x5fefa4` | **COPY** | `(ram, 0xcd5b5c, 4)` | `(ram, 0xcd5b5c, 4)` | Direct copy/assignment of a value |
| 308 | `0x5fefa4` | **COPY** | `(ram, 0xcd5d20, 4)` | `(ram, 0xcd5d20, 4)` | Direct copy/assignment of a value |
| 309 | `0x5fefa4` | **COPY** | `(ram, 0xcd5d38, 4)` | `(ram, 0xcd5d38, 4)` | Direct copy/assignment of a value |
| 310 | `0x5fefa4` | **COPY** | `(ram, 0xcd5da4, 4)` | `(ram, 0xcd5da4, 4)` | Direct copy/assignment of a value |
| 311 | `0x5fefa4` | **COPY** | `(ram, 0xcd5dbc, 4)` | `(ram, 0xcd5dbc, 4)` | Direct copy/assignment of a value |
| 312 | `0x5fefa4` | **COPY** | `(ram, 0xcd6b24, 4)` | `(ram, 0xcd6b24, 4)` | Direct copy/assignment of a value |
| 313 | `0x5fefa4` | **COPY** | `(ram, 0xcd6b28, 4)` | `(ram, 0xcd6b28, 4)` | Direct copy/assignment of a value |
| 314 | `0x5fefa4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 315 | `0x5fefa4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 316 | `0x5fefa4` | **COPY** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1)` | Direct copy/assignment of a value |
| 317 | `0x5fefa4` | **COPY** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4)` | Direct copy/assignment of a value |
| 318 | `0x5fefa4` | **COPY** | `(ram, 0xcd58b4, 4)` | `(ram, 0xcd58b4, 4)` | Direct copy/assignment of a value |
| 319 | `0x5fefa4` | **COPY** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4)` | Direct copy/assignment of a value |
| 320 | `0x5fefa4` | **COPY** | `(ram, 0xcd5b5c, 4)` | `(ram, 0xcd5b5c, 4)` | Direct copy/assignment of a value |
| 321 | `0x5fefa4` | **COPY** | `(ram, 0xcd5d20, 4)` | `(ram, 0xcd5d20, 4)` | Direct copy/assignment of a value |
| 322 | `0x5fefa4` | **COPY** | `(ram, 0xcd5d38, 4)` | `(ram, 0xcd5d38, 4)` | Direct copy/assignment of a value |
| 323 | `0x5fefa4` | **COPY** | `(ram, 0xcd5da4, 4)` | `(ram, 0xcd5da4, 4)` | Direct copy/assignment of a value |
| 324 | `0x5fefa4` | **COPY** | `(ram, 0xcd5dbc, 4)` | `(ram, 0xcd5dbc, 4)` | Direct copy/assignment of a value |
| 325 | `0x5fefa4` | **COPY** | `(ram, 0xcd6b24, 4)` | `(ram, 0xcd6b24, 4)` | Direct copy/assignment of a value |
| 326 | `0x5fefa4` | **COPY** | `(ram, 0xcd6b28, 4)` | `(ram, 0xcd6b28, 4)` | Direct copy/assignment of a value |
| 327 | `0x5fefa4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 328 | `0x5fefa4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 329 | `0x5fefa4` | **COPY** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1)` | Direct copy/assignment of a value |
| 330 | `0x5fefa4` | **COPY** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4)` | Direct copy/assignment of a value |
| 331 | `0x5fefa4` | **COPY** | `(ram, 0xcd58b4, 4)` | `(ram, 0xcd58b4, 4)` | Direct copy/assignment of a value |
| 332 | `0x5fefa4` | **COPY** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4)` | Direct copy/assignment of a value |
| 333 | `0x5fefa4` | **COPY** | `(ram, 0xcd5b5c, 4)` | `(ram, 0xcd5b5c, 4)` | Direct copy/assignment of a value |
| 334 | `0x5fefa4` | **COPY** | `(ram, 0xcd5d20, 4)` | `(ram, 0xcd5d20, 4)` | Direct copy/assignment of a value |
| 335 | `0x5fefa4` | **COPY** | `(ram, 0xcd5d38, 4)` | `(ram, 0xcd5d38, 4)` | Direct copy/assignment of a value |
| 336 | `0x5fefa4` | **COPY** | `(ram, 0xcd5da4, 4)` | `(ram, 0xcd5da4, 4)` | Direct copy/assignment of a value |
| 337 | `0x5fefa4` | **COPY** | `(ram, 0xcd5dbc, 4)` | `(ram, 0xcd5dbc, 4)` | Direct copy/assignment of a value |
| 338 | `0x5fefa4` | **COPY** | `(ram, 0xcd6b24, 4)` | `(ram, 0xcd6b24, 4)` | Direct copy/assignment of a value |
| 339 | `0x5fefa4` | **COPY** | `(ram, 0xcd6b28, 4)` | `(ram, 0xcd6b28, 4)` | Direct copy/assignment of a value |
| 340 | `0x5fefa4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 341 | `0x5fefa4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 342 | `0x5fefa4` | **COPY** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1)` | Direct copy/assignment of a value |
| 343 | `0x5fefa4` | **COPY** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4)` | Direct copy/assignment of a value |
| 344 | `0x5fefa4` | **COPY** | `(ram, 0xcd58b4, 4)` | `(ram, 0xcd58b4, 4)` | Direct copy/assignment of a value |
| 345 | `0x5fefa4` | **COPY** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4)` | Direct copy/assignment of a value |
| 346 | `0x5fefa4` | **COPY** | `(ram, 0xcd5b5c, 4)` | `(ram, 0xcd5b5c, 4)` | Direct copy/assignment of a value |
| 347 | `0x5fefa4` | **COPY** | `(ram, 0xcd5d20, 4)` | `(ram, 0xcd5d20, 4)` | Direct copy/assignment of a value |
| 348 | `0x5fefa4` | **COPY** | `(ram, 0xcd5d38, 4)` | `(ram, 0xcd5d38, 4)` | Direct copy/assignment of a value |
| 349 | `0x5fefa4` | **COPY** | `(ram, 0xcd5da4, 4)` | `(ram, 0xcd5da4, 4)` | Direct copy/assignment of a value |
| 350 | `0x5fefa4` | **COPY** | `(ram, 0xcd5dbc, 4)` | `(ram, 0xcd5dbc, 4)` | Direct copy/assignment of a value |
| 351 | `0x5fefa4` | **COPY** | `(ram, 0xcd6b24, 4)` | `(ram, 0xcd6b24, 4)` | Direct copy/assignment of a value |
| 352 | `0x5fefa4` | **COPY** | `(ram, 0xcd6b28, 4)` | `(ram, 0xcd6b28, 4)` | Direct copy/assignment of a value |
| 353 | `0x5fefa4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 354 | `0x5fefa4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| COPY | Direct copy/assignment of a value |
| TRUNC | P-code operation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_MULT | Floating-point multiplication |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_ADD | Floating-point addition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| FLOAT_DIV | Floating-point division |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| INT_LESS | Unsigned integer less-than (<) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bSprinting | (register, 0x4000, 1) | ? | — | 50 | 1844 | 1794 |
| pfVar1 | (unique, 0x3b500, 8) | ? | — | 81 | 826 | 745 |
| pfVar1 | (unique, 0x100002c3, 8) | ? | — | 826 | 2170 | 1344 |
| pfVar1 | (unique, 0x100002cb, 8) | ? | — | 826 | 2171 | 1345 |
| fVar2 | (register, 0x5000, 4) | ? | — | 391 | 2173 | 1782 |
| fVar2 | (register, 0x5000, 4) | ? | — | 504 | 631 | 127 |
| fVar2 | (register, 0x5000, 4) | ? | — | 603 | 1150 | 547 |
| fVar2 | (register, 0x5000, 4) | ? | — | 563 | 1150 | 587 |
| fVar2 | (register, 0x5000, 4) | ? | — | 675 | 1150 | 475 |
| fVar2 | (register, 0x5020, 4) | ? | — | 1150 | 1727 | 577 |
| pBmx | (register, 0x4008, 8) | ? | — | 2003 | 2018 | 15 |
| fVar3 | (register, 0x5020, 4) | ? | — | 626 | 1705 | 1079 |
| fVar3 | (register, 0x5020, 4) | ? | — | 521 | 1705 | 1184 |
| fVar3 | (register, 0x5020, 4) | ? | — | 681 | 1705 | 1024 |
| fVar4 | (register, 0x5040, 4) | ? | — | 633 | 1374 | 741 |
| fVar4 | (register, 0x5040, 4) | ? | — | 527 | 1374 | 847 |
| fVar4 | (register, 0x5040, 4) | ? | — | 687 | 1374 | 687 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bSprinting | bool | 1 |
| pBmx | CBmx * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pfVar1 | (unique, 0x3b500, 8) | 0x5fed30 | LOAD@0x5fed34 |
| fVar2 | (register, 0x5000, 4) | 0x5fef60 | FLOAT_MULT@0x5fef84 |
| fVar3 | (register, 0x5020, 4) | 0x5fef34 | FLOAT_MULT@0x5fef3c, FLOAT_MULT@0x5fef3c |
| fVar4 | (register, 0x5040, 4) | 0x5fef34 | FLOAT_MULT@0x5fef44, FLOAT_MULT@0x5fef44 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 49

## Decompiler AST

Nodes: 746 | Edges: 745

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5fecf0 | — |
| block_1 | BlockNode | B1 | 0x5fed18 | — |
| block_2 | BlockNode | B2 | 0x5fed1c | — |
| block_3 | BlockNode | B3 | 0x5fed30 | — |
| block_4 | BlockNode | B4 | 0x5fed30 | — |
| block_5 | BlockNode | B5 | 0x5fee10 | — |
| block_6 | BlockNode | B6 | 0x5fed68 | — |
| block_7 | BlockNode | B7 | 0x5fed78 | — |
| block_8 | BlockNode | B8 | 0x5feda0 | — |
| block_9 | BlockNode | B9 | 0x5fedb4 | — |
| block_10 | BlockNode | B10 | 0x5fedb8 | — |
| block_11 | BlockNode | B11 | 0x5fedc0 | — |
| block_12 | BlockNode | B12 | 0x5fedcc | — |
| block_13 | BlockNode | B13 | 0x5fedd8 | — |
| block_14 | BlockNode | B14 | 0x5fede8 | — |
| block_15 | BlockNode | B15 | 0x5fedfc | — |
| block_16 | BlockNode | B16 | 0x5fee38 | — |
| block_17 | BlockNode | B17 | 0x5fee68 | — |
| block_18 | BlockNode | B18 | 0x5fee78 | — |
| block_19 | BlockNode | B19 | 0x5feea8 | — |
| block_20 | BlockNode | B20 | 0x5feeb8 | — |
| block_21 | BlockNode | B21 | 0x5feec4 | — |
| block_22 | BlockNode | B22 | 0x5feed8 | — |
| block_23 | BlockNode | B23 | 0x5fef94 | — |
| block_24 | BlockNode | B24 | 0x5fef94 | — |
| block_25 | BlockNode | B25 | 0x5fef94 | — |
| block_26 | BlockNode | B26 | 0x5feef8 | — |
| block_27 | BlockNode | B27 | 0x5fef30 | — |
| block_28 | BlockNode | B28 | 0x5fef08 | — |
| block_29 | BlockNode | B29 | 0x5fef34 | — |
| block_30 | BlockNode | B30 | 0x5fef94 | — |
| block_31 | BlockNode | B31 | 0x5fef50 | — |
| block_32 | BlockNode | B32 | 0x5fef5c | — |
| block_33 | BlockNode | B33 | 0x5fef28 | — |
| block_34 | BlockNode | B34 | 0x5fef60 | — |
| stmt_0 | StmtNode | load | 0x5fed08 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5fed08 | 1 |
| expr_3 | ExprNode | (unique, 0x100000c7, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5fed08 | 2 |
| expr_5 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x100000c7, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5fed08 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014f, 8), (const, 0x608, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5fed10 | 4 |
| expr_9 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x5fed14 | 5 |
| expr_11 | ExprNode | None (ram, 0x5fed1c, 1), (register, 0x101, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x5fed18 | 6 |
| expr_13 | ExprNode | None (ram, 0x5fee38, 1), (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5fed28 | 7 |
| expr_15 | ExprNode | (unique, 0x100000bf, 8) (const, 0x0, 8), (const, 0xcd5d20, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5fed28 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000bf, 8), (const, 0x1b, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5fed2c | 9 |
| expr_19 | ExprNode | (unique, 0x100000b7, 8) (const, 0x0, 8), (const, 0xcd5d20, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5fed2c | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000b7, 8), (const, 0x1a, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x5fed30 | 11 |
| expr_23 | ExprNode | None (const, 0x2, 1), (unique, 0x10000097, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5fed30 | 12 |
| expr_25 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002c3, 8), (unique, 0x100002cb, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5fed30 | 13 |
| expr_27 | ExprNode | (unique, 0x10000097, 1) (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5fed30 | 14 |
| expr_29 | ExprNode | (unique, 0x100002c3, 8) (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5fed30 | 15 |
| expr_31 | ExprNode | (unique, 0x100002cb, 8) (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | load | 0x5fed34 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5fed38 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | call | 0x5fed3c | 18 |
| expr_37 | ExprNode | None (ram, 0x5fe7dc, 8), (register, 0x4000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5fed3c | 19 |
| expr_39 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (const, 0x59, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5fed3c | 20 |
| expr_41 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4), (const, 0x59, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5fed3c | 21 |
| expr_43 | ExprNode | (ram, 0xcd58b4, 4) (ram, 0xcd58b4, 4), (const, 0x59, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5fed3c | 22 |
| expr_45 | ExprNode | (ram, 0xcd5a58, 4) (ram, 0xcd5a58, 4), (const, 0x59, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5fed3c | 23 |
| expr_47 | ExprNode | (ram, 0xcd5b5c, 4) (ram, 0xcd5b5c, 4), (const, 0x59, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5fed3c | 24 |
| expr_49 | ExprNode | (ram, 0xcd5d20, 4) (ram, 0xcd5d20, 4), (const, 0x59, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5fed3c | 25 |
| expr_51 | ExprNode | (ram, 0xcd5d38, 4) (ram, 0xcd5d38, 4), (const, 0x59, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5fed3c | 26 |
| expr_53 | ExprNode | (ram, 0xcd5da4, 4) (ram, 0xcd5da4, 4), (const, 0x59, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5fed3c | 27 |
| expr_55 | ExprNode | (ram, 0xcd5dbc, 4) (ram, 0xcd5dbc, 4), (const, 0x59, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5fed3c | 28 |
| expr_57 | ExprNode | (ram, 0xcd6b24, 4) (ram, 0xcd6b24, 4), (const, 0x59, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5fed3c | 29 |
| expr_59 | ExprNode | (ram, 0xcd6b28, 4) (ram, 0xcd6b28, 4), (const, 0x59, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5fed3c | 30 |
| expr_61 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x59, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5fed58 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (ram, 0xcd5da4, 4), (const, 0x447a0000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5fed5c | 32 |
| expr_65 | ExprNode | (unique, 0x2b9700, 8) (ram, 0xcd6b24, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5fed5c | 33 |
| expr_67 | ExprNode | (register, 0x5020, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5fed60 | 34 |
| expr_69 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x5fed64 | 35 |
| expr_71 | ExprNode | None (ram, 0x5fee10, 1), (register, 0x100, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x5fed6c | 36 |
| expr_73 | ExprNode | (ram, 0xcd6b24, 4) (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5fed74 | 37 |
| expr_75 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (ram, 0xcd5d20, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x5fed74 | 38 |
| expr_77 | ExprNode | None (ram, 0x5fedcc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x5fed8c | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (ram, 0xcd5d20, 4), (ram, 0xcd58b4, 4) | — | — |
| stmt_80 | StmtNode | call | 0x5fed94 | 40 |
| expr_81 | ExprNode | (unique, 0x100002d3, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x44... | — | — |
| stmt_82 | StmtNode | assignment | 0x5fed94 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (unique, 0x100002d3, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5fed9c | 42 |
| expr_85 | ExprNode | (unique, 0x30c00, 1) (ram, 0xcd5a58, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x5fed9c | 43 |
| expr_87 | ExprNode | None (ram, 0x5fedc0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x5fedac | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (ram, 0xcd58b0, 4), (const, 0xc1b80000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5fedb4 | 45 |
| expr_91 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x5fedb4 | 46 |
| expr_93 | ExprNode | None (ram, 0x5fedb8, 1), (unique, 0x177b00, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x5fedb4 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5fedb8 | 48 |
| expr_97 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_98 | StmtNode | call | 0x5fedbc | 49 |
| expr_99 | ExprNode | None (ram, 0x5fa85c, 8), (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x5fedbc | 50 |
| expr_101 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (const, 0xe2, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5fedbc | 51 |
| expr_103 | ExprNode | (ram, 0xcd58b0, 4) (register, 0x5000, 4), (const, 0xe2, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5fedbc | 52 |
| expr_105 | ExprNode | (ram, 0xcd58b4, 4) (register, 0x5000, 4), (const, 0xe2, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5fedbc | 53 |
| expr_107 | ExprNode | (ram, 0xcd5a58, 4) (ram, 0xcd5a58, 4), (const, 0xe2, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5fedbc | 54 |
| expr_109 | ExprNode | (ram, 0xcd5b5c, 4) (ram, 0xcd5b5c, 4), (const, 0xe2, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5fedbc | 55 |
| expr_111 | ExprNode | (ram, 0xcd5d20, 4) (ram, 0xcd5d20, 4), (const, 0xe2, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5fedbc | 56 |
| expr_113 | ExprNode | (ram, 0xcd5d38, 4) (ram, 0xcd5d38, 4), (const, 0xe2, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5fedbc | 57 |
| expr_115 | ExprNode | (ram, 0xcd5da4, 4) (ram, 0xcd5da4, 4), (const, 0xe2, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5fedbc | 58 |
| expr_117 | ExprNode | (ram, 0xcd5dbc, 4) (ram, 0xcd5dbc, 4), (const, 0xe2, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5fedbc | 59 |
| expr_119 | ExprNode | (ram, 0xcd6b24, 4) (ram, 0xcd6b24, 4), (const, 0xe2, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5fedbc | 60 |
| expr_121 | ExprNode | (ram, 0xcd6b28, 4) (ram, 0xcd6b28, 4), (const, 0xe2, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5fedbc | 61 |
| expr_123 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xe2, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5fedc0 | 62 |
| expr_125 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (ram, 0x986990, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x5fedc0 | 63 |
| expr_127 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5fedc0 | 64 |
| expr_129 | ExprNode | (ram, 0xcd58b4, 4) (register, 0x5000, 4), (ram, 0xcd58b4, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5fedc0 | 65 |
| expr_131 | ExprNode | (ram, 0xcd5a58, 4) (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5fedc0 | 66 |
| expr_133 | ExprNode | (ram, 0xcd5b5c, 4) (ram, 0xcd5b5c, 4), (ram, 0xcd5b5c, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5fedc0 | 67 |
| expr_135 | ExprNode | (ram, 0xcd5d20, 4) (ram, 0xcd5d20, 4), (ram, 0xcd5d20, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5fedc0 | 68 |
| expr_137 | ExprNode | (ram, 0xcd5d38, 4) (ram, 0xcd5d38, 4), (ram, 0xcd5d38, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5fedc0 | 69 |
| expr_139 | ExprNode | (ram, 0xcd5da4, 4) (ram, 0xcd5da4, 4), (ram, 0xcd5da4, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5fedc0 | 70 |
| expr_141 | ExprNode | (ram, 0xcd5dbc, 4) (ram, 0xcd5dbc, 4), (ram, 0xcd5dbc, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5fedc0 | 71 |
| expr_143 | ExprNode | (ram, 0xcd6b24, 4) (ram, 0xcd6b24, 4), (ram, 0xcd6b24, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5fedc0 | 72 |
| expr_145 | ExprNode | (ram, 0xcd6b28, 4) (ram, 0xcd6b28, 4), (ram, 0xcd6b28, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5fedc0 | 73 |
| expr_147 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_148 | StmtNode | call | 0x5fedc4 | 74 |
| expr_149 | ExprNode | None (ram, 0x5fa85c, 8), (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x5fedc4 | 75 |
| expr_151 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (const, 0xe6, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5fedc4 | 76 |
| expr_153 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4), (const, 0xe6, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5fedc4 | 77 |
| expr_155 | ExprNode | (ram, 0xcd58b4, 4) (ram, 0xcd58b4, 4), (const, 0xe6, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5fedc4 | 78 |
| expr_157 | ExprNode | (ram, 0xcd5a58, 4) (ram, 0xcd5a58, 4), (const, 0xe6, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5fedc4 | 79 |
| expr_159 | ExprNode | (ram, 0xcd5b5c, 4) (ram, 0xcd5b5c, 4), (const, 0xe6, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5fedc4 | 80 |
| expr_161 | ExprNode | (ram, 0xcd5d20, 4) (ram, 0xcd5d20, 4), (const, 0xe6, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5fedc4 | 81 |
| expr_163 | ExprNode | (ram, 0xcd5d38, 4) (ram, 0xcd5d38, 4), (const, 0xe6, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5fedc4 | 82 |
| expr_165 | ExprNode | (ram, 0xcd5da4, 4) (ram, 0xcd5da4, 4), (const, 0xe6, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5fedc4 | 83 |
| expr_167 | ExprNode | (ram, 0xcd5dbc, 4) (ram, 0xcd5dbc, 4), (const, 0xe6, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5fedc4 | 84 |
| expr_169 | ExprNode | (ram, 0xcd6b24, 4) (ram, 0xcd6b24, 4), (const, 0xe6, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5fedc4 | 85 |
| expr_171 | ExprNode | (ram, 0xcd6b28, 4) (ram, 0xcd6b28, 4), (const, 0xe6, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5fedc4 | 86 |
| expr_173 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xe6, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5fedcc | 87 |
| expr_175 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (ram, 0x986990, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x5fedcc | 88 |
| expr_177 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5fedcc | 89 |
| expr_179 | ExprNode | (ram, 0xcd58b4, 4) (ram, 0xcd58b4, 4), (ram, 0xcd58b4, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5fedcc | 90 |
| expr_181 | ExprNode | (ram, 0xcd5a58, 4) (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5fedcc | 91 |
| expr_183 | ExprNode | (ram, 0xcd5b5c, 4) (ram, 0xcd5b5c, 4), (ram, 0xcd5b5c, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5fedcc | 92 |
| expr_185 | ExprNode | (ram, 0xcd5d20, 4) (ram, 0xcd5d20, 4), (ram, 0xcd5d20, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5fedcc | 93 |
| expr_187 | ExprNode | (ram, 0xcd5d38, 4) (ram, 0xcd5d38, 4), (ram, 0xcd5d38, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5fedcc | 94 |
| expr_189 | ExprNode | (ram, 0xcd5da4, 4) (ram, 0xcd5da4, 4), (ram, 0xcd5da4, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5fedcc | 95 |
| expr_191 | ExprNode | (ram, 0xcd5dbc, 4) (ram, 0xcd5dbc, 4), (ram, 0xcd5dbc, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5fedcc | 96 |
| expr_193 | ExprNode | (ram, 0xcd6b24, 4) (ram, 0xcd6b24, 4), (ram, 0xcd6b24, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5fedcc | 97 |
| expr_195 | ExprNode | (ram, 0xcd6b28, 4) (ram, 0xcd6b28, 4), (ram, 0xcd6b28, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5fedcc | 98 |
| expr_197 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5fedd4 | 99 |
| expr_199 | ExprNode | (unique, 0x2b00, 1) (const, 0x3f800000, 4), (ram, 0xcd5d20, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x5fedd4 | 100 |
| expr_201 | ExprNode | None (ram, 0x5fee38, 1), (unique, 0x2b00, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x5fede4 | 101 |
| expr_203 | ExprNode | (unique, 0x31500, 1) (ram, 0x986990, 1), (const, 0x0, 1) | — | — |
| stmt_204 | StmtNode | branch | 0x5fede4 | 102 |
| expr_205 | ExprNode | None (ram, 0x5fee38, 1), (unique, 0x31500, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x5fedf4 | 103 |
| expr_207 | ExprNode | (register, 0x100, 1) (ram, 0xcd58b4, 4), (const, 0x447a0000, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x5fedf8 | 104 |
| expr_209 | ExprNode | None (ram, 0x5fee38, 1), (register, 0x100, 1) | — | — |
| stmt_210 | StmtNode | call | 0x5fee08 | 105 |
| expr_211 | ExprNode | None (ram, 0x330ab0, 8), (const, 0x1, 1), (const, 0x16, 2), (ram, 0xcd5d20, 4... | — | — |
| stmt_212 | StmtNode | assignment | 0x5fee08 | 106 |
| expr_213 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (const, 0x126, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5fee08 | 107 |
| expr_215 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4), (const, 0x126, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5fee08 | 108 |
| expr_217 | ExprNode | (ram, 0xcd58b4, 4) (ram, 0xcd58b4, 4), (const, 0x126, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5fee08 | 109 |
| expr_219 | ExprNode | (ram, 0xcd5a58, 4) (ram, 0xcd5a58, 4), (const, 0x126, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5fee08 | 110 |
| expr_221 | ExprNode | (ram, 0xcd5b5c, 4) (ram, 0xcd5b5c, 4), (const, 0x126, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5fee08 | 111 |
| expr_223 | ExprNode | (ram, 0xcd5d20, 4) (ram, 0xcd5d20, 4), (const, 0x126, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5fee08 | 112 |
| expr_225 | ExprNode | (ram, 0xcd5d38, 4) (ram, 0xcd5d38, 4), (const, 0x126, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5fee08 | 113 |
| expr_227 | ExprNode | (ram, 0xcd5da4, 4) (ram, 0xcd5da4, 4), (const, 0x126, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5fee08 | 114 |
| expr_229 | ExprNode | (ram, 0xcd5dbc, 4) (ram, 0xcd5dbc, 4), (const, 0x126, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5fee08 | 115 |
| expr_231 | ExprNode | (ram, 0xcd6b24, 4) (ram, 0xcd6b24, 4), (const, 0x126, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5fee08 | 116 |
| expr_233 | ExprNode | (ram, 0xcd6b28, 4) (ram, 0xcd6b28, 4), (const, 0x126, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5fee08 | 117 |
| expr_235 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x126, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x5fee0c | 118 |
| expr_237 | ExprNode | None (ram, 0x5fee38, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x5fee24 | 119 |
| expr_239 | ExprNode | (register, 0x5000, 4) (ram, 0xcdc580, 4), (const, 0x42480000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5fee28 | 120 |
| expr_241 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5fee2c | 121 |
| expr_243 | ExprNode | (register, 0x4050, 4) (register, 0x5000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5fee30 | 122 |
| expr_245 | ExprNode | (unique, 0x23d00, 4) (ram, 0xcd6b24, 4), (register, 0x4050, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5fee38 | 123 |
| expr_247 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1)... | — | — |
| stmt_248 | StmtNode | assignment | 0x5fee38 | 124 |
| expr_249 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4)... | — | — |
| stmt_250 | StmtNode | assignment | 0x5fee38 | 125 |
| expr_251 | ExprNode | (ram, 0xcd58b4, 4) (ram, 0xcd58b4, 4), (ram, 0xcd58b4, 4), (ram, 0xcd58b4, 4)... | — | — |
| stmt_252 | StmtNode | assignment | 0x5fee38 | 126 |
| expr_253 | ExprNode | (ram, 0xcd5a58, 4) (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4)... | — | — |
| stmt_254 | StmtNode | assignment | 0x5fee38 | 127 |
| expr_255 | ExprNode | (ram, 0xcd5b5c, 4) (ram, 0xcd5b5c, 4), (ram, 0xcd5b5c, 4), (ram, 0xcd5b5c, 4)... | — | — |
| stmt_256 | StmtNode | assignment | 0x5fee38 | 128 |
| expr_257 | ExprNode | (ram, 0xcd5d20, 4) (ram, 0xcd5d20, 4), (ram, 0xcd5d20, 4), (ram, 0xcd5d20, 4)... | — | — |
| stmt_258 | StmtNode | assignment | 0x5fee38 | 129 |
| expr_259 | ExprNode | (ram, 0xcd5d38, 4) (ram, 0xcd5d38, 4), (ram, 0xcd5d38, 4), (ram, 0xcd5d38, 4)... | — | — |
| stmt_260 | StmtNode | assignment | 0x5fee38 | 130 |
| expr_261 | ExprNode | (ram, 0xcd5da4, 4) (ram, 0xcd5da4, 4), (ram, 0xcd5da4, 4), (ram, 0xcd5da4, 4)... | — | — |
| stmt_262 | StmtNode | assignment | 0x5fee38 | 131 |
| expr_263 | ExprNode | (ram, 0xcd5dbc, 4) (ram, 0xcd5dbc, 4), (ram, 0xcd5dbc, 4), (ram, 0xcd5dbc, 4)... | — | — |
| stmt_264 | StmtNode | assignment | 0x5fee38 | 132 |
| expr_265 | ExprNode | (ram, 0xcd6b24, 4) (ram, 0xcd6b24, 4), (ram, 0xcd6b24, 4), (ram, 0xcd6b24, 4)... | — | — |
| stmt_266 | StmtNode | assignment | 0x5fee38 | 133 |
| expr_267 | ExprNode | (ram, 0xcd6b28, 4) (ram, 0xcd6b28, 4), (ram, 0xcd6b28, 4), (ram, 0xcd6b28, 4)... | — | — |
| stmt_268 | StmtNode | assignment | 0x5fee38 | 134 |
| expr_269 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_270 | StmtNode | assignment | 0x5fee58 | 135 |
| expr_271 | ExprNode | (unique, 0x2b9700, 8) (ram, 0xcd6b28, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5fee58 | 136 |
| expr_273 | ExprNode | (register, 0x5020, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5fee5c | 137 |
| expr_275 | ExprNode | (register, 0x5000, 4) (ram, 0xcd5dbc, 4), (const, 0x447a0000, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5fee60 | 138 |
| expr_277 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x5fee64 | 139 |
| expr_279 | ExprNode | None (ram, 0x5feef8, 1), (register, 0x100, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x5fee6c | 140 |
| expr_281 | ExprNode | (ram, 0xcd6b28, 4) (const, 0x0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5fee74 | 141 |
| expr_283 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (ram, 0xcd5d38, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x5fee74 | 142 |
| expr_285 | ExprNode | None (ram, 0x5feea8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x5fee80 | 143 |
| expr_287 | ExprNode | (register, 0x4050, 4) (ram, 0xcd5d38, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5fee8c | 144 |
| expr_289 | ExprNode | (unique, 0x23d00, 4) (ram, 0xcd5b5c, 4), (register, 0x4050, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5fee90 | 145 |
| expr_291 | ExprNode | (register, 0x5000, 4) (unique, 0x23d00, 4) | — | — |
| stmt_292 | StmtNode | call | 0x5fee94 | 146 |
| expr_293 | ExprNode | (unique, 0x100002d7, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x44... | — | — |
| stmt_294 | StmtNode | assignment | 0x5fee94 | 147 |
| expr_295 | ExprNode | (register, 0x5000, 4) (unique, 0x100002d7, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5fee98 | 148 |
| expr_297 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_298 | StmtNode | call | 0x5feea0 | 149 |
| expr_299 | ExprNode | None (ram, 0x5fa85c, 8), (const, 0x0, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x5feea0 | 150 |
| expr_301 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (const, 0x18c, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5feea0 | 151 |
| expr_303 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4), (const, 0x18c, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5feea0 | 152 |
| expr_305 | ExprNode | (ram, 0xcd58b4, 4) (ram, 0xcd58b4, 4), (const, 0x18c, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5feea0 | 153 |
| expr_307 | ExprNode | (ram, 0xcd5a58, 4) (ram, 0xcd5a58, 4), (const, 0x18c, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5feea0 | 154 |
| expr_309 | ExprNode | (ram, 0xcd5b5c, 4) (register, 0x4048, 4), (const, 0x18c, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5feea0 | 155 |
| expr_311 | ExprNode | (ram, 0xcd5d20, 4) (ram, 0xcd5d20, 4), (const, 0x18c, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5feea0 | 156 |
| expr_313 | ExprNode | (ram, 0xcd5d38, 4) (ram, 0xcd5d38, 4), (const, 0x18c, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5feea0 | 157 |
| expr_315 | ExprNode | (ram, 0xcd5da4, 4) (ram, 0xcd5da4, 4), (const, 0x18c, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5feea0 | 158 |
| expr_317 | ExprNode | (ram, 0xcd5dbc, 4) (ram, 0xcd5dbc, 4), (const, 0x18c, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5feea0 | 159 |
| expr_319 | ExprNode | (ram, 0xcd6b24, 4) (ram, 0xcd6b24, 4), (const, 0x18c, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5feea0 | 160 |
| expr_321 | ExprNode | (ram, 0xcd6b28, 4) (ram, 0xcd6b28, 4), (const, 0x18c, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5feea0 | 161 |
| expr_323 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x18c, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5feea8 | 162 |
| expr_325 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (ram, 0x986990, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x5feea8 | 163 |
| expr_327 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5feea8 | 164 |
| expr_329 | ExprNode | (ram, 0xcd58b4, 4) (ram, 0xcd58b4, 4), (ram, 0xcd58b4, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5feea8 | 165 |
| expr_331 | ExprNode | (ram, 0xcd5a58, 4) (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5feea8 | 166 |
| expr_333 | ExprNode | (ram, 0xcd5b5c, 4) (ram, 0xcd5b5c, 4), (ram, 0xcd5b5c, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5feea8 | 167 |
| expr_335 | ExprNode | (ram, 0xcd5d20, 4) (ram, 0xcd5d20, 4), (ram, 0xcd5d20, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5feea8 | 168 |
| expr_337 | ExprNode | (ram, 0xcd5d38, 4) (ram, 0xcd5d38, 4), (ram, 0xcd5d38, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5feea8 | 169 |
| expr_339 | ExprNode | (ram, 0xcd5da4, 4) (ram, 0xcd5da4, 4), (ram, 0xcd5da4, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5feea8 | 170 |
| expr_341 | ExprNode | (ram, 0xcd5dbc, 4) (ram, 0xcd5dbc, 4), (ram, 0xcd5dbc, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5feea8 | 171 |
| expr_343 | ExprNode | (ram, 0xcd6b24, 4) (ram, 0xcd6b24, 4), (ram, 0xcd6b24, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5feea8 | 172 |
| expr_345 | ExprNode | (ram, 0xcd6b28, 4) (ram, 0xcd6b28, 4), (ram, 0xcd6b28, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5feea8 | 173 |
| expr_347 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5feeb4 | 174 |
| expr_349 | ExprNode | (unique, 0x31500, 1) (ram, 0x986990, 1), (const, 0x0, 1) | — | — |
| stmt_350 | StmtNode | branch | 0x5feeb4 | 175 |
| expr_351 | ExprNode | None (ram, 0x5fef94, 1), (unique, 0x31500, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x5feec0 | 176 |
| expr_353 | ExprNode | (unique, 0x2b00, 1) (ram, 0xcd5d38, 4), (const, 0x3f800000, 4) | — | — |
| stmt_354 | StmtNode | branch | 0x5feec0 | 177 |
| expr_355 | ExprNode | None (ram, 0x5fef94, 1), (unique, 0x2b00, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x5feed4 | 178 |
| expr_357 | ExprNode | (unique, 0x2800, 1) (const, 0x3e7, 4), (ram, 0xcd5b5c, 4) | — | — |
| stmt_358 | StmtNode | branch | 0x5feed4 | 179 |
| expr_359 | ExprNode | None (ram, 0x5fef94, 1), (unique, 0x2800, 1) | — | — |
| stmt_360 | StmtNode | call | 0x5feef4 | 180 |
| expr_361 | ExprNode | None (ram, 0x330ab0, 8), (const, 0x1, 1), (const, 0xe6, 2), (ram, 0xcd5d38, 4... | — | — |
| stmt_362 | StmtNode | return | 0x5feef4 | 181 |
| expr_363 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x5feef4 | 182 |
| expr_365 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (const, 0x1dc, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5feef4 | 183 |
| expr_367 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x5feef4 | 184 |
| expr_369 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4), (const, 0x1dc, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5feef4 | 185 |
| expr_371 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5feef4 | 186 |
| expr_373 | ExprNode | (ram, 0xcd58b4, 4) (ram, 0xcd58b4, 4), (const, 0x1dc, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5feef4 | 187 |
| expr_375 | ExprNode | (ram, 0xcd58b4, 4) (ram, 0xcd58b4, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5feef4 | 188 |
| expr_377 | ExprNode | (ram, 0xcd5a58, 4) (ram, 0xcd5a58, 4), (const, 0x1dc, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5feef4 | 189 |
| expr_379 | ExprNode | (ram, 0xcd5a58, 4) (ram, 0xcd5a58, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5feef4 | 190 |
| expr_381 | ExprNode | (ram, 0xcd5b5c, 4) (ram, 0xcd5b5c, 4), (const, 0x1dc, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5feef4 | 191 |
| expr_383 | ExprNode | (ram, 0xcd5b5c, 4) (ram, 0xcd5b5c, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5feef4 | 192 |
| expr_385 | ExprNode | (ram, 0xcd5d20, 4) (ram, 0xcd5d20, 4), (const, 0x1dc, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5feef4 | 193 |
| expr_387 | ExprNode | (ram, 0xcd5d20, 4) (ram, 0xcd5d20, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5feef4 | 194 |
| expr_389 | ExprNode | (ram, 0xcd5d38, 4) (ram, 0xcd5d38, 4), (const, 0x1dc, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5feef4 | 195 |
| expr_391 | ExprNode | (ram, 0xcd5d38, 4) (ram, 0xcd5d38, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5feef4 | 196 |
| expr_393 | ExprNode | (ram, 0xcd5da4, 4) (ram, 0xcd5da4, 4), (const, 0x1dc, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5feef4 | 197 |
| expr_395 | ExprNode | (ram, 0xcd5da4, 4) (ram, 0xcd5da4, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5feef4 | 198 |
| expr_397 | ExprNode | (ram, 0xcd5dbc, 4) (ram, 0xcd5dbc, 4), (const, 0x1dc, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5feef4 | 199 |
| expr_399 | ExprNode | (ram, 0xcd5dbc, 4) (ram, 0xcd5dbc, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5feef4 | 200 |
| expr_401 | ExprNode | (ram, 0xcd6b24, 4) (ram, 0xcd6b24, 4), (const, 0x1dc, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5feef4 | 201 |
| expr_403 | ExprNode | (ram, 0xcd6b24, 4) (ram, 0xcd6b24, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5feef4 | 202 |
| expr_405 | ExprNode | (ram, 0xcd6b28, 4) (ram, 0xcd6b28, 4), (const, 0x1dc, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x5feef4 | 203 |
| expr_407 | ExprNode | (ram, 0xcd6b28, 4) (ram, 0xcd6b28, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x5feef4 | 204 |
| expr_409 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1dc, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x5feef4 | 205 |
| expr_411 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_412 | StmtNode | load | 0x5feef8 | 206 |
| expr_413 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x5feef8 | 207 |
| expr_415 | ExprNode | (unique, 0x100000e7, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x5feef8 | 208 |
| expr_417 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e7, 8), (const, 0xa08, 8) | — | — |
| stmt_418 | StmtNode | load | 0x5feefc | 209 |
| expr_419 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000167, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x5feefc | 210 |
| expr_421 | ExprNode | (unique, 0x100000f7, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x5feefc | 211 |
| expr_423 | ExprNode | (unique, 0x10000107, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x5feefc | 212 |
| expr_425 | ExprNode | (unique, 0x10000167, 8) (unique, 0x10000107, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x5feefc | 213 |
| expr_427 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x100000f7, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x5feefc | 214 |
| expr_429 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x1000016f, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x5feefc | 215 |
| expr_431 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c7, 8), (const, 0x68, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x5fef00 | 216 |
| expr_433 | ExprNode | (register, 0x105, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_434 | StmtNode | branch | 0x5fef04 | 217 |
| expr_435 | ExprNode | None (ram, 0x5fef30, 1), (register, 0x105, 1) | — | — |
| stmt_436 | StmtNode | load | 0x5fef08 | 218 |
| expr_437 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_438 | StmtNode | load | 0x5fef08 | 219 |
| expr_439 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x5fef08 | 220 |
| expr_441 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x5fef08 | 221 |
| expr_443 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x5fef08 | 222 |
| expr_445 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x1000010f, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x5fef08 | 223 |
| expr_447 | ExprNode | (unique, 0x1000018f, 8) (unique, 0x1000011f, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x5fef08 | 224 |
| expr_449 | ExprNode | (unique, 0x100001d7, 8) (unique, 0x1000017f, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x5fef08 | 225 |
| expr_451 | ExprNode | (unique, 0x100001e7, 8) (unique, 0x1000018f, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x5fef08 | 226 |
| expr_453 | ExprNode | (unique, 0x1000021f, 8) (unique, 0x100001d7, 8), (const, 0x68, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x5fef08 | 227 |
| expr_455 | ExprNode | (unique, 0x1000022f, 8) (unique, 0x100001e7, 8), (const, 0x68, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x5fef08 | 228 |
| expr_457 | ExprNode | (unique, 0x1000025f, 8) (unique, 0x1000021f, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x5fef08 | 229 |
| expr_459 | ExprNode | (unique, 0x1000026f, 8) (unique, 0x1000022f, 8), (const, 0x0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x5fef08 | 230 |
| expr_461 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000025f, 8), (const, 0x4, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x5fef08 | 231 |
| expr_463 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000026f, 8), (const, 0x8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5fed08 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x5fed08 | (unique, 0x100000c7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5fed08 | (unique, 0x1000014f, 8) = ptrsub((unique, 0x100000c7, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (unique, 0x100000c7, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5fed08 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x608, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014f, 8), (const, 0x608, 8) | inferred |
| 4 | 0x5fed10 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 5 | 0x5fed14 | if ((register, 0x101, 1)) goto (ram, 0x5fed1c, 1) |  | (ram, 0x5fed1c, 1), (register, 0x101, 1) | inferred |
| 6 | 0x5fed18 | if ((register, 0x4000, 1)) goto (ram, 0x5fee38, 1) |  | (ram, 0x5fee38, 1), (register, 0x4000, 1) | inferred |
| 7 | 0x5fed28 | (unique, 0x100000bf, 8) = ptrsub((const, 0x0, 8), (const, 0xcd5d20, 8)) | (unique, 0x100000bf, 8) | (const, 0x0, 8), (const, 0xcd5d20, 8) | inferred |
| 8 | 0x5fed28 | (unique, 0x23700, 8) = ptradd((unique, 0x100000bf, 8), (const, 0x1b, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100000bf, 8), (const, 0x1b, 8), (const, 0x4, 8) | inferred |
| 9 | 0x5fed2c | (unique, 0x100000b7, 8) = ptrsub((const, 0x0, 8), (const, 0xcd5d20, 8)) | (unique, 0x100000b7, 8) | (const, 0x0, 8), (const, 0xcd5d20, 8) | inferred |
| 10 | 0x5fed2c | (unique, 0x23700, 8) = ptradd((unique, 0x100000b7, 8), (const, 0x1a, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100000b7, 8), (const, 0x1a, 8), (const, 0x4, 8) | inferred |
| 11 | 0x5fed30 | if ((unique, 0x10000097, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000097, 1) | inferred |
| 12 | 0x5fed30 | (unique, 0x3b500, 8) = phi((unique, 0x100002c3, 8), (unique, 0x100002cb, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002c3, 8), (unique, 0x100002cb, 8) | inferred |
| 13 | 0x5fed30 | (unique, 0x10000097, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000097, 1) | (register, 0x4000, 1) | inferred |
| 14 | 0x5fed30 | (unique, 0x100002c3, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002c3, 8) | (unique, 0x23700, 8) | inferred |
| 15 | 0x5fed30 | (unique, 0x100002cb, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002cb, 8) | (unique, 0x23700, 8) | inferred |
| 16 | 0x5fed34 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 17 | 0x5fed38 | (register, 0x4000, 4) = trunc((register, 0x5000, 4)) | (register, 0x4000, 4) | (register, 0x5000, 4) | inferred |
| 18 | 0x5fed3c | (ram, 0x5fe7dc, 8)((register, 0x4000, 4)) |  | (ram, 0x5fe7dc, 8), (register, 0x4000, 4) | inferred |
| 19 | 0x5fed3c | (ram, 0x986990, 1) = indirect((ram, 0x986990, 1), (const, 0x59, 4)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (const, 0x59, 4) | inferred |
| 20 | 0x5fed3c | (ram, 0xcd58b0, 4) = indirect((ram, 0xcd58b0, 4), (const, 0x59, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4), (const, 0x59, 4) | inferred |
| 21 | 0x5fed3c | (ram, 0xcd58b4, 4) = indirect((ram, 0xcd58b4, 4), (const, 0x59, 4)) | (ram, 0xcd58b4, 4) | (ram, 0xcd58b4, 4), (const, 0x59, 4) | inferred |
| 22 | 0x5fed3c | (ram, 0xcd5a58, 4) = indirect((ram, 0xcd5a58, 4), (const, 0x59, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4), (const, 0x59, 4) | inferred |
| 23 | 0x5fed3c | (ram, 0xcd5b5c, 4) = indirect((ram, 0xcd5b5c, 4), (const, 0x59, 4)) | (ram, 0xcd5b5c, 4) | (ram, 0xcd5b5c, 4), (const, 0x59, 4) | inferred |
| 24 | 0x5fed3c | (ram, 0xcd5d20, 4) = indirect((ram, 0xcd5d20, 4), (const, 0x59, 4)) | (ram, 0xcd5d20, 4) | (ram, 0xcd5d20, 4), (const, 0x59, 4) | inferred |
| 25 | 0x5fed3c | (ram, 0xcd5d38, 4) = indirect((ram, 0xcd5d38, 4), (const, 0x59, 4)) | (ram, 0xcd5d38, 4) | (ram, 0xcd5d38, 4), (const, 0x59, 4) | inferred |
| 26 | 0x5fed3c | (ram, 0xcd5da4, 4) = indirect((ram, 0xcd5da4, 4), (const, 0x59, 4)) | (ram, 0xcd5da4, 4) | (ram, 0xcd5da4, 4), (const, 0x59, 4) | inferred |
| 27 | 0x5fed3c | (ram, 0xcd5dbc, 4) = indirect((ram, 0xcd5dbc, 4), (const, 0x59, 4)) | (ram, 0xcd5dbc, 4) | (ram, 0xcd5dbc, 4), (const, 0x59, 4) | inferred |
| 28 | 0x5fed3c | (ram, 0xcd6b24, 4) = indirect((ram, 0xcd6b24, 4), (const, 0x59, 4)) | (ram, 0xcd6b24, 4) | (ram, 0xcd6b24, 4), (const, 0x59, 4) | inferred |
| 29 | 0x5fed3c | (ram, 0xcd6b28, 4) = indirect((ram, 0xcd6b28, 4), (const, 0x59, 4)) | (ram, 0xcd6b28, 4) | (ram, 0xcd6b28, 4), (const, 0x59, 4) | inferred |
| 30 | 0x5fed3c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x59, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x59, 4) | inferred |
| 31 | 0x5fed58 | (register, 0x5000, 4) = float_mult((ram, 0xcd5da4, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (ram, 0xcd5da4, 4), (const, 0x447a0000, 4) | inferred |
| 32 | 0x5fed5c | (unique, 0x2b9700, 8) = int_zext((ram, 0xcd6b24, 4)) | (unique, 0x2b9700, 8) | (ram, 0xcd6b24, 4) | inferred |
| 33 | 0x5fed5c | (register, 0x5020, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5020, 4) | (unique, 0x2b9700, 8) | inferred |
| 34 | 0x5fed60 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 35 | 0x5fed64 | if ((register, 0x100, 1)) goto (ram, 0x5fee10, 1) |  | (ram, 0x5fee10, 1), (register, 0x100, 1) | inferred |
| 36 | 0x5fed6c | (ram, 0xcd6b24, 4) = copy((const, 0x0, 4)) | (ram, 0xcd6b24, 4) | (const, 0x0, 4) | inferred |
| 37 | 0x5fed74 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (ram, 0xcd5d20, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (ram, 0xcd5d20, 4) | inferred |
| 38 | 0x5fed74 | if ((unique, 0x2b00, 1)) goto (ram, 0x5fedcc, 1) |  | (ram, 0x5fedcc, 1), (unique, 0x2b00, 1) | inferred |
| 39 | 0x5fed8c | (register, 0x5000, 4) = float_add((ram, 0xcd5d20, 4), (ram, 0xcd58b4, 4)) | (register, 0x5000, 4) | (ram, 0xcd5d20, 4), (ram, 0xcd58b4, 4) | inferred |
| 40 | 0x5fed94 | (unique, 0x100002d3, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x447a0000, 4)) | (unique, 0x100002d3, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 41 | 0x5fed94 | (register, 0x5000, 4) = cast((unique, 0x100002d3, 4)) | (register, 0x5000, 4) | (unique, 0x100002d3, 4) | inferred |
| 42 | 0x5fed9c | (unique, 0x30c00, 1) = int_sless((ram, 0xcd5a58, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (ram, 0xcd5a58, 4), (const, 0x0, 4) | inferred |
| 43 | 0x5fed9c | if ((unique, 0x30c00, 1)) goto (ram, 0x5fedc0, 1) |  | (ram, 0x5fedc0, 1), (unique, 0x30c00, 1) | inferred |
| 44 | 0x5fedac | (register, 0x5000, 4) = float_add((ram, 0xcd58b0, 4), (const, 0xc1b80000, 4)) | (register, 0x5000, 4) | (ram, 0xcd58b0, 4), (const, 0xc1b80000, 4) | inferred |
| 45 | 0x5fedb4 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 46 | 0x5fedb4 | if ((unique, 0x177b00, 1)) goto (ram, 0x5fedb8, 1) |  | (ram, 0x5fedb8, 1), (unique, 0x177b00, 1) | inferred |
| 47 | 0x5fedb4 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 48 | 0x5fedb8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 49 | 0x5fedbc | (ram, 0x5fa85c, 8)((const, 0x0, 1)) |  | (ram, 0x5fa85c, 8), (const, 0x0, 1) | inferred |
| 50 | 0x5fedbc | (ram, 0x986990, 1) = indirect((ram, 0x986990, 1), (const, 0xe2, 4)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (const, 0xe2, 4) | inferred |
| 51 | 0x5fedbc | (ram, 0xcd58b0, 4) = indirect((register, 0x5000, 4), (const, 0xe2, 4)) | (ram, 0xcd58b0, 4) | (register, 0x5000, 4), (const, 0xe2, 4) | inferred |
| 52 | 0x5fedbc | (ram, 0xcd58b4, 4) = indirect((register, 0x5000, 4), (const, 0xe2, 4)) | (ram, 0xcd58b4, 4) | (register, 0x5000, 4), (const, 0xe2, 4) | inferred |
| 53 | 0x5fedbc | (ram, 0xcd5a58, 4) = indirect((ram, 0xcd5a58, 4), (const, 0xe2, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4), (const, 0xe2, 4) | inferred |
| 54 | 0x5fedbc | (ram, 0xcd5b5c, 4) = indirect((ram, 0xcd5b5c, 4), (const, 0xe2, 4)) | (ram, 0xcd5b5c, 4) | (ram, 0xcd5b5c, 4), (const, 0xe2, 4) | inferred |
| 55 | 0x5fedbc | (ram, 0xcd5d20, 4) = indirect((ram, 0xcd5d20, 4), (const, 0xe2, 4)) | (ram, 0xcd5d20, 4) | (ram, 0xcd5d20, 4), (const, 0xe2, 4) | inferred |
| 56 | 0x5fedbc | (ram, 0xcd5d38, 4) = indirect((ram, 0xcd5d38, 4), (const, 0xe2, 4)) | (ram, 0xcd5d38, 4) | (ram, 0xcd5d38, 4), (const, 0xe2, 4) | inferred |
| 57 | 0x5fedbc | (ram, 0xcd5da4, 4) = indirect((ram, 0xcd5da4, 4), (const, 0xe2, 4)) | (ram, 0xcd5da4, 4) | (ram, 0xcd5da4, 4), (const, 0xe2, 4) | inferred |
| 58 | 0x5fedbc | (ram, 0xcd5dbc, 4) = indirect((ram, 0xcd5dbc, 4), (const, 0xe2, 4)) | (ram, 0xcd5dbc, 4) | (ram, 0xcd5dbc, 4), (const, 0xe2, 4) | inferred |
| 59 | 0x5fedbc | (ram, 0xcd6b24, 4) = indirect((ram, 0xcd6b24, 4), (const, 0xe2, 4)) | (ram, 0xcd6b24, 4) | (ram, 0xcd6b24, 4), (const, 0xe2, 4) | inferred |
| 60 | 0x5fedbc | (ram, 0xcd6b28, 4) = indirect((ram, 0xcd6b28, 4), (const, 0xe2, 4)) | (ram, 0xcd6b28, 4) | (ram, 0xcd6b28, 4), (const, 0xe2, 4) | inferred |
| 61 | 0x5fedbc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xe2, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xe2, 4) | inferred |
| 62 | 0x5fedc0 | (ram, 0x986990, 1) = phi((ram, 0x986990, 1), (ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (ram, 0x986990, 1) | inferred |
| 63 | 0x5fedc0 | (ram, 0xcd58b0, 4) = phi((ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4) | inferred |
| 64 | 0x5fedc0 | (ram, 0xcd58b4, 4) = phi((register, 0x5000, 4), (ram, 0xcd58b4, 4)) | (ram, 0xcd58b4, 4) | (register, 0x5000, 4), (ram, 0xcd58b4, 4) | inferred |
| 65 | 0x5fedc0 | (ram, 0xcd5a58, 4) = phi((ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4) | inferred |
| 66 | 0x5fedc0 | (ram, 0xcd5b5c, 4) = phi((ram, 0xcd5b5c, 4), (ram, 0xcd5b5c, 4)) | (ram, 0xcd5b5c, 4) | (ram, 0xcd5b5c, 4), (ram, 0xcd5b5c, 4) | inferred |
| 67 | 0x5fedc0 | (ram, 0xcd5d20, 4) = phi((ram, 0xcd5d20, 4), (ram, 0xcd5d20, 4)) | (ram, 0xcd5d20, 4) | (ram, 0xcd5d20, 4), (ram, 0xcd5d20, 4) | inferred |
| 68 | 0x5fedc0 | (ram, 0xcd5d38, 4) = phi((ram, 0xcd5d38, 4), (ram, 0xcd5d38, 4)) | (ram, 0xcd5d38, 4) | (ram, 0xcd5d38, 4), (ram, 0xcd5d38, 4) | inferred |
| 69 | 0x5fedc0 | (ram, 0xcd5da4, 4) = phi((ram, 0xcd5da4, 4), (ram, 0xcd5da4, 4)) | (ram, 0xcd5da4, 4) | (ram, 0xcd5da4, 4), (ram, 0xcd5da4, 4) | inferred |
| 70 | 0x5fedc0 | (ram, 0xcd5dbc, 4) = phi((ram, 0xcd5dbc, 4), (ram, 0xcd5dbc, 4)) | (ram, 0xcd5dbc, 4) | (ram, 0xcd5dbc, 4), (ram, 0xcd5dbc, 4) | inferred |
| 71 | 0x5fedc0 | (ram, 0xcd6b24, 4) = phi((ram, 0xcd6b24, 4), (ram, 0xcd6b24, 4)) | (ram, 0xcd6b24, 4) | (ram, 0xcd6b24, 4), (ram, 0xcd6b24, 4) | inferred |
| 72 | 0x5fedc0 | (ram, 0xcd6b28, 4) = phi((ram, 0xcd6b28, 4), (ram, 0xcd6b28, 4)) | (ram, 0xcd6b28, 4) | (ram, 0xcd6b28, 4), (ram, 0xcd6b28, 4) | inferred |
| 73 | 0x5fedc0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 74 | 0x5fedc4 | (ram, 0x5fa85c, 8)((const, 0x0, 1)) |  | (ram, 0x5fa85c, 8), (const, 0x0, 1) | inferred |
| 75 | 0x5fedc4 | (ram, 0x986990, 1) = indirect((ram, 0x986990, 1), (const, 0xe6, 4)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (const, 0xe6, 4) | inferred |
| 76 | 0x5fedc4 | (ram, 0xcd58b0, 4) = indirect((ram, 0xcd58b0, 4), (const, 0xe6, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4), (const, 0xe6, 4) | inferred |
| 77 | 0x5fedc4 | (ram, 0xcd58b4, 4) = indirect((ram, 0xcd58b4, 4), (const, 0xe6, 4)) | (ram, 0xcd58b4, 4) | (ram, 0xcd58b4, 4), (const, 0xe6, 4) | inferred |
| 78 | 0x5fedc4 | (ram, 0xcd5a58, 4) = indirect((ram, 0xcd5a58, 4), (const, 0xe6, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4), (const, 0xe6, 4) | inferred |
| 79 | 0x5fedc4 | (ram, 0xcd5b5c, 4) = indirect((ram, 0xcd5b5c, 4), (const, 0xe6, 4)) | (ram, 0xcd5b5c, 4) | (ram, 0xcd5b5c, 4), (const, 0xe6, 4) | inferred |
| 80 | 0x5fedc4 | (ram, 0xcd5d20, 4) = indirect((ram, 0xcd5d20, 4), (const, 0xe6, 4)) | (ram, 0xcd5d20, 4) | (ram, 0xcd5d20, 4), (const, 0xe6, 4) | inferred |
| 81 | 0x5fedc4 | (ram, 0xcd5d38, 4) = indirect((ram, 0xcd5d38, 4), (const, 0xe6, 4)) | (ram, 0xcd5d38, 4) | (ram, 0xcd5d38, 4), (const, 0xe6, 4) | inferred |
| 82 | 0x5fedc4 | (ram, 0xcd5da4, 4) = indirect((ram, 0xcd5da4, 4), (const, 0xe6, 4)) | (ram, 0xcd5da4, 4) | (ram, 0xcd5da4, 4), (const, 0xe6, 4) | inferred |
| 83 | 0x5fedc4 | (ram, 0xcd5dbc, 4) = indirect((ram, 0xcd5dbc, 4), (const, 0xe6, 4)) | (ram, 0xcd5dbc, 4) | (ram, 0xcd5dbc, 4), (const, 0xe6, 4) | inferred |
| 84 | 0x5fedc4 | (ram, 0xcd6b24, 4) = indirect((ram, 0xcd6b24, 4), (const, 0xe6, 4)) | (ram, 0xcd6b24, 4) | (ram, 0xcd6b24, 4), (const, 0xe6, 4) | inferred |
| 85 | 0x5fedc4 | (ram, 0xcd6b28, 4) = indirect((ram, 0xcd6b28, 4), (const, 0xe6, 4)) | (ram, 0xcd6b28, 4) | (ram, 0xcd6b28, 4), (const, 0xe6, 4) | inferred |
| 86 | 0x5fedc4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xe6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xe6, 4) | inferred |
| 87 | 0x5fedcc | (ram, 0x986990, 1) = phi((ram, 0x986990, 1), (ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (ram, 0x986990, 1) | inferred |
| 88 | 0x5fedcc | (ram, 0xcd58b0, 4) = phi((ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4) | inferred |
| 89 | 0x5fedcc | (ram, 0xcd58b4, 4) = phi((ram, 0xcd58b4, 4), (ram, 0xcd58b4, 4)) | (ram, 0xcd58b4, 4) | (ram, 0xcd58b4, 4), (ram, 0xcd58b4, 4) | inferred |
| 90 | 0x5fedcc | (ram, 0xcd5a58, 4) = phi((ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4) | inferred |
| 91 | 0x5fedcc | (ram, 0xcd5b5c, 4) = phi((ram, 0xcd5b5c, 4), (ram, 0xcd5b5c, 4)) | (ram, 0xcd5b5c, 4) | (ram, 0xcd5b5c, 4), (ram, 0xcd5b5c, 4) | inferred |
| 92 | 0x5fedcc | (ram, 0xcd5d20, 4) = phi((ram, 0xcd5d20, 4), (ram, 0xcd5d20, 4)) | (ram, 0xcd5d20, 4) | (ram, 0xcd5d20, 4), (ram, 0xcd5d20, 4) | inferred |
| 93 | 0x5fedcc | (ram, 0xcd5d38, 4) = phi((ram, 0xcd5d38, 4), (ram, 0xcd5d38, 4)) | (ram, 0xcd5d38, 4) | (ram, 0xcd5d38, 4), (ram, 0xcd5d38, 4) | inferred |
| 94 | 0x5fedcc | (ram, 0xcd5da4, 4) = phi((ram, 0xcd5da4, 4), (ram, 0xcd5da4, 4)) | (ram, 0xcd5da4, 4) | (ram, 0xcd5da4, 4), (ram, 0xcd5da4, 4) | inferred |
| 95 | 0x5fedcc | (ram, 0xcd5dbc, 4) = phi((ram, 0xcd5dbc, 4), (ram, 0xcd5dbc, 4)) | (ram, 0xcd5dbc, 4) | (ram, 0xcd5dbc, 4), (ram, 0xcd5dbc, 4) | inferred |
| 96 | 0x5fedcc | (ram, 0xcd6b24, 4) = phi((ram, 0xcd6b24, 4), (ram, 0xcd6b24, 4)) | (ram, 0xcd6b24, 4) | (ram, 0xcd6b24, 4), (ram, 0xcd6b24, 4) | inferred |
| 97 | 0x5fedcc | (ram, 0xcd6b28, 4) = phi((ram, 0xcd6b28, 4), (ram, 0xcd6b28, 4)) | (ram, 0xcd6b28, 4) | (ram, 0xcd6b28, 4), (ram, 0xcd6b28, 4) | inferred |
| 98 | 0x5fedcc | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 99 | 0x5fedd4 | (unique, 0x2b00, 1) = float_less((const, 0x3f800000, 4), (ram, 0xcd5d20, 4)) | (unique, 0x2b00, 1) | (const, 0x3f800000, 4), (ram, 0xcd5d20, 4) | inferred |
| 100 | 0x5fedd4 | if ((unique, 0x2b00, 1)) goto (ram, 0x5fee38, 1) |  | (ram, 0x5fee38, 1), (unique, 0x2b00, 1) | inferred |
| 101 | 0x5fede4 | (unique, 0x31500, 1) = int_notequal((ram, 0x986990, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x986990, 1), (const, 0x0, 1) | inferred |
| 102 | 0x5fede4 | if ((unique, 0x31500, 1)) goto (ram, 0x5fee38, 1) |  | (ram, 0x5fee38, 1), (unique, 0x31500, 1) | inferred |
| 103 | 0x5fedf4 | (register, 0x100, 1) = float_less((ram, 0xcd58b4, 4), (const, 0x447a0000, 4)) | (register, 0x100, 1) | (ram, 0xcd58b4, 4), (const, 0x447a0000, 4) | inferred |
| 104 | 0x5fedf8 | if ((register, 0x100, 1)) goto (ram, 0x5fee38, 1) |  | (ram, 0x5fee38, 1), (register, 0x100, 1) | inferred |
| 105 | 0x5fee08 | (ram, 0x330ab0, 8)((const, 0x1, 1), (const, 0x16, 2), (ram, 0xcd5d20, 4), (const, 0x447a0000, 4)) |  | (ram, 0x330ab0, 8), (const, 0x1, 1), (const, 0x16, 2), (ram, 0xcd5d... | inferred |
| 106 | 0x5fee08 | (ram, 0x986990, 1) = indirect((ram, 0x986990, 1), (const, 0x126, 4)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (const, 0x126, 4) | inferred |
| 107 | 0x5fee08 | (ram, 0xcd58b0, 4) = indirect((ram, 0xcd58b0, 4), (const, 0x126, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4), (const, 0x126, 4) | inferred |
| 108 | 0x5fee08 | (ram, 0xcd58b4, 4) = indirect((ram, 0xcd58b4, 4), (const, 0x126, 4)) | (ram, 0xcd58b4, 4) | (ram, 0xcd58b4, 4), (const, 0x126, 4) | inferred |
| 109 | 0x5fee08 | (ram, 0xcd5a58, 4) = indirect((ram, 0xcd5a58, 4), (const, 0x126, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4), (const, 0x126, 4) | inferred |
| 110 | 0x5fee08 | (ram, 0xcd5b5c, 4) = indirect((ram, 0xcd5b5c, 4), (const, 0x126, 4)) | (ram, 0xcd5b5c, 4) | (ram, 0xcd5b5c, 4), (const, 0x126, 4) | inferred |
| 111 | 0x5fee08 | (ram, 0xcd5d20, 4) = indirect((ram, 0xcd5d20, 4), (const, 0x126, 4)) | (ram, 0xcd5d20, 4) | (ram, 0xcd5d20, 4), (const, 0x126, 4) | inferred |
| 112 | 0x5fee08 | (ram, 0xcd5d38, 4) = indirect((ram, 0xcd5d38, 4), (const, 0x126, 4)) | (ram, 0xcd5d38, 4) | (ram, 0xcd5d38, 4), (const, 0x126, 4) | inferred |
| 113 | 0x5fee08 | (ram, 0xcd5da4, 4) = indirect((ram, 0xcd5da4, 4), (const, 0x126, 4)) | (ram, 0xcd5da4, 4) | (ram, 0xcd5da4, 4), (const, 0x126, 4) | inferred |
| 114 | 0x5fee08 | (ram, 0xcd5dbc, 4) = indirect((ram, 0xcd5dbc, 4), (const, 0x126, 4)) | (ram, 0xcd5dbc, 4) | (ram, 0xcd5dbc, 4), (const, 0x126, 4) | inferred |
| 115 | 0x5fee08 | (ram, 0xcd6b24, 4) = indirect((ram, 0xcd6b24, 4), (const, 0x126, 4)) | (ram, 0xcd6b24, 4) | (ram, 0xcd6b24, 4), (const, 0x126, 4) | inferred |
| 116 | 0x5fee08 | (ram, 0xcd6b28, 4) = indirect((ram, 0xcd6b28, 4), (const, 0x126, 4)) | (ram, 0xcd6b28, 4) | (ram, 0xcd6b28, 4), (const, 0x126, 4) | inferred |
| 117 | 0x5fee08 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x126, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x126, 4) | inferred |
| 118 | 0x5fee0c | branch((ram, 0x5fee38, 1)) |  | (ram, 0x5fee38, 1) | inferred |
| 119 | 0x5fee24 | (register, 0x5000, 4) = float_div((ram, 0xcdc580, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (const, 0x42480000, 4) | inferred |
| 120 | 0x5fee28 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 121 | 0x5fee2c | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 122 | 0x5fee30 | (unique, 0x23d00, 4) = (ram, 0xcd6b24, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (ram, 0xcd6b24, 4), (register, 0x4050, 4) | exact |
| 123 | 0x5fee38 | (ram, 0x986990, 1) = phi((ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0... | inferred |
| 124 | 0x5fee38 | (ram, 0xcd58b0, 4) = phi((ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0... | inferred |
| 125 | 0x5fee38 | (ram, 0xcd58b4, 4) = phi((ram, 0xcd58b4, 4), (ram, 0xcd58b4, 4), (ram, 0xcd58b4, 4), (ram, 0xcd58b4, 4), (ram, 0xcd58b4, 4), (ram, 0xcd58b4, 4)) | (ram, 0xcd58b4, 4) | (ram, 0xcd58b4, 4), (ram, 0xcd58b4, 4), (ram, 0xcd58b4, 4), (ram, 0... | inferred |
| 126 | 0x5fee38 | (ram, 0xcd5a58, 4) = phi((ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4), (ram, 0... | inferred |
| 127 | 0x5fee38 | (ram, 0xcd5b5c, 4) = phi((ram, 0xcd5b5c, 4), (ram, 0xcd5b5c, 4), (ram, 0xcd5b5c, 4), (ram, 0xcd5b5c, 4), (ram, 0xcd5b5c, 4), (ram, 0xcd5b5c, 4)) | (ram, 0xcd5b5c, 4) | (ram, 0xcd5b5c, 4), (ram, 0xcd5b5c, 4), (ram, 0xcd5b5c, 4), (ram, 0... | inferred |
| 128 | 0x5fee38 | (ram, 0xcd5d20, 4) = phi((ram, 0xcd5d20, 4), (ram, 0xcd5d20, 4), (ram, 0xcd5d20, 4), (ram, 0xcd5d20, 4), (ram, 0xcd5d20, 4), (ram, 0xcd5d20, 4)) | (ram, 0xcd5d20, 4) | (ram, 0xcd5d20, 4), (ram, 0xcd5d20, 4), (ram, 0xcd5d20, 4), (ram, 0... | inferred |
| 129 | 0x5fee38 | (ram, 0xcd5d38, 4) = phi((ram, 0xcd5d38, 4), (ram, 0xcd5d38, 4), (ram, 0xcd5d38, 4), (ram, 0xcd5d38, 4), (ram, 0xcd5d38, 4), (ram, 0xcd5d38, 4)) | (ram, 0xcd5d38, 4) | (ram, 0xcd5d38, 4), (ram, 0xcd5d38, 4), (ram, 0xcd5d38, 4), (ram, 0... | inferred |
| 130 | 0x5fee38 | (ram, 0xcd5da4, 4) = phi((ram, 0xcd5da4, 4), (ram, 0xcd5da4, 4), (ram, 0xcd5da4, 4), (ram, 0xcd5da4, 4), (ram, 0xcd5da4, 4), (ram, 0xcd5da4, 4)) | (ram, 0xcd5da4, 4) | (ram, 0xcd5da4, 4), (ram, 0xcd5da4, 4), (ram, 0xcd5da4, 4), (ram, 0... | inferred |
| 131 | 0x5fee38 | (ram, 0xcd5dbc, 4) = phi((ram, 0xcd5dbc, 4), (ram, 0xcd5dbc, 4), (ram, 0xcd5dbc, 4), (ram, 0xcd5dbc, 4), (ram, 0xcd5dbc, 4), (ram, 0xcd5dbc, 4)) | (ram, 0xcd5dbc, 4) | (ram, 0xcd5dbc, 4), (ram, 0xcd5dbc, 4), (ram, 0xcd5dbc, 4), (ram, 0... | inferred |
| 132 | 0x5fee38 | (ram, 0xcd6b24, 4) = phi((ram, 0xcd6b24, 4), (ram, 0xcd6b24, 4), (ram, 0xcd6b24, 4), (ram, 0xcd6b24, 4), (ram, 0xcd6b24, 4), (unique, 0x23d00, 4)) | (ram, 0xcd6b24, 4) | (ram, 0xcd6b24, 4), (ram, 0xcd6b24, 4), (ram, 0xcd6b24, 4), (ram, 0... | inferred |
| 133 | 0x5fee38 | (ram, 0xcd6b28, 4) = phi((ram, 0xcd6b28, 4), (ram, 0xcd6b28, 4), (ram, 0xcd6b28, 4), (ram, 0xcd6b28, 4), (ram, 0xcd6b28, 4), (ram, 0xcd6b28, 4)) | (ram, 0xcd6b28, 4) | (ram, 0xcd6b28, 4), (ram, 0xcd6b28, 4), (ram, 0xcd6b28, 4), (ram, 0... | inferred |
| 134 | 0x5fee38 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 135 | 0x5fee58 | (unique, 0x2b9700, 8) = int_zext((ram, 0xcd6b28, 4)) | (unique, 0x2b9700, 8) | (ram, 0xcd6b28, 4) | inferred |
| 136 | 0x5fee58 | (register, 0x5020, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5020, 4) | (unique, 0x2b9700, 8) | inferred |
| 137 | 0x5fee5c | (register, 0x5000, 4) = float_mult((ram, 0xcd5dbc, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (ram, 0xcd5dbc, 4), (const, 0x447a0000, 4) | inferred |
| 138 | 0x5fee60 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 139 | 0x5fee64 | if ((register, 0x100, 1)) goto (ram, 0x5feef8, 1) |  | (ram, 0x5feef8, 1), (register, 0x100, 1) | inferred |
| 140 | 0x5fee6c | (ram, 0xcd6b28, 4) = copy((const, 0x0, 4)) | (ram, 0xcd6b28, 4) | (const, 0x0, 4) | inferred |
| 141 | 0x5fee74 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (ram, 0xcd5d38, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (ram, 0xcd5d38, 4) | inferred |
| 142 | 0x5fee74 | if ((unique, 0x2b00, 1)) goto (ram, 0x5feea8, 1) |  | (ram, 0x5feea8, 1), (unique, 0x2b00, 1) | inferred |
| 143 | 0x5fee80 | (register, 0x4050, 4) = trunc((ram, 0xcd5d38, 4)) | (register, 0x4050, 4) | (ram, 0xcd5d38, 4) | inferred |
| 144 | 0x5fee8c | (unique, 0x23d00, 4) = (ram, 0xcd5b5c, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (ram, 0xcd5b5c, 4), (register, 0x4050, 4) | exact |
| 145 | 0x5fee90 | (register, 0x5000, 4) = int2float((unique, 0x23d00, 4)) | (register, 0x5000, 4) | (unique, 0x23d00, 4) | inferred |
| 146 | 0x5fee94 | (unique, 0x100002d7, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x447a0000, 4)) | (unique, 0x100002d7, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 147 | 0x5fee94 | (register, 0x5000, 4) = cast((unique, 0x100002d7, 4)) | (register, 0x5000, 4) | (unique, 0x100002d7, 4) | inferred |
| 148 | 0x5fee98 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 149 | 0x5feea0 | (ram, 0x5fa85c, 8)((const, 0x0, 1)) |  | (ram, 0x5fa85c, 8), (const, 0x0, 1) | inferred |
| 150 | 0x5feea0 | (ram, 0x986990, 1) = indirect((ram, 0x986990, 1), (const, 0x18c, 4)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (const, 0x18c, 4) | inferred |
| 151 | 0x5feea0 | (ram, 0xcd58b0, 4) = indirect((ram, 0xcd58b0, 4), (const, 0x18c, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4), (const, 0x18c, 4) | inferred |
| 152 | 0x5feea0 | (ram, 0xcd58b4, 4) = indirect((ram, 0xcd58b4, 4), (const, 0x18c, 4)) | (ram, 0xcd58b4, 4) | (ram, 0xcd58b4, 4), (const, 0x18c, 4) | inferred |
| 153 | 0x5feea0 | (ram, 0xcd5a58, 4) = indirect((ram, 0xcd5a58, 4), (const, 0x18c, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4), (const, 0x18c, 4) | inferred |
| 154 | 0x5feea0 | (ram, 0xcd5b5c, 4) = indirect((register, 0x4048, 4), (const, 0x18c, 4)) | (ram, 0xcd5b5c, 4) | (register, 0x4048, 4), (const, 0x18c, 4) | inferred |
| 155 | 0x5feea0 | (ram, 0xcd5d20, 4) = indirect((ram, 0xcd5d20, 4), (const, 0x18c, 4)) | (ram, 0xcd5d20, 4) | (ram, 0xcd5d20, 4), (const, 0x18c, 4) | inferred |
| 156 | 0x5feea0 | (ram, 0xcd5d38, 4) = indirect((ram, 0xcd5d38, 4), (const, 0x18c, 4)) | (ram, 0xcd5d38, 4) | (ram, 0xcd5d38, 4), (const, 0x18c, 4) | inferred |
| 157 | 0x5feea0 | (ram, 0xcd5da4, 4) = indirect((ram, 0xcd5da4, 4), (const, 0x18c, 4)) | (ram, 0xcd5da4, 4) | (ram, 0xcd5da4, 4), (const, 0x18c, 4) | inferred |
| 158 | 0x5feea0 | (ram, 0xcd5dbc, 4) = indirect((ram, 0xcd5dbc, 4), (const, 0x18c, 4)) | (ram, 0xcd5dbc, 4) | (ram, 0xcd5dbc, 4), (const, 0x18c, 4) | inferred |
| 159 | 0x5feea0 | (ram, 0xcd6b24, 4) = indirect((ram, 0xcd6b24, 4), (const, 0x18c, 4)) | (ram, 0xcd6b24, 4) | (ram, 0xcd6b24, 4), (const, 0x18c, 4) | inferred |
| 160 | 0x5feea0 | (ram, 0xcd6b28, 4) = indirect((ram, 0xcd6b28, 4), (const, 0x18c, 4)) | (ram, 0xcd6b28, 4) | (ram, 0xcd6b28, 4), (const, 0x18c, 4) | inferred |
| 161 | 0x5feea0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x18c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x18c, 4) | inferred |
| 162 | 0x5feea8 | (ram, 0x986990, 1) = phi((ram, 0x986990, 1), (ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (ram, 0x986990, 1) | inferred |
| 163 | 0x5feea8 | (ram, 0xcd58b0, 4) = phi((ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4) | inferred |
| 164 | 0x5feea8 | (ram, 0xcd58b4, 4) = phi((ram, 0xcd58b4, 4), (ram, 0xcd58b4, 4)) | (ram, 0xcd58b4, 4) | (ram, 0xcd58b4, 4), (ram, 0xcd58b4, 4) | inferred |
| 165 | 0x5feea8 | (ram, 0xcd5a58, 4) = phi((ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4) | inferred |
| 166 | 0x5feea8 | (ram, 0xcd5b5c, 4) = phi((ram, 0xcd5b5c, 4), (ram, 0xcd5b5c, 4)) | (ram, 0xcd5b5c, 4) | (ram, 0xcd5b5c, 4), (ram, 0xcd5b5c, 4) | inferred |
| 167 | 0x5feea8 | (ram, 0xcd5d20, 4) = phi((ram, 0xcd5d20, 4), (ram, 0xcd5d20, 4)) | (ram, 0xcd5d20, 4) | (ram, 0xcd5d20, 4), (ram, 0xcd5d20, 4) | inferred |
| 168 | 0x5feea8 | (ram, 0xcd5d38, 4) = phi((ram, 0xcd5d38, 4), (ram, 0xcd5d38, 4)) | (ram, 0xcd5d38, 4) | (ram, 0xcd5d38, 4), (ram, 0xcd5d38, 4) | inferred |
| 169 | 0x5feea8 | (ram, 0xcd5da4, 4) = phi((ram, 0xcd5da4, 4), (ram, 0xcd5da4, 4)) | (ram, 0xcd5da4, 4) | (ram, 0xcd5da4, 4), (ram, 0xcd5da4, 4) | inferred |
| 170 | 0x5feea8 | (ram, 0xcd5dbc, 4) = phi((ram, 0xcd5dbc, 4), (ram, 0xcd5dbc, 4)) | (ram, 0xcd5dbc, 4) | (ram, 0xcd5dbc, 4), (ram, 0xcd5dbc, 4) | inferred |
| 171 | 0x5feea8 | (ram, 0xcd6b24, 4) = phi((ram, 0xcd6b24, 4), (ram, 0xcd6b24, 4)) | (ram, 0xcd6b24, 4) | (ram, 0xcd6b24, 4), (ram, 0xcd6b24, 4) | inferred |
| 172 | 0x5feea8 | (ram, 0xcd6b28, 4) = phi((ram, 0xcd6b28, 4), (ram, 0xcd6b28, 4)) | (ram, 0xcd6b28, 4) | (ram, 0xcd6b28, 4), (ram, 0xcd6b28, 4) | inferred |
| 173 | 0x5feea8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 174 | 0x5feeb4 | (unique, 0x31500, 1) = int_equal((ram, 0x986990, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x986990, 1), (const, 0x0, 1) | inferred |
| 175 | 0x5feeb4 | if ((unique, 0x31500, 1)) goto (ram, 0x5fef94, 1) |  | (ram, 0x5fef94, 1), (unique, 0x31500, 1) | inferred |
| 176 | 0x5feec0 | (unique, 0x2b00, 1) = float_lessequal((ram, 0xcd5d38, 4), (const, 0x3f800000, 4)) | (unique, 0x2b00, 1) | (ram, 0xcd5d38, 4), (const, 0x3f800000, 4) | inferred |
| 177 | 0x5feec0 | if ((unique, 0x2b00, 1)) goto (ram, 0x5fef94, 1) |  | (ram, 0x5fef94, 1), (unique, 0x2b00, 1) | inferred |
| 178 | 0x5feed4 | (unique, 0x2800, 1) = int_sless((const, 0x3e7, 4), (ram, 0xcd5b5c, 4)) | (unique, 0x2800, 1) | (const, 0x3e7, 4), (ram, 0xcd5b5c, 4) | inferred |
| 179 | 0x5feed4 | if ((unique, 0x2800, 1)) goto (ram, 0x5fef94, 1) |  | (ram, 0x5fef94, 1), (unique, 0x2800, 1) | inferred |
| 180 | 0x5feef4 | (ram, 0x330ab0, 8)((const, 0x1, 1), (const, 0xe6, 2), (ram, 0xcd5d38, 4), (const, 0x447a0000, 4)) |  | (ram, 0x330ab0, 8), (const, 0x1, 1), (const, 0xe6, 2), (ram, 0xcd5d... | inferred |
| 181 | 0x5feef4 | return  |  | (const, 0x0, 8) | inferred |
| 182 | 0x5feef4 | (ram, 0x986990, 1) = indirect((ram, 0x986990, 1), (const, 0x1dc, 4)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (const, 0x1dc, 4) | inferred |
| 183 | 0x5feef4 | (ram, 0x986990, 1) = copy((ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1) | inferred |
| 184 | 0x5feef4 | (ram, 0xcd58b0, 4) = indirect((ram, 0xcd58b0, 4), (const, 0x1dc, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4), (const, 0x1dc, 4) | inferred |
| 185 | 0x5feef4 | (ram, 0xcd58b0, 4) = copy((ram, 0xcd58b0, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4) | inferred |
| 186 | 0x5feef4 | (ram, 0xcd58b4, 4) = indirect((ram, 0xcd58b4, 4), (const, 0x1dc, 4)) | (ram, 0xcd58b4, 4) | (ram, 0xcd58b4, 4), (const, 0x1dc, 4) | inferred |
| 187 | 0x5feef4 | (ram, 0xcd58b4, 4) = copy((ram, 0xcd58b4, 4)) | (ram, 0xcd58b4, 4) | (ram, 0xcd58b4, 4) | inferred |
| 188 | 0x5feef4 | (ram, 0xcd5a58, 4) = indirect((ram, 0xcd5a58, 4), (const, 0x1dc, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4), (const, 0x1dc, 4) | inferred |
| 189 | 0x5feef4 | (ram, 0xcd5a58, 4) = copy((ram, 0xcd5a58, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4) | inferred |
| 190 | 0x5feef4 | (ram, 0xcd5b5c, 4) = indirect((ram, 0xcd5b5c, 4), (const, 0x1dc, 4)) | (ram, 0xcd5b5c, 4) | (ram, 0xcd5b5c, 4), (const, 0x1dc, 4) | inferred |
| 191 | 0x5feef4 | (ram, 0xcd5b5c, 4) = copy((ram, 0xcd5b5c, 4)) | (ram, 0xcd5b5c, 4) | (ram, 0xcd5b5c, 4) | inferred |
| 192 | 0x5feef4 | (ram, 0xcd5d20, 4) = indirect((ram, 0xcd5d20, 4), (const, 0x1dc, 4)) | (ram, 0xcd5d20, 4) | (ram, 0xcd5d20, 4), (const, 0x1dc, 4) | inferred |
| 193 | 0x5feef4 | (ram, 0xcd5d20, 4) = copy((ram, 0xcd5d20, 4)) | (ram, 0xcd5d20, 4) | (ram, 0xcd5d20, 4) | inferred |
| 194 | 0x5feef4 | (ram, 0xcd5d38, 4) = indirect((ram, 0xcd5d38, 4), (const, 0x1dc, 4)) | (ram, 0xcd5d38, 4) | (ram, 0xcd5d38, 4), (const, 0x1dc, 4) | inferred |
| 195 | 0x5feef4 | (ram, 0xcd5d38, 4) = copy((ram, 0xcd5d38, 4)) | (ram, 0xcd5d38, 4) | (ram, 0xcd5d38, 4) | inferred |
| 196 | 0x5feef4 | (ram, 0xcd5da4, 4) = indirect((ram, 0xcd5da4, 4), (const, 0x1dc, 4)) | (ram, 0xcd5da4, 4) | (ram, 0xcd5da4, 4), (const, 0x1dc, 4) | inferred |
| 197 | 0x5feef4 | (ram, 0xcd5da4, 4) = copy((ram, 0xcd5da4, 4)) | (ram, 0xcd5da4, 4) | (ram, 0xcd5da4, 4) | inferred |
| 198 | 0x5feef4 | (ram, 0xcd5dbc, 4) = indirect((ram, 0xcd5dbc, 4), (const, 0x1dc, 4)) | (ram, 0xcd5dbc, 4) | (ram, 0xcd5dbc, 4), (const, 0x1dc, 4) | inferred |
| 199 | 0x5feef4 | (ram, 0xcd5dbc, 4) = copy((ram, 0xcd5dbc, 4)) | (ram, 0xcd5dbc, 4) | (ram, 0xcd5dbc, 4) | inferred |
| 200 | 0x5feef4 | (ram, 0xcd6b24, 4) = indirect((ram, 0xcd6b24, 4), (const, 0x1dc, 4)) | (ram, 0xcd6b24, 4) | (ram, 0xcd6b24, 4), (const, 0x1dc, 4) | inferred |
| 201 | 0x5feef4 | (ram, 0xcd6b24, 4) = copy((ram, 0xcd6b24, 4)) | (ram, 0xcd6b24, 4) | (ram, 0xcd6b24, 4) | inferred |
| 202 | 0x5feef4 | (ram, 0xcd6b28, 4) = indirect((ram, 0xcd6b28, 4), (const, 0x1dc, 4)) | (ram, 0xcd6b28, 4) | (ram, 0xcd6b28, 4), (const, 0x1dc, 4) | inferred |
| 203 | 0x5feef4 | (ram, 0xcd6b28, 4) = copy((ram, 0xcd6b28, 4)) | (ram, 0xcd6b28, 4) | (ram, 0xcd6b28, 4) | inferred |
| 204 | 0x5feef4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1dc, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1dc, 4) | inferred |
| 205 | 0x5feef4 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 206 | 0x5feef8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 207 | 0x5feef8 | (unique, 0x100000e7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 208 | 0x5feef8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0xa08, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e7, 8), (const, 0xa08, 8) | inferred |
| 209 | 0x5feefc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000167, 8) | exact |
| 210 | 0x5feefc | (unique, 0x100000f7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000f7, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 211 | 0x5feefc | (unique, 0x10000107, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 212 | 0x5feefc | (unique, 0x10000167, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (unique, 0x10000107, 8), (const, 0x0, 8) | inferred |
| 213 | 0x5feefc | (unique, 0x1000016f, 8) = ptrsub((unique, 0x100000f7, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (unique, 0x100000f7, 8), (const, 0x0, 8) | inferred |
| 214 | 0x5feefc | (unique, 0x100001c7, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x0, 8)) | (unique, 0x100001c7, 8) | (unique, 0x1000016f, 8), (const, 0x0, 8) | inferred |
| 215 | 0x5feefc | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c7, 8), (const, 0x68, 8) | inferred |
| 216 | 0x5fef00 | (register, 0x105, 1) = int_less((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x105, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 217 | 0x5fef04 | if ((register, 0x105, 1)) goto (ram, 0x5fef30, 1) |  | (ram, 0x5fef30, 1), (register, 0x105, 1) | inferred |
| 218 | 0x5fef08 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 219 | 0x5fef08 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 220 | 0x5fef08 | (unique, 0x1000010f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 221 | 0x5fef08 | (unique, 0x1000011f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000011f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 222 | 0x5fef08 | (unique, 0x1000017f, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (unique, 0x1000010f, 8), (const, 0x0, 8) | inferred |
| 223 | 0x5fef08 | (unique, 0x1000018f, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x0, 8)) | (unique, 0x1000018f, 8) | (unique, 0x1000011f, 8), (const, 0x0, 8) | inferred |
| 224 | 0x5fef08 | (unique, 0x100001d7, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x0, 8)) | (unique, 0x100001d7, 8) | (unique, 0x1000017f, 8), (const, 0x0, 8) | inferred |
| 225 | 0x5fef08 | (unique, 0x100001e7, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x0, 8)) | (unique, 0x100001e7, 8) | (unique, 0x1000018f, 8), (const, 0x0, 8) | inferred |
| 226 | 0x5fef08 | (unique, 0x1000021f, 8) = ptrsub((unique, 0x100001d7, 8), (const, 0x68, 8)) | (unique, 0x1000021f, 8) | (unique, 0x100001d7, 8), (const, 0x68, 8) | inferred |
| 227 | 0x5fef08 | (unique, 0x1000022f, 8) = ptrsub((unique, 0x100001e7, 8), (const, 0x68, 8)) | (unique, 0x1000022f, 8) | (unique, 0x100001e7, 8), (const, 0x68, 8) | inferred |
| 228 | 0x5fef08 | (unique, 0x1000025f, 8) = ptrsub((unique, 0x1000021f, 8), (const, 0x0, 8)) | (unique, 0x1000025f, 8) | (unique, 0x1000021f, 8), (const, 0x0, 8) | inferred |
| 229 | 0x5fef08 | (unique, 0x1000026f, 8) = ptrsub((unique, 0x1000022f, 8), (const, 0x0, 8)) | (unique, 0x1000026f, 8) | (unique, 0x1000022f, 8), (const, 0x0, 8) | inferred |
| 230 | 0x5fef08 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000025f, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x1000025f, 8), (const, 0x4, 8) | inferred |
| 231 | 0x5fef08 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000026f, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000026f, 8), (const, 0x8, 8) | inferred |
| 232 | 0x5fef14 | (register, 0x5080, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 233 | 0x5fef18 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 234 | 0x5fef18 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 235 | 0x5fef1c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 236 | 0x5fef1c | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 237 | 0x5fef24 | (unique, 0x2b00, 1) = float_less((const, 0x3b23d70b, 4), (register, 0x5080, 4)) | (unique, 0x2b00, 1) | (const, 0x3b23d70b, 4), (register, 0x5080, 4) | inferred |
| 238 | 0x5fef24 | if ((unique, 0x2b00, 1)) goto (ram, 0x5fef34, 1) |  | (ram, 0x5fef34, 1), (unique, 0x2b00, 1) | inferred |
| 239 | 0x5fef28 | (register, 0x5000, 4) = copy((const, 0x40400000, 4)) | (register, 0x5000, 4) | (const, 0x40400000, 4) | inferred |
| 240 | 0x5fef2c | branch((ram, 0x5fef60, 1)) |  | (ram, 0x5fef60, 1) | inferred |
| 241 | 0x5fef30 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 242 | 0x5fef30 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 243 | 0x5fef30 | (unique, 0x1000012f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 244 | 0x5fef30 | (unique, 0x1000013f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 245 | 0x5fef30 | (unique, 0x1000019f, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x0, 8)) | (unique, 0x1000019f, 8) | (unique, 0x1000012f, 8), (const, 0x0, 8) | inferred |
| 246 | 0x5fef30 | (unique, 0x100001af, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x0, 8)) | (unique, 0x100001af, 8) | (unique, 0x1000013f, 8), (const, 0x0, 8) | inferred |
| 247 | 0x5fef30 | (unique, 0x100001f7, 8) = ptrsub((unique, 0x1000019f, 8), (const, 0x0, 8)) | (unique, 0x100001f7, 8) | (unique, 0x1000019f, 8), (const, 0x0, 8) | inferred |
| 248 | 0x5fef30 | (unique, 0x10000207, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x0, 8)) | (unique, 0x10000207, 8) | (unique, 0x100001af, 8), (const, 0x0, 8) | inferred |
| 249 | 0x5fef30 | (unique, 0x1000023f, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x68, 8)) | (unique, 0x1000023f, 8) | (unique, 0x100001f7, 8), (const, 0x68, 8) | inferred |
| 250 | 0x5fef30 | (unique, 0x1000024f, 8) = ptrsub((unique, 0x10000207, 8), (const, 0x68, 8)) | (unique, 0x1000024f, 8) | (unique, 0x10000207, 8), (const, 0x68, 8) | inferred |
| 251 | 0x5fef30 | (unique, 0x1000027f, 8) = ptrsub((unique, 0x1000023f, 8), (const, 0x0, 8)) | (unique, 0x1000027f, 8) | (unique, 0x1000023f, 8), (const, 0x0, 8) | inferred |
| 252 | 0x5fef30 | (unique, 0x1000028f, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x0, 8)) | (unique, 0x1000028f, 8) | (unique, 0x1000024f, 8), (const, 0x0, 8) | inferred |
| 253 | 0x5fef30 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000027f, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x1000027f, 8), (const, 0x4, 8) | inferred |
| 254 | 0x5fef30 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000028f, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000028f, 8), (const, 0x8, 8) | inferred |
| 255 | 0x5fef34 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 256 | 0x5fef34 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 257 | 0x5fef3c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 258 | 0x5fef40 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 259 | 0x5fef40 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 260 | 0x5fef44 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 261 | 0x5fef44 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 262 | 0x5fef4c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3d23d70b, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3d23d70b, 4) | inferred |
| 263 | 0x5fef4c | if ((unique, 0x2b00, 1)) goto (ram, 0x5fef94, 1) |  | (ram, 0x5fef94, 1), (unique, 0x2b00, 1) | inferred |
| 264 | 0x5fef58 | (register, 0x5020, 4) = copy((const, 0x3fc00000, 4)) | (register, 0x5020, 4) | (const, 0x3fc00000, 4) | inferred |
| 265 | 0x5fef5c | if ((unique, 0x100000b6, 1)) goto (ram, 0x5fef60, 1) |  | (ram, 0x5fef60, 1), (unique, 0x100000b6, 1) | inferred |
| 266 | 0x5fef5c | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 267 | 0x5fef5c | (unique, 0x100000b6, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000b6, 1) | (register, 0x4000, 1) | inferred |
| 268 | 0x5fef60 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 269 | 0x5fef74 | (register, 0x5020, 4) = float_div((ram, 0xcdc580, 4), (const, 0x42480000, 4)) | (register, 0x5020, 4) | (ram, 0xcdc580, 4), (const, 0x42480000, 4) | inferred |
| 270 | 0x5fef78 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x447a0000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x447a0000, 4) | inferred |
| 271 | 0x5fef7c | (register, 0x4050, 4) = trunc((register, 0x5020, 4)) | (register, 0x4050, 4) | (register, 0x5020, 4) | inferred |
| 272 | 0x5fef80 | (unique, 0x2b9700, 8) = int_zext((unique, 0x100002db, 4)) | (unique, 0x2b9700, 8) | (unique, 0x100002db, 4) | inferred |
| 273 | 0x5fef80 | (register, 0x5020, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5020, 4) | (unique, 0x2b9700, 8) | inferred |
| 274 | 0x5fef80 | (unique, 0x100002db, 4) = cast((register, 0x4050, 4)) | (unique, 0x100002db, 4) | (register, 0x4050, 4) | inferred |
| 275 | 0x5fef84 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 276 | 0x5fef88 | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 277 | 0x5fef8c | (unique, 0x23d00, 4) = (ram, 0xcd6b28, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (ram, 0xcd6b28, 4), (register, 0x4050, 4) | exact |
| 278 | 0x5fef94 | (ram, 0x986990, 1) = copy((ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1) | inferred |
| 279 | 0x5fef94 | (ram, 0xcd58b0, 4) = copy((ram, 0xcd58b0, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4) | inferred |
| 280 | 0x5fef94 | (ram, 0xcd58b4, 4) = copy((ram, 0xcd58b4, 4)) | (ram, 0xcd58b4, 4) | (ram, 0xcd58b4, 4) | inferred |
| 281 | 0x5fef94 | (ram, 0xcd5a58, 4) = copy((ram, 0xcd5a58, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4) | inferred |
| 282 | 0x5fef94 | (ram, 0xcd5b5c, 4) = copy((ram, 0xcd5b5c, 4)) | (ram, 0xcd5b5c, 4) | (ram, 0xcd5b5c, 4) | inferred |
| 283 | 0x5fef94 | (ram, 0xcd5d20, 4) = copy((ram, 0xcd5d20, 4)) | (ram, 0xcd5d20, 4) | (ram, 0xcd5d20, 4) | inferred |
| 284 | 0x5fef94 | (ram, 0xcd5d38, 4) = copy((ram, 0xcd5d38, 4)) | (ram, 0xcd5d38, 4) | (ram, 0xcd5d38, 4) | inferred |
| 285 | 0x5fef94 | (ram, 0xcd5da4, 4) = copy((ram, 0xcd5da4, 4)) | (ram, 0xcd5da4, 4) | (ram, 0xcd5da4, 4) | inferred |
| 286 | 0x5fef94 | (ram, 0xcd5dbc, 4) = copy((ram, 0xcd5dbc, 4)) | (ram, 0xcd5dbc, 4) | (ram, 0xcd5dbc, 4) | inferred |
| 287 | 0x5fef94 | (ram, 0xcd6b24, 4) = copy((ram, 0xcd6b24, 4)) | (ram, 0xcd6b24, 4) | (ram, 0xcd6b24, 4) | inferred |
| 288 | 0x5fef94 | (ram, 0xcd6b28, 4) = copy((unique, 0x23d00, 4)) | (ram, 0xcd6b28, 4) | (unique, 0x23d00, 4) | inferred |
| 289 | 0x5fef94 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 290 | 0x5fefa4 | return  |  | (const, 0x0, 8) | inferred |
| 291 | 0x5fefa4 | (ram, 0x986990, 1) = copy((ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1) | inferred |
| 292 | 0x5fefa4 | (ram, 0xcd58b0, 4) = copy((ram, 0xcd58b0, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4) | inferred |
| 293 | 0x5fefa4 | (ram, 0xcd58b4, 4) = copy((ram, 0xcd58b4, 4)) | (ram, 0xcd58b4, 4) | (ram, 0xcd58b4, 4) | inferred |
| 294 | 0x5fefa4 | (ram, 0xcd5a58, 4) = copy((ram, 0xcd5a58, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4) | inferred |
| 295 | 0x5fefa4 | (ram, 0xcd5b5c, 4) = copy((ram, 0xcd5b5c, 4)) | (ram, 0xcd5b5c, 4) | (ram, 0xcd5b5c, 4) | inferred |
| 296 | 0x5fefa4 | (ram, 0xcd5d20, 4) = copy((ram, 0xcd5d20, 4)) | (ram, 0xcd5d20, 4) | (ram, 0xcd5d20, 4) | inferred |
| 297 | 0x5fefa4 | (ram, 0xcd5d38, 4) = copy((ram, 0xcd5d38, 4)) | (ram, 0xcd5d38, 4) | (ram, 0xcd5d38, 4) | inferred |
| 298 | 0x5fefa4 | (ram, 0xcd5da4, 4) = copy((ram, 0xcd5da4, 4)) | (ram, 0xcd5da4, 4) | (ram, 0xcd5da4, 4) | inferred |
| 299 | 0x5fefa4 | (ram, 0xcd5dbc, 4) = copy((ram, 0xcd5dbc, 4)) | (ram, 0xcd5dbc, 4) | (ram, 0xcd5dbc, 4) | inferred |
| 300 | 0x5fefa4 | (ram, 0xcd6b24, 4) = copy((ram, 0xcd6b24, 4)) | (ram, 0xcd6b24, 4) | (ram, 0xcd6b24, 4) | inferred |
| 301 | 0x5fefa4 | (ram, 0xcd6b28, 4) = copy((ram, 0xcd6b28, 4)) | (ram, 0xcd6b28, 4) | (ram, 0xcd6b28, 4) | inferred |
| 302 | 0x5fefa4 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 303 | 0x5fefa4 | (ram, 0x986990, 1) = copy((ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1) | inferred |
| 304 | 0x5fefa4 | (ram, 0xcd58b0, 4) = copy((ram, 0xcd58b0, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4) | inferred |
| 305 | 0x5fefa4 | (ram, 0xcd58b4, 4) = copy((ram, 0xcd58b4, 4)) | (ram, 0xcd58b4, 4) | (ram, 0xcd58b4, 4) | inferred |
| 306 | 0x5fefa4 | (ram, 0xcd5a58, 4) = copy((ram, 0xcd5a58, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4) | inferred |
| 307 | 0x5fefa4 | (ram, 0xcd5b5c, 4) = copy((ram, 0xcd5b5c, 4)) | (ram, 0xcd5b5c, 4) | (ram, 0xcd5b5c, 4) | inferred |
| 308 | 0x5fefa4 | (ram, 0xcd5d20, 4) = copy((ram, 0xcd5d20, 4)) | (ram, 0xcd5d20, 4) | (ram, 0xcd5d20, 4) | inferred |
| 309 | 0x5fefa4 | (ram, 0xcd5d38, 4) = copy((ram, 0xcd5d38, 4)) | (ram, 0xcd5d38, 4) | (ram, 0xcd5d38, 4) | inferred |
| 310 | 0x5fefa4 | (ram, 0xcd5da4, 4) = copy((ram, 0xcd5da4, 4)) | (ram, 0xcd5da4, 4) | (ram, 0xcd5da4, 4) | inferred |
| 311 | 0x5fefa4 | (ram, 0xcd5dbc, 4) = copy((ram, 0xcd5dbc, 4)) | (ram, 0xcd5dbc, 4) | (ram, 0xcd5dbc, 4) | inferred |
| 312 | 0x5fefa4 | (ram, 0xcd6b24, 4) = copy((ram, 0xcd6b24, 4)) | (ram, 0xcd6b24, 4) | (ram, 0xcd6b24, 4) | inferred |
| 313 | 0x5fefa4 | (ram, 0xcd6b28, 4) = copy((ram, 0xcd6b28, 4)) | (ram, 0xcd6b28, 4) | (ram, 0xcd6b28, 4) | inferred |
| 314 | 0x5fefa4 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 315 | 0x5fefa4 | return  |  | (const, 0x0, 8) | inferred |
| 316 | 0x5fefa4 | (ram, 0x986990, 1) = copy((ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1) | inferred |
| 317 | 0x5fefa4 | (ram, 0xcd58b0, 4) = copy((ram, 0xcd58b0, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4) | inferred |
| 318 | 0x5fefa4 | (ram, 0xcd58b4, 4) = copy((ram, 0xcd58b4, 4)) | (ram, 0xcd58b4, 4) | (ram, 0xcd58b4, 4) | inferred |
| 319 | 0x5fefa4 | (ram, 0xcd5a58, 4) = copy((ram, 0xcd5a58, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4) | inferred |
| 320 | 0x5fefa4 | (ram, 0xcd5b5c, 4) = copy((ram, 0xcd5b5c, 4)) | (ram, 0xcd5b5c, 4) | (ram, 0xcd5b5c, 4) | inferred |
| 321 | 0x5fefa4 | (ram, 0xcd5d20, 4) = copy((ram, 0xcd5d20, 4)) | (ram, 0xcd5d20, 4) | (ram, 0xcd5d20, 4) | inferred |
| 322 | 0x5fefa4 | (ram, 0xcd5d38, 4) = copy((ram, 0xcd5d38, 4)) | (ram, 0xcd5d38, 4) | (ram, 0xcd5d38, 4) | inferred |
| 323 | 0x5fefa4 | (ram, 0xcd5da4, 4) = copy((ram, 0xcd5da4, 4)) | (ram, 0xcd5da4, 4) | (ram, 0xcd5da4, 4) | inferred |
| 324 | 0x5fefa4 | (ram, 0xcd5dbc, 4) = copy((ram, 0xcd5dbc, 4)) | (ram, 0xcd5dbc, 4) | (ram, 0xcd5dbc, 4) | inferred |
| 325 | 0x5fefa4 | (ram, 0xcd6b24, 4) = copy((ram, 0xcd6b24, 4)) | (ram, 0xcd6b24, 4) | (ram, 0xcd6b24, 4) | inferred |
| 326 | 0x5fefa4 | (ram, 0xcd6b28, 4) = copy((ram, 0xcd6b28, 4)) | (ram, 0xcd6b28, 4) | (ram, 0xcd6b28, 4) | inferred |
| 327 | 0x5fefa4 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 328 | 0x5fefa4 | return  |  | (const, 0x0, 8) | inferred |
| 329 | 0x5fefa4 | (ram, 0x986990, 1) = copy((ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1) | inferred |
| 330 | 0x5fefa4 | (ram, 0xcd58b0, 4) = copy((ram, 0xcd58b0, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4) | inferred |
| 331 | 0x5fefa4 | (ram, 0xcd58b4, 4) = copy((ram, 0xcd58b4, 4)) | (ram, 0xcd58b4, 4) | (ram, 0xcd58b4, 4) | inferred |
| 332 | 0x5fefa4 | (ram, 0xcd5a58, 4) = copy((ram, 0xcd5a58, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4) | inferred |
| 333 | 0x5fefa4 | (ram, 0xcd5b5c, 4) = copy((ram, 0xcd5b5c, 4)) | (ram, 0xcd5b5c, 4) | (ram, 0xcd5b5c, 4) | inferred |
| 334 | 0x5fefa4 | (ram, 0xcd5d20, 4) = copy((ram, 0xcd5d20, 4)) | (ram, 0xcd5d20, 4) | (ram, 0xcd5d20, 4) | inferred |
| 335 | 0x5fefa4 | (ram, 0xcd5d38, 4) = copy((ram, 0xcd5d38, 4)) | (ram, 0xcd5d38, 4) | (ram, 0xcd5d38, 4) | inferred |
| 336 | 0x5fefa4 | (ram, 0xcd5da4, 4) = copy((ram, 0xcd5da4, 4)) | (ram, 0xcd5da4, 4) | (ram, 0xcd5da4, 4) | inferred |
| 337 | 0x5fefa4 | (ram, 0xcd5dbc, 4) = copy((ram, 0xcd5dbc, 4)) | (ram, 0xcd5dbc, 4) | (ram, 0xcd5dbc, 4) | inferred |
| 338 | 0x5fefa4 | (ram, 0xcd6b24, 4) = copy((ram, 0xcd6b24, 4)) | (ram, 0xcd6b24, 4) | (ram, 0xcd6b24, 4) | inferred |
| 339 | 0x5fefa4 | (ram, 0xcd6b28, 4) = copy((ram, 0xcd6b28, 4)) | (ram, 0xcd6b28, 4) | (ram, 0xcd6b28, 4) | inferred |
| 340 | 0x5fefa4 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 341 | 0x5fefa4 | return  |  | (const, 0x0, 8) | inferred |
| 342 | 0x5fefa4 | (ram, 0x986990, 1) = copy((ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1) | inferred |
| 343 | 0x5fefa4 | (ram, 0xcd58b0, 4) = copy((ram, 0xcd58b0, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4) | inferred |
| 344 | 0x5fefa4 | (ram, 0xcd58b4, 4) = copy((ram, 0xcd58b4, 4)) | (ram, 0xcd58b4, 4) | (ram, 0xcd58b4, 4) | inferred |
| 345 | 0x5fefa4 | (ram, 0xcd5a58, 4) = copy((ram, 0xcd5a58, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4) | inferred |
| 346 | 0x5fefa4 | (ram, 0xcd5b5c, 4) = copy((ram, 0xcd5b5c, 4)) | (ram, 0xcd5b5c, 4) | (ram, 0xcd5b5c, 4) | inferred |
| 347 | 0x5fefa4 | (ram, 0xcd5d20, 4) = copy((ram, 0xcd5d20, 4)) | (ram, 0xcd5d20, 4) | (ram, 0xcd5d20, 4) | inferred |
| 348 | 0x5fefa4 | (ram, 0xcd5d38, 4) = copy((ram, 0xcd5d38, 4)) | (ram, 0xcd5d38, 4) | (ram, 0xcd5d38, 4) | inferred |
| 349 | 0x5fefa4 | (ram, 0xcd5da4, 4) = copy((ram, 0xcd5da4, 4)) | (ram, 0xcd5da4, 4) | (ram, 0xcd5da4, 4) | inferred |
| 350 | 0x5fefa4 | (ram, 0xcd5dbc, 4) = copy((ram, 0xcd5dbc, 4)) | (ram, 0xcd5dbc, 4) | (ram, 0xcd5dbc, 4) | inferred |
| 351 | 0x5fefa4 | (ram, 0xcd6b24, 4) = copy((ram, 0xcd6b24, 4)) | (ram, 0xcd6b24, 4) | (ram, 0xcd6b24, 4) | inferred |
| 352 | 0x5fefa4 | (ram, 0xcd6b28, 4) = copy((ram, 0xcd6b28, 4)) | (ram, 0xcd6b28, 4) | (ram, 0xcd6b28, 4) | inferred |
| 353 | 0x5fefa4 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 354 | 0x5fefa4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x5fecf0\n0x5fed14"]
    BB1["Block 1\n0x5fed18\n0x5fed18"]
    BB2["Block 2\n0x5fed1c\n0x5fed30"]
    BB3["Block 3\n0x5fed30\n0x5fed30"]
    BB4["Block 4\n0x5fed30\n0x5fed64"]
    BB5["Block 5\n0x5fee10\n0x5fee34"]
    BB6["Block 6\n0x5fed68\n0x5fed74"]
    BB7["Block 7\n0x5fed78\n0x5fed9c"]
    BB8["Block 8\n0x5feda0\n0x5fedb4"]
    BB9["Block 9\n0x5fedb4\n0x5fedb4"]
    BB10["Block 10\n0x5fedb8\n0x5fedbc"]
    BB11["Block 11\n0x5fedc0\n0x5fedc8"]
    BB12["Block 12\n0x5fedcc\n0x5fedd4"]
    BB13["Block 13\n0x5fedd8\n0x5fede4"]
    BB14["Block 14\n0x5fede8\n0x5fedf8"]
    BB15["Block 15\n0x5fedfc\n0x5fee0c"]
    BB16["Block 16\n0x5fee38\n0x5fee64"]
    BB17["Block 17\n0x5fee68\n0x5fee74"]
    BB18["Block 18\n0x5fee78\n0x5feea4"]
    BB19["Block 19\n0x5feea8\n0x5feeb4"]
    BB20["Block 20\n0x5feeb8\n0x5feec0"]
    BB21["Block 21\n0x5feec4\n0x5feed4"]
    BB22["Block 22\n0x5feed8\n0x5feef4"]
    BB23["Block 23\n0x5fef94\n0x5fefa4"]
    BB24["Block 24\n0x5fef94\n0x5fefa4"]
    BB25["Block 25\n0x5fef94\n0x5fefa4"]
    BB26["Block 26\n0x5feef8\n0x5fef04"]
    BB27["Block 27\n0x5fef30\n0x5fef30"]
    BB28["Block 28\n0x5fef08\n0x5fef24"]
    BB29["Block 29\n0x5fef34\n0x5fef4c"]
    BB30["Block 30\n0x5fef94\n0x5fefa4"]
    BB31["Block 31\n0x5fef50\n0x5fef5c"]
    BB32["Block 32\n0x5fef5c\n0x5fef5c"]
    BB33["Block 33\n0x5fef28\n0x5fef2c"]
    BB34["Block 34\n0x5fef60\n0x5fefa4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB16
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB16
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB26
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB30
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB30
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB30
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB33
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fecf0 | 0x5fed14 | 0 | 2 |
| 1 | 0x5fed18 | 0x5fed18 | 1 | 2 |
| 2 | 0x5fed1c | 0x5fed30 | 2 | 2 |
| 3 | 0x5fed30 | 0x5fed30 | 1 | 1 |
| 4 | 0x5fed30 | 0x5fed64 | 2 | 2 |
| 5 | 0x5fee10 | 0x5fee34 | 1 | 1 |
| 6 | 0x5fed68 | 0x5fed74 | 1 | 2 |
| 7 | 0x5fed78 | 0x5fed9c | 1 | 2 |
| 8 | 0x5feda0 | 0x5fedb4 | 1 | 2 |
| 9 | 0x5fedb4 | 0x5fedb4 | 1 | 1 |
| 10 | 0x5fedb8 | 0x5fedbc | 2 | 1 |
| 11 | 0x5fedc0 | 0x5fedc8 | 2 | 1 |
| 12 | 0x5fedcc | 0x5fedd4 | 2 | 2 |
| 13 | 0x5fedd8 | 0x5fede4 | 1 | 2 |
| 14 | 0x5fede8 | 0x5fedf8 | 1 | 2 |
| 15 | 0x5fedfc | 0x5fee0c | 1 | 1 |
| 16 | 0x5fee38 | 0x5fee64 | 6 | 2 |
| 17 | 0x5fee68 | 0x5fee74 | 1 | 2 |
| 18 | 0x5fee78 | 0x5feea4 | 1 | 1 |
| 19 | 0x5feea8 | 0x5feeb4 | 2 | 2 |
| 20 | 0x5feeb8 | 0x5feec0 | 1 | 2 |
| 21 | 0x5feec4 | 0x5feed4 | 1 | 2 |
| 22 | 0x5feed8 | 0x5feef4 | 1 | 0 |
| 23 | 0x5fef94 | 0x5fefa4 | 1 | 0 |
| 24 | 0x5fef94 | 0x5fefa4 | 1 | 0 |
| 25 | 0x5fef94 | 0x5fefa4 | 1 | 0 |
| 26 | 0x5feef8 | 0x5fef04 | 1 | 2 |
| 27 | 0x5fef30 | 0x5fef30 | 1 | 1 |
| 28 | 0x5fef08 | 0x5fef24 | 1 | 2 |
| 29 | 0x5fef34 | 0x5fef4c | 2 | 2 |
| 30 | 0x5fef94 | 0x5fefa4 | 1 | 0 |
| 31 | 0x5fef50 | 0x5fef5c | 1 | 2 |
| 32 | 0x5fef5c | 0x5fef5c | 1 | 1 |
| 33 | 0x5fef28 | 0x5fef2c | 1 | 1 |
| 34 | 0x5fef60 | 0x5fefa4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x5fecf0\n0x5fed17"]
    BB1["Block 1\n0x5fed18\n0x5fed1b"]
    BB2["Block 2\n0x5fed1c\n0x5fed67"]
    BB3["Block 3\n0x5fed68\n0x5fed77"]
    BB4["Block 4\n0x5fed78\n0x5fed9f"]
    BB5["Block 5\n0x5feda0\n0x5fedbf"]
    BB6["Block 6\n0x5fedc0\n0x5fedcb"]
    BB7["Block 7\n0x5fedcc\n0x5fedd7"]
    BB8["Block 8\n0x5fedd8\n0x5fede7"]
    BB9["Block 9\n0x5fede8\n0x5fedfb"]
    BB10["Block 10\n0x5fedfc\n0x5fee0f"]
    BB11["Block 11\n0x5fee10\n0x5fee37"]
    BB12["Block 12\n0x5fee38\n0x5fee67"]
    BB13["Block 13\n0x5fee68\n0x5fee77"]
    BB14["Block 14\n0x5fee78\n0x5feea7"]
    BB15["Block 15\n0x5feea8\n0x5feeb7"]
    BB16["Block 16\n0x5feeb8\n0x5feec3"]
    BB17["Block 17\n0x5feec4\n0x5feed7"]
    BB18["Block 18\n0x5feed8\n0x5feef7"]
    BB19["Block 19\n0x5feef8\n0x5fef07"]
    BB20["Block 20\n0x5fef08\n0x5fef27"]
    BB21["Block 21\n0x5fef28\n0x5fef2f"]
    BB22["Block 22\n0x5fef30\n0x5fef33"]
    BB23["Block 23\n0x5fef34\n0x5fef4f"]
    BB24["Block 24\n0x5fef50\n0x5fef5f"]
    BB25["Block 25\n0x5fef60\n0x5fef93"]
    BB26["Block 26\n0x5fef94\n0x5fefa7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB19
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB26
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB26
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB26
    BB17 -->|"FALL THROUGH"| BB18
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5fecf0 | 0x5fed17 | 10 |
| 1 | 0x5fed18 | 0x5fed1b | 1 |
| 2 | 0x5fed1c | 0x5fed67 | 19 |
| 3 | 0x5fed68 | 0x5fed77 | 4 |
| 4 | 0x5fed78 | 0x5fed9f | 10 |
| 5 | 0x5feda0 | 0x5fedbf | 8 |
| 6 | 0x5fedc0 | 0x5fedcb | 3 |
| 7 | 0x5fedcc | 0x5fedd7 | 3 |
| 8 | 0x5fedd8 | 0x5fede7 | 4 |
| 9 | 0x5fede8 | 0x5fedfb | 5 |
| 10 | 0x5fedfc | 0x5fee0f | 5 |
| 11 | 0x5fee10 | 0x5fee37 | 10 |
| 12 | 0x5fee38 | 0x5fee67 | 12 |
| 13 | 0x5fee68 | 0x5fee77 | 4 |
| 14 | 0x5fee78 | 0x5feea7 | 12 |
| 15 | 0x5feea8 | 0x5feeb7 | 4 |
| 16 | 0x5feeb8 | 0x5feec3 | 3 |
| 17 | 0x5feec4 | 0x5feed7 | 5 |
| 18 | 0x5feed8 | 0x5feef7 | 8 |
| 19 | 0x5feef8 | 0x5fef07 | 4 |
| 20 | 0x5fef08 | 0x5fef27 | 8 |
| 21 | 0x5fef28 | 0x5fef2f | 2 |
| 22 | 0x5fef30 | 0x5fef33 | 1 |
| 23 | 0x5fef34 | 0x5fef4f | 7 |
| 24 | 0x5fef50 | 0x5fef5f | 4 |
| 25 | 0x5fef60 | 0x5fef93 | 13 |
| 26 | 0x5fef94 | 0x5fefa7 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 7 | 11 |
| 6 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 16 | 26 |
| 26 | 27 |
| 26 | 28 |
| 26 | 29 |
| 16 | 30 |
| 29 | 31 |
| 31 | 32 |
| 28 | 33 |
| 26 | 34 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bSprinting | bool |
| parameter | pBmx | CBmx * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5fe7dc, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x5fa85c, 8) |
| call_arg | callee: (ram, 0x5fa85c, 8) |
| call_arg | callee: (ram, 0x330ab0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x5fa85c, 8) |
| call_arg | callee: (ram, 0x330ab0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateStatsWhenCycling["UpdateStatsWhenCycling"]
    UpdateStatsWhenCycling_caller["UpdateStatsWhenCycling"]
    UpdateStatsWhenCycling_caller --> UpdateStatsWhenCycling
    UpdateFatAndMuscleStats_callee["UpdateFatAndMuscleStats"]
    UpdateStatsWhenCycling -->|"call"| UpdateFatAndMuscleStats_callee
    None_callee[""]
    UpdateStatsWhenCycling -->|"call"| None_callee
    CheckForStatsMessage_callee["CheckForStatsMessage"]
    UpdateStatsWhenCycling -->|"call"| CheckForStatsMessage_callee
    CheckForStatsMessage_callee["CheckForStatsMessage"]
    UpdateStatsWhenCycling -->|"call"| CheckForStatsMessage_callee
    SetHelpMessageStatUpdate_callee["SetHelpMessageStatUpdate"]
    UpdateStatsWhenCycling -->|"call"| SetHelpMessageStatUpdate_callee
    None_callee[""]
    UpdateStatsWhenCycling -->|"call"| None_callee
    CheckForStatsMessage_callee["CheckForStatsMessage"]
    UpdateStatsWhenCycling -->|"call"| CheckForStatsMessage_callee
    SetHelpMessageStatUpdate_callee["SetHelpMessageStatUpdate"]
    UpdateStatsWhenCycling -->|"call"| SetHelpMessageStatUpdate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateStatsWhenCycling` | `CStats` | `0x31bfb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdateFatAndMuscleStats` | `CStats` | `0x5fe7dc` | `0x5fed3c` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5fed94` | No | No |  |
| `CheckForStatsMessage` | `CStats` | `0x5fa85c` | `0x5fedbc` | No | No |  |
| `CheckForStatsMessage` | `CStats` | `0x5fa85c` | `0x5fedc4` | No | No |  |
| `SetHelpMessageStatUpdate` | `CHud` | `0x330ab0` | `0x5fee08` | No | Yes | SetHelpMessageStatUpdate |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5fee94` | No | No |  |
| `CheckForStatsMessage` | `CStats` | `0x5fa85c` | `0x5feea0` | No | No |  |
| `SetHelpMessageStatUpdate` | `CHud` | `0x330ab0` | `0x5feef4` | No | Yes | SetHelpMessageStatUpdate |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f088` | — | — | DATA | No | Yes |
| `0x31bfbc` | CStats::UpdateStatsWhenCycling | CStats | COMPUTED_CALL | Yes | Yes |
| `0x879720` | — | — | INDIRECTION | No | Yes |
| `0x8d3f08` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CStats::UpdateStatsWhenCycling | CStats | WRITE | Yes | Yes |

## Class Context: `CStats`

```mermaid
classDiagram
    class CStats {
        undefined ?
        GetFatAndMuscleModifier()
        FindCriminalRatingNumber()
        UpdateStatsWhenSprinting()
        Init()
        UpdateStatsWhenCycling()
    }
    note "No inheritance relations found"
```

