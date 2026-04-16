# Function: `UpdateStatsWhenDriving`

> **Qualified Name:** `CStats::UpdateStatsWhenDriving`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ff1f8` |
| **Signature** | `void UpdateStatsWhenDriving(CVehicle * pVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CStats` |
| **Class** | `CStats` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 89 |
| **Body Range** | `0x5ff1f8` .. `0x5ff35b` |

## Function Metadata

**Comment:**

Stats.cpp:2673
DWARF DIE: a9de95
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ff1f8
 * Qualified namespace: CStats
 * Class / struct (namespace): CStats
 * Signature: void UpdateStatsWhenDriving(CVehicle * pVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: CheckForStatsMessage @ 0x5fa85c | CStats
 * CALLEE: SetHelpMessageStatUpdate @ 0x330ab0 | CHud
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Stats.cpp:2673
   DWARF DIE: a9de95
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStats::UpdateStatsWhenDriving(CVehicle *pVehicle)

{
  CVehicle *pCVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
                    /* Unresolved local var: CAutomobile * pCar@[???] */
                    /* Begin: inline int32 GetBaseVehicleType(CVehicle * this) */
  pCVar1 = pVehicle;
  if (pVehicle->m_baseVehicleType != 0) {
    pCVar1 = (CVehicle *)0x0;
  }
  fVar2 = (float)NEON_ucvtf(m_DrivingCounter);
  if (fVar2 <= StatReactionValue[0x25] * 1000.0) {
                    /* Begin: lexical_block_3
                       Unresolved local var: float fSpeed@[???]
                       Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar4 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
    fVar3 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
    fVar5 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
    fVar4 = SQRT(fVar3 * fVar3 + fVar4 * fVar4 + fVar5 * fVar5);
    fVar3 = 1.5;
    if ((fVar4 <= 0.8) &&
       ((pCVar1 == (CVehicle *)0x0 ||
        (fVar3 = 1.5,
        *(char *)&pCVar1[1].m_VehicleAudioEntity.m_SkidSound.super_CAEAudioEntity.ScratchSound.
                  m_ListenerVolume != '\0')))) {
      if (fVar4 <= 0.2) {
        return;
      }
      fVar3 = 0.5;
    }
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
    m_DrivingCounter =
         (UInt32)(fVar2 + (float)(uint)(int)((CTimer::ms_fTimeStep / 50.0) * 1000.0) * fVar3);
  }
  else {
    m_DrivingCounter = 0;
                    /* Begin: inline void IncrementStat(UInt16 index, float amount) */
    if (0.0 < StatReactionValue[4]) {
      fVar2 = (float)NEON_fminnm((float)(StatTypesInt[0x28] + (int)StatReactionValue[4]),0x447a0000)
      ;
      StatTypesInt[0x28] = (Int32)fVar2;
      CheckForStatsMessage(false);
    }
                    /* Begin: inline void DisplayScriptStatUpdateMessage(bool8 IncOrDec, UInt32
                       StatIndex, float fValue) */
                    /* Begin: inline float GetStatValue(UInt16 index) */
    if (((bShowUpdateStats != '\0') && (1.0 < StatReactionValue[4])) && (StatTypesInt[0x28] < 1000))
    {
      CHud::SetHelpMessageStatUpdate('\x01',0xa0,StatReactionValue[4],1000.0);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ff210` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x5ff210` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5ff22c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x5ff230` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5ff230` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x5ff230` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000013b, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x5ff230` | **COPY** | `(unique, 0x1000013b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 7 | `0x5ff234` | **CALLOTHER** | `(unique, 0x1000014b, 4)` | `(const, 0x10a, 4), (ram, 0xcd6b34, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 8 | `0x5ff234` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000014b, 4)` | Type cast without changing bit representation |
| 9 | `0x5ff238` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xcd5db4, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 10 | `0x5ff23c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 11 | `0x5ff240` | **CBRANCH** | `` | `(ram, 0x5ff2d0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5ff248` | **COPY** | `(ram, 0xcd6b34, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x5ff250` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (ram, 0xcd5d30, 4)` | Floating-point less-than |
| 14 | `0x5ff250` | **CBRANCH** | `` | `(ram, 0x5ff284, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x5ff25c` | **TRUNC** | `(register, 0x4050, 4)` | `(ram, 0xcd5d30, 4)` | P-code operation |
| 16 | `0x5ff268` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcd5a44, 4), (register, 0x4050, 4)` | Integer addition |
| 17 | `0x5ff26c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x23d00, 4)` | P-code operation |
| 18 | `0x5ff270` | **CALLOTHER** | `(unique, 0x1000015b, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x447a0000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 19 | `0x5ff270` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000015b, 4)` | Type cast without changing bit representation |
| 20 | `0x5ff274` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 21 | `0x5ff27c` | **CALL** | `` | `(ram, 0x5fa85c, 8), (const, 0x0, 1)` | Direct function call |
| 22 | `0x5ff27c` | **INDIRECT** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5ff27c` | **INDIRECT** | `(ram, 0xcd5a44, 4)` | `(register, 0x4048, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5ff27c` | **INDIRECT** | `(ram, 0xcd5d30, 4)` | `(ram, 0xcd5d30, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5ff27c` | **INDIRECT** | `(ram, 0xcd5db4, 4)` | `(ram, 0xcd5db4, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5ff27c` | **INDIRECT** | `(ram, 0xcd6b34, 4)` | `(ram, 0xcd6b34, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5ff27c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5ff284` | **MULTIEQUAL** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (ram, 0x986990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x5ff284` | **MULTIEQUAL** | `(ram, 0xcd5a44, 4)` | `(ram, 0xcd5a44, 4), (ram, 0xcd5a44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x5ff284` | **MULTIEQUAL** | `(ram, 0xcd5d30, 4)` | `(ram, 0xcd5d30, 4), (ram, 0xcd5d30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x5ff284` | **MULTIEQUAL** | `(ram, 0xcd5db4, 4)` | `(ram, 0xcd5db4, 4), (ram, 0xcd5db4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x5ff284` | **MULTIEQUAL** | `(ram, 0xcd6b34, 4)` | `(ram, 0xcd6b34, 4), (ram, 0xcd6b34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x5ff284` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x5ff290` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x986990, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 35 | `0x5ff290` | **CBRANCH** | `` | `(ram, 0x5ff34c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 36 | `0x5ff29c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (ram, 0xcd5d30, 4)` | Floating-point less-than |
| 37 | `0x5ff29c` | **CBRANCH** | `` | `(ram, 0x5ff34c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 38 | `0x5ff2b0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(ram, 0xcd5a44, 4), (const, 0x3e8, 4)` | Signed integer less-than (<) |
| 39 | `0x5ff2b0` | **CBRANCH** | `` | `(ram, 0x5ff34c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 40 | `0x5ff2cc` | **CALL** | `` | `(ram, 0x330ab0, 8), (const, 0x1, 1), (const, 0xa0, 2), (ram, 0xcd5d30...` | Direct function call |
| 41 | `0x5ff2cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 42 | `0x5ff2cc` | **INDIRECT** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5ff2cc` | **COPY** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1)` | Direct copy/assignment of a value |
| 44 | `0x5ff2cc` | **INDIRECT** | `(ram, 0xcd5a44, 4)` | `(ram, 0xcd5a44, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5ff2cc` | **COPY** | `(ram, 0xcd5a44, 4)` | `(ram, 0xcd5a44, 4)` | Direct copy/assignment of a value |
| 46 | `0x5ff2cc` | **INDIRECT** | `(ram, 0xcd5d30, 4)` | `(ram, 0xcd5d30, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5ff2cc` | **COPY** | `(ram, 0xcd5d30, 4)` | `(ram, 0xcd5d30, 4)` | Direct copy/assignment of a value |
| 48 | `0x5ff2cc` | **INDIRECT** | `(ram, 0xcd5db4, 4)` | `(ram, 0xcd5db4, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5ff2cc` | **COPY** | `(ram, 0xcd5db4, 4)` | `(ram, 0xcd5db4, 4)` | Direct copy/assignment of a value |
| 50 | `0x5ff2cc` | **INDIRECT** | `(ram, 0xcd6b34, 4)` | `(ram, 0xcd6b34, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5ff2cc` | **COPY** | `(ram, 0xcd6b34, 4)` | `(ram, 0xcd6b34, 4)` | Direct copy/assignment of a value |
| 52 | `0x5ff2cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5ff2cc` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 54 | `0x5ff2d0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a3, 8)` | Load value from memory address |
| 55 | `0x5ff2d0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 56 | `0x5ff2d0` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5ff2d0` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5ff2d0` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5ff2d0` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(unique, 0x10000063, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5ff2d0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000053, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5ff2d0` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(unique, 0x1000006b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5ff2d0` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(unique, 0x100000b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5ff2d0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000e3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5ff2d4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 65 | `0x5ff2d4` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5ff2d4` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(unique, 0x1000007b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5ff2d4` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(unique, 0x100000c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5ff2d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5ff2e0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 70 | `0x5ff2e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 71 | `0x5ff2e4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 72 | `0x5ff2e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 73 | `0x5ff2e8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 74 | `0x5ff2ec` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 75 | `0x5ff2f4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| 76 | `0x5ff2f4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| 77 | `0x5ff2f8` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (const, 0x3f4ccccd, 4)` | Floating-point less-than-or-equal |
| 78 | `0x5ff2f8` | **CBRANCH** | `` | `(ram, 0x5ff31c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 79 | `0x5ff2f8` | **COPY** | `(unique, 0x10000143, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 80 | `0x5ff2fc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 81 | `0x5ff2fc` | **CBRANCH** | `` | `(ram, 0x5ff308, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 82 | `0x5ff300` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000014f, 8)` | Load value from memory address |
| 83 | `0x5ff300` | **PTRADD** | `(unique, 0x1000008b, 8)` | `(unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x5ff300` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(unique, 0x1000008b, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5ff300` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(unique, 0x10000093, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x5ff300` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(unique, 0x100000d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x5ff300` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(unique, 0x10000103, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x5ff300` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000123, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x5ff300` | **CAST** | `(unique, 0x1000014f, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 90 | `0x5ff304` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 91 | `0x5ff304` | **CBRANCH** | `` | `(ram, 0x5ff31c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 92 | `0x5ff304` | **COPY** | `(unique, 0x10000147, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 93 | `0x5ff314` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (const, 0x3e4ccccd, 4)` | Floating-point less-than-or-equal |
| 94 | `0x5ff314` | **CBRANCH** | `` | `(ram, 0x5ff34c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 95 | `0x5ff318` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 96 | `0x5ff31c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000143, 4), (unique, 0x10000147, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x5ff330` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 98 | `0x5ff334` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 99 | `0x5ff338` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 100 | `0x5ff33c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x10000157, 4)` | Zero-extend integer to a larger bit-width |
| 101 | `0x5ff33c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 102 | `0x5ff33c` | **CAST** | `(unique, 0x10000157, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 103 | `0x5ff340` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 104 | `0x5ff340` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 105 | `0x5ff344` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 106 | `0x5ff34c` | **MULTIEQUAL** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x5ff34c` | **MULTIEQUAL** | `(ram, 0xcd5a44, 4)` | `(ram, 0xcd5a44, 4), (ram, 0xcd5a44, 4), (ram, 0xcd5a44, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x5ff34c` | **MULTIEQUAL** | `(ram, 0xcd5d30, 4)` | `(ram, 0xcd5d30, 4), (ram, 0xcd5d30, 4), (ram, 0xcd5d30, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x5ff34c` | **MULTIEQUAL** | `(ram, 0xcd5db4, 4)` | `(ram, 0xcd5db4, 4), (ram, 0xcd5db4, 4), (ram, 0xcd5db4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x5ff34c` | **MULTIEQUAL** | `(ram, 0xcd6b34, 4)` | `(ram, 0xcd6b34, 4), (ram, 0xcd6b34, 4), (ram, 0xcd6b34, 4), (register...` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x5ff34c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x5ff358` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 113 | `0x5ff358` | **COPY** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1)` | Direct copy/assignment of a value |
| 114 | `0x5ff358` | **COPY** | `(ram, 0xcd5a44, 4)` | `(ram, 0xcd5a44, 4)` | Direct copy/assignment of a value |
| 115 | `0x5ff358` | **COPY** | `(ram, 0xcd5d30, 4)` | `(ram, 0xcd5d30, 4)` | Direct copy/assignment of a value |
| 116 | `0x5ff358` | **COPY** | `(ram, 0xcd5db4, 4)` | `(ram, 0xcd5db4, 4)` | Direct copy/assignment of a value |
| 117 | `0x5ff358` | **COPY** | `(ram, 0xcd6b34, 4)` | `(ram, 0xcd6b34, 4)` | Direct copy/assignment of a value |
| 118 | `0x5ff358` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 119 | `0x5ff358` | **COPY** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1)` | Direct copy/assignment of a value |
| 120 | `0x5ff358` | **COPY** | `(ram, 0xcd5a44, 4)` | `(ram, 0xcd5a44, 4)` | Direct copy/assignment of a value |
| 121 | `0x5ff358` | **COPY** | `(ram, 0xcd5d30, 4)` | `(ram, 0xcd5d30, 4)` | Direct copy/assignment of a value |
| 122 | `0x5ff358` | **COPY** | `(ram, 0xcd5db4, 4)` | `(ram, 0xcd5db4, 4)` | Direct copy/assignment of a value |
| 123 | `0x5ff358` | **COPY** | `(ram, 0xcd6b34, 4)` | `(ram, 0xcd6b34, 4)` | Direct copy/assignment of a value |
| 124 | `0x5ff358` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 125 | `0x5ff358` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_LESS | Floating-point less-than |
| TRUNC | P-code operation |
| INT_ADD | Integer addition |
| INT2FLOAT | P-code operation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_DIV | Floating-point division |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar5 | (register, 0x5060, 4) | ? | — | 237 | 256 | 19 |
| fVar2 | (register, 0x5000, 4) | ? | — | 353 | 896 | 543 |
| fVar2 | (register, 0x5000, 4) | ? | — | 127 | 899 | 772 |
| pVehicle | (register, 0x4000, 8) | ? | — | 850 | 893 | 43 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 284 | 858 | 574 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 57 | 403 | 346 |
| pCVar1 | (unique, 0x1000013b, 8) | ? | — | 403 | 893 | 490 |
| fVar4 | (register, 0x5040, 4) | ? | — | 225 | 254 | 29 |
| fVar4 | (register, 0x5040, 4) | ? | — | 258 | 311 | 53 |
| fVar3 | (unique, 0x10000143, 4) | ? | — | 756 | 894 | 138 |
| fVar3 | (unique, 0x10000147, 4) | ? | — | 756 | 895 | 139 |
| fVar3 | (register, 0x5020, 4) | ? | — | 352 | 756 | 404 |
| fVar3 | (register, 0x5020, 4) | ? | — | 756 | 757 | 1 |
| fVar3 | (register, 0x5020, 4) | ? | — | 231 | 249 | 18 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x5ff230 | INT_EQUAL@0x5ff2fc, PTRADD@0x5ff300 |
| fVar3 | (register, 0x5020, 4) | 0x5ff31c | FLOAT_MULT@0x5ff340 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 37

## Decompiler AST

Nodes: 270 | Edges: 269

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5ff1f8 | — |
| block_1 | BlockNode | B1 | 0x5ff230 | — |
| block_2 | BlockNode | B2 | 0x5ff230 | — |
| block_3 | BlockNode | B3 | 0x5ff2d0 | — |
| block_4 | BlockNode | B4 | 0x5ff2fc | — |
| block_5 | BlockNode | B5 | 0x5ff300 | — |
| block_6 | BlockNode | B6 | 0x5ff308 | — |
| block_7 | BlockNode | B7 | 0x5ff34c | — |
| block_8 | BlockNode | B8 | 0x5ff318 | — |
| block_9 | BlockNode | B9 | 0x5ff31c | — |
| block_10 | BlockNode | B10 | 0x5ff244 | — |
| block_11 | BlockNode | B11 | 0x5ff254 | — |
| block_12 | BlockNode | B12 | 0x5ff284 | — |
| block_13 | BlockNode | B13 | 0x5ff294 | — |
| block_14 | BlockNode | B14 | 0x5ff2a0 | — |
| block_15 | BlockNode | B15 | 0x5ff2b4 | — |
| block_16 | BlockNode | B16 | 0x5ff34c | — |
| stmt_0 | StmtNode | load | 0x5ff210 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5ff210 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x734, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5ff22c | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x5ff230 | 3 |
| expr_7 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5ff230 | 4 |
| expr_9 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5ff230 | 5 |
| expr_11 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000013b, 8), (unique, 0x3b500, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5ff230 | 6 |
| expr_13 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | call | 0x5ff234 | 7 |
| expr_15 | ExprNode | (unique, 0x1000014b, 4) (const, 0x10a, 4), (ram, 0xcd6b34, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5ff234 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (unique, 0x1000014b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5ff238 | 9 |
| expr_19 | ExprNode | (register, 0x5020, 4) (ram, 0xcd5db4, 4), (const, 0x447a0000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5ff23c | 10 |
| expr_21 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x5ff240 | 11 |
| expr_23 | ExprNode | None (ram, 0x5ff2d0, 1), (register, 0x100, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5ff248 | 12 |
| expr_25 | ExprNode | (ram, 0xcd6b34, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5ff250 | 13 |
| expr_27 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (ram, 0xcd5d30, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x5ff250 | 14 |
| expr_29 | ExprNode | None (ram, 0x5ff284, 1), (unique, 0x2b00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5ff25c | 15 |
| expr_31 | ExprNode | (register, 0x4050, 4) (ram, 0xcd5d30, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5ff268 | 16 |
| expr_33 | ExprNode | (unique, 0x23d00, 4) (ram, 0xcd5a44, 4), (register, 0x4050, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5ff26c | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (unique, 0x23d00, 4) | — | — |
| stmt_36 | StmtNode | call | 0x5ff270 | 18 |
| expr_37 | ExprNode | (unique, 0x1000015b, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x44... | — | — |
| stmt_38 | StmtNode | assignment | 0x5ff270 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (unique, 0x1000015b, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5ff274 | 20 |
| expr_41 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | call | 0x5ff27c | 21 |
| expr_43 | ExprNode | None (ram, 0x5fa85c, 8), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5ff27c | 22 |
| expr_45 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (const, 0x84, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5ff27c | 23 |
| expr_47 | ExprNode | (ram, 0xcd5a44, 4) (register, 0x4048, 4), (const, 0x84, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5ff27c | 24 |
| expr_49 | ExprNode | (ram, 0xcd5d30, 4) (ram, 0xcd5d30, 4), (const, 0x84, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5ff27c | 25 |
| expr_51 | ExprNode | (ram, 0xcd5db4, 4) (ram, 0xcd5db4, 4), (const, 0x84, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5ff27c | 26 |
| expr_53 | ExprNode | (ram, 0xcd6b34, 4) (ram, 0xcd6b34, 4), (const, 0x84, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5ff27c | 27 |
| expr_55 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x84, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5ff284 | 28 |
| expr_57 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (ram, 0x986990, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x5ff284 | 29 |
| expr_59 | ExprNode | (ram, 0xcd5a44, 4) (ram, 0xcd5a44, 4), (ram, 0xcd5a44, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5ff284 | 30 |
| expr_61 | ExprNode | (ram, 0xcd5d30, 4) (ram, 0xcd5d30, 4), (ram, 0xcd5d30, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5ff284 | 31 |
| expr_63 | ExprNode | (ram, 0xcd5db4, 4) (ram, 0xcd5db4, 4), (ram, 0xcd5db4, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5ff284 | 32 |
| expr_65 | ExprNode | (ram, 0xcd6b34, 4) (ram, 0xcd6b34, 4), (ram, 0xcd6b34, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5ff284 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5ff290 | 34 |
| expr_69 | ExprNode | (unique, 0x31500, 1) (ram, 0x986990, 1), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x5ff290 | 35 |
| expr_71 | ExprNode | None (ram, 0x5ff34c, 1), (unique, 0x31500, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x5ff29c | 36 |
| expr_73 | ExprNode | (unique, 0x2b00, 1) (const, 0x3f800000, 4), (ram, 0xcd5d30, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x5ff29c | 37 |
| expr_75 | ExprNode | None (ram, 0x5ff34c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x5ff2b0 | 38 |
| expr_77 | ExprNode | (unique, 0x2800, 1) (ram, 0xcd5a44, 4), (const, 0x3e8, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x5ff2b0 | 39 |
| expr_79 | ExprNode | None (ram, 0x5ff34c, 1), (unique, 0x2800, 1) | — | — |
| stmt_80 | StmtNode | call | 0x5ff2cc | 40 |
| expr_81 | ExprNode | None (ram, 0x330ab0, 8), (const, 0x1, 1), (const, 0xa0, 2), (ram, 0xcd5d30, 4... | — | — |
| stmt_82 | StmtNode | return | 0x5ff2cc | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5ff2cc | 42 |
| expr_85 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (const, 0xce, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5ff2cc | 43 |
| expr_87 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x5ff2cc | 44 |
| expr_89 | ExprNode | (ram, 0xcd5a44, 4) (ram, 0xcd5a44, 4), (const, 0xce, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5ff2cc | 45 |
| expr_91 | ExprNode | (ram, 0xcd5a44, 4) (ram, 0xcd5a44, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5ff2cc | 46 |
| expr_93 | ExprNode | (ram, 0xcd5d30, 4) (ram, 0xcd5d30, 4), (const, 0xce, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5ff2cc | 47 |
| expr_95 | ExprNode | (ram, 0xcd5d30, 4) (ram, 0xcd5d30, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5ff2cc | 48 |
| expr_97 | ExprNode | (ram, 0xcd5db4, 4) (ram, 0xcd5db4, 4), (const, 0xce, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5ff2cc | 49 |
| expr_99 | ExprNode | (ram, 0xcd5db4, 4) (ram, 0xcd5db4, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5ff2cc | 50 |
| expr_101 | ExprNode | (ram, 0xcd6b34, 4) (ram, 0xcd6b34, 4), (const, 0xce, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5ff2cc | 51 |
| expr_103 | ExprNode | (ram, 0xcd6b34, 4) (ram, 0xcd6b34, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5ff2cc | 52 |
| expr_105 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xce, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5ff2cc | 53 |
| expr_107 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_108 | StmtNode | load | 0x5ff2d0 | 54 |
| expr_109 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100000a3, 8) | — | — |
| stmt_110 | StmtNode | load | 0x5ff2d0 | 55 |
| expr_111 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5ff2d0 | 56 |
| expr_113 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5ff2d0 | 57 |
| expr_115 | ExprNode | (unique, 0x10000063, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5ff2d0 | 58 |
| expr_117 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5ff2d0 | 59 |
| expr_119 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x10000063, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5ff2d0 | 60 |
| expr_121 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000053, 8), (const, 0x68, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5ff2d0 | 61 |
| expr_123 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x1000006b, 8), (const, 0x68, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5ff2d0 | 62 |
| expr_125 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x100000b3, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5ff2d0 | 63 |
| expr_127 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000e3, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | load | 0x5ff2d4 | 64 |
| expr_129 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5ff2d4 | 65 |
| expr_131 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5ff2d4 | 66 |
| expr_133 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x1000007b, 8), (const, 0x68, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5ff2d4 | 67 |
| expr_135 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x100000c3, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5ff2d4 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f3, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5ff2e0 | 69 |
| expr_139 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5ff2e4 | 70 |
| expr_141 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5ff2e4 | 71 |
| expr_143 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5ff2e8 | 72 |
| expr_145 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5ff2e8 | 73 |
| expr_147 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5ff2ec | 74 |
| expr_149 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5ff2f4 | 75 |
| expr_151 | ExprNode | (register, 0x5020, 4) (const, 0x3fc00000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5ff2f4 | 76 |
| expr_153 | ExprNode | (register, 0x5020, 4) (const, 0x3fc00000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5ff2f8 | 77 |
| expr_155 | ExprNode | (unique, 0x2800, 1) (register, 0x5040, 4), (const, 0x3f4ccccd, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x5ff2f8 | 78 |
| expr_157 | ExprNode | None (ram, 0x5ff31c, 1), (unique, 0x2800, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x5ff2f8 | 79 |
| expr_159 | ExprNode | (unique, 0x10000143, 4) (register, 0x5020, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5ff2fc | 80 |
| expr_161 | ExprNode | (unique, 0x31600, 1) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x5ff2fc | 81 |
| expr_163 | ExprNode | None (ram, 0x5ff308, 1), (unique, 0x31600, 1) | — | — |
| stmt_164 | StmtNode | load | 0x5ff300 | 82 |
| expr_165 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000014f, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5ff300 | 83 |
| expr_167 | ExprNode | (unique, 0x1000008b, 8) (unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x758, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5ff300 | 84 |
| expr_169 | ExprNode | (unique, 0x10000093, 8) (unique, 0x1000008b, 8), (const, 0x198, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5ff300 | 85 |
| expr_171 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x10000093, 8), (const, 0x228, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5ff300 | 86 |
| expr_173 | ExprNode | (unique, 0x10000103, 8) (unique, 0x100000d3, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5ff300 | 87 |
| expr_175 | ExprNode | (unique, 0x10000123, 8) (unique, 0x10000103, 8), (const, 0x10, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5ff300 | 88 |
| expr_177 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000123, 8), (const, 0x6c, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5ff300 | 89 |
| expr_179 | ExprNode | (unique, 0x1000014f, 8) (unique, 0xbc00, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5ff304 | 90 |
| expr_181 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_182 | StmtNode | branch | 0x5ff304 | 91 |
| expr_183 | ExprNode | None (ram, 0x5ff31c, 1), (unique, 0x31500, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x5ff304 | 92 |
| expr_185 | ExprNode | (unique, 0x10000147, 4) (register, 0x5020, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5ff314 | 93 |
| expr_187 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x5ff314 | 94 |
| expr_189 | ExprNode | None (ram, 0x5ff34c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x5ff318 | 95 |
| expr_191 | ExprNode | (register, 0x5020, 4) (const, 0x3f000000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5ff31c | 96 |
| expr_193 | ExprNode | (register, 0x5020, 4) (unique, 0x10000143, 4), (unique, 0x10000147, 4), (regi... | — | — |
| stmt_194 | StmtNode | assignment | 0x5ff330 | 97 |
| expr_195 | ExprNode | (register, 0x5040, 4) (ram, 0xcdc580, 4), (const, 0x42480000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5ff334 | 98 |
| expr_197 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x447a0000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5ff338 | 99 |
| expr_199 | ExprNode | (register, 0x4048, 4) (register, 0x5040, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5ff33c | 100 |
| expr_201 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x10000157, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5ff33c | 101 |
| expr_203 | ExprNode | (register, 0x5040, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5ff33c | 102 |
| expr_205 | ExprNode | (unique, 0x10000157, 4) (register, 0x4048, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5ff340 | 103 |
| expr_207 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5ff340 | 104 |
| expr_209 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5ff344 | 105 |
| expr_211 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5ff34c | 106 |
| expr_213 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1)... | — | — |
| stmt_214 | StmtNode | assignment | 0x5ff34c | 107 |
| expr_215 | ExprNode | (ram, 0xcd5a44, 4) (ram, 0xcd5a44, 4), (ram, 0xcd5a44, 4), (ram, 0xcd5a44, 4)... | — | — |
| stmt_216 | StmtNode | assignment | 0x5ff34c | 108 |
| expr_217 | ExprNode | (ram, 0xcd5d30, 4) (ram, 0xcd5d30, 4), (ram, 0xcd5d30, 4), (ram, 0xcd5d30, 4)... | — | — |
| stmt_218 | StmtNode | assignment | 0x5ff34c | 109 |
| expr_219 | ExprNode | (ram, 0xcd5db4, 4) (ram, 0xcd5db4, 4), (ram, 0xcd5db4, 4), (ram, 0xcd5db4, 4)... | — | — |
| stmt_220 | StmtNode | assignment | 0x5ff34c | 110 |
| expr_221 | ExprNode | (ram, 0xcd6b34, 4) (ram, 0xcd6b34, 4), (ram, 0xcd6b34, 4), (ram, 0xcd6b34, 4)... | — | — |
| stmt_222 | StmtNode | assignment | 0x5ff34c | 111 |
| expr_223 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_224 | StmtNode | return | 0x5ff358 | 112 |
| expr_225 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5ff358 | 113 |
| expr_227 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x5ff358 | 114 |
| expr_229 | ExprNode | (ram, 0xcd5a44, 4) (ram, 0xcd5a44, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5ff358 | 115 |
| expr_231 | ExprNode | (ram, 0xcd5d30, 4) (ram, 0xcd5d30, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5ff358 | 116 |
| expr_233 | ExprNode | (ram, 0xcd5db4, 4) (ram, 0xcd5db4, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5ff358 | 117 |
| expr_235 | ExprNode | (ram, 0xcd6b34, 4) (ram, 0xcd6b34, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5ff358 | 118 |
| expr_237 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5ff358 | 119 |
| expr_239 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x5ff358 | 120 |
| expr_241 | ExprNode | (ram, 0xcd5a44, 4) (ram, 0xcd5a44, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5ff358 | 121 |
| expr_243 | ExprNode | (ram, 0xcd5d30, 4) (ram, 0xcd5d30, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5ff358 | 122 |
| expr_245 | ExprNode | (ram, 0xcd5db4, 4) (ram, 0xcd5db4, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5ff358 | 123 |
| expr_247 | ExprNode | (ram, 0xcd6b34, 4) (ram, 0xcd6b34, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5ff358 | 124 |
| expr_249 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_250 | StmtNode | return | 0x5ff358 | 125 |
| expr_251 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ff210 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x5ff210 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x734, 8) | inferred |
| 2 | 0x5ff22c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 3 | 0x5ff230 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 4 | 0x5ff230 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x5ff230 | (unique, 0x3b500, 8) = phi((unique, 0x1000013b, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000013b, 8), (unique, 0x3b500, 8) | inferred |
| 6 | 0x5ff230 | (unique, 0x1000013b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000013b, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x5ff234 | (unique, 0x1000014b, 4) = (const, 0x10a, 4)((ram, 0xcd6b34, 4)) | (unique, 0x1000014b, 4) | (const, 0x10a, 4), (ram, 0xcd6b34, 4) | inferred |
| 8 | 0x5ff234 | (register, 0x5000, 4) = cast((unique, 0x1000014b, 4)) | (register, 0x5000, 4) | (unique, 0x1000014b, 4) | inferred |
| 9 | 0x5ff238 | (register, 0x5020, 4) = float_mult((ram, 0xcd5db4, 4), (const, 0x447a0000, 4)) | (register, 0x5020, 4) | (ram, 0xcd5db4, 4), (const, 0x447a0000, 4) | inferred |
| 10 | 0x5ff23c | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 11 | 0x5ff240 | if ((register, 0x100, 1)) goto (ram, 0x5ff2d0, 1) |  | (ram, 0x5ff2d0, 1), (register, 0x100, 1) | inferred |
| 12 | 0x5ff248 | (ram, 0xcd6b34, 4) = copy((const, 0x0, 4)) | (ram, 0xcd6b34, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x5ff250 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (ram, 0xcd5d30, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (ram, 0xcd5d30, 4) | inferred |
| 14 | 0x5ff250 | if ((unique, 0x2b00, 1)) goto (ram, 0x5ff284, 1) |  | (ram, 0x5ff284, 1), (unique, 0x2b00, 1) | inferred |
| 15 | 0x5ff25c | (register, 0x4050, 4) = trunc((ram, 0xcd5d30, 4)) | (register, 0x4050, 4) | (ram, 0xcd5d30, 4) | inferred |
| 16 | 0x5ff268 | (unique, 0x23d00, 4) = (ram, 0xcd5a44, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (ram, 0xcd5a44, 4), (register, 0x4050, 4) | exact |
| 17 | 0x5ff26c | (register, 0x5000, 4) = int2float((unique, 0x23d00, 4)) | (register, 0x5000, 4) | (unique, 0x23d00, 4) | inferred |
| 18 | 0x5ff270 | (unique, 0x1000015b, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x447a0000, 4)) | (unique, 0x1000015b, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 19 | 0x5ff270 | (register, 0x5000, 4) = cast((unique, 0x1000015b, 4)) | (register, 0x5000, 4) | (unique, 0x1000015b, 4) | inferred |
| 20 | 0x5ff274 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 21 | 0x5ff27c | (ram, 0x5fa85c, 8)((const, 0x0, 1)) |  | (ram, 0x5fa85c, 8), (const, 0x0, 1) | inferred |
| 22 | 0x5ff27c | (ram, 0x986990, 1) = indirect((ram, 0x986990, 1), (const, 0x84, 4)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (const, 0x84, 4) | inferred |
| 23 | 0x5ff27c | (ram, 0xcd5a44, 4) = indirect((register, 0x4048, 4), (const, 0x84, 4)) | (ram, 0xcd5a44, 4) | (register, 0x4048, 4), (const, 0x84, 4) | inferred |
| 24 | 0x5ff27c | (ram, 0xcd5d30, 4) = indirect((ram, 0xcd5d30, 4), (const, 0x84, 4)) | (ram, 0xcd5d30, 4) | (ram, 0xcd5d30, 4), (const, 0x84, 4) | inferred |
| 25 | 0x5ff27c | (ram, 0xcd5db4, 4) = indirect((ram, 0xcd5db4, 4), (const, 0x84, 4)) | (ram, 0xcd5db4, 4) | (ram, 0xcd5db4, 4), (const, 0x84, 4) | inferred |
| 26 | 0x5ff27c | (ram, 0xcd6b34, 4) = indirect((ram, 0xcd6b34, 4), (const, 0x84, 4)) | (ram, 0xcd6b34, 4) | (ram, 0xcd6b34, 4), (const, 0x84, 4) | inferred |
| 27 | 0x5ff27c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x84, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x84, 4) | inferred |
| 28 | 0x5ff284 | (ram, 0x986990, 1) = phi((ram, 0x986990, 1), (ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (ram, 0x986990, 1) | inferred |
| 29 | 0x5ff284 | (ram, 0xcd5a44, 4) = phi((ram, 0xcd5a44, 4), (ram, 0xcd5a44, 4)) | (ram, 0xcd5a44, 4) | (ram, 0xcd5a44, 4), (ram, 0xcd5a44, 4) | inferred |
| 30 | 0x5ff284 | (ram, 0xcd5d30, 4) = phi((ram, 0xcd5d30, 4), (ram, 0xcd5d30, 4)) | (ram, 0xcd5d30, 4) | (ram, 0xcd5d30, 4), (ram, 0xcd5d30, 4) | inferred |
| 31 | 0x5ff284 | (ram, 0xcd5db4, 4) = phi((ram, 0xcd5db4, 4), (ram, 0xcd5db4, 4)) | (ram, 0xcd5db4, 4) | (ram, 0xcd5db4, 4), (ram, 0xcd5db4, 4) | inferred |
| 32 | 0x5ff284 | (ram, 0xcd6b34, 4) = phi((ram, 0xcd6b34, 4), (ram, 0xcd6b34, 4)) | (ram, 0xcd6b34, 4) | (ram, 0xcd6b34, 4), (ram, 0xcd6b34, 4) | inferred |
| 33 | 0x5ff284 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 34 | 0x5ff290 | (unique, 0x31500, 1) = int_notequal((ram, 0x986990, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x986990, 1), (const, 0x0, 1) | inferred |
| 35 | 0x5ff290 | if ((unique, 0x31500, 1)) goto (ram, 0x5ff34c, 1) |  | (ram, 0x5ff34c, 1), (unique, 0x31500, 1) | inferred |
| 36 | 0x5ff29c | (unique, 0x2b00, 1) = float_less((const, 0x3f800000, 4), (ram, 0xcd5d30, 4)) | (unique, 0x2b00, 1) | (const, 0x3f800000, 4), (ram, 0xcd5d30, 4) | inferred |
| 37 | 0x5ff29c | if ((unique, 0x2b00, 1)) goto (ram, 0x5ff34c, 1) |  | (ram, 0x5ff34c, 1), (unique, 0x2b00, 1) | inferred |
| 38 | 0x5ff2b0 | (unique, 0x2800, 1) = int_sless((ram, 0xcd5a44, 4), (const, 0x3e8, 4)) | (unique, 0x2800, 1) | (ram, 0xcd5a44, 4), (const, 0x3e8, 4) | inferred |
| 39 | 0x5ff2b0 | if ((unique, 0x2800, 1)) goto (ram, 0x5ff34c, 1) |  | (ram, 0x5ff34c, 1), (unique, 0x2800, 1) | inferred |
| 40 | 0x5ff2cc | (ram, 0x330ab0, 8)((const, 0x1, 1), (const, 0xa0, 2), (ram, 0xcd5d30, 4), (const, 0x447a0000, 4)) |  | (ram, 0x330ab0, 8), (const, 0x1, 1), (const, 0xa0, 2), (ram, 0xcd5d... | inferred |
| 41 | 0x5ff2cc | return  |  | (const, 0x0, 8) | inferred |
| 42 | 0x5ff2cc | (ram, 0x986990, 1) = indirect((ram, 0x986990, 1), (const, 0xce, 4)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (const, 0xce, 4) | inferred |
| 43 | 0x5ff2cc | (ram, 0x986990, 1) = copy((ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1) | inferred |
| 44 | 0x5ff2cc | (ram, 0xcd5a44, 4) = indirect((ram, 0xcd5a44, 4), (const, 0xce, 4)) | (ram, 0xcd5a44, 4) | (ram, 0xcd5a44, 4), (const, 0xce, 4) | inferred |
| 45 | 0x5ff2cc | (ram, 0xcd5a44, 4) = copy((ram, 0xcd5a44, 4)) | (ram, 0xcd5a44, 4) | (ram, 0xcd5a44, 4) | inferred |
| 46 | 0x5ff2cc | (ram, 0xcd5d30, 4) = indirect((ram, 0xcd5d30, 4), (const, 0xce, 4)) | (ram, 0xcd5d30, 4) | (ram, 0xcd5d30, 4), (const, 0xce, 4) | inferred |
| 47 | 0x5ff2cc | (ram, 0xcd5d30, 4) = copy((ram, 0xcd5d30, 4)) | (ram, 0xcd5d30, 4) | (ram, 0xcd5d30, 4) | inferred |
| 48 | 0x5ff2cc | (ram, 0xcd5db4, 4) = indirect((ram, 0xcd5db4, 4), (const, 0xce, 4)) | (ram, 0xcd5db4, 4) | (ram, 0xcd5db4, 4), (const, 0xce, 4) | inferred |
| 49 | 0x5ff2cc | (ram, 0xcd5db4, 4) = copy((ram, 0xcd5db4, 4)) | (ram, 0xcd5db4, 4) | (ram, 0xcd5db4, 4) | inferred |
| 50 | 0x5ff2cc | (ram, 0xcd6b34, 4) = indirect((ram, 0xcd6b34, 4), (const, 0xce, 4)) | (ram, 0xcd6b34, 4) | (ram, 0xcd6b34, 4), (const, 0xce, 4) | inferred |
| 51 | 0x5ff2cc | (ram, 0xcd6b34, 4) = copy((ram, 0xcd6b34, 4)) | (ram, 0xcd6b34, 4) | (ram, 0xcd6b34, 4) | inferred |
| 52 | 0x5ff2cc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xce, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xce, 4) | inferred |
| 53 | 0x5ff2cc | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 54 | 0x5ff2d0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100000a3, 8) | exact |
| 55 | 0x5ff2d0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 56 | 0x5ff2d0 | (unique, 0x10000053, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x5ff2d0 | (unique, 0x10000063, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 58 | 0x5ff2d0 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x5ff2d0 | (unique, 0x100000a3, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (unique, 0x10000063, 8), (const, 0x0, 8) | inferred |
| 60 | 0x5ff2d0 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000053, 8), (const, 0x68, 8) | inferred |
| 61 | 0x5ff2d0 | (unique, 0x100000b3, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x68, 8)) | (unique, 0x100000b3, 8) | (unique, 0x1000006b, 8), (const, 0x68, 8) | inferred |
| 62 | 0x5ff2d0 | (unique, 0x100000e3, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (unique, 0x100000b3, 8), (const, 0x0, 8) | inferred |
| 63 | 0x5ff2d0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000e3, 8), (const, 0x4, 8) | inferred |
| 64 | 0x5ff2d4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 65 | 0x5ff2d4 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x5ff2d4 | (unique, 0x100000c3, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x68, 8)) | (unique, 0x100000c3, 8) | (unique, 0x1000007b, 8), (const, 0x68, 8) | inferred |
| 67 | 0x5ff2d4 | (unique, 0x100000f3, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (unique, 0x100000c3, 8), (const, 0x0, 8) | inferred |
| 68 | 0x5ff2d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f3, 8), (const, 0x8, 8) | inferred |
| 69 | 0x5ff2e0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 70 | 0x5ff2e4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 71 | 0x5ff2e4 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 72 | 0x5ff2e8 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 73 | 0x5ff2e8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 74 | 0x5ff2ec | (register, 0x5040, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4) | inferred |
| 75 | 0x5ff2f4 | (register, 0x5020, 4) = copy((const, 0x3fc00000, 4)) | (register, 0x5020, 4) | (const, 0x3fc00000, 4) | inferred |
| 76 | 0x5ff2f4 | (register, 0x5020, 4) = copy((const, 0x3fc00000, 4)) | (register, 0x5020, 4) | (const, 0x3fc00000, 4) | inferred |
| 77 | 0x5ff2f8 | (unique, 0x2800, 1) = float_lessequal((register, 0x5040, 4), (const, 0x3f4ccccd, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (const, 0x3f4ccccd, 4) | inferred |
| 78 | 0x5ff2f8 | if ((unique, 0x2800, 1)) goto (ram, 0x5ff31c, 1) |  | (ram, 0x5ff31c, 1), (unique, 0x2800, 1) | inferred |
| 79 | 0x5ff2f8 | (unique, 0x10000143, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000143, 4) | (register, 0x5020, 4) | inferred |
| 80 | 0x5ff2fc | (unique, 0x31600, 1) = int_equal((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 81 | 0x5ff2fc | if ((unique, 0x31600, 1)) goto (ram, 0x5ff308, 1) |  | (ram, 0x5ff308, 1), (unique, 0x31600, 1) | inferred |
| 82 | 0x5ff300 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000014f, 8) | exact |
| 83 | 0x5ff300 | (unique, 0x1000008b, 8) = ptradd((unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x1000008b, 8) | (unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 84 | 0x5ff300 | (unique, 0x10000093, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x198, 8)) | (unique, 0x10000093, 8) | (unique, 0x1000008b, 8), (const, 0x198, 8) | inferred |
| 85 | 0x5ff300 | (unique, 0x100000d3, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x228, 8)) | (unique, 0x100000d3, 8) | (unique, 0x10000093, 8), (const, 0x228, 8) | inferred |
| 86 | 0x5ff300 | (unique, 0x10000103, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (unique, 0x100000d3, 8), (const, 0x0, 8) | inferred |
| 87 | 0x5ff300 | (unique, 0x10000123, 8) = ptrsub((unique, 0x10000103, 8), (const, 0x10, 8)) | (unique, 0x10000123, 8) | (unique, 0x10000103, 8), (const, 0x10, 8) | inferred |
| 88 | 0x5ff300 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x6c, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000123, 8), (const, 0x6c, 8) | inferred |
| 89 | 0x5ff300 | (unique, 0x1000014f, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000014f, 8) | (unique, 0xbc00, 8) | inferred |
| 90 | 0x5ff304 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 91 | 0x5ff304 | if ((unique, 0x31500, 1)) goto (ram, 0x5ff31c, 1) |  | (ram, 0x5ff31c, 1), (unique, 0x31500, 1) | inferred |
| 92 | 0x5ff304 | (unique, 0x10000147, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000147, 4) | (register, 0x5020, 4) | inferred |
| 93 | 0x5ff314 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (const, 0x3e4ccccd, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (const, 0x3e4ccccd, 4) | inferred |
| 94 | 0x5ff314 | if ((unique, 0x2b00, 1)) goto (ram, 0x5ff34c, 1) |  | (ram, 0x5ff34c, 1), (unique, 0x2b00, 1) | inferred |
| 95 | 0x5ff318 | (register, 0x5020, 4) = copy((const, 0x3f000000, 4)) | (register, 0x5020, 4) | (const, 0x3f000000, 4) | inferred |
| 96 | 0x5ff31c | (register, 0x5020, 4) = phi((unique, 0x10000143, 4), (unique, 0x10000147, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x10000143, 4), (unique, 0x10000147, 4), (register, 0x5020... | inferred |
| 97 | 0x5ff330 | (register, 0x5040, 4) = float_div((ram, 0xcdc580, 4), (const, 0x42480000, 4)) | (register, 0x5040, 4) | (ram, 0xcdc580, 4), (const, 0x42480000, 4) | inferred |
| 98 | 0x5ff334 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x447a0000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x447a0000, 4) | inferred |
| 99 | 0x5ff338 | (register, 0x4048, 4) = trunc((register, 0x5040, 4)) | (register, 0x4048, 4) | (register, 0x5040, 4) | inferred |
| 100 | 0x5ff33c | (unique, 0x2b9700, 8) = int_zext((unique, 0x10000157, 4)) | (unique, 0x2b9700, 8) | (unique, 0x10000157, 4) | inferred |
| 101 | 0x5ff33c | (register, 0x5040, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5040, 4) | (unique, 0x2b9700, 8) | inferred |
| 102 | 0x5ff33c | (unique, 0x10000157, 4) = cast((register, 0x4048, 4)) | (unique, 0x10000157, 4) | (register, 0x4048, 4) | inferred |
| 103 | 0x5ff340 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 104 | 0x5ff340 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 105 | 0x5ff344 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 106 | 0x5ff34c | (ram, 0x986990, 1) = phi((ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0... | inferred |
| 107 | 0x5ff34c | (ram, 0xcd5a44, 4) = phi((ram, 0xcd5a44, 4), (ram, 0xcd5a44, 4), (ram, 0xcd5a44, 4), (ram, 0xcd5a44, 4)) | (ram, 0xcd5a44, 4) | (ram, 0xcd5a44, 4), (ram, 0xcd5a44, 4), (ram, 0xcd5a44, 4), (ram, 0... | inferred |
| 108 | 0x5ff34c | (ram, 0xcd5d30, 4) = phi((ram, 0xcd5d30, 4), (ram, 0xcd5d30, 4), (ram, 0xcd5d30, 4), (ram, 0xcd5d30, 4)) | (ram, 0xcd5d30, 4) | (ram, 0xcd5d30, 4), (ram, 0xcd5d30, 4), (ram, 0xcd5d30, 4), (ram, 0... | inferred |
| 109 | 0x5ff34c | (ram, 0xcd5db4, 4) = phi((ram, 0xcd5db4, 4), (ram, 0xcd5db4, 4), (ram, 0xcd5db4, 4), (ram, 0xcd5db4, 4)) | (ram, 0xcd5db4, 4) | (ram, 0xcd5db4, 4), (ram, 0xcd5db4, 4), (ram, 0xcd5db4, 4), (ram, 0... | inferred |
| 110 | 0x5ff34c | (ram, 0xcd6b34, 4) = phi((ram, 0xcd6b34, 4), (ram, 0xcd6b34, 4), (ram, 0xcd6b34, 4), (register, 0x4048, 4)) | (ram, 0xcd6b34, 4) | (ram, 0xcd6b34, 4), (ram, 0xcd6b34, 4), (ram, 0xcd6b34, 4), (regist... | inferred |
| 111 | 0x5ff34c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 112 | 0x5ff358 | return  |  | (const, 0x0, 8) | inferred |
| 113 | 0x5ff358 | (ram, 0x986990, 1) = copy((ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1) | inferred |
| 114 | 0x5ff358 | (ram, 0xcd5a44, 4) = copy((ram, 0xcd5a44, 4)) | (ram, 0xcd5a44, 4) | (ram, 0xcd5a44, 4) | inferred |
| 115 | 0x5ff358 | (ram, 0xcd5d30, 4) = copy((ram, 0xcd5d30, 4)) | (ram, 0xcd5d30, 4) | (ram, 0xcd5d30, 4) | inferred |
| 116 | 0x5ff358 | (ram, 0xcd5db4, 4) = copy((ram, 0xcd5db4, 4)) | (ram, 0xcd5db4, 4) | (ram, 0xcd5db4, 4) | inferred |
| 117 | 0x5ff358 | (ram, 0xcd6b34, 4) = copy((ram, 0xcd6b34, 4)) | (ram, 0xcd6b34, 4) | (ram, 0xcd6b34, 4) | inferred |
| 118 | 0x5ff358 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 119 | 0x5ff358 | (ram, 0x986990, 1) = copy((ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1) | inferred |
| 120 | 0x5ff358 | (ram, 0xcd5a44, 4) = copy((ram, 0xcd5a44, 4)) | (ram, 0xcd5a44, 4) | (ram, 0xcd5a44, 4) | inferred |
| 121 | 0x5ff358 | (ram, 0xcd5d30, 4) = copy((ram, 0xcd5d30, 4)) | (ram, 0xcd5d30, 4) | (ram, 0xcd5d30, 4) | inferred |
| 122 | 0x5ff358 | (ram, 0xcd5db4, 4) = copy((ram, 0xcd5db4, 4)) | (ram, 0xcd5db4, 4) | (ram, 0xcd5db4, 4) | inferred |
| 123 | 0x5ff358 | (ram, 0xcd6b34, 4) = copy((ram, 0xcd6b34, 4)) | (ram, 0xcd6b34, 4) | (ram, 0xcd6b34, 4) | inferred |
| 124 | 0x5ff358 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 125 | 0x5ff358 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x5ff1f8\n0x5ff230"]
    BB1["Block 1\n0x5ff230\n0x5ff230"]
    BB2["Block 2\n0x5ff230\n0x5ff240"]
    BB3["Block 3\n0x5ff2d0\n0x5ff2f8"]
    BB4["Block 4\n0x5ff2fc\n0x5ff2fc"]
    BB5["Block 5\n0x5ff300\n0x5ff304"]
    BB6["Block 6\n0x5ff308\n0x5ff314"]
    BB7["Block 7\n0x5ff34c\n0x5ff358"]
    BB8["Block 8\n0x5ff318\n0x5ff318"]
    BB9["Block 9\n0x5ff31c\n0x5ff348"]
    BB10["Block 10\n0x5ff244\n0x5ff250"]
    BB11["Block 11\n0x5ff254\n0x5ff280"]
    BB12["Block 12\n0x5ff284\n0x5ff290"]
    BB13["Block 13\n0x5ff294\n0x5ff29c"]
    BB14["Block 14\n0x5ff2a0\n0x5ff2b0"]
    BB15["Block 15\n0x5ff2b4\n0x5ff2cc"]
    BB16["Block 16\n0x5ff34c\n0x5ff358"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB16
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB16
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ff1f8 | 0x5ff230 | 0 | 2 |
| 1 | 0x5ff230 | 0x5ff230 | 1 | 1 |
| 2 | 0x5ff230 | 0x5ff240 | 2 | 2 |
| 3 | 0x5ff2d0 | 0x5ff2f8 | 1 | 2 |
| 4 | 0x5ff2fc | 0x5ff2fc | 1 | 2 |
| 5 | 0x5ff300 | 0x5ff304 | 1 | 2 |
| 6 | 0x5ff308 | 0x5ff314 | 2 | 2 |
| 7 | 0x5ff34c | 0x5ff358 | 1 | 0 |
| 8 | 0x5ff318 | 0x5ff318 | 1 | 1 |
| 9 | 0x5ff31c | 0x5ff348 | 3 | 1 |
| 10 | 0x5ff244 | 0x5ff250 | 1 | 2 |
| 11 | 0x5ff254 | 0x5ff280 | 1 | 1 |
| 12 | 0x5ff284 | 0x5ff290 | 2 | 2 |
| 13 | 0x5ff294 | 0x5ff29c | 1 | 2 |
| 14 | 0x5ff2a0 | 0x5ff2b0 | 1 | 2 |
| 15 | 0x5ff2b4 | 0x5ff2cc | 1 | 0 |
| 16 | 0x5ff34c | 0x5ff358 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x5ff1f8\n0x5ff243"]
    BB1["Block 1\n0x5ff244\n0x5ff253"]
    BB2["Block 2\n0x5ff254\n0x5ff283"]
    BB3["Block 3\n0x5ff284\n0x5ff293"]
    BB4["Block 4\n0x5ff294\n0x5ff29f"]
    BB5["Block 5\n0x5ff2a0\n0x5ff2b3"]
    BB6["Block 6\n0x5ff2b4\n0x5ff2cf"]
    BB7["Block 7\n0x5ff2d0\n0x5ff2fb"]
    BB8["Block 8\n0x5ff2fc\n0x5ff2ff"]
    BB9["Block 9\n0x5ff300\n0x5ff307"]
    BB10["Block 10\n0x5ff308\n0x5ff317"]
    BB11["Block 11\n0x5ff318\n0x5ff31b"]
    BB12["Block 12\n0x5ff31c\n0x5ff34b"]
    BB13["Block 13\n0x5ff34c\n0x5ff35b"]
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
| 0 | 0x5ff1f8 | 0x5ff243 | 19 |
| 1 | 0x5ff244 | 0x5ff253 | 4 |
| 2 | 0x5ff254 | 0x5ff283 | 12 |
| 3 | 0x5ff284 | 0x5ff293 | 4 |
| 4 | 0x5ff294 | 0x5ff29f | 3 |
| 5 | 0x5ff2a0 | 0x5ff2b3 | 5 |
| 6 | 0x5ff2b4 | 0x5ff2cf | 7 |
| 7 | 0x5ff2d0 | 0x5ff2fb | 11 |
| 8 | 0x5ff2fc | 0x5ff2ff | 1 |
| 9 | 0x5ff300 | 0x5ff307 | 2 |
| 10 | 0x5ff308 | 0x5ff317 | 4 |
| 11 | 0x5ff318 | 0x5ff31b | 1 |
| 12 | 0x5ff31c | 0x5ff34b | 12 |
| 13 | 0x5ff34c | 0x5ff35b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 8 |
| 3 | 9 |
| 2 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 2 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |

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
    UpdateStatsWhenDriving["UpdateStatsWhenDriving"]
    UpdateStatsWhenDriving_caller["UpdateStatsWhenDriving"]
    UpdateStatsWhenDriving_caller --> UpdateStatsWhenDriving
    None_callee[""]
    UpdateStatsWhenDriving -->|"call"| None_callee
    None_callee[""]
    UpdateStatsWhenDriving -->|"call"| None_callee
    CheckForStatsMessage_callee["CheckForStatsMessage"]
    UpdateStatsWhenDriving -->|"call"| CheckForStatsMessage_callee
    SetHelpMessageStatUpdate_callee["SetHelpMessageStatUpdate"]
    UpdateStatsWhenDriving -->|"call"| SetHelpMessageStatUpdate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateStatsWhenDriving` | `CStats` | `0x327190` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x5ff234` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5ff270` | No | No |  |
| `CheckForStatsMessage` | `CStats` | `0x5fa85c` | `0x5ff27c` | No | No |  |
| `SetHelpMessageStatUpdate` | `CHud` | `0x330ab0` | `0x5ff2cc` | No | Yes | SetHelpMessageStatUpdate |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944978` | — | — | DATA | No | Yes |
| `0x32719c` | CStats::UpdateStatsWhenDriving | CStats | COMPUTED_CALL | Yes | Yes |
| `0x879730` | — | — | INDIRECTION | No | Yes |
| `0x8d3f50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CStats::UpdateStatsWhenDriving | CStats | WRITE | Yes | Yes |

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

