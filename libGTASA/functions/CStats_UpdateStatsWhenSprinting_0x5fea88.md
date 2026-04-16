# Function: `UpdateStatsWhenSprinting`

> **Qualified Name:** `CStats::UpdateStatsWhenSprinting`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fea88` |
| **Signature** | `void UpdateStatsWhenSprinting(void)` |
| **Return Type** | `void` |
| **Namespace** | `CStats` |
| **Class** | `CStats` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 77 |
| **Body Range** | `0x5fea88` .. `0x5febbb` |

## Function Metadata

**Comment:**

Stats.cpp:2525
DWARF DIE: a9d73c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5fea88
 * Qualified namespace: CStats
 * Class / struct (namespace): CStats
 * Signature: void UpdateStatsWhenSprinting(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdateFatAndMuscleStats @ 0x5fe7dc | CStats
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: CheckForStatsMessage @ 0x5fa85c | CStats
 * CALLEE: SetHelpMessageStatUpdate @ 0x330ab0 | CHud
 */

/* Stats.cpp:2525
   DWARF DIE: a9d73c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStats::UpdateStatsWhenSprinting(void)

{
  UpdateFatAndMuscleStats((int)StatReactionValue[0x1e]);
  if ((float)m_SprintStaminaCounter <= StatReactionValue[0x23] * 1000.0) {
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
    m_SprintStaminaCounter = m_SprintStaminaCounter + (int)((CTimer::ms_fTimeStep / 50.0) * 1000.0);
  }
  else {
    m_SprintStaminaCounter = 0;
                    /* Begin: inline void IncrementStat(UInt16 index, float amount) */
    if (0.0 < StatReactionValue[2]) {
                    /* Begin: inline void ProcessReactionStatsOnIncrement(UInt8 index)
                       Begin: inline float GetStatValue(UInt16 index) */
      StatTypesFloat[0x16] =
           (float)NEON_fminnm(StatReactionValue[2] + StatTypesFloat[0x16],0x447a0000);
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
    if (((1.0 < StatReactionValue[2]) && (bShowUpdateStats != '\0')) &&
       (StatTypesFloat[0x16] < 1000.0)) {
      CHud::SetHelpMessageStatUpdate('\x01',0x16,StatReactionValue[2],1000.0);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5feaa4` | **TRUNC** | `(register, 0x4000, 4)` | `(ram, 0xcd5d98, 4)` | P-code operation |
