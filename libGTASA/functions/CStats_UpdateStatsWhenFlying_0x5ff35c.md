# Function: `UpdateStatsWhenFlying`

> **Qualified Name:** `CStats::UpdateStatsWhenFlying`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ff35c` |
| **Signature** | `void UpdateStatsWhenFlying(CVehicle * pVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CStats` |
| **Class** | `CStats` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 90 |
| **Body Range** | `0x5ff35c` .. `0x5ff4c3` |

## Function Metadata

**Comment:**

Stats.cpp:2710
DWARF DIE: a9e020
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ff35c
 * Qualified namespace: CStats
 * Class / struct (namespace): CStats
 * Signature: void UpdateStatsWhenFlying(CVehicle * pVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: CheckForStatsMessage @ 0x5fa85c | CStats
 * CALLEE: SetHelpMessageStatUpdate @ 0x330ab0 | CHud
 * TYPE: CVehicle * | CVehicle
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Stats.cpp:2710
   DWARF DIE: a9e020
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStats::UpdateStatsWhenFlying(CVehicle *pVehicle)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
                    /* Unresolved local var: CAutomobile * pCar@[???] */
  if (pVehicle->m_baseVehicleType == 0) {
    fVar1 = (float)NEON_ucvtf(m_FlyingCounter);
    if (fVar1 <= StatReactionValue[0x26] * 1000.0) {
      if (*(char *)&pVehicle[1].m_VehicleAudioEntity.m_SkidSound.super_CAEAudioEntity.ScratchSound.
                    m_ListenerVolume == '\0') {
                    /* Begin: lexical_block_3
                       Unresolved local var: float fSpeed@[???]
                       Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
        fVar3 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
        fVar2 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
        fVar4 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
        fVar3 = SQRT(fVar2 * fVar2 + fVar3 * fVar3 + fVar4 * fVar4);
        fVar2 = 1.5;
        if (((1.3 < fVar3) ||
            (fVar2 = 1.5,
            ((pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->zz < 0.0)) ||
           (fVar2 = 0.5, 0.5 < fVar3)) {
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
          m_FlyingCounter =
               (UInt32)(fVar1 + (float)(uint)(int)((CTimer::ms_fTimeStep / 50.0) * 1000.0) * fVar2);
        }
      }
    }
    else {
      m_FlyingCounter = 0;
                    /* Begin: inline void IncrementStat(UInt16 index, float amount) */
      if (0.0 < StatReactionValue[5]) {
        fVar1 = (float)NEON_fminnm((float)(StatTypesInt[0x67] + (int)StatReactionValue[5]),
                                   0x447a0000);
        StatTypesInt[0x67] = (Int32)fVar1;
        CheckForStatsMessage(false);
      }
                    /* Begin: inline void DisplayScriptStatUpdateMessage(bool8 IncOrDec, UInt32
                       StatIndex, float fValue) */
                    /* Begin: inline float GetStatValue(UInt16 index) */
      if (((bShowUpdateStats != '\0') && (1.0 < StatReactionValue[5])) &&
         (StatTypesInt[0x67] < 1000)) {
        CHud::SetHelpMessageStatUpdate('\x01',0xdf,StatReactionValue[5],1000.0);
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
| 0 | `0x5ff36c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x5ff36c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5ff370` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x5ff370` | **CBRANCH** | `` | `(ram, 0x5ff384, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5ff374` | **MULTIEQUAL** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x5ff374` | **MULTIEQUAL** | `(ram, 0xcd5b40, 4)` | `(ram, 0xcd5b40, 4), (ram, 0xcd5b40, 4), (ram, 0xcd5b40, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x5ff374` | **MULTIEQUAL** | `(ram, 0xcd5d34, 4)` | `(ram, 0xcd5d34, 4), (ram, 0xcd5d34, 4), (ram, 0xcd5d34, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x5ff374` | **MULTIEQUAL** | `(ram, 0xcd5db8, 4)` | `(ram, 0xcd5db8, 4), (ram, 0xcd5db8, 4), (ram, 0xcd5db8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x5ff374` | **MULTIEQUAL** | `(ram, 0xcd6b38, 4)` | `(ram, 0xcd6b38, 4), (ram, 0xcd6b38, 4), (ram, 0xcd6b38, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x5ff374` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x5ff380` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11 | `0x5ff380` | **COPY** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1)` | Direct copy/assignment of a value |
| 12 | `0x5ff380` | **COPY** | `(ram, 0xcd5b40, 4)` | `(ram, 0xcd5b40, 4)` | Direct copy/assignment of a value |
| 13 | `0x5ff380` | **COPY** | `(ram, 0xcd5d34, 4)` | `(ram, 0xcd5d34, 4)` | Direct copy/assignment of a value |
| 14 | `0x5ff380` | **COPY** | `(ram, 0xcd5db8, 4)` | `(ram, 0xcd5db8, 4)` | Direct copy/assignment of a value |
| 15 | `0x5ff380` | **COPY** | `(ram, 0xcd6b38, 4)` | `(ram, 0xcd6b38, 4)` | Direct copy/assignment of a value |
| 16 | `0x5ff380` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 17 | `0x5ff3a4` | **CALLOTHER** | `(unique, 0x10000184, 4)` | `(const, 0x10a, 4), (ram, 0xcd6b38, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 18 | `0x5ff3a4` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000184, 4)` | Type cast without changing bit representation |
| 19 | `0x5ff3a8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xcd5db8, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 20 | `0x5ff3ac` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 21 | `0x5ff3b0` | **CBRANCH** | `` | `(ram, 0x5ff440, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 22 | `0x5ff3b8` | **COPY** | `(ram, 0xcd6b38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 23 | `0x5ff3c0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (ram, 0xcd5d34, 4)` | Floating-point less-than |
| 24 | `0x5ff3c0` | **CBRANCH** | `` | `(ram, 0x5ff3f4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x5ff3cc` | **TRUNC** | `(register, 0x4050, 4)` | `(ram, 0xcd5d34, 4)` | P-code operation |
| 26 | `0x5ff3d8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcd5b40, 4), (register, 0x4050, 4)` | Integer addition |
| 27 | `0x5ff3dc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x23d00, 4)` | P-code operation |
| 28 | `0x5ff3e0` | **CALLOTHER** | `(unique, 0x10000194, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x447a0000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 29 | `0x5ff3e0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000194, 4)` | Type cast without changing bit representation |
| 30 | `0x5ff3e4` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 31 | `0x5ff3ec` | **CALL** | `` | `(ram, 0x5fa85c, 8), (const, 0x0, 1)` | Direct function call |
| 32 | `0x5ff3ec` | **INDIRECT** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5ff3ec` | **INDIRECT** | `(ram, 0xcd5b40, 4)` | `(register, 0x4048, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5ff3ec` | **INDIRECT** | `(ram, 0xcd5d34, 4)` | `(ram, 0xcd5d34, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5ff3ec` | **INDIRECT** | `(ram, 0xcd5db8, 4)` | `(ram, 0xcd5db8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5ff3ec` | **INDIRECT** | `(ram, 0xcd6b38, 4)` | `(ram, 0xcd6b38, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5ff3ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5ff3f4` | **MULTIEQUAL** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (ram, 0x986990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x5ff3f4` | **MULTIEQUAL** | `(ram, 0xcd5b40, 4)` | `(ram, 0xcd5b40, 4), (ram, 0xcd5b40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x5ff3f4` | **MULTIEQUAL** | `(ram, 0xcd5d34, 4)` | `(ram, 0xcd5d34, 4), (ram, 0xcd5d34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x5ff3f4` | **MULTIEQUAL** | `(ram, 0xcd5db8, 4)` | `(ram, 0xcd5db8, 4), (ram, 0xcd5db8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x5ff3f4` | **MULTIEQUAL** | `(ram, 0xcd6b38, 4)` | `(ram, 0xcd6b38, 4), (ram, 0xcd6b38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x5ff3f4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x5ff400` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x986990, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 45 | `0x5ff400` | **CBRANCH** | `` | `(ram, 0x5ff374, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 46 | `0x5ff40c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (ram, 0xcd5d34, 4)` | Floating-point less-than |
| 47 | `0x5ff40c` | **CBRANCH** | `` | `(ram, 0x5ff374, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 48 | `0x5ff420` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(ram, 0xcd5b40, 4), (const, 0x3e8, 4)` | Signed integer less-than (<) |
| 49 | `0x5ff420` | **CBRANCH** | `` | `(ram, 0x5ff374, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 50 | `0x5ff43c` | **CALL** | `` | `(ram, 0x330ab0, 8), (const, 0x1, 1), (const, 0xdf, 2), (ram, 0xcd5d34...` | Direct function call |
| 51 | `0x5ff43c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 52 | `0x5ff43c` | **INDIRECT** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5ff43c` | **COPY** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1)` | Direct copy/assignment of a value |
| 54 | `0x5ff43c` | **INDIRECT** | `(ram, 0xcd5b40, 4)` | `(ram, 0xcd5b40, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5ff43c` | **COPY** | `(ram, 0xcd5b40, 4)` | `(ram, 0xcd5b40, 4)` | Direct copy/assignment of a value |
| 56 | `0x5ff43c` | **INDIRECT** | `(ram, 0xcd5d34, 4)` | `(ram, 0xcd5d34, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5ff43c` | **COPY** | `(ram, 0xcd5d34, 4)` | `(ram, 0xcd5d34, 4)` | Direct copy/assignment of a value |
| 58 | `0x5ff43c` | **INDIRECT** | `(ram, 0xcd5db8, 4)` | `(ram, 0xcd5db8, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5ff43c` | **COPY** | `(ram, 0xcd5db8, 4)` | `(ram, 0xcd5db8, 4)` | Direct copy/assignment of a value |
| 60 | `0x5ff43c` | **INDIRECT** | `(ram, 0xcd6b38, 4)` | `(ram, 0xcd6b38, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5ff43c` | **COPY** | `(ram, 0xcd6b38, 4)` | `(ram, 0xcd6b38, 4)` | Direct copy/assignment of a value |
| 62 | `0x5ff43c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5ff43c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 64 | `0x5ff440` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000188, 8)` | Load value from memory address |
| 65 | `0x5ff440` | **PTRADD** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x5ff440` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(unique, 0x10000051, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5ff440` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(unique, 0x10000059, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5ff440` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(unique, 0x100000b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5ff440` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(unique, 0x1000010c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5ff440` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000014c, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5ff440` | **CAST** | `(unique, 0x10000188, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 72 | `0x5ff444` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 73 | `0x5ff444` | **CBRANCH** | `` | `(ram, 0x5ff374, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 74 | `0x5ff448` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c9, 8)` | Load value from memory address |
| 75 | `0x5ff448` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 76 | `0x5ff448` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5ff448` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5ff448` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5ff448` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(unique, 0x10000079, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5ff448` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000069, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5ff448` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0x10000081, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x5ff448` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(unique, 0x100000d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x5ff448` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000011c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x5ff44c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 85 | `0x5ff44c` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x5ff44c` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(unique, 0x10000091, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x5ff44c` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(unique, 0x100000e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x5ff44c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000012c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x5ff458` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 90 | `0x5ff45c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 91 | `0x5ff45c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 92 | `0x5ff460` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 93 | `0x5ff460` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 94 | `0x5ff464` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 95 | `0x5ff46c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| 96 | `0x5ff46c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| 97 | `0x5ff470` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3fa66666, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 98 | `0x5ff470` | **CBRANCH** | `` | `(ram, 0x5ff490, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 99 | `0x5ff470` | **COPY** | `(unique, 0x1000017c, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 100 | `0x5ff474` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 101 | `0x5ff474` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x5ff474` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(unique, 0x100000a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x5ff474` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(unique, 0x100000f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x5ff474` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000013c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x5ff478` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 106 | `0x5ff478` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x5ff47c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point less-than |
| 108 | `0x5ff480` | **CBRANCH** | `` | `(ram, 0x5ff490, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 109 | `0x5ff480` | **COPY** | `(unique, 0x10000180, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 110 | `0x5ff484` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 111 | `0x5ff48c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f000000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 112 | `0x5ff48c` | **CBRANCH** | `` | `(ram, 0x5ff374, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 113 | `0x5ff490` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x1000017c, 4), (unique, 0x10000180, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x5ff4a4` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 115 | `0x5ff4a8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 116 | `0x5ff4ac` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 117 | `0x5ff4b0` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x10000190, 4)` | Zero-extend integer to a larger bit-width |
| 118 | `0x5ff4b0` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 119 | `0x5ff4b0` | **CAST** | `(unique, 0x10000190, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 120 | `0x5ff4b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 121 | `0x5ff4b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 122 | `0x5ff4b8` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 123 | `0x5ff4c0` | **BRANCH** | `` | `(ram, 0x5ff374, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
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
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SLESS | Signed integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVehicle | (register, 0x4000, 8) | ? | — | 854 | 865 | 11 |
| fVar3 | (register, 0x5040, 4) | ? | — | 218 | 247 | 29 |
| fVar3 | (register, 0x5040, 4) | ? | — | 251 | 318 | 67 |
| fVar4 | (register, 0x5060, 4) | ? | — | 230 | 249 | 19 |
| fVar1 | (register, 0x5000, 4) | ? | — | 355 | 897 | 542 |
| fVar1 | (register, 0x5000, 4) | ? | — | 131 | 900 | 769 |
| fVar2 | (unique, 0x1000017c, 4) | ? | — | 759 | 895 | 136 |
| fVar2 | (unique, 0x10000180, 4) | ? | — | 759 | 896 | 137 |
| fVar2 | (register, 0x5020, 4) | ? | — | 354 | 759 | 405 |
| fVar2 | (register, 0x5020, 4) | ? | — | 759 | 760 | 1 |
| fVar2 | (register, 0x5020, 4) | ? | — | 224 | 242 | 18 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (register, 0x5020, 4) | 0x5ff490 | FLOAT_MULT@0x5ff4b4 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 31

## Decompiler AST

Nodes: 263 | Edges: 262

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5ff35c | — |
| block_1 | BlockNode | B1 | 0x5ff384 | — |
| block_2 | BlockNode | B2 | 0x5ff440 | — |
| block_3 | BlockNode | B3 | 0x5ff448 | — |
| block_4 | BlockNode | B4 | 0x5ff474 | — |
| block_5 | BlockNode | B5 | 0x5ff484 | — |
| block_6 | BlockNode | B6 | 0x5ff490 | — |
| block_7 | BlockNode | B7 | 0x5ff3b4 | — |
| block_8 | BlockNode | B8 | 0x5ff3c4 | — |
| block_9 | BlockNode | B9 | 0x5ff3f4 | — |
| block_10 | BlockNode | B10 | 0x5ff404 | — |
| block_11 | BlockNode | B11 | 0x5ff410 | — |
| block_12 | BlockNode | B12 | 0x5ff424 | — |
| block_13 | BlockNode | B13 | 0x5ff374 | — |
| stmt_0 | StmtNode | load | 0x5ff36c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5ff36c | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x734, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5ff370 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x5ff370 | 3 |
| expr_7 | ExprNode | None (ram, 0x5ff384, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5ff374 | 4 |
| expr_9 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1)... | — | — |
| stmt_10 | StmtNode | assignment | 0x5ff374 | 5 |
| expr_11 | ExprNode | (ram, 0xcd5b40, 4) (ram, 0xcd5b40, 4), (ram, 0xcd5b40, 4), (ram, 0xcd5b40, 4)... | — | — |
| stmt_12 | StmtNode | assignment | 0x5ff374 | 6 |
| expr_13 | ExprNode | (ram, 0xcd5d34, 4) (ram, 0xcd5d34, 4), (ram, 0xcd5d34, 4), (ram, 0xcd5d34, 4)... | — | — |
| stmt_14 | StmtNode | assignment | 0x5ff374 | 7 |
| expr_15 | ExprNode | (ram, 0xcd5db8, 4) (ram, 0xcd5db8, 4), (ram, 0xcd5db8, 4), (ram, 0xcd5db8, 4)... | — | — |
| stmt_16 | StmtNode | assignment | 0x5ff374 | 8 |
| expr_17 | ExprNode | (ram, 0xcd6b38, 4) (ram, 0xcd6b38, 4), (ram, 0xcd6b38, 4), (ram, 0xcd6b38, 4)... | — | — |
| stmt_18 | StmtNode | assignment | 0x5ff374 | 9 |
| expr_19 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_20 | StmtNode | return | 0x5ff380 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5ff380 | 11 |
| expr_23 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5ff380 | 12 |
| expr_25 | ExprNode | (ram, 0xcd5b40, 4) (ram, 0xcd5b40, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5ff380 | 13 |
| expr_27 | ExprNode | (ram, 0xcd5d34, 4) (ram, 0xcd5d34, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5ff380 | 14 |
| expr_29 | ExprNode | (ram, 0xcd5db8, 4) (ram, 0xcd5db8, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5ff380 | 15 |
| expr_31 | ExprNode | (ram, 0xcd6b38, 4) (ram, 0xcd6b38, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5ff380 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_34 | StmtNode | call | 0x5ff3a4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000184, 4) (const, 0x10a, 4), (ram, 0xcd6b38, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5ff3a4 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (unique, 0x10000184, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5ff3a8 | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (ram, 0xcd5db8, 4), (const, 0x447a0000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5ff3ac | 20 |
| expr_41 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x5ff3b0 | 21 |
| expr_43 | ExprNode | None (ram, 0x5ff440, 1), (register, 0x100, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5ff3b8 | 22 |
| expr_45 | ExprNode | (ram, 0xcd6b38, 4) (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5ff3c0 | 23 |
| expr_47 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (ram, 0xcd5d34, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x5ff3c0 | 24 |
| expr_49 | ExprNode | None (ram, 0x5ff3f4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x5ff3cc | 25 |
| expr_51 | ExprNode | (register, 0x4050, 4) (ram, 0xcd5d34, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5ff3d8 | 26 |
| expr_53 | ExprNode | (unique, 0x23d00, 4) (ram, 0xcd5b40, 4), (register, 0x4050, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5ff3dc | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (unique, 0x23d00, 4) | — | — |
| stmt_56 | StmtNode | call | 0x5ff3e0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000194, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x44... | — | — |
| stmt_58 | StmtNode | assignment | 0x5ff3e0 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (unique, 0x10000194, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5ff3e4 | 30 |
| expr_61 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | call | 0x5ff3ec | 31 |
| expr_63 | ExprNode | None (ram, 0x5fa85c, 8), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x5ff3ec | 32 |
| expr_65 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (const, 0x88, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5ff3ec | 33 |
| expr_67 | ExprNode | (ram, 0xcd5b40, 4) (register, 0x4048, 4), (const, 0x88, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5ff3ec | 34 |
| expr_69 | ExprNode | (ram, 0xcd5d34, 4) (ram, 0xcd5d34, 4), (const, 0x88, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5ff3ec | 35 |
| expr_71 | ExprNode | (ram, 0xcd5db8, 4) (ram, 0xcd5db8, 4), (const, 0x88, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5ff3ec | 36 |
| expr_73 | ExprNode | (ram, 0xcd6b38, 4) (ram, 0xcd6b38, 4), (const, 0x88, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5ff3ec | 37 |
| expr_75 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x88, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5ff3f4 | 38 |
| expr_77 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (ram, 0x986990, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x5ff3f4 | 39 |
| expr_79 | ExprNode | (ram, 0xcd5b40, 4) (ram, 0xcd5b40, 4), (ram, 0xcd5b40, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5ff3f4 | 40 |
| expr_81 | ExprNode | (ram, 0xcd5d34, 4) (ram, 0xcd5d34, 4), (ram, 0xcd5d34, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5ff3f4 | 41 |
| expr_83 | ExprNode | (ram, 0xcd5db8, 4) (ram, 0xcd5db8, 4), (ram, 0xcd5db8, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5ff3f4 | 42 |
| expr_85 | ExprNode | (ram, 0xcd6b38, 4) (ram, 0xcd6b38, 4), (ram, 0xcd6b38, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5ff3f4 | 43 |
| expr_87 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5ff400 | 44 |
| expr_89 | ExprNode | (unique, 0x31500, 1) (ram, 0x986990, 1), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x5ff400 | 45 |
| expr_91 | ExprNode | None (ram, 0x5ff374, 1), (unique, 0x31500, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x5ff40c | 46 |
| expr_93 | ExprNode | (unique, 0x2b00, 1) (const, 0x3f800000, 4), (ram, 0xcd5d34, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x5ff40c | 47 |
| expr_95 | ExprNode | None (ram, 0x5ff374, 1), (unique, 0x2b00, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x5ff420 | 48 |
| expr_97 | ExprNode | (unique, 0x2800, 1) (ram, 0xcd5b40, 4), (const, 0x3e8, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x5ff420 | 49 |
| expr_99 | ExprNode | None (ram, 0x5ff374, 1), (unique, 0x2800, 1) | — | — |
| stmt_100 | StmtNode | call | 0x5ff43c | 50 |
| expr_101 | ExprNode | None (ram, 0x330ab0, 8), (const, 0x1, 1), (const, 0xdf, 2), (ram, 0xcd5d34, 4... | — | — |
| stmt_102 | StmtNode | return | 0x5ff43c | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5ff43c | 52 |
| expr_105 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (const, 0xd2, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5ff43c | 53 |
| expr_107 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x5ff43c | 54 |
| expr_109 | ExprNode | (ram, 0xcd5b40, 4) (ram, 0xcd5b40, 4), (const, 0xd2, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5ff43c | 55 |
| expr_111 | ExprNode | (ram, 0xcd5b40, 4) (ram, 0xcd5b40, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5ff43c | 56 |
| expr_113 | ExprNode | (ram, 0xcd5d34, 4) (ram, 0xcd5d34, 4), (const, 0xd2, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5ff43c | 57 |
| expr_115 | ExprNode | (ram, 0xcd5d34, 4) (ram, 0xcd5d34, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5ff43c | 58 |
| expr_117 | ExprNode | (ram, 0xcd5db8, 4) (ram, 0xcd5db8, 4), (const, 0xd2, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5ff43c | 59 |
| expr_119 | ExprNode | (ram, 0xcd5db8, 4) (ram, 0xcd5db8, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5ff43c | 60 |
| expr_121 | ExprNode | (ram, 0xcd6b38, 4) (ram, 0xcd6b38, 4), (const, 0xd2, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5ff43c | 61 |
| expr_123 | ExprNode | (ram, 0xcd6b38, 4) (ram, 0xcd6b38, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5ff43c | 62 |
| expr_125 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xd2, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5ff43c | 63 |
| expr_127 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_128 | StmtNode | load | 0x5ff440 | 64 |
| expr_129 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000188, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5ff440 | 65 |
| expr_131 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_132 | StmtNode | assignment | 0x5ff440 | 66 |
| expr_133 | ExprNode | (unique, 0x10000059, 8) (unique, 0x10000051, 8), (const, 0x198, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5ff440 | 67 |
| expr_135 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x10000059, 8), (const, 0x228, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5ff440 | 68 |
| expr_137 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x100000b9, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5ff440 | 69 |
| expr_139 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x1000010c, 8), (const, 0x10, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5ff440 | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000014c, 8), (const, 0x6c, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5ff440 | 71 |
| expr_143 | ExprNode | (unique, 0x10000188, 8) (unique, 0xbc00, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5ff444 | 72 |
| expr_145 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | branch | 0x5ff444 | 73 |
| expr_147 | ExprNode | None (ram, 0x5ff374, 1), (unique, 0x31300, 1) | — | — |
| stmt_148 | StmtNode | load | 0x5ff448 | 74 |
| expr_149 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100000c9, 8) | — | — |
| stmt_150 | StmtNode | load | 0x5ff448 | 75 |
| expr_151 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5ff448 | 76 |
| expr_153 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5ff448 | 77 |
| expr_155 | ExprNode | (unique, 0x10000079, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5ff448 | 78 |
| expr_157 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5ff448 | 79 |
| expr_159 | ExprNode | (unique, 0x100000c9, 8) (unique, 0x10000079, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5ff448 | 80 |
| expr_161 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000069, 8), (const, 0x68, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5ff448 | 81 |
| expr_163 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x10000081, 8), (const, 0x68, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5ff448 | 82 |
| expr_165 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x100000d9, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5ff448 | 83 |
| expr_167 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000011c, 8), (const, 0x4, 8) | — | — |
| stmt_168 | StmtNode | load | 0x5ff44c | 84 |
| expr_169 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5ff44c | 85 |
| expr_171 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5ff44c | 86 |
| expr_173 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x10000091, 8), (const, 0x68, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5ff44c | 87 |
| expr_175 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x100000e9, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5ff44c | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012c, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5ff458 | 89 |
| expr_179 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5ff45c | 90 |
| expr_181 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5ff45c | 91 |
| expr_183 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5ff460 | 92 |
| expr_185 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5ff460 | 93 |
| expr_187 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5ff464 | 94 |
| expr_189 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5ff46c | 95 |
| expr_191 | ExprNode | (register, 0x5020, 4) (const, 0x3fc00000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5ff46c | 96 |
| expr_193 | ExprNode | (register, 0x5020, 4) (const, 0x3fc00000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5ff470 | 97 |
| expr_195 | ExprNode | (unique, 0x2800, 1) (const, 0x3fa66666, 4), (register, 0x5040, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x5ff470 | 98 |
| expr_197 | ExprNode | None (ram, 0x5ff490, 1), (unique, 0x2800, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x5ff470 | 99 |
| expr_199 | ExprNode | (unique, 0x1000017c, 4) (register, 0x5020, 4) | — | — |
| stmt_200 | StmtNode | load | 0x5ff474 | 100 |
| expr_201 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5ff474 | 101 |
| expr_203 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5ff474 | 102 |
| expr_205 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x100000a1, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5ff474 | 103 |
| expr_207 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x100000f9, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5ff474 | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013c, 8), (const, 0x18, 8) | — | — |
| stmt_210 | StmtNode | load | 0x5ff478 | 105 |
| expr_211 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5ff478 | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x28, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5ff47c | 107 |
| expr_215 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x5ff480 | 108 |
| expr_217 | ExprNode | None (ram, 0x5ff490, 1), (register, 0x100, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x5ff480 | 109 |
| expr_219 | ExprNode | (unique, 0x10000180, 4) (register, 0x5020, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5ff484 | 110 |
| expr_221 | ExprNode | (register, 0x5020, 4) (const, 0x3f000000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5ff48c | 111 |
| expr_223 | ExprNode | (unique, 0x2b00, 1) (const, 0x3f000000, 4), (register, 0x5040, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x5ff48c | 112 |
| expr_225 | ExprNode | None (ram, 0x5ff374, 1), (unique, 0x2b00, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x5ff490 | 113 |
| expr_227 | ExprNode | (register, 0x5020, 4) (unique, 0x1000017c, 4), (unique, 0x10000180, 4), (regi... | — | — |
| stmt_228 | StmtNode | assignment | 0x5ff4a4 | 114 |
| expr_229 | ExprNode | (register, 0x5040, 4) (ram, 0xcdc580, 4), (const, 0x42480000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5ff4a8 | 115 |
| expr_231 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x447a0000, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5ff4ac | 116 |
| expr_233 | ExprNode | (register, 0x4048, 4) (register, 0x5040, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5ff4b0 | 117 |
| expr_235 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x10000190, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5ff4b0 | 118 |
| expr_237 | ExprNode | (register, 0x5040, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5ff4b0 | 119 |
| expr_239 | ExprNode | (unique, 0x10000190, 4) (register, 0x4048, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5ff4b4 | 120 |
| expr_241 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5ff4b4 | 121 |
| expr_243 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5ff4b8 | 122 |
| expr_245 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x5ff4c0 | 123 |
| expr_247 | ExprNode | None (ram, 0x5ff374, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ff36c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x5ff36c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x734, 8) | inferred |
| 2 | 0x5ff370 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 3 | 0x5ff370 | if ((unique, 0x31500, 1)) goto (ram, 0x5ff384, 1) |  | (ram, 0x5ff384, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x5ff374 | (ram, 0x986990, 1) = phi((ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0... | inferred |
| 5 | 0x5ff374 | (ram, 0xcd5b40, 4) = phi((ram, 0xcd5b40, 4), (ram, 0xcd5b40, 4), (ram, 0xcd5b40, 4), (ram, 0xcd5b40, 4), (ram, 0xcd5b40, 4), (ram, 0xcd5b40, 4), (ram, 0xcd5b40, 4)) | (ram, 0xcd5b40, 4) | (ram, 0xcd5b40, 4), (ram, 0xcd5b40, 4), (ram, 0xcd5b40, 4), (ram, 0... | inferred |
| 6 | 0x5ff374 | (ram, 0xcd5d34, 4) = phi((ram, 0xcd5d34, 4), (ram, 0xcd5d34, 4), (ram, 0xcd5d34, 4), (ram, 0xcd5d34, 4), (ram, 0xcd5d34, 4), (ram, 0xcd5d34, 4), (ram, 0xcd5d34, 4)) | (ram, 0xcd5d34, 4) | (ram, 0xcd5d34, 4), (ram, 0xcd5d34, 4), (ram, 0xcd5d34, 4), (ram, 0... | inferred |
| 7 | 0x5ff374 | (ram, 0xcd5db8, 4) = phi((ram, 0xcd5db8, 4), (ram, 0xcd5db8, 4), (ram, 0xcd5db8, 4), (ram, 0xcd5db8, 4), (ram, 0xcd5db8, 4), (ram, 0xcd5db8, 4), (ram, 0xcd5db8, 4)) | (ram, 0xcd5db8, 4) | (ram, 0xcd5db8, 4), (ram, 0xcd5db8, 4), (ram, 0xcd5db8, 4), (ram, 0... | inferred |
| 8 | 0x5ff374 | (ram, 0xcd6b38, 4) = phi((ram, 0xcd6b38, 4), (ram, 0xcd6b38, 4), (ram, 0xcd6b38, 4), (ram, 0xcd6b38, 4), (ram, 0xcd6b38, 4), (ram, 0xcd6b38, 4), (register, 0x4048, 4)) | (ram, 0xcd6b38, 4) | (ram, 0xcd6b38, 4), (ram, 0xcd6b38, 4), (ram, 0xcd6b38, 4), (ram, 0... | inferred |
| 9 | 0x5ff374 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 10 | 0x5ff380 | return  |  | (const, 0x0, 8) | inferred |
| 11 | 0x5ff380 | (ram, 0x986990, 1) = copy((ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1) | inferred |
| 12 | 0x5ff380 | (ram, 0xcd5b40, 4) = copy((ram, 0xcd5b40, 4)) | (ram, 0xcd5b40, 4) | (ram, 0xcd5b40, 4) | inferred |
| 13 | 0x5ff380 | (ram, 0xcd5d34, 4) = copy((ram, 0xcd5d34, 4)) | (ram, 0xcd5d34, 4) | (ram, 0xcd5d34, 4) | inferred |
| 14 | 0x5ff380 | (ram, 0xcd5db8, 4) = copy((ram, 0xcd5db8, 4)) | (ram, 0xcd5db8, 4) | (ram, 0xcd5db8, 4) | inferred |
| 15 | 0x5ff380 | (ram, 0xcd6b38, 4) = copy((ram, 0xcd6b38, 4)) | (ram, 0xcd6b38, 4) | (ram, 0xcd6b38, 4) | inferred |
| 16 | 0x5ff380 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 17 | 0x5ff3a4 | (unique, 0x10000184, 4) = (const, 0x10a, 4)((ram, 0xcd6b38, 4)) | (unique, 0x10000184, 4) | (const, 0x10a, 4), (ram, 0xcd6b38, 4) | inferred |
| 18 | 0x5ff3a4 | (register, 0x5000, 4) = cast((unique, 0x10000184, 4)) | (register, 0x5000, 4) | (unique, 0x10000184, 4) | inferred |
| 19 | 0x5ff3a8 | (register, 0x5020, 4) = float_mult((ram, 0xcd5db8, 4), (const, 0x447a0000, 4)) | (register, 0x5020, 4) | (ram, 0xcd5db8, 4), (const, 0x447a0000, 4) | inferred |
| 20 | 0x5ff3ac | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 21 | 0x5ff3b0 | if ((register, 0x100, 1)) goto (ram, 0x5ff440, 1) |  | (ram, 0x5ff440, 1), (register, 0x100, 1) | inferred |
| 22 | 0x5ff3b8 | (ram, 0xcd6b38, 4) = copy((const, 0x0, 4)) | (ram, 0xcd6b38, 4) | (const, 0x0, 4) | inferred |
| 23 | 0x5ff3c0 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (ram, 0xcd5d34, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (ram, 0xcd5d34, 4) | inferred |
| 24 | 0x5ff3c0 | if ((unique, 0x2b00, 1)) goto (ram, 0x5ff3f4, 1) |  | (ram, 0x5ff3f4, 1), (unique, 0x2b00, 1) | inferred |
| 25 | 0x5ff3cc | (register, 0x4050, 4) = trunc((ram, 0xcd5d34, 4)) | (register, 0x4050, 4) | (ram, 0xcd5d34, 4) | inferred |
| 26 | 0x5ff3d8 | (unique, 0x23d00, 4) = (ram, 0xcd5b40, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (ram, 0xcd5b40, 4), (register, 0x4050, 4) | exact |
| 27 | 0x5ff3dc | (register, 0x5000, 4) = int2float((unique, 0x23d00, 4)) | (register, 0x5000, 4) | (unique, 0x23d00, 4) | inferred |
| 28 | 0x5ff3e0 | (unique, 0x10000194, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x447a0000, 4)) | (unique, 0x10000194, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 29 | 0x5ff3e0 | (register, 0x5000, 4) = cast((unique, 0x10000194, 4)) | (register, 0x5000, 4) | (unique, 0x10000194, 4) | inferred |
| 30 | 0x5ff3e4 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 31 | 0x5ff3ec | (ram, 0x5fa85c, 8)((const, 0x0, 1)) |  | (ram, 0x5fa85c, 8), (const, 0x0, 1) | inferred |
| 32 | 0x5ff3ec | (ram, 0x986990, 1) = indirect((ram, 0x986990, 1), (const, 0x88, 4)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (const, 0x88, 4) | inferred |
| 33 | 0x5ff3ec | (ram, 0xcd5b40, 4) = indirect((register, 0x4048, 4), (const, 0x88, 4)) | (ram, 0xcd5b40, 4) | (register, 0x4048, 4), (const, 0x88, 4) | inferred |
| 34 | 0x5ff3ec | (ram, 0xcd5d34, 4) = indirect((ram, 0xcd5d34, 4), (const, 0x88, 4)) | (ram, 0xcd5d34, 4) | (ram, 0xcd5d34, 4), (const, 0x88, 4) | inferred |
| 35 | 0x5ff3ec | (ram, 0xcd5db8, 4) = indirect((ram, 0xcd5db8, 4), (const, 0x88, 4)) | (ram, 0xcd5db8, 4) | (ram, 0xcd5db8, 4), (const, 0x88, 4) | inferred |
| 36 | 0x5ff3ec | (ram, 0xcd6b38, 4) = indirect((ram, 0xcd6b38, 4), (const, 0x88, 4)) | (ram, 0xcd6b38, 4) | (ram, 0xcd6b38, 4), (const, 0x88, 4) | inferred |
| 37 | 0x5ff3ec | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x88, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x88, 4) | inferred |
| 38 | 0x5ff3f4 | (ram, 0x986990, 1) = phi((ram, 0x986990, 1), (ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (ram, 0x986990, 1) | inferred |
| 39 | 0x5ff3f4 | (ram, 0xcd5b40, 4) = phi((ram, 0xcd5b40, 4), (ram, 0xcd5b40, 4)) | (ram, 0xcd5b40, 4) | (ram, 0xcd5b40, 4), (ram, 0xcd5b40, 4) | inferred |
| 40 | 0x5ff3f4 | (ram, 0xcd5d34, 4) = phi((ram, 0xcd5d34, 4), (ram, 0xcd5d34, 4)) | (ram, 0xcd5d34, 4) | (ram, 0xcd5d34, 4), (ram, 0xcd5d34, 4) | inferred |
| 41 | 0x5ff3f4 | (ram, 0xcd5db8, 4) = phi((ram, 0xcd5db8, 4), (ram, 0xcd5db8, 4)) | (ram, 0xcd5db8, 4) | (ram, 0xcd5db8, 4), (ram, 0xcd5db8, 4) | inferred |
| 42 | 0x5ff3f4 | (ram, 0xcd6b38, 4) = phi((ram, 0xcd6b38, 4), (ram, 0xcd6b38, 4)) | (ram, 0xcd6b38, 4) | (ram, 0xcd6b38, 4), (ram, 0xcd6b38, 4) | inferred |
| 43 | 0x5ff3f4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 44 | 0x5ff400 | (unique, 0x31500, 1) = int_notequal((ram, 0x986990, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x986990, 1), (const, 0x0, 1) | inferred |
| 45 | 0x5ff400 | if ((unique, 0x31500, 1)) goto (ram, 0x5ff374, 1) |  | (ram, 0x5ff374, 1), (unique, 0x31500, 1) | inferred |
| 46 | 0x5ff40c | (unique, 0x2b00, 1) = float_less((const, 0x3f800000, 4), (ram, 0xcd5d34, 4)) | (unique, 0x2b00, 1) | (const, 0x3f800000, 4), (ram, 0xcd5d34, 4) | inferred |
| 47 | 0x5ff40c | if ((unique, 0x2b00, 1)) goto (ram, 0x5ff374, 1) |  | (ram, 0x5ff374, 1), (unique, 0x2b00, 1) | inferred |
| 48 | 0x5ff420 | (unique, 0x2800, 1) = int_sless((ram, 0xcd5b40, 4), (const, 0x3e8, 4)) | (unique, 0x2800, 1) | (ram, 0xcd5b40, 4), (const, 0x3e8, 4) | inferred |
| 49 | 0x5ff420 | if ((unique, 0x2800, 1)) goto (ram, 0x5ff374, 1) |  | (ram, 0x5ff374, 1), (unique, 0x2800, 1) | inferred |
| 50 | 0x5ff43c | (ram, 0x330ab0, 8)((const, 0x1, 1), (const, 0xdf, 2), (ram, 0xcd5d34, 4), (const, 0x447a0000, 4)) |  | (ram, 0x330ab0, 8), (const, 0x1, 1), (const, 0xdf, 2), (ram, 0xcd5d... | inferred |
| 51 | 0x5ff43c | return  |  | (const, 0x0, 8) | inferred |
| 52 | 0x5ff43c | (ram, 0x986990, 1) = indirect((ram, 0x986990, 1), (const, 0xd2, 4)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (const, 0xd2, 4) | inferred |
| 53 | 0x5ff43c | (ram, 0x986990, 1) = copy((ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1) | inferred |
| 54 | 0x5ff43c | (ram, 0xcd5b40, 4) = indirect((ram, 0xcd5b40, 4), (const, 0xd2, 4)) | (ram, 0xcd5b40, 4) | (ram, 0xcd5b40, 4), (const, 0xd2, 4) | inferred |
| 55 | 0x5ff43c | (ram, 0xcd5b40, 4) = copy((ram, 0xcd5b40, 4)) | (ram, 0xcd5b40, 4) | (ram, 0xcd5b40, 4) | inferred |
| 56 | 0x5ff43c | (ram, 0xcd5d34, 4) = indirect((ram, 0xcd5d34, 4), (const, 0xd2, 4)) | (ram, 0xcd5d34, 4) | (ram, 0xcd5d34, 4), (const, 0xd2, 4) | inferred |
| 57 | 0x5ff43c | (ram, 0xcd5d34, 4) = copy((ram, 0xcd5d34, 4)) | (ram, 0xcd5d34, 4) | (ram, 0xcd5d34, 4) | inferred |
| 58 | 0x5ff43c | (ram, 0xcd5db8, 4) = indirect((ram, 0xcd5db8, 4), (const, 0xd2, 4)) | (ram, 0xcd5db8, 4) | (ram, 0xcd5db8, 4), (const, 0xd2, 4) | inferred |
| 59 | 0x5ff43c | (ram, 0xcd5db8, 4) = copy((ram, 0xcd5db8, 4)) | (ram, 0xcd5db8, 4) | (ram, 0xcd5db8, 4) | inferred |
| 60 | 0x5ff43c | (ram, 0xcd6b38, 4) = indirect((ram, 0xcd6b38, 4), (const, 0xd2, 4)) | (ram, 0xcd6b38, 4) | (ram, 0xcd6b38, 4), (const, 0xd2, 4) | inferred |
| 61 | 0x5ff43c | (ram, 0xcd6b38, 4) = copy((ram, 0xcd6b38, 4)) | (ram, 0xcd6b38, 4) | (ram, 0xcd6b38, 4) | inferred |
| 62 | 0x5ff43c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xd2, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xd2, 4) | inferred |
| 63 | 0x5ff43c | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 64 | 0x5ff440 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000188, 8) | exact |
| 65 | 0x5ff440 | (unique, 0x10000051, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 66 | 0x5ff440 | (unique, 0x10000059, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x198, 8)) | (unique, 0x10000059, 8) | (unique, 0x10000051, 8), (const, 0x198, 8) | inferred |
| 67 | 0x5ff440 | (unique, 0x100000b9, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x228, 8)) | (unique, 0x100000b9, 8) | (unique, 0x10000059, 8), (const, 0x228, 8) | inferred |
| 68 | 0x5ff440 | (unique, 0x1000010c, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (unique, 0x100000b9, 8), (const, 0x0, 8) | inferred |
| 69 | 0x5ff440 | (unique, 0x1000014c, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x10, 8)) | (unique, 0x1000014c, 8) | (unique, 0x1000010c, 8), (const, 0x10, 8) | inferred |
| 70 | 0x5ff440 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x6c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000014c, 8), (const, 0x6c, 8) | inferred |
| 71 | 0x5ff440 | (unique, 0x10000188, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000188, 8) | (unique, 0xbc00, 8) | inferred |
| 72 | 0x5ff444 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 73 | 0x5ff444 | if ((unique, 0x31300, 1)) goto (ram, 0x5ff374, 1) |  | (ram, 0x5ff374, 1), (unique, 0x31300, 1) | inferred |
| 74 | 0x5ff448 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100000c9, 8) | exact |
| 75 | 0x5ff448 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 76 | 0x5ff448 | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x5ff448 | (unique, 0x10000079, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 78 | 0x5ff448 | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x5ff448 | (unique, 0x100000c9, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (unique, 0x10000079, 8), (const, 0x0, 8) | inferred |
| 80 | 0x5ff448 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000069, 8), (const, 0x68, 8) | inferred |
| 81 | 0x5ff448 | (unique, 0x100000d9, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x68, 8)) | (unique, 0x100000d9, 8) | (unique, 0x10000081, 8), (const, 0x68, 8) | inferred |
| 82 | 0x5ff448 | (unique, 0x1000011c, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (unique, 0x100000d9, 8), (const, 0x0, 8) | inferred |
| 83 | 0x5ff448 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000011c, 8), (const, 0x4, 8) | inferred |
| 84 | 0x5ff44c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 85 | 0x5ff44c | (unique, 0x10000091, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 86 | 0x5ff44c | (unique, 0x100000e9, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x68, 8)) | (unique, 0x100000e9, 8) | (unique, 0x10000091, 8), (const, 0x68, 8) | inferred |
| 87 | 0x5ff44c | (unique, 0x1000012c, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (unique, 0x100000e9, 8), (const, 0x0, 8) | inferred |
| 88 | 0x5ff44c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012c, 8), (const, 0x8, 8) | inferred |
| 89 | 0x5ff458 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 90 | 0x5ff45c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 91 | 0x5ff45c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 92 | 0x5ff460 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 93 | 0x5ff460 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 94 | 0x5ff464 | (register, 0x5040, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4) | inferred |
| 95 | 0x5ff46c | (register, 0x5020, 4) = copy((const, 0x3fc00000, 4)) | (register, 0x5020, 4) | (const, 0x3fc00000, 4) | inferred |
| 96 | 0x5ff46c | (register, 0x5020, 4) = copy((const, 0x3fc00000, 4)) | (register, 0x5020, 4) | (const, 0x3fc00000, 4) | inferred |
| 97 | 0x5ff470 | (unique, 0x2800, 1) = float_less((const, 0x3fa66666, 4), (register, 0x5040, 4)) | (unique, 0x2800, 1) | (const, 0x3fa66666, 4), (register, 0x5040, 4) | inferred |
| 98 | 0x5ff470 | if ((unique, 0x2800, 1)) goto (ram, 0x5ff490, 1) |  | (ram, 0x5ff490, 1), (unique, 0x2800, 1) | inferred |
| 99 | 0x5ff470 | (unique, 0x1000017c, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000017c, 4) | (register, 0x5020, 4) | inferred |
| 100 | 0x5ff474 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 101 | 0x5ff474 | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x5ff474 | (unique, 0x100000f9, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (unique, 0x100000a1, 8), (const, 0x0, 8) | inferred |
| 103 | 0x5ff474 | (unique, 0x1000013c, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (unique, 0x100000f9, 8), (const, 0x0, 8) | inferred |
| 104 | 0x5ff474 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013c, 8), (const, 0x18, 8) | inferred |
| 105 | 0x5ff478 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 106 | 0x5ff478 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 107 | 0x5ff47c | (register, 0x100, 1) = float_less((register, 0x5060, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 108 | 0x5ff480 | if ((register, 0x100, 1)) goto (ram, 0x5ff490, 1) |  | (ram, 0x5ff490, 1), (register, 0x100, 1) | inferred |
| 109 | 0x5ff480 | (unique, 0x10000180, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000180, 4) | (register, 0x5020, 4) | inferred |
| 110 | 0x5ff484 | (register, 0x5020, 4) = copy((const, 0x3f000000, 4)) | (register, 0x5020, 4) | (const, 0x3f000000, 4) | inferred |
| 111 | 0x5ff48c | (unique, 0x2b00, 1) = float_less((const, 0x3f000000, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (const, 0x3f000000, 4), (register, 0x5040, 4) | inferred |
| 112 | 0x5ff48c | if ((unique, 0x2b00, 1)) goto (ram, 0x5ff374, 1) |  | (ram, 0x5ff374, 1), (unique, 0x2b00, 1) | inferred |
| 113 | 0x5ff490 | (register, 0x5020, 4) = phi((unique, 0x1000017c, 4), (unique, 0x10000180, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x1000017c, 4), (unique, 0x10000180, 4), (register, 0x5020... | inferred |
| 114 | 0x5ff4a4 | (register, 0x5040, 4) = float_div((ram, 0xcdc580, 4), (const, 0x42480000, 4)) | (register, 0x5040, 4) | (ram, 0xcdc580, 4), (const, 0x42480000, 4) | inferred |
| 115 | 0x5ff4a8 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x447a0000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x447a0000, 4) | inferred |
| 116 | 0x5ff4ac | (register, 0x4048, 4) = trunc((register, 0x5040, 4)) | (register, 0x4048, 4) | (register, 0x5040, 4) | inferred |
| 117 | 0x5ff4b0 | (unique, 0x2b9700, 8) = int_zext((unique, 0x10000190, 4)) | (unique, 0x2b9700, 8) | (unique, 0x10000190, 4) | inferred |
| 118 | 0x5ff4b0 | (register, 0x5040, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5040, 4) | (unique, 0x2b9700, 8) | inferred |
| 119 | 0x5ff4b0 | (unique, 0x10000190, 4) = cast((register, 0x4048, 4)) | (unique, 0x10000190, 4) | (register, 0x4048, 4) | inferred |
| 120 | 0x5ff4b4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 121 | 0x5ff4b4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 122 | 0x5ff4b8 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 123 | 0x5ff4c0 | branch((ram, 0x5ff374, 1)) |  | (ram, 0x5ff374, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x5ff35c\n0x5ff370"]
    BB1["Block 1\n0x5ff384\n0x5ff3b0"]
    BB2["Block 2\n0x5ff440\n0x5ff444"]
    BB3["Block 3\n0x5ff448\n0x5ff470"]
    BB4["Block 4\n0x5ff474\n0x5ff480"]
    BB5["Block 5\n0x5ff484\n0x5ff48c"]
    BB6["Block 6\n0x5ff490\n0x5ff4c0"]
    BB7["Block 7\n0x5ff3b4\n0x5ff3c0"]
    BB8["Block 8\n0x5ff3c4\n0x5ff3f0"]
    BB9["Block 9\n0x5ff3f4\n0x5ff400"]
    BB10["Block 10\n0x5ff404\n0x5ff40c"]
    BB11["Block 11\n0x5ff410\n0x5ff420"]
    BB12["Block 12\n0x5ff424\n0x5ff43c"]
    BB13["Block 13\n0x5ff374\n0x5ff380"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB13
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ff35c | 0x5ff370 | 0 | 2 |
| 1 | 0x5ff384 | 0x5ff3b0 | 1 | 2 |
| 2 | 0x5ff440 | 0x5ff444 | 1 | 2 |
| 3 | 0x5ff448 | 0x5ff470 | 1 | 2 |
| 4 | 0x5ff474 | 0x5ff480 | 1 | 2 |
| 5 | 0x5ff484 | 0x5ff48c | 1 | 2 |
| 6 | 0x5ff490 | 0x5ff4c0 | 3 | 1 |
| 7 | 0x5ff3b4 | 0x5ff3c0 | 1 | 2 |
| 8 | 0x5ff3c4 | 0x5ff3f0 | 1 | 1 |
| 9 | 0x5ff3f4 | 0x5ff400 | 2 | 2 |
| 10 | 0x5ff404 | 0x5ff40c | 1 | 2 |
| 11 | 0x5ff410 | 0x5ff420 | 1 | 2 |
| 12 | 0x5ff424 | 0x5ff43c | 1 | 0 |
| 13 | 0x5ff374 | 0x5ff380 | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x5ff35c\n0x5ff373"]
    BB1["Block 1\n0x5ff374\n0x5ff383"]
    BB2["Block 2\n0x5ff384\n0x5ff3b3"]
    BB3["Block 3\n0x5ff3b4\n0x5ff3c3"]
    BB4["Block 4\n0x5ff3c4\n0x5ff3f3"]
    BB5["Block 5\n0x5ff3f4\n0x5ff403"]
    BB6["Block 6\n0x5ff404\n0x5ff40f"]
    BB7["Block 7\n0x5ff410\n0x5ff423"]
    BB8["Block 8\n0x5ff424\n0x5ff43f"]
    BB9["Block 9\n0x5ff440\n0x5ff447"]
    BB10["Block 10\n0x5ff448\n0x5ff473"]
    BB11["Block 11\n0x5ff474\n0x5ff483"]
    BB12["Block 12\n0x5ff484\n0x5ff48f"]
    BB13["Block 13\n0x5ff490\n0x5ff4c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB1
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB1
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB1
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"CONDITIONAL JUMP"| BB1
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB1
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5ff35c | 0x5ff373 | 6 |
| 1 | 0x5ff374 | 0x5ff383 | 4 |
| 2 | 0x5ff384 | 0x5ff3b3 | 12 |
| 3 | 0x5ff3b4 | 0x5ff3c3 | 4 |
| 4 | 0x5ff3c4 | 0x5ff3f3 | 12 |
| 5 | 0x5ff3f4 | 0x5ff403 | 4 |
| 6 | 0x5ff404 | 0x5ff40f | 3 |
| 7 | 0x5ff410 | 0x5ff423 | 5 |
| 8 | 0x5ff424 | 0x5ff43f | 7 |
| 9 | 0x5ff440 | 0x5ff447 | 2 |
| 10 | 0x5ff448 | 0x5ff473 | 11 |
| 11 | 0x5ff474 | 0x5ff483 | 4 |
| 12 | 0x5ff484 | 0x5ff48f | 3 |
| 13 | 0x5ff490 | 0x5ff4c3 | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 1 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 0 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x5fa85c, 8) |
| call_arg | callee: (ram, 0x330ab0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateStatsWhenFlying["UpdateStatsWhenFlying"]
    UpdateStatsWhenFlying_caller["UpdateStatsWhenFlying"]
    UpdateStatsWhenFlying_caller --> UpdateStatsWhenFlying
    None_callee[""]
    UpdateStatsWhenFlying -->|"call"| None_callee
    None_callee[""]
    UpdateStatsWhenFlying -->|"call"| None_callee
    CheckForStatsMessage_callee["CheckForStatsMessage"]
    UpdateStatsWhenFlying -->|"call"| CheckForStatsMessage_callee
    SetHelpMessageStatUpdate_callee["SetHelpMessageStatUpdate"]
    UpdateStatsWhenFlying -->|"call"| SetHelpMessageStatUpdate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateStatsWhenFlying` | `CStats` | `0x31e770` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x5ff3a4` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5ff3e0` | No | No |  |
| `CheckForStatsMessage` | `CStats` | `0x5fa85c` | `0x5ff3ec` | No | No |  |
| `SetHelpMessageStatUpdate` | `CHud` | `0x330ab0` | `0x5ff43c` | No | Yes | SetHelpMessageStatUpdate |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940468` | — | — | DATA | No | Yes |
| `0x31e77c` | CStats::UpdateStatsWhenFlying | CStats | COMPUTED_CALL | Yes | Yes |
| `0x879738` | — | — | INDIRECTION | No | Yes |
| `0x8d3f70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CStats::UpdateStatsWhenFlying | CStats | WRITE | Yes | Yes |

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

