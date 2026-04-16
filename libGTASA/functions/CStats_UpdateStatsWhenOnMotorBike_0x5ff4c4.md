# Function: `UpdateStatsWhenOnMotorBike`

> **Qualified Name:** `CStats::UpdateStatsWhenOnMotorBike`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ff4c4` |
| **Signature** | `void UpdateStatsWhenOnMotorBike(CBike * pBike)` |
| **Return Type** | `void` |
| **Namespace** | `CStats` |
| **Class** | `CStats` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 90 |
| **Body Range** | `0x5ff4c4` .. `0x5ff62b` |

## Function Metadata

**Comment:**

Stats.cpp:2779
DWARF DIE: a9e197
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ff4c4
 * Qualified namespace: CStats
 * Class / struct (namespace): CStats
 * Signature: void UpdateStatsWhenOnMotorBike(CBike * pBike)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: CheckForStatsMessage @ 0x5fa85c | CStats
 * CALLEE: SetHelpMessageStatUpdate @ 0x330ab0 | CHud
 * TYPE: CBike * | CBike
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Stats.cpp:2779
   DWARF DIE: a9e197
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStats::UpdateStatsWhenOnMotorBike(CBike *pBike)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = (float)NEON_ucvtf(m_BikeCounter);
  if (fVar1 <= StatReactionValue[0x28] * 1000.0) {
                    /* Begin: lexical_block_2
                       Unresolved local var: float fSpeed@[???]
                       Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar3 = (pBike->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x;
    fVar2 = (pBike->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
    fVar4 = (pBike->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
    fVar3 = SQRT(fVar2 * fVar2 + fVar3 * fVar3 + fVar4 * fVar4);
    fVar2 = 1.5;
    if ((fVar3 <= 0.6) && ((fVar3 <= 0.1 || (fVar2 = 1.5, 2 < pBike->nNoOfContactWheels)))) {
      if (fVar3 <= 0.2) {
        return;
      }
      fVar2 = 0.5;
    }
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
    m_BikeCounter =
         (UInt32)(fVar1 + (float)(uint)(int)((CTimer::ms_fTimeStep / 50.0) * 1000.0) * fVar2);
  }
  else {
    m_BikeCounter = 0;
                    /* Begin: inline void IncrementStat(UInt16 index, float amount) */
    if (0.0 < StatReactionValue[7]) {
      fVar1 = (float)NEON_fminnm((float)(StatTypesInt[0x6d] + (int)StatReactionValue[7]),0x447a0000)
      ;
      StatTypesInt[0x6d] = (Int32)fVar1;
      CheckForStatsMessage(false);
    }
                    /* Begin: inline void DisplayScriptStatUpdateMessage(bool8 IncOrDec, UInt32
                       StatIndex, float fValue) */
                    /* Begin: inline float GetStatValue(UInt16 index) */
    if (((bShowUpdateStats != '\0') && (1.0 < StatReactionValue[7])) && (StatTypesInt[0x6d] < 1000))
    {
      CHud::SetHelpMessageStatUpdate('\x01',0xe5,StatReactionValue[7],1000.0);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ff4f4` | **CALLOTHER** | `(unique, 0x10000127, 4)` | `(const, 0x10a, 4), (ram, 0xcd6b40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x5ff4f4` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000127, 4)` | Type cast without changing bit representation |
| 2 | `0x5ff4f8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xcd5dc0, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 3 | `0x5ff4fc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 4 | `0x5ff500` | **CBRANCH** | `` | `(ram, 0x5ff590, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5ff508` | **COPY** | `(ram, 0xcd6b40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x5ff510` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (ram, 0xcd5d3c, 4)` | Floating-point less-than |
| 7 | `0x5ff510` | **CBRANCH** | `` | `(ram, 0x5ff544, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5ff51c` | **TRUNC** | `(register, 0x4050, 4)` | `(ram, 0xcd5d3c, 4)` | P-code operation |
| 9 | `0x5ff528` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcd5b58, 4), (register, 0x4050, 4)` | Integer addition |
| 10 | `0x5ff52c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x23d00, 4)` | P-code operation |
| 11 | `0x5ff530` | **CALLOTHER** | `(unique, 0x1000012f, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x447a0000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 12 | `0x5ff530` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000012f, 4)` | Type cast without changing bit representation |
| 13 | `0x5ff534` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 14 | `0x5ff53c` | **CALL** | `` | `(ram, 0x5fa85c, 8), (const, 0x0, 1)` | Direct function call |
| 15 | `0x5ff53c` | **INDIRECT** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5ff53c` | **INDIRECT** | `(ram, 0xcd5b58, 4)` | `(register, 0x4048, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5ff53c` | **INDIRECT** | `(ram, 0xcd5d3c, 4)` | `(ram, 0xcd5d3c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5ff53c` | **INDIRECT** | `(ram, 0xcd5dc0, 4)` | `(ram, 0xcd5dc0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5ff53c` | **INDIRECT** | `(ram, 0xcd6b40, 4)` | `(ram, 0xcd6b40, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5ff53c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5ff544` | **MULTIEQUAL** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (ram, 0x986990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x5ff544` | **MULTIEQUAL** | `(ram, 0xcd5b58, 4)` | `(ram, 0xcd5b58, 4), (ram, 0xcd5b58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x5ff544` | **MULTIEQUAL** | `(ram, 0xcd5d3c, 4)` | `(ram, 0xcd5d3c, 4), (ram, 0xcd5d3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x5ff544` | **MULTIEQUAL** | `(ram, 0xcd5dc0, 4)` | `(ram, 0xcd5dc0, 4), (ram, 0xcd5dc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x5ff544` | **MULTIEQUAL** | `(ram, 0xcd6b40, 4)` | `(ram, 0xcd6b40, 4), (ram, 0xcd6b40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x5ff544` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x5ff550` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x986990, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 28 | `0x5ff550` | **CBRANCH** | `` | `(ram, 0x5ff61c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 29 | `0x5ff55c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (ram, 0xcd5d3c, 4)` | Floating-point less-than |
| 30 | `0x5ff55c` | **CBRANCH** | `` | `(ram, 0x5ff61c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 31 | `0x5ff570` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(ram, 0xcd5b58, 4), (const, 0x3e8, 4)` | Signed integer less-than (<) |
| 32 | `0x5ff570` | **CBRANCH** | `` | `(ram, 0x5ff61c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 33 | `0x5ff58c` | **CALL** | `` | `(ram, 0x330ab0, 8), (const, 0x1, 1), (const, 0xe5, 2), (ram, 0xcd5d3c...` | Direct function call |
| 34 | `0x5ff58c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 35 | `0x5ff58c` | **INDIRECT** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5ff58c` | **COPY** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1)` | Direct copy/assignment of a value |
| 37 | `0x5ff58c` | **INDIRECT** | `(ram, 0xcd5b58, 4)` | `(ram, 0xcd5b58, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5ff58c` | **COPY** | `(ram, 0xcd5b58, 4)` | `(ram, 0xcd5b58, 4)` | Direct copy/assignment of a value |
| 39 | `0x5ff58c` | **INDIRECT** | `(ram, 0xcd5d3c, 4)` | `(ram, 0xcd5d3c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5ff58c` | **COPY** | `(ram, 0xcd5d3c, 4)` | `(ram, 0xcd5d3c, 4)` | Direct copy/assignment of a value |
| 41 | `0x5ff58c` | **INDIRECT** | `(ram, 0xcd5dc0, 4)` | `(ram, 0xcd5dc0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5ff58c` | **COPY** | `(ram, 0xcd5dc0, 4)` | `(ram, 0xcd5dc0, 4)` | Direct copy/assignment of a value |
| 43 | `0x5ff58c` | **INDIRECT** | `(ram, 0xcd6b40, 4)` | `(ram, 0xcd6b40, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5ff58c` | **COPY** | `(ram, 0xcd6b40, 4)` | `(ram, 0xcd6b40, 4)` | Direct copy/assignment of a value |
| 45 | `0x5ff58c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5ff58c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 47 | `0x5ff590` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000008f, 8)` | Load value from memory address |
| 48 | `0x5ff590` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 49 | `0x5ff590` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5ff590` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5ff590` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5ff590` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(unique, 0x1000005f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5ff590` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(unique, 0x1000004f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5ff590` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(unique, 0x10000067, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5ff590` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000097, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5ff590` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(unique, 0x100000a7, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5ff590` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(unique, 0x100000cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5ff590` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000ef, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5ff594` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 60 | `0x5ff594` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5ff594` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(unique, 0x10000077, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5ff594` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(unique, 0x100000b7, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5ff594` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(unique, 0x100000df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5ff594` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ff, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5ff5a0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 66 | `0x5ff5a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 67 | `0x5ff5a4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 68 | `0x5ff5a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 69 | `0x5ff5a8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 70 | `0x5ff5ac` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 71 | `0x5ff5b4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| 72 | `0x5ff5b4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| 73 | `0x5ff5b8` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (const, 0x3f19999a, 4)` | Floating-point less-than-or-equal |
| 74 | `0x5ff5b8` | **CBRANCH** | `` | `(ram, 0x5ff5ec, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 75 | `0x5ff5b8` | **COPY** | `(unique, 0x1000011f, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 76 | `0x5ff5c8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than-or-equal |
| 77 | `0x5ff5c8` | **CBRANCH** | `` | `(ram, 0x5ff5d8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 78 | `0x5ff5cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 79 | `0x5ff5cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa08, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5ff5d0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 81 | `0x5ff5d4` | **CBRANCH** | `` | `(ram, 0x5ff5ec, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 82 | `0x5ff5d4` | **COPY** | `(unique, 0x10000123, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 83 | `0x5ff5e4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (const, 0x3e4ccccd, 4)` | Floating-point less-than-or-equal |
| 84 | `0x5ff5e4` | **CBRANCH** | `` | `(ram, 0x5ff61c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 85 | `0x5ff5e8` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 86 | `0x5ff5ec` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x1000011f, 4), (unique, 0x10000123, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x5ff600` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 88 | `0x5ff604` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 89 | `0x5ff608` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 90 | `0x5ff60c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x1000012b, 4)` | Zero-extend integer to a larger bit-width |
| 91 | `0x5ff60c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 92 | `0x5ff60c` | **CAST** | `(unique, 0x1000012b, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 93 | `0x5ff610` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 94 | `0x5ff610` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 95 | `0x5ff614` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 96 | `0x5ff61c` | **MULTIEQUAL** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x5ff61c` | **MULTIEQUAL** | `(ram, 0xcd5b58, 4)` | `(ram, 0xcd5b58, 4), (ram, 0xcd5b58, 4), (ram, 0xcd5b58, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x5ff61c` | **MULTIEQUAL** | `(ram, 0xcd5d3c, 4)` | `(ram, 0xcd5d3c, 4), (ram, 0xcd5d3c, 4), (ram, 0xcd5d3c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x5ff61c` | **MULTIEQUAL** | `(ram, 0xcd5dc0, 4)` | `(ram, 0xcd5dc0, 4), (ram, 0xcd5dc0, 4), (ram, 0xcd5dc0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x5ff61c` | **MULTIEQUAL** | `(ram, 0xcd6b40, 4)` | `(ram, 0xcd6b40, 4), (ram, 0xcd6b40, 4), (ram, 0xcd6b40, 4), (register...` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x5ff61c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x5ff628` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 103 | `0x5ff628` | **COPY** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1)` | Direct copy/assignment of a value |
| 104 | `0x5ff628` | **COPY** | `(ram, 0xcd5b58, 4)` | `(ram, 0xcd5b58, 4)` | Direct copy/assignment of a value |
| 105 | `0x5ff628` | **COPY** | `(ram, 0xcd5d3c, 4)` | `(ram, 0xcd5d3c, 4)` | Direct copy/assignment of a value |
| 106 | `0x5ff628` | **COPY** | `(ram, 0xcd5dc0, 4)` | `(ram, 0xcd5dc0, 4)` | Direct copy/assignment of a value |
| 107 | `0x5ff628` | **COPY** | `(ram, 0xcd6b40, 4)` | `(ram, 0xcd6b40, 4)` | Direct copy/assignment of a value |
| 108 | `0x5ff628` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 109 | `0x5ff628` | **COPY** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1)` | Direct copy/assignment of a value |
| 110 | `0x5ff628` | **COPY** | `(ram, 0xcd5b58, 4)` | `(ram, 0xcd5b58, 4)` | Direct copy/assignment of a value |
| 111 | `0x5ff628` | **COPY** | `(ram, 0xcd5d3c, 4)` | `(ram, 0xcd5d3c, 4)` | Direct copy/assignment of a value |
| 112 | `0x5ff628` | **COPY** | `(ram, 0xcd5dc0, 4)` | `(ram, 0xcd5dc0, 4)` | Direct copy/assignment of a value |
| 113 | `0x5ff628` | **COPY** | `(ram, 0xcd6b40, 4)` | `(ram, 0xcd6b40, 4)` | Direct copy/assignment of a value |
| 114 | `0x5ff628` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 115 | `0x5ff628` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| FLOAT_LESS | Floating-point less-than |
| TRUNC | P-code operation |
| INT_ADD | Integer addition |
| INT2FLOAT | P-code operation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_DIV | Floating-point division |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pBike | (register, 0x4000, 8) | ? | — | 893 | 900 | 7 |
| fVar2 | (unique, 0x1000011f, 4) | ? | — | 789 | 932 | 143 |
| fVar2 | (unique, 0x10000123, 4) | ? | — | 789 | 933 | 144 |
| fVar2 | (register, 0x5020, 4) | ? | — | 365 | 789 | 424 |
| fVar2 | (register, 0x5020, 4) | ? | — | 789 | 790 | 1 |
| fVar2 | (register, 0x5020, 4) | ? | — | 214 | 232 | 18 |
| fVar1 | (register, 0x5000, 4) | ? | — | 366 | 934 | 568 |
| fVar1 | (register, 0x5000, 4) | ? | — | 110 | 936 | 826 |
| fVar4 | (register, 0x5060, 4) | ? | — | 220 | 239 | 19 |
| fVar3 | (register, 0x5040, 4) | ? | — | 208 | 237 | 29 |
| fVar3 | (register, 0x5040, 4) | ? | — | 241 | 324 | 83 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pBike | CBike * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (register, 0x5020, 4) | 0x5ff5ec | FLOAT_MULT@0x5ff610 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 30

## Decompiler AST

Nodes: 248 | Edges: 247

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5ff4c4 | — |
| block_1 | BlockNode | B1 | 0x5ff590 | — |
| block_2 | BlockNode | B2 | 0x5ff5bc | — |
| block_3 | BlockNode | B3 | 0x5ff5cc | — |
| block_4 | BlockNode | B4 | 0x5ff5d8 | — |
| block_5 | BlockNode | B5 | 0x5ff61c | — |
| block_6 | BlockNode | B6 | 0x5ff5e8 | — |
| block_7 | BlockNode | B7 | 0x5ff5ec | — |
| block_8 | BlockNode | B8 | 0x5ff504 | — |
| block_9 | BlockNode | B9 | 0x5ff514 | — |
| block_10 | BlockNode | B10 | 0x5ff544 | — |
| block_11 | BlockNode | B11 | 0x5ff554 | — |
| block_12 | BlockNode | B12 | 0x5ff560 | — |
| block_13 | BlockNode | B13 | 0x5ff574 | — |
| block_14 | BlockNode | B14 | 0x5ff61c | — |
| stmt_0 | StmtNode | call | 0x5ff4f4 | 0 |
| expr_1 | ExprNode | (unique, 0x10000127, 4) (const, 0x10a, 4), (ram, 0xcd6b40, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5ff4f4 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (unique, 0x10000127, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5ff4f8 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (ram, 0xcd5dc0, 4), (const, 0x447a0000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5ff4fc | 3 |
| expr_7 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x5ff500 | 4 |
| expr_9 | ExprNode | None (ram, 0x5ff590, 1), (register, 0x100, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5ff508 | 5 |
| expr_11 | ExprNode | (ram, 0xcd6b40, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5ff510 | 6 |
| expr_13 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (ram, 0xcd5d3c, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x5ff510 | 7 |
| expr_15 | ExprNode | None (ram, 0x5ff544, 1), (unique, 0x2b00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5ff51c | 8 |
| expr_17 | ExprNode | (register, 0x4050, 4) (ram, 0xcd5d3c, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5ff528 | 9 |
| expr_19 | ExprNode | (unique, 0x23d00, 4) (ram, 0xcd5b58, 4), (register, 0x4050, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5ff52c | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (unique, 0x23d00, 4) | — | — |
| stmt_22 | StmtNode | call | 0x5ff530 | 11 |
| expr_23 | ExprNode | (unique, 0x1000012f, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x44... | — | — |
| stmt_24 | StmtNode | assignment | 0x5ff530 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (unique, 0x1000012f, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5ff534 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_28 | StmtNode | call | 0x5ff53c | 14 |
| expr_29 | ExprNode | None (ram, 0x5fa85c, 8), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5ff53c | 15 |
| expr_31 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (const, 0x73, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5ff53c | 16 |
| expr_33 | ExprNode | (ram, 0xcd5b58, 4) (register, 0x4048, 4), (const, 0x73, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5ff53c | 17 |
| expr_35 | ExprNode | (ram, 0xcd5d3c, 4) (ram, 0xcd5d3c, 4), (const, 0x73, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5ff53c | 18 |
| expr_37 | ExprNode | (ram, 0xcd5dc0, 4) (ram, 0xcd5dc0, 4), (const, 0x73, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5ff53c | 19 |
| expr_39 | ExprNode | (ram, 0xcd6b40, 4) (ram, 0xcd6b40, 4), (const, 0x73, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5ff53c | 20 |
| expr_41 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x73, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5ff544 | 21 |
| expr_43 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (ram, 0x986990, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5ff544 | 22 |
| expr_45 | ExprNode | (ram, 0xcd5b58, 4) (ram, 0xcd5b58, 4), (ram, 0xcd5b58, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5ff544 | 23 |
| expr_47 | ExprNode | (ram, 0xcd5d3c, 4) (ram, 0xcd5d3c, 4), (ram, 0xcd5d3c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5ff544 | 24 |
| expr_49 | ExprNode | (ram, 0xcd5dc0, 4) (ram, 0xcd5dc0, 4), (ram, 0xcd5dc0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5ff544 | 25 |
| expr_51 | ExprNode | (ram, 0xcd6b40, 4) (ram, 0xcd6b40, 4), (ram, 0xcd6b40, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5ff544 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5ff550 | 27 |
| expr_55 | ExprNode | (unique, 0x31500, 1) (ram, 0x986990, 1), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x5ff550 | 28 |
| expr_57 | ExprNode | None (ram, 0x5ff61c, 1), (unique, 0x31500, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x5ff55c | 29 |
| expr_59 | ExprNode | (unique, 0x2b00, 1) (const, 0x3f800000, 4), (ram, 0xcd5d3c, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x5ff55c | 30 |
| expr_61 | ExprNode | None (ram, 0x5ff61c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5ff570 | 31 |
| expr_63 | ExprNode | (unique, 0x2800, 1) (ram, 0xcd5b58, 4), (const, 0x3e8, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x5ff570 | 32 |
| expr_65 | ExprNode | None (ram, 0x5ff61c, 1), (unique, 0x2800, 1) | — | — |
| stmt_66 | StmtNode | call | 0x5ff58c | 33 |
| expr_67 | ExprNode | None (ram, 0x330ab0, 8), (const, 0x1, 1), (const, 0xe5, 2), (ram, 0xcd5d3c, 4... | — | — |
| stmt_68 | StmtNode | return | 0x5ff58c | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5ff58c | 35 |
| expr_71 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (const, 0xbd, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5ff58c | 36 |
| expr_73 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x5ff58c | 37 |
| expr_75 | ExprNode | (ram, 0xcd5b58, 4) (ram, 0xcd5b58, 4), (const, 0xbd, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5ff58c | 38 |
| expr_77 | ExprNode | (ram, 0xcd5b58, 4) (ram, 0xcd5b58, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5ff58c | 39 |
| expr_79 | ExprNode | (ram, 0xcd5d3c, 4) (ram, 0xcd5d3c, 4), (const, 0xbd, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5ff58c | 40 |
| expr_81 | ExprNode | (ram, 0xcd5d3c, 4) (ram, 0xcd5d3c, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5ff58c | 41 |
| expr_83 | ExprNode | (ram, 0xcd5dc0, 4) (ram, 0xcd5dc0, 4), (const, 0xbd, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5ff58c | 42 |
| expr_85 | ExprNode | (ram, 0xcd5dc0, 4) (ram, 0xcd5dc0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5ff58c | 43 |
| expr_87 | ExprNode | (ram, 0xcd6b40, 4) (ram, 0xcd6b40, 4), (const, 0xbd, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5ff58c | 44 |
| expr_89 | ExprNode | (ram, 0xcd6b40, 4) (ram, 0xcd6b40, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5ff58c | 45 |
| expr_91 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xbd, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5ff58c | 46 |
| expr_93 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_94 | StmtNode | load | 0x5ff590 | 47 |
| expr_95 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000008f, 8) | — | — |
| stmt_96 | StmtNode | load | 0x5ff590 | 48 |
| expr_97 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5ff590 | 49 |
| expr_99 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5ff590 | 50 |
| expr_101 | ExprNode | (unique, 0x1000005f, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5ff590 | 51 |
| expr_103 | ExprNode | (unique, 0x10000067, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5ff590 | 52 |
| expr_105 | ExprNode | (unique, 0x1000008f, 8) (unique, 0x1000005f, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5ff590 | 53 |
| expr_107 | ExprNode | (unique, 0x10000097, 8) (unique, 0x1000004f, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5ff590 | 54 |
| expr_109 | ExprNode | (unique, 0x100000a7, 8) (unique, 0x10000067, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5ff590 | 55 |
| expr_111 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000097, 8), (const, 0x68, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5ff590 | 56 |
| expr_113 | ExprNode | (unique, 0x100000cf, 8) (unique, 0x100000a7, 8), (const, 0x68, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5ff590 | 57 |
| expr_115 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x100000cf, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5ff590 | 58 |
| expr_117 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000ef, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | load | 0x5ff594 | 59 |
| expr_119 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5ff594 | 60 |
| expr_121 | ExprNode | (unique, 0x10000077, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5ff594 | 61 |
| expr_123 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x10000077, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5ff594 | 62 |
| expr_125 | ExprNode | (unique, 0x100000df, 8) (unique, 0x100000b7, 8), (const, 0x68, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5ff594 | 63 |
| expr_127 | ExprNode | (unique, 0x100000ff, 8) (unique, 0x100000df, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5ff594 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ff, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5ff5a0 | 65 |
| expr_131 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5ff5a4 | 66 |
| expr_133 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5ff5a4 | 67 |
| expr_135 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5ff5a8 | 68 |
| expr_137 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5ff5a8 | 69 |
| expr_139 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5ff5ac | 70 |
| expr_141 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5ff5b4 | 71 |
| expr_143 | ExprNode | (register, 0x5020, 4) (const, 0x3fc00000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5ff5b4 | 72 |
| expr_145 | ExprNode | (register, 0x5020, 4) (const, 0x3fc00000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5ff5b8 | 73 |
| expr_147 | ExprNode | (unique, 0x2800, 1) (register, 0x5040, 4), (const, 0x3f19999a, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x5ff5b8 | 74 |
| expr_149 | ExprNode | None (ram, 0x5ff5ec, 1), (unique, 0x2800, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x5ff5b8 | 75 |
| expr_151 | ExprNode | (unique, 0x1000011f, 4) (register, 0x5020, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5ff5c8 | 76 |
| expr_153 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x5ff5c8 | 77 |
| expr_155 | ExprNode | None (ram, 0x5ff5d8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_156 | StmtNode | load | 0x5ff5cc | 78 |
| expr_157 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5ff5cc | 79 |
| expr_159 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xa08, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5ff5d0 | 80 |
| expr_161 | ExprNode | (register, 0x105, 1) (const, 0x2, 1), (unique, 0x4a100, 1) | — | — |
| stmt_162 | StmtNode | branch | 0x5ff5d4 | 81 |
| expr_163 | ExprNode | None (ram, 0x5ff5ec, 1), (register, 0x105, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x5ff5d4 | 82 |
| expr_165 | ExprNode | (unique, 0x10000123, 4) (register, 0x5020, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5ff5e4 | 83 |
| expr_167 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x5ff5e4 | 84 |
| expr_169 | ExprNode | None (ram, 0x5ff61c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x5ff5e8 | 85 |
| expr_171 | ExprNode | (register, 0x5020, 4) (const, 0x3f000000, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5ff5ec | 86 |
| expr_173 | ExprNode | (register, 0x5020, 4) (unique, 0x1000011f, 4), (unique, 0x10000123, 4), (regi... | — | — |
| stmt_174 | StmtNode | assignment | 0x5ff600 | 87 |
| expr_175 | ExprNode | (register, 0x5040, 4) (ram, 0xcdc580, 4), (const, 0x42480000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5ff604 | 88 |
| expr_177 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x447a0000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5ff608 | 89 |
| expr_179 | ExprNode | (register, 0x4048, 4) (register, 0x5040, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5ff60c | 90 |
| expr_181 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x1000012b, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5ff60c | 91 |
| expr_183 | ExprNode | (register, 0x5040, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5ff60c | 92 |
| expr_185 | ExprNode | (unique, 0x1000012b, 4) (register, 0x4048, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5ff610 | 93 |
| expr_187 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5ff610 | 94 |
| expr_189 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5ff614 | 95 |
| expr_191 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5ff61c | 96 |
| expr_193 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1)... | — | — |
| stmt_194 | StmtNode | assignment | 0x5ff61c | 97 |
| expr_195 | ExprNode | (ram, 0xcd5b58, 4) (ram, 0xcd5b58, 4), (ram, 0xcd5b58, 4), (ram, 0xcd5b58, 4)... | — | — |
| stmt_196 | StmtNode | assignment | 0x5ff61c | 98 |
| expr_197 | ExprNode | (ram, 0xcd5d3c, 4) (ram, 0xcd5d3c, 4), (ram, 0xcd5d3c, 4), (ram, 0xcd5d3c, 4)... | — | — |
| stmt_198 | StmtNode | assignment | 0x5ff61c | 99 |
| expr_199 | ExprNode | (ram, 0xcd5dc0, 4) (ram, 0xcd5dc0, 4), (ram, 0xcd5dc0, 4), (ram, 0xcd5dc0, 4)... | — | — |
| stmt_200 | StmtNode | assignment | 0x5ff61c | 100 |
| expr_201 | ExprNode | (ram, 0xcd6b40, 4) (ram, 0xcd6b40, 4), (ram, 0xcd6b40, 4), (ram, 0xcd6b40, 4)... | — | — |
| stmt_202 | StmtNode | assignment | 0x5ff61c | 101 |
| expr_203 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_204 | StmtNode | return | 0x5ff628 | 102 |
| expr_205 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5ff628 | 103 |
| expr_207 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x5ff628 | 104 |
| expr_209 | ExprNode | (ram, 0xcd5b58, 4) (ram, 0xcd5b58, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5ff628 | 105 |
| expr_211 | ExprNode | (ram, 0xcd5d3c, 4) (ram, 0xcd5d3c, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5ff628 | 106 |
| expr_213 | ExprNode | (ram, 0xcd5dc0, 4) (ram, 0xcd5dc0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5ff628 | 107 |
| expr_215 | ExprNode | (ram, 0xcd6b40, 4) (ram, 0xcd6b40, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5ff628 | 108 |
| expr_217 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5ff628 | 109 |
| expr_219 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x5ff628 | 110 |
| expr_221 | ExprNode | (ram, 0xcd5b58, 4) (ram, 0xcd5b58, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5ff628 | 111 |
| expr_223 | ExprNode | (ram, 0xcd5d3c, 4) (ram, 0xcd5d3c, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5ff628 | 112 |
| expr_225 | ExprNode | (ram, 0xcd5dc0, 4) (ram, 0xcd5dc0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5ff628 | 113 |
| expr_227 | ExprNode | (ram, 0xcd6b40, 4) (ram, 0xcd6b40, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5ff628 | 114 |
| expr_229 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_230 | StmtNode | return | 0x5ff628 | 115 |
| expr_231 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ff4f4 | (unique, 0x10000127, 4) = (const, 0x10a, 4)((ram, 0xcd6b40, 4)) | (unique, 0x10000127, 4) | (const, 0x10a, 4), (ram, 0xcd6b40, 4) | inferred |
| 1 | 0x5ff4f4 | (register, 0x5000, 4) = cast((unique, 0x10000127, 4)) | (register, 0x5000, 4) | (unique, 0x10000127, 4) | inferred |
| 2 | 0x5ff4f8 | (register, 0x5020, 4) = float_mult((ram, 0xcd5dc0, 4), (const, 0x447a0000, 4)) | (register, 0x5020, 4) | (ram, 0xcd5dc0, 4), (const, 0x447a0000, 4) | inferred |
| 3 | 0x5ff4fc | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 4 | 0x5ff500 | if ((register, 0x100, 1)) goto (ram, 0x5ff590, 1) |  | (ram, 0x5ff590, 1), (register, 0x100, 1) | inferred |
| 5 | 0x5ff508 | (ram, 0xcd6b40, 4) = copy((const, 0x0, 4)) | (ram, 0xcd6b40, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x5ff510 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (ram, 0xcd5d3c, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (ram, 0xcd5d3c, 4) | inferred |
| 7 | 0x5ff510 | if ((unique, 0x2b00, 1)) goto (ram, 0x5ff544, 1) |  | (ram, 0x5ff544, 1), (unique, 0x2b00, 1) | inferred |
| 8 | 0x5ff51c | (register, 0x4050, 4) = trunc((ram, 0xcd5d3c, 4)) | (register, 0x4050, 4) | (ram, 0xcd5d3c, 4) | inferred |
| 9 | 0x5ff528 | (unique, 0x23d00, 4) = (ram, 0xcd5b58, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (ram, 0xcd5b58, 4), (register, 0x4050, 4) | exact |
| 10 | 0x5ff52c | (register, 0x5000, 4) = int2float((unique, 0x23d00, 4)) | (register, 0x5000, 4) | (unique, 0x23d00, 4) | inferred |
| 11 | 0x5ff530 | (unique, 0x1000012f, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x447a0000, 4)) | (unique, 0x1000012f, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 12 | 0x5ff530 | (register, 0x5000, 4) = cast((unique, 0x1000012f, 4)) | (register, 0x5000, 4) | (unique, 0x1000012f, 4) | inferred |
| 13 | 0x5ff534 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 14 | 0x5ff53c | (ram, 0x5fa85c, 8)((const, 0x0, 1)) |  | (ram, 0x5fa85c, 8), (const, 0x0, 1) | inferred |
| 15 | 0x5ff53c | (ram, 0x986990, 1) = indirect((ram, 0x986990, 1), (const, 0x73, 4)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (const, 0x73, 4) | inferred |
| 16 | 0x5ff53c | (ram, 0xcd5b58, 4) = indirect((register, 0x4048, 4), (const, 0x73, 4)) | (ram, 0xcd5b58, 4) | (register, 0x4048, 4), (const, 0x73, 4) | inferred |
| 17 | 0x5ff53c | (ram, 0xcd5d3c, 4) = indirect((ram, 0xcd5d3c, 4), (const, 0x73, 4)) | (ram, 0xcd5d3c, 4) | (ram, 0xcd5d3c, 4), (const, 0x73, 4) | inferred |
| 18 | 0x5ff53c | (ram, 0xcd5dc0, 4) = indirect((ram, 0xcd5dc0, 4), (const, 0x73, 4)) | (ram, 0xcd5dc0, 4) | (ram, 0xcd5dc0, 4), (const, 0x73, 4) | inferred |
| 19 | 0x5ff53c | (ram, 0xcd6b40, 4) = indirect((ram, 0xcd6b40, 4), (const, 0x73, 4)) | (ram, 0xcd6b40, 4) | (ram, 0xcd6b40, 4), (const, 0x73, 4) | inferred |
| 20 | 0x5ff53c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x73, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x73, 4) | inferred |
| 21 | 0x5ff544 | (ram, 0x986990, 1) = phi((ram, 0x986990, 1), (ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (ram, 0x986990, 1) | inferred |
| 22 | 0x5ff544 | (ram, 0xcd5b58, 4) = phi((ram, 0xcd5b58, 4), (ram, 0xcd5b58, 4)) | (ram, 0xcd5b58, 4) | (ram, 0xcd5b58, 4), (ram, 0xcd5b58, 4) | inferred |
| 23 | 0x5ff544 | (ram, 0xcd5d3c, 4) = phi((ram, 0xcd5d3c, 4), (ram, 0xcd5d3c, 4)) | (ram, 0xcd5d3c, 4) | (ram, 0xcd5d3c, 4), (ram, 0xcd5d3c, 4) | inferred |
| 24 | 0x5ff544 | (ram, 0xcd5dc0, 4) = phi((ram, 0xcd5dc0, 4), (ram, 0xcd5dc0, 4)) | (ram, 0xcd5dc0, 4) | (ram, 0xcd5dc0, 4), (ram, 0xcd5dc0, 4) | inferred |
| 25 | 0x5ff544 | (ram, 0xcd6b40, 4) = phi((ram, 0xcd6b40, 4), (ram, 0xcd6b40, 4)) | (ram, 0xcd6b40, 4) | (ram, 0xcd6b40, 4), (ram, 0xcd6b40, 4) | inferred |
| 26 | 0x5ff544 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 27 | 0x5ff550 | (unique, 0x31500, 1) = int_notequal((ram, 0x986990, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x986990, 1), (const, 0x0, 1) | inferred |
| 28 | 0x5ff550 | if ((unique, 0x31500, 1)) goto (ram, 0x5ff61c, 1) |  | (ram, 0x5ff61c, 1), (unique, 0x31500, 1) | inferred |
| 29 | 0x5ff55c | (unique, 0x2b00, 1) = float_less((const, 0x3f800000, 4), (ram, 0xcd5d3c, 4)) | (unique, 0x2b00, 1) | (const, 0x3f800000, 4), (ram, 0xcd5d3c, 4) | inferred |
| 30 | 0x5ff55c | if ((unique, 0x2b00, 1)) goto (ram, 0x5ff61c, 1) |  | (ram, 0x5ff61c, 1), (unique, 0x2b00, 1) | inferred |
| 31 | 0x5ff570 | (unique, 0x2800, 1) = int_sless((ram, 0xcd5b58, 4), (const, 0x3e8, 4)) | (unique, 0x2800, 1) | (ram, 0xcd5b58, 4), (const, 0x3e8, 4) | inferred |
| 32 | 0x5ff570 | if ((unique, 0x2800, 1)) goto (ram, 0x5ff61c, 1) |  | (ram, 0x5ff61c, 1), (unique, 0x2800, 1) | inferred |
| 33 | 0x5ff58c | (ram, 0x330ab0, 8)((const, 0x1, 1), (const, 0xe5, 2), (ram, 0xcd5d3c, 4), (const, 0x447a0000, 4)) |  | (ram, 0x330ab0, 8), (const, 0x1, 1), (const, 0xe5, 2), (ram, 0xcd5d... | inferred |
| 34 | 0x5ff58c | return  |  | (const, 0x0, 8) | inferred |
| 35 | 0x5ff58c | (ram, 0x986990, 1) = indirect((ram, 0x986990, 1), (const, 0xbd, 4)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (const, 0xbd, 4) | inferred |
| 36 | 0x5ff58c | (ram, 0x986990, 1) = copy((ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1) | inferred |
| 37 | 0x5ff58c | (ram, 0xcd5b58, 4) = indirect((ram, 0xcd5b58, 4), (const, 0xbd, 4)) | (ram, 0xcd5b58, 4) | (ram, 0xcd5b58, 4), (const, 0xbd, 4) | inferred |
| 38 | 0x5ff58c | (ram, 0xcd5b58, 4) = copy((ram, 0xcd5b58, 4)) | (ram, 0xcd5b58, 4) | (ram, 0xcd5b58, 4) | inferred |
| 39 | 0x5ff58c | (ram, 0xcd5d3c, 4) = indirect((ram, 0xcd5d3c, 4), (const, 0xbd, 4)) | (ram, 0xcd5d3c, 4) | (ram, 0xcd5d3c, 4), (const, 0xbd, 4) | inferred |
| 40 | 0x5ff58c | (ram, 0xcd5d3c, 4) = copy((ram, 0xcd5d3c, 4)) | (ram, 0xcd5d3c, 4) | (ram, 0xcd5d3c, 4) | inferred |
| 41 | 0x5ff58c | (ram, 0xcd5dc0, 4) = indirect((ram, 0xcd5dc0, 4), (const, 0xbd, 4)) | (ram, 0xcd5dc0, 4) | (ram, 0xcd5dc0, 4), (const, 0xbd, 4) | inferred |
| 42 | 0x5ff58c | (ram, 0xcd5dc0, 4) = copy((ram, 0xcd5dc0, 4)) | (ram, 0xcd5dc0, 4) | (ram, 0xcd5dc0, 4) | inferred |
| 43 | 0x5ff58c | (ram, 0xcd6b40, 4) = indirect((ram, 0xcd6b40, 4), (const, 0xbd, 4)) | (ram, 0xcd6b40, 4) | (ram, 0xcd6b40, 4), (const, 0xbd, 4) | inferred |
| 44 | 0x5ff58c | (ram, 0xcd6b40, 4) = copy((ram, 0xcd6b40, 4)) | (ram, 0xcd6b40, 4) | (ram, 0xcd6b40, 4) | inferred |
| 45 | 0x5ff58c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xbd, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xbd, 4) | inferred |
| 46 | 0x5ff58c | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 47 | 0x5ff590 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000008f, 8) | exact |
| 48 | 0x5ff590 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 49 | 0x5ff590 | (unique, 0x1000004f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x5ff590 | (unique, 0x1000005f, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 51 | 0x5ff590 | (unique, 0x10000067, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x5ff590 | (unique, 0x1000008f, 8) = ptrsub((unique, 0x1000005f, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (unique, 0x1000005f, 8), (const, 0x0, 8) | inferred |
| 53 | 0x5ff590 | (unique, 0x10000097, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (unique, 0x1000004f, 8), (const, 0x0, 8) | inferred |
| 54 | 0x5ff590 | (unique, 0x100000a7, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (unique, 0x10000067, 8), (const, 0x0, 8) | inferred |
| 55 | 0x5ff590 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000097, 8), (const, 0x68, 8) | inferred |
| 56 | 0x5ff590 | (unique, 0x100000cf, 8) = ptrsub((unique, 0x100000a7, 8), (const, 0x68, 8)) | (unique, 0x100000cf, 8) | (unique, 0x100000a7, 8), (const, 0x68, 8) | inferred |
| 57 | 0x5ff590 | (unique, 0x100000ef, 8) = ptrsub((unique, 0x100000cf, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (unique, 0x100000cf, 8), (const, 0x0, 8) | inferred |
| 58 | 0x5ff590 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000ef, 8), (const, 0x4, 8) | inferred |
| 59 | 0x5ff594 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 60 | 0x5ff594 | (unique, 0x10000077, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x5ff594 | (unique, 0x100000b7, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (unique, 0x10000077, 8), (const, 0x0, 8) | inferred |
| 62 | 0x5ff594 | (unique, 0x100000df, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x68, 8)) | (unique, 0x100000df, 8) | (unique, 0x100000b7, 8), (const, 0x68, 8) | inferred |
| 63 | 0x5ff594 | (unique, 0x100000ff, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (unique, 0x100000df, 8), (const, 0x0, 8) | inferred |
| 64 | 0x5ff594 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ff, 8), (const, 0x8, 8) | inferred |
| 65 | 0x5ff5a0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 66 | 0x5ff5a4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 67 | 0x5ff5a4 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 68 | 0x5ff5a8 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 69 | 0x5ff5a8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 70 | 0x5ff5ac | (register, 0x5040, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4) | inferred |
| 71 | 0x5ff5b4 | (register, 0x5020, 4) = copy((const, 0x3fc00000, 4)) | (register, 0x5020, 4) | (const, 0x3fc00000, 4) | inferred |
| 72 | 0x5ff5b4 | (register, 0x5020, 4) = copy((const, 0x3fc00000, 4)) | (register, 0x5020, 4) | (const, 0x3fc00000, 4) | inferred |
| 73 | 0x5ff5b8 | (unique, 0x2800, 1) = float_lessequal((register, 0x5040, 4), (const, 0x3f19999a, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (const, 0x3f19999a, 4) | inferred |
| 74 | 0x5ff5b8 | if ((unique, 0x2800, 1)) goto (ram, 0x5ff5ec, 1) |  | (ram, 0x5ff5ec, 1), (unique, 0x2800, 1) | inferred |
| 75 | 0x5ff5b8 | (unique, 0x1000011f, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000011f, 4) | (register, 0x5020, 4) | inferred |
| 76 | 0x5ff5c8 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (const, 0x3dcccccd, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (const, 0x3dcccccd, 4) | inferred |
| 77 | 0x5ff5c8 | if ((unique, 0x2b00, 1)) goto (ram, 0x5ff5d8, 1) |  | (ram, 0x5ff5d8, 1), (unique, 0x2b00, 1) | inferred |
| 78 | 0x5ff5cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 79 | 0x5ff5cc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa08, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa08, 8) | inferred |
| 80 | 0x5ff5d0 | (register, 0x105, 1) = int_less((const, 0x2, 1), (unique, 0x4a100, 1)) | (register, 0x105, 1) | (const, 0x2, 1), (unique, 0x4a100, 1) | inferred |
| 81 | 0x5ff5d4 | if ((register, 0x105, 1)) goto (ram, 0x5ff5ec, 1) |  | (ram, 0x5ff5ec, 1), (register, 0x105, 1) | inferred |
| 82 | 0x5ff5d4 | (unique, 0x10000123, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000123, 4) | (register, 0x5020, 4) | inferred |
| 83 | 0x5ff5e4 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (const, 0x3e4ccccd, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (const, 0x3e4ccccd, 4) | inferred |
| 84 | 0x5ff5e4 | if ((unique, 0x2b00, 1)) goto (ram, 0x5ff61c, 1) |  | (ram, 0x5ff61c, 1), (unique, 0x2b00, 1) | inferred |
| 85 | 0x5ff5e8 | (register, 0x5020, 4) = copy((const, 0x3f000000, 4)) | (register, 0x5020, 4) | (const, 0x3f000000, 4) | inferred |
| 86 | 0x5ff5ec | (register, 0x5020, 4) = phi((unique, 0x1000011f, 4), (unique, 0x10000123, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x1000011f, 4), (unique, 0x10000123, 4), (register, 0x5020... | inferred |
| 87 | 0x5ff600 | (register, 0x5040, 4) = float_div((ram, 0xcdc580, 4), (const, 0x42480000, 4)) | (register, 0x5040, 4) | (ram, 0xcdc580, 4), (const, 0x42480000, 4) | inferred |
| 88 | 0x5ff604 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x447a0000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x447a0000, 4) | inferred |
| 89 | 0x5ff608 | (register, 0x4048, 4) = trunc((register, 0x5040, 4)) | (register, 0x4048, 4) | (register, 0x5040, 4) | inferred |
| 90 | 0x5ff60c | (unique, 0x2b9700, 8) = int_zext((unique, 0x1000012b, 4)) | (unique, 0x2b9700, 8) | (unique, 0x1000012b, 4) | inferred |
| 91 | 0x5ff60c | (register, 0x5040, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5040, 4) | (unique, 0x2b9700, 8) | inferred |
| 92 | 0x5ff60c | (unique, 0x1000012b, 4) = cast((register, 0x4048, 4)) | (unique, 0x1000012b, 4) | (register, 0x4048, 4) | inferred |
| 93 | 0x5ff610 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 94 | 0x5ff610 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 95 | 0x5ff614 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 96 | 0x5ff61c | (ram, 0x986990, 1) = phi((ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0... | inferred |
| 97 | 0x5ff61c | (ram, 0xcd5b58, 4) = phi((ram, 0xcd5b58, 4), (ram, 0xcd5b58, 4), (ram, 0xcd5b58, 4), (ram, 0xcd5b58, 4)) | (ram, 0xcd5b58, 4) | (ram, 0xcd5b58, 4), (ram, 0xcd5b58, 4), (ram, 0xcd5b58, 4), (ram, 0... | inferred |
| 98 | 0x5ff61c | (ram, 0xcd5d3c, 4) = phi((ram, 0xcd5d3c, 4), (ram, 0xcd5d3c, 4), (ram, 0xcd5d3c, 4), (ram, 0xcd5d3c, 4)) | (ram, 0xcd5d3c, 4) | (ram, 0xcd5d3c, 4), (ram, 0xcd5d3c, 4), (ram, 0xcd5d3c, 4), (ram, 0... | inferred |
| 99 | 0x5ff61c | (ram, 0xcd5dc0, 4) = phi((ram, 0xcd5dc0, 4), (ram, 0xcd5dc0, 4), (ram, 0xcd5dc0, 4), (ram, 0xcd5dc0, 4)) | (ram, 0xcd5dc0, 4) | (ram, 0xcd5dc0, 4), (ram, 0xcd5dc0, 4), (ram, 0xcd5dc0, 4), (ram, 0... | inferred |
| 100 | 0x5ff61c | (ram, 0xcd6b40, 4) = phi((ram, 0xcd6b40, 4), (ram, 0xcd6b40, 4), (ram, 0xcd6b40, 4), (register, 0x4048, 4)) | (ram, 0xcd6b40, 4) | (ram, 0xcd6b40, 4), (ram, 0xcd6b40, 4), (ram, 0xcd6b40, 4), (regist... | inferred |
| 101 | 0x5ff61c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 102 | 0x5ff628 | return  |  | (const, 0x0, 8) | inferred |
| 103 | 0x5ff628 | (ram, 0x986990, 1) = copy((ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1) | inferred |
| 104 | 0x5ff628 | (ram, 0xcd5b58, 4) = copy((ram, 0xcd5b58, 4)) | (ram, 0xcd5b58, 4) | (ram, 0xcd5b58, 4) | inferred |
| 105 | 0x5ff628 | (ram, 0xcd5d3c, 4) = copy((ram, 0xcd5d3c, 4)) | (ram, 0xcd5d3c, 4) | (ram, 0xcd5d3c, 4) | inferred |
| 106 | 0x5ff628 | (ram, 0xcd5dc0, 4) = copy((ram, 0xcd5dc0, 4)) | (ram, 0xcd5dc0, 4) | (ram, 0xcd5dc0, 4) | inferred |
| 107 | 0x5ff628 | (ram, 0xcd6b40, 4) = copy((ram, 0xcd6b40, 4)) | (ram, 0xcd6b40, 4) | (ram, 0xcd6b40, 4) | inferred |
| 108 | 0x5ff628 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 109 | 0x5ff628 | (ram, 0x986990, 1) = copy((ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1) | inferred |
| 110 | 0x5ff628 | (ram, 0xcd5b58, 4) = copy((ram, 0xcd5b58, 4)) | (ram, 0xcd5b58, 4) | (ram, 0xcd5b58, 4) | inferred |
| 111 | 0x5ff628 | (ram, 0xcd5d3c, 4) = copy((ram, 0xcd5d3c, 4)) | (ram, 0xcd5d3c, 4) | (ram, 0xcd5d3c, 4) | inferred |
| 112 | 0x5ff628 | (ram, 0xcd5dc0, 4) = copy((ram, 0xcd5dc0, 4)) | (ram, 0xcd5dc0, 4) | (ram, 0xcd5dc0, 4) | inferred |
| 113 | 0x5ff628 | (ram, 0xcd6b40, 4) = copy((ram, 0xcd6b40, 4)) | (ram, 0xcd6b40, 4) | (ram, 0xcd6b40, 4) | inferred |
| 114 | 0x5ff628 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 115 | 0x5ff628 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x5ff4c4\n0x5ff500"]
    BB1["Block 1\n0x5ff590\n0x5ff5b8"]
    BB2["Block 2\n0x5ff5bc\n0x5ff5c8"]
    BB3["Block 3\n0x5ff5cc\n0x5ff5d4"]
    BB4["Block 4\n0x5ff5d8\n0x5ff5e4"]
    BB5["Block 5\n0x5ff61c\n0x5ff628"]
    BB6["Block 6\n0x5ff5e8\n0x5ff5e8"]
    BB7["Block 7\n0x5ff5ec\n0x5ff618"]
    BB8["Block 8\n0x5ff504\n0x5ff510"]
    BB9["Block 9\n0x5ff514\n0x5ff540"]
    BB10["Block 10\n0x5ff544\n0x5ff550"]
    BB11["Block 11\n0x5ff554\n0x5ff55c"]
    BB12["Block 12\n0x5ff560\n0x5ff570"]
    BB13["Block 13\n0x5ff574\n0x5ff58c"]
    BB14["Block 14\n0x5ff61c\n0x5ff628"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB14
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB14
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ff4c4 | 0x5ff500 | 0 | 2 |
| 1 | 0x5ff590 | 0x5ff5b8 | 1 | 2 |
| 2 | 0x5ff5bc | 0x5ff5c8 | 1 | 2 |
| 3 | 0x5ff5cc | 0x5ff5d4 | 1 | 2 |
| 4 | 0x5ff5d8 | 0x5ff5e4 | 2 | 2 |
| 5 | 0x5ff61c | 0x5ff628 | 1 | 0 |
| 6 | 0x5ff5e8 | 0x5ff5e8 | 1 | 1 |
| 7 | 0x5ff5ec | 0x5ff618 | 3 | 1 |
| 8 | 0x5ff504 | 0x5ff510 | 1 | 2 |
| 9 | 0x5ff514 | 0x5ff540 | 1 | 1 |
| 10 | 0x5ff544 | 0x5ff550 | 2 | 2 |
| 11 | 0x5ff554 | 0x5ff55c | 1 | 2 |
| 12 | 0x5ff560 | 0x5ff570 | 1 | 2 |
| 13 | 0x5ff574 | 0x5ff58c | 1 | 0 |
| 14 | 0x5ff61c | 0x5ff628 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x5ff4c4\n0x5ff503"]
    BB1["Block 1\n0x5ff504\n0x5ff513"]
    BB2["Block 2\n0x5ff514\n0x5ff543"]
    BB3["Block 3\n0x5ff544\n0x5ff553"]
    BB4["Block 4\n0x5ff554\n0x5ff55f"]
    BB5["Block 5\n0x5ff560\n0x5ff573"]
    BB6["Block 6\n0x5ff574\n0x5ff58f"]
    BB7["Block 7\n0x5ff590\n0x5ff5bb"]
    BB8["Block 8\n0x5ff5bc\n0x5ff5cb"]
    BB9["Block 9\n0x5ff5cc\n0x5ff5d7"]
    BB10["Block 10\n0x5ff5d8\n0x5ff5e7"]
    BB11["Block 11\n0x5ff5e8\n0x5ff5eb"]
    BB12["Block 12\n0x5ff5ec\n0x5ff61b"]
    BB13["Block 13\n0x5ff61c\n0x5ff62b"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5ff4c4 | 0x5ff503 | 16 |
| 1 | 0x5ff504 | 0x5ff513 | 4 |
| 2 | 0x5ff514 | 0x5ff543 | 12 |
| 3 | 0x5ff544 | 0x5ff553 | 4 |
| 4 | 0x5ff554 | 0x5ff55f | 3 |
| 5 | 0x5ff560 | 0x5ff573 | 5 |
| 6 | 0x5ff574 | 0x5ff58f | 7 |
| 7 | 0x5ff590 | 0x5ff5bb | 11 |
| 8 | 0x5ff5bc | 0x5ff5cb | 4 |
| 9 | 0x5ff5cc | 0x5ff5d7 | 3 |
| 10 | 0x5ff5d8 | 0x5ff5e7 | 4 |
| 11 | 0x5ff5e8 | 0x5ff5eb | 1 |
| 12 | 0x5ff5ec | 0x5ff61b | 12 |
| 13 | 0x5ff61c | 0x5ff62b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 6 |
| 1 | 7 |
| 0 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 0 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pBike | CBike * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x5fa85c, 8) |
| call_arg | callee: (ram, 0x330ab0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateStatsWhenOnMotorBike["UpdateStatsWhenOnMotorBike"]
    UpdateStatsWhenOnMotorBike_caller["UpdateStatsWhenOnMotorBike"]
    UpdateStatsWhenOnMotorBike_caller --> UpdateStatsWhenOnMotorBike
    None_callee[""]
    UpdateStatsWhenOnMotorBike -->|"call"| None_callee
    None_callee[""]
    UpdateStatsWhenOnMotorBike -->|"call"| None_callee
    CheckForStatsMessage_callee["CheckForStatsMessage"]
    UpdateStatsWhenOnMotorBike -->|"call"| CheckForStatsMessage_callee
    SetHelpMessageStatUpdate_callee["SetHelpMessageStatUpdate"]
    UpdateStatsWhenOnMotorBike -->|"call"| SetHelpMessageStatUpdate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateStatsWhenOnMotorBike` | `CStats` | `0x327940` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x5ff4f4` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5ff530` | No | No |  |
| `CheckForStatsMessage` | `CStats` | `0x5fa85c` | `0x5ff53c` | No | No |  |
| `SetHelpMessageStatUpdate` | `CHud` | `0x330ab0` | `0x5ff58c` | No | Yes | SetHelpMessageStatUpdate |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944d50` | — | — | DATA | No | Yes |
| `0x32794c` | CStats::UpdateStatsWhenOnMotorBike | CStats | COMPUTED_CALL | Yes | Yes |
| `0x879740` | — | — | INDIRECTION | No | Yes |
| `0x8d3f90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CStats::UpdateStatsWhenOnMotorBike | CStats | WRITE | Yes | Yes |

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