| 1 | `0x5feaa8` | **CALL** | `` | `(ram, 0x5fe7dc, 8), (register, 0x4000, 4)` | Direct function call |
| 2 | `0x5feaa8` | **INDIRECT** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x5feaa8` | **INDIRECT** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5feaa8` | **INDIRECT** | `(ram, 0xcd58b4, 4)` | `(ram, 0xcd58b4, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5feaa8` | **INDIRECT** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5feaa8` | **INDIRECT** | `(ram, 0xcd5d28, 4)` | `(ram, 0xcd5d28, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5feaa8` | **INDIRECT** | `(ram, 0xcd5d98, 4)` | `(ram, 0xcd5d98, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5feaa8` | **INDIRECT** | `(ram, 0xcd5dac, 4)` | `(ram, 0xcd5dac, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5feaa8` | **INDIRECT** | `(ram, 0xcd6b20, 4)` | `(ram, 0xcd6b20, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5feaa8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5feac4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcd5dac, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 12 | `0x5feac8` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(ram, 0xcd6b20, 4)` | Zero-extend integer to a larger bit-width |
| 13 | `0x5feac8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 14 | `0x5feacc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 15 | `0x5fead0` | **CBRANCH** | `` | `(ram, 0x5feb84, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5fead8` | **COPY** | `(ram, 0xcd6b20, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17 | `0x5feae0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (ram, 0xcd5d28, 4)` | Floating-point less-than |
| 18 | `0x5feae0` | **CBRANCH** | `` | `(ram, 0x5feb38, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 19 | `0x5feaf8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xcd5d28, 4), (ram, 0xcd58b4, 4)` | Floating-point addition |
| 20 | `0x5feb00` | **CALLOTHER** | `(unique, 0x10000054, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x447a0000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 21 | `0x5feb00` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000054, 4)` | Type cast without changing bit representation |
| 22 | `0x5feb08` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xcd5a58, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 23 | `0x5feb08` | **CBRANCH** | `` | `(ram, 0x5feb2c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x5feb18` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xcd58b0, 4), (const, 0xc1b80000, 4)` | Floating-point addition |
| 25 | `0x5feb20` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 26 | `0x5feb20` | **CBRANCH** | `` | `(ram, 0x5feb24, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 27 | `0x5feb20` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 28 | `0x5feb24` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x5feb28` | **CALL** | `` | `(ram, 0x5fa85c, 8), (const, 0x0, 1)` | Direct function call |
| 30 | `0x5feb28` | **INDIRECT** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5feb28` | **INDIRECT** | `(ram, 0xcd58b0, 4)` | `(register, 0x5000, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5feb28` | **INDIRECT** | `(ram, 0xcd58b4, 4)` | `(register, 0x5000, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5feb28` | **INDIRECT** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5feb28` | **INDIRECT** | `(ram, 0xcd5d28, 4)` | `(ram, 0xcd5d28, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5feb28` | **INDIRECT** | `(ram, 0xcd5d98, 4)` | `(ram, 0xcd5d98, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5feb28` | **INDIRECT** | `(ram, 0xcd5dac, 4)` | `(ram, 0xcd5dac, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5feb28` | **INDIRECT** | `(ram, 0xcd6b20, 4)` | `(ram, 0xcd6b20, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5feb28` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5feb2c` | **MULTIEQUAL** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (ram, 0x986990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x5feb2c` | **MULTIEQUAL** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x5feb2c` | **MULTIEQUAL** | `(ram, 0xcd58b4, 4)` | `(register, 0x5000, 4), (ram, 0xcd58b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x5feb2c` | **MULTIEQUAL** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x5feb2c` | **MULTIEQUAL** | `(ram, 0xcd5d28, 4)` | `(ram, 0xcd5d28, 4), (ram, 0xcd5d28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x5feb2c` | **MULTIEQUAL** | `(ram, 0xcd5d98, 4)` | `(ram, 0xcd5d98, 4), (ram, 0xcd5d98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x5feb2c` | **MULTIEQUAL** | `(ram, 0xcd5dac, 4)` | `(ram, 0xcd5dac, 4), (ram, 0xcd5dac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x5feb2c` | **MULTIEQUAL** | `(ram, 0xcd6b20, 4)` | `(ram, 0xcd6b20, 4), (ram, 0xcd6b20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x5feb2c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x5feb30` | **CALL** | `` | `(ram, 0x5fa85c, 8), (const, 0x0, 1)` | Direct function call |
| 49 | `0x5feb30` | **INDIRECT** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5feb30` | **INDIRECT** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5feb30` | **INDIRECT** | `(ram, 0xcd58b4, 4)` | `(ram, 0xcd58b4, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5feb30` | **INDIRECT** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5feb30` | **INDIRECT** | `(ram, 0xcd5d28, 4)` | `(ram, 0xcd5d28, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5feb30` | **INDIRECT** | `(ram, 0xcd5d98, 4)` | `(ram, 0xcd5d98, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5feb30` | **INDIRECT** | `(ram, 0xcd5dac, 4)` | `(ram, 0xcd5dac, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5feb30` | **INDIRECT** | `(ram, 0xcd6b20, 4)` | `(ram, 0xcd6b20, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5feb30` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5feb38` | **MULTIEQUAL** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (ram, 0x986990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x5feb38` | **MULTIEQUAL** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x5feb38` | **MULTIEQUAL** | `(ram, 0xcd58b4, 4)` | `(ram, 0xcd58b4, 4), (ram, 0xcd58b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x5feb38` | **MULTIEQUAL** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x5feb38` | **MULTIEQUAL** | `(ram, 0xcd5d28, 4)` | `(ram, 0xcd5d28, 4), (ram, 0xcd5d28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x5feb38` | **MULTIEQUAL** | `(ram, 0xcd5d98, 4)` | `(ram, 0xcd5d98, 4), (ram, 0xcd5d98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x5feb38` | **MULTIEQUAL** | `(ram, 0xcd5dac, 4)` | `(ram, 0xcd5dac, 4), (ram, 0xcd5dac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x5feb38` | **MULTIEQUAL** | `(ram, 0xcd6b20, 4)` | `(ram, 0xcd6b20, 4), (ram, 0xcd6b20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x5feb38` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x5feb40` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (ram, 0xcd5d28, 4)` | Floating-point less-than |
| 68 | `0x5feb40` | **CBRANCH** | `` | `(ram, 0x5febac, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 69 | `0x5feb50` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x986990, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 70 | `0x5feb50` | **CBRANCH** | `` | `(ram, 0x5febac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 71 | `0x5feb60` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(ram, 0xcd58b4, 4), (const, 0x447a0000, 4)` | Floating-point less-than |
| 72 | `0x5feb64` | **CBRANCH** | `` | `(ram, 0x5febac, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 73 | `0x5feb80` | **CALL** | `` | `(ram, 0x330ab0, 8), (const, 0x1, 1), (const, 0x16, 2), (ram, 0xcd5d28...` | Direct function call |
| 74 | `0x5feb80` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 75 | `0x5feb80` | **INDIRECT** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5feb80` | **COPY** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1)` | Direct copy/assignment of a value |
| 77 | `0x5feb80` | **INDIRECT** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5feb80` | **COPY** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4)` | Direct copy/assignment of a value |
| 79 | `0x5feb80` | **INDIRECT** | `(ram, 0xcd58b4, 4)` | `(ram, 0xcd58b4, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5feb80` | **COPY** | `(ram, 0xcd58b4, 4)` | `(ram, 0xcd58b4, 4)` | Direct copy/assignment of a value |
| 81 | `0x5feb80` | **INDIRECT** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5feb80` | **COPY** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4)` | Direct copy/assignment of a value |
| 83 | `0x5feb80` | **INDIRECT** | `(ram, 0xcd5d28, 4)` | `(ram, 0xcd5d28, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5feb80` | **COPY** | `(ram, 0xcd5d28, 4)` | `(ram, 0xcd5d28, 4)` | Direct copy/assignment of a value |
| 85 | `0x5feb80` | **INDIRECT** | `(ram, 0xcd5d98, 4)` | `(ram, 0xcd5d98, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5feb80` | **COPY** | `(ram, 0xcd5d98, 4)` | `(ram, 0xcd5d98, 4)` | Direct copy/assignment of a value |
| 87 | `0x5feb80` | **INDIRECT** | `(ram, 0xcd5dac, 4)` | `(ram, 0xcd5dac, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5feb80` | **COPY** | `(ram, 0xcd5dac, 4)` | `(ram, 0xcd5dac, 4)` | Direct copy/assignment of a value |
| 89 | `0x5feb80` | **INDIRECT** | `(ram, 0xcd6b20, 4)` | `(ram, 0xcd6b20, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5feb80` | **COPY** | `(ram, 0xcd6b20, 4)` | `(ram, 0xcd6b20, 4)` | Direct copy/assignment of a value |
| 91 | `0x5feb80` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5feb80` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 93 | `0x5feb98` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 94 | `0x5feb9c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 95 | `0x5feba0` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 96 | `0x5feba4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcd6b20, 4), (register, 0x4050, 4)` | Integer addition |
| 97 | `0x5febac` | **MULTIEQUAL** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x5febac` | **MULTIEQUAL** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x5febac` | **MULTIEQUAL** | `(ram, 0xcd58b4, 4)` | `(ram, 0xcd58b4, 4), (ram, 0xcd58b4, 4), (ram, 0xcd58b4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x5febac` | **MULTIEQUAL** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x5febac` | **MULTIEQUAL** | `(ram, 0xcd5d28, 4)` | `(ram, 0xcd5d28, 4), (ram, 0xcd5d28, 4), (ram, 0xcd5d28, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x5febac` | **MULTIEQUAL** | `(ram, 0xcd5d98, 4)` | `(ram, 0xcd5d98, 4), (ram, 0xcd5d98, 4), (ram, 0xcd5d98, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x5febac` | **MULTIEQUAL** | `(ram, 0xcd5dac, 4)` | `(ram, 0xcd5dac, 4), (ram, 0xcd5dac, 4), (ram, 0xcd5dac, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x5febac` | **MULTIEQUAL** | `(ram, 0xcd6b20, 4)` | `(ram, 0xcd6b20, 4), (ram, 0xcd6b20, 4), (ram, 0xcd6b20, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x5febac` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x5febb8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 107 | `0x5febb8` | **COPY** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1)` | Direct copy/assignment of a value |
| 108 | `0x5febb8` | **COPY** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4)` | Direct copy/assignment of a value |
| 109 | `0x5febb8` | **COPY** | `(ram, 0xcd58b4, 4)` | `(ram, 0xcd58b4, 4)` | Direct copy/assignment of a value |
| 110 | `0x5febb8` | **COPY** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4)` | Direct copy/assignment of a value |
| 111 | `0x5febb8` | **COPY** | `(ram, 0xcd5d28, 4)` | `(ram, 0xcd5d28, 4)` | Direct copy/assignment of a value |
| 112 | `0x5febb8` | **COPY** | `(ram, 0xcd5d98, 4)` | `(ram, 0xcd5d98, 4)` | Direct copy/assignment of a value |
| 113 | `0x5febb8` | **COPY** | `(ram, 0xcd5dac, 4)` | `(ram, 0xcd5dac, 4)` | Direct copy/assignment of a value |
| 114 | `0x5febb8` | **COPY** | `(ram, 0xcd6b20, 4)` | `(ram, 0xcd6b20, 4)` | Direct copy/assignment of a value |
| 115 | `0x5febb8` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| TRUNC | P-code operation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_MULT | Floating-point multiplication |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_ADD | Floating-point addition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| FLOAT_DIV | Floating-point division |
| INT_ADD | Integer addition |

## Decompiler AST

Nodes: 246 | Edges: 245

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5fea88 | — |
| block_1 | BlockNode | B1 | 0x5feb84 | — |
| block_2 | BlockNode | B2 | 0x5fead4 | — |
| block_3 | BlockNode | B3 | 0x5feae4 | — |
| block_4 | BlockNode | B4 | 0x5feb0c | — |
| block_5 | BlockNode | B5 | 0x5feb20 | — |
| block_6 | BlockNode | B6 | 0x5feb24 | — |
| block_7 | BlockNode | B7 | 0x5feb2c | — |
| block_8 | BlockNode | B8 | 0x5feb38 | — |
| block_9 | BlockNode | B9 | 0x5feb44 | — |
| block_10 | BlockNode | B10 | 0x5feb54 | — |
| block_11 | BlockNode | B11 | 0x5feb68 | — |
| block_12 | BlockNode | B12 | 0x5febac | — |
| stmt_0 | StmtNode | assignment | 0x5feaa4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0xcd5d98, 4) | — | — |
| stmt_2 | StmtNode | call | 0x5feaa8 | 1 |
| expr_3 | ExprNode | None (ram, 0x5fe7dc, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5feaa8 | 2 |
| expr_5 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (const, 0x1d, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5feaa8 | 3 |
| expr_7 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4), (const, 0x1d, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5feaa8 | 4 |
| expr_9 | ExprNode | (ram, 0xcd58b4, 4) (ram, 0xcd58b4, 4), (const, 0x1d, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5feaa8 | 5 |
| expr_11 | ExprNode | (ram, 0xcd5a58, 4) (ram, 0xcd5a58, 4), (const, 0x1d, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5feaa8 | 6 |
| expr_13 | ExprNode | (ram, 0xcd5d28, 4) (ram, 0xcd5d28, 4), (const, 0x1d, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5feaa8 | 7 |
| expr_15 | ExprNode | (ram, 0xcd5d98, 4) (ram, 0xcd5d98, 4), (const, 0x1d, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5feaa8 | 8 |
| expr_17 | ExprNode | (ram, 0xcd5dac, 4) (ram, 0xcd5dac, 4), (const, 0x1d, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5feaa8 | 9 |
| expr_19 | ExprNode | (ram, 0xcd6b20, 4) (ram, 0xcd6b20, 4), (const, 0x1d, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5feaa8 | 10 |
| expr_21 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1d, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5feac4 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (ram, 0xcd5dac, 4), (const, 0x447a0000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5feac8 | 12 |
| expr_25 | ExprNode | (unique, 0x2b9700, 8) (ram, 0xcd6b20, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5feac8 | 13 |
| expr_27 | ExprNode | (register, 0x5020, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5feacc | 14 |
| expr_29 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x5fead0 | 15 |
| expr_31 | ExprNode | None (ram, 0x5feb84, 1), (register, 0x100, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5fead8 | 16 |
| expr_33 | ExprNode | (ram, 0xcd6b20, 4) (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5feae0 | 17 |
| expr_35 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (ram, 0xcd5d28, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x5feae0 | 18 |
| expr_37 | ExprNode | None (ram, 0x5feb38, 1), (unique, 0x2b00, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5feaf8 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (ram, 0xcd5d28, 4), (ram, 0xcd58b4, 4) | — | — |
| stmt_40 | StmtNode | call | 0x5feb00 | 20 |
| expr_41 | ExprNode | (unique, 0x10000054, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x44... | — | — |
| stmt_42 | StmtNode | assignment | 0x5feb00 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (unique, 0x10000054, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5feb08 | 22 |
| expr_45 | ExprNode | (unique, 0x30c00, 1) (ram, 0xcd5a58, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x5feb08 | 23 |
| expr_47 | ExprNode | None (ram, 0x5feb2c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x5feb18 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (ram, 0xcd58b0, 4), (const, 0xc1b80000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5feb20 | 25 |
| expr_51 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x5feb20 | 26 |
| expr_53 | ExprNode | None (ram, 0x5feb24, 1), (unique, 0x177b00, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x5feb20 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5feb24 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | call | 0x5feb28 | 29 |
| expr_59 | ExprNode | None (ram, 0x5fa85c, 8), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x5feb28 | 30 |
| expr_61 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (const, 0xa6, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5feb28 | 31 |
| expr_63 | ExprNode | (ram, 0xcd58b0, 4) (register, 0x5000, 4), (const, 0xa6, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5feb28 | 32 |
| expr_65 | ExprNode | (ram, 0xcd58b4, 4) (register, 0x5000, 4), (const, 0xa6, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5feb28 | 33 |
| expr_67 | ExprNode | (ram, 0xcd5a58, 4) (ram, 0xcd5a58, 4), (const, 0xa6, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5feb28 | 34 |
| expr_69 | ExprNode | (ram, 0xcd5d28, 4) (ram, 0xcd5d28, 4), (const, 0xa6, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5feb28 | 35 |
| expr_71 | ExprNode | (ram, 0xcd5d98, 4) (ram, 0xcd5d98, 4), (const, 0xa6, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5feb28 | 36 |
| expr_73 | ExprNode | (ram, 0xcd5dac, 4) (ram, 0xcd5dac, 4), (const, 0xa6, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5feb28 | 37 |
| expr_75 | ExprNode | (ram, 0xcd6b20, 4) (ram, 0xcd6b20, 4), (const, 0xa6, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5feb28 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xa6, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5feb2c | 39 |
| expr_79 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (ram, 0x986990, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x5feb2c | 40 |
| expr_81 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5feb2c | 41 |
| expr_83 | ExprNode | (ram, 0xcd58b4, 4) (register, 0x5000, 4), (ram, 0xcd58b4, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5feb2c | 42 |
| expr_85 | ExprNode | (ram, 0xcd5a58, 4) (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5feb2c | 43 |
| expr_87 | ExprNode | (ram, 0xcd5d28, 4) (ram, 0xcd5d28, 4), (ram, 0xcd5d28, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5feb2c | 44 |
| expr_89 | ExprNode | (ram, 0xcd5d98, 4) (ram, 0xcd5d98, 4), (ram, 0xcd5d98, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5feb2c | 45 |
| expr_91 | ExprNode | (ram, 0xcd5dac, 4) (ram, 0xcd5dac, 4), (ram, 0xcd5dac, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5feb2c | 46 |
| expr_93 | ExprNode | (ram, 0xcd6b20, 4) (ram, 0xcd6b20, 4), (ram, 0xcd6b20, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5feb2c | 47 |
| expr_95 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_96 | StmtNode | call | 0x5feb30 | 48 |
| expr_97 | ExprNode | None (ram, 0x5fa85c, 8), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x5feb30 | 49 |
| expr_99 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (const, 0xaa, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5feb30 | 50 |
| expr_101 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4), (const, 0xaa, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5feb30 | 51 |
| expr_103 | ExprNode | (ram, 0xcd58b4, 4) (ram, 0xcd58b4, 4), (const, 0xaa, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5feb30 | 52 |
| expr_105 | ExprNode | (ram, 0xcd5a58, 4) (ram, 0xcd5a58, 4), (const, 0xaa, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5feb30 | 53 |
| expr_107 | ExprNode | (ram, 0xcd5d28, 4) (ram, 0xcd5d28, 4), (const, 0xaa, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5feb30 | 54 |
| expr_109 | ExprNode | (ram, 0xcd5d98, 4) (ram, 0xcd5d98, 4), (const, 0xaa, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5feb30 | 55 |
| expr_111 | ExprNode | (ram, 0xcd5dac, 4) (ram, 0xcd5dac, 4), (const, 0xaa, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5feb30 | 56 |
| expr_113 | ExprNode | (ram, 0xcd6b20, 4) (ram, 0xcd6b20, 4), (const, 0xaa, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5feb30 | 57 |
| expr_115 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xaa, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5feb38 | 58 |
| expr_117 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (ram, 0x986990, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x5feb38 | 59 |
| expr_119 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5feb38 | 60 |
| expr_121 | ExprNode | (ram, 0xcd58b4, 4) (ram, 0xcd58b4, 4), (ram, 0xcd58b4, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5feb38 | 61 |
| expr_123 | ExprNode | (ram, 0xcd5a58, 4) (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5feb38 | 62 |
| expr_125 | ExprNode | (ram, 0xcd5d28, 4) (ram, 0xcd5d28, 4), (ram, 0xcd5d28, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5feb38 | 63 |
| expr_127 | ExprNode | (ram, 0xcd5d98, 4) (ram, 0xcd5d98, 4), (ram, 0xcd5d98, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5feb38 | 64 |
| expr_129 | ExprNode | (ram, 0xcd5dac, 4) (ram, 0xcd5dac, 4), (ram, 0xcd5dac, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5feb38 | 65 |
| expr_131 | ExprNode | (ram, 0xcd6b20, 4) (ram, 0xcd6b20, 4), (ram, 0xcd6b20, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5feb38 | 66 |
| expr_133 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5feb40 | 67 |
| expr_135 | ExprNode | (unique, 0x2b00, 1) (const, 0x3f800000, 4), (ram, 0xcd5d28, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x5feb40 | 68 |
| expr_137 | ExprNode | None (ram, 0x5febac, 1), (unique, 0x2b00, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x5feb50 | 69 |
| expr_139 | ExprNode | (unique, 0x31500, 1) (ram, 0x986990, 1), (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | branch | 0x5feb50 | 70 |
| expr_141 | ExprNode | None (ram, 0x5febac, 1), (unique, 0x31500, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x5feb60 | 71 |
| expr_143 | ExprNode | (register, 0x100, 1) (ram, 0xcd58b4, 4), (const, 0x447a0000, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x5feb64 | 72 |
| expr_145 | ExprNode | None (ram, 0x5febac, 1), (register, 0x100, 1) | — | — |
| stmt_146 | StmtNode | call | 0x5feb80 | 73 |
| expr_147 | ExprNode | None (ram, 0x330ab0, 8), (const, 0x1, 1), (const, 0x16, 2), (ram, 0xcd5d28, 4... | — | — |
| stmt_148 | StmtNode | return | 0x5feb80 | 74 |
| expr_149 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5feb80 | 75 |
| expr_151 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (const, 0xf7, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5feb80 | 76 |
| expr_153 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x5feb80 | 77 |
| expr_155 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4), (const, 0xf7, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5feb80 | 78 |
| expr_157 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5feb80 | 79 |
| expr_159 | ExprNode | (ram, 0xcd58b4, 4) (ram, 0xcd58b4, 4), (const, 0xf7, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5feb80 | 80 |
| expr_161 | ExprNode | (ram, 0xcd58b4, 4) (ram, 0xcd58b4, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5feb80 | 81 |
| expr_163 | ExprNode | (ram, 0xcd5a58, 4) (ram, 0xcd5a58, 4), (const, 0xf7, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5feb80 | 82 |
| expr_165 | ExprNode | (ram, 0xcd5a58, 4) (ram, 0xcd5a58, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5feb80 | 83 |
| expr_167 | ExprNode | (ram, 0xcd5d28, 4) (ram, 0xcd5d28, 4), (const, 0xf7, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5feb80 | 84 |
| expr_169 | ExprNode | (ram, 0xcd5d28, 4) (ram, 0xcd5d28, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5feb80 | 85 |
| expr_171 | ExprNode | (ram, 0xcd5d98, 4) (ram, 0xcd5d98, 4), (const, 0xf7, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5feb80 | 86 |
| expr_173 | ExprNode | (ram, 0xcd5d98, 4) (ram, 0xcd5d98, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5feb80 | 87 |
| expr_175 | ExprNode | (ram, 0xcd5dac, 4) (ram, 0xcd5dac, 4), (const, 0xf7, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5feb80 | 88 |
| expr_177 | ExprNode | (ram, 0xcd5dac, 4) (ram, 0xcd5dac, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5feb80 | 89 |
| expr_179 | ExprNode | (ram, 0xcd6b20, 4) (ram, 0xcd6b20, 4), (const, 0xf7, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5feb80 | 90 |
| expr_181 | ExprNode | (ram, 0xcd6b20, 4) (ram, 0xcd6b20, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5feb80 | 91 |
| expr_183 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xf7, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5feb80 | 92 |
| expr_185 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5feb98 | 93 |
| expr_187 | ExprNode | (register, 0x5000, 4) (ram, 0xcdc580, 4), (const, 0x42480000, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5feb9c | 94 |
| expr_189 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5feba0 | 95 |
| expr_191 | ExprNode | (register, 0x4050, 4) (register, 0x5000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5feba4 | 96 |
| expr_193 | ExprNode | (unique, 0x23d00, 4) (ram, 0xcd6b20, 4), (register, 0x4050, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5febac | 97 |
| expr_195 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1)... | — | — |
| stmt_196 | StmtNode | assignment | 0x5febac | 98 |
| expr_197 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4)... | — | — |
| stmt_198 | StmtNode | assignment | 0x5febac | 99 |
| expr_199 | ExprNode | (ram, 0xcd58b4, 4) (ram, 0xcd58b4, 4), (ram, 0xcd58b4, 4), (ram, 0xcd58b4, 4)... | — | — |
| stmt_200 | StmtNode | assignment | 0x5febac | 100 |
| expr_201 | ExprNode | (ram, 0xcd5a58, 4) (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4)... | — | — |
| stmt_202 | StmtNode | assignment | 0x5febac | 101 |
| expr_203 | ExprNode | (ram, 0xcd5d28, 4) (ram, 0xcd5d28, 4), (ram, 0xcd5d28, 4), (ram, 0xcd5d28, 4)... | — | — |
| stmt_204 | StmtNode | assignment | 0x5febac | 102 |
| expr_205 | ExprNode | (ram, 0xcd5d98, 4) (ram, 0xcd5d98, 4), (ram, 0xcd5d98, 4), (ram, 0xcd5d98, 4)... | — | — |
| stmt_206 | StmtNode | assignment | 0x5febac | 103 |
| expr_207 | ExprNode | (ram, 0xcd5dac, 4) (ram, 0xcd5dac, 4), (ram, 0xcd5dac, 4), (ram, 0xcd5dac, 4)... | — | — |
| stmt_208 | StmtNode | assignment | 0x5febac | 104 |
| expr_209 | ExprNode | (ram, 0xcd6b20, 4) (ram, 0xcd6b20, 4), (ram, 0xcd6b20, 4), (ram, 0xcd6b20, 4)... | — | — |
| stmt_210 | StmtNode | assignment | 0x5febac | 105 |
| expr_211 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_212 | StmtNode | return | 0x5febb8 | 106 |
| expr_213 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5febb8 | 107 |
| expr_215 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x5febb8 | 108 |
| expr_217 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5febb8 | 109 |
| expr_219 | ExprNode | (ram, 0xcd58b4, 4) (ram, 0xcd58b4, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5febb8 | 110 |
| expr_221 | ExprNode | (ram, 0xcd5a58, 4) (ram, 0xcd5a58, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5febb8 | 111 |
| expr_223 | ExprNode | (ram, 0xcd5d28, 4) (ram, 0xcd5d28, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5febb8 | 112 |
| expr_225 | ExprNode | (ram, 0xcd5d98, 4) (ram, 0xcd5d98, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5febb8 | 113 |
| expr_227 | ExprNode | (ram, 0xcd5dac, 4) (ram, 0xcd5dac, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5febb8 | 114 |
| expr_229 | ExprNode | (ram, 0xcd6b20, 4) (ram, 0xcd6b20, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5febb8 | 115 |
| expr_231 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5feaa4 | (register, 0x4000, 4) = trunc((ram, 0xcd5d98, 4)) | (register, 0x4000, 4) | (ram, 0xcd5d98, 4) | inferred |
| 1 | 0x5feaa8 | (ram, 0x5fe7dc, 8)((register, 0x4000, 4)) |  | (ram, 0x5fe7dc, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x5feaa8 | (ram, 0x986990, 1) = indirect((ram, 0x986990, 1), (const, 0x1d, 4)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (const, 0x1d, 4) | inferred |
| 3 | 0x5feaa8 | (ram, 0xcd58b0, 4) = indirect((ram, 0xcd58b0, 4), (const, 0x1d, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4), (const, 0x1d, 4) | inferred |
| 4 | 0x5feaa8 | (ram, 0xcd58b4, 4) = indirect((ram, 0xcd58b4, 4), (const, 0x1d, 4)) | (ram, 0xcd58b4, 4) | (ram, 0xcd58b4, 4), (const, 0x1d, 4) | inferred |
| 5 | 0x5feaa8 | (ram, 0xcd5a58, 4) = indirect((ram, 0xcd5a58, 4), (const, 0x1d, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4), (const, 0x1d, 4) | inferred |
| 6 | 0x5feaa8 | (ram, 0xcd5d28, 4) = indirect((ram, 0xcd5d28, 4), (const, 0x1d, 4)) | (ram, 0xcd5d28, 4) | (ram, 0xcd5d28, 4), (const, 0x1d, 4) | inferred |
| 7 | 0x5feaa8 | (ram, 0xcd5d98, 4) = indirect((ram, 0xcd5d98, 4), (const, 0x1d, 4)) | (ram, 0xcd5d98, 4) | (ram, 0xcd5d98, 4), (const, 0x1d, 4) | inferred |
| 8 | 0x5feaa8 | (ram, 0xcd5dac, 4) = indirect((ram, 0xcd5dac, 4), (const, 0x1d, 4)) | (ram, 0xcd5dac, 4) | (ram, 0xcd5dac, 4), (const, 0x1d, 4) | inferred |
| 9 | 0x5feaa8 | (ram, 0xcd6b20, 4) = indirect((ram, 0xcd6b20, 4), (const, 0x1d, 4)) | (ram, 0xcd6b20, 4) | (ram, 0xcd6b20, 4), (const, 0x1d, 4) | inferred |
| 10 | 0x5feaa8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1d, 4) | inferred |
| 11 | 0x5feac4 | (register, 0x5000, 4) = float_mult((ram, 0xcd5dac, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (ram, 0xcd5dac, 4), (const, 0x447a0000, 4) | inferred |
| 12 | 0x5feac8 | (unique, 0x2b9700, 8) = int_zext((ram, 0xcd6b20, 4)) | (unique, 0x2b9700, 8) | (ram, 0xcd6b20, 4) | inferred |
| 13 | 0x5feac8 | (register, 0x5020, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5020, 4) | (unique, 0x2b9700, 8) | inferred |
| 14 | 0x5feacc | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 15 | 0x5fead0 | if ((register, 0x100, 1)) goto (ram, 0x5feb84, 1) |  | (ram, 0x5feb84, 1), (register, 0x100, 1) | inferred |
| 16 | 0x5fead8 | (ram, 0xcd6b20, 4) = copy((const, 0x0, 4)) | (ram, 0xcd6b20, 4) | (const, 0x0, 4) | inferred |
| 17 | 0x5feae0 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (ram, 0xcd5d28, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (ram, 0xcd5d28, 4) | inferred |
| 18 | 0x5feae0 | if ((unique, 0x2b00, 1)) goto (ram, 0x5feb38, 1) |  | (ram, 0x5feb38, 1), (unique, 0x2b00, 1) | inferred |
| 19 | 0x5feaf8 | (register, 0x5000, 4) = float_add((ram, 0xcd5d28, 4), (ram, 0xcd58b4, 4)) | (register, 0x5000, 4) | (ram, 0xcd5d28, 4), (ram, 0xcd58b4, 4) | inferred |
| 20 | 0x5feb00 | (unique, 0x10000054, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x447a0000, 4)) | (unique, 0x10000054, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 21 | 0x5feb00 | (register, 0x5000, 4) = cast((unique, 0x10000054, 4)) | (register, 0x5000, 4) | (unique, 0x10000054, 4) | inferred |
| 22 | 0x5feb08 | (unique, 0x30c00, 1) = int_sless((ram, 0xcd5a58, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (ram, 0xcd5a58, 4), (const, 0x0, 4) | inferred |
| 23 | 0x5feb08 | if ((unique, 0x30c00, 1)) goto (ram, 0x5feb2c, 1) |  | (ram, 0x5feb2c, 1), (unique, 0x30c00, 1) | inferred |
| 24 | 0x5feb18 | (register, 0x5000, 4) = float_add((ram, 0xcd58b0, 4), (const, 0xc1b80000, 4)) | (register, 0x5000, 4) | (ram, 0xcd58b0, 4), (const, 0xc1b80000, 4) | inferred |
| 25 | 0x5feb20 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 26 | 0x5feb20 | if ((unique, 0x177b00, 1)) goto (ram, 0x5feb24, 1) |  | (ram, 0x5feb24, 1), (unique, 0x177b00, 1) | inferred |
| 27 | 0x5feb20 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 28 | 0x5feb24 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 29 | 0x5feb28 | (ram, 0x5fa85c, 8)((const, 0x0, 1)) |  | (ram, 0x5fa85c, 8), (const, 0x0, 1) | inferred |
| 30 | 0x5feb28 | (ram, 0x986990, 1) = indirect((ram, 0x986990, 1), (const, 0xa6, 4)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (const, 0xa6, 4) | inferred |
| 31 | 0x5feb28 | (ram, 0xcd58b0, 4) = indirect((register, 0x5000, 4), (const, 0xa6, 4)) | (ram, 0xcd58b0, 4) | (register, 0x5000, 4), (const, 0xa6, 4) | inferred |
| 32 | 0x5feb28 | (ram, 0xcd58b4, 4) = indirect((register, 0x5000, 4), (const, 0xa6, 4)) | (ram, 0xcd58b4, 4) | (register, 0x5000, 4), (const, 0xa6, 4) | inferred |
| 33 | 0x5feb28 | (ram, 0xcd5a58, 4) = indirect((ram, 0xcd5a58, 4), (const, 0xa6, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4), (const, 0xa6, 4) | inferred |
| 34 | 0x5feb28 | (ram, 0xcd5d28, 4) = indirect((ram, 0xcd5d28, 4), (const, 0xa6, 4)) | (ram, 0xcd5d28, 4) | (ram, 0xcd5d28, 4), (const, 0xa6, 4) | inferred |
| 35 | 0x5feb28 | (ram, 0xcd5d98, 4) = indirect((ram, 0xcd5d98, 4), (const, 0xa6, 4)) | (ram, 0xcd5d98, 4) | (ram, 0xcd5d98, 4), (const, 0xa6, 4) | inferred |
| 36 | 0x5feb28 | (ram, 0xcd5dac, 4) = indirect((ram, 0xcd5dac, 4), (const, 0xa6, 4)) | (ram, 0xcd5dac, 4) | (ram, 0xcd5dac, 4), (const, 0xa6, 4) | inferred |
| 37 | 0x5feb28 | (ram, 0xcd6b20, 4) = indirect((ram, 0xcd6b20, 4), (const, 0xa6, 4)) | (ram, 0xcd6b20, 4) | (ram, 0xcd6b20, 4), (const, 0xa6, 4) | inferred |
| 38 | 0x5feb28 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xa6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xa6, 4) | inferred |
| 39 | 0x5feb2c | (ram, 0x986990, 1) = phi((ram, 0x986990, 1), (ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (ram, 0x986990, 1) | inferred |
| 40 | 0x5feb2c | (ram, 0xcd58b0, 4) = phi((ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4) | inferred |
| 41 | 0x5feb2c | (ram, 0xcd58b4, 4) = phi((register, 0x5000, 4), (ram, 0xcd58b4, 4)) | (ram, 0xcd58b4, 4) | (register, 0x5000, 4), (ram, 0xcd58b4, 4) | inferred |
| 42 | 0x5feb2c | (ram, 0xcd5a58, 4) = phi((ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4) | inferred |
| 43 | 0x5feb2c | (ram, 0xcd5d28, 4) = phi((ram, 0xcd5d28, 4), (ram, 0xcd5d28, 4)) | (ram, 0xcd5d28, 4) | (ram, 0xcd5d28, 4), (ram, 0xcd5d28, 4) | inferred |
| 44 | 0x5feb2c | (ram, 0xcd5d98, 4) = phi((ram, 0xcd5d98, 4), (ram, 0xcd5d98, 4)) | (ram, 0xcd5d98, 4) | (ram, 0xcd5d98, 4), (ram, 0xcd5d98, 4) | inferred |
| 45 | 0x5feb2c | (ram, 0xcd5dac, 4) = phi((ram, 0xcd5dac, 4), (ram, 0xcd5dac, 4)) | (ram, 0xcd5dac, 4) | (ram, 0xcd5dac, 4), (ram, 0xcd5dac, 4) | inferred |
| 46 | 0x5feb2c | (ram, 0xcd6b20, 4) = phi((ram, 0xcd6b20, 4), (ram, 0xcd6b20, 4)) | (ram, 0xcd6b20, 4) | (ram, 0xcd6b20, 4), (ram, 0xcd6b20, 4) | inferred |
| 47 | 0x5feb2c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 48 | 0x5feb30 | (ram, 0x5fa85c, 8)((const, 0x0, 1)) |  | (ram, 0x5fa85c, 8), (const, 0x0, 1) | inferred |
| 49 | 0x5feb30 | (ram, 0x986990, 1) = indirect((ram, 0x986990, 1), (const, 0xaa, 4)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (const, 0xaa, 4) | inferred |
| 50 | 0x5feb30 | (ram, 0xcd58b0, 4) = indirect((ram, 0xcd58b0, 4), (const, 0xaa, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4), (const, 0xaa, 4) | inferred |
| 51 | 0x5feb30 | (ram, 0xcd58b4, 4) = indirect((ram, 0xcd58b4, 4), (const, 0xaa, 4)) | (ram, 0xcd58b4, 4) | (ram, 0xcd58b4, 4), (const, 0xaa, 4) | inferred |
| 52 | 0x5feb30 | (ram, 0xcd5a58, 4) = indirect((ram, 0xcd5a58, 4), (const, 0xaa, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4), (const, 0xaa, 4) | inferred |
| 53 | 0x5feb30 | (ram, 0xcd5d28, 4) = indirect((ram, 0xcd5d28, 4), (const, 0xaa, 4)) | (ram, 0xcd5d28, 4) | (ram, 0xcd5d28, 4), (const, 0xaa, 4) | inferred |
| 54 | 0x5feb30 | (ram, 0xcd5d98, 4) = indirect((ram, 0xcd5d98, 4), (const, 0xaa, 4)) | (ram, 0xcd5d98, 4) | (ram, 0xcd5d98, 4), (const, 0xaa, 4) | inferred |
| 55 | 0x5feb30 | (ram, 0xcd5dac, 4) = indirect((ram, 0xcd5dac, 4), (const, 0xaa, 4)) | (ram, 0xcd5dac, 4) | (ram, 0xcd5dac, 4), (const, 0xaa, 4) | inferred |
| 56 | 0x5feb30 | (ram, 0xcd6b20, 4) = indirect((ram, 0xcd6b20, 4), (const, 0xaa, 4)) | (ram, 0xcd6b20, 4) | (ram, 0xcd6b20, 4), (const, 0xaa, 4) | inferred |
| 57 | 0x5feb30 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xaa, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xaa, 4) | inferred |
| 58 | 0x5feb38 | (ram, 0x986990, 1) = phi((ram, 0x986990, 1), (ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (ram, 0x986990, 1) | inferred |
| 59 | 0x5feb38 | (ram, 0xcd58b0, 4) = phi((ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4) | inferred |
| 60 | 0x5feb38 | (ram, 0xcd58b4, 4) = phi((ram, 0xcd58b4, 4), (ram, 0xcd58b4, 4)) | (ram, 0xcd58b4, 4) | (ram, 0xcd58b4, 4), (ram, 0xcd58b4, 4) | inferred |
| 61 | 0x5feb38 | (ram, 0xcd5a58, 4) = phi((ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4) | inferred |
| 62 | 0x5feb38 | (ram, 0xcd5d28, 4) = phi((ram, 0xcd5d28, 4), (ram, 0xcd5d28, 4)) | (ram, 0xcd5d28, 4) | (ram, 0xcd5d28, 4), (ram, 0xcd5d28, 4) | inferred |
| 63 | 0x5feb38 | (ram, 0xcd5d98, 4) = phi((ram, 0xcd5d98, 4), (ram, 0xcd5d98, 4)) | (ram, 0xcd5d98, 4) | (ram, 0xcd5d98, 4), (ram, 0xcd5d98, 4) | inferred |
| 64 | 0x5feb38 | (ram, 0xcd5dac, 4) = phi((ram, 0xcd5dac, 4), (ram, 0xcd5dac, 4)) | (ram, 0xcd5dac, 4) | (ram, 0xcd5dac, 4), (ram, 0xcd5dac, 4) | inferred |
| 65 | 0x5feb38 | (ram, 0xcd6b20, 4) = phi((ram, 0xcd6b20, 4), (ram, 0xcd6b20, 4)) | (ram, 0xcd6b20, 4) | (ram, 0xcd6b20, 4), (ram, 0xcd6b20, 4) | inferred |
| 66 | 0x5feb38 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 67 | 0x5feb40 | (unique, 0x2b00, 1) = float_less((const, 0x3f800000, 4), (ram, 0xcd5d28, 4)) | (unique, 0x2b00, 1) | (const, 0x3f800000, 4), (ram, 0xcd5d28, 4) | inferred |
| 68 | 0x5feb40 | if ((unique, 0x2b00, 1)) goto (ram, 0x5febac, 1) |  | (ram, 0x5febac, 1), (unique, 0x2b00, 1) | inferred |
| 69 | 0x5feb50 | (unique, 0x31500, 1) = int_notequal((ram, 0x986990, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x986990, 1), (const, 0x0, 1) | inferred |
| 70 | 0x5feb50 | if ((unique, 0x31500, 1)) goto (ram, 0x5febac, 1) |  | (ram, 0x5febac, 1), (unique, 0x31500, 1) | inferred |
| 71 | 0x5feb60 | (register, 0x100, 1) = float_less((ram, 0xcd58b4, 4), (const, 0x447a0000, 4)) | (register, 0x100, 1) | (ram, 0xcd58b4, 4), (const, 0x447a0000, 4) | inferred |
| 72 | 0x5feb64 | if ((register, 0x100, 1)) goto (ram, 0x5febac, 1) |  | (ram, 0x5febac, 1), (register, 0x100, 1) | inferred |
| 73 | 0x5feb80 | (ram, 0x330ab0, 8)((const, 0x1, 1), (const, 0x16, 2), (ram, 0xcd5d28, 4), (const, 0x447a0000, 4)) |  | (ram, 0x330ab0, 8), (const, 0x1, 1), (const, 0x16, 2), (ram, 0xcd5d... | inferred |
| 74 | 0x5feb80 | return  |  | (const, 0x0, 8) | inferred |
| 75 | 0x5feb80 | (ram, 0x986990, 1) = indirect((ram, 0x986990, 1), (const, 0xf7, 4)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (const, 0xf7, 4) | inferred |
| 76 | 0x5feb80 | (ram, 0x986990, 1) = copy((ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1) | inferred |
| 77 | 0x5feb80 | (ram, 0xcd58b0, 4) = indirect((ram, 0xcd58b0, 4), (const, 0xf7, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4), (const, 0xf7, 4) | inferred |
| 78 | 0x5feb80 | (ram, 0xcd58b0, 4) = copy((ram, 0xcd58b0, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4) | inferred |
| 79 | 0x5feb80 | (ram, 0xcd58b4, 4) = indirect((ram, 0xcd58b4, 4), (const, 0xf7, 4)) | (ram, 0xcd58b4, 4) | (ram, 0xcd58b4, 4), (const, 0xf7, 4) | inferred |
| 80 | 0x5feb80 | (ram, 0xcd58b4, 4) = copy((ram, 0xcd58b4, 4)) | (ram, 0xcd58b4, 4) | (ram, 0xcd58b4, 4) | inferred |
| 81 | 0x5feb80 | (ram, 0xcd5a58, 4) = indirect((ram, 0xcd5a58, 4), (const, 0xf7, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4), (const, 0xf7, 4) | inferred |
| 82 | 0x5feb80 | (ram, 0xcd5a58, 4) = copy((ram, 0xcd5a58, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4) | inferred |
| 83 | 0x5feb80 | (ram, 0xcd5d28, 4) = indirect((ram, 0xcd5d28, 4), (const, 0xf7, 4)) | (ram, 0xcd5d28, 4) | (ram, 0xcd5d28, 4), (const, 0xf7, 4) | inferred |
| 84 | 0x5feb80 | (ram, 0xcd5d28, 4) = copy((ram, 0xcd5d28, 4)) | (ram, 0xcd5d28, 4) | (ram, 0xcd5d28, 4) | inferred |
| 85 | 0x5feb80 | (ram, 0xcd5d98, 4) = indirect((ram, 0xcd5d98, 4), (const, 0xf7, 4)) | (ram, 0xcd5d98, 4) | (ram, 0xcd5d98, 4), (const, 0xf7, 4) | inferred |
| 86 | 0x5feb80 | (ram, 0xcd5d98, 4) = copy((ram, 0xcd5d98, 4)) | (ram, 0xcd5d98, 4) | (ram, 0xcd5d98, 4) | inferred |
| 87 | 0x5feb80 | (ram, 0xcd5dac, 4) = indirect((ram, 0xcd5dac, 4), (const, 0xf7, 4)) | (ram, 0xcd5dac, 4) | (ram, 0xcd5dac, 4), (const, 0xf7, 4) | inferred |
| 88 | 0x5feb80 | (ram, 0xcd5dac, 4) = copy((ram, 0xcd5dac, 4)) | (ram, 0xcd5dac, 4) | (ram, 0xcd5dac, 4) | inferred |
| 89 | 0x5feb80 | (ram, 0xcd6b20, 4) = indirect((ram, 0xcd6b20, 4), (const, 0xf7, 4)) | (ram, 0xcd6b20, 4) | (ram, 0xcd6b20, 4), (const, 0xf7, 4) | inferred |
| 90 | 0x5feb80 | (ram, 0xcd6b20, 4) = copy((ram, 0xcd6b20, 4)) | (ram, 0xcd6b20, 4) | (ram, 0xcd6b20, 4) | inferred |
| 91 | 0x5feb80 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xf7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xf7, 4) | inferred |
| 92 | 0x5feb80 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 93 | 0x5feb98 | (register, 0x5000, 4) = float_div((ram, 0xcdc580, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (const, 0x42480000, 4) | inferred |
| 94 | 0x5feb9c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 95 | 0x5feba0 | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 96 | 0x5feba4 | (unique, 0x23d00, 4) = (ram, 0xcd6b20, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (ram, 0xcd6b20, 4), (register, 0x4050, 4) | exact |
| 97 | 0x5febac | (ram, 0x986990, 1) = phi((ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0... | inferred |
| 98 | 0x5febac | (ram, 0xcd58b0, 4) = phi((ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0... | inferred |
| 99 | 0x5febac | (ram, 0xcd58b4, 4) = phi((ram, 0xcd58b4, 4), (ram, 0xcd58b4, 4), (ram, 0xcd58b4, 4), (ram, 0xcd58b4, 4)) | (ram, 0xcd58b4, 4) | (ram, 0xcd58b4, 4), (ram, 0xcd58b4, 4), (ram, 0xcd58b4, 4), (ram, 0... | inferred |
| 100 | 0x5febac | (ram, 0xcd5a58, 4) = phi((ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4), (ram, 0... | inferred |
| 101 | 0x5febac | (ram, 0xcd5d28, 4) = phi((ram, 0xcd5d28, 4), (ram, 0xcd5d28, 4), (ram, 0xcd5d28, 4), (ram, 0xcd5d28, 4)) | (ram, 0xcd5d28, 4) | (ram, 0xcd5d28, 4), (ram, 0xcd5d28, 4), (ram, 0xcd5d28, 4), (ram, 0... | inferred |
| 102 | 0x5febac | (ram, 0xcd5d98, 4) = phi((ram, 0xcd5d98, 4), (ram, 0xcd5d98, 4), (ram, 0xcd5d98, 4), (ram, 0xcd5d98, 4)) | (ram, 0xcd5d98, 4) | (ram, 0xcd5d98, 4), (ram, 0xcd5d98, 4), (ram, 0xcd5d98, 4), (ram, 0... | inferred |
| 103 | 0x5febac | (ram, 0xcd5dac, 4) = phi((ram, 0xcd5dac, 4), (ram, 0xcd5dac, 4), (ram, 0xcd5dac, 4), (ram, 0xcd5dac, 4)) | (ram, 0xcd5dac, 4) | (ram, 0xcd5dac, 4), (ram, 0xcd5dac, 4), (ram, 0xcd5dac, 4), (ram, 0... | inferred |
| 104 | 0x5febac | (ram, 0xcd6b20, 4) = phi((ram, 0xcd6b20, 4), (ram, 0xcd6b20, 4), (ram, 0xcd6b20, 4), (unique, 0x23d00, 4)) | (ram, 0xcd6b20, 4) | (ram, 0xcd6b20, 4), (ram, 0xcd6b20, 4), (ram, 0xcd6b20, 4), (unique... | inferred |
| 105 | 0x5febac | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 106 | 0x5febb8 | return  |  | (const, 0x0, 8) | inferred |
| 107 | 0x5febb8 | (ram, 0x986990, 1) = copy((ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1) | inferred |
| 108 | 0x5febb8 | (ram, 0xcd58b0, 4) = copy((ram, 0xcd58b0, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4) | inferred |
| 109 | 0x5febb8 | (ram, 0xcd58b4, 4) = copy((ram, 0xcd58b4, 4)) | (ram, 0xcd58b4, 4) | (ram, 0xcd58b4, 4) | inferred |
| 110 | 0x5febb8 | (ram, 0xcd5a58, 4) = copy((ram, 0xcd5a58, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4) | inferred |
| 111 | 0x5febb8 | (ram, 0xcd5d28, 4) = copy((ram, 0xcd5d28, 4)) | (ram, 0xcd5d28, 4) | (ram, 0xcd5d28, 4) | inferred |
| 112 | 0x5febb8 | (ram, 0xcd5d98, 4) = copy((ram, 0xcd5d98, 4)) | (ram, 0xcd5d98, 4) | (ram, 0xcd5d98, 4) | inferred |
| 113 | 0x5febb8 | (ram, 0xcd5dac, 4) = copy((ram, 0xcd5dac, 4)) | (ram, 0xcd5dac, 4) | (ram, 0xcd5dac, 4) | inferred |
| 114 | 0x5febb8 | (ram, 0xcd6b20, 4) = copy((ram, 0xcd6b20, 4)) | (ram, 0xcd6b20, 4) | (ram, 0xcd6b20, 4) | inferred |
| 115 | 0x5febb8 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x5fea88\n0x5fead0"]
    BB1["Block 1\n0x5feb84\n0x5feba8"]
    BB2["Block 2\n0x5fead4\n0x5feae0"]
    BB3["Block 3\n0x5feae4\n0x5feb08"]
    BB4["Block 4\n0x5feb0c\n0x5feb20"]
    BB5["Block 5\n0x5feb20\n0x5feb20"]
    BB6["Block 6\n0x5feb24\n0x5feb28"]
    BB7["Block 7\n0x5feb2c\n0x5feb34"]
    BB8["Block 8\n0x5feb38\n0x5feb40"]
    BB9["Block 9\n0x5feb44\n0x5feb50"]
    BB10["Block 10\n0x5feb54\n0x5feb64"]
    BB11["Block 11\n0x5feb68\n0x5feb80"]
    BB12["Block 12\n0x5febac\n0x5febb8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB12
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fea88 | 0x5fead0 | 0 | 2 |
| 1 | 0x5feb84 | 0x5feba8 | 1 | 1 |
| 2 | 0x5fead4 | 0x5feae0 | 1 | 2 |
| 3 | 0x5feae4 | 0x5feb08 | 1 | 2 |
| 4 | 0x5feb0c | 0x5feb20 | 1 | 2 |
| 5 | 0x5feb20 | 0x5feb20 | 1 | 1 |
| 6 | 0x5feb24 | 0x5feb28 | 2 | 1 |
| 7 | 0x5feb2c | 0x5feb34 | 2 | 1 |
| 8 | 0x5feb38 | 0x5feb40 | 2 | 2 |
| 9 | 0x5feb44 | 0x5feb50 | 1 | 2 |
| 10 | 0x5feb54 | 0x5feb64 | 1 | 2 |
| 11 | 0x5feb68 | 0x5feb80 | 1 | 0 |
| 12 | 0x5febac | 0x5febb8 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x5fea88\n0x5fead3"]
    BB1["Block 1\n0x5fead4\n0x5feae3"]
    BB2["Block 2\n0x5feae4\n0x5feb0b"]
    BB3["Block 3\n0x5feb0c\n0x5feb2b"]
    BB4["Block 4\n0x5feb2c\n0x5feb37"]
    BB5["Block 5\n0x5feb38\n0x5feb43"]
    BB6["Block 6\n0x5feb44\n0x5feb53"]
    BB7["Block 7\n0x5feb54\n0x5feb67"]
    BB8["Block 8\n0x5feb68\n0x5feb83"]
    BB9["Block 9\n0x5feb84\n0x5febab"]
    BB10["Block 10\n0x5febac\n0x5febbb"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5fea88 | 0x5fead3 | 19 |
| 1 | 0x5fead4 | 0x5feae3 | 4 |
| 2 | 0x5feae4 | 0x5feb0b | 10 |
| 3 | 0x5feb0c | 0x5feb2b | 8 |
| 4 | 0x5feb2c | 0x5feb37 | 3 |
| 5 | 0x5feb38 | 0x5feb43 | 3 |
| 6 | 0x5feb44 | 0x5feb53 | 4 |
| 7 | 0x5feb54 | 0x5feb67 | 5 |
| 8 | 0x5feb68 | 0x5feb83 | 7 |
| 9 | 0x5feb84 | 0x5febab | 10 |
| 10 | 0x5febac | 0x5febbb | 4 |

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
| 2 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5fe7dc, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x5fa85c, 8) |
| call_arg | callee: (ram, 0x5fa85c, 8) |
| call_arg | callee: (ram, 0x330ab0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateStatsWhenSprinting["UpdateStatsWhenSprinting"]
    UpdateStatsWhenSprinting_caller["UpdateStatsWhenSprinting"]
    UpdateStatsWhenSprinting_caller --> UpdateStatsWhenSprinting
    UpdateFatAndMuscleStats_callee["UpdateFatAndMuscleStats"]
    UpdateStatsWhenSprinting -->|"call"| UpdateFatAndMuscleStats_callee
    None_callee[""]
    UpdateStatsWhenSprinting -->|"call"| None_callee
    CheckForStatsMessage_callee["CheckForStatsMessage"]
    UpdateStatsWhenSprinting -->|"call"| CheckForStatsMessage_callee
    CheckForStatsMessage_callee["CheckForStatsMessage"]
    UpdateStatsWhenSprinting -->|"call"| CheckForStatsMessage_callee
    SetHelpMessageStatUpdate_callee["SetHelpMessageStatUpdate"]
    UpdateStatsWhenSprinting -->|"call"| SetHelpMessageStatUpdate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateStatsWhenSprinting` | `CStats` | `0x31b630` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdateFatAndMuscleStats` | `CStats` | `0x5fe7dc` | `0x5feaa8` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5feb00` | No | No |  |
| `CheckForStatsMessage` | `CStats` | `0x5fa85c` | `0x5feb28` | No | No |  |
| `CheckForStatsMessage` | `CStats` | `0x5fa85c` | `0x5feb30` | No | No |  |
| `SetHelpMessageStatUpdate` | `CHud` | `0x330ab0` | `0x5feb80` | No | Yes | SetHelpMessageStatUpdate |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ebc8` | — | — | DATA | No | Yes |
| `0x31b63c` | CStats::UpdateStatsWhenSprinting | CStats | COMPUTED_CALL | Yes | Yes |
| `0x879710` | — | — | INDIRECTION | No | Yes |
| `0x8d3ec8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CStats::UpdateStatsWhenSprinting | CStats | WRITE | Yes | Yes |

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

