# Function: `UpdateStatsWhenSwimming`

> **Qualified Name:** `CStats::UpdateStatsWhenSwimming`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fefa8` |
| **Signature** | `void UpdateStatsWhenSwimming(bool bUnderWater, bool bSprinting)` |
| **Return Type** | `void` |
| **Namespace** | `CStats` |
| **Class** | `CStats` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 148 |
| **Body Range** | `0x5fefa8` .. `0x5ff1f7` |

## Function Metadata

**Comment:**

Stats.cpp:2632
DWARF DIE: a9dbe7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5fefa8
 * Qualified namespace: CStats
 * Class / struct (namespace): CStats
 * Signature: void UpdateStatsWhenSwimming(bool bUnderWater, bool bSprinting)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdateFatAndMuscleStats @ 0x5fe7dc | CStats
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: CheckForStatsMessage @ 0x5fa85c | CStats
 * CALLEE: SetHelpMessageStatUpdate @ 0x330ab0 | CHud
 * TYPE: float | float
 * TYPE: bool | bool
 */

/* Stats.cpp:2632
   DWARF DIE: a9dbe7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStats::UpdateStatsWhenSwimming(bool bUnderWater,bool bSprinting)

{
  float *pfVar1;
  float fVar2;
  
  pfVar1 = StatReactionValue + 0x1d;
  if (!bUnderWater && !bSprinting) {
    pfVar1 = StatReactionValue + 0x1c;
  }
  UpdateFatAndMuscleStats((int)*pfVar1);
  if ((float)m_SwimStaminaCounter <= StatReactionValue[0x22] * 1000.0) {
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
    m_SwimStaminaCounter = m_SwimStaminaCounter + (int)((CTimer::ms_fTimeStep / 50.0) * 1000.0);
  }
  else {
    m_SwimStaminaCounter = 0;
                    /* Begin: inline void IncrementStat(UInt16 index, float amount) */
    if (0.0 < StatReactionValue[1]) {
                    /* Begin: inline void ProcessReactionStatsOnIncrement(UInt8 index)
                       Begin: inline float GetStatValue(UInt16 index) */
      StatTypesFloat[0x16] =
           (float)NEON_fminnm(StatReactionValue[1] + StatTypesFloat[0x16],0x447a0000);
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
    if (((1.0 < StatReactionValue[1]) && (bShowUpdateStats != '\0')) &&
       (StatTypesFloat[0x16] < 1000.0)) {
      CHud::SetHelpMessageStatUpdate('\x01',0x16,StatReactionValue[1],1000.0);
    }
  }
  if (bUnderWater) {
    if ((float)m_SwimUnderWaterCounter <= StatReactionValue[0x2c] * 1000.0) {
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
      m_SwimUnderWaterCounter =
           m_SwimUnderWaterCounter + (int)((CTimer::ms_fTimeStep / 50.0) * 1000.0);
    }
    else {
      m_SwimUnderWaterCounter = 0;
                    /* Begin: inline void IncrementStat(UInt16 index, float amount) */
      if (0.0 < StatReactionValue[10]) {
                    /* Begin: inline void ProcessReactionStatsOnIncrement(UInt8 index) */
        fVar2 = (float)NEON_fminnm((float)(StatTypesInt[0x69] + (int)StatReactionValue[10]),
                                   0x447a0000);
        StatTypesInt[0x69] = (Int32)fVar2;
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
      if (((bShowUpdateStats != '\0') && (1.0 < StatReactionValue[10])) &&
         (StatTypesInt[0x69] < 1000)) {
        CHud::SetHelpMessageStatUpdate('\x01',0xe1,StatReactionValue[10],1000.0);
        return;
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5fefcc` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(const, 0x0, 8), (const, 0xcd5d20, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5fefcc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000b5, 8), (const, 0x1d, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x5fefd0` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(const, 0x0, 8), (const, 0xcd5d20, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5fefd0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000ad, 8), (const, 0x1c, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x5fefd4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000090, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5fefd4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000fc, 8), (unique, 0x10000104, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x5fefd4` | **BOOL_AND** | `(unique, 0x10000090, 1)` | `(unique, 0x10000091, 1), (unique, 0x10000092, 1)` | Boolean AND |
| 7 | `0x5fefd4` | **BOOL_NEGATE** | `(unique, 0x10000091, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 8 | `0x5fefd4` | **BOOL_NEGATE** | `(unique, 0x10000092, 1)` | `(register, 0x4008, 1)` | Boolean NOT (logical negation) |
| 9 | `0x5fefd4` | **COPY** | `(unique, 0x100000fc, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 10 | `0x5fefd4` | **COPY** | `(unique, 0x10000104, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 11 | `0x5fefd8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 12 | `0x5fefdc` | **TRUNC** | `(register, 0x4000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 13 | `0x5fefe0` | **CALL** | `` | `(ram, 0x5fe7dc, 8), (register, 0x4000, 4)` | Direct function call |
| 14 | `0x5fefe0` | **INDIRECT** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5fefe0` | **INDIRECT** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5fefe0` | **INDIRECT** | `(ram, 0xcd58b4, 4)` | `(ram, 0xcd58b4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5fefe0` | **INDIRECT** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5fefe0` | **INDIRECT** | `(ram, 0xcd5b48, 4)` | `(ram, 0xcd5b48, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5fefe0` | **INDIRECT** | `(ram, 0xcd5d24, 4)` | `(ram, 0xcd5d24, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5fefe0` | **INDIRECT** | `(ram, 0xcd5d48, 4)` | `(ram, 0xcd5d48, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5fefe0` | **INDIRECT** | `(ram, 0xcd5da8, 4)` | `(ram, 0xcd5da8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5fefe0` | **INDIRECT** | `(ram, 0xcd5dd0, 4)` | `(ram, 0xcd5dd0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5fefe0` | **INDIRECT** | `(ram, 0xcd6b2c, 4)` | `(ram, 0xcd6b2c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5fefe0` | **INDIRECT** | `(ram, 0xcd6b30, 4)` | `(ram, 0xcd6b30, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5fefe0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5feffc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcd5da8, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 27 | `0x5ff000` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(ram, 0xcd6b2c, 4)` | Zero-extend integer to a larger bit-width |
| 28 | `0x5ff000` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 29 | `0x5ff004` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 30 | `0x5ff008` | **CBRANCH** | `` | `(ram, 0x5ff0b8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 31 | `0x5ff010` | **COPY** | `(ram, 0xcd6b2c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 32 | `0x5ff018` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (ram, 0xcd5d24, 4)` | Floating-point less-than |
| 33 | `0x5ff018` | **CBRANCH** | `` | `(ram, 0x5ff070, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 34 | `0x5ff030` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xcd5d24, 4), (ram, 0xcd58b4, 4)` | Floating-point addition |
| 35 | `0x5ff038` | **CALLOTHER** | `(unique, 0x1000010c, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x447a0000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 36 | `0x5ff038` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000010c, 4)` | Type cast without changing bit representation |
| 37 | `0x5ff040` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xcd5a58, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 38 | `0x5ff040` | **CBRANCH** | `` | `(ram, 0x5ff064, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 39 | `0x5ff050` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xcd58b0, 4), (const, 0xc1b80000, 4)` | Floating-point addition |
| 40 | `0x5ff058` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 41 | `0x5ff058` | **CBRANCH** | `` | `(ram, 0x5ff05c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 42 | `0x5ff058` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 43 | `0x5ff05c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x5ff060` | **CALL** | `` | `(ram, 0x5fa85c, 8), (const, 0x0, 1)` | Direct function call |
| 45 | `0x5ff060` | **INDIRECT** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5ff060` | **INDIRECT** | `(ram, 0xcd58b0, 4)` | `(register, 0x5000, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5ff060` | **INDIRECT** | `(ram, 0xcd58b4, 4)` | `(register, 0x5000, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5ff060` | **INDIRECT** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5ff060` | **INDIRECT** | `(ram, 0xcd5b48, 4)` | `(ram, 0xcd5b48, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5ff060` | **INDIRECT** | `(ram, 0xcd5d24, 4)` | `(ram, 0xcd5d24, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5ff060` | **INDIRECT** | `(ram, 0xcd5d48, 4)` | `(ram, 0xcd5d48, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5ff060` | **INDIRECT** | `(ram, 0xcd5da8, 4)` | `(ram, 0xcd5da8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5ff060` | **INDIRECT** | `(ram, 0xcd5dd0, 4)` | `(ram, 0xcd5dd0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5ff060` | **INDIRECT** | `(ram, 0xcd6b2c, 4)` | `(ram, 0xcd6b2c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5ff060` | **INDIRECT** | `(ram, 0xcd6b30, 4)` | `(ram, 0xcd6b30, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5ff060` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5ff064` | **MULTIEQUAL** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (ram, 0x986990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x5ff064` | **MULTIEQUAL** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x5ff064` | **MULTIEQUAL** | `(ram, 0xcd58b4, 4)` | `(register, 0x5000, 4), (ram, 0xcd58b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x5ff064` | **MULTIEQUAL** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x5ff064` | **MULTIEQUAL** | `(ram, 0xcd5b48, 4)` | `(ram, 0xcd5b48, 4), (ram, 0xcd5b48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x5ff064` | **MULTIEQUAL** | `(ram, 0xcd5d24, 4)` | `(ram, 0xcd5d24, 4), (ram, 0xcd5d24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x5ff064` | **MULTIEQUAL** | `(ram, 0xcd5d48, 4)` | `(ram, 0xcd5d48, 4), (ram, 0xcd5d48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x5ff064` | **MULTIEQUAL** | `(ram, 0xcd5da8, 4)` | `(ram, 0xcd5da8, 4), (ram, 0xcd5da8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x5ff064` | **MULTIEQUAL** | `(ram, 0xcd5dd0, 4)` | `(ram, 0xcd5dd0, 4), (ram, 0xcd5dd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x5ff064` | **MULTIEQUAL** | `(ram, 0xcd6b2c, 4)` | `(ram, 0xcd6b2c, 4), (ram, 0xcd6b2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x5ff064` | **MULTIEQUAL** | `(ram, 0xcd6b30, 4)` | `(ram, 0xcd6b30, 4), (ram, 0xcd6b30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x5ff064` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x5ff068` | **CALL** | `` | `(ram, 0x5fa85c, 8), (const, 0x0, 1)` | Direct function call |
| 70 | `0x5ff068` | **INDIRECT** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5ff068` | **INDIRECT** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5ff068` | **INDIRECT** | `(ram, 0xcd58b4, 4)` | `(ram, 0xcd58b4, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5ff068` | **INDIRECT** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5ff068` | **INDIRECT** | `(ram, 0xcd5b48, 4)` | `(ram, 0xcd5b48, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5ff068` | **INDIRECT** | `(ram, 0xcd5d24, 4)` | `(ram, 0xcd5d24, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5ff068` | **INDIRECT** | `(ram, 0xcd5d48, 4)` | `(ram, 0xcd5d48, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5ff068` | **INDIRECT** | `(ram, 0xcd5da8, 4)` | `(ram, 0xcd5da8, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5ff068` | **INDIRECT** | `(ram, 0xcd5dd0, 4)` | `(ram, 0xcd5dd0, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5ff068` | **INDIRECT** | `(ram, 0xcd6b2c, 4)` | `(ram, 0xcd6b2c, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5ff068` | **INDIRECT** | `(ram, 0xcd6b30, 4)` | `(ram, 0xcd6b30, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5ff068` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5ff070` | **MULTIEQUAL** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (ram, 0x986990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x5ff070` | **MULTIEQUAL** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x5ff070` | **MULTIEQUAL** | `(ram, 0xcd58b4, 4)` | `(ram, 0xcd58b4, 4), (ram, 0xcd58b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x5ff070` | **MULTIEQUAL** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x5ff070` | **MULTIEQUAL** | `(ram, 0xcd5b48, 4)` | `(ram, 0xcd5b48, 4), (ram, 0xcd5b48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x5ff070` | **MULTIEQUAL** | `(ram, 0xcd5d24, 4)` | `(ram, 0xcd5d24, 4), (ram, 0xcd5d24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x5ff070` | **MULTIEQUAL** | `(ram, 0xcd5d48, 4)` | `(ram, 0xcd5d48, 4), (ram, 0xcd5d48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x5ff070` | **MULTIEQUAL** | `(ram, 0xcd5da8, 4)` | `(ram, 0xcd5da8, 4), (ram, 0xcd5da8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x5ff070` | **MULTIEQUAL** | `(ram, 0xcd5dd0, 4)` | `(ram, 0xcd5dd0, 4), (ram, 0xcd5dd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x5ff070` | **MULTIEQUAL** | `(ram, 0xcd6b2c, 4)` | `(ram, 0xcd6b2c, 4), (ram, 0xcd6b2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x5ff070` | **MULTIEQUAL** | `(ram, 0xcd6b30, 4)` | `(ram, 0xcd6b30, 4), (ram, 0xcd6b30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x5ff070` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x5ff078` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (ram, 0xcd5d24, 4)` | Floating-point less-than |
| 95 | `0x5ff078` | **CBRANCH** | `` | `(ram, 0x5ff0b0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 96 | `0x5ff088` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x986990, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 97 | `0x5ff088` | **CBRANCH** | `` | `(ram, 0x5ff0b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 98 | `0x5ff098` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(ram, 0xcd58b4, 4), (const, 0x447a0000, 4)` | Floating-point less-than |
| 99 | `0x5ff09c` | **CBRANCH** | `` | `(ram, 0x5ff0b0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 100 | `0x5ff0ac` | **CALL** | `` | `(ram, 0x330ab0, 8), (const, 0x1, 1), (const, 0x16, 2), (ram, 0xcd5d24...` | Direct function call |
| 101 | `0x5ff0ac` | **INDIRECT** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5ff0ac` | **INDIRECT** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5ff0ac` | **INDIRECT** | `(ram, 0xcd58b4, 4)` | `(ram, 0xcd58b4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5ff0ac` | **INDIRECT** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x5ff0ac` | **INDIRECT** | `(ram, 0xcd5b48, 4)` | `(ram, 0xcd5b48, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x5ff0ac` | **INDIRECT** | `(ram, 0xcd5d24, 4)` | `(ram, 0xcd5d24, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5ff0ac` | **INDIRECT** | `(ram, 0xcd5d48, 4)` | `(ram, 0xcd5d48, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5ff0ac` | **INDIRECT** | `(ram, 0xcd5da8, 4)` | `(ram, 0xcd5da8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5ff0ac` | **INDIRECT** | `(ram, 0xcd5dd0, 4)` | `(ram, 0xcd5dd0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5ff0ac` | **INDIRECT** | `(ram, 0xcd6b2c, 4)` | `(ram, 0xcd6b2c, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5ff0ac` | **INDIRECT** | `(ram, 0xcd6b30, 4)` | `(ram, 0xcd6b30, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5ff0ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5ff0cc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 114 | `0x5ff0d0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 115 | `0x5ff0d4` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 116 | `0x5ff0d8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcd6b2c, 4), (register, 0x4050, 4)` | Integer addition |
| 117 | `0x5ff0e0` | **CBRANCH** | `` | `(ram, 0x5ff1e8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 118 | `0x5ff0e0` | **MULTIEQUAL** | `(unique, 0x100000cd, 4)` | `(unique, 0x23d00, 4), (ram, 0xcd6b2c, 4), (ram, 0xcd6b2c, 4), (ram, 0...` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x5ff0e0` | **MULTIEQUAL** | `(unique, 0x100000d2, 1)` | `(ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x5ff0e0` | **MULTIEQUAL** | `(unique, 0x100000d3, 4)` | `(ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x5ff0e0` | **MULTIEQUAL** | `(unique, 0x100000d7, 4)` | `(ram, 0xcd58b4, 4), (ram, 0xcd58b4, 4), (ram, 0xcd58b4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x5ff0e0` | **MULTIEQUAL** | `(unique, 0x100000db, 4)` | `(ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x5ff0e0` | **MULTIEQUAL** | `(unique, 0x100000df, 4)` | `(ram, 0xcd5b48, 4), (ram, 0xcd5b48, 4), (ram, 0xcd5b48, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x5ff0e0` | **MULTIEQUAL** | `(unique, 0x100000e3, 4)` | `(ram, 0xcd5d24, 4), (ram, 0xcd5d24, 4), (ram, 0xcd5d24, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x5ff0e0` | **MULTIEQUAL** | `(unique, 0x100000e7, 4)` | `(ram, 0xcd5d48, 4), (ram, 0xcd5d48, 4), (ram, 0xcd5d48, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x5ff0e0` | **MULTIEQUAL** | `(unique, 0x100000eb, 4)` | `(ram, 0xcd5da8, 4), (ram, 0xcd5da8, 4), (ram, 0xcd5da8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x5ff0e0` | **MULTIEQUAL** | `(unique, 0x100000ef, 4)` | `(ram, 0xcd5dd0, 4), (ram, 0xcd5dd0, 4), (ram, 0xcd5dd0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x5ff0e0` | **MULTIEQUAL** | `(unique, 0x100000f3, 4)` | `(ram, 0xcd6b30, 4), (ram, 0xcd6b30, 4), (ram, 0xcd6b30, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x5ff0e0` | **MULTIEQUAL** | `(unique, 0x100000f7, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x5ff0f4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x100000ef, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 131 | `0x5ff0f8` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x100000f3, 4)` | Zero-extend integer to a larger bit-width |
| 132 | `0x5ff0f8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 133 | `0x5ff0fc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 134 | `0x5ff100` | **CBRANCH** | `` | `(ram, 0x5ff1c0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 135 | `0x5ff108` | **COPY** | `(ram, 0xcd6b30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 136 | `0x5ff110` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (unique, 0x100000e7, 4)` | Floating-point less-than |
| 137 | `0x5ff110` | **CBRANCH** | `` | `(ram, 0x5ff174, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 138 | `0x5ff11c` | **TRUNC** | `(register, 0x4050, 4)` | `(unique, 0x100000e7, 4)` | P-code operation |
| 139 | `0x5ff124` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x100000df, 4), (register, 0x4050, 4)` | Integer addition |
| 140 | `0x5ff12c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x23d00, 4)` | P-code operation |
| 141 | `0x5ff130` | **CALLOTHER** | `(unique, 0x10000110, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x447a0000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 142 | `0x5ff130` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000110, 4)` | Type cast without changing bit representation |
| 143 | `0x5ff134` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 144 | `0x5ff13c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x100000db, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 145 | `0x5ff13c` | **CBRANCH** | `` | `(ram, 0x5ff168, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 146 | `0x5ff154` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100000d3, 4), (const, 0xc1b80000, 4)` | Floating-point addition |
| 147 | `0x5ff15c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 148 | `0x5ff15c` | **CBRANCH** | `` | `(ram, 0x5ff160, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 149 | `0x5ff15c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 150 | `0x5ff160` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x5ff164` | **CALL** | `` | `(ram, 0x5fa85c, 8), (const, 0x0, 1)` | Direct function call |
| 152 | `0x5ff164` | **INDIRECT** | `(ram, 0x986990, 1)` | `(unique, 0x100000d2, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5ff164` | **INDIRECT** | `(ram, 0xcd58b0, 4)` | `(register, 0x5000, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5ff164` | **INDIRECT** | `(ram, 0xcd58b4, 4)` | `(unique, 0x100000d7, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x5ff164` | **INDIRECT** | `(ram, 0xcd5a58, 4)` | `(unique, 0x100000db, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5ff164` | **INDIRECT** | `(ram, 0xcd5b48, 4)` | `(register, 0x4048, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5ff164` | **INDIRECT** | `(ram, 0xcd5d24, 4)` | `(unique, 0x100000e3, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5ff164` | **INDIRECT** | `(ram, 0xcd5d48, 4)` | `(unique, 0x100000e7, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5ff164` | **INDIRECT** | `(ram, 0xcd5da8, 4)` | `(unique, 0x100000eb, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5ff164` | **INDIRECT** | `(ram, 0xcd5dd0, 4)` | `(unique, 0x100000ef, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5ff164` | **INDIRECT** | `(ram, 0xcd6b2c, 4)` | `(unique, 0x100000cd, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5ff164` | **INDIRECT** | `(ram, 0xcd6b30, 4)` | `(ram, 0xcd6b30, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5ff164` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x100000f7, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x5ff168` | **MULTIEQUAL** | `(ram, 0x986990, 1)` | `(unique, 0x100000d2, 1), (ram, 0x986990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x5ff168` | **MULTIEQUAL** | `(ram, 0xcd58b0, 4)` | `(unique, 0x100000d3, 4), (ram, 0xcd58b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x5ff168` | **MULTIEQUAL** | `(ram, 0xcd58b4, 4)` | `(unique, 0x100000d7, 4), (ram, 0xcd58b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x5ff168` | **MULTIEQUAL** | `(ram, 0xcd5a58, 4)` | `(unique, 0x100000db, 4), (ram, 0xcd5a58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x5ff168` | **MULTIEQUAL** | `(ram, 0xcd5b48, 4)` | `(register, 0x4048, 4), (ram, 0xcd5b48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x5ff168` | **MULTIEQUAL** | `(ram, 0xcd5d24, 4)` | `(unique, 0x100000e3, 4), (ram, 0xcd5d24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x5ff168` | **MULTIEQUAL** | `(ram, 0xcd5d48, 4)` | `(unique, 0x100000e7, 4), (ram, 0xcd5d48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x5ff168` | **MULTIEQUAL** | `(ram, 0xcd5da8, 4)` | `(unique, 0x100000eb, 4), (ram, 0xcd5da8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x5ff168` | **MULTIEQUAL** | `(ram, 0xcd5dd0, 4)` | `(unique, 0x100000ef, 4), (ram, 0xcd5dd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x5ff168` | **MULTIEQUAL** | `(ram, 0xcd6b2c, 4)` | `(unique, 0x100000cd, 4), (ram, 0xcd6b2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x5ff168` | **MULTIEQUAL** | `(ram, 0xcd6b30, 4)` | `(ram, 0xcd6b30, 4), (ram, 0xcd6b30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x5ff168` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x100000f7, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x5ff16c` | **CALL** | `` | `(ram, 0x5fa85c, 8), (const, 0x0, 1)` | Direct function call |
| 177 | `0x5ff16c` | **INDIRECT** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x5ff16c` | **INDIRECT** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x5ff16c` | **INDIRECT** | `(ram, 0xcd58b4, 4)` | `(ram, 0xcd58b4, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x5ff16c` | **INDIRECT** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x5ff16c` | **INDIRECT** | `(ram, 0xcd5b48, 4)` | `(ram, 0xcd5b48, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x5ff16c` | **INDIRECT** | `(ram, 0xcd5d24, 4)` | `(ram, 0xcd5d24, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x5ff16c` | **INDIRECT** | `(ram, 0xcd5d48, 4)` | `(ram, 0xcd5d48, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x5ff16c` | **INDIRECT** | `(ram, 0xcd5da8, 4)` | `(ram, 0xcd5da8, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x5ff16c` | **INDIRECT** | `(ram, 0xcd5dd0, 4)` | `(ram, 0xcd5dd0, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x5ff16c` | **INDIRECT** | `(ram, 0xcd6b2c, 4)` | `(ram, 0xcd6b2c, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x5ff16c` | **INDIRECT** | `(ram, 0xcd6b30, 4)` | `(ram, 0xcd6b30, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x5ff16c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x5ff174` | **MULTIEQUAL** | `(ram, 0x986990, 1)` | `(unique, 0x100000d2, 1), (ram, 0x986990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x5ff174` | **MULTIEQUAL** | `(ram, 0xcd58b0, 4)` | `(unique, 0x100000d3, 4), (ram, 0xcd58b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x5ff174` | **MULTIEQUAL** | `(ram, 0xcd58b4, 4)` | `(unique, 0x100000d7, 4), (ram, 0xcd58b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x5ff174` | **MULTIEQUAL** | `(ram, 0xcd5a58, 4)` | `(unique, 0x100000db, 4), (ram, 0xcd5a58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x5ff174` | **MULTIEQUAL** | `(ram, 0xcd5b48, 4)` | `(unique, 0x100000df, 4), (ram, 0xcd5b48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x5ff174` | **MULTIEQUAL** | `(ram, 0xcd5d24, 4)` | `(unique, 0x100000e3, 4), (ram, 0xcd5d24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x5ff174` | **MULTIEQUAL** | `(ram, 0xcd5d48, 4)` | `(unique, 0x100000e7, 4), (ram, 0xcd5d48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x5ff174` | **MULTIEQUAL** | `(ram, 0xcd5da8, 4)` | `(unique, 0x100000eb, 4), (ram, 0xcd5da8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x5ff174` | **MULTIEQUAL** | `(ram, 0xcd5dd0, 4)` | `(unique, 0x100000ef, 4), (ram, 0xcd5dd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x5ff174` | **MULTIEQUAL** | `(ram, 0xcd6b2c, 4)` | `(unique, 0x100000cd, 4), (ram, 0xcd6b2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x5ff174` | **MULTIEQUAL** | `(ram, 0xcd6b30, 4)` | `(ram, 0xcd6b30, 4), (ram, 0xcd6b30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x5ff174` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x100000f7, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x5ff180` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x986990, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 202 | `0x5ff180` | **CBRANCH** | `` | `(ram, 0x5ff1e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 203 | `0x5ff18c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (ram, 0xcd5d48, 4)` | Floating-point less-than |
| 204 | `0x5ff18c` | **CBRANCH** | `` | `(ram, 0x5ff1e8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 205 | `0x5ff1a0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(ram, 0xcd5b48, 4), (const, 0x3e8, 4)` | Signed integer less-than (<) |
| 206 | `0x5ff1a0` | **CBRANCH** | `` | `(ram, 0x5ff1e8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 207 | `0x5ff1bc` | **CALL** | `` | `(ram, 0x330ab0, 8), (const, 0x1, 1), (const, 0xe1, 2), (ram, 0xcd5d48...` | Direct function call |
| 208 | `0x5ff1bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 209 | `0x5ff1bc` | **INDIRECT** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x5ff1bc` | **COPY** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1)` | Direct copy/assignment of a value |
| 211 | `0x5ff1bc` | **INDIRECT** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x5ff1bc` | **COPY** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4)` | Direct copy/assignment of a value |
| 213 | `0x5ff1bc` | **INDIRECT** | `(ram, 0xcd58b4, 4)` | `(ram, 0xcd58b4, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5ff1bc` | **COPY** | `(ram, 0xcd58b4, 4)` | `(ram, 0xcd58b4, 4)` | Direct copy/assignment of a value |
| 215 | `0x5ff1bc` | **INDIRECT** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5ff1bc` | **COPY** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4)` | Direct copy/assignment of a value |
| 217 | `0x5ff1bc` | **INDIRECT** | `(ram, 0xcd5b48, 4)` | `(ram, 0xcd5b48, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5ff1bc` | **COPY** | `(ram, 0xcd5b48, 4)` | `(ram, 0xcd5b48, 4)` | Direct copy/assignment of a value |
| 219 | `0x5ff1bc` | **INDIRECT** | `(ram, 0xcd5d24, 4)` | `(ram, 0xcd5d24, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x5ff1bc` | **COPY** | `(ram, 0xcd5d24, 4)` | `(ram, 0xcd5d24, 4)` | Direct copy/assignment of a value |
| 221 | `0x5ff1bc` | **INDIRECT** | `(ram, 0xcd5d48, 4)` | `(ram, 0xcd5d48, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x5ff1bc` | **COPY** | `(ram, 0xcd5d48, 4)` | `(ram, 0xcd5d48, 4)` | Direct copy/assignment of a value |
| 223 | `0x5ff1bc` | **INDIRECT** | `(ram, 0xcd5da8, 4)` | `(ram, 0xcd5da8, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x5ff1bc` | **COPY** | `(ram, 0xcd5da8, 4)` | `(ram, 0xcd5da8, 4)` | Direct copy/assignment of a value |
| 225 | `0x5ff1bc` | **INDIRECT** | `(ram, 0xcd5dd0, 4)` | `(ram, 0xcd5dd0, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x5ff1bc` | **COPY** | `(ram, 0xcd5dd0, 4)` | `(ram, 0xcd5dd0, 4)` | Direct copy/assignment of a value |
| 227 | `0x5ff1bc` | **INDIRECT** | `(ram, 0xcd6b2c, 4)` | `(ram, 0xcd6b2c, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x5ff1bc` | **COPY** | `(ram, 0xcd6b2c, 4)` | `(ram, 0xcd6b2c, 4)` | Direct copy/assignment of a value |
| 229 | `0x5ff1bc` | **INDIRECT** | `(ram, 0xcd6b30, 4)` | `(ram, 0xcd6b30, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x5ff1bc` | **COPY** | `(ram, 0xcd6b30, 4)` | `(ram, 0xcd6b30, 4)` | Direct copy/assignment of a value |
| 231 | `0x5ff1bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x5ff1bc` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 233 | `0x5ff1d4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(unique, 0x100000f7, 4), (const, 0x42480000, 4)` | Floating-point division |
| 234 | `0x5ff1d8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 235 | `0x5ff1dc` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 236 | `0x5ff1e0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x100000f3, 4), (register, 0x4050, 4)` | Integer addition |
| 237 | `0x5ff1e8` | **MULTIEQUAL** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x5ff1e8` | **MULTIEQUAL** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x5ff1e8` | **MULTIEQUAL** | `(ram, 0xcd58b4, 4)` | `(ram, 0xcd58b4, 4), (ram, 0xcd58b4, 4), (ram, 0xcd58b4, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x5ff1e8` | **MULTIEQUAL** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x5ff1e8` | **MULTIEQUAL** | `(ram, 0xcd5b48, 4)` | `(ram, 0xcd5b48, 4), (ram, 0xcd5b48, 4), (ram, 0xcd5b48, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x5ff1e8` | **MULTIEQUAL** | `(ram, 0xcd5d24, 4)` | `(ram, 0xcd5d24, 4), (ram, 0xcd5d24, 4), (ram, 0xcd5d24, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x5ff1e8` | **MULTIEQUAL** | `(ram, 0xcd5d48, 4)` | `(ram, 0xcd5d48, 4), (ram, 0xcd5d48, 4), (ram, 0xcd5d48, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x5ff1e8` | **MULTIEQUAL** | `(ram, 0xcd5da8, 4)` | `(ram, 0xcd5da8, 4), (ram, 0xcd5da8, 4), (ram, 0xcd5da8, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x5ff1e8` | **MULTIEQUAL** | `(ram, 0xcd5dd0, 4)` | `(ram, 0xcd5dd0, 4), (ram, 0xcd5dd0, 4), (ram, 0xcd5dd0, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x5ff1e8` | **MULTIEQUAL** | `(ram, 0xcd6b2c, 4)` | `(ram, 0xcd6b2c, 4), (ram, 0xcd6b2c, 4), (ram, 0xcd6b2c, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x5ff1e8` | **MULTIEQUAL** | `(ram, 0xcd6b30, 4)` | `(ram, 0xcd6b30, 4), (ram, 0xcd6b30, 4), (ram, 0xcd6b30, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x5ff1e8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x5ff1f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 250 | `0x5ff1f4` | **COPY** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1)` | Direct copy/assignment of a value |
| 251 | `0x5ff1f4` | **COPY** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4)` | Direct copy/assignment of a value |
| 252 | `0x5ff1f4` | **COPY** | `(ram, 0xcd58b4, 4)` | `(ram, 0xcd58b4, 4)` | Direct copy/assignment of a value |
| 253 | `0x5ff1f4` | **COPY** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4)` | Direct copy/assignment of a value |
| 254 | `0x5ff1f4` | **COPY** | `(ram, 0xcd5b48, 4)` | `(ram, 0xcd5b48, 4)` | Direct copy/assignment of a value |
| 255 | `0x5ff1f4` | **COPY** | `(ram, 0xcd5d24, 4)` | `(ram, 0xcd5d24, 4)` | Direct copy/assignment of a value |
| 256 | `0x5ff1f4` | **COPY** | `(ram, 0xcd5d48, 4)` | `(ram, 0xcd5d48, 4)` | Direct copy/assignment of a value |
| 257 | `0x5ff1f4` | **COPY** | `(ram, 0xcd5da8, 4)` | `(ram, 0xcd5da8, 4)` | Direct copy/assignment of a value |
| 258 | `0x5ff1f4` | **COPY** | `(ram, 0xcd5dd0, 4)` | `(ram, 0xcd5dd0, 4)` | Direct copy/assignment of a value |
| 259 | `0x5ff1f4` | **COPY** | `(ram, 0xcd6b2c, 4)` | `(ram, 0xcd6b2c, 4)` | Direct copy/assignment of a value |
| 260 | `0x5ff1f4` | **COPY** | `(ram, 0xcd6b30, 4)` | `(ram, 0xcd6b30, 4)` | Direct copy/assignment of a value |
| 261 | `0x5ff1f4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_AND | Boolean AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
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
| FLOAT_DIV | Floating-point division |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar2 | (register, 0x5000, 4) | ? | — | 380 | 1702 | 1322 |
| pfVar1 | (unique, 0x3b500, 8) | ? | — | 54 | 690 | 636 |
| pfVar1 | (unique, 0x100000fc, 8) | ? | — | 690 | 1699 | 1009 |
| pfVar1 | (unique, 0x10000104, 8) | ? | — | 690 | 1700 | 1010 |
| bUnderWater | (register, 0x4000, 1) | ? | — | 593 | 1461 | 868 |
| bSprinting | (register, 0x4008, 1) | ? | — | 1462 | 1462 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bUnderWater | bool | 1 |
| bSprinting | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pfVar1 | (unique, 0x3b500, 8) | 0x5fefd4 | LOAD@0x5fefd8 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 11

## Decompiler AST

Nodes: 553 | Edges: 552

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5fefa8 | — |
| block_1 | BlockNode | B1 | 0x5fefd4 | — |
| block_2 | BlockNode | B2 | 0x5fefd4 | — |
| block_3 | BlockNode | B3 | 0x5ff0b8 | — |
| block_4 | BlockNode | B4 | 0x5ff00c | — |
| block_5 | BlockNode | B5 | 0x5ff01c | — |
| block_6 | BlockNode | B6 | 0x5ff044 | — |
| block_7 | BlockNode | B7 | 0x5ff058 | — |
| block_8 | BlockNode | B8 | 0x5ff05c | — |
| block_9 | BlockNode | B9 | 0x5ff064 | — |
| block_10 | BlockNode | B10 | 0x5ff070 | — |
| block_11 | BlockNode | B11 | 0x5ff07c | — |
| block_12 | BlockNode | B12 | 0x5ff08c | — |
| block_13 | BlockNode | B13 | 0x5ff0a0 | — |
| block_14 | BlockNode | B14 | 0x5ff0e0 | — |
| block_15 | BlockNode | B15 | 0x5ff0e4 | — |
| block_16 | BlockNode | B16 | 0x5ff1c0 | — |
| block_17 | BlockNode | B17 | 0x5ff104 | — |
| block_18 | BlockNode | B18 | 0x5ff114 | — |
| block_19 | BlockNode | B19 | 0x5ff140 | — |
| block_20 | BlockNode | B20 | 0x5ff15c | — |
| block_21 | BlockNode | B21 | 0x5ff160 | — |
| block_22 | BlockNode | B22 | 0x5ff168 | — |
| block_23 | BlockNode | B23 | 0x5ff174 | — |
| block_24 | BlockNode | B24 | 0x5ff184 | — |
| block_25 | BlockNode | B25 | 0x5ff190 | — |
| block_26 | BlockNode | B26 | 0x5ff1a4 | — |
| block_27 | BlockNode | B27 | 0x5ff1e8 | — |
| stmt_0 | StmtNode | assignment | 0x5fefcc | 0 |
| expr_1 | ExprNode | (unique, 0x100000b5, 8) (const, 0x0, 8), (const, 0xcd5d20, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5fefcc | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000b5, 8), (const, 0x1d, 8), (const, 0x4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5fefd0 | 2 |
| expr_5 | ExprNode | (unique, 0x100000ad, 8) (const, 0x0, 8), (const, 0xcd5d20, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5fefd0 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000ad, 8), (const, 0x1c, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x5fefd4 | 4 |
| expr_9 | ExprNode | None (const, 0x2, 1), (unique, 0x10000090, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5fefd4 | 5 |
| expr_11 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000fc, 8), (unique, 0x10000104, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5fefd4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000090, 1) (unique, 0x10000091, 1), (unique, 0x10000092, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5fefd4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000091, 1) (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5fefd4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000092, 1) (register, 0x4008, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5fefd4 | 9 |
| expr_19 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5fefd4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000104, 8) (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | load | 0x5fefd8 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5fefdc | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | call | 0x5fefe0 | 13 |
| expr_27 | ExprNode | None (ram, 0x5fe7dc, 8), (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5fefe0 | 14 |
| expr_29 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (const, 0x3e, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5fefe0 | 15 |
| expr_31 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4), (const, 0x3e, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5fefe0 | 16 |
| expr_33 | ExprNode | (ram, 0xcd58b4, 4) (ram, 0xcd58b4, 4), (const, 0x3e, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5fefe0 | 17 |
| expr_35 | ExprNode | (ram, 0xcd5a58, 4) (ram, 0xcd5a58, 4), (const, 0x3e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5fefe0 | 18 |
| expr_37 | ExprNode | (ram, 0xcd5b48, 4) (ram, 0xcd5b48, 4), (const, 0x3e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5fefe0 | 19 |
| expr_39 | ExprNode | (ram, 0xcd5d24, 4) (ram, 0xcd5d24, 4), (const, 0x3e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5fefe0 | 20 |
| expr_41 | ExprNode | (ram, 0xcd5d48, 4) (ram, 0xcd5d48, 4), (const, 0x3e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5fefe0 | 21 |
| expr_43 | ExprNode | (ram, 0xcd5da8, 4) (ram, 0xcd5da8, 4), (const, 0x3e, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5fefe0 | 22 |
| expr_45 | ExprNode | (ram, 0xcd5dd0, 4) (ram, 0xcd5dd0, 4), (const, 0x3e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5fefe0 | 23 |
| expr_47 | ExprNode | (ram, 0xcd6b2c, 4) (ram, 0xcd6b2c, 4), (const, 0x3e, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5fefe0 | 24 |
| expr_49 | ExprNode | (ram, 0xcd6b30, 4) (ram, 0xcd6b30, 4), (const, 0x3e, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5fefe0 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x3e, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5feffc | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (ram, 0xcd5da8, 4), (const, 0x447a0000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5ff000 | 27 |
| expr_55 | ExprNode | (unique, 0x2b9700, 8) (ram, 0xcd6b2c, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5ff000 | 28 |
| expr_57 | ExprNode | (register, 0x5020, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5ff004 | 29 |
| expr_59 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x5ff008 | 30 |
| expr_61 | ExprNode | None (ram, 0x5ff0b8, 1), (register, 0x100, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5ff010 | 31 |
| expr_63 | ExprNode | (ram, 0xcd6b2c, 4) (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5ff018 | 32 |
| expr_65 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (ram, 0xcd5d24, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x5ff018 | 33 |
| expr_67 | ExprNode | None (ram, 0x5ff070, 1), (unique, 0x2b00, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x5ff030 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (ram, 0xcd5d24, 4), (ram, 0xcd58b4, 4) | — | — |
| stmt_70 | StmtNode | call | 0x5ff038 | 35 |
| expr_71 | ExprNode | (unique, 0x1000010c, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x44... | — | — |
| stmt_72 | StmtNode | assignment | 0x5ff038 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (unique, 0x1000010c, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5ff040 | 37 |
| expr_75 | ExprNode | (unique, 0x30c00, 1) (ram, 0xcd5a58, 4), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x5ff040 | 38 |
| expr_77 | ExprNode | None (ram, 0x5ff064, 1), (unique, 0x30c00, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x5ff050 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (ram, 0xcd58b0, 4), (const, 0xc1b80000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5ff058 | 40 |
| expr_81 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x5ff058 | 41 |
| expr_83 | ExprNode | None (ram, 0x5ff05c, 1), (unique, 0x177b00, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x5ff058 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5ff05c | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_88 | StmtNode | call | 0x5ff060 | 44 |
| expr_89 | ExprNode | None (ram, 0x5fa85c, 8), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x5ff060 | 45 |
| expr_91 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (const, 0xc7, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5ff060 | 46 |
| expr_93 | ExprNode | (ram, 0xcd58b0, 4) (register, 0x5000, 4), (const, 0xc7, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5ff060 | 47 |
| expr_95 | ExprNode | (ram, 0xcd58b4, 4) (register, 0x5000, 4), (const, 0xc7, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5ff060 | 48 |
| expr_97 | ExprNode | (ram, 0xcd5a58, 4) (ram, 0xcd5a58, 4), (const, 0xc7, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5ff060 | 49 |
| expr_99 | ExprNode | (ram, 0xcd5b48, 4) (ram, 0xcd5b48, 4), (const, 0xc7, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5ff060 | 50 |
| expr_101 | ExprNode | (ram, 0xcd5d24, 4) (ram, 0xcd5d24, 4), (const, 0xc7, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5ff060 | 51 |
| expr_103 | ExprNode | (ram, 0xcd5d48, 4) (ram, 0xcd5d48, 4), (const, 0xc7, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5ff060 | 52 |
| expr_105 | ExprNode | (ram, 0xcd5da8, 4) (ram, 0xcd5da8, 4), (const, 0xc7, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5ff060 | 53 |
| expr_107 | ExprNode | (ram, 0xcd5dd0, 4) (ram, 0xcd5dd0, 4), (const, 0xc7, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5ff060 | 54 |
| expr_109 | ExprNode | (ram, 0xcd6b2c, 4) (ram, 0xcd6b2c, 4), (const, 0xc7, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5ff060 | 55 |
| expr_111 | ExprNode | (ram, 0xcd6b30, 4) (ram, 0xcd6b30, 4), (const, 0xc7, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5ff060 | 56 |
| expr_113 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xc7, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5ff064 | 57 |
| expr_115 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (ram, 0x986990, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x5ff064 | 58 |
| expr_117 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5ff064 | 59 |
| expr_119 | ExprNode | (ram, 0xcd58b4, 4) (register, 0x5000, 4), (ram, 0xcd58b4, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5ff064 | 60 |
| expr_121 | ExprNode | (ram, 0xcd5a58, 4) (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5ff064 | 61 |
| expr_123 | ExprNode | (ram, 0xcd5b48, 4) (ram, 0xcd5b48, 4), (ram, 0xcd5b48, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5ff064 | 62 |
| expr_125 | ExprNode | (ram, 0xcd5d24, 4) (ram, 0xcd5d24, 4), (ram, 0xcd5d24, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5ff064 | 63 |
| expr_127 | ExprNode | (ram, 0xcd5d48, 4) (ram, 0xcd5d48, 4), (ram, 0xcd5d48, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5ff064 | 64 |
| expr_129 | ExprNode | (ram, 0xcd5da8, 4) (ram, 0xcd5da8, 4), (ram, 0xcd5da8, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5ff064 | 65 |
| expr_131 | ExprNode | (ram, 0xcd5dd0, 4) (ram, 0xcd5dd0, 4), (ram, 0xcd5dd0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5ff064 | 66 |
| expr_133 | ExprNode | (ram, 0xcd6b2c, 4) (ram, 0xcd6b2c, 4), (ram, 0xcd6b2c, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5ff064 | 67 |
| expr_135 | ExprNode | (ram, 0xcd6b30, 4) (ram, 0xcd6b30, 4), (ram, 0xcd6b30, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5ff064 | 68 |
| expr_137 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_138 | StmtNode | call | 0x5ff068 | 69 |
| expr_139 | ExprNode | None (ram, 0x5fa85c, 8), (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x5ff068 | 70 |
| expr_141 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (const, 0xcb, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5ff068 | 71 |
| expr_143 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4), (const, 0xcb, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5ff068 | 72 |
| expr_145 | ExprNode | (ram, 0xcd58b4, 4) (ram, 0xcd58b4, 4), (const, 0xcb, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5ff068 | 73 |
| expr_147 | ExprNode | (ram, 0xcd5a58, 4) (ram, 0xcd5a58, 4), (const, 0xcb, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5ff068 | 74 |
| expr_149 | ExprNode | (ram, 0xcd5b48, 4) (ram, 0xcd5b48, 4), (const, 0xcb, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5ff068 | 75 |
| expr_151 | ExprNode | (ram, 0xcd5d24, 4) (ram, 0xcd5d24, 4), (const, 0xcb, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5ff068 | 76 |
| expr_153 | ExprNode | (ram, 0xcd5d48, 4) (ram, 0xcd5d48, 4), (const, 0xcb, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5ff068 | 77 |
| expr_155 | ExprNode | (ram, 0xcd5da8, 4) (ram, 0xcd5da8, 4), (const, 0xcb, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5ff068 | 78 |
| expr_157 | ExprNode | (ram, 0xcd5dd0, 4) (ram, 0xcd5dd0, 4), (const, 0xcb, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5ff068 | 79 |
| expr_159 | ExprNode | (ram, 0xcd6b2c, 4) (ram, 0xcd6b2c, 4), (const, 0xcb, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5ff068 | 80 |
| expr_161 | ExprNode | (ram, 0xcd6b30, 4) (ram, 0xcd6b30, 4), (const, 0xcb, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5ff068 | 81 |
| expr_163 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xcb, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5ff070 | 82 |
| expr_165 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (ram, 0x986990, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x5ff070 | 83 |
| expr_167 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5ff070 | 84 |
| expr_169 | ExprNode | (ram, 0xcd58b4, 4) (ram, 0xcd58b4, 4), (ram, 0xcd58b4, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5ff070 | 85 |
| expr_171 | ExprNode | (ram, 0xcd5a58, 4) (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5ff070 | 86 |
| expr_173 | ExprNode | (ram, 0xcd5b48, 4) (ram, 0xcd5b48, 4), (ram, 0xcd5b48, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5ff070 | 87 |
| expr_175 | ExprNode | (ram, 0xcd5d24, 4) (ram, 0xcd5d24, 4), (ram, 0xcd5d24, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5ff070 | 88 |
| expr_177 | ExprNode | (ram, 0xcd5d48, 4) (ram, 0xcd5d48, 4), (ram, 0xcd5d48, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5ff070 | 89 |
| expr_179 | ExprNode | (ram, 0xcd5da8, 4) (ram, 0xcd5da8, 4), (ram, 0xcd5da8, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5ff070 | 90 |
| expr_181 | ExprNode | (ram, 0xcd5dd0, 4) (ram, 0xcd5dd0, 4), (ram, 0xcd5dd0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5ff070 | 91 |
| expr_183 | ExprNode | (ram, 0xcd6b2c, 4) (ram, 0xcd6b2c, 4), (ram, 0xcd6b2c, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5ff070 | 92 |
| expr_185 | ExprNode | (ram, 0xcd6b30, 4) (ram, 0xcd6b30, 4), (ram, 0xcd6b30, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5ff070 | 93 |
| expr_187 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5ff078 | 94 |
| expr_189 | ExprNode | (unique, 0x2b00, 1) (const, 0x3f800000, 4), (ram, 0xcd5d24, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x5ff078 | 95 |
| expr_191 | ExprNode | None (ram, 0x5ff0b0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x5ff088 | 96 |
| expr_193 | ExprNode | (unique, 0x31500, 1) (ram, 0x986990, 1), (const, 0x0, 1) | — | — |
| stmt_194 | StmtNode | branch | 0x5ff088 | 97 |
| expr_195 | ExprNode | None (ram, 0x5ff0b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x5ff098 | 98 |
| expr_197 | ExprNode | (register, 0x100, 1) (ram, 0xcd58b4, 4), (const, 0x447a0000, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x5ff09c | 99 |
| expr_199 | ExprNode | None (ram, 0x5ff0b0, 1), (register, 0x100, 1) | — | — |
| stmt_200 | StmtNode | call | 0x5ff0ac | 100 |
| expr_201 | ExprNode | None (ram, 0x330ab0, 8), (const, 0x1, 1), (const, 0x16, 2), (ram, 0xcd5d24, 4... | — | — |
| stmt_202 | StmtNode | assignment | 0x5ff0ac | 101 |
| expr_203 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (const, 0x10b, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5ff0ac | 102 |
| expr_205 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4), (const, 0x10b, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5ff0ac | 103 |
| expr_207 | ExprNode | (ram, 0xcd58b4, 4) (ram, 0xcd58b4, 4), (const, 0x10b, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5ff0ac | 104 |
| expr_209 | ExprNode | (ram, 0xcd5a58, 4) (ram, 0xcd5a58, 4), (const, 0x10b, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5ff0ac | 105 |
| expr_211 | ExprNode | (ram, 0xcd5b48, 4) (ram, 0xcd5b48, 4), (const, 0x10b, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5ff0ac | 106 |
| expr_213 | ExprNode | (ram, 0xcd5d24, 4) (ram, 0xcd5d24, 4), (const, 0x10b, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5ff0ac | 107 |
| expr_215 | ExprNode | (ram, 0xcd5d48, 4) (ram, 0xcd5d48, 4), (const, 0x10b, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5ff0ac | 108 |
| expr_217 | ExprNode | (ram, 0xcd5da8, 4) (ram, 0xcd5da8, 4), (const, 0x10b, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5ff0ac | 109 |
| expr_219 | ExprNode | (ram, 0xcd5dd0, 4) (ram, 0xcd5dd0, 4), (const, 0x10b, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5ff0ac | 110 |
| expr_221 | ExprNode | (ram, 0xcd6b2c, 4) (ram, 0xcd6b2c, 4), (const, 0x10b, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5ff0ac | 111 |
| expr_223 | ExprNode | (ram, 0xcd6b30, 4) (ram, 0xcd6b30, 4), (const, 0x10b, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5ff0ac | 112 |
| expr_225 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x10b, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5ff0cc | 113 |
| expr_227 | ExprNode | (register, 0x5000, 4) (ram, 0xcdc580, 4), (const, 0x42480000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5ff0d0 | 114 |
| expr_229 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5ff0d4 | 115 |
| expr_231 | ExprNode | (register, 0x4050, 4) (register, 0x5000, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5ff0d8 | 116 |
| expr_233 | ExprNode | (unique, 0x23d00, 4) (ram, 0xcd6b2c, 4), (register, 0x4050, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x5ff0e0 | 117 |
| expr_235 | ExprNode | None (ram, 0x5ff1e8, 1), (register, 0x4000, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x5ff0e0 | 118 |
| expr_237 | ExprNode | (unique, 0x100000cd, 4) (unique, 0x23d00, 4), (ram, 0xcd6b2c, 4), (ram, 0xcd6... | — | — |
| stmt_238 | StmtNode | assignment | 0x5ff0e0 | 119 |
| expr_239 | ExprNode | (unique, 0x100000d2, 1) (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x98699... | — | — |
| stmt_240 | StmtNode | assignment | 0x5ff0e0 | 120 |
| expr_241 | ExprNode | (unique, 0x100000d3, 4) (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0xcd58b... | — | — |
| stmt_242 | StmtNode | assignment | 0x5ff0e0 | 121 |
| expr_243 | ExprNode | (unique, 0x100000d7, 4) (ram, 0xcd58b4, 4), (ram, 0xcd58b4, 4), (ram, 0xcd58b... | — | — |
| stmt_244 | StmtNode | assignment | 0x5ff0e0 | 122 |
| expr_245 | ExprNode | (unique, 0x100000db, 4) (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4), (ram, 0xcd5a5... | — | — |
| stmt_246 | StmtNode | assignment | 0x5ff0e0 | 123 |
| expr_247 | ExprNode | (unique, 0x100000df, 4) (ram, 0xcd5b48, 4), (ram, 0xcd5b48, 4), (ram, 0xcd5b4... | — | — |
| stmt_248 | StmtNode | assignment | 0x5ff0e0 | 124 |
| expr_249 | ExprNode | (unique, 0x100000e3, 4) (ram, 0xcd5d24, 4), (ram, 0xcd5d24, 4), (ram, 0xcd5d2... | — | — |
| stmt_250 | StmtNode | assignment | 0x5ff0e0 | 125 |
| expr_251 | ExprNode | (unique, 0x100000e7, 4) (ram, 0xcd5d48, 4), (ram, 0xcd5d48, 4), (ram, 0xcd5d4... | — | — |
| stmt_252 | StmtNode | assignment | 0x5ff0e0 | 126 |
| expr_253 | ExprNode | (unique, 0x100000eb, 4) (ram, 0xcd5da8, 4), (ram, 0xcd5da8, 4), (ram, 0xcd5da... | — | — |
| stmt_254 | StmtNode | assignment | 0x5ff0e0 | 127 |
| expr_255 | ExprNode | (unique, 0x100000ef, 4) (ram, 0xcd5dd0, 4), (ram, 0xcd5dd0, 4), (ram, 0xcd5dd... | — | — |
| stmt_256 | StmtNode | assignment | 0x5ff0e0 | 128 |
| expr_257 | ExprNode | (unique, 0x100000f3, 4) (ram, 0xcd6b30, 4), (ram, 0xcd6b30, 4), (ram, 0xcd6b3... | — | — |
| stmt_258 | StmtNode | assignment | 0x5ff0e0 | 129 |
| expr_259 | ExprNode | (unique, 0x100000f7, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc58... | — | — |
| stmt_260 | StmtNode | assignment | 0x5ff0f4 | 130 |
| expr_261 | ExprNode | (register, 0x5000, 4) (unique, 0x100000ef, 4), (const, 0x447a0000, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5ff0f8 | 131 |
| expr_263 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x100000f3, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5ff0f8 | 132 |
| expr_265 | ExprNode | (register, 0x5020, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5ff0fc | 133 |
| expr_267 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x5ff100 | 134 |
| expr_269 | ExprNode | None (ram, 0x5ff1c0, 1), (register, 0x100, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x5ff108 | 135 |
| expr_271 | ExprNode | (ram, 0xcd6b30, 4) (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5ff110 | 136 |
| expr_273 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (unique, 0x100000e7, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x5ff110 | 137 |
| expr_275 | ExprNode | None (ram, 0x5ff174, 1), (unique, 0x2b00, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x5ff11c | 138 |
| expr_277 | ExprNode | (register, 0x4050, 4) (unique, 0x100000e7, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5ff124 | 139 |
| expr_279 | ExprNode | (unique, 0x23d00, 4) (unique, 0x100000df, 4), (register, 0x4050, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5ff12c | 140 |
| expr_281 | ExprNode | (register, 0x5000, 4) (unique, 0x23d00, 4) | — | — |
| stmt_282 | StmtNode | call | 0x5ff130 | 141 |
| expr_283 | ExprNode | (unique, 0x10000110, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x44... | — | — |
| stmt_284 | StmtNode | assignment | 0x5ff130 | 142 |
| expr_285 | ExprNode | (register, 0x5000, 4) (unique, 0x10000110, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5ff134 | 143 |
| expr_287 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5ff13c | 144 |
| expr_289 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000db, 4), (const, 0x0, 4) | — | — |
| stmt_290 | StmtNode | branch | 0x5ff13c | 145 |
| expr_291 | ExprNode | None (ram, 0x5ff168, 1), (unique, 0x30c00, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x5ff154 | 146 |
| expr_293 | ExprNode | (register, 0x5000, 4) (unique, 0x100000d3, 4), (const, 0xc1b80000, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5ff15c | 147 |
| expr_295 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x5ff15c | 148 |
| expr_297 | ExprNode | None (ram, 0x5ff160, 1), (unique, 0x177b00, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x5ff15c | 149 |
| expr_299 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5ff160 | 150 |
| expr_301 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_302 | StmtNode | call | 0x5ff164 | 151 |
| expr_303 | ExprNode | None (ram, 0x5fa85c, 8), (const, 0x0, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x5ff164 | 152 |
| expr_305 | ExprNode | (ram, 0x986990, 1) (unique, 0x100000d2, 1), (const, 0x1af, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5ff164 | 153 |
| expr_307 | ExprNode | (ram, 0xcd58b0, 4) (register, 0x5000, 4), (const, 0x1af, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5ff164 | 154 |
| expr_309 | ExprNode | (ram, 0xcd58b4, 4) (unique, 0x100000d7, 4), (const, 0x1af, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5ff164 | 155 |
| expr_311 | ExprNode | (ram, 0xcd5a58, 4) (unique, 0x100000db, 4), (const, 0x1af, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5ff164 | 156 |
| expr_313 | ExprNode | (ram, 0xcd5b48, 4) (register, 0x4048, 4), (const, 0x1af, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5ff164 | 157 |
| expr_315 | ExprNode | (ram, 0xcd5d24, 4) (unique, 0x100000e3, 4), (const, 0x1af, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5ff164 | 158 |
| expr_317 | ExprNode | (ram, 0xcd5d48, 4) (unique, 0x100000e7, 4), (const, 0x1af, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5ff164 | 159 |
| expr_319 | ExprNode | (ram, 0xcd5da8, 4) (unique, 0x100000eb, 4), (const, 0x1af, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5ff164 | 160 |
| expr_321 | ExprNode | (ram, 0xcd5dd0, 4) (unique, 0x100000ef, 4), (const, 0x1af, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5ff164 | 161 |
| expr_323 | ExprNode | (ram, 0xcd6b2c, 4) (unique, 0x100000cd, 4), (const, 0x1af, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5ff164 | 162 |
| expr_325 | ExprNode | (ram, 0xcd6b30, 4) (ram, 0xcd6b30, 4), (const, 0x1af, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5ff164 | 163 |
| expr_327 | ExprNode | (ram, 0xcdc580, 4) (unique, 0x100000f7, 4), (const, 0x1af, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5ff168 | 164 |
| expr_329 | ExprNode | (ram, 0x986990, 1) (unique, 0x100000d2, 1), (ram, 0x986990, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x5ff168 | 165 |
| expr_331 | ExprNode | (ram, 0xcd58b0, 4) (unique, 0x100000d3, 4), (ram, 0xcd58b0, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5ff168 | 166 |
| expr_333 | ExprNode | (ram, 0xcd58b4, 4) (unique, 0x100000d7, 4), (ram, 0xcd58b4, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5ff168 | 167 |
| expr_335 | ExprNode | (ram, 0xcd5a58, 4) (unique, 0x100000db, 4), (ram, 0xcd5a58, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5ff168 | 168 |
| expr_337 | ExprNode | (ram, 0xcd5b48, 4) (register, 0x4048, 4), (ram, 0xcd5b48, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5ff168 | 169 |
| expr_339 | ExprNode | (ram, 0xcd5d24, 4) (unique, 0x100000e3, 4), (ram, 0xcd5d24, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5ff168 | 170 |
| expr_341 | ExprNode | (ram, 0xcd5d48, 4) (unique, 0x100000e7, 4), (ram, 0xcd5d48, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5ff168 | 171 |
| expr_343 | ExprNode | (ram, 0xcd5da8, 4) (unique, 0x100000eb, 4), (ram, 0xcd5da8, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5ff168 | 172 |
| expr_345 | ExprNode | (ram, 0xcd5dd0, 4) (unique, 0x100000ef, 4), (ram, 0xcd5dd0, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5ff168 | 173 |
| expr_347 | ExprNode | (ram, 0xcd6b2c, 4) (unique, 0x100000cd, 4), (ram, 0xcd6b2c, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5ff168 | 174 |
| expr_349 | ExprNode | (ram, 0xcd6b30, 4) (ram, 0xcd6b30, 4), (ram, 0xcd6b30, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5ff168 | 175 |
| expr_351 | ExprNode | (ram, 0xcdc580, 4) (unique, 0x100000f7, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_352 | StmtNode | call | 0x5ff16c | 176 |
| expr_353 | ExprNode | None (ram, 0x5fa85c, 8), (const, 0x0, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x5ff16c | 177 |
| expr_355 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (const, 0x1b3, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5ff16c | 178 |
| expr_357 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4), (const, 0x1b3, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5ff16c | 179 |
| expr_359 | ExprNode | (ram, 0xcd58b4, 4) (ram, 0xcd58b4, 4), (const, 0x1b3, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5ff16c | 180 |
| expr_361 | ExprNode | (ram, 0xcd5a58, 4) (ram, 0xcd5a58, 4), (const, 0x1b3, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5ff16c | 181 |
| expr_363 | ExprNode | (ram, 0xcd5b48, 4) (ram, 0xcd5b48, 4), (const, 0x1b3, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5ff16c | 182 |
| expr_365 | ExprNode | (ram, 0xcd5d24, 4) (ram, 0xcd5d24, 4), (const, 0x1b3, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5ff16c | 183 |
| expr_367 | ExprNode | (ram, 0xcd5d48, 4) (ram, 0xcd5d48, 4), (const, 0x1b3, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5ff16c | 184 |
| expr_369 | ExprNode | (ram, 0xcd5da8, 4) (ram, 0xcd5da8, 4), (const, 0x1b3, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5ff16c | 185 |
| expr_371 | ExprNode | (ram, 0xcd5dd0, 4) (ram, 0xcd5dd0, 4), (const, 0x1b3, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5ff16c | 186 |
| expr_373 | ExprNode | (ram, 0xcd6b2c, 4) (ram, 0xcd6b2c, 4), (const, 0x1b3, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5ff16c | 187 |
| expr_375 | ExprNode | (ram, 0xcd6b30, 4) (ram, 0xcd6b30, 4), (const, 0x1b3, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5ff16c | 188 |
| expr_377 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1b3, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5ff174 | 189 |
| expr_379 | ExprNode | (ram, 0x986990, 1) (unique, 0x100000d2, 1), (ram, 0x986990, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x5ff174 | 190 |
| expr_381 | ExprNode | (ram, 0xcd58b0, 4) (unique, 0x100000d3, 4), (ram, 0xcd58b0, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5ff174 | 191 |
| expr_383 | ExprNode | (ram, 0xcd58b4, 4) (unique, 0x100000d7, 4), (ram, 0xcd58b4, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5ff174 | 192 |
| expr_385 | ExprNode | (ram, 0xcd5a58, 4) (unique, 0x100000db, 4), (ram, 0xcd5a58, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5ff174 | 193 |
| expr_387 | ExprNode | (ram, 0xcd5b48, 4) (unique, 0x100000df, 4), (ram, 0xcd5b48, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5ff174 | 194 |
| expr_389 | ExprNode | (ram, 0xcd5d24, 4) (unique, 0x100000e3, 4), (ram, 0xcd5d24, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5ff174 | 195 |
| expr_391 | ExprNode | (ram, 0xcd5d48, 4) (unique, 0x100000e7, 4), (ram, 0xcd5d48, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5ff174 | 196 |
| expr_393 | ExprNode | (ram, 0xcd5da8, 4) (unique, 0x100000eb, 4), (ram, 0xcd5da8, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5ff174 | 197 |
| expr_395 | ExprNode | (ram, 0xcd5dd0, 4) (unique, 0x100000ef, 4), (ram, 0xcd5dd0, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5ff174 | 198 |
| expr_397 | ExprNode | (ram, 0xcd6b2c, 4) (unique, 0x100000cd, 4), (ram, 0xcd6b2c, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5ff174 | 199 |
| expr_399 | ExprNode | (ram, 0xcd6b30, 4) (ram, 0xcd6b30, 4), (ram, 0xcd6b30, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5ff174 | 200 |
| expr_401 | ExprNode | (ram, 0xcdc580, 4) (unique, 0x100000f7, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5ff180 | 201 |
| expr_403 | ExprNode | (unique, 0x31500, 1) (ram, 0x986990, 1), (const, 0x0, 1) | — | — |
| stmt_404 | StmtNode | branch | 0x5ff180 | 202 |
| expr_405 | ExprNode | None (ram, 0x5ff1e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x5ff18c | 203 |
| expr_407 | ExprNode | (unique, 0x2b00, 1) (const, 0x3f800000, 4), (ram, 0xcd5d48, 4) | — | — |
| stmt_408 | StmtNode | branch | 0x5ff18c | 204 |
| expr_409 | ExprNode | None (ram, 0x5ff1e8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x5ff1a0 | 205 |
| expr_411 | ExprNode | (unique, 0x2800, 1) (ram, 0xcd5b48, 4), (const, 0x3e8, 4) | — | — |
| stmt_412 | StmtNode | branch | 0x5ff1a0 | 206 |
| expr_413 | ExprNode | None (ram, 0x5ff1e8, 1), (unique, 0x2800, 1) | — | — |
| stmt_414 | StmtNode | call | 0x5ff1bc | 207 |
| expr_415 | ExprNode | None (ram, 0x330ab0, 8), (const, 0x1, 1), (const, 0xe1, 2), (ram, 0xcd5d48, 4... | — | — |
| stmt_416 | StmtNode | return | 0x5ff1bc | 208 |
| expr_417 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x5ff1bc | 209 |
| expr_419 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (const, 0x201, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5ff1bc | 210 |
| expr_421 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x5ff1bc | 211 |
| expr_423 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4), (const, 0x201, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x5ff1bc | 212 |
| expr_425 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5ff1bc | 213 |
| expr_427 | ExprNode | (ram, 0xcd58b4, 4) (ram, 0xcd58b4, 4), (const, 0x201, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5ff1bc | 214 |
| expr_429 | ExprNode | (ram, 0xcd58b4, 4) (ram, 0xcd58b4, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x5ff1bc | 215 |
| expr_431 | ExprNode | (ram, 0xcd5a58, 4) (ram, 0xcd5a58, 4), (const, 0x201, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x5ff1bc | 216 |
| expr_433 | ExprNode | (ram, 0xcd5a58, 4) (ram, 0xcd5a58, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x5ff1bc | 217 |
| expr_435 | ExprNode | (ram, 0xcd5b48, 4) (ram, 0xcd5b48, 4), (const, 0x201, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x5ff1bc | 218 |
| expr_437 | ExprNode | (ram, 0xcd5b48, 4) (ram, 0xcd5b48, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x5ff1bc | 219 |
| expr_439 | ExprNode | (ram, 0xcd5d24, 4) (ram, 0xcd5d24, 4), (const, 0x201, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x5ff1bc | 220 |
| expr_441 | ExprNode | (ram, 0xcd5d24, 4) (ram, 0xcd5d24, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x5ff1bc | 221 |
| expr_443 | ExprNode | (ram, 0xcd5d48, 4) (ram, 0xcd5d48, 4), (const, 0x201, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x5ff1bc | 222 |
| expr_445 | ExprNode | (ram, 0xcd5d48, 4) (ram, 0xcd5d48, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x5ff1bc | 223 |
| expr_447 | ExprNode | (ram, 0xcd5da8, 4) (ram, 0xcd5da8, 4), (const, 0x201, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x5ff1bc | 224 |
| expr_449 | ExprNode | (ram, 0xcd5da8, 4) (ram, 0xcd5da8, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x5ff1bc | 225 |
| expr_451 | ExprNode | (ram, 0xcd5dd0, 4) (ram, 0xcd5dd0, 4), (const, 0x201, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x5ff1bc | 226 |
| expr_453 | ExprNode | (ram, 0xcd5dd0, 4) (ram, 0xcd5dd0, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x5ff1bc | 227 |
| expr_455 | ExprNode | (ram, 0xcd6b2c, 4) (ram, 0xcd6b2c, 4), (const, 0x201, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x5ff1bc | 228 |
| expr_457 | ExprNode | (ram, 0xcd6b2c, 4) (ram, 0xcd6b2c, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x5ff1bc | 229 |
| expr_459 | ExprNode | (ram, 0xcd6b30, 4) (ram, 0xcd6b30, 4), (const, 0x201, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x5ff1bc | 230 |
| expr_461 | ExprNode | (ram, 0xcd6b30, 4) (ram, 0xcd6b30, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x5ff1bc | 231 |
| expr_463 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x201, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x5ff1bc | 232 |
| expr_465 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x5ff1d4 | 233 |
| expr_467 | ExprNode | (register, 0x5000, 4) (unique, 0x100000f7, 4), (const, 0x42480000, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x5ff1d8 | 234 |
| expr_469 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x5ff1dc | 235 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5fefcc | (unique, 0x100000b5, 8) = ptrsub((const, 0x0, 8), (const, 0xcd5d20, 8)) | (unique, 0x100000b5, 8) | (const, 0x0, 8), (const, 0xcd5d20, 8) | inferred |
| 1 | 0x5fefcc | (unique, 0x23700, 8) = ptradd((unique, 0x100000b5, 8), (const, 0x1d, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100000b5, 8), (const, 0x1d, 8), (const, 0x4, 8) | inferred |
| 2 | 0x5fefd0 | (unique, 0x100000ad, 8) = ptrsub((const, 0x0, 8), (const, 0xcd5d20, 8)) | (unique, 0x100000ad, 8) | (const, 0x0, 8), (const, 0xcd5d20, 8) | inferred |
| 3 | 0x5fefd0 | (unique, 0x23700, 8) = ptradd((unique, 0x100000ad, 8), (const, 0x1c, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100000ad, 8), (const, 0x1c, 8), (const, 0x4, 8) | inferred |
| 4 | 0x5fefd4 | if ((unique, 0x10000090, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000090, 1) | inferred |
| 5 | 0x5fefd4 | (unique, 0x3b500, 8) = phi((unique, 0x100000fc, 8), (unique, 0x10000104, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000fc, 8), (unique, 0x10000104, 8) | inferred |
| 6 | 0x5fefd4 | (unique, 0x10000090, 1) = bool_and((unique, 0x10000091, 1), (unique, 0x10000092, 1)) | (unique, 0x10000090, 1) | (unique, 0x10000091, 1), (unique, 0x10000092, 1) | inferred |
| 7 | 0x5fefd4 | (unique, 0x10000091, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000091, 1) | (register, 0x4000, 1) | inferred |
| 8 | 0x5fefd4 | (unique, 0x10000092, 1) = bool_negate((register, 0x4008, 1)) | (unique, 0x10000092, 1) | (register, 0x4008, 1) | inferred |
| 9 | 0x5fefd4 | (unique, 0x100000fc, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000fc, 8) | (unique, 0x23700, 8) | inferred |
| 10 | 0x5fefd4 | (unique, 0x10000104, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000104, 8) | (unique, 0x23700, 8) | inferred |
| 11 | 0x5fefd8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 12 | 0x5fefdc | (register, 0x4000, 4) = trunc((register, 0x5000, 4)) | (register, 0x4000, 4) | (register, 0x5000, 4) | inferred |
| 13 | 0x5fefe0 | (ram, 0x5fe7dc, 8)((register, 0x4000, 4)) |  | (ram, 0x5fe7dc, 8), (register, 0x4000, 4) | inferred |
| 14 | 0x5fefe0 | (ram, 0x986990, 1) = indirect((ram, 0x986990, 1), (const, 0x3e, 4)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (const, 0x3e, 4) | inferred |
| 15 | 0x5fefe0 | (ram, 0xcd58b0, 4) = indirect((ram, 0xcd58b0, 4), (const, 0x3e, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4), (const, 0x3e, 4) | inferred |
| 16 | 0x5fefe0 | (ram, 0xcd58b4, 4) = indirect((ram, 0xcd58b4, 4), (const, 0x3e, 4)) | (ram, 0xcd58b4, 4) | (ram, 0xcd58b4, 4), (const, 0x3e, 4) | inferred |
| 17 | 0x5fefe0 | (ram, 0xcd5a58, 4) = indirect((ram, 0xcd5a58, 4), (const, 0x3e, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4), (const, 0x3e, 4) | inferred |
| 18 | 0x5fefe0 | (ram, 0xcd5b48, 4) = indirect((ram, 0xcd5b48, 4), (const, 0x3e, 4)) | (ram, 0xcd5b48, 4) | (ram, 0xcd5b48, 4), (const, 0x3e, 4) | inferred |
| 19 | 0x5fefe0 | (ram, 0xcd5d24, 4) = indirect((ram, 0xcd5d24, 4), (const, 0x3e, 4)) | (ram, 0xcd5d24, 4) | (ram, 0xcd5d24, 4), (const, 0x3e, 4) | inferred |
| 20 | 0x5fefe0 | (ram, 0xcd5d48, 4) = indirect((ram, 0xcd5d48, 4), (const, 0x3e, 4)) | (ram, 0xcd5d48, 4) | (ram, 0xcd5d48, 4), (const, 0x3e, 4) | inferred |
| 21 | 0x5fefe0 | (ram, 0xcd5da8, 4) = indirect((ram, 0xcd5da8, 4), (const, 0x3e, 4)) | (ram, 0xcd5da8, 4) | (ram, 0xcd5da8, 4), (const, 0x3e, 4) | inferred |
| 22 | 0x5fefe0 | (ram, 0xcd5dd0, 4) = indirect((ram, 0xcd5dd0, 4), (const, 0x3e, 4)) | (ram, 0xcd5dd0, 4) | (ram, 0xcd5dd0, 4), (const, 0x3e, 4) | inferred |
| 23 | 0x5fefe0 | (ram, 0xcd6b2c, 4) = indirect((ram, 0xcd6b2c, 4), (const, 0x3e, 4)) | (ram, 0xcd6b2c, 4) | (ram, 0xcd6b2c, 4), (const, 0x3e, 4) | inferred |
| 24 | 0x5fefe0 | (ram, 0xcd6b30, 4) = indirect((ram, 0xcd6b30, 4), (const, 0x3e, 4)) | (ram, 0xcd6b30, 4) | (ram, 0xcd6b30, 4), (const, 0x3e, 4) | inferred |
| 25 | 0x5fefe0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3e, 4) | inferred |
| 26 | 0x5feffc | (register, 0x5000, 4) = float_mult((ram, 0xcd5da8, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (ram, 0xcd5da8, 4), (const, 0x447a0000, 4) | inferred |
| 27 | 0x5ff000 | (unique, 0x2b9700, 8) = int_zext((ram, 0xcd6b2c, 4)) | (unique, 0x2b9700, 8) | (ram, 0xcd6b2c, 4) | inferred |
| 28 | 0x5ff000 | (register, 0x5020, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5020, 4) | (unique, 0x2b9700, 8) | inferred |
| 29 | 0x5ff004 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 30 | 0x5ff008 | if ((register, 0x100, 1)) goto (ram, 0x5ff0b8, 1) |  | (ram, 0x5ff0b8, 1), (register, 0x100, 1) | inferred |
| 31 | 0x5ff010 | (ram, 0xcd6b2c, 4) = copy((const, 0x0, 4)) | (ram, 0xcd6b2c, 4) | (const, 0x0, 4) | inferred |
| 32 | 0x5ff018 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (ram, 0xcd5d24, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (ram, 0xcd5d24, 4) | inferred |
| 33 | 0x5ff018 | if ((unique, 0x2b00, 1)) goto (ram, 0x5ff070, 1) |  | (ram, 0x5ff070, 1), (unique, 0x2b00, 1) | inferred |
| 34 | 0x5ff030 | (register, 0x5000, 4) = float_add((ram, 0xcd5d24, 4), (ram, 0xcd58b4, 4)) | (register, 0x5000, 4) | (ram, 0xcd5d24, 4), (ram, 0xcd58b4, 4) | inferred |
| 35 | 0x5ff038 | (unique, 0x1000010c, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x447a0000, 4)) | (unique, 0x1000010c, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 36 | 0x5ff038 | (register, 0x5000, 4) = cast((unique, 0x1000010c, 4)) | (register, 0x5000, 4) | (unique, 0x1000010c, 4) | inferred |
| 37 | 0x5ff040 | (unique, 0x30c00, 1) = int_sless((ram, 0xcd5a58, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (ram, 0xcd5a58, 4), (const, 0x0, 4) | inferred |
| 38 | 0x5ff040 | if ((unique, 0x30c00, 1)) goto (ram, 0x5ff064, 1) |  | (ram, 0x5ff064, 1), (unique, 0x30c00, 1) | inferred |
| 39 | 0x5ff050 | (register, 0x5000, 4) = float_add((ram, 0xcd58b0, 4), (const, 0xc1b80000, 4)) | (register, 0x5000, 4) | (ram, 0xcd58b0, 4), (const, 0xc1b80000, 4) | inferred |
| 40 | 0x5ff058 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 41 | 0x5ff058 | if ((unique, 0x177b00, 1)) goto (ram, 0x5ff05c, 1) |  | (ram, 0x5ff05c, 1), (unique, 0x177b00, 1) | inferred |
| 42 | 0x5ff058 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 43 | 0x5ff05c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 44 | 0x5ff060 | (ram, 0x5fa85c, 8)((const, 0x0, 1)) |  | (ram, 0x5fa85c, 8), (const, 0x0, 1) | inferred |
| 45 | 0x5ff060 | (ram, 0x986990, 1) = indirect((ram, 0x986990, 1), (const, 0xc7, 4)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (const, 0xc7, 4) | inferred |
| 46 | 0x5ff060 | (ram, 0xcd58b0, 4) = indirect((register, 0x5000, 4), (const, 0xc7, 4)) | (ram, 0xcd58b0, 4) | (register, 0x5000, 4), (const, 0xc7, 4) | inferred |
| 47 | 0x5ff060 | (ram, 0xcd58b4, 4) = indirect((register, 0x5000, 4), (const, 0xc7, 4)) | (ram, 0xcd58b4, 4) | (register, 0x5000, 4), (const, 0xc7, 4) | inferred |
| 48 | 0x5ff060 | (ram, 0xcd5a58, 4) = indirect((ram, 0xcd5a58, 4), (const, 0xc7, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4), (const, 0xc7, 4) | inferred |
| 49 | 0x5ff060 | (ram, 0xcd5b48, 4) = indirect((ram, 0xcd5b48, 4), (const, 0xc7, 4)) | (ram, 0xcd5b48, 4) | (ram, 0xcd5b48, 4), (const, 0xc7, 4) | inferred |
| 50 | 0x5ff060 | (ram, 0xcd5d24, 4) = indirect((ram, 0xcd5d24, 4), (const, 0xc7, 4)) | (ram, 0xcd5d24, 4) | (ram, 0xcd5d24, 4), (const, 0xc7, 4) | inferred |
| 51 | 0x5ff060 | (ram, 0xcd5d48, 4) = indirect((ram, 0xcd5d48, 4), (const, 0xc7, 4)) | (ram, 0xcd5d48, 4) | (ram, 0xcd5d48, 4), (const, 0xc7, 4) | inferred |
| 52 | 0x5ff060 | (ram, 0xcd5da8, 4) = indirect((ram, 0xcd5da8, 4), (const, 0xc7, 4)) | (ram, 0xcd5da8, 4) | (ram, 0xcd5da8, 4), (const, 0xc7, 4) | inferred |
| 53 | 0x5ff060 | (ram, 0xcd5dd0, 4) = indirect((ram, 0xcd5dd0, 4), (const, 0xc7, 4)) | (ram, 0xcd5dd0, 4) | (ram, 0xcd5dd0, 4), (const, 0xc7, 4) | inferred |
| 54 | 0x5ff060 | (ram, 0xcd6b2c, 4) = indirect((ram, 0xcd6b2c, 4), (const, 0xc7, 4)) | (ram, 0xcd6b2c, 4) | (ram, 0xcd6b2c, 4), (const, 0xc7, 4) | inferred |
| 55 | 0x5ff060 | (ram, 0xcd6b30, 4) = indirect((ram, 0xcd6b30, 4), (const, 0xc7, 4)) | (ram, 0xcd6b30, 4) | (ram, 0xcd6b30, 4), (const, 0xc7, 4) | inferred |
| 56 | 0x5ff060 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xc7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xc7, 4) | inferred |
| 57 | 0x5ff064 | (ram, 0x986990, 1) = phi((ram, 0x986990, 1), (ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (ram, 0x986990, 1) | inferred |
| 58 | 0x5ff064 | (ram, 0xcd58b0, 4) = phi((ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4) | inferred |
| 59 | 0x5ff064 | (ram, 0xcd58b4, 4) = phi((register, 0x5000, 4), (ram, 0xcd58b4, 4)) | (ram, 0xcd58b4, 4) | (register, 0x5000, 4), (ram, 0xcd58b4, 4) | inferred |
| 60 | 0x5ff064 | (ram, 0xcd5a58, 4) = phi((ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4) | inferred |
| 61 | 0x5ff064 | (ram, 0xcd5b48, 4) = phi((ram, 0xcd5b48, 4), (ram, 0xcd5b48, 4)) | (ram, 0xcd5b48, 4) | (ram, 0xcd5b48, 4), (ram, 0xcd5b48, 4) | inferred |
| 62 | 0x5ff064 | (ram, 0xcd5d24, 4) = phi((ram, 0xcd5d24, 4), (ram, 0xcd5d24, 4)) | (ram, 0xcd5d24, 4) | (ram, 0xcd5d24, 4), (ram, 0xcd5d24, 4) | inferred |
| 63 | 0x5ff064 | (ram, 0xcd5d48, 4) = phi((ram, 0xcd5d48, 4), (ram, 0xcd5d48, 4)) | (ram, 0xcd5d48, 4) | (ram, 0xcd5d48, 4), (ram, 0xcd5d48, 4) | inferred |
| 64 | 0x5ff064 | (ram, 0xcd5da8, 4) = phi((ram, 0xcd5da8, 4), (ram, 0xcd5da8, 4)) | (ram, 0xcd5da8, 4) | (ram, 0xcd5da8, 4), (ram, 0xcd5da8, 4) | inferred |
| 65 | 0x5ff064 | (ram, 0xcd5dd0, 4) = phi((ram, 0xcd5dd0, 4), (ram, 0xcd5dd0, 4)) | (ram, 0xcd5dd0, 4) | (ram, 0xcd5dd0, 4), (ram, 0xcd5dd0, 4) | inferred |
| 66 | 0x5ff064 | (ram, 0xcd6b2c, 4) = phi((ram, 0xcd6b2c, 4), (ram, 0xcd6b2c, 4)) | (ram, 0xcd6b2c, 4) | (ram, 0xcd6b2c, 4), (ram, 0xcd6b2c, 4) | inferred |
| 67 | 0x5ff064 | (ram, 0xcd6b30, 4) = phi((ram, 0xcd6b30, 4), (ram, 0xcd6b30, 4)) | (ram, 0xcd6b30, 4) | (ram, 0xcd6b30, 4), (ram, 0xcd6b30, 4) | inferred |
| 68 | 0x5ff064 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 69 | 0x5ff068 | (ram, 0x5fa85c, 8)((const, 0x0, 1)) |  | (ram, 0x5fa85c, 8), (const, 0x0, 1) | inferred |
| 70 | 0x5ff068 | (ram, 0x986990, 1) = indirect((ram, 0x986990, 1), (const, 0xcb, 4)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (const, 0xcb, 4) | inferred |
| 71 | 0x5ff068 | (ram, 0xcd58b0, 4) = indirect((ram, 0xcd58b0, 4), (const, 0xcb, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4), (const, 0xcb, 4) | inferred |
| 72 | 0x5ff068 | (ram, 0xcd58b4, 4) = indirect((ram, 0xcd58b4, 4), (const, 0xcb, 4)) | (ram, 0xcd58b4, 4) | (ram, 0xcd58b4, 4), (const, 0xcb, 4) | inferred |
| 73 | 0x5ff068 | (ram, 0xcd5a58, 4) = indirect((ram, 0xcd5a58, 4), (const, 0xcb, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4), (const, 0xcb, 4) | inferred |
| 74 | 0x5ff068 | (ram, 0xcd5b48, 4) = indirect((ram, 0xcd5b48, 4), (const, 0xcb, 4)) | (ram, 0xcd5b48, 4) | (ram, 0xcd5b48, 4), (const, 0xcb, 4) | inferred |
| 75 | 0x5ff068 | (ram, 0xcd5d24, 4) = indirect((ram, 0xcd5d24, 4), (const, 0xcb, 4)) | (ram, 0xcd5d24, 4) | (ram, 0xcd5d24, 4), (const, 0xcb, 4) | inferred |
| 76 | 0x5ff068 | (ram, 0xcd5d48, 4) = indirect((ram, 0xcd5d48, 4), (const, 0xcb, 4)) | (ram, 0xcd5d48, 4) | (ram, 0xcd5d48, 4), (const, 0xcb, 4) | inferred |
| 77 | 0x5ff068 | (ram, 0xcd5da8, 4) = indirect((ram, 0xcd5da8, 4), (const, 0xcb, 4)) | (ram, 0xcd5da8, 4) | (ram, 0xcd5da8, 4), (const, 0xcb, 4) | inferred |
| 78 | 0x5ff068 | (ram, 0xcd5dd0, 4) = indirect((ram, 0xcd5dd0, 4), (const, 0xcb, 4)) | (ram, 0xcd5dd0, 4) | (ram, 0xcd5dd0, 4), (const, 0xcb, 4) | inferred |
| 79 | 0x5ff068 | (ram, 0xcd6b2c, 4) = indirect((ram, 0xcd6b2c, 4), (const, 0xcb, 4)) | (ram, 0xcd6b2c, 4) | (ram, 0xcd6b2c, 4), (const, 0xcb, 4) | inferred |
| 80 | 0x5ff068 | (ram, 0xcd6b30, 4) = indirect((ram, 0xcd6b30, 4), (const, 0xcb, 4)) | (ram, 0xcd6b30, 4) | (ram, 0xcd6b30, 4), (const, 0xcb, 4) | inferred |
| 81 | 0x5ff068 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xcb, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xcb, 4) | inferred |
| 82 | 0x5ff070 | (ram, 0x986990, 1) = phi((ram, 0x986990, 1), (ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (ram, 0x986990, 1) | inferred |
| 83 | 0x5ff070 | (ram, 0xcd58b0, 4) = phi((ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4) | inferred |
| 84 | 0x5ff070 | (ram, 0xcd58b4, 4) = phi((ram, 0xcd58b4, 4), (ram, 0xcd58b4, 4)) | (ram, 0xcd58b4, 4) | (ram, 0xcd58b4, 4), (ram, 0xcd58b4, 4) | inferred |
| 85 | 0x5ff070 | (ram, 0xcd5a58, 4) = phi((ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4) | inferred |
| 86 | 0x5ff070 | (ram, 0xcd5b48, 4) = phi((ram, 0xcd5b48, 4), (ram, 0xcd5b48, 4)) | (ram, 0xcd5b48, 4) | (ram, 0xcd5b48, 4), (ram, 0xcd5b48, 4) | inferred |
| 87 | 0x5ff070 | (ram, 0xcd5d24, 4) = phi((ram, 0xcd5d24, 4), (ram, 0xcd5d24, 4)) | (ram, 0xcd5d24, 4) | (ram, 0xcd5d24, 4), (ram, 0xcd5d24, 4) | inferred |
| 88 | 0x5ff070 | (ram, 0xcd5d48, 4) = phi((ram, 0xcd5d48, 4), (ram, 0xcd5d48, 4)) | (ram, 0xcd5d48, 4) | (ram, 0xcd5d48, 4), (ram, 0xcd5d48, 4) | inferred |
| 89 | 0x5ff070 | (ram, 0xcd5da8, 4) = phi((ram, 0xcd5da8, 4), (ram, 0xcd5da8, 4)) | (ram, 0xcd5da8, 4) | (ram, 0xcd5da8, 4), (ram, 0xcd5da8, 4) | inferred |
| 90 | 0x5ff070 | (ram, 0xcd5dd0, 4) = phi((ram, 0xcd5dd0, 4), (ram, 0xcd5dd0, 4)) | (ram, 0xcd5dd0, 4) | (ram, 0xcd5dd0, 4), (ram, 0xcd5dd0, 4) | inferred |
| 91 | 0x5ff070 | (ram, 0xcd6b2c, 4) = phi((ram, 0xcd6b2c, 4), (ram, 0xcd6b2c, 4)) | (ram, 0xcd6b2c, 4) | (ram, 0xcd6b2c, 4), (ram, 0xcd6b2c, 4) | inferred |
| 92 | 0x5ff070 | (ram, 0xcd6b30, 4) = phi((ram, 0xcd6b30, 4), (ram, 0xcd6b30, 4)) | (ram, 0xcd6b30, 4) | (ram, 0xcd6b30, 4), (ram, 0xcd6b30, 4) | inferred |
| 93 | 0x5ff070 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 94 | 0x5ff078 | (unique, 0x2b00, 1) = float_less((const, 0x3f800000, 4), (ram, 0xcd5d24, 4)) | (unique, 0x2b00, 1) | (const, 0x3f800000, 4), (ram, 0xcd5d24, 4) | inferred |
| 95 | 0x5ff078 | if ((unique, 0x2b00, 1)) goto (ram, 0x5ff0b0, 1) |  | (ram, 0x5ff0b0, 1), (unique, 0x2b00, 1) | inferred |
| 96 | 0x5ff088 | (unique, 0x31500, 1) = int_notequal((ram, 0x986990, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x986990, 1), (const, 0x0, 1) | inferred |
| 97 | 0x5ff088 | if ((unique, 0x31500, 1)) goto (ram, 0x5ff0b0, 1) |  | (ram, 0x5ff0b0, 1), (unique, 0x31500, 1) | inferred |
| 98 | 0x5ff098 | (register, 0x100, 1) = float_less((ram, 0xcd58b4, 4), (const, 0x447a0000, 4)) | (register, 0x100, 1) | (ram, 0xcd58b4, 4), (const, 0x447a0000, 4) | inferred |
| 99 | 0x5ff09c | if ((register, 0x100, 1)) goto (ram, 0x5ff0b0, 1) |  | (ram, 0x5ff0b0, 1), (register, 0x100, 1) | inferred |
| 100 | 0x5ff0ac | (ram, 0x330ab0, 8)((const, 0x1, 1), (const, 0x16, 2), (ram, 0xcd5d24, 4), (const, 0x447a0000, 4)) |  | (ram, 0x330ab0, 8), (const, 0x1, 1), (const, 0x16, 2), (ram, 0xcd5d... | inferred |
| 101 | 0x5ff0ac | (ram, 0x986990, 1) = indirect((ram, 0x986990, 1), (const, 0x10b, 4)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (const, 0x10b, 4) | inferred |
| 102 | 0x5ff0ac | (ram, 0xcd58b0, 4) = indirect((ram, 0xcd58b0, 4), (const, 0x10b, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4), (const, 0x10b, 4) | inferred |
| 103 | 0x5ff0ac | (ram, 0xcd58b4, 4) = indirect((ram, 0xcd58b4, 4), (const, 0x10b, 4)) | (ram, 0xcd58b4, 4) | (ram, 0xcd58b4, 4), (const, 0x10b, 4) | inferred |
| 104 | 0x5ff0ac | (ram, 0xcd5a58, 4) = indirect((ram, 0xcd5a58, 4), (const, 0x10b, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4), (const, 0x10b, 4) | inferred |
| 105 | 0x5ff0ac | (ram, 0xcd5b48, 4) = indirect((ram, 0xcd5b48, 4), (const, 0x10b, 4)) | (ram, 0xcd5b48, 4) | (ram, 0xcd5b48, 4), (const, 0x10b, 4) | inferred |
| 106 | 0x5ff0ac | (ram, 0xcd5d24, 4) = indirect((ram, 0xcd5d24, 4), (const, 0x10b, 4)) | (ram, 0xcd5d24, 4) | (ram, 0xcd5d24, 4), (const, 0x10b, 4) | inferred |
| 107 | 0x5ff0ac | (ram, 0xcd5d48, 4) = indirect((ram, 0xcd5d48, 4), (const, 0x10b, 4)) | (ram, 0xcd5d48, 4) | (ram, 0xcd5d48, 4), (const, 0x10b, 4) | inferred |
| 108 | 0x5ff0ac | (ram, 0xcd5da8, 4) = indirect((ram, 0xcd5da8, 4), (const, 0x10b, 4)) | (ram, 0xcd5da8, 4) | (ram, 0xcd5da8, 4), (const, 0x10b, 4) | inferred |
| 109 | 0x5ff0ac | (ram, 0xcd5dd0, 4) = indirect((ram, 0xcd5dd0, 4), (const, 0x10b, 4)) | (ram, 0xcd5dd0, 4) | (ram, 0xcd5dd0, 4), (const, 0x10b, 4) | inferred |
| 110 | 0x5ff0ac | (ram, 0xcd6b2c, 4) = indirect((ram, 0xcd6b2c, 4), (const, 0x10b, 4)) | (ram, 0xcd6b2c, 4) | (ram, 0xcd6b2c, 4), (const, 0x10b, 4) | inferred |
| 111 | 0x5ff0ac | (ram, 0xcd6b30, 4) = indirect((ram, 0xcd6b30, 4), (const, 0x10b, 4)) | (ram, 0xcd6b30, 4) | (ram, 0xcd6b30, 4), (const, 0x10b, 4) | inferred |
| 112 | 0x5ff0ac | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x10b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x10b, 4) | inferred |
| 113 | 0x5ff0cc | (register, 0x5000, 4) = float_div((ram, 0xcdc580, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (const, 0x42480000, 4) | inferred |
| 114 | 0x5ff0d0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 115 | 0x5ff0d4 | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 116 | 0x5ff0d8 | (unique, 0x23d00, 4) = (ram, 0xcd6b2c, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (ram, 0xcd6b2c, 4), (register, 0x4050, 4) | exact |
| 117 | 0x5ff0e0 | if ((register, 0x4000, 1)) goto (ram, 0x5ff1e8, 1) |  | (ram, 0x5ff1e8, 1), (register, 0x4000, 1) | inferred |
| 118 | 0x5ff0e0 | (unique, 0x100000cd, 4) = phi((unique, 0x23d00, 4), (ram, 0xcd6b2c, 4), (ram, 0xcd6b2c, 4), (ram, 0xcd6b2c, 4), (ram, 0xcd6b2c, 4)) | (unique, 0x100000cd, 4) | (unique, 0x23d00, 4), (ram, 0xcd6b2c, 4), (ram, 0xcd6b2c, 4), (ram,... | inferred |
| 119 | 0x5ff0e0 | (unique, 0x100000d2, 1) = phi((ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1)) | (unique, 0x100000d2, 1) | (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0... | inferred |
| 120 | 0x5ff0e0 | (unique, 0x100000d3, 4) = phi((ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4)) | (unique, 0x100000d3, 4) | (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0... | inferred |
| 121 | 0x5ff0e0 | (unique, 0x100000d7, 4) = phi((ram, 0xcd58b4, 4), (ram, 0xcd58b4, 4), (ram, 0xcd58b4, 4), (ram, 0xcd58b4, 4), (ram, 0xcd58b4, 4)) | (unique, 0x100000d7, 4) | (ram, 0xcd58b4, 4), (ram, 0xcd58b4, 4), (ram, 0xcd58b4, 4), (ram, 0... | inferred |
| 122 | 0x5ff0e0 | (unique, 0x100000db, 4) = phi((ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4)) | (unique, 0x100000db, 4) | (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4), (ram, 0... | inferred |
| 123 | 0x5ff0e0 | (unique, 0x100000df, 4) = phi((ram, 0xcd5b48, 4), (ram, 0xcd5b48, 4), (ram, 0xcd5b48, 4), (ram, 0xcd5b48, 4), (ram, 0xcd5b48, 4)) | (unique, 0x100000df, 4) | (ram, 0xcd5b48, 4), (ram, 0xcd5b48, 4), (ram, 0xcd5b48, 4), (ram, 0... | inferred |
| 124 | 0x5ff0e0 | (unique, 0x100000e3, 4) = phi((ram, 0xcd5d24, 4), (ram, 0xcd5d24, 4), (ram, 0xcd5d24, 4), (ram, 0xcd5d24, 4), (ram, 0xcd5d24, 4)) | (unique, 0x100000e3, 4) | (ram, 0xcd5d24, 4), (ram, 0xcd5d24, 4), (ram, 0xcd5d24, 4), (ram, 0... | inferred |
| 125 | 0x5ff0e0 | (unique, 0x100000e7, 4) = phi((ram, 0xcd5d48, 4), (ram, 0xcd5d48, 4), (ram, 0xcd5d48, 4), (ram, 0xcd5d48, 4), (ram, 0xcd5d48, 4)) | (unique, 0x100000e7, 4) | (ram, 0xcd5d48, 4), (ram, 0xcd5d48, 4), (ram, 0xcd5d48, 4), (ram, 0... | inferred |
| 126 | 0x5ff0e0 | (unique, 0x100000eb, 4) = phi((ram, 0xcd5da8, 4), (ram, 0xcd5da8, 4), (ram, 0xcd5da8, 4), (ram, 0xcd5da8, 4), (ram, 0xcd5da8, 4)) | (unique, 0x100000eb, 4) | (ram, 0xcd5da8, 4), (ram, 0xcd5da8, 4), (ram, 0xcd5da8, 4), (ram, 0... | inferred |
| 127 | 0x5ff0e0 | (unique, 0x100000ef, 4) = phi((ram, 0xcd5dd0, 4), (ram, 0xcd5dd0, 4), (ram, 0xcd5dd0, 4), (ram, 0xcd5dd0, 4), (ram, 0xcd5dd0, 4)) | (unique, 0x100000ef, 4) | (ram, 0xcd5dd0, 4), (ram, 0xcd5dd0, 4), (ram, 0xcd5dd0, 4), (ram, 0... | inferred |
| 128 | 0x5ff0e0 | (unique, 0x100000f3, 4) = phi((ram, 0xcd6b30, 4), (ram, 0xcd6b30, 4), (ram, 0xcd6b30, 4), (ram, 0xcd6b30, 4), (ram, 0xcd6b30, 4)) | (unique, 0x100000f3, 4) | (ram, 0xcd6b30, 4), (ram, 0xcd6b30, 4), (ram, 0xcd6b30, 4), (ram, 0... | inferred |
| 129 | 0x5ff0e0 | (unique, 0x100000f7, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (unique, 0x100000f7, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 130 | 0x5ff0f4 | (register, 0x5000, 4) = float_mult((unique, 0x100000ef, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (unique, 0x100000ef, 4), (const, 0x447a0000, 4) | inferred |
| 131 | 0x5ff0f8 | (unique, 0x2b9700, 8) = int_zext((unique, 0x100000f3, 4)) | (unique, 0x2b9700, 8) | (unique, 0x100000f3, 4) | inferred |
| 132 | 0x5ff0f8 | (register, 0x5020, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5020, 4) | (unique, 0x2b9700, 8) | inferred |
| 133 | 0x5ff0fc | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 134 | 0x5ff100 | if ((register, 0x100, 1)) goto (ram, 0x5ff1c0, 1) |  | (ram, 0x5ff1c0, 1), (register, 0x100, 1) | inferred |
| 135 | 0x5ff108 | (ram, 0xcd6b30, 4) = copy((const, 0x0, 4)) | (ram, 0xcd6b30, 4) | (const, 0x0, 4) | inferred |
| 136 | 0x5ff110 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (unique, 0x100000e7, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (unique, 0x100000e7, 4) | inferred |
| 137 | 0x5ff110 | if ((unique, 0x2b00, 1)) goto (ram, 0x5ff174, 1) |  | (ram, 0x5ff174, 1), (unique, 0x2b00, 1) | inferred |
| 138 | 0x5ff11c | (register, 0x4050, 4) = trunc((unique, 0x100000e7, 4)) | (register, 0x4050, 4) | (unique, 0x100000e7, 4) | inferred |
| 139 | 0x5ff124 | (unique, 0x23d00, 4) = (unique, 0x100000df, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (unique, 0x100000df, 4), (register, 0x4050, 4) | exact |
| 140 | 0x5ff12c | (register, 0x5000, 4) = int2float((unique, 0x23d00, 4)) | (register, 0x5000, 4) | (unique, 0x23d00, 4) | inferred |
| 141 | 0x5ff130 | (unique, 0x10000110, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x447a0000, 4)) | (unique, 0x10000110, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 142 | 0x5ff130 | (register, 0x5000, 4) = cast((unique, 0x10000110, 4)) | (register, 0x5000, 4) | (unique, 0x10000110, 4) | inferred |
| 143 | 0x5ff134 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 144 | 0x5ff13c | (unique, 0x30c00, 1) = int_sless((unique, 0x100000db, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x100000db, 4), (const, 0x0, 4) | inferred |
| 145 | 0x5ff13c | if ((unique, 0x30c00, 1)) goto (ram, 0x5ff168, 1) |  | (ram, 0x5ff168, 1), (unique, 0x30c00, 1) | inferred |
| 146 | 0x5ff154 | (register, 0x5000, 4) = float_add((unique, 0x100000d3, 4), (const, 0xc1b80000, 4)) | (register, 0x5000, 4) | (unique, 0x100000d3, 4), (const, 0xc1b80000, 4) | inferred |
| 147 | 0x5ff15c | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 148 | 0x5ff15c | if ((unique, 0x177b00, 1)) goto (ram, 0x5ff160, 1) |  | (ram, 0x5ff160, 1), (unique, 0x177b00, 1) | inferred |
| 149 | 0x5ff15c | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 150 | 0x5ff160 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 151 | 0x5ff164 | (ram, 0x5fa85c, 8)((const, 0x0, 1)) |  | (ram, 0x5fa85c, 8), (const, 0x0, 1) | inferred |
| 152 | 0x5ff164 | (ram, 0x986990, 1) = indirect((unique, 0x100000d2, 1), (const, 0x1af, 4)) | (ram, 0x986990, 1) | (unique, 0x100000d2, 1), (const, 0x1af, 4) | inferred |
| 153 | 0x5ff164 | (ram, 0xcd58b0, 4) = indirect((register, 0x5000, 4), (const, 0x1af, 4)) | (ram, 0xcd58b0, 4) | (register, 0x5000, 4), (const, 0x1af, 4) | inferred |
| 154 | 0x5ff164 | (ram, 0xcd58b4, 4) = indirect((unique, 0x100000d7, 4), (const, 0x1af, 4)) | (ram, 0xcd58b4, 4) | (unique, 0x100000d7, 4), (const, 0x1af, 4) | inferred |
| 155 | 0x5ff164 | (ram, 0xcd5a58, 4) = indirect((unique, 0x100000db, 4), (const, 0x1af, 4)) | (ram, 0xcd5a58, 4) | (unique, 0x100000db, 4), (const, 0x1af, 4) | inferred |
| 156 | 0x5ff164 | (ram, 0xcd5b48, 4) = indirect((register, 0x4048, 4), (const, 0x1af, 4)) | (ram, 0xcd5b48, 4) | (register, 0x4048, 4), (const, 0x1af, 4) | inferred |
| 157 | 0x5ff164 | (ram, 0xcd5d24, 4) = indirect((unique, 0x100000e3, 4), (const, 0x1af, 4)) | (ram, 0xcd5d24, 4) | (unique, 0x100000e3, 4), (const, 0x1af, 4) | inferred |
| 158 | 0x5ff164 | (ram, 0xcd5d48, 4) = indirect((unique, 0x100000e7, 4), (const, 0x1af, 4)) | (ram, 0xcd5d48, 4) | (unique, 0x100000e7, 4), (const, 0x1af, 4) | inferred |
| 159 | 0x5ff164 | (ram, 0xcd5da8, 4) = indirect((unique, 0x100000eb, 4), (const, 0x1af, 4)) | (ram, 0xcd5da8, 4) | (unique, 0x100000eb, 4), (const, 0x1af, 4) | inferred |
| 160 | 0x5ff164 | (ram, 0xcd5dd0, 4) = indirect((unique, 0x100000ef, 4), (const, 0x1af, 4)) | (ram, 0xcd5dd0, 4) | (unique, 0x100000ef, 4), (const, 0x1af, 4) | inferred |
| 161 | 0x5ff164 | (ram, 0xcd6b2c, 4) = indirect((unique, 0x100000cd, 4), (const, 0x1af, 4)) | (ram, 0xcd6b2c, 4) | (unique, 0x100000cd, 4), (const, 0x1af, 4) | inferred |
| 162 | 0x5ff164 | (ram, 0xcd6b30, 4) = indirect((ram, 0xcd6b30, 4), (const, 0x1af, 4)) | (ram, 0xcd6b30, 4) | (ram, 0xcd6b30, 4), (const, 0x1af, 4) | inferred |
| 163 | 0x5ff164 | (ram, 0xcdc580, 4) = indirect((unique, 0x100000f7, 4), (const, 0x1af, 4)) | (ram, 0xcdc580, 4) | (unique, 0x100000f7, 4), (const, 0x1af, 4) | inferred |
| 164 | 0x5ff168 | (ram, 0x986990, 1) = phi((unique, 0x100000d2, 1), (ram, 0x986990, 1)) | (ram, 0x986990, 1) | (unique, 0x100000d2, 1), (ram, 0x986990, 1) | inferred |
| 165 | 0x5ff168 | (ram, 0xcd58b0, 4) = phi((unique, 0x100000d3, 4), (ram, 0xcd58b0, 4)) | (ram, 0xcd58b0, 4) | (unique, 0x100000d3, 4), (ram, 0xcd58b0, 4) | inferred |
| 166 | 0x5ff168 | (ram, 0xcd58b4, 4) = phi((unique, 0x100000d7, 4), (ram, 0xcd58b4, 4)) | (ram, 0xcd58b4, 4) | (unique, 0x100000d7, 4), (ram, 0xcd58b4, 4) | inferred |
| 167 | 0x5ff168 | (ram, 0xcd5a58, 4) = phi((unique, 0x100000db, 4), (ram, 0xcd5a58, 4)) | (ram, 0xcd5a58, 4) | (unique, 0x100000db, 4), (ram, 0xcd5a58, 4) | inferred |
| 168 | 0x5ff168 | (ram, 0xcd5b48, 4) = phi((register, 0x4048, 4), (ram, 0xcd5b48, 4)) | (ram, 0xcd5b48, 4) | (register, 0x4048, 4), (ram, 0xcd5b48, 4) | inferred |
| 169 | 0x5ff168 | (ram, 0xcd5d24, 4) = phi((unique, 0x100000e3, 4), (ram, 0xcd5d24, 4)) | (ram, 0xcd5d24, 4) | (unique, 0x100000e3, 4), (ram, 0xcd5d24, 4) | inferred |
| 170 | 0x5ff168 | (ram, 0xcd5d48, 4) = phi((unique, 0x100000e7, 4), (ram, 0xcd5d48, 4)) | (ram, 0xcd5d48, 4) | (unique, 0x100000e7, 4), (ram, 0xcd5d48, 4) | inferred |
| 171 | 0x5ff168 | (ram, 0xcd5da8, 4) = phi((unique, 0x100000eb, 4), (ram, 0xcd5da8, 4)) | (ram, 0xcd5da8, 4) | (unique, 0x100000eb, 4), (ram, 0xcd5da8, 4) | inferred |
| 172 | 0x5ff168 | (ram, 0xcd5dd0, 4) = phi((unique, 0x100000ef, 4), (ram, 0xcd5dd0, 4)) | (ram, 0xcd5dd0, 4) | (unique, 0x100000ef, 4), (ram, 0xcd5dd0, 4) | inferred |
| 173 | 0x5ff168 | (ram, 0xcd6b2c, 4) = phi((unique, 0x100000cd, 4), (ram, 0xcd6b2c, 4)) | (ram, 0xcd6b2c, 4) | (unique, 0x100000cd, 4), (ram, 0xcd6b2c, 4) | inferred |
| 174 | 0x5ff168 | (ram, 0xcd6b30, 4) = phi((ram, 0xcd6b30, 4), (ram, 0xcd6b30, 4)) | (ram, 0xcd6b30, 4) | (ram, 0xcd6b30, 4), (ram, 0xcd6b30, 4) | inferred |
| 175 | 0x5ff168 | (ram, 0xcdc580, 4) = phi((unique, 0x100000f7, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (unique, 0x100000f7, 4), (ram, 0xcdc580, 4) | inferred |
| 176 | 0x5ff16c | (ram, 0x5fa85c, 8)((const, 0x0, 1)) |  | (ram, 0x5fa85c, 8), (const, 0x0, 1) | inferred |
| 177 | 0x5ff16c | (ram, 0x986990, 1) = indirect((ram, 0x986990, 1), (const, 0x1b3, 4)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (const, 0x1b3, 4) | inferred |
| 178 | 0x5ff16c | (ram, 0xcd58b0, 4) = indirect((ram, 0xcd58b0, 4), (const, 0x1b3, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4), (const, 0x1b3, 4) | inferred |
| 179 | 0x5ff16c | (ram, 0xcd58b4, 4) = indirect((ram, 0xcd58b4, 4), (const, 0x1b3, 4)) | (ram, 0xcd58b4, 4) | (ram, 0xcd58b4, 4), (const, 0x1b3, 4) | inferred |
| 180 | 0x5ff16c | (ram, 0xcd5a58, 4) = indirect((ram, 0xcd5a58, 4), (const, 0x1b3, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4), (const, 0x1b3, 4) | inferred |
| 181 | 0x5ff16c | (ram, 0xcd5b48, 4) = indirect((ram, 0xcd5b48, 4), (const, 0x1b3, 4)) | (ram, 0xcd5b48, 4) | (ram, 0xcd5b48, 4), (const, 0x1b3, 4) | inferred |
| 182 | 0x5ff16c | (ram, 0xcd5d24, 4) = indirect((ram, 0xcd5d24, 4), (const, 0x1b3, 4)) | (ram, 0xcd5d24, 4) | (ram, 0xcd5d24, 4), (const, 0x1b3, 4) | inferred |
| 183 | 0x5ff16c | (ram, 0xcd5d48, 4) = indirect((ram, 0xcd5d48, 4), (const, 0x1b3, 4)) | (ram, 0xcd5d48, 4) | (ram, 0xcd5d48, 4), (const, 0x1b3, 4) | inferred |
| 184 | 0x5ff16c | (ram, 0xcd5da8, 4) = indirect((ram, 0xcd5da8, 4), (const, 0x1b3, 4)) | (ram, 0xcd5da8, 4) | (ram, 0xcd5da8, 4), (const, 0x1b3, 4) | inferred |
| 185 | 0x5ff16c | (ram, 0xcd5dd0, 4) = indirect((ram, 0xcd5dd0, 4), (const, 0x1b3, 4)) | (ram, 0xcd5dd0, 4) | (ram, 0xcd5dd0, 4), (const, 0x1b3, 4) | inferred |
| 186 | 0x5ff16c | (ram, 0xcd6b2c, 4) = indirect((ram, 0xcd6b2c, 4), (const, 0x1b3, 4)) | (ram, 0xcd6b2c, 4) | (ram, 0xcd6b2c, 4), (const, 0x1b3, 4) | inferred |
| 187 | 0x5ff16c | (ram, 0xcd6b30, 4) = indirect((ram, 0xcd6b30, 4), (const, 0x1b3, 4)) | (ram, 0xcd6b30, 4) | (ram, 0xcd6b30, 4), (const, 0x1b3, 4) | inferred |
| 188 | 0x5ff16c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1b3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1b3, 4) | inferred |
| 189 | 0x5ff174 | (ram, 0x986990, 1) = phi((unique, 0x100000d2, 1), (ram, 0x986990, 1)) | (ram, 0x986990, 1) | (unique, 0x100000d2, 1), (ram, 0x986990, 1) | inferred |
| 190 | 0x5ff174 | (ram, 0xcd58b0, 4) = phi((unique, 0x100000d3, 4), (ram, 0xcd58b0, 4)) | (ram, 0xcd58b0, 4) | (unique, 0x100000d3, 4), (ram, 0xcd58b0, 4) | inferred |
| 191 | 0x5ff174 | (ram, 0xcd58b4, 4) = phi((unique, 0x100000d7, 4), (ram, 0xcd58b4, 4)) | (ram, 0xcd58b4, 4) | (unique, 0x100000d7, 4), (ram, 0xcd58b4, 4) | inferred |
| 192 | 0x5ff174 | (ram, 0xcd5a58, 4) = phi((unique, 0x100000db, 4), (ram, 0xcd5a58, 4)) | (ram, 0xcd5a58, 4) | (unique, 0x100000db, 4), (ram, 0xcd5a58, 4) | inferred |
| 193 | 0x5ff174 | (ram, 0xcd5b48, 4) = phi((unique, 0x100000df, 4), (ram, 0xcd5b48, 4)) | (ram, 0xcd5b48, 4) | (unique, 0x100000df, 4), (ram, 0xcd5b48, 4) | inferred |
| 194 | 0x5ff174 | (ram, 0xcd5d24, 4) = phi((unique, 0x100000e3, 4), (ram, 0xcd5d24, 4)) | (ram, 0xcd5d24, 4) | (unique, 0x100000e3, 4), (ram, 0xcd5d24, 4) | inferred |
| 195 | 0x5ff174 | (ram, 0xcd5d48, 4) = phi((unique, 0x100000e7, 4), (ram, 0xcd5d48, 4)) | (ram, 0xcd5d48, 4) | (unique, 0x100000e7, 4), (ram, 0xcd5d48, 4) | inferred |
| 196 | 0x5ff174 | (ram, 0xcd5da8, 4) = phi((unique, 0x100000eb, 4), (ram, 0xcd5da8, 4)) | (ram, 0xcd5da8, 4) | (unique, 0x100000eb, 4), (ram, 0xcd5da8, 4) | inferred |
| 197 | 0x5ff174 | (ram, 0xcd5dd0, 4) = phi((unique, 0x100000ef, 4), (ram, 0xcd5dd0, 4)) | (ram, 0xcd5dd0, 4) | (unique, 0x100000ef, 4), (ram, 0xcd5dd0, 4) | inferred |
| 198 | 0x5ff174 | (ram, 0xcd6b2c, 4) = phi((unique, 0x100000cd, 4), (ram, 0xcd6b2c, 4)) | (ram, 0xcd6b2c, 4) | (unique, 0x100000cd, 4), (ram, 0xcd6b2c, 4) | inferred |
| 199 | 0x5ff174 | (ram, 0xcd6b30, 4) = phi((ram, 0xcd6b30, 4), (ram, 0xcd6b30, 4)) | (ram, 0xcd6b30, 4) | (ram, 0xcd6b30, 4), (ram, 0xcd6b30, 4) | inferred |
| 200 | 0x5ff174 | (ram, 0xcdc580, 4) = phi((unique, 0x100000f7, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (unique, 0x100000f7, 4), (ram, 0xcdc580, 4) | inferred |
| 201 | 0x5ff180 | (unique, 0x31500, 1) = int_notequal((ram, 0x986990, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x986990, 1), (const, 0x0, 1) | inferred |
| 202 | 0x5ff180 | if ((unique, 0x31500, 1)) goto (ram, 0x5ff1e8, 1) |  | (ram, 0x5ff1e8, 1), (unique, 0x31500, 1) | inferred |
| 203 | 0x5ff18c | (unique, 0x2b00, 1) = float_less((const, 0x3f800000, 4), (ram, 0xcd5d48, 4)) | (unique, 0x2b00, 1) | (const, 0x3f800000, 4), (ram, 0xcd5d48, 4) | inferred |
| 204 | 0x5ff18c | if ((unique, 0x2b00, 1)) goto (ram, 0x5ff1e8, 1) |  | (ram, 0x5ff1e8, 1), (unique, 0x2b00, 1) | inferred |
| 205 | 0x5ff1a0 | (unique, 0x2800, 1) = int_sless((ram, 0xcd5b48, 4), (const, 0x3e8, 4)) | (unique, 0x2800, 1) | (ram, 0xcd5b48, 4), (const, 0x3e8, 4) | inferred |
| 206 | 0x5ff1a0 | if ((unique, 0x2800, 1)) goto (ram, 0x5ff1e8, 1) |  | (ram, 0x5ff1e8, 1), (unique, 0x2800, 1) | inferred |
| 207 | 0x5ff1bc | (ram, 0x330ab0, 8)((const, 0x1, 1), (const, 0xe1, 2), (ram, 0xcd5d48, 4), (const, 0x447a0000, 4)) |  | (ram, 0x330ab0, 8), (const, 0x1, 1), (const, 0xe1, 2), (ram, 0xcd5d... | inferred |
| 208 | 0x5ff1bc | return  |  | (const, 0x0, 8) | inferred |
| 209 | 0x5ff1bc | (ram, 0x986990, 1) = indirect((ram, 0x986990, 1), (const, 0x201, 4)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (const, 0x201, 4) | inferred |
| 210 | 0x5ff1bc | (ram, 0x986990, 1) = copy((ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1) | inferred |
| 211 | 0x5ff1bc | (ram, 0xcd58b0, 4) = indirect((ram, 0xcd58b0, 4), (const, 0x201, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4), (const, 0x201, 4) | inferred |
| 212 | 0x5ff1bc | (ram, 0xcd58b0, 4) = copy((ram, 0xcd58b0, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4) | inferred |
| 213 | 0x5ff1bc | (ram, 0xcd58b4, 4) = indirect((ram, 0xcd58b4, 4), (const, 0x201, 4)) | (ram, 0xcd58b4, 4) | (ram, 0xcd58b4, 4), (const, 0x201, 4) | inferred |
| 214 | 0x5ff1bc | (ram, 0xcd58b4, 4) = copy((ram, 0xcd58b4, 4)) | (ram, 0xcd58b4, 4) | (ram, 0xcd58b4, 4) | inferred |
| 215 | 0x5ff1bc | (ram, 0xcd5a58, 4) = indirect((ram, 0xcd5a58, 4), (const, 0x201, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4), (const, 0x201, 4) | inferred |
| 216 | 0x5ff1bc | (ram, 0xcd5a58, 4) = copy((ram, 0xcd5a58, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4) | inferred |
| 217 | 0x5ff1bc | (ram, 0xcd5b48, 4) = indirect((ram, 0xcd5b48, 4), (const, 0x201, 4)) | (ram, 0xcd5b48, 4) | (ram, 0xcd5b48, 4), (const, 0x201, 4) | inferred |
| 218 | 0x5ff1bc | (ram, 0xcd5b48, 4) = copy((ram, 0xcd5b48, 4)) | (ram, 0xcd5b48, 4) | (ram, 0xcd5b48, 4) | inferred |
| 219 | 0x5ff1bc | (ram, 0xcd5d24, 4) = indirect((ram, 0xcd5d24, 4), (const, 0x201, 4)) | (ram, 0xcd5d24, 4) | (ram, 0xcd5d24, 4), (const, 0x201, 4) | inferred |
| 220 | 0x5ff1bc | (ram, 0xcd5d24, 4) = copy((ram, 0xcd5d24, 4)) | (ram, 0xcd5d24, 4) | (ram, 0xcd5d24, 4) | inferred |
| 221 | 0x5ff1bc | (ram, 0xcd5d48, 4) = indirect((ram, 0xcd5d48, 4), (const, 0x201, 4)) | (ram, 0xcd5d48, 4) | (ram, 0xcd5d48, 4), (const, 0x201, 4) | inferred |
| 222 | 0x5ff1bc | (ram, 0xcd5d48, 4) = copy((ram, 0xcd5d48, 4)) | (ram, 0xcd5d48, 4) | (ram, 0xcd5d48, 4) | inferred |
| 223 | 0x5ff1bc | (ram, 0xcd5da8, 4) = indirect((ram, 0xcd5da8, 4), (const, 0x201, 4)) | (ram, 0xcd5da8, 4) | (ram, 0xcd5da8, 4), (const, 0x201, 4) | inferred |
| 224 | 0x5ff1bc | (ram, 0xcd5da8, 4) = copy((ram, 0xcd5da8, 4)) | (ram, 0xcd5da8, 4) | (ram, 0xcd5da8, 4) | inferred |
| 225 | 0x5ff1bc | (ram, 0xcd5dd0, 4) = indirect((ram, 0xcd5dd0, 4), (const, 0x201, 4)) | (ram, 0xcd5dd0, 4) | (ram, 0xcd5dd0, 4), (const, 0x201, 4) | inferred |
| 226 | 0x5ff1bc | (ram, 0xcd5dd0, 4) = copy((ram, 0xcd5dd0, 4)) | (ram, 0xcd5dd0, 4) | (ram, 0xcd5dd0, 4) | inferred |
| 227 | 0x5ff1bc | (ram, 0xcd6b2c, 4) = indirect((ram, 0xcd6b2c, 4), (const, 0x201, 4)) | (ram, 0xcd6b2c, 4) | (ram, 0xcd6b2c, 4), (const, 0x201, 4) | inferred |
| 228 | 0x5ff1bc | (ram, 0xcd6b2c, 4) = copy((ram, 0xcd6b2c, 4)) | (ram, 0xcd6b2c, 4) | (ram, 0xcd6b2c, 4) | inferred |
| 229 | 0x5ff1bc | (ram, 0xcd6b30, 4) = indirect((ram, 0xcd6b30, 4), (const, 0x201, 4)) | (ram, 0xcd6b30, 4) | (ram, 0xcd6b30, 4), (const, 0x201, 4) | inferred |
| 230 | 0x5ff1bc | (ram, 0xcd6b30, 4) = copy((ram, 0xcd6b30, 4)) | (ram, 0xcd6b30, 4) | (ram, 0xcd6b30, 4) | inferred |
| 231 | 0x5ff1bc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x201, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x201, 4) | inferred |
| 232 | 0x5ff1bc | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 233 | 0x5ff1d4 | (register, 0x5000, 4) = float_div((unique, 0x100000f7, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (unique, 0x100000f7, 4), (const, 0x42480000, 4) | inferred |
| 234 | 0x5ff1d8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 235 | 0x5ff1dc | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 236 | 0x5ff1e0 | (unique, 0x23d00, 4) = (unique, 0x100000f3, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (unique, 0x100000f3, 4), (register, 0x4050, 4) | exact |
| 237 | 0x5ff1e8 | (ram, 0x986990, 1) = phi((ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (unique, 0x100000d2, 1), (unique, 0x100000d2, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (unique... | inferred |
| 238 | 0x5ff1e8 | (ram, 0xcd58b0, 4) = phi((ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (unique, 0x100000d3, 4), (unique, 0x100000d3, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (unique... | inferred |
| 239 | 0x5ff1e8 | (ram, 0xcd58b4, 4) = phi((ram, 0xcd58b4, 4), (ram, 0xcd58b4, 4), (ram, 0xcd58b4, 4), (unique, 0x100000d7, 4), (unique, 0x100000d7, 4)) | (ram, 0xcd58b4, 4) | (ram, 0xcd58b4, 4), (ram, 0xcd58b4, 4), (ram, 0xcd58b4, 4), (unique... | inferred |
| 240 | 0x5ff1e8 | (ram, 0xcd5a58, 4) = phi((ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4), (unique, 0x100000db, 4), (unique, 0x100000db, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4), (unique... | inferred |
| 241 | 0x5ff1e8 | (ram, 0xcd5b48, 4) = phi((ram, 0xcd5b48, 4), (ram, 0xcd5b48, 4), (ram, 0xcd5b48, 4), (unique, 0x100000df, 4), (unique, 0x100000df, 4)) | (ram, 0xcd5b48, 4) | (ram, 0xcd5b48, 4), (ram, 0xcd5b48, 4), (ram, 0xcd5b48, 4), (unique... | inferred |
| 242 | 0x5ff1e8 | (ram, 0xcd5d24, 4) = phi((ram, 0xcd5d24, 4), (ram, 0xcd5d24, 4), (ram, 0xcd5d24, 4), (unique, 0x100000e3, 4), (unique, 0x100000e3, 4)) | (ram, 0xcd5d24, 4) | (ram, 0xcd5d24, 4), (ram, 0xcd5d24, 4), (ram, 0xcd5d24, 4), (unique... | inferred |
| 243 | 0x5ff1e8 | (ram, 0xcd5d48, 4) = phi((ram, 0xcd5d48, 4), (ram, 0xcd5d48, 4), (ram, 0xcd5d48, 4), (unique, 0x100000e7, 4), (unique, 0x100000e7, 4)) | (ram, 0xcd5d48, 4) | (ram, 0xcd5d48, 4), (ram, 0xcd5d48, 4), (ram, 0xcd5d48, 4), (unique... | inferred |
| 244 | 0x5ff1e8 | (ram, 0xcd5da8, 4) = phi((ram, 0xcd5da8, 4), (ram, 0xcd5da8, 4), (ram, 0xcd5da8, 4), (unique, 0x100000eb, 4), (unique, 0x100000eb, 4)) | (ram, 0xcd5da8, 4) | (ram, 0xcd5da8, 4), (ram, 0xcd5da8, 4), (ram, 0xcd5da8, 4), (unique... | inferred |
| 245 | 0x5ff1e8 | (ram, 0xcd5dd0, 4) = phi((ram, 0xcd5dd0, 4), (ram, 0xcd5dd0, 4), (ram, 0xcd5dd0, 4), (unique, 0x100000ef, 4), (unique, 0x100000ef, 4)) | (ram, 0xcd5dd0, 4) | (ram, 0xcd5dd0, 4), (ram, 0xcd5dd0, 4), (ram, 0xcd5dd0, 4), (unique... | inferred |
| 246 | 0x5ff1e8 | (ram, 0xcd6b2c, 4) = phi((ram, 0xcd6b2c, 4), (ram, 0xcd6b2c, 4), (ram, 0xcd6b2c, 4), (unique, 0x100000cd, 4), (unique, 0x100000cd, 4)) | (ram, 0xcd6b2c, 4) | (ram, 0xcd6b2c, 4), (ram, 0xcd6b2c, 4), (ram, 0xcd6b2c, 4), (unique... | inferred |
| 247 | 0x5ff1e8 | (ram, 0xcd6b30, 4) = phi((ram, 0xcd6b30, 4), (ram, 0xcd6b30, 4), (ram, 0xcd6b30, 4), (unique, 0x23d00, 4), (unique, 0x100000f3, 4)) | (ram, 0xcd6b30, 4) | (ram, 0xcd6b30, 4), (ram, 0xcd6b30, 4), (ram, 0xcd6b30, 4), (unique... | inferred |
| 248 | 0x5ff1e8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (unique, 0x100000f7, 4), (unique, 0x100000f7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (unique... | inferred |
| 249 | 0x5ff1f4 | return  |  | (const, 0x0, 8) | inferred |
| 250 | 0x5ff1f4 | (ram, 0x986990, 1) = copy((ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1) | inferred |
| 251 | 0x5ff1f4 | (ram, 0xcd58b0, 4) = copy((ram, 0xcd58b0, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4) | inferred |
| 252 | 0x5ff1f4 | (ram, 0xcd58b4, 4) = copy((ram, 0xcd58b4, 4)) | (ram, 0xcd58b4, 4) | (ram, 0xcd58b4, 4) | inferred |
| 253 | 0x5ff1f4 | (ram, 0xcd5a58, 4) = copy((ram, 0xcd5a58, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4) | inferred |
| 254 | 0x5ff1f4 | (ram, 0xcd5b48, 4) = copy((ram, 0xcd5b48, 4)) | (ram, 0xcd5b48, 4) | (ram, 0xcd5b48, 4) | inferred |
| 255 | 0x5ff1f4 | (ram, 0xcd5d24, 4) = copy((ram, 0xcd5d24, 4)) | (ram, 0xcd5d24, 4) | (ram, 0xcd5d24, 4) | inferred |
| 256 | 0x5ff1f4 | (ram, 0xcd5d48, 4) = copy((ram, 0xcd5d48, 4)) | (ram, 0xcd5d48, 4) | (ram, 0xcd5d48, 4) | inferred |
| 257 | 0x5ff1f4 | (ram, 0xcd5da8, 4) = copy((ram, 0xcd5da8, 4)) | (ram, 0xcd5da8, 4) | (ram, 0xcd5da8, 4) | inferred |
| 258 | 0x5ff1f4 | (ram, 0xcd5dd0, 4) = copy((ram, 0xcd5dd0, 4)) | (ram, 0xcd5dd0, 4) | (ram, 0xcd5dd0, 4) | inferred |
| 259 | 0x5ff1f4 | (ram, 0xcd6b2c, 4) = copy((ram, 0xcd6b2c, 4)) | (ram, 0xcd6b2c, 4) | (ram, 0xcd6b2c, 4) | inferred |
| 260 | 0x5ff1f4 | (ram, 0xcd6b30, 4) = copy((ram, 0xcd6b30, 4)) | (ram, 0xcd6b30, 4) | (ram, 0xcd6b30, 4) | inferred |
| 261 | 0x5ff1f4 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x5fefa8\n0x5fefd4"]
    BB1["Block 1\n0x5fefd4\n0x5fefd4"]
    BB2["Block 2\n0x5fefd4\n0x5ff008"]
    BB3["Block 3\n0x5ff0b8\n0x5ff0e0"]
    BB4["Block 4\n0x5ff00c\n0x5ff018"]
    BB5["Block 5\n0x5ff01c\n0x5ff040"]
    BB6["Block 6\n0x5ff044\n0x5ff058"]
    BB7["Block 7\n0x5ff058\n0x5ff058"]
    BB8["Block 8\n0x5ff05c\n0x5ff060"]
    BB9["Block 9\n0x5ff064\n0x5ff06c"]
    BB10["Block 10\n0x5ff070\n0x5ff078"]
    BB11["Block 11\n0x5ff07c\n0x5ff088"]
    BB12["Block 12\n0x5ff08c\n0x5ff09c"]
    BB13["Block 13\n0x5ff0a0\n0x5ff0ac"]
    BB14["Block 14\n0x5ff0e0\n0x5ff0e0"]
    BB15["Block 15\n0x5ff0e4\n0x5ff100"]
    BB16["Block 16\n0x5ff1c0\n0x5ff1e4"]
    BB17["Block 17\n0x5ff104\n0x5ff110"]
    BB18["Block 18\n0x5ff114\n0x5ff13c"]
    BB19["Block 19\n0x5ff140\n0x5ff15c"]
    BB20["Block 20\n0x5ff15c\n0x5ff15c"]
    BB21["Block 21\n0x5ff160\n0x5ff164"]
    BB22["Block 22\n0x5ff168\n0x5ff170"]
    BB23["Block 23\n0x5ff174\n0x5ff180"]
    BB24["Block 24\n0x5ff184\n0x5ff18c"]
    BB25["Block 25\n0x5ff190\n0x5ff1a0"]
    BB26["Block 26\n0x5ff1a4\n0x5ff1bc"]
    BB27["Block 27\n0x5ff1e8\n0x5ff1f4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB14
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB27
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB27
    BB17 -->|"branch false"| BB23
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fefa8 | 0x5fefd4 | 0 | 2 |
| 1 | 0x5fefd4 | 0x5fefd4 | 1 | 1 |
| 2 | 0x5fefd4 | 0x5ff008 | 2 | 2 |
| 3 | 0x5ff0b8 | 0x5ff0e0 | 1 | 1 |
| 4 | 0x5ff00c | 0x5ff018 | 1 | 2 |
| 5 | 0x5ff01c | 0x5ff040 | 1 | 2 |
| 6 | 0x5ff044 | 0x5ff058 | 1 | 2 |
| 7 | 0x5ff058 | 0x5ff058 | 1 | 1 |
| 8 | 0x5ff05c | 0x5ff060 | 2 | 1 |
| 9 | 0x5ff064 | 0x5ff06c | 2 | 1 |
| 10 | 0x5ff070 | 0x5ff078 | 2 | 2 |
| 11 | 0x5ff07c | 0x5ff088 | 1 | 2 |
| 12 | 0x5ff08c | 0x5ff09c | 1 | 2 |
| 13 | 0x5ff0a0 | 0x5ff0ac | 1 | 1 |
| 14 | 0x5ff0e0 | 0x5ff0e0 | 5 | 2 |
| 15 | 0x5ff0e4 | 0x5ff100 | 1 | 2 |
| 16 | 0x5ff1c0 | 0x5ff1e4 | 1 | 1 |
| 17 | 0x5ff104 | 0x5ff110 | 1 | 2 |
| 18 | 0x5ff114 | 0x5ff13c | 1 | 2 |
| 19 | 0x5ff140 | 0x5ff15c | 1 | 2 |
| 20 | 0x5ff15c | 0x5ff15c | 1 | 1 |
| 21 | 0x5ff160 | 0x5ff164 | 2 | 1 |
| 22 | 0x5ff168 | 0x5ff170 | 2 | 1 |
| 23 | 0x5ff174 | 0x5ff180 | 2 | 2 |
| 24 | 0x5ff184 | 0x5ff18c | 1 | 2 |
| 25 | 0x5ff190 | 0x5ff1a0 | 1 | 2 |
| 26 | 0x5ff1a4 | 0x5ff1bc | 1 | 0 |
| 27 | 0x5ff1e8 | 0x5ff1f4 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x5fefa8\n0x5ff00b"]
    BB1["Block 1\n0x5ff00c\n0x5ff01b"]
    BB2["Block 2\n0x5ff01c\n0x5ff043"]
    BB3["Block 3\n0x5ff044\n0x5ff063"]
    BB4["Block 4\n0x5ff064\n0x5ff06f"]
    BB5["Block 5\n0x5ff070\n0x5ff07b"]
    BB6["Block 6\n0x5ff07c\n0x5ff08b"]
    BB7["Block 7\n0x5ff08c\n0x5ff09f"]
    BB8["Block 8\n0x5ff0a0\n0x5ff0af"]
    BB9["Block 9\n0x5ff0b0\n0x5ff0b3"]
    BB10["Block 10\n0x5ff0b4\n0x5ff0b7"]
    BB11["Block 11\n0x5ff0b8\n0x5ff0e3"]
    BB12["Block 12\n0x5ff0e4\n0x5ff103"]
    BB13["Block 13\n0x5ff104\n0x5ff113"]
    BB14["Block 14\n0x5ff114\n0x5ff13f"]
    BB15["Block 15\n0x5ff140\n0x5ff167"]
    BB16["Block 16\n0x5ff168\n0x5ff173"]
    BB17["Block 17\n0x5ff174\n0x5ff183"]
    BB18["Block 18\n0x5ff184\n0x5ff18f"]
    BB19["Block 19\n0x5ff190\n0x5ff1a3"]
    BB20["Block 20\n0x5ff1a4\n0x5ff1bf"]
    BB21["Block 21\n0x5ff1c0\n0x5ff1e7"]
    BB22["Block 22\n0x5ff1e8\n0x5ff1f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB22
    BB11 -->|"CONDITIONAL JUMP"| BB22
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB21
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5fefa8 | 0x5ff00b | 25 |
| 1 | 0x5ff00c | 0x5ff01b | 4 |
| 2 | 0x5ff01c | 0x5ff043 | 10 |
| 3 | 0x5ff044 | 0x5ff063 | 8 |
| 4 | 0x5ff064 | 0x5ff06f | 3 |
| 5 | 0x5ff070 | 0x5ff07b | 3 |
| 6 | 0x5ff07c | 0x5ff08b | 4 |
| 7 | 0x5ff08c | 0x5ff09f | 5 |
| 8 | 0x5ff0a0 | 0x5ff0af | 4 |
| 9 | 0x5ff0b0 | 0x5ff0b3 | 1 |
| 10 | 0x5ff0b4 | 0x5ff0b7 | 1 |
| 11 | 0x5ff0b8 | 0x5ff0e3 | 11 |
| 12 | 0x5ff0e4 | 0x5ff103 | 8 |
| 13 | 0x5ff104 | 0x5ff113 | 4 |
| 14 | 0x5ff114 | 0x5ff13f | 11 |
| 15 | 0x5ff140 | 0x5ff167 | 10 |
| 16 | 0x5ff168 | 0x5ff173 | 3 |
| 17 | 0x5ff174 | 0x5ff183 | 4 |
| 18 | 0x5ff184 | 0x5ff18f | 3 |
| 19 | 0x5ff190 | 0x5ff1a3 | 5 |
| 20 | 0x5ff1a4 | 0x5ff1bf | 7 |
| 21 | 0x5ff1c0 | 0x5ff1e7 | 10 |
| 22 | 0x5ff1e8 | 0x5ff1f7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 5 | 9 |
| 4 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 2 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 18 | 22 |
| 17 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 14 | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bUnderWater | bool |
| parameter | bSprinting | bool |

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
| call_arg | callee: (ram, 0x5fa85c, 8) |
| call_arg | callee: (ram, 0x330ab0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateStatsWhenSwimming["UpdateStatsWhenSwimming"]
    UpdateStatsWhenSwimming_caller["UpdateStatsWhenSwimming"]
    UpdateStatsWhenSwimming_caller --> UpdateStatsWhenSwimming
    UpdateFatAndMuscleStats_callee["UpdateFatAndMuscleStats"]
    UpdateStatsWhenSwimming -->|"call"| UpdateFatAndMuscleStats_callee
    None_callee[""]
    UpdateStatsWhenSwimming -->|"call"| None_callee
    CheckForStatsMessage_callee["CheckForStatsMessage"]
    UpdateStatsWhenSwimming -->|"call"| CheckForStatsMessage_callee
    CheckForStatsMessage_callee["CheckForStatsMessage"]
    UpdateStatsWhenSwimming -->|"call"| CheckForStatsMessage_callee
    SetHelpMessageStatUpdate_callee["SetHelpMessageStatUpdate"]
    UpdateStatsWhenSwimming -->|"call"| SetHelpMessageStatUpdate_callee
    None_callee[""]
    UpdateStatsWhenSwimming -->|"call"| None_callee
    CheckForStatsMessage_callee["CheckForStatsMessage"]
    UpdateStatsWhenSwimming -->|"call"| CheckForStatsMessage_callee
    CheckForStatsMessage_callee["CheckForStatsMessage"]
    UpdateStatsWhenSwimming -->|"call"| CheckForStatsMessage_callee
    SetHelpMessageStatUpdate_callee["SetHelpMessageStatUpdate"]
    UpdateStatsWhenSwimming -->|"call"| SetHelpMessageStatUpdate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateStatsWhenSwimming` | `CStats` | `0x32dde0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdateFatAndMuscleStats` | `CStats` | `0x5fe7dc` | `0x5fefe0` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5ff038` | No | No |  |
| `CheckForStatsMessage` | `CStats` | `0x5fa85c` | `0x5ff060` | No | No |  |
| `CheckForStatsMessage` | `CStats` | `0x5fa85c` | `0x5ff068` | No | No |  |
| `SetHelpMessageStatUpdate` | `CHud` | `0x330ab0` | `0x5ff0ac` | No | Yes | SetHelpMessageStatUpdate |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5ff130` | No | No |  |
| `CheckForStatsMessage` | `CStats` | `0x5fa85c` | `0x5ff164` | No | No |  |
| `CheckForStatsMessage` | `CStats` | `0x5fa85c` | `0x5ff16c` | No | No |  |
| `SetHelpMessageStatUpdate` | `CHud` | `0x330ab0` | `0x5ff1bc` | No | Yes | SetHelpMessageStatUpdate |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947fa0` | — | — | DATA | No | Yes |
| `0x32ddec` | CStats::UpdateStatsWhenSwimming | CStats | COMPUTED_CALL | Yes | Yes |
| `0x879728` | — | — | INDIRECTION | No | Yes |
| `0x8d3f30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CStats::UpdateStatsWhenSwimming | CStats | WRITE | Yes | Yes |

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

