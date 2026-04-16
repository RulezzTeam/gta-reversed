# Function: `UpdateFatAndMuscleStats`

> **Qualified Name:** `CStats::UpdateFatAndMuscleStats`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fe7dc` |
| **Signature** | `void UpdateFatAndMuscleStats(uint32 nExerciseRate)` |
| **Return Type** | `void` |
| **Namespace** | `CStats` |
| **Class** | `CStats` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 171 |
| **Body Range** | `0x5fe7dc` .. `0x5fea87` |

## Function Metadata

**Comment:**

Stats.cpp:2467
DWARF DIE: a92018
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5fe7dc
 * Qualified namespace: CStats
 * Class / struct (namespace): CStats
 * Signature: void UpdateFatAndMuscleStats(uint32 nExerciseRate)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CheckForStatsMessage @ 0x5fa85c | CStats
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: SetHelpMessageStatUpdate @ 0x330ab0 | CHud
 * TYPE: float | float
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: bool | bool
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* Stats.cpp:2467
   DWARF DIE: a92018
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStats::UpdateFatAndMuscleStats(uint32 nExerciseRate)

{
  bool bVar1;
  bool8 bIncrement;
  UInt16 nStatID;
  UInt32 UVar2;
  float fValue;
  
  if ((float)m_FatCounter <= StatReactionValue[0x2a] * 1000.0) {
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
    m_FatCounter = ((int)((CTimer::ms_fTimeStep / 50.0) * 1000.0) * nExerciseRate) / 10 +
                   m_FatCounter;
    goto LAB_005fe9b4;
  }
                    /* Begin: inline float GetStatValue(UInt16 index) */
  m_FatCounter = 0;
  if (StatTypesFloat[0x15] <= 0.0) {
                    /* Begin: inline void DecrementStat(UInt16 index, float amount) */
    if (0.0 < StatReactionValue[0x18]) {
      StatTypesFloat[0x17] = StatTypesFloat[0x17] - StatReactionValue[0x18];
                    /* Begin: inline float Max(float v1, float v2) */
      if (StatTypesFloat[0x17] <= 0.0) {
        StatTypesFloat[0x17] = 0.0;
      }
      CheckForStatsMessage(false);
    }
                    /* Begin: inline void DisplayScriptStatUpdateMessage(bool8 IncOrDec, UInt32
                       StatIndex, float fValue) */
    UpdateFatAndMuscleStats::dispMessage = '\x03';
                    /* Begin: inline float GetStatValue(UInt16 index) */
    if (((StatReactionValue[0x18] <= 1.0) || (bShowUpdateStats == '\0')) ||
       (1000.0 <= StatTypesFloat[0x17])) goto LAB_005fe9b4;
    nStatID = 0x17;
    fValue = StatReactionValue[0x18];
LAB_005fe9a8:
    bIncrement = '\0';
  }
  else {
                    /* Begin: inline void DecrementStat(UInt16 index, float amount) */
    if (0.0 < StatReactionValue[0x17]) {
      StatTypesFloat[0x15] = StatTypesFloat[0x15] - StatReactionValue[0x17];
                    /* Begin: inline float Max(float v1, float v2) */
      if (StatTypesFloat[0x15] <= 0.0) {
        StatTypesFloat[0x15] = 0.0;
      }
      CheckForStatsMessage(false);
    }
                    /* Begin: inline void IncrementStat(UInt16 index, float amount) */
    if (0.0 < StatReactionValue[9]) {
      StatTypesFloat[0x17] =
           (float)NEON_fminnm(StatReactionValue[9] + StatTypesFloat[0x17],0x447a0000);
      CheckForStatsMessage(false);
    }
    bVar1 = UpdateFatAndMuscleStats::dispMessage != '\x01';
    UpdateFatAndMuscleStats::dispMessage = '\x01';
    if (bVar1) {
                    /* Begin: inline void DisplayScriptStatUpdateMessage(bool8 IncOrDec, UInt32
                       StatIndex, float fValue) */
                    /* Begin: inline float GetStatValue(UInt16 index) */
      if (((StatReactionValue[0x17] <= 1.0) || (bShowUpdateStats == '\0')) ||
         (1000.0 <= StatTypesFloat[0x15])) goto LAB_005fe9b4;
      nStatID = 0x15;
      fValue = StatReactionValue[0x17];
      goto LAB_005fe9a8;
    }
    UpdateFatAndMuscleStats::dispMessage = '\x02';
                    /* Begin: inline void DisplayScriptStatUpdateMessage(bool8 IncOrDec, UInt32
                       StatIndex, float fValue) */
                    /* Begin: inline float GetStatValue(UInt16 index) */
    if (((StatReactionValue[9] <= 1.0) || (bShowUpdateStats == '\0')) ||
       (1000.0 <= StatTypesFloat[0x17])) goto LAB_005fe9b4;
    bIncrement = '\x01';
    nStatID = 0x17;
    fValue = StatReactionValue[9];
  }
  CHud::SetHelpMessageStatUpdate(bIncrement,nStatID,fValue,1000.0);
LAB_005fe9b4:
  if ((float)m_MaxHealthCounter <= StatReactionValue[0x2d] * 1000.0) {
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
    UVar2 = m_MaxHealthCounter + (int)((CTimer::ms_fTimeStep / 50.0) * 1000.0);
  }
  else {
                    /* Begin: inline void IncrementStat(UInt16 index, float amount) */
    if (0.0 < StatReactionValue[0xb]) {
      StatTypesFloat[0x18] =
           (float)NEON_fminnm(StatReactionValue[0xb] + StatTypesFloat[0x18],0x447a0000);
      CheckForStatsMessage(false);
    }
                    /* Begin: inline void DisplayScriptStatUpdateMessage(bool8 IncOrDec, UInt32
                       StatIndex, float fValue) */
    UVar2 = 0;
                    /* Begin: inline float GetStatValue(UInt16 index) */
    if (((1.0 < StatReactionValue[0xb]) && (bShowUpdateStats != '\0')) &&
       (StatTypesFloat[0x18] < 1000.0)) {
      CHud::SetHelpMessageStatUpdate('\x01',0x18,StatReactionValue[0xb],1000.0);
      UVar2 = 0;
    }
  }
  m_MaxHealthCounter = UVar2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5fe80c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(ram, 0xcd6b44, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x5fe80c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2 | `0x5fe810` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcd5dc8, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 3 | `0x5fe814` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 4 | `0x5fe818` | **CBRANCH** | `` | `(ram, 0x5fe8d0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5fe824` | **COPY** | `(ram, 0xcd6b44, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x5fe830` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(ram, 0xcd58b0, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 7 | `0x5fe830` | **CBRANCH** | `` | `(ram, 0x5fe910, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5fe83c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (ram, 0xcd5d7c, 4)` | Floating-point less-than |
| 9 | `0x5fe83c` | **CBRANCH** | `` | `(ram, 0x5fe858, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5fe840` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(ram, 0xcd58b0, 4), (ram, 0xcd5d7c, 4)` | Floating-point subtraction |
| 11 | `0x5fe848` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 12 | `0x5fe848` | **CBRANCH** | `` | `(ram, 0x5fe84c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x5fe848` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x5fe84c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x5fe854` | **CALL** | `` | `(ram, 0x5fa85c, 8), (const, 0x0, 1)` | Direct function call |
| 16 | `0x5fe854` | **INDIRECT** | `(ram, 0xcd6b68, 1)` | `(ram, 0xcd6b68, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5fe854` | **INDIRECT** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5fe854` | **INDIRECT** | `(ram, 0xcd58b0, 4)` | `(register, 0x5000, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5fe854` | **INDIRECT** | `(ram, 0xcd58b8, 4)` | `(ram, 0xcd58b8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5fe854` | **INDIRECT** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5fe854` | **INDIRECT** | `(ram, 0xcd5d44, 4)` | `(ram, 0xcd5d44, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5fe854` | **INDIRECT** | `(ram, 0xcd5d4c, 4)` | `(ram, 0xcd5d4c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5fe854` | **INDIRECT** | `(ram, 0xcd5d7c, 4)` | `(ram, 0xcd5d7c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5fe854` | **INDIRECT** | `(ram, 0xcd5d80, 4)` | `(ram, 0xcd5d80, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5fe854` | **INDIRECT** | `(ram, 0xcd5dc8, 4)` | `(ram, 0xcd5dc8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5fe854` | **INDIRECT** | `(ram, 0xcd5dd4, 4)` | `(ram, 0xcd5dd4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5fe854` | **INDIRECT** | `(ram, 0xcd6b44, 4)` | `(ram, 0xcd6b44, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5fe854` | **INDIRECT** | `(ram, 0xcd6b54, 4)` | `(ram, 0xcd6b54, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5fe854` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5fe858` | **MULTIEQUAL** | `(ram, 0xcd6b68, 1)` | `(ram, 0xcd6b68, 1), (ram, 0xcd6b68, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x5fe858` | **MULTIEQUAL** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (ram, 0x986990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x5fe858` | **MULTIEQUAL** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x5fe858` | **MULTIEQUAL** | `(ram, 0xcd58b8, 4)` | `(ram, 0xcd58b8, 4), (ram, 0xcd58b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x5fe858` | **MULTIEQUAL** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x5fe858` | **MULTIEQUAL** | `(ram, 0xcd5d44, 4)` | `(ram, 0xcd5d44, 4), (ram, 0xcd5d44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x5fe858` | **MULTIEQUAL** | `(ram, 0xcd5d4c, 4)` | `(ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x5fe858` | **MULTIEQUAL** | `(ram, 0xcd5d7c, 4)` | `(ram, 0xcd5d7c, 4), (ram, 0xcd5d7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x5fe858` | **MULTIEQUAL** | `(ram, 0xcd5d80, 4)` | `(ram, 0xcd5d80, 4), (ram, 0xcd5d80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x5fe858` | **MULTIEQUAL** | `(ram, 0xcd5dc8, 4)` | `(ram, 0xcd5dc8, 4), (ram, 0xcd5dc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x5fe858` | **MULTIEQUAL** | `(ram, 0xcd5dd4, 4)` | `(ram, 0xcd5dd4, 4), (ram, 0xcd5dd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x5fe858` | **MULTIEQUAL** | `(ram, 0xcd6b44, 4)` | `(ram, 0xcd6b44, 4), (ram, 0xcd6b44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x5fe858` | **MULTIEQUAL** | `(ram, 0xcd6b54, 4)` | `(ram, 0xcd6b54, 4), (ram, 0xcd6b54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x5fe858` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x5fe860` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (ram, 0xcd5d44, 4)` | Floating-point less-than |
| 45 | `0x5fe860` | **CBRANCH** | `` | `(ram, 0x5fe87c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 46 | `0x5fe86c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xcd5d44, 4), (ram, 0xcd58b8, 4)` | Floating-point addition |
| 47 | `0x5fe870` | **CALLOTHER** | `(unique, 0x100000d0, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x447a0000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 48 | `0x5fe870` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100000d0, 4)` | Type cast without changing bit representation |
| 49 | `0x5fe878` | **CALL** | `` | `(ram, 0x5fa85c, 8), (const, 0x0, 1)` | Direct function call |
| 50 | `0x5fe878` | **INDIRECT** | `(ram, 0xcd6b68, 1)` | `(ram, 0xcd6b68, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5fe878` | **INDIRECT** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5fe878` | **INDIRECT** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5fe878` | **INDIRECT** | `(ram, 0xcd58b8, 4)` | `(register, 0x5000, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5fe878` | **INDIRECT** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5fe878` | **INDIRECT** | `(ram, 0xcd5d44, 4)` | `(ram, 0xcd5d44, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5fe878` | **INDIRECT** | `(ram, 0xcd5d4c, 4)` | `(ram, 0xcd5d4c, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5fe878` | **INDIRECT** | `(ram, 0xcd5d7c, 4)` | `(ram, 0xcd5d7c, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5fe878` | **INDIRECT** | `(ram, 0xcd5d80, 4)` | `(ram, 0xcd5d80, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5fe878` | **INDIRECT** | `(ram, 0xcd5dc8, 4)` | `(ram, 0xcd5dc8, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5fe878` | **INDIRECT** | `(ram, 0xcd5dd4, 4)` | `(ram, 0xcd5dd4, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5fe878` | **INDIRECT** | `(ram, 0xcd6b44, 4)` | `(ram, 0xcd6b44, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5fe878` | **INDIRECT** | `(ram, 0xcd6b54, 4)` | `(ram, 0xcd6b54, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5fe878` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5fe87c` | **MULTIEQUAL** | `(ram, 0xcd6b68, 1)` | `(ram, 0xcd6b68, 1), (ram, 0xcd6b68, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x5fe87c` | **MULTIEQUAL** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (ram, 0x986990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x5fe87c` | **MULTIEQUAL** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x5fe87c` | **MULTIEQUAL** | `(ram, 0xcd58b8, 4)` | `(ram, 0xcd58b8, 4), (ram, 0xcd58b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x5fe87c` | **MULTIEQUAL** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x5fe87c` | **MULTIEQUAL** | `(ram, 0xcd5d44, 4)` | `(ram, 0xcd5d44, 4), (ram, 0xcd5d44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x5fe87c` | **MULTIEQUAL** | `(ram, 0xcd5d4c, 4)` | `(ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x5fe87c` | **MULTIEQUAL** | `(ram, 0xcd5d7c, 4)` | `(ram, 0xcd5d7c, 4), (ram, 0xcd5d7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x5fe87c` | **MULTIEQUAL** | `(ram, 0xcd5d80, 4)` | `(ram, 0xcd5d80, 4), (ram, 0xcd5d80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x5fe87c` | **MULTIEQUAL** | `(ram, 0xcd5dc8, 4)` | `(ram, 0xcd5dc8, 4), (ram, 0xcd5dc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x5fe87c` | **MULTIEQUAL** | `(ram, 0xcd5dd4, 4)` | `(ram, 0xcd5dd4, 4), (ram, 0xcd5dd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x5fe87c` | **MULTIEQUAL** | `(ram, 0xcd6b44, 4)` | `(ram, 0xcd6b44, 4), (ram, 0xcd6b44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x5fe87c` | **MULTIEQUAL** | `(ram, 0xcd6b54, 4)` | `(ram, 0xcd6b54, 4), (ram, 0xcd6b54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x5fe87c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x5fe884` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcd6b68, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 79 | `0x5fe88c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x5fe88c` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 81 | `0x5fe88c` | **COPY** | `(unique, 0x34700, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 82 | `0x5fe8a4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(ram, 0xcd5d44, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 83 | `0x5fe8a4` | **CBRANCH** | `` | `(ram, 0x5fe9b4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 84 | `0x5fe8b4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x986990, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 85 | `0x5fe8b4` | **CBRANCH** | `` | `(ram, 0x5fe9b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 86 | `0x5fe8bc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x447a0000, 4), (ram, 0xcd58b8, 4)` | Floating-point less-than-or-equal |
| 87 | `0x5fe8c0` | **CBRANCH** | `` | `(ram, 0x5fe9b4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 88 | `0x5fe8c4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 89 | `0x5fe8c8` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x17, 2)` | Direct copy/assignment of a value |
| 90 | `0x5fe8cc` | **BRANCH** | `` | `(ram, 0x5fe9ac, 1)` | Unconditional jump to target address |
| 91 | `0x5fe8cc` | **COPY** | `(unique, 0x100000cc, 4)` | `(ram, 0xcd5d44, 4)` | Direct copy/assignment of a value |
| 92 | `0x5fe8ec` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 93 | `0x5fe8f0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 94 | `0x5fe8f4` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 95 | `0x5fe8f8` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4050, 4), (register, 0x4000, 4)` | Integer multiplication |
| 96 | `0x5fe904` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4050, 4), (ram, 0xcd6b44, 4)` | Integer addition |
| 97 | `0x5fe904` | **INT_DIV** | `(register, 0x4050, 4)` | `(unique, 0x55e00, 4), (const, 0xa, 4)` | Unsigned integer division |
| 98 | `0x5fe90c` | **BRANCH** | `` | `(ram, 0x5fe9b4, 1)` | Unconditional jump to target address |
| 99 | `0x5fe918` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (ram, 0xcd5d80, 4)` | Floating-point less-than |
| 100 | `0x5fe918` | **CBRANCH** | `` | `(ram, 0x5fe93c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 101 | `0x5fe924` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(ram, 0xcd58b8, 4), (ram, 0xcd5d80, 4)` | Floating-point subtraction |
| 102 | `0x5fe92c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 103 | `0x5fe92c` | **CBRANCH** | `` | `(ram, 0x5fe930, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 104 | `0x5fe92c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 105 | `0x5fe930` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x5fe934` | **CALL** | `` | `(ram, 0x5fa85c, 8), (const, 0x0, 1)` | Direct function call |
| 107 | `0x5fe934` | **INDIRECT** | `(ram, 0xcd6b68, 1)` | `(ram, 0xcd6b68, 1), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5fe934` | **INDIRECT** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5fe934` | **INDIRECT** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5fe934` | **INDIRECT** | `(ram, 0xcd58b8, 4)` | `(register, 0x5000, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5fe934` | **INDIRECT** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5fe934` | **INDIRECT** | `(ram, 0xcd5d44, 4)` | `(ram, 0xcd5d44, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5fe934` | **INDIRECT** | `(ram, 0xcd5d4c, 4)` | `(ram, 0xcd5d4c, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5fe934` | **INDIRECT** | `(ram, 0xcd5d7c, 4)` | `(ram, 0xcd5d7c, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5fe934` | **INDIRECT** | `(ram, 0xcd5d80, 4)` | `(ram, 0xcd5d80, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5fe934` | **INDIRECT** | `(ram, 0xcd5dc8, 4)` | `(ram, 0xcd5dc8, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5fe934` | **INDIRECT** | `(ram, 0xcd5dd4, 4)` | `(ram, 0xcd5dd4, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5fe934` | **INDIRECT** | `(ram, 0xcd6b44, 4)` | `(ram, 0xcd6b44, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5fe934` | **INDIRECT** | `(ram, 0xcd6b54, 4)` | `(ram, 0xcd6b54, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5fe934` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x5fe93c` | **MULTIEQUAL** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (ram, 0x986990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x5fe93c` | **MULTIEQUAL** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x5fe93c` | **MULTIEQUAL** | `(ram, 0xcd58b8, 4)` | `(ram, 0xcd58b8, 4), (ram, 0xcd58b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x5fe93c` | **MULTIEQUAL** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x5fe93c` | **MULTIEQUAL** | `(ram, 0xcd5d44, 4)` | `(ram, 0xcd5d44, 4), (ram, 0xcd5d44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x5fe93c` | **MULTIEQUAL** | `(ram, 0xcd5d4c, 4)` | `(ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x5fe93c` | **MULTIEQUAL** | `(ram, 0xcd5d7c, 4)` | `(ram, 0xcd5d7c, 4), (ram, 0xcd5d7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x5fe93c` | **MULTIEQUAL** | `(ram, 0xcd5d80, 4)` | `(ram, 0xcd5d80, 4), (ram, 0xcd5d80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x5fe93c` | **MULTIEQUAL** | `(ram, 0xcd5dc8, 4)` | `(ram, 0xcd5dc8, 4), (ram, 0xcd5dc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x5fe93c` | **MULTIEQUAL** | `(ram, 0xcd5dd4, 4)` | `(ram, 0xcd5dd4, 4), (ram, 0xcd5dd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x5fe93c` | **MULTIEQUAL** | `(ram, 0xcd6b44, 4)` | `(ram, 0xcd6b44, 4), (ram, 0xcd6b44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x5fe93c` | **MULTIEQUAL** | `(ram, 0xcd6b54, 4)` | `(ram, 0xcd6b54, 4), (ram, 0xcd6b54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x5fe93c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x5fe94c` | **COPY** | `(ram, 0xcd6b68, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 135 | `0x5fe950` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(ram, 0xcd5d80, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 136 | `0x5fe950` | **CBRANCH** | `` | `(ram, 0x5fe9b4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 137 | `0x5fe960` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x986990, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 138 | `0x5fe960` | **CBRANCH** | `` | `(ram, 0x5fe9b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 139 | `0x5fe968` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x447a0000, 4), (ram, 0xcd58b8, 4)` | Floating-point less-than-or-equal |
| 140 | `0x5fe96c` | **CBRANCH** | `` | `(ram, 0x5fe9b4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 141 | `0x5fe970` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x17, 2)` | Direct copy/assignment of a value |
| 142 | `0x5fe974` | **BRANCH** | `` | `(ram, 0x5fe9a8, 1)` | Unconditional jump to target address |
| 143 | `0x5fe974` | **COPY** | `(unique, 0x100000c4, 4)` | `(ram, 0xcd5d80, 4)` | Direct copy/assignment of a value |
| 144 | `0x5fe984` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(ram, 0xcd5d7c, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 145 | `0x5fe984` | **CBRANCH** | `` | `(ram, 0x5fe9b4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 146 | `0x5fe994` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x986990, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 147 | `0x5fe994` | **CBRANCH** | `` | `(ram, 0x5fe9b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 148 | `0x5fe99c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x447a0000, 4), (ram, 0xcd58b0, 4)` | Floating-point less-than-or-equal |
| 149 | `0x5fe9a0` | **CBRANCH** | `` | `(ram, 0x5fe9b4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 150 | `0x5fe9a4` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x15, 2)` | Direct copy/assignment of a value |
| 151 | `0x5fe9a4` | **COPY** | `(unique, 0x100000c8, 4)` | `(ram, 0xcd5d7c, 4)` | Direct copy/assignment of a value |
| 152 | `0x5fe9a8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100000c8, 4), (unique, 0x100000c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x5fe9a8` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x5fe9a8` | **MULTIEQUAL** | `(ram, 0xcd6b68, 1)` | `(register, 0x4048, 1), (ram, 0xcd6b68, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x5fe9a8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 156 | `0x5fe9a8` | **MULTIEQUAL** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (ram, 0x986990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x5fe9a8` | **MULTIEQUAL** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x5fe9a8` | **MULTIEQUAL** | `(ram, 0xcd58b8, 4)` | `(ram, 0xcd58b8, 4), (ram, 0xcd58b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x5fe9a8` | **MULTIEQUAL** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x5fe9a8` | **MULTIEQUAL** | `(ram, 0xcd5d44, 4)` | `(ram, 0xcd5d44, 4), (ram, 0xcd5d44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x5fe9a8` | **MULTIEQUAL** | `(ram, 0xcd5d4c, 4)` | `(ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x5fe9a8` | **MULTIEQUAL** | `(ram, 0xcd5d7c, 4)` | `(ram, 0xcd5d7c, 4), (ram, 0xcd5d7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x5fe9a8` | **MULTIEQUAL** | `(ram, 0xcd5d80, 4)` | `(ram, 0xcd5d80, 4), (ram, 0xcd5d80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x5fe9a8` | **MULTIEQUAL** | `(ram, 0xcd5dc8, 4)` | `(ram, 0xcd5dc8, 4), (ram, 0xcd5dc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x5fe9a8` | **MULTIEQUAL** | `(ram, 0xcd5dd4, 4)` | `(ram, 0xcd5dd4, 4), (ram, 0xcd5dd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x5fe9a8` | **MULTIEQUAL** | `(ram, 0xcd6b44, 4)` | `(ram, 0xcd6b44, 4), (ram, 0xcd6b44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x5fe9a8` | **MULTIEQUAL** | `(ram, 0xcd6b54, 4)` | `(ram, 0xcd6b54, 4), (ram, 0xcd6b54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x5fe9a8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x5fe9ac` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100000cc, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x5fe9ac` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x5fe9ac` | **MULTIEQUAL** | `(ram, 0xcd6b68, 1)` | `(unique, 0x34700, 1), (ram, 0xcd6b68, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x5fe9ac` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x5fe9ac` | **MULTIEQUAL** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (ram, 0x986990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x5fe9ac` | **MULTIEQUAL** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x5fe9ac` | **MULTIEQUAL** | `(ram, 0xcd58b8, 4)` | `(ram, 0xcd58b8, 4), (ram, 0xcd58b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x5fe9ac` | **MULTIEQUAL** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x5fe9ac` | **MULTIEQUAL** | `(ram, 0xcd5d44, 4)` | `(ram, 0xcd5d44, 4), (ram, 0xcd5d44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x5fe9ac` | **MULTIEQUAL** | `(ram, 0xcd5d4c, 4)` | `(ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x5fe9ac` | **MULTIEQUAL** | `(ram, 0xcd5d7c, 4)` | `(ram, 0xcd5d7c, 4), (ram, 0xcd5d7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x5fe9ac` | **MULTIEQUAL** | `(ram, 0xcd5d80, 4)` | `(ram, 0xcd5d80, 4), (ram, 0xcd5d80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x5fe9ac` | **MULTIEQUAL** | `(ram, 0xcd5dc8, 4)` | `(ram, 0xcd5dc8, 4), (ram, 0xcd5dc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x5fe9ac` | **MULTIEQUAL** | `(ram, 0xcd5dd4, 4)` | `(ram, 0xcd5dd4, 4), (ram, 0xcd5dd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x5fe9ac` | **MULTIEQUAL** | `(ram, 0xcd6b44, 4)` | `(ram, 0xcd6b44, 4), (ram, 0xcd6b44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x5fe9ac` | **MULTIEQUAL** | `(ram, 0xcd6b54, 4)` | `(ram, 0xcd6b54, 4), (ram, 0xcd6b54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x5fe9ac` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x5fe9b0` | **CALL** | `` | `(ram, 0x330ab0, 8), (register, 0x4000, 1), (register, 0x4008, 2), (re...` | Direct function call |
| 187 | `0x5fe9b0` | **INDIRECT** | `(ram, 0xcd6b68, 1)` | `(ram, 0xcd6b68, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x5fe9b0` | **INDIRECT** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x5fe9b0` | **INDIRECT** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x5fe9b0` | **INDIRECT** | `(ram, 0xcd58b8, 4)` | `(ram, 0xcd58b8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x5fe9b0` | **INDIRECT** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x5fe9b0` | **INDIRECT** | `(ram, 0xcd5d44, 4)` | `(ram, 0xcd5d44, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5fe9b0` | **INDIRECT** | `(ram, 0xcd5d4c, 4)` | `(ram, 0xcd5d4c, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5fe9b0` | **INDIRECT** | `(ram, 0xcd5d7c, 4)` | `(ram, 0xcd5d7c, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5fe9b0` | **INDIRECT** | `(ram, 0xcd5d80, 4)` | `(ram, 0xcd5d80, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x5fe9b0` | **INDIRECT** | `(ram, 0xcd5dc8, 4)` | `(ram, 0xcd5dc8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x5fe9b0` | **INDIRECT** | `(ram, 0xcd5dd4, 4)` | `(ram, 0xcd5dd4, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x5fe9b0` | **INDIRECT** | `(ram, 0xcd6b44, 4)` | `(ram, 0xcd6b44, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x5fe9b0` | **INDIRECT** | `(ram, 0xcd6b54, 4)` | `(ram, 0xcd6b54, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x5fe9b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x5fe9b4` | **MULTIEQUAL** | `(ram, 0xcd6b68, 1)` | `(unique, 0x34700, 1), (unique, 0x34700, 1), (unique, 0x34700, 1), (ra...` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x5fe9b4` | **MULTIEQUAL** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x5fe9b4` | **MULTIEQUAL** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x5fe9b4` | **MULTIEQUAL** | `(ram, 0xcd58b8, 4)` | `(ram, 0xcd58b8, 4), (ram, 0xcd58b8, 4), (ram, 0xcd58b8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x5fe9b4` | **MULTIEQUAL** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x5fe9b4` | **MULTIEQUAL** | `(ram, 0xcd5d44, 4)` | `(ram, 0xcd5d44, 4), (ram, 0xcd5d44, 4), (ram, 0xcd5d44, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x5fe9b4` | **MULTIEQUAL** | `(ram, 0xcd5d4c, 4)` | `(ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x5fe9b4` | **MULTIEQUAL** | `(ram, 0xcd5d7c, 4)` | `(ram, 0xcd5d7c, 4), (ram, 0xcd5d7c, 4), (ram, 0xcd5d7c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x5fe9b4` | **MULTIEQUAL** | `(ram, 0xcd5d80, 4)` | `(ram, 0xcd5d80, 4), (ram, 0xcd5d80, 4), (ram, 0xcd5d80, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x5fe9b4` | **MULTIEQUAL** | `(ram, 0xcd5dc8, 4)` | `(ram, 0xcd5dc8, 4), (ram, 0xcd5dc8, 4), (ram, 0xcd5dc8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x5fe9b4` | **MULTIEQUAL** | `(ram, 0xcd5dd4, 4)` | `(ram, 0xcd5dd4, 4), (ram, 0xcd5dd4, 4), (ram, 0xcd5dd4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x5fe9b4` | **MULTIEQUAL** | `(ram, 0xcd6b44, 4)` | `(ram, 0xcd6b44, 4), (ram, 0xcd6b44, 4), (ram, 0xcd6b44, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x5fe9b4` | **MULTIEQUAL** | `(ram, 0xcd6b54, 4)` | `(ram, 0xcd6b54, 4), (ram, 0xcd6b54, 4), (ram, 0xcd6b54, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x5fe9b4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x5fe9c4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcd5dd4, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 216 | `0x5fe9c8` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(ram, 0xcd6b54, 4)` | Zero-extend integer to a larger bit-width |
| 217 | `0x5fe9c8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 218 | `0x5fe9cc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 219 | `0x5fe9d0` | **CBRANCH** | `` | `(ram, 0x5fea50, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 220 | `0x5fe9dc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (ram, 0xcd5d4c, 4)` | Floating-point less-than |
| 221 | `0x5fe9dc` | **CBRANCH** | `` | `(ram, 0x5fea04, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 222 | `0x5fe9f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xcd5d4c, 4), (ram, 0xcd58bc, 4)` | Floating-point addition |
| 223 | `0x5fe9f4` | **CALLOTHER** | `(unique, 0x100000d4, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x447a0000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 224 | `0x5fe9f4` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100000d4, 4)` | Type cast without changing bit representation |
| 225 | `0x5fe9fc` | **CALL** | `` | `(ram, 0x5fa85c, 8), (const, 0x0, 1)` | Direct function call |
| 226 | `0x5fe9fc` | **INDIRECT** | `(ram, 0xcd6b68, 1)` | `(ram, 0xcd6b68, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x5fe9fc` | **INDIRECT** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x5fe9fc` | **INDIRECT** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x5fe9fc` | **INDIRECT** | `(ram, 0xcd58b8, 4)` | `(ram, 0xcd58b8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x5fe9fc` | **INDIRECT** | `(ram, 0xcd58bc, 4)` | `(register, 0x5000, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x5fe9fc` | **INDIRECT** | `(ram, 0xcd5d44, 4)` | `(ram, 0xcd5d44, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x5fe9fc` | **INDIRECT** | `(ram, 0xcd5d4c, 4)` | `(ram, 0xcd5d4c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x5fe9fc` | **INDIRECT** | `(ram, 0xcd5d7c, 4)` | `(ram, 0xcd5d7c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x5fe9fc` | **INDIRECT** | `(ram, 0xcd5d80, 4)` | `(ram, 0xcd5d80, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x5fe9fc` | **INDIRECT** | `(ram, 0xcd5dc8, 4)` | `(ram, 0xcd5dc8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x5fe9fc` | **INDIRECT** | `(ram, 0xcd5dd4, 4)` | `(ram, 0xcd5dd4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x5fe9fc` | **INDIRECT** | `(ram, 0xcd6b44, 4)` | `(ram, 0xcd6b44, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x5fe9fc` | **INDIRECT** | `(ram, 0xcd6b54, 4)` | `(ram, 0xcd6b54, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x5fe9fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x5fea04` | **MULTIEQUAL** | `(ram, 0xcd6b68, 1)` | `(ram, 0xcd6b68, 1), (ram, 0xcd6b68, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x5fea04` | **MULTIEQUAL** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (ram, 0x986990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x5fea04` | **MULTIEQUAL** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x5fea04` | **MULTIEQUAL** | `(ram, 0xcd58b8, 4)` | `(ram, 0xcd58b8, 4), (ram, 0xcd58b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x5fea04` | **MULTIEQUAL** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x5fea04` | **MULTIEQUAL** | `(ram, 0xcd5d44, 4)` | `(ram, 0xcd5d44, 4), (ram, 0xcd5d44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x5fea04` | **MULTIEQUAL** | `(ram, 0xcd5d4c, 4)` | `(ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x5fea04` | **MULTIEQUAL** | `(ram, 0xcd5d7c, 4)` | `(ram, 0xcd5d7c, 4), (ram, 0xcd5d7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x5fea04` | **MULTIEQUAL** | `(ram, 0xcd5d80, 4)` | `(ram, 0xcd5d80, 4), (ram, 0xcd5d80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x5fea04` | **MULTIEQUAL** | `(ram, 0xcd5dc8, 4)` | `(ram, 0xcd5dc8, 4), (ram, 0xcd5dc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x5fea04` | **MULTIEQUAL** | `(ram, 0xcd5dd4, 4)` | `(ram, 0xcd5dd4, 4), (ram, 0xcd5dd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x5fea04` | **MULTIEQUAL** | `(ram, 0xcd6b44, 4)` | `(ram, 0xcd6b44, 4), (ram, 0xcd6b44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x5fea04` | **MULTIEQUAL** | `(ram, 0xcd6b54, 4)` | `(ram, 0xcd6b54, 4), (ram, 0xcd6b54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x5fea04` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x5fea0c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 255 | `0x5fea10` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (ram, 0xcd5d4c, 4)` | Floating-point less-than |
| 256 | `0x5fea10` | **CBRANCH** | `` | `(ram, 0x5fea74, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 257 | `0x5fea20` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x986990, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 258 | `0x5fea20` | **CBRANCH** | `` | `(ram, 0x5fea74, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 259 | `0x5fea30` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(ram, 0xcd58bc, 4), (const, 0x447a0000, 4)` | Floating-point less-than |
| 260 | `0x5fea34` | **CBRANCH** | `` | `(ram, 0x5fea74, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 261 | `0x5fea44` | **CALL** | `` | `(ram, 0x330ab0, 8), (const, 0x1, 1), (const, 0x18, 2), (ram, 0xcd5d4c...` | Direct function call |
| 262 | `0x5fea44` | **INDIRECT** | `(ram, 0xcd6b68, 1)` | `(ram, 0xcd6b68, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x5fea44` | **INDIRECT** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x5fea44` | **INDIRECT** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x5fea44` | **INDIRECT** | `(ram, 0xcd58b8, 4)` | `(ram, 0xcd58b8, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x5fea44` | **INDIRECT** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x5fea44` | **INDIRECT** | `(ram, 0xcd5d44, 4)` | `(ram, 0xcd5d44, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x5fea44` | **INDIRECT** | `(ram, 0xcd5d4c, 4)` | `(ram, 0xcd5d4c, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x5fea44` | **INDIRECT** | `(ram, 0xcd5d7c, 4)` | `(ram, 0xcd5d7c, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x5fea44` | **INDIRECT** | `(ram, 0xcd5d80, 4)` | `(ram, 0xcd5d80, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x5fea44` | **INDIRECT** | `(ram, 0xcd5dc8, 4)` | `(ram, 0xcd5dc8, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x5fea44` | **INDIRECT** | `(ram, 0xcd5dd4, 4)` | `(ram, 0xcd5dd4, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x5fea44` | **INDIRECT** | `(ram, 0xcd6b44, 4)` | `(ram, 0xcd6b44, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x5fea44` | **INDIRECT** | `(ram, 0xcd6b54, 4)` | `(ram, 0xcd6b54, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x5fea44` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x5fea48` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 277 | `0x5fea4c` | **BRANCH** | `` | `(ram, 0x5fea74, 1)` | Unconditional jump to target address |
| 278 | `0x5fea64` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 279 | `0x5fea68` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 280 | `0x5fea6c` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 281 | `0x5fea70` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcd6b54, 4), (register, 0x4048, 4)` | Integer addition |
| 282 | `0x5fea74` | **COPY** | `(ram, 0xcd6b54, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 283 | `0x5fea74` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x5fea74` | **MULTIEQUAL** | `(ram, 0xcd6b68, 1)` | `(ram, 0xcd6b68, 1), (ram, 0xcd6b68, 1), (ram, 0xcd6b68, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x5fea74` | **MULTIEQUAL** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x5fea74` | **MULTIEQUAL** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x5fea74` | **MULTIEQUAL** | `(ram, 0xcd58b8, 4)` | `(ram, 0xcd58b8, 4), (ram, 0xcd58b8, 4), (ram, 0xcd58b8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x5fea74` | **MULTIEQUAL** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x5fea74` | **MULTIEQUAL** | `(ram, 0xcd5d44, 4)` | `(ram, 0xcd5d44, 4), (ram, 0xcd5d44, 4), (ram, 0xcd5d44, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x5fea74` | **MULTIEQUAL** | `(ram, 0xcd5d4c, 4)` | `(ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x5fea74` | **MULTIEQUAL** | `(ram, 0xcd5d7c, 4)` | `(ram, 0xcd5d7c, 4), (ram, 0xcd5d7c, 4), (ram, 0xcd5d7c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x5fea74` | **MULTIEQUAL** | `(ram, 0xcd5d80, 4)` | `(ram, 0xcd5d80, 4), (ram, 0xcd5d80, 4), (ram, 0xcd5d80, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x5fea74` | **MULTIEQUAL** | `(ram, 0xcd5dc8, 4)` | `(ram, 0xcd5dc8, 4), (ram, 0xcd5dc8, 4), (ram, 0xcd5dc8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x5fea74` | **MULTIEQUAL** | `(ram, 0xcd5dd4, 4)` | `(ram, 0xcd5dd4, 4), (ram, 0xcd5dd4, 4), (ram, 0xcd5dd4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x5fea74` | **MULTIEQUAL** | `(ram, 0xcd6b44, 4)` | `(ram, 0xcd6b44, 4), (ram, 0xcd6b44, 4), (ram, 0xcd6b44, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x5fea74` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x5fea84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 298 | `0x5fea84` | **COPY** | `(ram, 0xcd6b68, 1)` | `(ram, 0xcd6b68, 1)` | Direct copy/assignment of a value |
| 299 | `0x5fea84` | **COPY** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1)` | Direct copy/assignment of a value |
| 300 | `0x5fea84` | **COPY** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4)` | Direct copy/assignment of a value |
| 301 | `0x5fea84` | **COPY** | `(ram, 0xcd58b8, 4)` | `(ram, 0xcd58b8, 4)` | Direct copy/assignment of a value |
| 302 | `0x5fea84` | **COPY** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4)` | Direct copy/assignment of a value |
| 303 | `0x5fea84` | **COPY** | `(ram, 0xcd5d44, 4)` | `(ram, 0xcd5d44, 4)` | Direct copy/assignment of a value |
| 304 | `0x5fea84` | **COPY** | `(ram, 0xcd5d4c, 4)` | `(ram, 0xcd5d4c, 4)` | Direct copy/assignment of a value |
| 305 | `0x5fea84` | **COPY** | `(ram, 0xcd5d7c, 4)` | `(ram, 0xcd5d7c, 4)` | Direct copy/assignment of a value |
| 306 | `0x5fea84` | **COPY** | `(ram, 0xcd5d80, 4)` | `(ram, 0xcd5d80, 4)` | Direct copy/assignment of a value |
| 307 | `0x5fea84` | **COPY** | `(ram, 0xcd5dc8, 4)` | `(ram, 0xcd5dc8, 4)` | Direct copy/assignment of a value |
| 308 | `0x5fea84` | **COPY** | `(ram, 0xcd5dd4, 4)` | `(ram, 0xcd5dd4, 4)` | Direct copy/assignment of a value |
| 309 | `0x5fea84` | **COPY** | `(ram, 0xcd6b44, 4)` | `(ram, 0xcd6b44, 4)` | Direct copy/assignment of a value |
| 310 | `0x5fea84` | **COPY** | `(ram, 0xcd6b54, 4)` | `(ram, 0xcd6b54, 4)` | Direct copy/assignment of a value |
| 311 | `0x5fea84` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_SUB | Floating-point subtraction |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_ADD | Floating-point addition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_DIV | Unsigned integer division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fValue | (unique, 0x100000c4, 4) | ? | — | 1167 | 1994 | 827 |
| fValue | (unique, 0x100000c8, 4) | ? | — | 1167 | 1995 | 828 |
| fValue | (unique, 0x100000cc, 4) | ? | — | 1168 | 1996 | 828 |
| fValue | (register, 0x5000, 4) | ? | — | 273 | 1168 | 895 |
| fValue | (register, 0x5000, 4) | ? | — | 1167 | 1168 | 1 |
| UVar2 | (unique, 0x23d00, 4) | ? | — | 478 | 1635 | 1157 |
| UVar2 | (register, 0x4040, 4) | ? | — | 426 | 1635 | 1209 |
| UVar2 | (register, 0x4040, 4) | ? | — | 1634 | 1635 | 1 |
| UVar2 | (register, 0x4040, 4) | ? | — | 1635 | 1637 | 2 |
| nExerciseRate | (register, 0x4000, 4) | ? | — | 691 | 691 | 0 |
| bVar1 | (register, 0x108, 1) | ? | — | 196 | 204 | 8 |
| nStatID | (register, 0x4008, 2) | ? | — | 273 | 1614 | 1341 |
| nStatID | (register, 0x4008, 2) | ? | — | 1612 | 1614 | 2 |
| nStatID | (register, 0x4008, 2) | ? | — | 1614 | 1658 | 44 |
| nStatID | (register, 0x4008, 2) | ? | — | 1658 | 1662 | 4 |
| nStatID | (register, 0x4008, 2) | ? | — | 1658 | 1661 | 3 |
| bIncrement | (register, 0x4000, 1) | ? | — | 273 | 1785 | 1512 |
| bIncrement | (register, 0x4000, 1) | ? | — | 1783 | 1785 | 2 |
| bIncrement | (register, 0x4000, 1) | ? | — | 1784 | 1785 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nExerciseRate | typedef uint32 dword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fValue | (register, 0x5000, 4) | 0x5fe9ac | CALL@0x5fe9b0 |
| fValue | (register, 0x5000, 4) | 0x5fe9a8 | MULTIEQUAL@0x5fe9ac |
| UVar2 | (register, 0x4040, 4) | 0x5fea74 | COPY@0x5fea74 |
| nStatID | (register, 0x4008, 2) | 0x5fe9ac | CALL@0x5fe9b0 |
| nStatID | (register, 0x4008, 2) | 0x5fe9a8 | MULTIEQUAL@0x5fe9ac |
| bIncrement | (register, 0x4000, 1) | 0x5fe9ac | CALL@0x5fe9b0 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 39

## Decompiler AST

Nodes: 662 | Edges: 661

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5fe7dc | — |
| block_1 | BlockNode | B1 | 0x5fe8d0 | — |
| block_2 | BlockNode | B2 | 0x5fe81c | — |
| block_3 | BlockNode | B3 | 0x5fe910 | — |
| block_4 | BlockNode | B4 | 0x5fe91c | — |
| block_5 | BlockNode | B5 | 0x5fe92c | — |
| block_6 | BlockNode | B6 | 0x5fe930 | — |
| block_7 | BlockNode | B7 | 0x5fe93c | — |
| block_8 | BlockNode | B8 | 0x5fe954 | — |
| block_9 | BlockNode | B9 | 0x5fe964 | — |
| block_10 | BlockNode | B10 | 0x5fe970 | — |
| block_11 | BlockNode | B11 | 0x5fe834 | — |
| block_12 | BlockNode | B12 | 0x5fe840 | — |
| block_13 | BlockNode | B13 | 0x5fe848 | — |
| block_14 | BlockNode | B14 | 0x5fe84c | — |
| block_15 | BlockNode | B15 | 0x5fe858 | — |
| block_16 | BlockNode | B16 | 0x5fe864 | — |
| block_17 | BlockNode | B17 | 0x5fe87c | — |
| block_18 | BlockNode | B18 | 0x5fe978 | — |
| block_19 | BlockNode | B19 | 0x5fe988 | — |
| block_20 | BlockNode | B20 | 0x5fe998 | — |
| block_21 | BlockNode | B21 | 0x5fe9a4 | — |
| block_22 | BlockNode | B22 | 0x5fe9a8 | — |
| block_23 | BlockNode | B23 | 0x5fe88c | — |
| block_24 | BlockNode | B24 | 0x5fe8a8 | — |
| block_25 | BlockNode | B25 | 0x5fe8b8 | — |
| block_26 | BlockNode | B26 | 0x5fe8c4 | — |
| block_27 | BlockNode | B27 | 0x5fe9ac | — |
| block_28 | BlockNode | B28 | 0x5fe9b4 | — |
| block_29 | BlockNode | B29 | 0x5fea50 | — |
| block_30 | BlockNode | B30 | 0x5fe9d4 | — |
| block_31 | BlockNode | B31 | 0x5fe9e0 | — |
| block_32 | BlockNode | B32 | 0x5fea04 | — |
| block_33 | BlockNode | B33 | 0x5fea14 | — |
| block_34 | BlockNode | B34 | 0x5fea24 | — |
| block_35 | BlockNode | B35 | 0x5fea38 | — |
| block_36 | BlockNode | B36 | 0x5fea74 | — |
| stmt_0 | StmtNode | assignment | 0x5fe80c | 0 |
| expr_1 | ExprNode | (unique, 0x2b9700, 8) (ram, 0xcd6b44, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5fe80c | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5fe810 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (ram, 0xcd5dc8, 4), (const, 0x447a0000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5fe814 | 3 |
| expr_7 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x5fe818 | 4 |
| expr_9 | ExprNode | None (ram, 0x5fe8d0, 1), (register, 0x100, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5fe824 | 5 |
| expr_11 | ExprNode | (ram, 0xcd6b44, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5fe830 | 6 |
| expr_13 | ExprNode | (unique, 0x2b00, 1) (ram, 0xcd58b0, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x5fe830 | 7 |
| expr_15 | ExprNode | None (ram, 0x5fe910, 1), (unique, 0x2b00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5fe83c | 8 |
| expr_17 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (ram, 0xcd5d7c, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x5fe83c | 9 |
| expr_19 | ExprNode | None (ram, 0x5fe858, 1), (unique, 0x2b00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5fe840 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (ram, 0xcd58b0, 4), (ram, 0xcd5d7c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5fe848 | 11 |
| expr_23 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x5fe848 | 12 |
| expr_25 | ExprNode | None (ram, 0x5fe84c, 1), (unique, 0x177b00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5fe848 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5fe84c | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | call | 0x5fe854 | 15 |
| expr_31 | ExprNode | None (ram, 0x5fa85c, 8), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5fe854 | 16 |
| expr_33 | ExprNode | (ram, 0xcd6b68, 1) (ram, 0xcd6b68, 1), (const, 0x92, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5fe854 | 17 |
| expr_35 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (const, 0x92, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5fe854 | 18 |
| expr_37 | ExprNode | (ram, 0xcd58b0, 4) (register, 0x5000, 4), (const, 0x92, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5fe854 | 19 |
| expr_39 | ExprNode | (ram, 0xcd58b8, 4) (ram, 0xcd58b8, 4), (const, 0x92, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5fe854 | 20 |
| expr_41 | ExprNode | (ram, 0xcd58bc, 4) (ram, 0xcd58bc, 4), (const, 0x92, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5fe854 | 21 |
| expr_43 | ExprNode | (ram, 0xcd5d44, 4) (ram, 0xcd5d44, 4), (const, 0x92, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5fe854 | 22 |
| expr_45 | ExprNode | (ram, 0xcd5d4c, 4) (ram, 0xcd5d4c, 4), (const, 0x92, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5fe854 | 23 |
| expr_47 | ExprNode | (ram, 0xcd5d7c, 4) (ram, 0xcd5d7c, 4), (const, 0x92, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5fe854 | 24 |
| expr_49 | ExprNode | (ram, 0xcd5d80, 4) (ram, 0xcd5d80, 4), (const, 0x92, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5fe854 | 25 |
| expr_51 | ExprNode | (ram, 0xcd5dc8, 4) (ram, 0xcd5dc8, 4), (const, 0x92, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5fe854 | 26 |
| expr_53 | ExprNode | (ram, 0xcd5dd4, 4) (ram, 0xcd5dd4, 4), (const, 0x92, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5fe854 | 27 |
| expr_55 | ExprNode | (ram, 0xcd6b44, 4) (ram, 0xcd6b44, 4), (const, 0x92, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5fe854 | 28 |
| expr_57 | ExprNode | (ram, 0xcd6b54, 4) (ram, 0xcd6b54, 4), (const, 0x92, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5fe854 | 29 |
| expr_59 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x92, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5fe858 | 30 |
| expr_61 | ExprNode | (ram, 0xcd6b68, 1) (ram, 0xcd6b68, 1), (ram, 0xcd6b68, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5fe858 | 31 |
| expr_63 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (ram, 0x986990, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x5fe858 | 32 |
| expr_65 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5fe858 | 33 |
| expr_67 | ExprNode | (ram, 0xcd58b8, 4) (ram, 0xcd58b8, 4), (ram, 0xcd58b8, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5fe858 | 34 |
| expr_69 | ExprNode | (ram, 0xcd58bc, 4) (ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5fe858 | 35 |
| expr_71 | ExprNode | (ram, 0xcd5d44, 4) (ram, 0xcd5d44, 4), (ram, 0xcd5d44, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5fe858 | 36 |
| expr_73 | ExprNode | (ram, 0xcd5d4c, 4) (ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5fe858 | 37 |
| expr_75 | ExprNode | (ram, 0xcd5d7c, 4) (ram, 0xcd5d7c, 4), (ram, 0xcd5d7c, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5fe858 | 38 |
| expr_77 | ExprNode | (ram, 0xcd5d80, 4) (ram, 0xcd5d80, 4), (ram, 0xcd5d80, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5fe858 | 39 |
| expr_79 | ExprNode | (ram, 0xcd5dc8, 4) (ram, 0xcd5dc8, 4), (ram, 0xcd5dc8, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5fe858 | 40 |
| expr_81 | ExprNode | (ram, 0xcd5dd4, 4) (ram, 0xcd5dd4, 4), (ram, 0xcd5dd4, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5fe858 | 41 |
| expr_83 | ExprNode | (ram, 0xcd6b44, 4) (ram, 0xcd6b44, 4), (ram, 0xcd6b44, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5fe858 | 42 |
| expr_85 | ExprNode | (ram, 0xcd6b54, 4) (ram, 0xcd6b54, 4), (ram, 0xcd6b54, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5fe858 | 43 |
| expr_87 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5fe860 | 44 |
| expr_89 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (ram, 0xcd5d44, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x5fe860 | 45 |
| expr_91 | ExprNode | None (ram, 0x5fe87c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x5fe86c | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (ram, 0xcd5d44, 4), (ram, 0xcd58b8, 4) | — | — |
| stmt_94 | StmtNode | call | 0x5fe870 | 47 |
| expr_95 | ExprNode | (unique, 0x100000d0, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x44... | — | — |
| stmt_96 | StmtNode | assignment | 0x5fe870 | 48 |
| expr_97 | ExprNode | (register, 0x5000, 4) (unique, 0x100000d0, 4) | — | — |
| stmt_98 | StmtNode | call | 0x5fe878 | 49 |
| expr_99 | ExprNode | None (ram, 0x5fa85c, 8), (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x5fe878 | 50 |
| expr_101 | ExprNode | (ram, 0xcd6b68, 1) (ram, 0xcd6b68, 1), (const, 0xba, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5fe878 | 51 |
| expr_103 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (const, 0xba, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5fe878 | 52 |
| expr_105 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4), (const, 0xba, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5fe878 | 53 |
| expr_107 | ExprNode | (ram, 0xcd58b8, 4) (register, 0x5000, 4), (const, 0xba, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5fe878 | 54 |
| expr_109 | ExprNode | (ram, 0xcd58bc, 4) (ram, 0xcd58bc, 4), (const, 0xba, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5fe878 | 55 |
| expr_111 | ExprNode | (ram, 0xcd5d44, 4) (ram, 0xcd5d44, 4), (const, 0xba, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5fe878 | 56 |
| expr_113 | ExprNode | (ram, 0xcd5d4c, 4) (ram, 0xcd5d4c, 4), (const, 0xba, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5fe878 | 57 |
| expr_115 | ExprNode | (ram, 0xcd5d7c, 4) (ram, 0xcd5d7c, 4), (const, 0xba, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5fe878 | 58 |
| expr_117 | ExprNode | (ram, 0xcd5d80, 4) (ram, 0xcd5d80, 4), (const, 0xba, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5fe878 | 59 |
| expr_119 | ExprNode | (ram, 0xcd5dc8, 4) (ram, 0xcd5dc8, 4), (const, 0xba, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5fe878 | 60 |
| expr_121 | ExprNode | (ram, 0xcd5dd4, 4) (ram, 0xcd5dd4, 4), (const, 0xba, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5fe878 | 61 |
| expr_123 | ExprNode | (ram, 0xcd6b44, 4) (ram, 0xcd6b44, 4), (const, 0xba, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5fe878 | 62 |
| expr_125 | ExprNode | (ram, 0xcd6b54, 4) (ram, 0xcd6b54, 4), (const, 0xba, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5fe878 | 63 |
| expr_127 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xba, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5fe87c | 64 |
| expr_129 | ExprNode | (ram, 0xcd6b68, 1) (ram, 0xcd6b68, 1), (ram, 0xcd6b68, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x5fe87c | 65 |
| expr_131 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (ram, 0x986990, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x5fe87c | 66 |
| expr_133 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5fe87c | 67 |
| expr_135 | ExprNode | (ram, 0xcd58b8, 4) (ram, 0xcd58b8, 4), (ram, 0xcd58b8, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5fe87c | 68 |
| expr_137 | ExprNode | (ram, 0xcd58bc, 4) (ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5fe87c | 69 |
| expr_139 | ExprNode | (ram, 0xcd5d44, 4) (ram, 0xcd5d44, 4), (ram, 0xcd5d44, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5fe87c | 70 |
| expr_141 | ExprNode | (ram, 0xcd5d4c, 4) (ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5fe87c | 71 |
| expr_143 | ExprNode | (ram, 0xcd5d7c, 4) (ram, 0xcd5d7c, 4), (ram, 0xcd5d7c, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5fe87c | 72 |
| expr_145 | ExprNode | (ram, 0xcd5d80, 4) (ram, 0xcd5d80, 4), (ram, 0xcd5d80, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5fe87c | 73 |
| expr_147 | ExprNode | (ram, 0xcd5dc8, 4) (ram, 0xcd5dc8, 4), (ram, 0xcd5dc8, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5fe87c | 74 |
| expr_149 | ExprNode | (ram, 0xcd5dd4, 4) (ram, 0xcd5dd4, 4), (ram, 0xcd5dd4, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5fe87c | 75 |
| expr_151 | ExprNode | (ram, 0xcd6b44, 4) (ram, 0xcd6b44, 4), (ram, 0xcd6b44, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5fe87c | 76 |
| expr_153 | ExprNode | (ram, 0xcd6b54, 4) (ram, 0xcd6b54, 4), (ram, 0xcd6b54, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5fe87c | 77 |
| expr_155 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5fe884 | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (ram, 0xcd6b68, 1), (const, 0x1, 1) | — | — |
| stmt_158 | StmtNode | branch | 0x5fe88c | 79 |
| expr_159 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x5fe88c | 80 |
| expr_161 | ExprNode | (register, 0x4048, 1) (const, 0x1, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x5fe88c | 81 |
| expr_163 | ExprNode | (unique, 0x34700, 1) (const, 0x2, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x5fe8a4 | 82 |
| expr_165 | ExprNode | (unique, 0x2b00, 1) (ram, 0xcd5d44, 4), (const, 0x3f800000, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x5fe8a4 | 83 |
| expr_167 | ExprNode | None (ram, 0x5fe9b4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x5fe8b4 | 84 |
| expr_169 | ExprNode | (unique, 0x31500, 1) (ram, 0x986990, 1), (const, 0x0, 1) | — | — |
| stmt_170 | StmtNode | branch | 0x5fe8b4 | 85 |
| expr_171 | ExprNode | None (ram, 0x5fe9b4, 1), (unique, 0x31500, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x5fe8bc | 86 |
| expr_173 | ExprNode | (register, 0x100, 1) (const, 0x447a0000, 4), (ram, 0xcd58b8, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x5fe8c0 | 87 |
| expr_175 | ExprNode | None (ram, 0x5fe9b4, 1), (register, 0x100, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x5fe8c4 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x5fe8c8 | 89 |
| expr_179 | ExprNode | (register, 0x4008, 2) (const, 0x17, 2) | — | — |
| stmt_180 | StmtNode | branch | 0x5fe8cc | 90 |
| expr_181 | ExprNode | None (ram, 0x5fe9ac, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x5fe8cc | 91 |
| expr_183 | ExprNode | (unique, 0x100000cc, 4) (ram, 0xcd5d44, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5fe8ec | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (ram, 0xcdc580, 4), (const, 0x42480000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5fe8f0 | 93 |
| expr_187 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5fe8f4 | 94 |
| expr_189 | ExprNode | (register, 0x4050, 4) (register, 0x5000, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5fe8f8 | 95 |
| expr_191 | ExprNode | (unique, 0x55e00, 4) (register, 0x4050, 4), (register, 0x4000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5fe904 | 96 |
| expr_193 | ExprNode | (unique, 0x23d00, 4) (register, 0x4050, 4), (ram, 0xcd6b44, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5fe904 | 97 |
| expr_195 | ExprNode | (register, 0x4050, 4) (unique, 0x55e00, 4), (const, 0xa, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x5fe90c | 98 |
| expr_197 | ExprNode | None (ram, 0x5fe9b4, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x5fe918 | 99 |
| expr_199 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (ram, 0xcd5d80, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x5fe918 | 100 |
| expr_201 | ExprNode | None (ram, 0x5fe93c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x5fe924 | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (ram, 0xcd58b8, 4), (ram, 0xcd5d80, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5fe92c | 102 |
| expr_205 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x5fe92c | 103 |
| expr_207 | ExprNode | None (ram, 0x5fe930, 1), (unique, 0x177b00, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x5fe92c | 104 |
| expr_209 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5fe930 | 105 |
| expr_211 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_212 | StmtNode | call | 0x5fe934 | 106 |
| expr_213 | ExprNode | None (ram, 0x5fa85c, 8), (const, 0x0, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x5fe934 | 107 |
| expr_215 | ExprNode | (ram, 0xcd6b68, 1) (ram, 0xcd6b68, 1), (const, 0x253, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5fe934 | 108 |
| expr_217 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (const, 0x253, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5fe934 | 109 |
| expr_219 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4), (const, 0x253, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5fe934 | 110 |
| expr_221 | ExprNode | (ram, 0xcd58b8, 4) (register, 0x5000, 4), (const, 0x253, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5fe934 | 111 |
| expr_223 | ExprNode | (ram, 0xcd58bc, 4) (ram, 0xcd58bc, 4), (const, 0x253, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5fe934 | 112 |
| expr_225 | ExprNode | (ram, 0xcd5d44, 4) (ram, 0xcd5d44, 4), (const, 0x253, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5fe934 | 113 |
| expr_227 | ExprNode | (ram, 0xcd5d4c, 4) (ram, 0xcd5d4c, 4), (const, 0x253, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5fe934 | 114 |
| expr_229 | ExprNode | (ram, 0xcd5d7c, 4) (ram, 0xcd5d7c, 4), (const, 0x253, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5fe934 | 115 |
| expr_231 | ExprNode | (ram, 0xcd5d80, 4) (ram, 0xcd5d80, 4), (const, 0x253, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5fe934 | 116 |
| expr_233 | ExprNode | (ram, 0xcd5dc8, 4) (ram, 0xcd5dc8, 4), (const, 0x253, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5fe934 | 117 |
| expr_235 | ExprNode | (ram, 0xcd5dd4, 4) (ram, 0xcd5dd4, 4), (const, 0x253, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5fe934 | 118 |
| expr_237 | ExprNode | (ram, 0xcd6b44, 4) (ram, 0xcd6b44, 4), (const, 0x253, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5fe934 | 119 |
| expr_239 | ExprNode | (ram, 0xcd6b54, 4) (ram, 0xcd6b54, 4), (const, 0x253, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5fe934 | 120 |
| expr_241 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x253, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5fe93c | 121 |
| expr_243 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (ram, 0x986990, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x5fe93c | 122 |
| expr_245 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5fe93c | 123 |
| expr_247 | ExprNode | (ram, 0xcd58b8, 4) (ram, 0xcd58b8, 4), (ram, 0xcd58b8, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5fe93c | 124 |
| expr_249 | ExprNode | (ram, 0xcd58bc, 4) (ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5fe93c | 125 |
| expr_251 | ExprNode | (ram, 0xcd5d44, 4) (ram, 0xcd5d44, 4), (ram, 0xcd5d44, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5fe93c | 126 |
| expr_253 | ExprNode | (ram, 0xcd5d4c, 4) (ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5fe93c | 127 |
| expr_255 | ExprNode | (ram, 0xcd5d7c, 4) (ram, 0xcd5d7c, 4), (ram, 0xcd5d7c, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5fe93c | 128 |
| expr_257 | ExprNode | (ram, 0xcd5d80, 4) (ram, 0xcd5d80, 4), (ram, 0xcd5d80, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5fe93c | 129 |
| expr_259 | ExprNode | (ram, 0xcd5dc8, 4) (ram, 0xcd5dc8, 4), (ram, 0xcd5dc8, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5fe93c | 130 |
| expr_261 | ExprNode | (ram, 0xcd5dd4, 4) (ram, 0xcd5dd4, 4), (ram, 0xcd5dd4, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5fe93c | 131 |
| expr_263 | ExprNode | (ram, 0xcd6b44, 4) (ram, 0xcd6b44, 4), (ram, 0xcd6b44, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5fe93c | 132 |
| expr_265 | ExprNode | (ram, 0xcd6b54, 4) (ram, 0xcd6b54, 4), (ram, 0xcd6b54, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5fe93c | 133 |
| expr_267 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5fe94c | 134 |
| expr_269 | ExprNode | (ram, 0xcd6b68, 1) (const, 0x3, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x5fe950 | 135 |
| expr_271 | ExprNode | (unique, 0x2b00, 1) (ram, 0xcd5d80, 4), (const, 0x3f800000, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x5fe950 | 136 |
| expr_273 | ExprNode | None (ram, 0x5fe9b4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x5fe960 | 137 |
| expr_275 | ExprNode | (unique, 0x31500, 1) (ram, 0x986990, 1), (const, 0x0, 1) | — | — |
| stmt_276 | StmtNode | branch | 0x5fe960 | 138 |
| expr_277 | ExprNode | None (ram, 0x5fe9b4, 1), (unique, 0x31500, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x5fe968 | 139 |
| expr_279 | ExprNode | (register, 0x100, 1) (const, 0x447a0000, 4), (ram, 0xcd58b8, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x5fe96c | 140 |
| expr_281 | ExprNode | None (ram, 0x5fe9b4, 1), (register, 0x100, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x5fe970 | 141 |
| expr_283 | ExprNode | (register, 0x4008, 2) (const, 0x17, 2) | — | — |
| stmt_284 | StmtNode | branch | 0x5fe974 | 142 |
| expr_285 | ExprNode | None (ram, 0x5fe9a8, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x5fe974 | 143 |
| expr_287 | ExprNode | (unique, 0x100000c4, 4) (ram, 0xcd5d80, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5fe984 | 144 |
| expr_289 | ExprNode | (unique, 0x2b00, 1) (ram, 0xcd5d7c, 4), (const, 0x3f800000, 4) | — | — |
| stmt_290 | StmtNode | branch | 0x5fe984 | 145 |
| expr_291 | ExprNode | None (ram, 0x5fe9b4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x5fe994 | 146 |
| expr_293 | ExprNode | (unique, 0x31500, 1) (ram, 0x986990, 1), (const, 0x0, 1) | — | — |
| stmt_294 | StmtNode | branch | 0x5fe994 | 147 |
| expr_295 | ExprNode | None (ram, 0x5fe9b4, 1), (unique, 0x31500, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x5fe99c | 148 |
| expr_297 | ExprNode | (register, 0x100, 1) (const, 0x447a0000, 4), (ram, 0xcd58b0, 4) | — | — |
| stmt_298 | StmtNode | branch | 0x5fe9a0 | 149 |
| expr_299 | ExprNode | None (ram, 0x5fe9b4, 1), (register, 0x100, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x5fe9a4 | 150 |
| expr_301 | ExprNode | (register, 0x4008, 2) (const, 0x15, 2) | — | — |
| stmt_302 | StmtNode | assignment | 0x5fe9a4 | 151 |
| expr_303 | ExprNode | (unique, 0x100000c8, 4) (ram, 0xcd5d7c, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5fe9a8 | 152 |
| expr_305 | ExprNode | (register, 0x5000, 4) (unique, 0x100000c8, 4), (unique, 0x100000c4, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5fe9a8 | 153 |
| expr_307 | ExprNode | (register, 0x4008, 2) (register, 0x4008, 2), (register, 0x4008, 2) | — | — |
| stmt_308 | StmtNode | assignment | 0x5fe9a8 | 154 |
| expr_309 | ExprNode | (ram, 0xcd6b68, 1) (register, 0x4048, 1), (ram, 0xcd6b68, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x5fe9a8 | 155 |
| expr_311 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x5fe9a8 | 156 |
| expr_313 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (ram, 0x986990, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x5fe9a8 | 157 |
| expr_315 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5fe9a8 | 158 |
| expr_317 | ExprNode | (ram, 0xcd58b8, 4) (ram, 0xcd58b8, 4), (ram, 0xcd58b8, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5fe9a8 | 159 |
| expr_319 | ExprNode | (ram, 0xcd58bc, 4) (ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5fe9a8 | 160 |
| expr_321 | ExprNode | (ram, 0xcd5d44, 4) (ram, 0xcd5d44, 4), (ram, 0xcd5d44, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5fe9a8 | 161 |
| expr_323 | ExprNode | (ram, 0xcd5d4c, 4) (ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5fe9a8 | 162 |
| expr_325 | ExprNode | (ram, 0xcd5d7c, 4) (ram, 0xcd5d7c, 4), (ram, 0xcd5d7c, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5fe9a8 | 163 |
| expr_327 | ExprNode | (ram, 0xcd5d80, 4) (ram, 0xcd5d80, 4), (ram, 0xcd5d80, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5fe9a8 | 164 |
| expr_329 | ExprNode | (ram, 0xcd5dc8, 4) (ram, 0xcd5dc8, 4), (ram, 0xcd5dc8, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5fe9a8 | 165 |
| expr_331 | ExprNode | (ram, 0xcd5dd4, 4) (ram, 0xcd5dd4, 4), (ram, 0xcd5dd4, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5fe9a8 | 166 |
| expr_333 | ExprNode | (ram, 0xcd6b44, 4) (ram, 0xcd6b44, 4), (ram, 0xcd6b44, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5fe9a8 | 167 |
| expr_335 | ExprNode | (ram, 0xcd6b54, 4) (ram, 0xcd6b54, 4), (ram, 0xcd6b54, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5fe9a8 | 168 |
| expr_337 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5fe9ac | 169 |
| expr_339 | ExprNode | (register, 0x5000, 4) (unique, 0x100000cc, 4), (register, 0x5000, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5fe9ac | 170 |
| expr_341 | ExprNode | (register, 0x4008, 2) (register, 0x4008, 2), (register, 0x4008, 2) | — | — |
| stmt_342 | StmtNode | assignment | 0x5fe9ac | 171 |
| expr_343 | ExprNode | (ram, 0xcd6b68, 1) (unique, 0x34700, 1), (ram, 0xcd6b68, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x5fe9ac | 172 |
| expr_345 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x5fe9ac | 173 |
| expr_347 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (ram, 0x986990, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x5fe9ac | 174 |
| expr_349 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5fe9ac | 175 |
| expr_351 | ExprNode | (ram, 0xcd58b8, 4) (ram, 0xcd58b8, 4), (ram, 0xcd58b8, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5fe9ac | 176 |
| expr_353 | ExprNode | (ram, 0xcd58bc, 4) (ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5fe9ac | 177 |
| expr_355 | ExprNode | (ram, 0xcd5d44, 4) (ram, 0xcd5d44, 4), (ram, 0xcd5d44, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5fe9ac | 178 |
| expr_357 | ExprNode | (ram, 0xcd5d4c, 4) (ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5fe9ac | 179 |
| expr_359 | ExprNode | (ram, 0xcd5d7c, 4) (ram, 0xcd5d7c, 4), (ram, 0xcd5d7c, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5fe9ac | 180 |
| expr_361 | ExprNode | (ram, 0xcd5d80, 4) (ram, 0xcd5d80, 4), (ram, 0xcd5d80, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5fe9ac | 181 |
| expr_363 | ExprNode | (ram, 0xcd5dc8, 4) (ram, 0xcd5dc8, 4), (ram, 0xcd5dc8, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5fe9ac | 182 |
| expr_365 | ExprNode | (ram, 0xcd5dd4, 4) (ram, 0xcd5dd4, 4), (ram, 0xcd5dd4, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5fe9ac | 183 |
| expr_367 | ExprNode | (ram, 0xcd6b44, 4) (ram, 0xcd6b44, 4), (ram, 0xcd6b44, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5fe9ac | 184 |
| expr_369 | ExprNode | (ram, 0xcd6b54, 4) (ram, 0xcd6b54, 4), (ram, 0xcd6b54, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5fe9ac | 185 |
| expr_371 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_372 | StmtNode | call | 0x5fe9b0 | 186 |
| expr_373 | ExprNode | None (ram, 0x330ab0, 8), (register, 0x4000, 1), (register, 0x4008, 2), (regis... | — | — |
| stmt_374 | StmtNode | assignment | 0x5fe9b0 | 187 |
| expr_375 | ExprNode | (ram, 0xcd6b68, 1) (ram, 0xcd6b68, 1), (const, 0x111, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5fe9b0 | 188 |
| expr_377 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (const, 0x111, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5fe9b0 | 189 |
| expr_379 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4), (const, 0x111, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5fe9b0 | 190 |
| expr_381 | ExprNode | (ram, 0xcd58b8, 4) (ram, 0xcd58b8, 4), (const, 0x111, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5fe9b0 | 191 |
| expr_383 | ExprNode | (ram, 0xcd58bc, 4) (ram, 0xcd58bc, 4), (const, 0x111, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5fe9b0 | 192 |
| expr_385 | ExprNode | (ram, 0xcd5d44, 4) (ram, 0xcd5d44, 4), (const, 0x111, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5fe9b0 | 193 |
| expr_387 | ExprNode | (ram, 0xcd5d4c, 4) (ram, 0xcd5d4c, 4), (const, 0x111, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5fe9b0 | 194 |
| expr_389 | ExprNode | (ram, 0xcd5d7c, 4) (ram, 0xcd5d7c, 4), (const, 0x111, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5fe9b0 | 195 |
| expr_391 | ExprNode | (ram, 0xcd5d80, 4) (ram, 0xcd5d80, 4), (const, 0x111, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5fe9b0 | 196 |
| expr_393 | ExprNode | (ram, 0xcd5dc8, 4) (ram, 0xcd5dc8, 4), (const, 0x111, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5fe9b0 | 197 |
| expr_395 | ExprNode | (ram, 0xcd5dd4, 4) (ram, 0xcd5dd4, 4), (const, 0x111, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5fe9b0 | 198 |
| expr_397 | ExprNode | (ram, 0xcd6b44, 4) (ram, 0xcd6b44, 4), (const, 0x111, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5fe9b0 | 199 |
| expr_399 | ExprNode | (ram, 0xcd6b54, 4) (ram, 0xcd6b54, 4), (const, 0x111, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5fe9b0 | 200 |
| expr_401 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x111, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5fe9b4 | 201 |
| expr_403 | ExprNode | (ram, 0xcd6b68, 1) (unique, 0x34700, 1), (unique, 0x34700, 1), (unique, 0x347... | — | — |
| stmt_404 | StmtNode | assignment | 0x5fe9b4 | 202 |
| expr_405 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1)... | — | — |
| stmt_406 | StmtNode | assignment | 0x5fe9b4 | 203 |
| expr_407 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4)... | — | — |
| stmt_408 | StmtNode | assignment | 0x5fe9b4 | 204 |
| expr_409 | ExprNode | (ram, 0xcd58b8, 4) (ram, 0xcd58b8, 4), (ram, 0xcd58b8, 4), (ram, 0xcd58b8, 4)... | — | — |
| stmt_410 | StmtNode | assignment | 0x5fe9b4 | 205 |
| expr_411 | ExprNode | (ram, 0xcd58bc, 4) (ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4)... | — | — |
| stmt_412 | StmtNode | assignment | 0x5fe9b4 | 206 |
| expr_413 | ExprNode | (ram, 0xcd5d44, 4) (ram, 0xcd5d44, 4), (ram, 0xcd5d44, 4), (ram, 0xcd5d44, 4)... | — | — |
| stmt_414 | StmtNode | assignment | 0x5fe9b4 | 207 |
| expr_415 | ExprNode | (ram, 0xcd5d4c, 4) (ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4)... | — | — |
| stmt_416 | StmtNode | assignment | 0x5fe9b4 | 208 |
| expr_417 | ExprNode | (ram, 0xcd5d7c, 4) (ram, 0xcd5d7c, 4), (ram, 0xcd5d7c, 4), (ram, 0xcd5d7c, 4)... | — | — |
| stmt_418 | StmtNode | assignment | 0x5fe9b4 | 209 |
| expr_419 | ExprNode | (ram, 0xcd5d80, 4) (ram, 0xcd5d80, 4), (ram, 0xcd5d80, 4), (ram, 0xcd5d80, 4)... | — | — |
| stmt_420 | StmtNode | assignment | 0x5fe9b4 | 210 |
| expr_421 | ExprNode | (ram, 0xcd5dc8, 4) (ram, 0xcd5dc8, 4), (ram, 0xcd5dc8, 4), (ram, 0xcd5dc8, 4)... | — | — |
| stmt_422 | StmtNode | assignment | 0x5fe9b4 | 211 |
| expr_423 | ExprNode | (ram, 0xcd5dd4, 4) (ram, 0xcd5dd4, 4), (ram, 0xcd5dd4, 4), (ram, 0xcd5dd4, 4)... | — | — |
| stmt_424 | StmtNode | assignment | 0x5fe9b4 | 212 |
| expr_425 | ExprNode | (ram, 0xcd6b44, 4) (ram, 0xcd6b44, 4), (ram, 0xcd6b44, 4), (ram, 0xcd6b44, 4)... | — | — |
| stmt_426 | StmtNode | assignment | 0x5fe9b4 | 213 |
| expr_427 | ExprNode | (ram, 0xcd6b54, 4) (ram, 0xcd6b54, 4), (ram, 0xcd6b54, 4), (ram, 0xcd6b54, 4)... | — | — |
| stmt_428 | StmtNode | assignment | 0x5fe9b4 | 214 |
| expr_429 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_430 | StmtNode | assignment | 0x5fe9c4 | 215 |
| expr_431 | ExprNode | (register, 0x5000, 4) (ram, 0xcd5dd4, 4), (const, 0x447a0000, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x5fe9c8 | 216 |
| expr_433 | ExprNode | (unique, 0x2b9700, 8) (ram, 0xcd6b54, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x5fe9c8 | 217 |
| expr_435 | ExprNode | (register, 0x5020, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x5fe9cc | 218 |
| expr_437 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_438 | StmtNode | branch | 0x5fe9d0 | 219 |
| expr_439 | ExprNode | None (ram, 0x5fea50, 1), (register, 0x100, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x5fe9dc | 220 |
| expr_441 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (ram, 0xcd5d4c, 4) | — | — |
| stmt_442 | StmtNode | branch | 0x5fe9dc | 221 |
| expr_443 | ExprNode | None (ram, 0x5fea04, 1), (unique, 0x2b00, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x5fe9f0 | 222 |
| expr_445 | ExprNode | (register, 0x5000, 4) (ram, 0xcd5d4c, 4), (ram, 0xcd58bc, 4) | — | — |
| stmt_446 | StmtNode | call | 0x5fe9f4 | 223 |
| expr_447 | ExprNode | (unique, 0x100000d4, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x44... | — | — |
| stmt_448 | StmtNode | assignment | 0x5fe9f4 | 224 |
| expr_449 | ExprNode | (register, 0x5000, 4) (unique, 0x100000d4, 4) | — | — |
| stmt_450 | StmtNode | call | 0x5fe9fc | 225 |
| expr_451 | ExprNode | None (ram, 0x5fa85c, 8), (const, 0x0, 1) | — | — |
| stmt_452 | StmtNode | assignment | 0x5fe9fc | 226 |
| expr_453 | ExprNode | (ram, 0xcd6b68, 1) (ram, 0xcd6b68, 1), (const, 0x161, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x5fe9fc | 227 |
| expr_455 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (const, 0x161, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x5fe9fc | 228 |
| expr_457 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4), (const, 0x161, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x5fe9fc | 229 |
| expr_459 | ExprNode | (ram, 0xcd58b8, 4) (ram, 0xcd58b8, 4), (const, 0x161, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x5fe9fc | 230 |
| expr_461 | ExprNode | (ram, 0xcd58bc, 4) (register, 0x5000, 4), (const, 0x161, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5fe80c | (unique, 0x2b9700, 8) = int_zext((ram, 0xcd6b44, 4)) | (unique, 0x2b9700, 8) | (ram, 0xcd6b44, 4) | inferred |
| 1 | 0x5fe80c | (register, 0x5020, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5020, 4) | (unique, 0x2b9700, 8) | inferred |
| 2 | 0x5fe810 | (register, 0x5000, 4) = float_mult((ram, 0xcd5dc8, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (ram, 0xcd5dc8, 4), (const, 0x447a0000, 4) | inferred |
| 3 | 0x5fe814 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 4 | 0x5fe818 | if ((register, 0x100, 1)) goto (ram, 0x5fe8d0, 1) |  | (ram, 0x5fe8d0, 1), (register, 0x100, 1) | inferred |
| 5 | 0x5fe824 | (ram, 0xcd6b44, 4) = copy((const, 0x0, 4)) | (ram, 0xcd6b44, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x5fe830 | (unique, 0x2b00, 1) = float_lessequal((ram, 0xcd58b0, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (ram, 0xcd58b0, 4), (const, 0x0, 4) | inferred |
| 7 | 0x5fe830 | if ((unique, 0x2b00, 1)) goto (ram, 0x5fe910, 1) |  | (ram, 0x5fe910, 1), (unique, 0x2b00, 1) | inferred |
| 8 | 0x5fe83c | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (ram, 0xcd5d7c, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (ram, 0xcd5d7c, 4) | inferred |
| 9 | 0x5fe83c | if ((unique, 0x2b00, 1)) goto (ram, 0x5fe858, 1) |  | (ram, 0x5fe858, 1), (unique, 0x2b00, 1) | inferred |
| 10 | 0x5fe840 | (register, 0x5000, 4) = float_sub((ram, 0xcd58b0, 4), (ram, 0xcd5d7c, 4)) | (register, 0x5000, 4) | (ram, 0xcd58b0, 4), (ram, 0xcd5d7c, 4) | inferred |
| 11 | 0x5fe848 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 12 | 0x5fe848 | if ((unique, 0x177b00, 1)) goto (ram, 0x5fe84c, 1) |  | (ram, 0x5fe84c, 1), (unique, 0x177b00, 1) | inferred |
| 13 | 0x5fe848 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x5fe84c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 15 | 0x5fe854 | (ram, 0x5fa85c, 8)((const, 0x0, 1)) |  | (ram, 0x5fa85c, 8), (const, 0x0, 1) | inferred |
| 16 | 0x5fe854 | (ram, 0xcd6b68, 1) = indirect((ram, 0xcd6b68, 1), (const, 0x92, 4)) | (ram, 0xcd6b68, 1) | (ram, 0xcd6b68, 1), (const, 0x92, 4) | inferred |
| 17 | 0x5fe854 | (ram, 0x986990, 1) = indirect((ram, 0x986990, 1), (const, 0x92, 4)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (const, 0x92, 4) | inferred |
| 18 | 0x5fe854 | (ram, 0xcd58b0, 4) = indirect((register, 0x5000, 4), (const, 0x92, 4)) | (ram, 0xcd58b0, 4) | (register, 0x5000, 4), (const, 0x92, 4) | inferred |
| 19 | 0x5fe854 | (ram, 0xcd58b8, 4) = indirect((ram, 0xcd58b8, 4), (const, 0x92, 4)) | (ram, 0xcd58b8, 4) | (ram, 0xcd58b8, 4), (const, 0x92, 4) | inferred |
| 20 | 0x5fe854 | (ram, 0xcd58bc, 4) = indirect((ram, 0xcd58bc, 4), (const, 0x92, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4), (const, 0x92, 4) | inferred |
| 21 | 0x5fe854 | (ram, 0xcd5d44, 4) = indirect((ram, 0xcd5d44, 4), (const, 0x92, 4)) | (ram, 0xcd5d44, 4) | (ram, 0xcd5d44, 4), (const, 0x92, 4) | inferred |
| 22 | 0x5fe854 | (ram, 0xcd5d4c, 4) = indirect((ram, 0xcd5d4c, 4), (const, 0x92, 4)) | (ram, 0xcd5d4c, 4) | (ram, 0xcd5d4c, 4), (const, 0x92, 4) | inferred |
| 23 | 0x5fe854 | (ram, 0xcd5d7c, 4) = indirect((ram, 0xcd5d7c, 4), (const, 0x92, 4)) | (ram, 0xcd5d7c, 4) | (ram, 0xcd5d7c, 4), (const, 0x92, 4) | inferred |
| 24 | 0x5fe854 | (ram, 0xcd5d80, 4) = indirect((ram, 0xcd5d80, 4), (const, 0x92, 4)) | (ram, 0xcd5d80, 4) | (ram, 0xcd5d80, 4), (const, 0x92, 4) | inferred |
| 25 | 0x5fe854 | (ram, 0xcd5dc8, 4) = indirect((ram, 0xcd5dc8, 4), (const, 0x92, 4)) | (ram, 0xcd5dc8, 4) | (ram, 0xcd5dc8, 4), (const, 0x92, 4) | inferred |
| 26 | 0x5fe854 | (ram, 0xcd5dd4, 4) = indirect((ram, 0xcd5dd4, 4), (const, 0x92, 4)) | (ram, 0xcd5dd4, 4) | (ram, 0xcd5dd4, 4), (const, 0x92, 4) | inferred |
| 27 | 0x5fe854 | (ram, 0xcd6b44, 4) = indirect((ram, 0xcd6b44, 4), (const, 0x92, 4)) | (ram, 0xcd6b44, 4) | (ram, 0xcd6b44, 4), (const, 0x92, 4) | inferred |
| 28 | 0x5fe854 | (ram, 0xcd6b54, 4) = indirect((ram, 0xcd6b54, 4), (const, 0x92, 4)) | (ram, 0xcd6b54, 4) | (ram, 0xcd6b54, 4), (const, 0x92, 4) | inferred |
| 29 | 0x5fe854 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x92, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x92, 4) | inferred |
| 30 | 0x5fe858 | (ram, 0xcd6b68, 1) = phi((ram, 0xcd6b68, 1), (ram, 0xcd6b68, 1)) | (ram, 0xcd6b68, 1) | (ram, 0xcd6b68, 1), (ram, 0xcd6b68, 1) | inferred |
| 31 | 0x5fe858 | (ram, 0x986990, 1) = phi((ram, 0x986990, 1), (ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (ram, 0x986990, 1) | inferred |
| 32 | 0x5fe858 | (ram, 0xcd58b0, 4) = phi((ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4) | inferred |
| 33 | 0x5fe858 | (ram, 0xcd58b8, 4) = phi((ram, 0xcd58b8, 4), (ram, 0xcd58b8, 4)) | (ram, 0xcd58b8, 4) | (ram, 0xcd58b8, 4), (ram, 0xcd58b8, 4) | inferred |
| 34 | 0x5fe858 | (ram, 0xcd58bc, 4) = phi((ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4) | inferred |
| 35 | 0x5fe858 | (ram, 0xcd5d44, 4) = phi((ram, 0xcd5d44, 4), (ram, 0xcd5d44, 4)) | (ram, 0xcd5d44, 4) | (ram, 0xcd5d44, 4), (ram, 0xcd5d44, 4) | inferred |
| 36 | 0x5fe858 | (ram, 0xcd5d4c, 4) = phi((ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4)) | (ram, 0xcd5d4c, 4) | (ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4) | inferred |
| 37 | 0x5fe858 | (ram, 0xcd5d7c, 4) = phi((ram, 0xcd5d7c, 4), (ram, 0xcd5d7c, 4)) | (ram, 0xcd5d7c, 4) | (ram, 0xcd5d7c, 4), (ram, 0xcd5d7c, 4) | inferred |
| 38 | 0x5fe858 | (ram, 0xcd5d80, 4) = phi((ram, 0xcd5d80, 4), (ram, 0xcd5d80, 4)) | (ram, 0xcd5d80, 4) | (ram, 0xcd5d80, 4), (ram, 0xcd5d80, 4) | inferred |
| 39 | 0x5fe858 | (ram, 0xcd5dc8, 4) = phi((ram, 0xcd5dc8, 4), (ram, 0xcd5dc8, 4)) | (ram, 0xcd5dc8, 4) | (ram, 0xcd5dc8, 4), (ram, 0xcd5dc8, 4) | inferred |
| 40 | 0x5fe858 | (ram, 0xcd5dd4, 4) = phi((ram, 0xcd5dd4, 4), (ram, 0xcd5dd4, 4)) | (ram, 0xcd5dd4, 4) | (ram, 0xcd5dd4, 4), (ram, 0xcd5dd4, 4) | inferred |
| 41 | 0x5fe858 | (ram, 0xcd6b44, 4) = phi((ram, 0xcd6b44, 4), (ram, 0xcd6b44, 4)) | (ram, 0xcd6b44, 4) | (ram, 0xcd6b44, 4), (ram, 0xcd6b44, 4) | inferred |
| 42 | 0x5fe858 | (ram, 0xcd6b54, 4) = phi((ram, 0xcd6b54, 4), (ram, 0xcd6b54, 4)) | (ram, 0xcd6b54, 4) | (ram, 0xcd6b54, 4), (ram, 0xcd6b54, 4) | inferred |
| 43 | 0x5fe858 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 44 | 0x5fe860 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (ram, 0xcd5d44, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (ram, 0xcd5d44, 4) | inferred |
| 45 | 0x5fe860 | if ((unique, 0x2b00, 1)) goto (ram, 0x5fe87c, 1) |  | (ram, 0x5fe87c, 1), (unique, 0x2b00, 1) | inferred |
| 46 | 0x5fe86c | (register, 0x5000, 4) = float_add((ram, 0xcd5d44, 4), (ram, 0xcd58b8, 4)) | (register, 0x5000, 4) | (ram, 0xcd5d44, 4), (ram, 0xcd58b8, 4) | inferred |
| 47 | 0x5fe870 | (unique, 0x100000d0, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x447a0000, 4)) | (unique, 0x100000d0, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 48 | 0x5fe870 | (register, 0x5000, 4) = cast((unique, 0x100000d0, 4)) | (register, 0x5000, 4) | (unique, 0x100000d0, 4) | inferred |
| 49 | 0x5fe878 | (ram, 0x5fa85c, 8)((const, 0x0, 1)) |  | (ram, 0x5fa85c, 8), (const, 0x0, 1) | inferred |
| 50 | 0x5fe878 | (ram, 0xcd6b68, 1) = indirect((ram, 0xcd6b68, 1), (const, 0xba, 4)) | (ram, 0xcd6b68, 1) | (ram, 0xcd6b68, 1), (const, 0xba, 4) | inferred |
| 51 | 0x5fe878 | (ram, 0x986990, 1) = indirect((ram, 0x986990, 1), (const, 0xba, 4)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (const, 0xba, 4) | inferred |
| 52 | 0x5fe878 | (ram, 0xcd58b0, 4) = indirect((ram, 0xcd58b0, 4), (const, 0xba, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4), (const, 0xba, 4) | inferred |
| 53 | 0x5fe878 | (ram, 0xcd58b8, 4) = indirect((register, 0x5000, 4), (const, 0xba, 4)) | (ram, 0xcd58b8, 4) | (register, 0x5000, 4), (const, 0xba, 4) | inferred |
| 54 | 0x5fe878 | (ram, 0xcd58bc, 4) = indirect((ram, 0xcd58bc, 4), (const, 0xba, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4), (const, 0xba, 4) | inferred |
| 55 | 0x5fe878 | (ram, 0xcd5d44, 4) = indirect((ram, 0xcd5d44, 4), (const, 0xba, 4)) | (ram, 0xcd5d44, 4) | (ram, 0xcd5d44, 4), (const, 0xba, 4) | inferred |
| 56 | 0x5fe878 | (ram, 0xcd5d4c, 4) = indirect((ram, 0xcd5d4c, 4), (const, 0xba, 4)) | (ram, 0xcd5d4c, 4) | (ram, 0xcd5d4c, 4), (const, 0xba, 4) | inferred |
| 57 | 0x5fe878 | (ram, 0xcd5d7c, 4) = indirect((ram, 0xcd5d7c, 4), (const, 0xba, 4)) | (ram, 0xcd5d7c, 4) | (ram, 0xcd5d7c, 4), (const, 0xba, 4) | inferred |
| 58 | 0x5fe878 | (ram, 0xcd5d80, 4) = indirect((ram, 0xcd5d80, 4), (const, 0xba, 4)) | (ram, 0xcd5d80, 4) | (ram, 0xcd5d80, 4), (const, 0xba, 4) | inferred |
| 59 | 0x5fe878 | (ram, 0xcd5dc8, 4) = indirect((ram, 0xcd5dc8, 4), (const, 0xba, 4)) | (ram, 0xcd5dc8, 4) | (ram, 0xcd5dc8, 4), (const, 0xba, 4) | inferred |
| 60 | 0x5fe878 | (ram, 0xcd5dd4, 4) = indirect((ram, 0xcd5dd4, 4), (const, 0xba, 4)) | (ram, 0xcd5dd4, 4) | (ram, 0xcd5dd4, 4), (const, 0xba, 4) | inferred |
| 61 | 0x5fe878 | (ram, 0xcd6b44, 4) = indirect((ram, 0xcd6b44, 4), (const, 0xba, 4)) | (ram, 0xcd6b44, 4) | (ram, 0xcd6b44, 4), (const, 0xba, 4) | inferred |
| 62 | 0x5fe878 | (ram, 0xcd6b54, 4) = indirect((ram, 0xcd6b54, 4), (const, 0xba, 4)) | (ram, 0xcd6b54, 4) | (ram, 0xcd6b54, 4), (const, 0xba, 4) | inferred |
| 63 | 0x5fe878 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xba, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xba, 4) | inferred |
| 64 | 0x5fe87c | (ram, 0xcd6b68, 1) = phi((ram, 0xcd6b68, 1), (ram, 0xcd6b68, 1)) | (ram, 0xcd6b68, 1) | (ram, 0xcd6b68, 1), (ram, 0xcd6b68, 1) | inferred |
| 65 | 0x5fe87c | (ram, 0x986990, 1) = phi((ram, 0x986990, 1), (ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (ram, 0x986990, 1) | inferred |
| 66 | 0x5fe87c | (ram, 0xcd58b0, 4) = phi((ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4) | inferred |
| 67 | 0x5fe87c | (ram, 0xcd58b8, 4) = phi((ram, 0xcd58b8, 4), (ram, 0xcd58b8, 4)) | (ram, 0xcd58b8, 4) | (ram, 0xcd58b8, 4), (ram, 0xcd58b8, 4) | inferred |
| 68 | 0x5fe87c | (ram, 0xcd58bc, 4) = phi((ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4) | inferred |
| 69 | 0x5fe87c | (ram, 0xcd5d44, 4) = phi((ram, 0xcd5d44, 4), (ram, 0xcd5d44, 4)) | (ram, 0xcd5d44, 4) | (ram, 0xcd5d44, 4), (ram, 0xcd5d44, 4) | inferred |
| 70 | 0x5fe87c | (ram, 0xcd5d4c, 4) = phi((ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4)) | (ram, 0xcd5d4c, 4) | (ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4) | inferred |
| 71 | 0x5fe87c | (ram, 0xcd5d7c, 4) = phi((ram, 0xcd5d7c, 4), (ram, 0xcd5d7c, 4)) | (ram, 0xcd5d7c, 4) | (ram, 0xcd5d7c, 4), (ram, 0xcd5d7c, 4) | inferred |
| 72 | 0x5fe87c | (ram, 0xcd5d80, 4) = phi((ram, 0xcd5d80, 4), (ram, 0xcd5d80, 4)) | (ram, 0xcd5d80, 4) | (ram, 0xcd5d80, 4), (ram, 0xcd5d80, 4) | inferred |
| 73 | 0x5fe87c | (ram, 0xcd5dc8, 4) = phi((ram, 0xcd5dc8, 4), (ram, 0xcd5dc8, 4)) | (ram, 0xcd5dc8, 4) | (ram, 0xcd5dc8, 4), (ram, 0xcd5dc8, 4) | inferred |
| 74 | 0x5fe87c | (ram, 0xcd5dd4, 4) = phi((ram, 0xcd5dd4, 4), (ram, 0xcd5dd4, 4)) | (ram, 0xcd5dd4, 4) | (ram, 0xcd5dd4, 4), (ram, 0xcd5dd4, 4) | inferred |
| 75 | 0x5fe87c | (ram, 0xcd6b44, 4) = phi((ram, 0xcd6b44, 4), (ram, 0xcd6b44, 4)) | (ram, 0xcd6b44, 4) | (ram, 0xcd6b44, 4), (ram, 0xcd6b44, 4) | inferred |
| 76 | 0x5fe87c | (ram, 0xcd6b54, 4) = phi((ram, 0xcd6b54, 4), (ram, 0xcd6b54, 4)) | (ram, 0xcd6b54, 4) | (ram, 0xcd6b54, 4), (ram, 0xcd6b54, 4) | inferred |
| 77 | 0x5fe87c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 78 | 0x5fe884 | (register, 0x108, 1) = int_notequal((ram, 0xcd6b68, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0xcd6b68, 1), (const, 0x1, 1) | inferred |
| 79 | 0x5fe88c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 80 | 0x5fe88c | (register, 0x4048, 1) = copy((const, 0x1, 1)) | (register, 0x4048, 1) | (const, 0x1, 1) | inferred |
| 81 | 0x5fe88c | (unique, 0x34700, 1) = copy((const, 0x2, 1)) | (unique, 0x34700, 1) | (const, 0x2, 1) | inferred |
| 82 | 0x5fe8a4 | (unique, 0x2b00, 1) = float_lessequal((ram, 0xcd5d44, 4), (const, 0x3f800000, 4)) | (unique, 0x2b00, 1) | (ram, 0xcd5d44, 4), (const, 0x3f800000, 4) | inferred |
| 83 | 0x5fe8a4 | if ((unique, 0x2b00, 1)) goto (ram, 0x5fe9b4, 1) |  | (ram, 0x5fe9b4, 1), (unique, 0x2b00, 1) | inferred |
| 84 | 0x5fe8b4 | (unique, 0x31500, 1) = int_equal((ram, 0x986990, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x986990, 1), (const, 0x0, 1) | inferred |
| 85 | 0x5fe8b4 | if ((unique, 0x31500, 1)) goto (ram, 0x5fe9b4, 1) |  | (ram, 0x5fe9b4, 1), (unique, 0x31500, 1) | inferred |
| 86 | 0x5fe8bc | (register, 0x100, 1) = float_lessequal((const, 0x447a0000, 4), (ram, 0xcd58b8, 4)) | (register, 0x100, 1) | (const, 0x447a0000, 4), (ram, 0xcd58b8, 4) | inferred |
| 87 | 0x5fe8c0 | if ((register, 0x100, 1)) goto (ram, 0x5fe9b4, 1) |  | (ram, 0x5fe9b4, 1), (register, 0x100, 1) | inferred |
| 88 | 0x5fe8c4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 89 | 0x5fe8c8 | (register, 0x4008, 2) = copy((const, 0x17, 2)) | (register, 0x4008, 2) | (const, 0x17, 2) | inferred |
| 90 | 0x5fe8cc | branch((ram, 0x5fe9ac, 1)) |  | (ram, 0x5fe9ac, 1) | inferred |
| 91 | 0x5fe8cc | (unique, 0x100000cc, 4) = copy((ram, 0xcd5d44, 4)) | (unique, 0x100000cc, 4) | (ram, 0xcd5d44, 4) | inferred |
| 92 | 0x5fe8ec | (register, 0x5000, 4) = float_div((ram, 0xcdc580, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (const, 0x42480000, 4) | inferred |
| 93 | 0x5fe8f0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 94 | 0x5fe8f4 | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 95 | 0x5fe8f8 | (unique, 0x55e00, 4) = int_mult((register, 0x4050, 4), (register, 0x4000, 4)) | (unique, 0x55e00, 4) | (register, 0x4050, 4), (register, 0x4000, 4) | inferred |
| 96 | 0x5fe904 | (unique, 0x23d00, 4) = (register, 0x4050, 4) + (ram, 0xcd6b44, 4) | (unique, 0x23d00, 4) | (register, 0x4050, 4), (ram, 0xcd6b44, 4) | exact |
| 97 | 0x5fe904 | (register, 0x4050, 4) = int_div((unique, 0x55e00, 4), (const, 0xa, 4)) | (register, 0x4050, 4) | (unique, 0x55e00, 4), (const, 0xa, 4) | inferred |
| 98 | 0x5fe90c | branch((ram, 0x5fe9b4, 1)) |  | (ram, 0x5fe9b4, 1) | inferred |
| 99 | 0x5fe918 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (ram, 0xcd5d80, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (ram, 0xcd5d80, 4) | inferred |
| 100 | 0x5fe918 | if ((unique, 0x2b00, 1)) goto (ram, 0x5fe93c, 1) |  | (ram, 0x5fe93c, 1), (unique, 0x2b00, 1) | inferred |
| 101 | 0x5fe924 | (register, 0x5000, 4) = float_sub((ram, 0xcd58b8, 4), (ram, 0xcd5d80, 4)) | (register, 0x5000, 4) | (ram, 0xcd58b8, 4), (ram, 0xcd5d80, 4) | inferred |
| 102 | 0x5fe92c | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 103 | 0x5fe92c | if ((unique, 0x177b00, 1)) goto (ram, 0x5fe930, 1) |  | (ram, 0x5fe930, 1), (unique, 0x177b00, 1) | inferred |
| 104 | 0x5fe92c | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 105 | 0x5fe930 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 106 | 0x5fe934 | (ram, 0x5fa85c, 8)((const, 0x0, 1)) |  | (ram, 0x5fa85c, 8), (const, 0x0, 1) | inferred |
| 107 | 0x5fe934 | (ram, 0xcd6b68, 1) = indirect((ram, 0xcd6b68, 1), (const, 0x253, 4)) | (ram, 0xcd6b68, 1) | (ram, 0xcd6b68, 1), (const, 0x253, 4) | inferred |
| 108 | 0x5fe934 | (ram, 0x986990, 1) = indirect((ram, 0x986990, 1), (const, 0x253, 4)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (const, 0x253, 4) | inferred |
| 109 | 0x5fe934 | (ram, 0xcd58b0, 4) = indirect((ram, 0xcd58b0, 4), (const, 0x253, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4), (const, 0x253, 4) | inferred |
| 110 | 0x5fe934 | (ram, 0xcd58b8, 4) = indirect((register, 0x5000, 4), (const, 0x253, 4)) | (ram, 0xcd58b8, 4) | (register, 0x5000, 4), (const, 0x253, 4) | inferred |
| 111 | 0x5fe934 | (ram, 0xcd58bc, 4) = indirect((ram, 0xcd58bc, 4), (const, 0x253, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4), (const, 0x253, 4) | inferred |
| 112 | 0x5fe934 | (ram, 0xcd5d44, 4) = indirect((ram, 0xcd5d44, 4), (const, 0x253, 4)) | (ram, 0xcd5d44, 4) | (ram, 0xcd5d44, 4), (const, 0x253, 4) | inferred |
| 113 | 0x5fe934 | (ram, 0xcd5d4c, 4) = indirect((ram, 0xcd5d4c, 4), (const, 0x253, 4)) | (ram, 0xcd5d4c, 4) | (ram, 0xcd5d4c, 4), (const, 0x253, 4) | inferred |
| 114 | 0x5fe934 | (ram, 0xcd5d7c, 4) = indirect((ram, 0xcd5d7c, 4), (const, 0x253, 4)) | (ram, 0xcd5d7c, 4) | (ram, 0xcd5d7c, 4), (const, 0x253, 4) | inferred |
| 115 | 0x5fe934 | (ram, 0xcd5d80, 4) = indirect((ram, 0xcd5d80, 4), (const, 0x253, 4)) | (ram, 0xcd5d80, 4) | (ram, 0xcd5d80, 4), (const, 0x253, 4) | inferred |
| 116 | 0x5fe934 | (ram, 0xcd5dc8, 4) = indirect((ram, 0xcd5dc8, 4), (const, 0x253, 4)) | (ram, 0xcd5dc8, 4) | (ram, 0xcd5dc8, 4), (const, 0x253, 4) | inferred |
| 117 | 0x5fe934 | (ram, 0xcd5dd4, 4) = indirect((ram, 0xcd5dd4, 4), (const, 0x253, 4)) | (ram, 0xcd5dd4, 4) | (ram, 0xcd5dd4, 4), (const, 0x253, 4) | inferred |
| 118 | 0x5fe934 | (ram, 0xcd6b44, 4) = indirect((ram, 0xcd6b44, 4), (const, 0x253, 4)) | (ram, 0xcd6b44, 4) | (ram, 0xcd6b44, 4), (const, 0x253, 4) | inferred |
| 119 | 0x5fe934 | (ram, 0xcd6b54, 4) = indirect((ram, 0xcd6b54, 4), (const, 0x253, 4)) | (ram, 0xcd6b54, 4) | (ram, 0xcd6b54, 4), (const, 0x253, 4) | inferred |
| 120 | 0x5fe934 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x253, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x253, 4) | inferred |
| 121 | 0x5fe93c | (ram, 0x986990, 1) = phi((ram, 0x986990, 1), (ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (ram, 0x986990, 1) | inferred |
| 122 | 0x5fe93c | (ram, 0xcd58b0, 4) = phi((ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4) | inferred |
| 123 | 0x5fe93c | (ram, 0xcd58b8, 4) = phi((ram, 0xcd58b8, 4), (ram, 0xcd58b8, 4)) | (ram, 0xcd58b8, 4) | (ram, 0xcd58b8, 4), (ram, 0xcd58b8, 4) | inferred |
| 124 | 0x5fe93c | (ram, 0xcd58bc, 4) = phi((ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4) | inferred |
| 125 | 0x5fe93c | (ram, 0xcd5d44, 4) = phi((ram, 0xcd5d44, 4), (ram, 0xcd5d44, 4)) | (ram, 0xcd5d44, 4) | (ram, 0xcd5d44, 4), (ram, 0xcd5d44, 4) | inferred |
| 126 | 0x5fe93c | (ram, 0xcd5d4c, 4) = phi((ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4)) | (ram, 0xcd5d4c, 4) | (ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4) | inferred |
| 127 | 0x5fe93c | (ram, 0xcd5d7c, 4) = phi((ram, 0xcd5d7c, 4), (ram, 0xcd5d7c, 4)) | (ram, 0xcd5d7c, 4) | (ram, 0xcd5d7c, 4), (ram, 0xcd5d7c, 4) | inferred |
| 128 | 0x5fe93c | (ram, 0xcd5d80, 4) = phi((ram, 0xcd5d80, 4), (ram, 0xcd5d80, 4)) | (ram, 0xcd5d80, 4) | (ram, 0xcd5d80, 4), (ram, 0xcd5d80, 4) | inferred |
| 129 | 0x5fe93c | (ram, 0xcd5dc8, 4) = phi((ram, 0xcd5dc8, 4), (ram, 0xcd5dc8, 4)) | (ram, 0xcd5dc8, 4) | (ram, 0xcd5dc8, 4), (ram, 0xcd5dc8, 4) | inferred |
| 130 | 0x5fe93c | (ram, 0xcd5dd4, 4) = phi((ram, 0xcd5dd4, 4), (ram, 0xcd5dd4, 4)) | (ram, 0xcd5dd4, 4) | (ram, 0xcd5dd4, 4), (ram, 0xcd5dd4, 4) | inferred |
| 131 | 0x5fe93c | (ram, 0xcd6b44, 4) = phi((ram, 0xcd6b44, 4), (ram, 0xcd6b44, 4)) | (ram, 0xcd6b44, 4) | (ram, 0xcd6b44, 4), (ram, 0xcd6b44, 4) | inferred |
| 132 | 0x5fe93c | (ram, 0xcd6b54, 4) = phi((ram, 0xcd6b54, 4), (ram, 0xcd6b54, 4)) | (ram, 0xcd6b54, 4) | (ram, 0xcd6b54, 4), (ram, 0xcd6b54, 4) | inferred |
| 133 | 0x5fe93c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 134 | 0x5fe94c | (ram, 0xcd6b68, 1) = copy((const, 0x3, 1)) | (ram, 0xcd6b68, 1) | (const, 0x3, 1) | inferred |
| 135 | 0x5fe950 | (unique, 0x2b00, 1) = float_lessequal((ram, 0xcd5d80, 4), (const, 0x3f800000, 4)) | (unique, 0x2b00, 1) | (ram, 0xcd5d80, 4), (const, 0x3f800000, 4) | inferred |
| 136 | 0x5fe950 | if ((unique, 0x2b00, 1)) goto (ram, 0x5fe9b4, 1) |  | (ram, 0x5fe9b4, 1), (unique, 0x2b00, 1) | inferred |
| 137 | 0x5fe960 | (unique, 0x31500, 1) = int_equal((ram, 0x986990, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x986990, 1), (const, 0x0, 1) | inferred |
| 138 | 0x5fe960 | if ((unique, 0x31500, 1)) goto (ram, 0x5fe9b4, 1) |  | (ram, 0x5fe9b4, 1), (unique, 0x31500, 1) | inferred |
| 139 | 0x5fe968 | (register, 0x100, 1) = float_lessequal((const, 0x447a0000, 4), (ram, 0xcd58b8, 4)) | (register, 0x100, 1) | (const, 0x447a0000, 4), (ram, 0xcd58b8, 4) | inferred |
| 140 | 0x5fe96c | if ((register, 0x100, 1)) goto (ram, 0x5fe9b4, 1) |  | (ram, 0x5fe9b4, 1), (register, 0x100, 1) | inferred |
| 141 | 0x5fe970 | (register, 0x4008, 2) = copy((const, 0x17, 2)) | (register, 0x4008, 2) | (const, 0x17, 2) | inferred |
| 142 | 0x5fe974 | branch((ram, 0x5fe9a8, 1)) |  | (ram, 0x5fe9a8, 1) | inferred |
| 143 | 0x5fe974 | (unique, 0x100000c4, 4) = copy((ram, 0xcd5d80, 4)) | (unique, 0x100000c4, 4) | (ram, 0xcd5d80, 4) | inferred |
| 144 | 0x5fe984 | (unique, 0x2b00, 1) = float_lessequal((ram, 0xcd5d7c, 4), (const, 0x3f800000, 4)) | (unique, 0x2b00, 1) | (ram, 0xcd5d7c, 4), (const, 0x3f800000, 4) | inferred |
| 145 | 0x5fe984 | if ((unique, 0x2b00, 1)) goto (ram, 0x5fe9b4, 1) |  | (ram, 0x5fe9b4, 1), (unique, 0x2b00, 1) | inferred |
| 146 | 0x5fe994 | (unique, 0x31500, 1) = int_equal((ram, 0x986990, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x986990, 1), (const, 0x0, 1) | inferred |
| 147 | 0x5fe994 | if ((unique, 0x31500, 1)) goto (ram, 0x5fe9b4, 1) |  | (ram, 0x5fe9b4, 1), (unique, 0x31500, 1) | inferred |
| 148 | 0x5fe99c | (register, 0x100, 1) = float_lessequal((const, 0x447a0000, 4), (ram, 0xcd58b0, 4)) | (register, 0x100, 1) | (const, 0x447a0000, 4), (ram, 0xcd58b0, 4) | inferred |
| 149 | 0x5fe9a0 | if ((register, 0x100, 1)) goto (ram, 0x5fe9b4, 1) |  | (ram, 0x5fe9b4, 1), (register, 0x100, 1) | inferred |
| 150 | 0x5fe9a4 | (register, 0x4008, 2) = copy((const, 0x15, 2)) | (register, 0x4008, 2) | (const, 0x15, 2) | inferred |
| 151 | 0x5fe9a4 | (unique, 0x100000c8, 4) = copy((ram, 0xcd5d7c, 4)) | (unique, 0x100000c8, 4) | (ram, 0xcd5d7c, 4) | inferred |
| 152 | 0x5fe9a8 | (register, 0x5000, 4) = phi((unique, 0x100000c8, 4), (unique, 0x100000c4, 4)) | (register, 0x5000, 4) | (unique, 0x100000c8, 4), (unique, 0x100000c4, 4) | inferred |
| 153 | 0x5fe9a8 | (register, 0x4008, 2) = phi((register, 0x4008, 2), (register, 0x4008, 2)) | (register, 0x4008, 2) | (register, 0x4008, 2), (register, 0x4008, 2) | inferred |
| 154 | 0x5fe9a8 | (ram, 0xcd6b68, 1) = phi((register, 0x4048, 1), (ram, 0xcd6b68, 1)) | (ram, 0xcd6b68, 1) | (register, 0x4048, 1), (ram, 0xcd6b68, 1) | inferred |
| 155 | 0x5fe9a8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 156 | 0x5fe9a8 | (ram, 0x986990, 1) = phi((ram, 0x986990, 1), (ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (ram, 0x986990, 1) | inferred |
| 157 | 0x5fe9a8 | (ram, 0xcd58b0, 4) = phi((ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4) | inferred |
| 158 | 0x5fe9a8 | (ram, 0xcd58b8, 4) = phi((ram, 0xcd58b8, 4), (ram, 0xcd58b8, 4)) | (ram, 0xcd58b8, 4) | (ram, 0xcd58b8, 4), (ram, 0xcd58b8, 4) | inferred |
| 159 | 0x5fe9a8 | (ram, 0xcd58bc, 4) = phi((ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4) | inferred |
| 160 | 0x5fe9a8 | (ram, 0xcd5d44, 4) = phi((ram, 0xcd5d44, 4), (ram, 0xcd5d44, 4)) | (ram, 0xcd5d44, 4) | (ram, 0xcd5d44, 4), (ram, 0xcd5d44, 4) | inferred |
| 161 | 0x5fe9a8 | (ram, 0xcd5d4c, 4) = phi((ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4)) | (ram, 0xcd5d4c, 4) | (ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4) | inferred |
| 162 | 0x5fe9a8 | (ram, 0xcd5d7c, 4) = phi((ram, 0xcd5d7c, 4), (ram, 0xcd5d7c, 4)) | (ram, 0xcd5d7c, 4) | (ram, 0xcd5d7c, 4), (ram, 0xcd5d7c, 4) | inferred |
| 163 | 0x5fe9a8 | (ram, 0xcd5d80, 4) = phi((ram, 0xcd5d80, 4), (ram, 0xcd5d80, 4)) | (ram, 0xcd5d80, 4) | (ram, 0xcd5d80, 4), (ram, 0xcd5d80, 4) | inferred |
| 164 | 0x5fe9a8 | (ram, 0xcd5dc8, 4) = phi((ram, 0xcd5dc8, 4), (ram, 0xcd5dc8, 4)) | (ram, 0xcd5dc8, 4) | (ram, 0xcd5dc8, 4), (ram, 0xcd5dc8, 4) | inferred |
| 165 | 0x5fe9a8 | (ram, 0xcd5dd4, 4) = phi((ram, 0xcd5dd4, 4), (ram, 0xcd5dd4, 4)) | (ram, 0xcd5dd4, 4) | (ram, 0xcd5dd4, 4), (ram, 0xcd5dd4, 4) | inferred |
| 166 | 0x5fe9a8 | (ram, 0xcd6b44, 4) = phi((ram, 0xcd6b44, 4), (ram, 0xcd6b44, 4)) | (ram, 0xcd6b44, 4) | (ram, 0xcd6b44, 4), (ram, 0xcd6b44, 4) | inferred |
| 167 | 0x5fe9a8 | (ram, 0xcd6b54, 4) = phi((ram, 0xcd6b54, 4), (ram, 0xcd6b54, 4)) | (ram, 0xcd6b54, 4) | (ram, 0xcd6b54, 4), (ram, 0xcd6b54, 4) | inferred |
| 168 | 0x5fe9a8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 169 | 0x5fe9ac | (register, 0x5000, 4) = phi((unique, 0x100000cc, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x100000cc, 4), (register, 0x5000, 4) | inferred |
| 170 | 0x5fe9ac | (register, 0x4008, 2) = phi((register, 0x4008, 2), (register, 0x4008, 2)) | (register, 0x4008, 2) | (register, 0x4008, 2), (register, 0x4008, 2) | inferred |
| 171 | 0x5fe9ac | (ram, 0xcd6b68, 1) = phi((unique, 0x34700, 1), (ram, 0xcd6b68, 1)) | (ram, 0xcd6b68, 1) | (unique, 0x34700, 1), (ram, 0xcd6b68, 1) | inferred |
| 172 | 0x5fe9ac | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 173 | 0x5fe9ac | (ram, 0x986990, 1) = phi((ram, 0x986990, 1), (ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (ram, 0x986990, 1) | inferred |
| 174 | 0x5fe9ac | (ram, 0xcd58b0, 4) = phi((ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4) | inferred |
| 175 | 0x5fe9ac | (ram, 0xcd58b8, 4) = phi((ram, 0xcd58b8, 4), (ram, 0xcd58b8, 4)) | (ram, 0xcd58b8, 4) | (ram, 0xcd58b8, 4), (ram, 0xcd58b8, 4) | inferred |
| 176 | 0x5fe9ac | (ram, 0xcd58bc, 4) = phi((ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4) | inferred |
| 177 | 0x5fe9ac | (ram, 0xcd5d44, 4) = phi((ram, 0xcd5d44, 4), (ram, 0xcd5d44, 4)) | (ram, 0xcd5d44, 4) | (ram, 0xcd5d44, 4), (ram, 0xcd5d44, 4) | inferred |
| 178 | 0x5fe9ac | (ram, 0xcd5d4c, 4) = phi((ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4)) | (ram, 0xcd5d4c, 4) | (ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4) | inferred |
| 179 | 0x5fe9ac | (ram, 0xcd5d7c, 4) = phi((ram, 0xcd5d7c, 4), (ram, 0xcd5d7c, 4)) | (ram, 0xcd5d7c, 4) | (ram, 0xcd5d7c, 4), (ram, 0xcd5d7c, 4) | inferred |
| 180 | 0x5fe9ac | (ram, 0xcd5d80, 4) = phi((ram, 0xcd5d80, 4), (ram, 0xcd5d80, 4)) | (ram, 0xcd5d80, 4) | (ram, 0xcd5d80, 4), (ram, 0xcd5d80, 4) | inferred |
| 181 | 0x5fe9ac | (ram, 0xcd5dc8, 4) = phi((ram, 0xcd5dc8, 4), (ram, 0xcd5dc8, 4)) | (ram, 0xcd5dc8, 4) | (ram, 0xcd5dc8, 4), (ram, 0xcd5dc8, 4) | inferred |
| 182 | 0x5fe9ac | (ram, 0xcd5dd4, 4) = phi((ram, 0xcd5dd4, 4), (ram, 0xcd5dd4, 4)) | (ram, 0xcd5dd4, 4) | (ram, 0xcd5dd4, 4), (ram, 0xcd5dd4, 4) | inferred |
| 183 | 0x5fe9ac | (ram, 0xcd6b44, 4) = phi((ram, 0xcd6b44, 4), (ram, 0xcd6b44, 4)) | (ram, 0xcd6b44, 4) | (ram, 0xcd6b44, 4), (ram, 0xcd6b44, 4) | inferred |
| 184 | 0x5fe9ac | (ram, 0xcd6b54, 4) = phi((ram, 0xcd6b54, 4), (ram, 0xcd6b54, 4)) | (ram, 0xcd6b54, 4) | (ram, 0xcd6b54, 4), (ram, 0xcd6b54, 4) | inferred |
| 185 | 0x5fe9ac | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 186 | 0x5fe9b0 | (ram, 0x330ab0, 8)((register, 0x4000, 1), (register, 0x4008, 2), (register, 0x5000, 4), (const, 0x447a0000, 4)) |  | (ram, 0x330ab0, 8), (register, 0x4000, 1), (register, 0x4008, 2), (... | inferred |
| 187 | 0x5fe9b0 | (ram, 0xcd6b68, 1) = indirect((ram, 0xcd6b68, 1), (const, 0x111, 4)) | (ram, 0xcd6b68, 1) | (ram, 0xcd6b68, 1), (const, 0x111, 4) | inferred |
| 188 | 0x5fe9b0 | (ram, 0x986990, 1) = indirect((ram, 0x986990, 1), (const, 0x111, 4)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (const, 0x111, 4) | inferred |
| 189 | 0x5fe9b0 | (ram, 0xcd58b0, 4) = indirect((ram, 0xcd58b0, 4), (const, 0x111, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4), (const, 0x111, 4) | inferred |
| 190 | 0x5fe9b0 | (ram, 0xcd58b8, 4) = indirect((ram, 0xcd58b8, 4), (const, 0x111, 4)) | (ram, 0xcd58b8, 4) | (ram, 0xcd58b8, 4), (const, 0x111, 4) | inferred |
| 191 | 0x5fe9b0 | (ram, 0xcd58bc, 4) = indirect((ram, 0xcd58bc, 4), (const, 0x111, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4), (const, 0x111, 4) | inferred |
| 192 | 0x5fe9b0 | (ram, 0xcd5d44, 4) = indirect((ram, 0xcd5d44, 4), (const, 0x111, 4)) | (ram, 0xcd5d44, 4) | (ram, 0xcd5d44, 4), (const, 0x111, 4) | inferred |
| 193 | 0x5fe9b0 | (ram, 0xcd5d4c, 4) = indirect((ram, 0xcd5d4c, 4), (const, 0x111, 4)) | (ram, 0xcd5d4c, 4) | (ram, 0xcd5d4c, 4), (const, 0x111, 4) | inferred |
| 194 | 0x5fe9b0 | (ram, 0xcd5d7c, 4) = indirect((ram, 0xcd5d7c, 4), (const, 0x111, 4)) | (ram, 0xcd5d7c, 4) | (ram, 0xcd5d7c, 4), (const, 0x111, 4) | inferred |
| 195 | 0x5fe9b0 | (ram, 0xcd5d80, 4) = indirect((ram, 0xcd5d80, 4), (const, 0x111, 4)) | (ram, 0xcd5d80, 4) | (ram, 0xcd5d80, 4), (const, 0x111, 4) | inferred |
| 196 | 0x5fe9b0 | (ram, 0xcd5dc8, 4) = indirect((ram, 0xcd5dc8, 4), (const, 0x111, 4)) | (ram, 0xcd5dc8, 4) | (ram, 0xcd5dc8, 4), (const, 0x111, 4) | inferred |
| 197 | 0x5fe9b0 | (ram, 0xcd5dd4, 4) = indirect((ram, 0xcd5dd4, 4), (const, 0x111, 4)) | (ram, 0xcd5dd4, 4) | (ram, 0xcd5dd4, 4), (const, 0x111, 4) | inferred |
| 198 | 0x5fe9b0 | (ram, 0xcd6b44, 4) = indirect((ram, 0xcd6b44, 4), (const, 0x111, 4)) | (ram, 0xcd6b44, 4) | (ram, 0xcd6b44, 4), (const, 0x111, 4) | inferred |
| 199 | 0x5fe9b0 | (ram, 0xcd6b54, 4) = indirect((ram, 0xcd6b54, 4), (const, 0x111, 4)) | (ram, 0xcd6b54, 4) | (ram, 0xcd6b54, 4), (const, 0x111, 4) | inferred |
| 200 | 0x5fe9b0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x111, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x111, 4) | inferred |
| 201 | 0x5fe9b4 | (ram, 0xcd6b68, 1) = phi((unique, 0x34700, 1), (unique, 0x34700, 1), (unique, 0x34700, 1), (ram, 0xcd6b68, 1), (register, 0x4048, 1), (register, 0x4048, 1), (register, 0x4048, 1), (ram, 0xcd6b68, 1), (ram, 0xcd6b68, 1), (ram, 0xcd6b68, 1), (ram, 0xcd6b68, 1)) | (ram, 0xcd6b68, 1) | (unique, 0x34700, 1), (unique, 0x34700, 1), (unique, 0x34700, 1), (... | inferred |
| 202 | 0x5fe9b4 | (ram, 0x986990, 1) = phi((ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0... | inferred |
| 203 | 0x5fe9b4 | (ram, 0xcd58b0, 4) = phi((ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0... | inferred |
| 204 | 0x5fe9b4 | (ram, 0xcd58b8, 4) = phi((ram, 0xcd58b8, 4), (ram, 0xcd58b8, 4), (ram, 0xcd58b8, 4), (ram, 0xcd58b8, 4), (ram, 0xcd58b8, 4), (ram, 0xcd58b8, 4), (ram, 0xcd58b8, 4), (ram, 0xcd58b8, 4), (ram, 0xcd58b8, 4), (ram, 0xcd58b8, 4), (ram, 0xcd58b8, 4)) | (ram, 0xcd58b8, 4) | (ram, 0xcd58b8, 4), (ram, 0xcd58b8, 4), (ram, 0xcd58b8, 4), (ram, 0... | inferred |
| 205 | 0x5fe9b4 | (ram, 0xcd58bc, 4) = phi((ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4), (ram, 0... | inferred |
| 206 | 0x5fe9b4 | (ram, 0xcd5d44, 4) = phi((ram, 0xcd5d44, 4), (ram, 0xcd5d44, 4), (ram, 0xcd5d44, 4), (ram, 0xcd5d44, 4), (ram, 0xcd5d44, 4), (ram, 0xcd5d44, 4), (ram, 0xcd5d44, 4), (ram, 0xcd5d44, 4), (ram, 0xcd5d44, 4), (ram, 0xcd5d44, 4), (ram, 0xcd5d44, 4)) | (ram, 0xcd5d44, 4) | (ram, 0xcd5d44, 4), (ram, 0xcd5d44, 4), (ram, 0xcd5d44, 4), (ram, 0... | inferred |
| 207 | 0x5fe9b4 | (ram, 0xcd5d4c, 4) = phi((ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4)) | (ram, 0xcd5d4c, 4) | (ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4), (ram, 0... | inferred |
| 208 | 0x5fe9b4 | (ram, 0xcd5d7c, 4) = phi((ram, 0xcd5d7c, 4), (ram, 0xcd5d7c, 4), (ram, 0xcd5d7c, 4), (ram, 0xcd5d7c, 4), (ram, 0xcd5d7c, 4), (ram, 0xcd5d7c, 4), (ram, 0xcd5d7c, 4), (ram, 0xcd5d7c, 4), (ram, 0xcd5d7c, 4), (ram, 0xcd5d7c, 4), (ram, 0xcd5d7c, 4)) | (ram, 0xcd5d7c, 4) | (ram, 0xcd5d7c, 4), (ram, 0xcd5d7c, 4), (ram, 0xcd5d7c, 4), (ram, 0... | inferred |
| 209 | 0x5fe9b4 | (ram, 0xcd5d80, 4) = phi((ram, 0xcd5d80, 4), (ram, 0xcd5d80, 4), (ram, 0xcd5d80, 4), (ram, 0xcd5d80, 4), (ram, 0xcd5d80, 4), (ram, 0xcd5d80, 4), (ram, 0xcd5d80, 4), (ram, 0xcd5d80, 4), (ram, 0xcd5d80, 4), (ram, 0xcd5d80, 4), (ram, 0xcd5d80, 4)) | (ram, 0xcd5d80, 4) | (ram, 0xcd5d80, 4), (ram, 0xcd5d80, 4), (ram, 0xcd5d80, 4), (ram, 0... | inferred |
| 210 | 0x5fe9b4 | (ram, 0xcd5dc8, 4) = phi((ram, 0xcd5dc8, 4), (ram, 0xcd5dc8, 4), (ram, 0xcd5dc8, 4), (ram, 0xcd5dc8, 4), (ram, 0xcd5dc8, 4), (ram, 0xcd5dc8, 4), (ram, 0xcd5dc8, 4), (ram, 0xcd5dc8, 4), (ram, 0xcd5dc8, 4), (ram, 0xcd5dc8, 4), (ram, 0xcd5dc8, 4)) | (ram, 0xcd5dc8, 4) | (ram, 0xcd5dc8, 4), (ram, 0xcd5dc8, 4), (ram, 0xcd5dc8, 4), (ram, 0... | inferred |
| 211 | 0x5fe9b4 | (ram, 0xcd5dd4, 4) = phi((ram, 0xcd5dd4, 4), (ram, 0xcd5dd4, 4), (ram, 0xcd5dd4, 4), (ram, 0xcd5dd4, 4), (ram, 0xcd5dd4, 4), (ram, 0xcd5dd4, 4), (ram, 0xcd5dd4, 4), (ram, 0xcd5dd4, 4), (ram, 0xcd5dd4, 4), (ram, 0xcd5dd4, 4), (ram, 0xcd5dd4, 4)) | (ram, 0xcd5dd4, 4) | (ram, 0xcd5dd4, 4), (ram, 0xcd5dd4, 4), (ram, 0xcd5dd4, 4), (ram, 0... | inferred |
| 212 | 0x5fe9b4 | (ram, 0xcd6b44, 4) = phi((ram, 0xcd6b44, 4), (ram, 0xcd6b44, 4), (ram, 0xcd6b44, 4), (ram, 0xcd6b44, 4), (ram, 0xcd6b44, 4), (ram, 0xcd6b44, 4), (ram, 0xcd6b44, 4), (ram, 0xcd6b44, 4), (ram, 0xcd6b44, 4), (ram, 0xcd6b44, 4), (unique, 0x23d00, 4)) | (ram, 0xcd6b44, 4) | (ram, 0xcd6b44, 4), (ram, 0xcd6b44, 4), (ram, 0xcd6b44, 4), (ram, 0... | inferred |
| 213 | 0x5fe9b4 | (ram, 0xcd6b54, 4) = phi((ram, 0xcd6b54, 4), (ram, 0xcd6b54, 4), (ram, 0xcd6b54, 4), (ram, 0xcd6b54, 4), (ram, 0xcd6b54, 4), (ram, 0xcd6b54, 4), (ram, 0xcd6b54, 4), (ram, 0xcd6b54, 4), (ram, 0xcd6b54, 4), (ram, 0xcd6b54, 4), (ram, 0xcd6b54, 4)) | (ram, 0xcd6b54, 4) | (ram, 0xcd6b54, 4), (ram, 0xcd6b54, 4), (ram, 0xcd6b54, 4), (ram, 0... | inferred |
| 214 | 0x5fe9b4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 215 | 0x5fe9c4 | (register, 0x5000, 4) = float_mult((ram, 0xcd5dd4, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (ram, 0xcd5dd4, 4), (const, 0x447a0000, 4) | inferred |
| 216 | 0x5fe9c8 | (unique, 0x2b9700, 8) = int_zext((ram, 0xcd6b54, 4)) | (unique, 0x2b9700, 8) | (ram, 0xcd6b54, 4) | inferred |
| 217 | 0x5fe9c8 | (register, 0x5020, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5020, 4) | (unique, 0x2b9700, 8) | inferred |
| 218 | 0x5fe9cc | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 219 | 0x5fe9d0 | if ((register, 0x100, 1)) goto (ram, 0x5fea50, 1) |  | (ram, 0x5fea50, 1), (register, 0x100, 1) | inferred |
| 220 | 0x5fe9dc | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (ram, 0xcd5d4c, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (ram, 0xcd5d4c, 4) | inferred |
| 221 | 0x5fe9dc | if ((unique, 0x2b00, 1)) goto (ram, 0x5fea04, 1) |  | (ram, 0x5fea04, 1), (unique, 0x2b00, 1) | inferred |
| 222 | 0x5fe9f0 | (register, 0x5000, 4) = float_add((ram, 0xcd5d4c, 4), (ram, 0xcd58bc, 4)) | (register, 0x5000, 4) | (ram, 0xcd5d4c, 4), (ram, 0xcd58bc, 4) | inferred |
| 223 | 0x5fe9f4 | (unique, 0x100000d4, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x447a0000, 4)) | (unique, 0x100000d4, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 224 | 0x5fe9f4 | (register, 0x5000, 4) = cast((unique, 0x100000d4, 4)) | (register, 0x5000, 4) | (unique, 0x100000d4, 4) | inferred |
| 225 | 0x5fe9fc | (ram, 0x5fa85c, 8)((const, 0x0, 1)) |  | (ram, 0x5fa85c, 8), (const, 0x0, 1) | inferred |
| 226 | 0x5fe9fc | (ram, 0xcd6b68, 1) = indirect((ram, 0xcd6b68, 1), (const, 0x161, 4)) | (ram, 0xcd6b68, 1) | (ram, 0xcd6b68, 1), (const, 0x161, 4) | inferred |
| 227 | 0x5fe9fc | (ram, 0x986990, 1) = indirect((ram, 0x986990, 1), (const, 0x161, 4)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (const, 0x161, 4) | inferred |
| 228 | 0x5fe9fc | (ram, 0xcd58b0, 4) = indirect((ram, 0xcd58b0, 4), (const, 0x161, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4), (const, 0x161, 4) | inferred |
| 229 | 0x5fe9fc | (ram, 0xcd58b8, 4) = indirect((ram, 0xcd58b8, 4), (const, 0x161, 4)) | (ram, 0xcd58b8, 4) | (ram, 0xcd58b8, 4), (const, 0x161, 4) | inferred |
| 230 | 0x5fe9fc | (ram, 0xcd58bc, 4) = indirect((register, 0x5000, 4), (const, 0x161, 4)) | (ram, 0xcd58bc, 4) | (register, 0x5000, 4), (const, 0x161, 4) | inferred |
| 231 | 0x5fe9fc | (ram, 0xcd5d44, 4) = indirect((ram, 0xcd5d44, 4), (const, 0x161, 4)) | (ram, 0xcd5d44, 4) | (ram, 0xcd5d44, 4), (const, 0x161, 4) | inferred |
| 232 | 0x5fe9fc | (ram, 0xcd5d4c, 4) = indirect((ram, 0xcd5d4c, 4), (const, 0x161, 4)) | (ram, 0xcd5d4c, 4) | (ram, 0xcd5d4c, 4), (const, 0x161, 4) | inferred |
| 233 | 0x5fe9fc | (ram, 0xcd5d7c, 4) = indirect((ram, 0xcd5d7c, 4), (const, 0x161, 4)) | (ram, 0xcd5d7c, 4) | (ram, 0xcd5d7c, 4), (const, 0x161, 4) | inferred |
| 234 | 0x5fe9fc | (ram, 0xcd5d80, 4) = indirect((ram, 0xcd5d80, 4), (const, 0x161, 4)) | (ram, 0xcd5d80, 4) | (ram, 0xcd5d80, 4), (const, 0x161, 4) | inferred |
| 235 | 0x5fe9fc | (ram, 0xcd5dc8, 4) = indirect((ram, 0xcd5dc8, 4), (const, 0x161, 4)) | (ram, 0xcd5dc8, 4) | (ram, 0xcd5dc8, 4), (const, 0x161, 4) | inferred |
| 236 | 0x5fe9fc | (ram, 0xcd5dd4, 4) = indirect((ram, 0xcd5dd4, 4), (const, 0x161, 4)) | (ram, 0xcd5dd4, 4) | (ram, 0xcd5dd4, 4), (const, 0x161, 4) | inferred |
| 237 | 0x5fe9fc | (ram, 0xcd6b44, 4) = indirect((ram, 0xcd6b44, 4), (const, 0x161, 4)) | (ram, 0xcd6b44, 4) | (ram, 0xcd6b44, 4), (const, 0x161, 4) | inferred |
| 238 | 0x5fe9fc | (ram, 0xcd6b54, 4) = indirect((ram, 0xcd6b54, 4), (const, 0x161, 4)) | (ram, 0xcd6b54, 4) | (ram, 0xcd6b54, 4), (const, 0x161, 4) | inferred |
| 239 | 0x5fe9fc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x161, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x161, 4) | inferred |
| 240 | 0x5fea04 | (ram, 0xcd6b68, 1) = phi((ram, 0xcd6b68, 1), (ram, 0xcd6b68, 1)) | (ram, 0xcd6b68, 1) | (ram, 0xcd6b68, 1), (ram, 0xcd6b68, 1) | inferred |
| 241 | 0x5fea04 | (ram, 0x986990, 1) = phi((ram, 0x986990, 1), (ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (ram, 0x986990, 1) | inferred |
| 242 | 0x5fea04 | (ram, 0xcd58b0, 4) = phi((ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4) | inferred |
| 243 | 0x5fea04 | (ram, 0xcd58b8, 4) = phi((ram, 0xcd58b8, 4), (ram, 0xcd58b8, 4)) | (ram, 0xcd58b8, 4) | (ram, 0xcd58b8, 4), (ram, 0xcd58b8, 4) | inferred |
| 244 | 0x5fea04 | (ram, 0xcd58bc, 4) = phi((ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4) | inferred |
| 245 | 0x5fea04 | (ram, 0xcd5d44, 4) = phi((ram, 0xcd5d44, 4), (ram, 0xcd5d44, 4)) | (ram, 0xcd5d44, 4) | (ram, 0xcd5d44, 4), (ram, 0xcd5d44, 4) | inferred |
| 246 | 0x5fea04 | (ram, 0xcd5d4c, 4) = phi((ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4)) | (ram, 0xcd5d4c, 4) | (ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4) | inferred |
| 247 | 0x5fea04 | (ram, 0xcd5d7c, 4) = phi((ram, 0xcd5d7c, 4), (ram, 0xcd5d7c, 4)) | (ram, 0xcd5d7c, 4) | (ram, 0xcd5d7c, 4), (ram, 0xcd5d7c, 4) | inferred |
| 248 | 0x5fea04 | (ram, 0xcd5d80, 4) = phi((ram, 0xcd5d80, 4), (ram, 0xcd5d80, 4)) | (ram, 0xcd5d80, 4) | (ram, 0xcd5d80, 4), (ram, 0xcd5d80, 4) | inferred |
| 249 | 0x5fea04 | (ram, 0xcd5dc8, 4) = phi((ram, 0xcd5dc8, 4), (ram, 0xcd5dc8, 4)) | (ram, 0xcd5dc8, 4) | (ram, 0xcd5dc8, 4), (ram, 0xcd5dc8, 4) | inferred |
| 250 | 0x5fea04 | (ram, 0xcd5dd4, 4) = phi((ram, 0xcd5dd4, 4), (ram, 0xcd5dd4, 4)) | (ram, 0xcd5dd4, 4) | (ram, 0xcd5dd4, 4), (ram, 0xcd5dd4, 4) | inferred |
| 251 | 0x5fea04 | (ram, 0xcd6b44, 4) = phi((ram, 0xcd6b44, 4), (ram, 0xcd6b44, 4)) | (ram, 0xcd6b44, 4) | (ram, 0xcd6b44, 4), (ram, 0xcd6b44, 4) | inferred |
| 252 | 0x5fea04 | (ram, 0xcd6b54, 4) = phi((ram, 0xcd6b54, 4), (ram, 0xcd6b54, 4)) | (ram, 0xcd6b54, 4) | (ram, 0xcd6b54, 4), (ram, 0xcd6b54, 4) | inferred |
| 253 | 0x5fea04 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 254 | 0x5fea0c | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 255 | 0x5fea10 | (unique, 0x2b00, 1) = float_less((const, 0x3f800000, 4), (ram, 0xcd5d4c, 4)) | (unique, 0x2b00, 1) | (const, 0x3f800000, 4), (ram, 0xcd5d4c, 4) | inferred |
| 256 | 0x5fea10 | if ((unique, 0x2b00, 1)) goto (ram, 0x5fea74, 1) |  | (ram, 0x5fea74, 1), (unique, 0x2b00, 1) | inferred |
| 257 | 0x5fea20 | (unique, 0x31500, 1) = int_notequal((ram, 0x986990, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x986990, 1), (const, 0x0, 1) | inferred |
| 258 | 0x5fea20 | if ((unique, 0x31500, 1)) goto (ram, 0x5fea74, 1) |  | (ram, 0x5fea74, 1), (unique, 0x31500, 1) | inferred |
| 259 | 0x5fea30 | (register, 0x100, 1) = float_less((ram, 0xcd58bc, 4), (const, 0x447a0000, 4)) | (register, 0x100, 1) | (ram, 0xcd58bc, 4), (const, 0x447a0000, 4) | inferred |
| 260 | 0x5fea34 | if ((register, 0x100, 1)) goto (ram, 0x5fea74, 1) |  | (ram, 0x5fea74, 1), (register, 0x100, 1) | inferred |
| 261 | 0x5fea44 | (ram, 0x330ab0, 8)((const, 0x1, 1), (const, 0x18, 2), (ram, 0xcd5d4c, 4), (const, 0x447a0000, 4)) |  | (ram, 0x330ab0, 8), (const, 0x1, 1), (const, 0x18, 2), (ram, 0xcd5d... | inferred |
| 262 | 0x5fea44 | (ram, 0xcd6b68, 1) = indirect((ram, 0xcd6b68, 1), (const, 0x1a5, 4)) | (ram, 0xcd6b68, 1) | (ram, 0xcd6b68, 1), (const, 0x1a5, 4) | inferred |
| 263 | 0x5fea44 | (ram, 0x986990, 1) = indirect((ram, 0x986990, 1), (const, 0x1a5, 4)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (const, 0x1a5, 4) | inferred |
| 264 | 0x5fea44 | (ram, 0xcd58b0, 4) = indirect((ram, 0xcd58b0, 4), (const, 0x1a5, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4), (const, 0x1a5, 4) | inferred |
| 265 | 0x5fea44 | (ram, 0xcd58b8, 4) = indirect((ram, 0xcd58b8, 4), (const, 0x1a5, 4)) | (ram, 0xcd58b8, 4) | (ram, 0xcd58b8, 4), (const, 0x1a5, 4) | inferred |
| 266 | 0x5fea44 | (ram, 0xcd58bc, 4) = indirect((ram, 0xcd58bc, 4), (const, 0x1a5, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4), (const, 0x1a5, 4) | inferred |
| 267 | 0x5fea44 | (ram, 0xcd5d44, 4) = indirect((ram, 0xcd5d44, 4), (const, 0x1a5, 4)) | (ram, 0xcd5d44, 4) | (ram, 0xcd5d44, 4), (const, 0x1a5, 4) | inferred |
| 268 | 0x5fea44 | (ram, 0xcd5d4c, 4) = indirect((ram, 0xcd5d4c, 4), (const, 0x1a5, 4)) | (ram, 0xcd5d4c, 4) | (ram, 0xcd5d4c, 4), (const, 0x1a5, 4) | inferred |
| 269 | 0x5fea44 | (ram, 0xcd5d7c, 4) = indirect((ram, 0xcd5d7c, 4), (const, 0x1a5, 4)) | (ram, 0xcd5d7c, 4) | (ram, 0xcd5d7c, 4), (const, 0x1a5, 4) | inferred |
| 270 | 0x5fea44 | (ram, 0xcd5d80, 4) = indirect((ram, 0xcd5d80, 4), (const, 0x1a5, 4)) | (ram, 0xcd5d80, 4) | (ram, 0xcd5d80, 4), (const, 0x1a5, 4) | inferred |
| 271 | 0x5fea44 | (ram, 0xcd5dc8, 4) = indirect((ram, 0xcd5dc8, 4), (const, 0x1a5, 4)) | (ram, 0xcd5dc8, 4) | (ram, 0xcd5dc8, 4), (const, 0x1a5, 4) | inferred |
| 272 | 0x5fea44 | (ram, 0xcd5dd4, 4) = indirect((ram, 0xcd5dd4, 4), (const, 0x1a5, 4)) | (ram, 0xcd5dd4, 4) | (ram, 0xcd5dd4, 4), (const, 0x1a5, 4) | inferred |
| 273 | 0x5fea44 | (ram, 0xcd6b44, 4) = indirect((ram, 0xcd6b44, 4), (const, 0x1a5, 4)) | (ram, 0xcd6b44, 4) | (ram, 0xcd6b44, 4), (const, 0x1a5, 4) | inferred |
| 274 | 0x5fea44 | (ram, 0xcd6b54, 4) = indirect((ram, 0xcd6b54, 4), (const, 0x1a5, 4)) | (ram, 0xcd6b54, 4) | (ram, 0xcd6b54, 4), (const, 0x1a5, 4) | inferred |
| 275 | 0x5fea44 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1a5, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1a5, 4) | inferred |
| 276 | 0x5fea48 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 277 | 0x5fea4c | branch((ram, 0x5fea74, 1)) |  | (ram, 0x5fea74, 1) | inferred |
| 278 | 0x5fea64 | (register, 0x5000, 4) = float_div((ram, 0xcdc580, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (const, 0x42480000, 4) | inferred |
| 279 | 0x5fea68 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 280 | 0x5fea6c | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 281 | 0x5fea70 | (unique, 0x23d00, 4) = (ram, 0xcd6b54, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (ram, 0xcd6b54, 4), (register, 0x4048, 4) | exact |
| 282 | 0x5fea74 | (ram, 0xcd6b54, 4) = copy((register, 0x4040, 4)) | (ram, 0xcd6b54, 4) | (register, 0x4040, 4) | inferred |
| 283 | 0x5fea74 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x23d00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)... | inferred |
| 284 | 0x5fea74 | (ram, 0xcd6b68, 1) = phi((ram, 0xcd6b68, 1), (ram, 0xcd6b68, 1), (ram, 0xcd6b68, 1), (ram, 0xcd6b68, 1), (ram, 0xcd6b68, 1)) | (ram, 0xcd6b68, 1) | (ram, 0xcd6b68, 1), (ram, 0xcd6b68, 1), (ram, 0xcd6b68, 1), (ram, 0... | inferred |
| 285 | 0x5fea74 | (ram, 0x986990, 1) = phi((ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0... | inferred |
| 286 | 0x5fea74 | (ram, 0xcd58b0, 4) = phi((ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0... | inferred |
| 287 | 0x5fea74 | (ram, 0xcd58b8, 4) = phi((ram, 0xcd58b8, 4), (ram, 0xcd58b8, 4), (ram, 0xcd58b8, 4), (ram, 0xcd58b8, 4), (ram, 0xcd58b8, 4)) | (ram, 0xcd58b8, 4) | (ram, 0xcd58b8, 4), (ram, 0xcd58b8, 4), (ram, 0xcd58b8, 4), (ram, 0... | inferred |
| 288 | 0x5fea74 | (ram, 0xcd58bc, 4) = phi((ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4), (ram, 0... | inferred |
| 289 | 0x5fea74 | (ram, 0xcd5d44, 4) = phi((ram, 0xcd5d44, 4), (ram, 0xcd5d44, 4), (ram, 0xcd5d44, 4), (ram, 0xcd5d44, 4), (ram, 0xcd5d44, 4)) | (ram, 0xcd5d44, 4) | (ram, 0xcd5d44, 4), (ram, 0xcd5d44, 4), (ram, 0xcd5d44, 4), (ram, 0... | inferred |
| 290 | 0x5fea74 | (ram, 0xcd5d4c, 4) = phi((ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4)) | (ram, 0xcd5d4c, 4) | (ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4), (ram, 0... | inferred |
| 291 | 0x5fea74 | (ram, 0xcd5d7c, 4) = phi((ram, 0xcd5d7c, 4), (ram, 0xcd5d7c, 4), (ram, 0xcd5d7c, 4), (ram, 0xcd5d7c, 4), (ram, 0xcd5d7c, 4)) | (ram, 0xcd5d7c, 4) | (ram, 0xcd5d7c, 4), (ram, 0xcd5d7c, 4), (ram, 0xcd5d7c, 4), (ram, 0... | inferred |
| 292 | 0x5fea74 | (ram, 0xcd5d80, 4) = phi((ram, 0xcd5d80, 4), (ram, 0xcd5d80, 4), (ram, 0xcd5d80, 4), (ram, 0xcd5d80, 4), (ram, 0xcd5d80, 4)) | (ram, 0xcd5d80, 4) | (ram, 0xcd5d80, 4), (ram, 0xcd5d80, 4), (ram, 0xcd5d80, 4), (ram, 0... | inferred |
| 293 | 0x5fea74 | (ram, 0xcd5dc8, 4) = phi((ram, 0xcd5dc8, 4), (ram, 0xcd5dc8, 4), (ram, 0xcd5dc8, 4), (ram, 0xcd5dc8, 4), (ram, 0xcd5dc8, 4)) | (ram, 0xcd5dc8, 4) | (ram, 0xcd5dc8, 4), (ram, 0xcd5dc8, 4), (ram, 0xcd5dc8, 4), (ram, 0... | inferred |
| 294 | 0x5fea74 | (ram, 0xcd5dd4, 4) = phi((ram, 0xcd5dd4, 4), (ram, 0xcd5dd4, 4), (ram, 0xcd5dd4, 4), (ram, 0xcd5dd4, 4), (ram, 0xcd5dd4, 4)) | (ram, 0xcd5dd4, 4) | (ram, 0xcd5dd4, 4), (ram, 0xcd5dd4, 4), (ram, 0xcd5dd4, 4), (ram, 0... | inferred |
| 295 | 0x5fea74 | (ram, 0xcd6b44, 4) = phi((ram, 0xcd6b44, 4), (ram, 0xcd6b44, 4), (ram, 0xcd6b44, 4), (ram, 0xcd6b44, 4), (ram, 0xcd6b44, 4)) | (ram, 0xcd6b44, 4) | (ram, 0xcd6b44, 4), (ram, 0xcd6b44, 4), (ram, 0xcd6b44, 4), (ram, 0... | inferred |
| 296 | 0x5fea74 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 297 | 0x5fea84 | return  |  | (const, 0x0, 8) | inferred |
| 298 | 0x5fea84 | (ram, 0xcd6b68, 1) = copy((ram, 0xcd6b68, 1)) | (ram, 0xcd6b68, 1) | (ram, 0xcd6b68, 1) | inferred |
| 299 | 0x5fea84 | (ram, 0x986990, 1) = copy((ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1) | inferred |
| 300 | 0x5fea84 | (ram, 0xcd58b0, 4) = copy((ram, 0xcd58b0, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4) | inferred |
| 301 | 0x5fea84 | (ram, 0xcd58b8, 4) = copy((ram, 0xcd58b8, 4)) | (ram, 0xcd58b8, 4) | (ram, 0xcd58b8, 4) | inferred |
| 302 | 0x5fea84 | (ram, 0xcd58bc, 4) = copy((ram, 0xcd58bc, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4) | inferred |
| 303 | 0x5fea84 | (ram, 0xcd5d44, 4) = copy((ram, 0xcd5d44, 4)) | (ram, 0xcd5d44, 4) | (ram, 0xcd5d44, 4) | inferred |
| 304 | 0x5fea84 | (ram, 0xcd5d4c, 4) = copy((ram, 0xcd5d4c, 4)) | (ram, 0xcd5d4c, 4) | (ram, 0xcd5d4c, 4) | inferred |
| 305 | 0x5fea84 | (ram, 0xcd5d7c, 4) = copy((ram, 0xcd5d7c, 4)) | (ram, 0xcd5d7c, 4) | (ram, 0xcd5d7c, 4) | inferred |
| 306 | 0x5fea84 | (ram, 0xcd5d80, 4) = copy((ram, 0xcd5d80, 4)) | (ram, 0xcd5d80, 4) | (ram, 0xcd5d80, 4) | inferred |
| 307 | 0x5fea84 | (ram, 0xcd5dc8, 4) = copy((ram, 0xcd5dc8, 4)) | (ram, 0xcd5dc8, 4) | (ram, 0xcd5dc8, 4) | inferred |
| 308 | 0x5fea84 | (ram, 0xcd5dd4, 4) = copy((ram, 0xcd5dd4, 4)) | (ram, 0xcd5dd4, 4) | (ram, 0xcd5dd4, 4) | inferred |
| 309 | 0x5fea84 | (ram, 0xcd6b44, 4) = copy((ram, 0xcd6b44, 4)) | (ram, 0xcd6b44, 4) | (ram, 0xcd6b44, 4) | inferred |
| 310 | 0x5fea84 | (ram, 0xcd6b54, 4) = copy((ram, 0xcd6b54, 4)) | (ram, 0xcd6b54, 4) | (ram, 0xcd6b54, 4) | inferred |
| 311 | 0x5fea84 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 58

```mermaid
flowchart TD
    BB0["Block 0\n0x5fe7dc\n0x5fe818"]
    BB1["Block 1\n0x5fe8d0\n0x5fe90c"]
    BB2["Block 2\n0x5fe81c\n0x5fe830"]
    BB3["Block 3\n0x5fe910\n0x5fe918"]
    BB4["Block 4\n0x5fe91c\n0x5fe92c"]
    BB5["Block 5\n0x5fe92c\n0x5fe92c"]
    BB6["Block 6\n0x5fe930\n0x5fe938"]
    BB7["Block 7\n0x5fe93c\n0x5fe950"]
    BB8["Block 8\n0x5fe954\n0x5fe960"]
    BB9["Block 9\n0x5fe964\n0x5fe96c"]
    BB10["Block 10\n0x5fe970\n0x5fe974"]
    BB11["Block 11\n0x5fe834\n0x5fe83c"]
    BB12["Block 12\n0x5fe840\n0x5fe848"]
    BB13["Block 13\n0x5fe848\n0x5fe848"]
    BB14["Block 14\n0x5fe84c\n0x5fe854"]
    BB15["Block 15\n0x5fe858\n0x5fe860"]
    BB16["Block 16\n0x5fe864\n0x5fe878"]
    BB17["Block 17\n0x5fe87c\n0x5fe88c"]
    BB18["Block 18\n0x5fe978\n0x5fe984"]
    BB19["Block 19\n0x5fe988\n0x5fe994"]
    BB20["Block 20\n0x5fe998\n0x5fe9a0"]
    BB21["Block 21\n0x5fe9a4\n0x5fe9a4"]
    BB22["Block 22\n0x5fe9a8\n0x5fe9a8"]
    BB23["Block 23\n0x5fe88c\n0x5fe8a4"]
    BB24["Block 24\n0x5fe8a8\n0x5fe8b4"]
    BB25["Block 25\n0x5fe8b8\n0x5fe8c0"]
    BB26["Block 26\n0x5fe8c4\n0x5fe8cc"]
    BB27["Block 27\n0x5fe9ac\n0x5fe9b0"]
    BB28["Block 28\n0x5fe9b4\n0x5fe9d0"]
    BB29["Block 29\n0x5fea50\n0x5fea70"]
    BB30["Block 30\n0x5fe9d4\n0x5fe9dc"]
    BB31["Block 31\n0x5fe9e0\n0x5fea00"]
    BB32["Block 32\n0x5fea04\n0x5fea10"]
    BB33["Block 33\n0x5fea14\n0x5fea20"]
    BB34["Block 34\n0x5fea24\n0x5fea34"]
    BB35["Block 35\n0x5fea38\n0x5fea4c"]
    BB36["Block 36\n0x5fea74\n0x5fea84"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB28
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB28
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB28
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB28
    BB10 -->|"fallthrough"| BB22
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB23
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB28
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB28
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB28
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB27
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB28
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB28
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB28
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB36
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fe7dc | 0x5fe818 | 0 | 2 |
| 1 | 0x5fe8d0 | 0x5fe90c | 1 | 1 |
| 2 | 0x5fe81c | 0x5fe830 | 1 | 2 |
| 3 | 0x5fe910 | 0x5fe918 | 1 | 2 |
| 4 | 0x5fe91c | 0x5fe92c | 1 | 2 |
| 5 | 0x5fe92c | 0x5fe92c | 1 | 1 |
| 6 | 0x5fe930 | 0x5fe938 | 2 | 1 |
| 7 | 0x5fe93c | 0x5fe950 | 2 | 2 |
| 8 | 0x5fe954 | 0x5fe960 | 1 | 2 |
| 9 | 0x5fe964 | 0x5fe96c | 1 | 2 |
| 10 | 0x5fe970 | 0x5fe974 | 1 | 1 |
| 11 | 0x5fe834 | 0x5fe83c | 1 | 2 |
| 12 | 0x5fe840 | 0x5fe848 | 1 | 2 |
| 13 | 0x5fe848 | 0x5fe848 | 1 | 1 |
| 14 | 0x5fe84c | 0x5fe854 | 2 | 1 |
| 15 | 0x5fe858 | 0x5fe860 | 2 | 2 |
| 16 | 0x5fe864 | 0x5fe878 | 1 | 1 |
| 17 | 0x5fe87c | 0x5fe88c | 2 | 2 |
| 18 | 0x5fe978 | 0x5fe984 | 1 | 2 |
| 19 | 0x5fe988 | 0x5fe994 | 1 | 2 |
| 20 | 0x5fe998 | 0x5fe9a0 | 1 | 2 |
| 21 | 0x5fe9a4 | 0x5fe9a4 | 1 | 1 |
| 22 | 0x5fe9a8 | 0x5fe9a8 | 2 | 1 |
| 23 | 0x5fe88c | 0x5fe8a4 | 1 | 2 |
| 24 | 0x5fe8a8 | 0x5fe8b4 | 1 | 2 |
| 25 | 0x5fe8b8 | 0x5fe8c0 | 1 | 2 |
| 26 | 0x5fe8c4 | 0x5fe8cc | 1 | 1 |
| 27 | 0x5fe9ac | 0x5fe9b0 | 2 | 1 |
| 28 | 0x5fe9b4 | 0x5fe9d0 | 11 | 2 |
| 29 | 0x5fea50 | 0x5fea70 | 1 | 1 |
| 30 | 0x5fe9d4 | 0x5fe9dc | 1 | 2 |
| 31 | 0x5fe9e0 | 0x5fea00 | 1 | 1 |
| 32 | 0x5fea04 | 0x5fea10 | 2 | 2 |
| 33 | 0x5fea14 | 0x5fea20 | 1 | 2 |
| 34 | 0x5fea24 | 0x5fea34 | 1 | 2 |
| 35 | 0x5fea38 | 0x5fea4c | 1 | 1 |
| 36 | 0x5fea74 | 0x5fea84 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 33 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x5fe7dc\n0x5fe81b"]
    BB1["Block 1\n0x5fe81c\n0x5fe833"]
    BB2["Block 2\n0x5fe834\n0x5fe83f"]
    BB3["Block 3\n0x5fe840\n0x5fe857"]
    BB4["Block 4\n0x5fe858\n0x5fe863"]
    BB5["Block 5\n0x5fe864\n0x5fe87b"]
    BB6["Block 6\n0x5fe87c\n0x5fe897"]
    BB7["Block 7\n0x5fe898\n0x5fe8a7"]
    BB8["Block 8\n0x5fe8a8\n0x5fe8b7"]
    BB9["Block 9\n0x5fe8b8\n0x5fe8c3"]
    BB10["Block 10\n0x5fe8c4\n0x5fe8cf"]
    BB11["Block 11\n0x5fe8d0\n0x5fe90f"]
    BB12["Block 12\n0x5fe910\n0x5fe91b"]
    BB13["Block 13\n0x5fe91c\n0x5fe93b"]
    BB14["Block 14\n0x5fe93c\n0x5fe953"]
    BB15["Block 15\n0x5fe954\n0x5fe963"]
    BB16["Block 16\n0x5fe964\n0x5fe96f"]
    BB17["Block 17\n0x5fe970\n0x5fe977"]
    BB18["Block 18\n0x5fe978\n0x5fe987"]
    BB19["Block 19\n0x5fe988\n0x5fe997"]
    BB20["Block 20\n0x5fe998\n0x5fe9a3"]
    BB21["Block 21\n0x5fe9a4\n0x5fe9a7"]
    BB22["Block 22\n0x5fe9a8\n0x5fe9ab"]
    BB23["Block 23\n0x5fe9ac\n0x5fe9b3"]
    BB24["Block 24\n0x5fe9b4\n0x5fe9d3"]
    BB25["Block 25\n0x5fe9d4\n0x5fe9df"]
    BB26["Block 26\n0x5fe9e0\n0x5fea03"]
    BB27["Block 27\n0x5fea04\n0x5fea13"]
    BB28["Block 28\n0x5fea14\n0x5fea23"]
    BB29["Block 29\n0x5fea24\n0x5fea37"]
    BB30["Block 30\n0x5fea38\n0x5fea4f"]
    BB31["Block 31\n0x5fea50\n0x5fea73"]
    BB32["Block 32\n0x5fea74\n0x5fea87"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB18
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB24
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB24
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB24
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB23
    BB11 -->|"UNCONDITIONAL JUMP"| BB24
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB24
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB24
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB24
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB22
    BB18 -->|"CONDITIONAL JUMP"| BB24
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB24
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB31
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB32
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB32
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB32
    BB31 -->|"FALL THROUGH"| BB32
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5fe7dc | 0x5fe81b | 16 |
| 1 | 0x5fe81c | 0x5fe833 | 6 |
| 2 | 0x5fe834 | 0x5fe83f | 3 |
| 3 | 0x5fe840 | 0x5fe857 | 6 |
| 4 | 0x5fe858 | 0x5fe863 | 3 |
| 5 | 0x5fe864 | 0x5fe87b | 6 |
| 6 | 0x5fe87c | 0x5fe897 | 7 |
| 7 | 0x5fe898 | 0x5fe8a7 | 4 |
| 8 | 0x5fe8a8 | 0x5fe8b7 | 4 |
| 9 | 0x5fe8b8 | 0x5fe8c3 | 3 |
| 10 | 0x5fe8c4 | 0x5fe8cf | 3 |
| 11 | 0x5fe8d0 | 0x5fe90f | 16 |
| 12 | 0x5fe910 | 0x5fe91b | 3 |
| 13 | 0x5fe91c | 0x5fe93b | 8 |
| 14 | 0x5fe93c | 0x5fe953 | 6 |
| 15 | 0x5fe954 | 0x5fe963 | 4 |
| 16 | 0x5fe964 | 0x5fe96f | 3 |
| 17 | 0x5fe970 | 0x5fe977 | 2 |
| 18 | 0x5fe978 | 0x5fe987 | 4 |
| 19 | 0x5fe988 | 0x5fe997 | 4 |
| 20 | 0x5fe998 | 0x5fe9a3 | 3 |
| 21 | 0x5fe9a4 | 0x5fe9a7 | 1 |
| 22 | 0x5fe9a8 | 0x5fe9ab | 1 |
| 23 | 0x5fe9ac | 0x5fe9b3 | 2 |
| 24 | 0x5fe9b4 | 0x5fe9d3 | 8 |
| 25 | 0x5fe9d4 | 0x5fe9df | 3 |
| 26 | 0x5fe9e0 | 0x5fea03 | 9 |
| 27 | 0x5fea04 | 0x5fea13 | 4 |
| 28 | 0x5fea14 | 0x5fea23 | 4 |
| 29 | 0x5fea24 | 0x5fea37 | 5 |
| 30 | 0x5fea38 | 0x5fea4f | 6 |
| 31 | 0x5fea50 | 0x5fea73 | 9 |
| 32 | 0x5fea74 | 0x5fea87 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 3 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 2 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 11 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 2 | 22 |
| 17 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 2 | 27 |
| 0 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 28 | 36 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nExerciseRate | typedef uint32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5fa85c, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x5fa85c, 8) |
| call_arg | callee: (ram, 0x5fa85c, 8) |
| call_arg | callee: (ram, 0x330ab0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x5fa85c, 8) |
| call_arg | callee: (ram, 0x330ab0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateFatAndMuscleStats["UpdateFatAndMuscleStats"]
    UpdateStatsWhenSwimming_caller["UpdateStatsWhenSwimming"]
    UpdateStatsWhenSwimming_caller --> UpdateFatAndMuscleStats
    UpdateStatsWhenFighting_caller["UpdateStatsWhenFighting"]
    UpdateStatsWhenFighting_caller --> UpdateFatAndMuscleStats
    UpdateStatsWhenSprinting_caller["UpdateStatsWhenSprinting"]
    UpdateStatsWhenSprinting_caller --> UpdateFatAndMuscleStats
    UpdateStatsWhenRunning_caller["UpdateStatsWhenRunning"]
    UpdateStatsWhenRunning_caller --> UpdateFatAndMuscleStats
    UpdateStatsWhenCycling_caller["UpdateStatsWhenCycling"]
    UpdateStatsWhenCycling_caller --> UpdateFatAndMuscleStats
    CheckForStatsMessage_callee["CheckForStatsMessage"]
    UpdateFatAndMuscleStats -->|"call"| CheckForStatsMessage_callee
    None_callee[""]
    UpdateFatAndMuscleStats -->|"call"| None_callee
    CheckForStatsMessage_callee["CheckForStatsMessage"]
    UpdateFatAndMuscleStats -->|"call"| CheckForStatsMessage_callee
    CheckForStatsMessage_callee["CheckForStatsMessage"]
    UpdateFatAndMuscleStats -->|"call"| CheckForStatsMessage_callee
    SetHelpMessageStatUpdate_callee["SetHelpMessageStatUpdate"]
    UpdateFatAndMuscleStats -->|"call"| SetHelpMessageStatUpdate_callee
    None_callee[""]
    UpdateFatAndMuscleStats -->|"call"| None_callee
    CheckForStatsMessage_callee["CheckForStatsMessage"]
    UpdateFatAndMuscleStats -->|"call"| CheckForStatsMessage_callee
    SetHelpMessageStatUpdate_callee["SetHelpMessageStatUpdate"]
    UpdateFatAndMuscleStats -->|"call"| SetHelpMessageStatUpdate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateStatsWhenSwimming` | `CStats` | `0x5fefa8` |
| `UpdateStatsWhenFighting` | `CStats` | `0x5ff73c` |
| `UpdateStatsWhenSprinting` | `CStats` | `0x5fea88` |
| `UpdateStatsWhenRunning` | `CStats` | `0x5febbc` |
| `UpdateStatsWhenCycling` | `CStats` | `0x5fecf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CheckForStatsMessage` | `CStats` | `0x5fa85c` | `0x5fe854` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5fe870` | No | No |  |
| `CheckForStatsMessage` | `CStats` | `0x5fa85c` | `0x5fe878` | No | No |  |
| `CheckForStatsMessage` | `CStats` | `0x5fa85c` | `0x5fe934` | No | No |  |
| `SetHelpMessageStatUpdate` | `CHud` | `0x330ab0` | `0x5fe9b0` | No | Yes | SetHelpMessageStatUpdate |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5fe9f4` | No | No |  |
| `CheckForStatsMessage` | `CStats` | `0x5fa85c` | `0x5fe9fc` | No | No |  |
| `SetHelpMessageStatUpdate` | `CHud` | `0x330ab0` | `0x5fea44` | No | Yes | SetHelpMessageStatUpdate |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879708` | — | — | INDIRECTION | No | Yes |
| `0x8d3ea8` | — | — | DATA | No | Yes |
| `0x5feaa8` | CStats::UpdateStatsWhenSprinting | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5febdc` | CStats::UpdateStatsWhenRunning | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fed3c` | CStats::UpdateStatsWhenCycling | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fefe0` | CStats::UpdateStatsWhenSwimming | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ff74c` | CStats::UpdateStatsWhenFighting | CStats | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CStats::UpdateFatAndMuscleStats | CStats | WRITE | Yes | Yes |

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

