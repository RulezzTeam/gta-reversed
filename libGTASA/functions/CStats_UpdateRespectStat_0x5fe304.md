# Function: `UpdateRespectStat`

> **Qualified Name:** `CStats::UpdateRespectStat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fe304` |
| **Signature** | `void UpdateRespectStat(bool8 reset)` |
| **Return Type** | `void` |
| **Namespace** | `CStats` |
| **Class** | `CStats` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 195 |
| **Body Range** | `0x5fe304` .. `0x5fe60f` |

## Function Metadata

**Comment:**

Stats.cpp:2122
DWARF DIE: a91b97
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5fe304
 * Qualified namespace: CStats
 * Class / struct (namespace): CStats
 * Signature: void UpdateRespectStat(bool8 reset)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: GetPercentageTagged @ 0x32be40 | CTagManager
 * CALLEE: CheckForStatsMessage @ 0x5fa85c | CStats
 * CALLEE: SetHelpMessageStatUpdate @ 0x330ab0 | CHud
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Stats.cpp:2122
   DWARF DIE: a91b97
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStats::UpdateRespectStat(bool8 reset)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
                    /* Unresolved local var: float Respect_Total@[???]
                       Unresolved local var: float Added_Running_Respect@[???]
                       Unresolved local var: float Added_Mission_Respect@[???]
                       Unresolved local var: float Added_Girlfriend@[???]
                       Unresolved local var: float Added_Territory@[???]
                       Unresolved local var: float Added_Muscle@[???]
                       Unresolved local var: float Added_Clothes@[???]
                       Unresolved local var: float Added_Money@[???]
                       Unresolved local var: float Added_Tags@[???] */
  if (reset == '\0') {
                    /* Begin: inline float GetStatValue(UInt16 index) */
                    /* Begin: inline float Max(float v1, float v2) */
                    /* Begin: inline float GetStatValue(UInt16 index) */
                    /* Begin: inline float GetTerritoryUnderControlPercentage(void) */
                    /* Begin: inline float GetStatValue(UInt16 index) */
    fVar1 = StatTypesFloat[0x44] * 0.4;
    fVar8 = (float)StatTypesInt[0x68];
    fVar9 = (float)StatTypesInt[0x6c];
    if (fVar9 <= 1.0) {
      fVar9 = 1.0;
    }
    fVar10 = CGangWars::TerritoryUnderControlPercentage + -0.2;
                    /* Begin: inline float Max(float v1, float v2) */
    if (fVar10 <= 0.0) {
      fVar10 = 0.0;
    }
    fVar2 = StatTypesFloat[0x41] * 0.03;
    fVar7 = (float)NEON_fminnm((float)CWorld::Players[CWorld::PlayerInFocus].Score / 1e+07,
                               0x3f800000);
    fVar3 = StatTypesFloat[0x17] * 0.03;
    fVar4 = StatTypesFloat[0x42] * 0.03;
    iVar6 = CTagManager::GetPercentageTagged();
                    /* Begin: inline bool IsActive(void) */
    fVar8 = fVar1 + 0.0 + ((fVar8 * 1000.0) / fVar9) * 0.36 + fVar2 +
            ((fVar10 * 1000.0) / 0.8) * 0.05 + fVar7 * 1000.0 * 0.05 + fVar3 + fVar4 +
            (float)(iVar6 * 10) * 0.05;
    if (CLoadingScreen::m_bActive == false) {
                    /* Begin: lexical_block_11
                       Unresolved local var: float _RespectTotal@[???]
                       Begin: inline bool8 IsCheatActive(uint32 ch) */
      if (CCheat::m_aCheatsActive[0x57] == '\0') {
        if (usingRespectCheat != false) {
          usingRespectCheat = false;
        }
      }
      else {
        usingRespectCheat = true;
        fVar8 = 1000.0;
      }
    }
    fVar1 = UpdateRespectStat::old_diff_value;
    if ((int)UpdateRespectStat::oldRespect_Total != (int)fVar8) {
      StatTypesFloat[0x40] = fVar8;
                    /* Begin: inline void SetStatValue(UInt16 index, float NewValue) */
      CheckForStatsMessage(false);
      fVar1 = fVar8;
      if ((UpdateRespectStat::old_diff_value < fVar8) || (UpdateRespectStat::oldRespect_Total < 2.0)
         ) {
                    /* Begin: inline bool8 CheckForThreshold(float * stored_value, float new_value)
                       Unresolved local var: bool8 valid_new_value@[???] */
        if (((UpdateRespectStat::old_diff_value != -99.0 &&
              UpdateRespectStat::oldRespect_Total != -99.0) &&
            (((fVar9 = fVar8, UpdateRespectStat::old_diff_value + 40.0 < fVar8 ||
              (fVar8 < UpdateRespectStat::old_diff_value + -40.0)) ||
             (fVar9 = UpdateRespectStat::old_diff_value, UpdateRespectStat::oldRespect_Total < 2.0))
            )) && (UpdateRespectStat::old_diff_value = fVar9, bShowUpdateStats != '\0')) {
          CHud::SetHelpMessageStatUpdate('\x01',0x40,fVar8,1000.0);
        }
        bVar5 = UpdateRespectStat::oldRespect_Total <= fVar8;
        UpdateRespectStat::oldRespect_Total = fVar8;
        if (bVar5) {
          return;
        }
      }
      else {
                    /* Begin: inline bool8 CheckForThreshold(float * stored_value, float new_value)
                       Unresolved local var: bool8 valid_new_value@[???] */
        if (((UpdateRespectStat::old_diff_value != -99.0 &&
              UpdateRespectStat::oldRespect_Total != -99.0) &&
            (((fVar9 = fVar8, UpdateRespectStat::old_diff_value + 40.0 < fVar8 ||
              (fVar8 < UpdateRespectStat::old_diff_value + -40.0)) ||
             (fVar9 = UpdateRespectStat::old_diff_value, fVar8 < 2.0)))) &&
           (UpdateRespectStat::old_diff_value = fVar9, bShowUpdateStats != '\0')) {
          CHud::SetHelpMessageStatUpdate('\0',0x40,fVar8,1000.0);
        }
        bVar5 = fVar8 <= UpdateRespectStat::oldRespect_Total;
        UpdateRespectStat::oldRespect_Total = fVar8;
        if (bVar5) {
          return;
        }
      }
    }
  }
  else {
    usingRespectCheat = false;
    UpdateRespectStat::oldRespect_Total = -99.0;
    UpdateRespectStat::old_diff_value = -99.0;
    fVar1 = UpdateRespectStat::old_diff_value;
  }
  UpdateRespectStat::old_diff_value = fVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5fe31c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1 | `0x5fe31c` | **CBRANCH** | `` | `(ram, 0x5fe344, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5fe334` | **COPY** | `(ram, 0xcd6b1d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3 | `0x5fe338` | **COPY** | `(ram, 0x986998, 4)` | `(const, 0xc2c60000, 4)` | Direct copy/assignment of a value |
| 4 | `0x5fe33c` | **COPY** | `(ram, 0x986994, 4)` | `(const, 0xc2c60000, 4)` | Direct copy/assignment of a value |
| 5 | `0x5fe340` | **BRANCH** | `` | `(ram, 0x5fe5c4, 1)` | Unconditional jump to target address |
| 6 | `0x5fe340` | **COPY** | `(unique, 0x100000fc, 4)` | `(ram, 0x986994, 4)` | Direct copy/assignment of a value |
| 7 | `0x5fe340` | **COPY** | `(unique, 0x10000110, 4)` | `(ram, 0x986998, 4)` | Direct copy/assignment of a value |
| 8 | `0x5fe358` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 9 | `0x5fe384` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x447a0000, 4)` | Direct copy/assignment of a value |
| 10 | `0x5fe3b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcd596c, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 11 | `0x5fe3b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 12 | `0x5fe3bc` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xcd5b44, 4)` | P-code operation |
| 13 | `0x5fe3c0` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xcd5b54, 4)` | P-code operation |
| 14 | `0x5fe3c8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 15 | `0x5fe3cc` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5060, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 16 | `0x5fe3cc` | **CBRANCH** | `` | `(ram, 0x5fe3d0, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x5fe3cc` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 18 | `0x5fe3d0` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point division |
| 19 | `0x5fe3d0` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x5fe3d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3eb851ec, 4)` | Floating-point multiplication |
| 21 | `0x5fe3d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 22 | `0x5fe3dc` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(ram, 0xa825a0, 4), (const, 0xbe4ccccd, 4)` | Floating-point addition |
| 23 | `0x5fe3e0` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 24 | `0x5fe3e0` | **CBRANCH** | `` | `(ram, 0x5fe3e4, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x5fe3e0` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 26 | `0x5fe3e4` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x5fe3f0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x5fe3f0` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5fe3f0` | **PTRADD** | `(unique, 0x100000be, 8)` | `(unique, 0x100000a6, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x5fe3f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000be, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5fe3f4` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 32 | `0x5fe3fc` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (const, 0x3f4ccccd, 4)` | Floating-point division |
| 33 | `0x5fe404` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcd5960, 4), (const, 0x3cf5c28f, 4)` | Floating-point multiplication |
| 34 | `0x5fe404` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 35 | `0x5fe408` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4)` | P-code operation |
| 36 | `0x5fe40c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| 37 | `0x5fe40c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 38 | `0x5fe410` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x4b189680, 4)` | Floating-point division |
| 39 | `0x5fe418` | **CALLOTHER** | `(unique, 0x1000014c, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 40 | `0x5fe418` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| 41 | `0x5fe420` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 42 | `0x5fe424` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| 43 | `0x5fe424` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 44 | `0x5fe428` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcd58b8, 4), (const, 0x3cf5c28f, 4)` | Floating-point multiplication |
| 45 | `0x5fe428` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 46 | `0x5fe42c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcd5964, 4), (const, 0x3cf5c28f, 4)` | Floating-point multiplication |
| 47 | `0x5fe42c` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 48 | `0x5fe430` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32be40, 8)` | Direct function call |
| 49 | `0x5fe430` | **INDIRECT** | `(ram, 0x986994, 4)` | `(ram, 0x986994, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5fe430` | **INDIRECT** | `(ram, 0x986998, 4)` | `(ram, 0x986998, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5fe430` | **INDIRECT** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5fe430` | **INDIRECT** | `(ram, 0xa76937, 1)` | `(ram, 0xa76937, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5fe430` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5fe430` | **INDIRECT** | `(ram, 0xcd58b8, 4)` | `(ram, 0xcd58b8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5fe430` | **INDIRECT** | `(ram, 0xcd595c, 4)` | `(ram, 0xcd595c, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5fe430` | **INDIRECT** | `(ram, 0xcd5960, 4)` | `(ram, 0xcd5960, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5fe430` | **INDIRECT** | `(ram, 0xcd5964, 4)` | `(ram, 0xcd5964, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5fe430` | **INDIRECT** | `(ram, 0xcd596c, 4)` | `(ram, 0xcd596c, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5fe430` | **INDIRECT** | `(ram, 0xcd5b44, 4)` | `(ram, 0xcd5b44, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5fe430` | **INDIRECT** | `(ram, 0xcd5b54, 4)` | `(ram, 0xcd5b54, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5fe430` | **INDIRECT** | `(ram, 0xcd6b1d, 1)` | `(ram, 0xcd6b1d, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5fe430` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5fe430` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5fe440` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4000, 4), (const, 0xa, 4)` | Integer multiplication |
| 65 | `0x5fe444` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x4fd00, 4)` | P-code operation |
| 66 | `0x5fe44c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| 67 | `0x5fe44c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 68 | `0x5fe454` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xd20ed8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 69 | `0x5fe454` | **CBRANCH** | `` | `(ram, 0x5fe494, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 70 | `0x5fe454` | **COPY** | `(unique, 0x100000f0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 71 | `0x5fe464` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa76937, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 72 | `0x5fe464` | **CBRANCH** | `` | `(ram, 0x5fe474, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 73 | `0x5fe468` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 74 | `0x5fe470` | **BRANCH** | `` | `(ram, 0x5fe488, 1)` | Unconditional jump to target address |
| 75 | `0x5fe470` | **COPY** | `(unique, 0x100000f8, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 76 | `0x5fe480` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcd6b1d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 77 | `0x5fe480` | **CBRANCH** | `` | `(ram, 0x5fe494, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 78 | `0x5fe480` | **COPY** | `(unique, 0x100000f4, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 79 | `0x5fe484` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 80 | `0x5fe494` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x100000f0, 4), (unique, 0x100000f4, 4), (unique, 0x100000f8...` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x5fe494` | **MULTIEQUAL** | `(ram, 0xcd6b1d, 1)` | `(ram, 0xcd6b1d, 1), (ram, 0xcd6b1d, 1), (register, 0x4040, 1), (regis...` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x5fe49c` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5100, 4)` | P-code operation |
| 83 | `0x5fe4a0` | **TRUNC** | `(register, 0x4040, 4)` | `(ram, 0x986998, 4)` | P-code operation |
| 84 | `0x5fe4a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer inequality comparison (!=) |
| 85 | `0x5fe4a8` | **CBRANCH** | `` | `(ram, 0x5fe5c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x5fe4a8` | **COPY** | `(unique, 0x10000100, 4)` | `(ram, 0x986994, 4)` | Direct copy/assignment of a value |
| 87 | `0x5fe4a8` | **COPY** | `(unique, 0x10000114, 4)` | `(ram, 0x986998, 4)` | Direct copy/assignment of a value |
| 88 | `0x5fe4b4` | **CALL** | `` | `(ram, 0x5fa85c, 8), (const, 0x0, 1)` | Direct function call |
| 89 | `0x5fe4b4` | **INDIRECT** | `(ram, 0x986994, 4)` | `(ram, 0x986994, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5fe4b4` | **INDIRECT** | `(ram, 0x986998, 4)` | `(ram, 0x986998, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5fe4b4` | **INDIRECT** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5fe4b4` | **INDIRECT** | `(ram, 0xa76937, 1)` | `(ram, 0xa76937, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5fe4b4` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5fe4b4` | **INDIRECT** | `(ram, 0xcd58b8, 4)` | `(ram, 0xcd58b8, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5fe4b4` | **INDIRECT** | `(ram, 0xcd595c, 4)` | `(unique, 0x10000120, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5fe4b4` | **INDIRECT** | `(ram, 0xcd5960, 4)` | `(ram, 0xcd5960, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5fe4b4` | **INDIRECT** | `(ram, 0xcd5964, 4)` | `(ram, 0xcd5964, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5fe4b4` | **INDIRECT** | `(ram, 0xcd596c, 4)` | `(ram, 0xcd596c, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5fe4b4` | **INDIRECT** | `(ram, 0xcd5b44, 4)` | `(ram, 0xcd5b44, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5fe4b4` | **INDIRECT** | `(ram, 0xcd5b54, 4)` | `(ram, 0xcd5b54, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5fe4b4` | **INDIRECT** | `(ram, 0xcd6b1d, 1)` | `(ram, 0xcd6b1d, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5fe4b4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5fe4b4` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5fe4b4` | **COPY** | `(unique, 0x10000120, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 105 | `0x5fe4cc` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(ram, 0x986998, 4), (const, 0xc2c60000, 4)` | Floating-point inequality comparison |
| 106 | `0x5fe4d4` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(ram, 0x986994, 4), (const, 0xc2c60000, 4)` | Floating-point inequality comparison |
| 107 | `0x5fe4e4` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(ram, 0x986994, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 108 | `0x5fe4e4` | **CBRANCH** | `` | `(ram, 0x5fe53c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 109 | `0x5fe4e4` | **COPY** | `(unique, 0x10000144, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 110 | `0x5fe4ec` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(ram, 0x986998, 4), (const, 0x40000000, 4)` | Floating-point less-than |
| 111 | `0x5fe4f0` | **CBRANCH** | `` | `(ram, 0x5fe53c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 112 | `0x5fe4f4` | **CBRANCH** | `` | `(ram, 0x5fe5b4, 1), (unique, 0x100000cf, 1)` | Conditional branch based on boolean condition |
| 113 | `0x5fe4f4` | **BOOL_AND** | `(unique, 0x100000cf, 1)` | `(register, 0x101, 1), (register, 0x101, 1)` | Boolean AND |
| 114 | `0x5fe500` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(ram, 0x986994, 4), (const, 0x42200000, 4)` | Floating-point addition |
| 115 | `0x5fe504` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 116 | `0x5fe508` | **CBRANCH** | `` | `(ram, 0x5fe588, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 117 | `0x5fe508` | **COPY** | `(unique, 0x10000134, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 118 | `0x5fe514` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(ram, 0x986994, 4), (const, 0xc2200000, 4)` | Floating-point addition |
| 119 | `0x5fe51c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5100, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 120 | `0x5fe51c` | **CBRANCH** | `` | `(ram, 0x5fe588, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 121 | `0x5fe520` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (const, 0x40000000, 4)` | Floating-point less-than |
| 122 | `0x5fe524` | **CBRANCH** | `` | `(ram, 0x5fe5b4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 123 | `0x5fe524` | **COPY** | `(unique, 0x1000013c, 4)` | `(ram, 0x986994, 4)` | Direct copy/assignment of a value |
| 124 | `0x5fe53c` | **CBRANCH** | `` | `(ram, 0x5fe604, 1), (unique, 0x100000d3, 1)` | Conditional branch based on boolean condition |
| 125 | `0x5fe53c` | **BOOL_AND** | `(unique, 0x100000d3, 1)` | `(register, 0x101, 1), (register, 0x101, 1)` | Boolean AND |
| 126 | `0x5fe548` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(ram, 0x986994, 4), (const, 0x42200000, 4)` | Floating-point addition |
| 127 | `0x5fe54c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 128 | `0x5fe550` | **CBRANCH** | `` | `(ram, 0x5fe5d8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 129 | `0x5fe550` | **COPY** | `(unique, 0x10000124, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 130 | `0x5fe55c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(ram, 0x986994, 4), (const, 0xc2200000, 4)` | Floating-point addition |
| 131 | `0x5fe564` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5100, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 132 | `0x5fe564` | **CBRANCH** | `` | `(ram, 0x5fe5d8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 133 | `0x5fe56c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(ram, 0x986998, 4), (const, 0x40000000, 4)` | Floating-point less-than |
| 134 | `0x5fe570` | **CBRANCH** | `` | `(ram, 0x5fe604, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 135 | `0x5fe570` | **COPY** | `(unique, 0x1000012c, 4)` | `(ram, 0x986994, 4)` | Direct copy/assignment of a value |
| 136 | `0x5fe598` | **INT_NOTEQUAL** | `(unique, 0x100000e6, 1)` | `(ram, 0x986990, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 137 | `0x5fe598` | **CBRANCH** | `` | `(ram, 0x5fe5b4, 1), (unique, 0x100000e6, 1)` | Conditional branch based on boolean condition |
| 138 | `0x5fe598` | **MULTIEQUAL** | `(unique, 0x10000140, 4)` | `(unique, 0x10000134, 4), (unique, 0x10000134, 4), (unique, 0x1000013c...` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x5fe598` | **COPY** | `(unique, 0x100000e7, 4)` | `(unique, 0x10000140, 4)` | Direct copy/assignment of a value |
| 140 | `0x5fe5ac` | **CALL** | `` | `(ram, 0x330ab0, 8), (const, 0x0, 1), (const, 0x40, 2), (register, 0x5...` | Direct function call |
| 141 | `0x5fe5ac` | **INDIRECT** | `(ram, 0x986994, 4)` | `(unique, 0x100000e7, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x5fe5ac` | **INDIRECT** | `(ram, 0x986998, 4)` | `(ram, 0x986998, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5fe5ac` | **INDIRECT** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x5fe5ac` | **INDIRECT** | `(ram, 0xa76937, 1)` | `(ram, 0xa76937, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x5fe5ac` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x5fe5ac` | **INDIRECT** | `(ram, 0xcd58b8, 4)` | `(ram, 0xcd58b8, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x5fe5ac` | **INDIRECT** | `(ram, 0xcd595c, 4)` | `(ram, 0xcd595c, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x5fe5ac` | **INDIRECT** | `(ram, 0xcd5960, 4)` | `(ram, 0xcd5960, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x5fe5ac` | **INDIRECT** | `(ram, 0xcd5964, 4)` | `(ram, 0xcd5964, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x5fe5ac` | **INDIRECT** | `(ram, 0xcd596c, 4)` | `(ram, 0xcd596c, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x5fe5ac` | **INDIRECT** | `(ram, 0xcd5b44, 4)` | `(ram, 0xcd5b44, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5fe5ac` | **INDIRECT** | `(ram, 0xcd5b54, 4)` | `(ram, 0xcd5b54, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5fe5ac` | **INDIRECT** | `(ram, 0xcd6b1d, 1)` | `(ram, 0xcd6b1d, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5fe5ac` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x5fe5ac` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5fe5b4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(ram, 0x986998, 4), (ram, 0x986998, 4), (ram, 0x986998, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x5fe5b4` | **MULTIEQUAL** | `(ram, 0x986994, 4)` | `(ram, 0x986994, 4), (ram, 0x986994, 4), (ram, 0x986994, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x5fe5b4` | **MULTIEQUAL** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x5fe5b4` | **MULTIEQUAL** | `(ram, 0xa76937, 1)` | `(ram, 0xa76937, 1), (ram, 0xa76937, 1), (ram, 0xa76937, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x5fe5b4` | **MULTIEQUAL** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (ram, 0xa825a0, 4), (ram, 0xa825a0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x5fe5b4` | **MULTIEQUAL** | `(ram, 0xcd58b8, 4)` | `(ram, 0xcd58b8, 4), (ram, 0xcd58b8, 4), (ram, 0xcd58b8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x5fe5b4` | **MULTIEQUAL** | `(ram, 0xcd595c, 4)` | `(ram, 0xcd595c, 4), (ram, 0xcd595c, 4), (ram, 0xcd595c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x5fe5b4` | **MULTIEQUAL** | `(ram, 0xcd5960, 4)` | `(ram, 0xcd5960, 4), (ram, 0xcd5960, 4), (ram, 0xcd5960, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x5fe5b4` | **MULTIEQUAL** | `(ram, 0xcd5964, 4)` | `(ram, 0xcd5964, 4), (ram, 0xcd5964, 4), (ram, 0xcd5964, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x5fe5b4` | **MULTIEQUAL** | `(ram, 0xcd596c, 4)` | `(ram, 0xcd596c, 4), (ram, 0xcd596c, 4), (ram, 0xcd596c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x5fe5b4` | **MULTIEQUAL** | `(ram, 0xcd5b44, 4)` | `(ram, 0xcd5b44, 4), (ram, 0xcd5b44, 4), (ram, 0xcd5b44, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x5fe5b4` | **MULTIEQUAL** | `(ram, 0xcd5b54, 4)` | `(ram, 0xcd5b54, 4), (ram, 0xcd5b54, 4), (ram, 0xcd5b54, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x5fe5b4` | **MULTIEQUAL** | `(ram, 0xcd6b1d, 1)` | `(ram, 0xcd6b1d, 1), (ram, 0xcd6b1d, 1), (ram, 0xcd6b1d, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x5fe5b4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x5fe5b4` | **MULTIEQUAL** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x5fe5b8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 172 | `0x5fe5b8` | **CBRANCH** | `` | `(ram, 0x5fe5c0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 173 | `0x5fe5b8` | **COPY** | `(unique, 0x10000118, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 174 | `0x5fe5c4` | **MULTIEQUAL** | `(unique, 0x1000010c, 4)` | `(unique, 0x100000fc, 4), (unique, 0x10000100, 4), (unique, 0x10000144...` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x5fe5c4` | **MULTIEQUAL** | `(ram, 0x986998, 4)` | `(unique, 0x10000110, 4), (unique, 0x10000114, 4), (unique, 0x10000118...` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x5fe5c4` | **MULTIEQUAL** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x5fe5c4` | **MULTIEQUAL** | `(ram, 0xa76937, 1)` | `(ram, 0xa76937, 1), (ram, 0xa76937, 1), (ram, 0xa76937, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x5fe5c4` | **MULTIEQUAL** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (ram, 0xa825a0, 4), (ram, 0xa825a0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x5fe5c4` | **MULTIEQUAL** | `(ram, 0xcd58b8, 4)` | `(ram, 0xcd58b8, 4), (ram, 0xcd58b8, 4), (ram, 0xcd58b8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x5fe5c4` | **MULTIEQUAL** | `(ram, 0xcd595c, 4)` | `(ram, 0xcd595c, 4), (ram, 0xcd595c, 4), (ram, 0xcd595c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x5fe5c4` | **MULTIEQUAL** | `(ram, 0xcd5960, 4)` | `(ram, 0xcd5960, 4), (ram, 0xcd5960, 4), (ram, 0xcd5960, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x5fe5c4` | **MULTIEQUAL** | `(ram, 0xcd5964, 4)` | `(ram, 0xcd5964, 4), (ram, 0xcd5964, 4), (ram, 0xcd5964, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x5fe5c4` | **MULTIEQUAL** | `(ram, 0xcd596c, 4)` | `(ram, 0xcd596c, 4), (ram, 0xcd596c, 4), (ram, 0xcd596c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x5fe5c4` | **MULTIEQUAL** | `(ram, 0xcd5b44, 4)` | `(ram, 0xcd5b44, 4), (ram, 0xcd5b44, 4), (ram, 0xcd5b44, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x5fe5c4` | **MULTIEQUAL** | `(ram, 0xcd5b54, 4)` | `(ram, 0xcd5b54, 4), (ram, 0xcd5b54, 4), (ram, 0xcd5b54, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x5fe5c4` | **MULTIEQUAL** | `(ram, 0xcd6b1d, 1)` | `(ram, 0xcd6b1d, 1), (ram, 0xcd6b1d, 1), (ram, 0xcd6b1d, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x5fe5c4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x5fe5c4` | **MULTIEQUAL** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x5fe5c4` | **COPY** | `(ram, 0x986994, 4)` | `(unique, 0x1000010c, 4)` | Direct copy/assignment of a value |
| 190 | `0x5fe5d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 191 | `0x5fe5d4` | **COPY** | `(ram, 0x986994, 4)` | `(ram, 0x986994, 4)` | Direct copy/assignment of a value |
| 192 | `0x5fe5d4` | **COPY** | `(ram, 0x986998, 4)` | `(ram, 0x986998, 4)` | Direct copy/assignment of a value |
| 193 | `0x5fe5d4` | **COPY** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1)` | Direct copy/assignment of a value |
| 194 | `0x5fe5d4` | **COPY** | `(ram, 0xa76937, 1)` | `(ram, 0xa76937, 1)` | Direct copy/assignment of a value |
| 195 | `0x5fe5d4` | **COPY** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4)` | Direct copy/assignment of a value |
| 196 | `0x5fe5d4` | **COPY** | `(ram, 0xcd58b8, 4)` | `(ram, 0xcd58b8, 4)` | Direct copy/assignment of a value |
| 197 | `0x5fe5d4` | **COPY** | `(ram, 0xcd595c, 4)` | `(ram, 0xcd595c, 4)` | Direct copy/assignment of a value |
| 198 | `0x5fe5d4` | **COPY** | `(ram, 0xcd5960, 4)` | `(ram, 0xcd5960, 4)` | Direct copy/assignment of a value |
| 199 | `0x5fe5d4` | **COPY** | `(ram, 0xcd5964, 4)` | `(ram, 0xcd5964, 4)` | Direct copy/assignment of a value |
| 200 | `0x5fe5d4` | **COPY** | `(ram, 0xcd596c, 4)` | `(ram, 0xcd596c, 4)` | Direct copy/assignment of a value |
| 201 | `0x5fe5d4` | **COPY** | `(ram, 0xcd5b44, 4)` | `(ram, 0xcd5b44, 4)` | Direct copy/assignment of a value |
| 202 | `0x5fe5d4` | **COPY** | `(ram, 0xcd5b54, 4)` | `(ram, 0xcd5b54, 4)` | Direct copy/assignment of a value |
| 203 | `0x5fe5d4` | **COPY** | `(ram, 0xcd6b1d, 1)` | `(ram, 0xcd6b1d, 1)` | Direct copy/assignment of a value |
| 204 | `0x5fe5d4` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 205 | `0x5fe5d4` | **COPY** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1)` | Direct copy/assignment of a value |
| 206 | `0x5fe5d4` | **COPY** | `(ram, 0x986994, 4)` | `(ram, 0x986994, 4)` | Direct copy/assignment of a value |
| 207 | `0x5fe5d4` | **COPY** | `(ram, 0x986998, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 208 | `0x5fe5d4` | **COPY** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1)` | Direct copy/assignment of a value |
| 209 | `0x5fe5d4` | **COPY** | `(ram, 0xa76937, 1)` | `(ram, 0xa76937, 1)` | Direct copy/assignment of a value |
| 210 | `0x5fe5d4` | **COPY** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4)` | Direct copy/assignment of a value |
| 211 | `0x5fe5d4` | **COPY** | `(ram, 0xcd58b8, 4)` | `(ram, 0xcd58b8, 4)` | Direct copy/assignment of a value |
| 212 | `0x5fe5d4` | **COPY** | `(ram, 0xcd595c, 4)` | `(ram, 0xcd595c, 4)` | Direct copy/assignment of a value |
| 213 | `0x5fe5d4` | **COPY** | `(ram, 0xcd5960, 4)` | `(ram, 0xcd5960, 4)` | Direct copy/assignment of a value |
| 214 | `0x5fe5d4` | **COPY** | `(ram, 0xcd5964, 4)` | `(ram, 0xcd5964, 4)` | Direct copy/assignment of a value |
| 215 | `0x5fe5d4` | **COPY** | `(ram, 0xcd596c, 4)` | `(ram, 0xcd596c, 4)` | Direct copy/assignment of a value |
| 216 | `0x5fe5d4` | **COPY** | `(ram, 0xcd5b44, 4)` | `(ram, 0xcd5b44, 4)` | Direct copy/assignment of a value |
| 217 | `0x5fe5d4` | **COPY** | `(ram, 0xcd5b54, 4)` | `(ram, 0xcd5b54, 4)` | Direct copy/assignment of a value |
| 218 | `0x5fe5d4` | **COPY** | `(ram, 0xcd6b1d, 1)` | `(ram, 0xcd6b1d, 1)` | Direct copy/assignment of a value |
| 219 | `0x5fe5d4` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 220 | `0x5fe5d4` | **COPY** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1)` | Direct copy/assignment of a value |
| 221 | `0x5fe5d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 222 | `0x5fe5d4` | **COPY** | `(ram, 0x986994, 4)` | `(ram, 0x986994, 4)` | Direct copy/assignment of a value |
| 223 | `0x5fe5d4` | **COPY** | `(ram, 0x986998, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 224 | `0x5fe5d4` | **COPY** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1)` | Direct copy/assignment of a value |
| 225 | `0x5fe5d4` | **COPY** | `(ram, 0xa76937, 1)` | `(ram, 0xa76937, 1)` | Direct copy/assignment of a value |
| 226 | `0x5fe5d4` | **COPY** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4)` | Direct copy/assignment of a value |
| 227 | `0x5fe5d4` | **COPY** | `(ram, 0xcd58b8, 4)` | `(ram, 0xcd58b8, 4)` | Direct copy/assignment of a value |
| 228 | `0x5fe5d4` | **COPY** | `(ram, 0xcd595c, 4)` | `(ram, 0xcd595c, 4)` | Direct copy/assignment of a value |
| 229 | `0x5fe5d4` | **COPY** | `(ram, 0xcd5960, 4)` | `(ram, 0xcd5960, 4)` | Direct copy/assignment of a value |
| 230 | `0x5fe5d4` | **COPY** | `(ram, 0xcd5964, 4)` | `(ram, 0xcd5964, 4)` | Direct copy/assignment of a value |
| 231 | `0x5fe5d4` | **COPY** | `(ram, 0xcd596c, 4)` | `(ram, 0xcd596c, 4)` | Direct copy/assignment of a value |
| 232 | `0x5fe5d4` | **COPY** | `(ram, 0xcd5b44, 4)` | `(ram, 0xcd5b44, 4)` | Direct copy/assignment of a value |
| 233 | `0x5fe5d4` | **COPY** | `(ram, 0xcd5b54, 4)` | `(ram, 0xcd5b54, 4)` | Direct copy/assignment of a value |
| 234 | `0x5fe5d4` | **COPY** | `(ram, 0xcd6b1d, 1)` | `(ram, 0xcd6b1d, 1)` | Direct copy/assignment of a value |
| 235 | `0x5fe5d4` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 236 | `0x5fe5d4` | **COPY** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1)` | Direct copy/assignment of a value |
| 237 | `0x5fe5d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 238 | `0x5fe5e8` | **INT_NOTEQUAL** | `(unique, 0x100000e1, 1)` | `(ram, 0x986990, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 239 | `0x5fe5e8` | **CBRANCH** | `` | `(ram, 0x5fe604, 1), (unique, 0x100000e1, 1)` | Conditional branch based on boolean condition |
| 240 | `0x5fe5e8` | **MULTIEQUAL** | `(unique, 0x10000130, 4)` | `(unique, 0x10000124, 4), (unique, 0x10000124, 4), (unique, 0x1000012c...` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x5fe5e8` | **COPY** | `(unique, 0x100000e2, 4)` | `(unique, 0x10000130, 4)` | Direct copy/assignment of a value |
| 242 | `0x5fe5fc` | **CALL** | `` | `(ram, 0x330ab0, 8), (const, 0x1, 1), (const, 0x40, 2), (register, 0x5...` | Direct function call |
| 243 | `0x5fe5fc` | **INDIRECT** | `(ram, 0x986994, 4)` | `(unique, 0x100000e2, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x5fe5fc` | **INDIRECT** | `(ram, 0x986998, 4)` | `(ram, 0x986998, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x5fe5fc` | **INDIRECT** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x5fe5fc` | **INDIRECT** | `(ram, 0xa76937, 1)` | `(ram, 0xa76937, 1), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x5fe5fc` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x5fe5fc` | **INDIRECT** | `(ram, 0xcd58b8, 4)` | `(ram, 0xcd58b8, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x5fe5fc` | **INDIRECT** | `(ram, 0xcd595c, 4)` | `(ram, 0xcd595c, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x5fe5fc` | **INDIRECT** | `(ram, 0xcd5960, 4)` | `(ram, 0xcd5960, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x5fe5fc` | **INDIRECT** | `(ram, 0xcd5964, 4)` | `(ram, 0xcd5964, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x5fe5fc` | **INDIRECT** | `(ram, 0xcd596c, 4)` | `(ram, 0xcd596c, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x5fe5fc` | **INDIRECT** | `(ram, 0xcd5b44, 4)` | `(ram, 0xcd5b44, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x5fe5fc` | **INDIRECT** | `(ram, 0xcd5b54, 4)` | `(ram, 0xcd5b54, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x5fe5fc` | **INDIRECT** | `(ram, 0xcd6b1d, 1)` | `(ram, 0xcd6b1d, 1), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5fe5fc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x5fe5fc` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x5fe604` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(ram, 0x986998, 4), (ram, 0x986998, 4), (ram, 0x986998, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x5fe604` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 260 | `0x5fe604` | **MULTIEQUAL** | `(ram, 0x986994, 4)` | `(ram, 0x986994, 4), (ram, 0x986994, 4), (ram, 0x986994, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x5fe604` | **MULTIEQUAL** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x5fe604` | **MULTIEQUAL** | `(ram, 0xa76937, 1)` | `(ram, 0xa76937, 1), (ram, 0xa76937, 1), (ram, 0xa76937, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x5fe604` | **MULTIEQUAL** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (ram, 0xa825a0, 4), (ram, 0xa825a0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x5fe604` | **MULTIEQUAL** | `(ram, 0xcd58b8, 4)` | `(ram, 0xcd58b8, 4), (ram, 0xcd58b8, 4), (ram, 0xcd58b8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x5fe604` | **MULTIEQUAL** | `(ram, 0xcd595c, 4)` | `(ram, 0xcd595c, 4), (ram, 0xcd595c, 4), (ram, 0xcd595c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x5fe604` | **MULTIEQUAL** | `(ram, 0xcd5960, 4)` | `(ram, 0xcd5960, 4), (ram, 0xcd5960, 4), (ram, 0xcd5960, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x5fe604` | **MULTIEQUAL** | `(ram, 0xcd5964, 4)` | `(ram, 0xcd5964, 4), (ram, 0xcd5964, 4), (ram, 0xcd5964, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x5fe604` | **MULTIEQUAL** | `(ram, 0xcd596c, 4)` | `(ram, 0xcd596c, 4), (ram, 0xcd596c, 4), (ram, 0xcd596c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x5fe604` | **MULTIEQUAL** | `(ram, 0xcd5b44, 4)` | `(ram, 0xcd5b44, 4), (ram, 0xcd5b44, 4), (ram, 0xcd5b44, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x5fe604` | **MULTIEQUAL** | `(ram, 0xcd5b54, 4)` | `(ram, 0xcd5b54, 4), (ram, 0xcd5b54, 4), (ram, 0xcd5b54, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x5fe604` | **MULTIEQUAL** | `(ram, 0xcd6b1d, 1)` | `(ram, 0xcd6b1d, 1), (ram, 0xcd6b1d, 1), (ram, 0xcd6b1d, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x5fe604` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x5fe604` | **MULTIEQUAL** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x5fe608` | **CBRANCH** | `` | `(ram, 0x5fe5bc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 275 | `0x5fe608` | **COPY** | `(unique, 0x1000011c, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT2FLOAT | P-code operation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_DIV | Floating-point division |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_MULT | Integer multiplication |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| TRUNC | P-code operation |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| FLOAT_LESS | Floating-point less-than |
| BOOL_AND | Boolean AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar7 | (register, 0x5020, 4) | ? | — | 295 | 2446 | 2151 |
| fVar8 | (unique, 0x100000f0, 4) | ? | — | 1900 | 2423 | 523 |
| fVar8 | (unique, 0x100000f4, 4) | ? | — | 1900 | 2424 | 524 |
| fVar8 | (unique, 0x100000f8, 4) | ? | — | 1900 | 2425 | 525 |
| fVar8 | (register, 0x5000, 4) | ? | — | 330 | 2424 | 2094 |
| fVar8 | (register, 0x5040, 4) | ? | — | 174 | 185 | 11 |
| fVar8 | (register, 0x5100, 4) | ? | — | 371 | 2444 | 2073 |
| bVar5 | (unique, 0x2b00, 1) | ? | — | 568 | 569 | 1 |
| bVar5 | (register, 0x100, 1) | ? | — | 698 | 2030 | 1332 |
| iVar6 | (register, 0x4000, 4) | ? | — | 307 | 319 | 12 |
| fVar3 | (unique, 0x176400, 4) | ? | — | 302 | 303 | 1 |
| fVar4 | (unique, 0x176400, 4) | ? | — | 304 | 305 | 1 |
| fVar1 | (unique, 0x176400, 4) | ? | — | 166 | 167 | 1 |
| fVar1 | (unique, 0x100000fc, 4) | ? | — | 2065 | 2426 | 361 |
| fVar1 | (unique, 0x10000100, 4) | ? | — | 2065 | 2427 | 362 |
| fVar1 | (unique, 0x1000010c, 4) | ? | — | 2065 | 2430 | 365 |
| fVar1 | (unique, 0x10000144, 4) | ? | — | 2065 | 2444 | 379 |
| fVar2 | (unique, 0x176400, 4) | ? | — | 268 | 269 | 1 |
| reset | (register, 0x4000, 1) | ? | — | 29 | 29 | 0 |
| fVar9 | (unique, 0x10000124, 4) | ? | — | 2353 | 2436 | 83 |
| fVar9 | (unique, 0x1000012c, 4) | ? | — | 2353 | 2438 | 85 |
| fVar9 | (unique, 0x10000130, 4) | ? | — | 2353 | 2439 | 86 |
| fVar9 | (unique, 0x10000134, 4) | ? | — | 2355 | 2440 | 85 |
| fVar9 | (unique, 0x1000013c, 4) | ? | — | 2355 | 2442 | 87 |
| fVar9 | (unique, 0x10000140, 4) | ? | — | 2355 | 2443 | 88 |
| fVar9 | (register, 0x5060, 4) | ? | — | 202 | 1458 | 1256 |
| fVar9 | (register, 0x5060, 4) | ? | — | 179 | 1458 | 1279 |
| fVar9 | (register, 0x5060, 4) | ? | — | 197 | 1458 | 1261 |
| fVar10 | (register, 0x5080, 4) | ? | — | 246 | 1516 | 1270 |
| fVar10 | (register, 0x5080, 4) | ? | — | 215 | 1516 | 1301 |
| fVar10 | (register, 0x5080, 4) | ? | — | 227 | 1516 | 1289 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| reset | typedef bool8 uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar8 | (register, 0x5100, 4) | 0x5fe494 | TRUNC@0x5fe49c, COPY@0x5fe4b4, FLOAT_LESS@0x5fe4e4, COPY@0x5fe4e4, FLOAT_LESS@0x5fe54c,... |
| fVar1 | (unique, 0x1000010c, 4) | 0x5fe5c4 | COPY@0x5fe5c4 |
| fVar9 | (unique, 0x10000130, 4) | 0x5fe5e8 | COPY@0x5fe5e8 |
| fVar9 | (unique, 0x10000140, 4) | 0x5fe598 | COPY@0x5fe598 |
| fVar9 | (register, 0x5060, 4) | 0x5fe3d0 | FLOAT_DIV@0x5fe3d0 |
| fVar10 | (register, 0x5080, 4) | 0x5fe3e4 | FLOAT_MULT@0x5fe3f4 |

### SSA Def-Use Graph

Nodes: 31 | Edges: 86

## Decompiler AST

Nodes: 584 | Edges: 583

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5fe304 | — |
| block_1 | BlockNode | B1 | 0x5fe320 | — |
| block_2 | BlockNode | B2 | 0x5fe344 | — |
| block_3 | BlockNode | B3 | 0x5fe3cc | — |
| block_4 | BlockNode | B4 | 0x5fe3d0 | — |
| block_5 | BlockNode | B5 | 0x5fe3e0 | — |
| block_6 | BlockNode | B6 | 0x5fe3e4 | — |
| block_7 | BlockNode | B7 | 0x5fe458 | — |
| block_8 | BlockNode | B8 | 0x5fe474 | — |
| block_9 | BlockNode | B9 | 0x5fe484 | — |
| block_10 | BlockNode | B10 | 0x5fe468 | — |
| block_11 | BlockNode | B11 | 0x5fe494 | — |
| block_12 | BlockNode | B12 | 0x5fe4ac | — |
| block_13 | BlockNode | B13 | 0x5fe4e8 | — |
| block_14 | BlockNode | B14 | 0x5fe53c | — |
| block_15 | BlockNode | B15 | 0x5fe540 | — |
| block_16 | BlockNode | B16 | 0x5fe554 | — |
| block_17 | BlockNode | B17 | 0x5fe568 | — |
| block_18 | BlockNode | B18 | 0x5fe5e8 | — |
| block_19 | BlockNode | B19 | 0x5fe5ec | — |
| block_20 | BlockNode | B20 | 0x5fe604 | — |
| block_21 | BlockNode | B21 | 0x5fe5c4 | — |
| block_22 | BlockNode | B22 | 0x5fe4f4 | — |
| block_23 | BlockNode | B23 | 0x5fe4f8 | — |
| block_24 | BlockNode | B24 | 0x5fe50c | — |
| block_25 | BlockNode | B25 | 0x5fe520 | — |
| block_26 | BlockNode | B26 | 0x5fe598 | — |
| block_27 | BlockNode | B27 | 0x5fe59c | — |
| block_28 | BlockNode | B28 | 0x5fe5b4 | — |
| block_29 | BlockNode | B29 | 0x5fe5c4 | — |
| block_30 | BlockNode | B30 | 0x5fe5c4 | — |
| stmt_0 | StmtNode | assignment | 0x5fe31c | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x5fe31c | 1 |
| expr_3 | ExprNode | None (ram, 0x5fe344, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5fe334 | 2 |
| expr_5 | ExprNode | (ram, 0xcd6b1d, 1) (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5fe338 | 3 |
| expr_7 | ExprNode | (ram, 0x986998, 4) (const, 0xc2c60000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5fe33c | 4 |
| expr_9 | ExprNode | (ram, 0x986994, 4) (const, 0xc2c60000, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x5fe340 | 5 |
| expr_11 | ExprNode | None (ram, 0x5fe5c4, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5fe340 | 6 |
| expr_13 | ExprNode | (unique, 0x100000fc, 4) (ram, 0x986994, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5fe340 | 7 |
| expr_15 | ExprNode | (unique, 0x10000110, 4) (ram, 0x986998, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5fe358 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (ram, 0xcdcae8, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5fe384 | 9 |
| expr_19 | ExprNode | (register, 0x5120, 4) (const, 0x447a0000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5fe3b4 | 10 |
| expr_21 | ExprNode | (unique, 0x176400, 4) (ram, 0xcd596c, 4), (const, 0x3ecccccd, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5fe3b4 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5fe3bc | 12 |
| expr_25 | ExprNode | (register, 0x5040, 4) (ram, 0xcd5b44, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5fe3c0 | 13 |
| expr_27 | ExprNode | (register, 0x5060, 4) (ram, 0xcd5b54, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5fe3c8 | 14 |
| expr_29 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x447a0000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5fe3cc | 15 |
| expr_31 | ExprNode | (unique, 0x177b00, 1) (register, 0x5060, 4), (const, 0x3f800000, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x5fe3cc | 16 |
| expr_33 | ExprNode | None (ram, 0x5fe3d0, 1), (unique, 0x177b00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5fe3cc | 17 |
| expr_35 | ExprNode | (register, 0x5060, 4) (const, 0x3f800000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5fe3d0 | 18 |
| expr_37 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5fe3d0 | 19 |
| expr_39 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5fe3d8 | 20 |
| expr_41 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x3eb851ec, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5fe3d8 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5fe3dc | 22 |
| expr_45 | ExprNode | (register, 0x5080, 4) (ram, 0xa825a0, 4), (const, 0xbe4ccccd, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5fe3e0 | 23 |
| expr_47 | ExprNode | (unique, 0x177b00, 1) (register, 0x5080, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x5fe3e0 | 24 |
| expr_49 | ExprNode | None (ram, 0x5fe3e4, 1), (unique, 0x177b00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x5fe3e0 | 25 |
| expr_51 | ExprNode | (register, 0x5080, 4) (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5fe3e4 | 26 |
| expr_53 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_54 | StmtNode | load | 0x5fe3f0 | 27 |
| expr_55 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5fe3f0 | 28 |
| expr_57 | ExprNode | (unique, 0x100000a6, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5fe3f0 | 29 |
| expr_59 | ExprNode | (unique, 0x100000be, 8) (unique, 0x100000a6, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_60 | StmtNode | assignment | 0x5fe3f0 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000be, 8), (const, 0xf0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5fe3f4 | 31 |
| expr_63 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x447a0000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5fe3fc | 32 |
| expr_65 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (const, 0x3f4ccccd, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5fe404 | 33 |
| expr_67 | ExprNode | (unique, 0x176400, 4) (ram, 0xcd5960, 4), (const, 0x3cf5c28f, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5fe404 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5fe408 | 35 |
| expr_71 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5fe40c | 36 |
| expr_73 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (const, 0x3d4ccccd, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5fe40c | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5fe410 | 38 |
| expr_77 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x4b189680, 4) | — | — |
| stmt_78 | StmtNode | call | 0x5fe418 | 39 |
| expr_79 | ExprNode | (unique, 0x1000014c, 4) (const, 0xa9, 4), (register, 0x5040, 4), (const, 0x3f... | — | — |
| stmt_80 | StmtNode | assignment | 0x5fe418 | 40 |
| expr_81 | ExprNode | (register, 0x5020, 4) (unique, 0x1000014c, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5fe420 | 41 |
| expr_83 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x447a0000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5fe424 | 42 |
| expr_85 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3d4ccccd, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5fe424 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5fe428 | 44 |
| expr_89 | ExprNode | (unique, 0x176400, 4) (ram, 0xcd58b8, 4), (const, 0x3cf5c28f, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5fe428 | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5fe42c | 46 |
| expr_93 | ExprNode | (unique, 0x176400, 4) (ram, 0xcd5964, 4), (const, 0x3cf5c28f, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5fe42c | 47 |
| expr_95 | ExprNode | (register, 0x5160, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_96 | StmtNode | call | 0x5fe430 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 4) (ram, 0x32be40, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5fe430 | 49 |
| expr_99 | ExprNode | (ram, 0x986994, 4) (ram, 0x986994, 4), (const, 0x133, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5fe430 | 50 |
| expr_101 | ExprNode | (ram, 0x986998, 4) (ram, 0x986998, 4), (const, 0x133, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5fe430 | 51 |
| expr_103 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (const, 0x133, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5fe430 | 52 |
| expr_105 | ExprNode | (ram, 0xa76937, 1) (ram, 0xa76937, 1), (const, 0x133, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5fe430 | 53 |
| expr_107 | ExprNode | (ram, 0xa825a0, 4) (ram, 0xa825a0, 4), (const, 0x133, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5fe430 | 54 |
| expr_109 | ExprNode | (ram, 0xcd58b8, 4) (ram, 0xcd58b8, 4), (const, 0x133, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5fe430 | 55 |
| expr_111 | ExprNode | (ram, 0xcd595c, 4) (ram, 0xcd595c, 4), (const, 0x133, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5fe430 | 56 |
| expr_113 | ExprNode | (ram, 0xcd5960, 4) (ram, 0xcd5960, 4), (const, 0x133, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5fe430 | 57 |
| expr_115 | ExprNode | (ram, 0xcd5964, 4) (ram, 0xcd5964, 4), (const, 0x133, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5fe430 | 58 |
| expr_117 | ExprNode | (ram, 0xcd596c, 4) (ram, 0xcd596c, 4), (const, 0x133, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5fe430 | 59 |
| expr_119 | ExprNode | (ram, 0xcd5b44, 4) (ram, 0xcd5b44, 4), (const, 0x133, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5fe430 | 60 |
| expr_121 | ExprNode | (ram, 0xcd5b54, 4) (ram, 0xcd5b54, 4), (const, 0x133, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5fe430 | 61 |
| expr_123 | ExprNode | (ram, 0xcd6b1d, 1) (ram, 0xcd6b1d, 1), (const, 0x133, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5fe430 | 62 |
| expr_125 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x133, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5fe430 | 63 |
| expr_127 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x133, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5fe440 | 64 |
| expr_129 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4000, 4), (const, 0xa, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5fe444 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5fe44c | 66 |
| expr_133 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3d4ccccd, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5fe44c | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (register, 0x5160, 4), (unique, 0x176400, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5fe454 | 68 |
| expr_137 | ExprNode | (unique, 0x31300, 1) (ram, 0xd20ed8, 1), (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | branch | 0x5fe454 | 69 |
| expr_139 | ExprNode | None (ram, 0x5fe494, 1), (unique, 0x31300, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x5fe454 | 70 |
| expr_141 | ExprNode | (unique, 0x100000f0, 4) (register, 0x5000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5fe464 | 71 |
| expr_143 | ExprNode | (unique, 0x31500, 1) (ram, 0xa76937, 1), (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | branch | 0x5fe464 | 72 |
| expr_145 | ExprNode | None (ram, 0x5fe474, 1), (unique, 0x31500, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x5fe468 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 1) (const, 0x1, 1) | — | — |
| stmt_148 | StmtNode | branch | 0x5fe470 | 74 |
| expr_149 | ExprNode | None (ram, 0x5fe488, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x5fe470 | 75 |
| expr_151 | ExprNode | (unique, 0x100000f8, 4) (register, 0x5120, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5fe480 | 76 |
| expr_153 | ExprNode | (unique, 0x31500, 1) (ram, 0xcd6b1d, 1), (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | branch | 0x5fe480 | 77 |
| expr_155 | ExprNode | None (ram, 0x5fe494, 1), (unique, 0x31500, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x5fe480 | 78 |
| expr_157 | ExprNode | (unique, 0x100000f4, 4) (register, 0x5000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5fe484 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 1) (const, 0x0, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x5fe494 | 80 |
| expr_161 | ExprNode | (register, 0x5100, 4) (unique, 0x100000f0, 4), (unique, 0x100000f4, 4), (uniq... | — | — |
| stmt_162 | StmtNode | assignment | 0x5fe494 | 81 |
| expr_163 | ExprNode | (ram, 0xcd6b1d, 1) (ram, 0xcd6b1d, 1), (ram, 0xcd6b1d, 1), (register, 0x4040,... | — | — |
| stmt_164 | StmtNode | assignment | 0x5fe49c | 82 |
| expr_165 | ExprNode | (register, 0x4048, 4) (register, 0x5100, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5fe4a0 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 4) (ram, 0x986998, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5fe4a4 | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x5fe4a8 | 85 |
| expr_171 | ExprNode | None (ram, 0x5fe5c4, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x5fe4a8 | 86 |
| expr_173 | ExprNode | (unique, 0x10000100, 4) (ram, 0x986994, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5fe4a8 | 87 |
| expr_175 | ExprNode | (unique, 0x10000114, 4) (ram, 0x986998, 4) | — | — |
| stmt_176 | StmtNode | call | 0x5fe4b4 | 88 |
| expr_177 | ExprNode | None (ram, 0x5fa85c, 8), (const, 0x0, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x5fe4b4 | 89 |
| expr_179 | ExprNode | (ram, 0x986994, 4) (ram, 0x986994, 4), (const, 0x186, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5fe4b4 | 90 |
| expr_181 | ExprNode | (ram, 0x986998, 4) (ram, 0x986998, 4), (const, 0x186, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5fe4b4 | 91 |
| expr_183 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (const, 0x186, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5fe4b4 | 92 |
| expr_185 | ExprNode | (ram, 0xa76937, 1) (ram, 0xa76937, 1), (const, 0x186, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5fe4b4 | 93 |
| expr_187 | ExprNode | (ram, 0xa825a0, 4) (ram, 0xa825a0, 4), (const, 0x186, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5fe4b4 | 94 |
| expr_189 | ExprNode | (ram, 0xcd58b8, 4) (ram, 0xcd58b8, 4), (const, 0x186, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5fe4b4 | 95 |
| expr_191 | ExprNode | (ram, 0xcd595c, 4) (unique, 0x10000120, 4), (const, 0x186, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5fe4b4 | 96 |
| expr_193 | ExprNode | (ram, 0xcd5960, 4) (ram, 0xcd5960, 4), (const, 0x186, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5fe4b4 | 97 |
| expr_195 | ExprNode | (ram, 0xcd5964, 4) (ram, 0xcd5964, 4), (const, 0x186, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5fe4b4 | 98 |
| expr_197 | ExprNode | (ram, 0xcd596c, 4) (ram, 0xcd596c, 4), (const, 0x186, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5fe4b4 | 99 |
| expr_199 | ExprNode | (ram, 0xcd5b44, 4) (ram, 0xcd5b44, 4), (const, 0x186, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5fe4b4 | 100 |
| expr_201 | ExprNode | (ram, 0xcd5b54, 4) (ram, 0xcd5b54, 4), (const, 0x186, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5fe4b4 | 101 |
| expr_203 | ExprNode | (ram, 0xcd6b1d, 1) (ram, 0xcd6b1d, 1), (const, 0x186, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5fe4b4 | 102 |
| expr_205 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x186, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5fe4b4 | 103 |
| expr_207 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x186, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5fe4b4 | 104 |
| expr_209 | ExprNode | (unique, 0x10000120, 4) (register, 0x5100, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5fe4cc | 105 |
| expr_211 | ExprNode | (register, 0x101, 1) (ram, 0x986998, 4), (const, 0xc2c60000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5fe4d4 | 106 |
| expr_213 | ExprNode | (register, 0x101, 1) (ram, 0x986994, 4), (const, 0xc2c60000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5fe4e4 | 107 |
| expr_215 | ExprNode | (unique, 0x2800, 1) (ram, 0x986994, 4), (register, 0x5100, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x5fe4e4 | 108 |
| expr_217 | ExprNode | None (ram, 0x5fe53c, 1), (unique, 0x2800, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x5fe4e4 | 109 |
| expr_219 | ExprNode | (unique, 0x10000144, 4) (register, 0x5100, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5fe4ec | 110 |
| expr_221 | ExprNode | (register, 0x100, 1) (ram, 0x986998, 4), (const, 0x40000000, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x5fe4f0 | 111 |
| expr_223 | ExprNode | None (ram, 0x5fe53c, 1), (register, 0x100, 1) | — | — |
| stmt_224 | StmtNode | branch | 0x5fe4f4 | 112 |
| expr_225 | ExprNode | None (ram, 0x5fe5b4, 1), (unique, 0x100000cf, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x5fe4f4 | 113 |
| expr_227 | ExprNode | (unique, 0x100000cf, 1) (register, 0x101, 1), (register, 0x101, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x5fe500 | 114 |
| expr_229 | ExprNode | (register, 0x5060, 4) (ram, 0x986994, 4), (const, 0x42200000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5fe504 | 115 |
| expr_231 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (register, 0x5100, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x5fe508 | 116 |
| expr_233 | ExprNode | None (ram, 0x5fe588, 1), (register, 0x100, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x5fe508 | 117 |
| expr_235 | ExprNode | (unique, 0x10000134, 4) (register, 0x5100, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5fe514 | 118 |
| expr_237 | ExprNode | (register, 0x5020, 4) (ram, 0x986994, 4), (const, 0xc2200000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5fe51c | 119 |
| expr_239 | ExprNode | (unique, 0x2800, 1) (register, 0x5100, 4), (register, 0x5020, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x5fe51c | 120 |
| expr_241 | ExprNode | None (ram, 0x5fe588, 1), (unique, 0x2800, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x5fe520 | 121 |
| expr_243 | ExprNode | (register, 0x100, 1) (register, 0x5100, 4), (const, 0x40000000, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x5fe524 | 122 |
| expr_245 | ExprNode | None (ram, 0x5fe5b4, 1), (register, 0x100, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x5fe524 | 123 |
| expr_247 | ExprNode | (unique, 0x1000013c, 4) (ram, 0x986994, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x5fe53c | 124 |
| expr_249 | ExprNode | None (ram, 0x5fe604, 1), (unique, 0x100000d3, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x5fe53c | 125 |
| expr_251 | ExprNode | (unique, 0x100000d3, 1) (register, 0x101, 1), (register, 0x101, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x5fe548 | 126 |
| expr_253 | ExprNode | (register, 0x5040, 4) (ram, 0x986994, 4), (const, 0x42200000, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5fe54c | 127 |
| expr_255 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5100, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x5fe550 | 128 |
| expr_257 | ExprNode | None (ram, 0x5fe5d8, 1), (register, 0x100, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x5fe550 | 129 |
| expr_259 | ExprNode | (unique, 0x10000124, 4) (register, 0x5100, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5fe55c | 130 |
| expr_261 | ExprNode | (register, 0x5020, 4) (ram, 0x986994, 4), (const, 0xc2200000, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5fe564 | 131 |
| expr_263 | ExprNode | (unique, 0x2800, 1) (register, 0x5100, 4), (register, 0x5020, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x5fe564 | 132 |
| expr_265 | ExprNode | None (ram, 0x5fe5d8, 1), (unique, 0x2800, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x5fe56c | 133 |
| expr_267 | ExprNode | (register, 0x100, 1) (ram, 0x986998, 4), (const, 0x40000000, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x5fe570 | 134 |
| expr_269 | ExprNode | None (ram, 0x5fe604, 1), (register, 0x100, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x5fe570 | 135 |
| expr_271 | ExprNode | (unique, 0x1000012c, 4) (ram, 0x986994, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5fe598 | 136 |
| expr_273 | ExprNode | (unique, 0x100000e6, 1) (ram, 0x986990, 1), (const, 0x0, 1) | — | — |
| stmt_274 | StmtNode | branch | 0x5fe598 | 137 |
| expr_275 | ExprNode | None (ram, 0x5fe5b4, 1), (unique, 0x100000e6, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x5fe598 | 138 |
| expr_277 | ExprNode | (unique, 0x10000140, 4) (unique, 0x10000134, 4), (unique, 0x10000134, 4), (un... | — | — |
| stmt_278 | StmtNode | assignment | 0x5fe598 | 139 |
| expr_279 | ExprNode | (unique, 0x100000e7, 4) (unique, 0x10000140, 4) | — | — |
| stmt_280 | StmtNode | call | 0x5fe5ac | 140 |
| expr_281 | ExprNode | None (ram, 0x330ab0, 8), (const, 0x0, 1), (const, 0x40, 2), (register, 0x5100... | — | — |
| stmt_282 | StmtNode | assignment | 0x5fe5ac | 141 |
| expr_283 | ExprNode | (ram, 0x986994, 4) (unique, 0x100000e7, 4), (const, 0x248, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5fe5ac | 142 |
| expr_285 | ExprNode | (ram, 0x986998, 4) (ram, 0x986998, 4), (const, 0x248, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5fe5ac | 143 |
| expr_287 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (const, 0x248, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5fe5ac | 144 |
| expr_289 | ExprNode | (ram, 0xa76937, 1) (ram, 0xa76937, 1), (const, 0x248, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5fe5ac | 145 |
| expr_291 | ExprNode | (ram, 0xa825a0, 4) (ram, 0xa825a0, 4), (const, 0x248, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5fe5ac | 146 |
| expr_293 | ExprNode | (ram, 0xcd58b8, 4) (ram, 0xcd58b8, 4), (const, 0x248, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5fe5ac | 147 |
| expr_295 | ExprNode | (ram, 0xcd595c, 4) (ram, 0xcd595c, 4), (const, 0x248, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5fe5ac | 148 |
| expr_297 | ExprNode | (ram, 0xcd5960, 4) (ram, 0xcd5960, 4), (const, 0x248, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5fe5ac | 149 |
| expr_299 | ExprNode | (ram, 0xcd5964, 4) (ram, 0xcd5964, 4), (const, 0x248, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5fe5ac | 150 |
| expr_301 | ExprNode | (ram, 0xcd596c, 4) (ram, 0xcd596c, 4), (const, 0x248, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5fe5ac | 151 |
| expr_303 | ExprNode | (ram, 0xcd5b44, 4) (ram, 0xcd5b44, 4), (const, 0x248, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5fe5ac | 152 |
| expr_305 | ExprNode | (ram, 0xcd5b54, 4) (ram, 0xcd5b54, 4), (const, 0x248, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5fe5ac | 153 |
| expr_307 | ExprNode | (ram, 0xcd6b1d, 1) (ram, 0xcd6b1d, 1), (const, 0x248, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5fe5ac | 154 |
| expr_309 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x248, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5fe5ac | 155 |
| expr_311 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x248, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5fe5b4 | 156 |
| expr_313 | ExprNode | (register, 0x5000, 4) (ram, 0x986998, 4), (ram, 0x986998, 4), (ram, 0x986998,... | — | — |
| stmt_314 | StmtNode | assignment | 0x5fe5b4 | 157 |
| expr_315 | ExprNode | (ram, 0x986994, 4) (ram, 0x986994, 4), (ram, 0x986994, 4), (ram, 0x986994, 4)... | — | — |
| stmt_316 | StmtNode | assignment | 0x5fe5b4 | 158 |
| expr_317 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1)... | — | — |
| stmt_318 | StmtNode | assignment | 0x5fe5b4 | 159 |
| expr_319 | ExprNode | (ram, 0xa76937, 1) (ram, 0xa76937, 1), (ram, 0xa76937, 1), (ram, 0xa76937, 1)... | — | — |
| stmt_320 | StmtNode | assignment | 0x5fe5b4 | 160 |
| expr_321 | ExprNode | (ram, 0xa825a0, 4) (ram, 0xa825a0, 4), (ram, 0xa825a0, 4), (ram, 0xa825a0, 4)... | — | — |
| stmt_322 | StmtNode | assignment | 0x5fe5b4 | 161 |
| expr_323 | ExprNode | (ram, 0xcd58b8, 4) (ram, 0xcd58b8, 4), (ram, 0xcd58b8, 4), (ram, 0xcd58b8, 4)... | — | — |
| stmt_324 | StmtNode | assignment | 0x5fe5b4 | 162 |
| expr_325 | ExprNode | (ram, 0xcd595c, 4) (ram, 0xcd595c, 4), (ram, 0xcd595c, 4), (ram, 0xcd595c, 4)... | — | — |
| stmt_326 | StmtNode | assignment | 0x5fe5b4 | 163 |
| expr_327 | ExprNode | (ram, 0xcd5960, 4) (ram, 0xcd5960, 4), (ram, 0xcd5960, 4), (ram, 0xcd5960, 4)... | — | — |
| stmt_328 | StmtNode | assignment | 0x5fe5b4 | 164 |
| expr_329 | ExprNode | (ram, 0xcd5964, 4) (ram, 0xcd5964, 4), (ram, 0xcd5964, 4), (ram, 0xcd5964, 4)... | — | — |
| stmt_330 | StmtNode | assignment | 0x5fe5b4 | 165 |
| expr_331 | ExprNode | (ram, 0xcd596c, 4) (ram, 0xcd596c, 4), (ram, 0xcd596c, 4), (ram, 0xcd596c, 4)... | — | — |
| stmt_332 | StmtNode | assignment | 0x5fe5b4 | 166 |
| expr_333 | ExprNode | (ram, 0xcd5b44, 4) (ram, 0xcd5b44, 4), (ram, 0xcd5b44, 4), (ram, 0xcd5b44, 4)... | — | — |
| stmt_334 | StmtNode | assignment | 0x5fe5b4 | 167 |
| expr_335 | ExprNode | (ram, 0xcd5b54, 4) (ram, 0xcd5b54, 4), (ram, 0xcd5b54, 4), (ram, 0xcd5b54, 4)... | — | — |
| stmt_336 | StmtNode | assignment | 0x5fe5b4 | 168 |
| expr_337 | ExprNode | (ram, 0xcd6b1d, 1) (ram, 0xcd6b1d, 1), (ram, 0xcd6b1d, 1), (ram, 0xcd6b1d, 1)... | — | — |
| stmt_338 | StmtNode | assignment | 0x5fe5b4 | 169 |
| expr_339 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)... | — | — |
| stmt_340 | StmtNode | assignment | 0x5fe5b4 | 170 |
| expr_341 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)... | — | — |
| stmt_342 | StmtNode | assignment | 0x5fe5b8 | 171 |
| expr_343 | ExprNode | (unique, 0x2b00, 1) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_344 | StmtNode | branch | 0x5fe5b8 | 172 |
| expr_345 | ExprNode | None (ram, 0x5fe5c0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x5fe5b8 | 173 |
| expr_347 | ExprNode | (unique, 0x10000118, 4) (register, 0x5100, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5fe5c4 | 174 |
| expr_349 | ExprNode | (unique, 0x1000010c, 4) (unique, 0x100000fc, 4), (unique, 0x10000100, 4), (un... | — | — |
| stmt_350 | StmtNode | assignment | 0x5fe5c4 | 175 |
| expr_351 | ExprNode | (ram, 0x986998, 4) (unique, 0x10000110, 4), (unique, 0x10000114, 4), (unique,... | — | — |
| stmt_352 | StmtNode | assignment | 0x5fe5c4 | 176 |
| expr_353 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1)... | — | — |
| stmt_354 | StmtNode | assignment | 0x5fe5c4 | 177 |
| expr_355 | ExprNode | (ram, 0xa76937, 1) (ram, 0xa76937, 1), (ram, 0xa76937, 1), (ram, 0xa76937, 1)... | — | — |
| stmt_356 | StmtNode | assignment | 0x5fe5c4 | 178 |
| expr_357 | ExprNode | (ram, 0xa825a0, 4) (ram, 0xa825a0, 4), (ram, 0xa825a0, 4), (ram, 0xa825a0, 4)... | — | — |
| stmt_358 | StmtNode | assignment | 0x5fe5c4 | 179 |
| expr_359 | ExprNode | (ram, 0xcd58b8, 4) (ram, 0xcd58b8, 4), (ram, 0xcd58b8, 4), (ram, 0xcd58b8, 4)... | — | — |
| stmt_360 | StmtNode | assignment | 0x5fe5c4 | 180 |
| expr_361 | ExprNode | (ram, 0xcd595c, 4) (ram, 0xcd595c, 4), (ram, 0xcd595c, 4), (ram, 0xcd595c, 4)... | — | — |
| stmt_362 | StmtNode | assignment | 0x5fe5c4 | 181 |
| expr_363 | ExprNode | (ram, 0xcd5960, 4) (ram, 0xcd5960, 4), (ram, 0xcd5960, 4), (ram, 0xcd5960, 4)... | — | — |
| stmt_364 | StmtNode | assignment | 0x5fe5c4 | 182 |
| expr_365 | ExprNode | (ram, 0xcd5964, 4) (ram, 0xcd5964, 4), (ram, 0xcd5964, 4), (ram, 0xcd5964, 4)... | — | — |
| stmt_366 | StmtNode | assignment | 0x5fe5c4 | 183 |
| expr_367 | ExprNode | (ram, 0xcd596c, 4) (ram, 0xcd596c, 4), (ram, 0xcd596c, 4), (ram, 0xcd596c, 4)... | — | — |
| stmt_368 | StmtNode | assignment | 0x5fe5c4 | 184 |
| expr_369 | ExprNode | (ram, 0xcd5b44, 4) (ram, 0xcd5b44, 4), (ram, 0xcd5b44, 4), (ram, 0xcd5b44, 4)... | — | — |
| stmt_370 | StmtNode | assignment | 0x5fe5c4 | 185 |
| expr_371 | ExprNode | (ram, 0xcd5b54, 4) (ram, 0xcd5b54, 4), (ram, 0xcd5b54, 4), (ram, 0xcd5b54, 4)... | — | — |
| stmt_372 | StmtNode | assignment | 0x5fe5c4 | 186 |
| expr_373 | ExprNode | (ram, 0xcd6b1d, 1) (ram, 0xcd6b1d, 1), (ram, 0xcd6b1d, 1), (ram, 0xcd6b1d, 1)... | — | — |
| stmt_374 | StmtNode | assignment | 0x5fe5c4 | 187 |
| expr_375 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)... | — | — |
| stmt_376 | StmtNode | assignment | 0x5fe5c4 | 188 |
| expr_377 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)... | — | — |
| stmt_378 | StmtNode | assignment | 0x5fe5c4 | 189 |
| expr_379 | ExprNode | (ram, 0x986994, 4) (unique, 0x1000010c, 4) | — | — |
| stmt_380 | StmtNode | return | 0x5fe5d4 | 190 |
| expr_381 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x5fe5d4 | 191 |
| expr_383 | ExprNode | (ram, 0x986994, 4) (ram, 0x986994, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5fe5d4 | 192 |
| expr_385 | ExprNode | (ram, 0x986998, 4) (ram, 0x986998, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5fe5d4 | 193 |
| expr_387 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x5fe5d4 | 194 |
| expr_389 | ExprNode | (ram, 0xa76937, 1) (ram, 0xa76937, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x5fe5d4 | 195 |
| expr_391 | ExprNode | (ram, 0xa825a0, 4) (ram, 0xa825a0, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5fe5d4 | 196 |
| expr_393 | ExprNode | (ram, 0xcd58b8, 4) (ram, 0xcd58b8, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5fe5d4 | 197 |
| expr_395 | ExprNode | (ram, 0xcd595c, 4) (ram, 0xcd595c, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5fe5d4 | 198 |
| expr_397 | ExprNode | (ram, 0xcd5960, 4) (ram, 0xcd5960, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5fe5d4 | 199 |
| expr_399 | ExprNode | (ram, 0xcd5964, 4) (ram, 0xcd5964, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5fe5d4 | 200 |
| expr_401 | ExprNode | (ram, 0xcd596c, 4) (ram, 0xcd596c, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5fe5d4 | 201 |
| expr_403 | ExprNode | (ram, 0xcd5b44, 4) (ram, 0xcd5b44, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5fe5d4 | 202 |
| expr_405 | ExprNode | (ram, 0xcd5b54, 4) (ram, 0xcd5b54, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x5fe5d4 | 203 |
| expr_407 | ExprNode | (ram, 0xcd6b1d, 1) (ram, 0xcd6b1d, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x5fe5d4 | 204 |
| expr_409 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x5fe5d4 | 205 |
| expr_411 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x5fe5d4 | 206 |
| expr_413 | ExprNode | (ram, 0x986994, 4) (ram, 0x986994, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5fe5d4 | 207 |
| expr_415 | ExprNode | (ram, 0x986998, 4) (register, 0x5100, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5fe5d4 | 208 |
| expr_417 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x5fe5d4 | 209 |
| expr_419 | ExprNode | (ram, 0xa76937, 1) (ram, 0xa76937, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x5fe5d4 | 210 |
| expr_421 | ExprNode | (ram, 0xa825a0, 4) (ram, 0xa825a0, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x5fe5d4 | 211 |
| expr_423 | ExprNode | (ram, 0xcd58b8, 4) (ram, 0xcd58b8, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x5fe5d4 | 212 |
| expr_425 | ExprNode | (ram, 0xcd595c, 4) (ram, 0xcd595c, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5fe5d4 | 213 |
| expr_427 | ExprNode | (ram, 0xcd5960, 4) (ram, 0xcd5960, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5fe5d4 | 214 |
| expr_429 | ExprNode | (ram, 0xcd5964, 4) (ram, 0xcd5964, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x5fe5d4 | 215 |
| expr_431 | ExprNode | (ram, 0xcd596c, 4) (ram, 0xcd596c, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x5fe5d4 | 216 |
| expr_433 | ExprNode | (ram, 0xcd5b44, 4) (ram, 0xcd5b44, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x5fe5d4 | 217 |
| expr_435 | ExprNode | (ram, 0xcd5b54, 4) (ram, 0xcd5b54, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x5fe5d4 | 218 |
| expr_437 | ExprNode | (ram, 0xcd6b1d, 1) (ram, 0xcd6b1d, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x5fe5d4 | 219 |
| expr_439 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x5fe5d4 | 220 |
| expr_441 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1) | — | — |
| stmt_442 | StmtNode | return | 0x5fe5d4 | 221 |
| expr_443 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x5fe5d4 | 222 |
| expr_445 | ExprNode | (ram, 0x986994, 4) (ram, 0x986994, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x5fe5d4 | 223 |
| expr_447 | ExprNode | (ram, 0x986998, 4) (register, 0x5100, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x5fe5d4 | 224 |
| expr_449 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x5fe5d4 | 225 |
| expr_451 | ExprNode | (ram, 0xa76937, 1) (ram, 0xa76937, 1) | — | — |
| stmt_452 | StmtNode | assignment | 0x5fe5d4 | 226 |
| expr_453 | ExprNode | (ram, 0xa825a0, 4) (ram, 0xa825a0, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x5fe5d4 | 227 |
| expr_455 | ExprNode | (ram, 0xcd58b8, 4) (ram, 0xcd58b8, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x5fe5d4 | 228 |
| expr_457 | ExprNode | (ram, 0xcd595c, 4) (ram, 0xcd595c, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x5fe5d4 | 229 |
| expr_459 | ExprNode | (ram, 0xcd5960, 4) (ram, 0xcd5960, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x5fe5d4 | 230 |
| expr_461 | ExprNode | (ram, 0xcd5964, 4) (ram, 0xcd5964, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x5fe5d4 | 231 |
| expr_463 | ExprNode | (ram, 0xcd596c, 4) (ram, 0xcd596c, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x5fe5d4 | 232 |
| expr_465 | ExprNode | (ram, 0xcd5b44, 4) (ram, 0xcd5b44, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x5fe5d4 | 233 |
| expr_467 | ExprNode | (ram, 0xcd5b54, 4) (ram, 0xcd5b54, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5fe31c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 1 | 0x5fe31c | if ((unique, 0x31500, 1)) goto (ram, 0x5fe344, 1) |  | (ram, 0x5fe344, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x5fe334 | (ram, 0xcd6b1d, 1) = copy((const, 0x0, 1)) | (ram, 0xcd6b1d, 1) | (const, 0x0, 1) | inferred |
| 3 | 0x5fe338 | (ram, 0x986998, 4) = copy((const, 0xc2c60000, 4)) | (ram, 0x986998, 4) | (const, 0xc2c60000, 4) | inferred |
| 4 | 0x5fe33c | (ram, 0x986994, 4) = copy((const, 0xc2c60000, 4)) | (ram, 0x986994, 4) | (const, 0xc2c60000, 4) | inferred |
| 5 | 0x5fe340 | branch((ram, 0x5fe5c4, 1)) |  | (ram, 0x5fe5c4, 1) | inferred |
| 6 | 0x5fe340 | (unique, 0x100000fc, 4) = copy((ram, 0x986994, 4)) | (unique, 0x100000fc, 4) | (ram, 0x986994, 4) | inferred |
| 7 | 0x5fe340 | (unique, 0x10000110, 4) = copy((ram, 0x986998, 4)) | (unique, 0x10000110, 4) | (ram, 0x986998, 4) | inferred |
| 8 | 0x5fe358 | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 9 | 0x5fe384 | (register, 0x5120, 4) = copy((const, 0x447a0000, 4)) | (register, 0x5120, 4) | (const, 0x447a0000, 4) | inferred |
| 10 | 0x5fe3b4 | (unique, 0x176400, 4) = float_mult((ram, 0xcd596c, 4), (const, 0x3ecccccd, 4)) | (unique, 0x176400, 4) | (ram, 0xcd596c, 4), (const, 0x3ecccccd, 4) | inferred |
| 11 | 0x5fe3b4 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 12 | 0x5fe3bc | (register, 0x5040, 4) = int2float((ram, 0xcd5b44, 4)) | (register, 0x5040, 4) | (ram, 0xcd5b44, 4) | inferred |
| 13 | 0x5fe3c0 | (register, 0x5060, 4) = int2float((ram, 0xcd5b54, 4)) | (register, 0x5060, 4) | (ram, 0xcd5b54, 4) | inferred |
| 14 | 0x5fe3c8 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x447a0000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x447a0000, 4) | inferred |
| 15 | 0x5fe3cc | (unique, 0x177b00, 1) = float_lessequal((register, 0x5060, 4), (const, 0x3f800000, 4)) | (unique, 0x177b00, 1) | (register, 0x5060, 4), (const, 0x3f800000, 4) | inferred |
| 16 | 0x5fe3cc | if ((unique, 0x177b00, 1)) goto (ram, 0x5fe3d0, 1) |  | (ram, 0x5fe3d0, 1), (unique, 0x177b00, 1) | inferred |
| 17 | 0x5fe3cc | (register, 0x5060, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5060, 4) | (const, 0x3f800000, 4) | inferred |
| 18 | 0x5fe3d0 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 19 | 0x5fe3d0 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 20 | 0x5fe3d8 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3eb851ec, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3eb851ec, 4) | inferred |
| 21 | 0x5fe3d8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 22 | 0x5fe3dc | (register, 0x5080, 4) = float_add((ram, 0xa825a0, 4), (const, 0xbe4ccccd, 4)) | (register, 0x5080, 4) | (ram, 0xa825a0, 4), (const, 0xbe4ccccd, 4) | inferred |
| 23 | 0x5fe3e0 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5080, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5080, 4), (const, 0x0, 4) | inferred |
| 24 | 0x5fe3e0 | if ((unique, 0x177b00, 1)) goto (ram, 0x5fe3e4, 1) |  | (ram, 0x5fe3e4, 1), (unique, 0x177b00, 1) | inferred |
| 25 | 0x5fe3e0 | (register, 0x5080, 4) = copy((const, 0x0, 4)) | (register, 0x5080, 4) | (const, 0x0, 4) | inferred |
| 26 | 0x5fe3e4 | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 27 | 0x5fe3f0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x5fe3f0 | (unique, 0x100000a6, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x100000a6, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 29 | 0x5fe3f0 | (unique, 0x100000be, 8) = ptradd((unique, 0x100000a6, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0x100000be, 8) | (unique, 0x100000a6, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 30 | 0x5fe3f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000be, 8), (const, 0xf0, 8)) | (unique, 0xc000, 8) | (unique, 0x100000be, 8), (const, 0xf0, 8) | inferred |
| 31 | 0x5fe3f4 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (const, 0x447a0000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x447a0000, 4) | inferred |
| 32 | 0x5fe3fc | (register, 0x5060, 4) = float_div((register, 0x5080, 4), (const, 0x3f4ccccd, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (const, 0x3f4ccccd, 4) | inferred |
| 33 | 0x5fe404 | (unique, 0x176400, 4) = float_mult((ram, 0xcd5960, 4), (const, 0x3cf5c28f, 4)) | (unique, 0x176400, 4) | (ram, 0xcd5960, 4), (const, 0x3cf5c28f, 4) | inferred |
| 34 | 0x5fe404 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 35 | 0x5fe408 | (register, 0x5040, 4) = int2float((register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4) | inferred |
| 36 | 0x5fe40c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x3d4ccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x3d4ccccd, 4) | inferred |
| 37 | 0x5fe40c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 38 | 0x5fe410 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0x4b189680, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x4b189680, 4) | inferred |
| 39 | 0x5fe418 | (unique, 0x1000014c, 4) = (const, 0xa9, 4)((register, 0x5040, 4), (const, 0x3f800000, 4)) | (unique, 0x1000014c, 4) | (const, 0xa9, 4), (register, 0x5040, 4), (const, 0x3f800000, 4) | inferred |
| 40 | 0x5fe418 | (register, 0x5020, 4) = cast((unique, 0x1000014c, 4)) | (register, 0x5020, 4) | (unique, 0x1000014c, 4) | inferred |
| 41 | 0x5fe420 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x447a0000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x447a0000, 4) | inferred |
| 42 | 0x5fe424 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3d4ccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3d4ccccd, 4) | inferred |
| 43 | 0x5fe424 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 44 | 0x5fe428 | (unique, 0x176400, 4) = float_mult((ram, 0xcd58b8, 4), (const, 0x3cf5c28f, 4)) | (unique, 0x176400, 4) | (ram, 0xcd58b8, 4), (const, 0x3cf5c28f, 4) | inferred |
| 45 | 0x5fe428 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 46 | 0x5fe42c | (unique, 0x176400, 4) = float_mult((ram, 0xcd5964, 4), (const, 0x3cf5c28f, 4)) | (unique, 0x176400, 4) | (ram, 0xcd5964, 4), (const, 0x3cf5c28f, 4) | inferred |
| 47 | 0x5fe42c | (register, 0x5160, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 48 | 0x5fe430 | (register, 0x4000, 4) = (ram, 0x32be40, 8)() | (register, 0x4000, 4) | (ram, 0x32be40, 8) | inferred |
| 49 | 0x5fe430 | (ram, 0x986994, 4) = indirect((ram, 0x986994, 4), (const, 0x133, 4)) | (ram, 0x986994, 4) | (ram, 0x986994, 4), (const, 0x133, 4) | inferred |
| 50 | 0x5fe430 | (ram, 0x986998, 4) = indirect((ram, 0x986998, 4), (const, 0x133, 4)) | (ram, 0x986998, 4) | (ram, 0x986998, 4), (const, 0x133, 4) | inferred |
| 51 | 0x5fe430 | (ram, 0x986990, 1) = indirect((ram, 0x986990, 1), (const, 0x133, 4)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (const, 0x133, 4) | inferred |
| 52 | 0x5fe430 | (ram, 0xa76937, 1) = indirect((ram, 0xa76937, 1), (const, 0x133, 4)) | (ram, 0xa76937, 1) | (ram, 0xa76937, 1), (const, 0x133, 4) | inferred |
| 53 | 0x5fe430 | (ram, 0xa825a0, 4) = indirect((ram, 0xa825a0, 4), (const, 0x133, 4)) | (ram, 0xa825a0, 4) | (ram, 0xa825a0, 4), (const, 0x133, 4) | inferred |
| 54 | 0x5fe430 | (ram, 0xcd58b8, 4) = indirect((ram, 0xcd58b8, 4), (const, 0x133, 4)) | (ram, 0xcd58b8, 4) | (ram, 0xcd58b8, 4), (const, 0x133, 4) | inferred |
| 55 | 0x5fe430 | (ram, 0xcd595c, 4) = indirect((ram, 0xcd595c, 4), (const, 0x133, 4)) | (ram, 0xcd595c, 4) | (ram, 0xcd595c, 4), (const, 0x133, 4) | inferred |
| 56 | 0x5fe430 | (ram, 0xcd5960, 4) = indirect((ram, 0xcd5960, 4), (const, 0x133, 4)) | (ram, 0xcd5960, 4) | (ram, 0xcd5960, 4), (const, 0x133, 4) | inferred |
| 57 | 0x5fe430 | (ram, 0xcd5964, 4) = indirect((ram, 0xcd5964, 4), (const, 0x133, 4)) | (ram, 0xcd5964, 4) | (ram, 0xcd5964, 4), (const, 0x133, 4) | inferred |
| 58 | 0x5fe430 | (ram, 0xcd596c, 4) = indirect((ram, 0xcd596c, 4), (const, 0x133, 4)) | (ram, 0xcd596c, 4) | (ram, 0xcd596c, 4), (const, 0x133, 4) | inferred |
| 59 | 0x5fe430 | (ram, 0xcd5b44, 4) = indirect((ram, 0xcd5b44, 4), (const, 0x133, 4)) | (ram, 0xcd5b44, 4) | (ram, 0xcd5b44, 4), (const, 0x133, 4) | inferred |
| 60 | 0x5fe430 | (ram, 0xcd5b54, 4) = indirect((ram, 0xcd5b54, 4), (const, 0x133, 4)) | (ram, 0xcd5b54, 4) | (ram, 0xcd5b54, 4), (const, 0x133, 4) | inferred |
| 61 | 0x5fe430 | (ram, 0xcd6b1d, 1) = indirect((ram, 0xcd6b1d, 1), (const, 0x133, 4)) | (ram, 0xcd6b1d, 1) | (ram, 0xcd6b1d, 1), (const, 0x133, 4) | inferred |
| 62 | 0x5fe430 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x133, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x133, 4) | inferred |
| 63 | 0x5fe430 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x133, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x133, 4) | inferred |
| 64 | 0x5fe440 | (unique, 0x4fd00, 4) = int_mult((register, 0x4000, 4), (const, 0xa, 4)) | (unique, 0x4fd00, 4) | (register, 0x4000, 4), (const, 0xa, 4) | inferred |
| 65 | 0x5fe444 | (register, 0x5000, 4) = int2float((unique, 0x4fd00, 4)) | (register, 0x5000, 4) | (unique, 0x4fd00, 4) | inferred |
| 66 | 0x5fe44c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3d4ccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3d4ccccd, 4) | inferred |
| 67 | 0x5fe44c | (register, 0x5000, 4) = float_add((register, 0x5160, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (unique, 0x176400, 4) | inferred |
| 68 | 0x5fe454 | (unique, 0x31300, 1) = int_equal((ram, 0xd20ed8, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xd20ed8, 1), (const, 0x0, 1) | inferred |
| 69 | 0x5fe454 | if ((unique, 0x31300, 1)) goto (ram, 0x5fe494, 1) |  | (ram, 0x5fe494, 1), (unique, 0x31300, 1) | inferred |
| 70 | 0x5fe454 | (unique, 0x100000f0, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000f0, 4) | (register, 0x5000, 4) | inferred |
| 71 | 0x5fe464 | (unique, 0x31500, 1) = int_equal((ram, 0xa76937, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa76937, 1), (const, 0x0, 1) | inferred |
| 72 | 0x5fe464 | if ((unique, 0x31500, 1)) goto (ram, 0x5fe474, 1) |  | (ram, 0x5fe474, 1), (unique, 0x31500, 1) | inferred |
| 73 | 0x5fe468 | (register, 0x4040, 1) = copy((const, 0x1, 1)) | (register, 0x4040, 1) | (const, 0x1, 1) | inferred |
| 74 | 0x5fe470 | branch((ram, 0x5fe488, 1)) |  | (ram, 0x5fe488, 1) | inferred |
| 75 | 0x5fe470 | (unique, 0x100000f8, 4) = copy((register, 0x5120, 4)) | (unique, 0x100000f8, 4) | (register, 0x5120, 4) | inferred |
| 76 | 0x5fe480 | (unique, 0x31500, 1) = int_notequal((ram, 0xcd6b1d, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcd6b1d, 1), (const, 0x0, 1) | inferred |
| 77 | 0x5fe480 | if ((unique, 0x31500, 1)) goto (ram, 0x5fe494, 1) |  | (ram, 0x5fe494, 1), (unique, 0x31500, 1) | inferred |
| 78 | 0x5fe480 | (unique, 0x100000f4, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000f4, 4) | (register, 0x5000, 4) | inferred |
| 79 | 0x5fe484 | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 80 | 0x5fe494 | (register, 0x5100, 4) = phi((unique, 0x100000f0, 4), (unique, 0x100000f4, 4), (unique, 0x100000f8, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (unique, 0x100000f0, 4), (unique, 0x100000f4, 4), (unique, 0x100000... | inferred |
| 81 | 0x5fe494 | (ram, 0xcd6b1d, 1) = phi((ram, 0xcd6b1d, 1), (ram, 0xcd6b1d, 1), (register, 0x4040, 1), (register, 0x4040, 1)) | (ram, 0xcd6b1d, 1) | (ram, 0xcd6b1d, 1), (ram, 0xcd6b1d, 1), (register, 0x4040, 1), (reg... | inferred |
| 82 | 0x5fe49c | (register, 0x4048, 4) = trunc((register, 0x5100, 4)) | (register, 0x4048, 4) | (register, 0x5100, 4) | inferred |
| 83 | 0x5fe4a0 | (register, 0x4040, 4) = trunc((ram, 0x986998, 4)) | (register, 0x4040, 4) | (ram, 0x986998, 4) | inferred |
| 84 | 0x5fe4a4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 85 | 0x5fe4a8 | if ((register, 0x108, 1)) goto (ram, 0x5fe5c4, 1) |  | (ram, 0x5fe5c4, 1), (register, 0x108, 1) | inferred |
| 86 | 0x5fe4a8 | (unique, 0x10000100, 4) = copy((ram, 0x986994, 4)) | (unique, 0x10000100, 4) | (ram, 0x986994, 4) | inferred |
| 87 | 0x5fe4a8 | (unique, 0x10000114, 4) = copy((ram, 0x986998, 4)) | (unique, 0x10000114, 4) | (ram, 0x986998, 4) | inferred |
| 88 | 0x5fe4b4 | (ram, 0x5fa85c, 8)((const, 0x0, 1)) |  | (ram, 0x5fa85c, 8), (const, 0x0, 1) | inferred |
| 89 | 0x5fe4b4 | (ram, 0x986994, 4) = indirect((ram, 0x986994, 4), (const, 0x186, 4)) | (ram, 0x986994, 4) | (ram, 0x986994, 4), (const, 0x186, 4) | inferred |
| 90 | 0x5fe4b4 | (ram, 0x986998, 4) = indirect((ram, 0x986998, 4), (const, 0x186, 4)) | (ram, 0x986998, 4) | (ram, 0x986998, 4), (const, 0x186, 4) | inferred |
| 91 | 0x5fe4b4 | (ram, 0x986990, 1) = indirect((ram, 0x986990, 1), (const, 0x186, 4)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (const, 0x186, 4) | inferred |
| 92 | 0x5fe4b4 | (ram, 0xa76937, 1) = indirect((ram, 0xa76937, 1), (const, 0x186, 4)) | (ram, 0xa76937, 1) | (ram, 0xa76937, 1), (const, 0x186, 4) | inferred |
| 93 | 0x5fe4b4 | (ram, 0xa825a0, 4) = indirect((ram, 0xa825a0, 4), (const, 0x186, 4)) | (ram, 0xa825a0, 4) | (ram, 0xa825a0, 4), (const, 0x186, 4) | inferred |
| 94 | 0x5fe4b4 | (ram, 0xcd58b8, 4) = indirect((ram, 0xcd58b8, 4), (const, 0x186, 4)) | (ram, 0xcd58b8, 4) | (ram, 0xcd58b8, 4), (const, 0x186, 4) | inferred |
| 95 | 0x5fe4b4 | (ram, 0xcd595c, 4) = indirect((unique, 0x10000120, 4), (const, 0x186, 4)) | (ram, 0xcd595c, 4) | (unique, 0x10000120, 4), (const, 0x186, 4) | inferred |
| 96 | 0x5fe4b4 | (ram, 0xcd5960, 4) = indirect((ram, 0xcd5960, 4), (const, 0x186, 4)) | (ram, 0xcd5960, 4) | (ram, 0xcd5960, 4), (const, 0x186, 4) | inferred |
| 97 | 0x5fe4b4 | (ram, 0xcd5964, 4) = indirect((ram, 0xcd5964, 4), (const, 0x186, 4)) | (ram, 0xcd5964, 4) | (ram, 0xcd5964, 4), (const, 0x186, 4) | inferred |
| 98 | 0x5fe4b4 | (ram, 0xcd596c, 4) = indirect((ram, 0xcd596c, 4), (const, 0x186, 4)) | (ram, 0xcd596c, 4) | (ram, 0xcd596c, 4), (const, 0x186, 4) | inferred |
| 99 | 0x5fe4b4 | (ram, 0xcd5b44, 4) = indirect((ram, 0xcd5b44, 4), (const, 0x186, 4)) | (ram, 0xcd5b44, 4) | (ram, 0xcd5b44, 4), (const, 0x186, 4) | inferred |
| 100 | 0x5fe4b4 | (ram, 0xcd5b54, 4) = indirect((ram, 0xcd5b54, 4), (const, 0x186, 4)) | (ram, 0xcd5b54, 4) | (ram, 0xcd5b54, 4), (const, 0x186, 4) | inferred |
| 101 | 0x5fe4b4 | (ram, 0xcd6b1d, 1) = indirect((ram, 0xcd6b1d, 1), (const, 0x186, 4)) | (ram, 0xcd6b1d, 1) | (ram, 0xcd6b1d, 1), (const, 0x186, 4) | inferred |
| 102 | 0x5fe4b4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x186, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x186, 4) | inferred |
| 103 | 0x5fe4b4 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x186, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x186, 4) | inferred |
| 104 | 0x5fe4b4 | (unique, 0x10000120, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000120, 4) | (register, 0x5100, 4) | inferred |
| 105 | 0x5fe4cc | (register, 0x101, 1) = float_notequal((ram, 0x986998, 4), (const, 0xc2c60000, 4)) | (register, 0x101, 1) | (ram, 0x986998, 4), (const, 0xc2c60000, 4) | inferred |
| 106 | 0x5fe4d4 | (register, 0x101, 1) = float_notequal((ram, 0x986994, 4), (const, 0xc2c60000, 4)) | (register, 0x101, 1) | (ram, 0x986994, 4), (const, 0xc2c60000, 4) | inferred |
| 107 | 0x5fe4e4 | (unique, 0x2800, 1) = float_less((ram, 0x986994, 4), (register, 0x5100, 4)) | (unique, 0x2800, 1) | (ram, 0x986994, 4), (register, 0x5100, 4) | inferred |
| 108 | 0x5fe4e4 | if ((unique, 0x2800, 1)) goto (ram, 0x5fe53c, 1) |  | (ram, 0x5fe53c, 1), (unique, 0x2800, 1) | inferred |
| 109 | 0x5fe4e4 | (unique, 0x10000144, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000144, 4) | (register, 0x5100, 4) | inferred |
| 110 | 0x5fe4ec | (register, 0x100, 1) = float_less((ram, 0x986998, 4), (const, 0x40000000, 4)) | (register, 0x100, 1) | (ram, 0x986998, 4), (const, 0x40000000, 4) | inferred |
| 111 | 0x5fe4f0 | if ((register, 0x100, 1)) goto (ram, 0x5fe53c, 1) |  | (ram, 0x5fe53c, 1), (register, 0x100, 1) | inferred |
| 112 | 0x5fe4f4 | if ((unique, 0x100000cf, 1)) goto (ram, 0x5fe5b4, 1) |  | (ram, 0x5fe5b4, 1), (unique, 0x100000cf, 1) | inferred |
| 113 | 0x5fe4f4 | (unique, 0x100000cf, 1) = bool_and((register, 0x101, 1), (register, 0x101, 1)) | (unique, 0x100000cf, 1) | (register, 0x101, 1), (register, 0x101, 1) | inferred |
| 114 | 0x5fe500 | (register, 0x5060, 4) = float_add((ram, 0x986994, 4), (const, 0x42200000, 4)) | (register, 0x5060, 4) | (ram, 0x986994, 4), (const, 0x42200000, 4) | inferred |
| 115 | 0x5fe504 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (register, 0x5100, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5100, 4) | inferred |
| 116 | 0x5fe508 | if ((register, 0x100, 1)) goto (ram, 0x5fe588, 1) |  | (ram, 0x5fe588, 1), (register, 0x100, 1) | inferred |
| 117 | 0x5fe508 | (unique, 0x10000134, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000134, 4) | (register, 0x5100, 4) | inferred |
| 118 | 0x5fe514 | (register, 0x5020, 4) = float_add((ram, 0x986994, 4), (const, 0xc2200000, 4)) | (register, 0x5020, 4) | (ram, 0x986994, 4), (const, 0xc2200000, 4) | inferred |
| 119 | 0x5fe51c | (unique, 0x2800, 1) = float_less((register, 0x5100, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (register, 0x5100, 4), (register, 0x5020, 4) | inferred |
| 120 | 0x5fe51c | if ((unique, 0x2800, 1)) goto (ram, 0x5fe588, 1) |  | (ram, 0x5fe588, 1), (unique, 0x2800, 1) | inferred |
| 121 | 0x5fe520 | (register, 0x100, 1) = float_less((register, 0x5100, 4), (const, 0x40000000, 4)) | (register, 0x100, 1) | (register, 0x5100, 4), (const, 0x40000000, 4) | inferred |
| 122 | 0x5fe524 | if ((register, 0x100, 1)) goto (ram, 0x5fe5b4, 1) |  | (ram, 0x5fe5b4, 1), (register, 0x100, 1) | inferred |
| 123 | 0x5fe524 | (unique, 0x1000013c, 4) = copy((ram, 0x986994, 4)) | (unique, 0x1000013c, 4) | (ram, 0x986994, 4) | inferred |
| 124 | 0x5fe53c | if ((unique, 0x100000d3, 1)) goto (ram, 0x5fe604, 1) |  | (ram, 0x5fe604, 1), (unique, 0x100000d3, 1) | inferred |
| 125 | 0x5fe53c | (unique, 0x100000d3, 1) = bool_and((register, 0x101, 1), (register, 0x101, 1)) | (unique, 0x100000d3, 1) | (register, 0x101, 1), (register, 0x101, 1) | inferred |
| 126 | 0x5fe548 | (register, 0x5040, 4) = float_add((ram, 0x986994, 4), (const, 0x42200000, 4)) | (register, 0x5040, 4) | (ram, 0x986994, 4), (const, 0x42200000, 4) | inferred |
| 127 | 0x5fe54c | (register, 0x100, 1) = float_less((register, 0x5040, 4), (register, 0x5100, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5100, 4) | inferred |
| 128 | 0x5fe550 | if ((register, 0x100, 1)) goto (ram, 0x5fe5d8, 1) |  | (ram, 0x5fe5d8, 1), (register, 0x100, 1) | inferred |
| 129 | 0x5fe550 | (unique, 0x10000124, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000124, 4) | (register, 0x5100, 4) | inferred |
| 130 | 0x5fe55c | (register, 0x5020, 4) = float_add((ram, 0x986994, 4), (const, 0xc2200000, 4)) | (register, 0x5020, 4) | (ram, 0x986994, 4), (const, 0xc2200000, 4) | inferred |
| 131 | 0x5fe564 | (unique, 0x2800, 1) = float_less((register, 0x5100, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (register, 0x5100, 4), (register, 0x5020, 4) | inferred |
| 132 | 0x5fe564 | if ((unique, 0x2800, 1)) goto (ram, 0x5fe5d8, 1) |  | (ram, 0x5fe5d8, 1), (unique, 0x2800, 1) | inferred |
| 133 | 0x5fe56c | (register, 0x100, 1) = float_less((ram, 0x986998, 4), (const, 0x40000000, 4)) | (register, 0x100, 1) | (ram, 0x986998, 4), (const, 0x40000000, 4) | inferred |
| 134 | 0x5fe570 | if ((register, 0x100, 1)) goto (ram, 0x5fe604, 1) |  | (ram, 0x5fe604, 1), (register, 0x100, 1) | inferred |
| 135 | 0x5fe570 | (unique, 0x1000012c, 4) = copy((ram, 0x986994, 4)) | (unique, 0x1000012c, 4) | (ram, 0x986994, 4) | inferred |
| 136 | 0x5fe598 | (unique, 0x100000e6, 1) = int_notequal((ram, 0x986990, 1), (const, 0x0, 1)) | (unique, 0x100000e6, 1) | (ram, 0x986990, 1), (const, 0x0, 1) | inferred |
| 137 | 0x5fe598 | if ((unique, 0x100000e6, 1)) goto (ram, 0x5fe5b4, 1) |  | (ram, 0x5fe5b4, 1), (unique, 0x100000e6, 1) | inferred |
| 138 | 0x5fe598 | (unique, 0x10000140, 4) = phi((unique, 0x10000134, 4), (unique, 0x10000134, 4), (unique, 0x1000013c, 4)) | (unique, 0x10000140, 4) | (unique, 0x10000134, 4), (unique, 0x10000134, 4), (unique, 0x100001... | inferred |
| 139 | 0x5fe598 | (unique, 0x100000e7, 4) = copy((unique, 0x10000140, 4)) | (unique, 0x100000e7, 4) | (unique, 0x10000140, 4) | inferred |
| 140 | 0x5fe5ac | (ram, 0x330ab0, 8)((const, 0x0, 1), (const, 0x40, 2), (register, 0x5100, 4), (const, 0x447a0000, 4)) |  | (ram, 0x330ab0, 8), (const, 0x0, 1), (const, 0x40, 2), (register, 0... | inferred |
| 141 | 0x5fe5ac | (ram, 0x986994, 4) = indirect((unique, 0x100000e7, 4), (const, 0x248, 4)) | (ram, 0x986994, 4) | (unique, 0x100000e7, 4), (const, 0x248, 4) | inferred |
| 142 | 0x5fe5ac | (ram, 0x986998, 4) = indirect((ram, 0x986998, 4), (const, 0x248, 4)) | (ram, 0x986998, 4) | (ram, 0x986998, 4), (const, 0x248, 4) | inferred |
| 143 | 0x5fe5ac | (ram, 0x986990, 1) = indirect((ram, 0x986990, 1), (const, 0x248, 4)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (const, 0x248, 4) | inferred |
| 144 | 0x5fe5ac | (ram, 0xa76937, 1) = indirect((ram, 0xa76937, 1), (const, 0x248, 4)) | (ram, 0xa76937, 1) | (ram, 0xa76937, 1), (const, 0x248, 4) | inferred |
| 145 | 0x5fe5ac | (ram, 0xa825a0, 4) = indirect((ram, 0xa825a0, 4), (const, 0x248, 4)) | (ram, 0xa825a0, 4) | (ram, 0xa825a0, 4), (const, 0x248, 4) | inferred |
| 146 | 0x5fe5ac | (ram, 0xcd58b8, 4) = indirect((ram, 0xcd58b8, 4), (const, 0x248, 4)) | (ram, 0xcd58b8, 4) | (ram, 0xcd58b8, 4), (const, 0x248, 4) | inferred |
| 147 | 0x5fe5ac | (ram, 0xcd595c, 4) = indirect((ram, 0xcd595c, 4), (const, 0x248, 4)) | (ram, 0xcd595c, 4) | (ram, 0xcd595c, 4), (const, 0x248, 4) | inferred |
| 148 | 0x5fe5ac | (ram, 0xcd5960, 4) = indirect((ram, 0xcd5960, 4), (const, 0x248, 4)) | (ram, 0xcd5960, 4) | (ram, 0xcd5960, 4), (const, 0x248, 4) | inferred |
| 149 | 0x5fe5ac | (ram, 0xcd5964, 4) = indirect((ram, 0xcd5964, 4), (const, 0x248, 4)) | (ram, 0xcd5964, 4) | (ram, 0xcd5964, 4), (const, 0x248, 4) | inferred |
| 150 | 0x5fe5ac | (ram, 0xcd596c, 4) = indirect((ram, 0xcd596c, 4), (const, 0x248, 4)) | (ram, 0xcd596c, 4) | (ram, 0xcd596c, 4), (const, 0x248, 4) | inferred |
| 151 | 0x5fe5ac | (ram, 0xcd5b44, 4) = indirect((ram, 0xcd5b44, 4), (const, 0x248, 4)) | (ram, 0xcd5b44, 4) | (ram, 0xcd5b44, 4), (const, 0x248, 4) | inferred |
| 152 | 0x5fe5ac | (ram, 0xcd5b54, 4) = indirect((ram, 0xcd5b54, 4), (const, 0x248, 4)) | (ram, 0xcd5b54, 4) | (ram, 0xcd5b54, 4), (const, 0x248, 4) | inferred |
| 153 | 0x5fe5ac | (ram, 0xcd6b1d, 1) = indirect((ram, 0xcd6b1d, 1), (const, 0x248, 4)) | (ram, 0xcd6b1d, 1) | (ram, 0xcd6b1d, 1), (const, 0x248, 4) | inferred |
| 154 | 0x5fe5ac | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x248, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x248, 4) | inferred |
| 155 | 0x5fe5ac | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x248, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x248, 4) | inferred |
| 156 | 0x5fe5b4 | (register, 0x5000, 4) = phi((ram, 0x986998, 4), (ram, 0x986998, 4), (ram, 0x986998, 4), (ram, 0x986998, 4)) | (register, 0x5000, 4) | (ram, 0x986998, 4), (ram, 0x986998, 4), (ram, 0x986998, 4), (ram, 0... | inferred |
| 157 | 0x5fe5b4 | (ram, 0x986994, 4) = phi((ram, 0x986994, 4), (ram, 0x986994, 4), (ram, 0x986994, 4), (unique, 0x100000e7, 4)) | (ram, 0x986994, 4) | (ram, 0x986994, 4), (ram, 0x986994, 4), (ram, 0x986994, 4), (unique... | inferred |
| 158 | 0x5fe5b4 | (ram, 0x986990, 1) = phi((ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0... | inferred |
| 159 | 0x5fe5b4 | (ram, 0xa76937, 1) = phi((ram, 0xa76937, 1), (ram, 0xa76937, 1), (ram, 0xa76937, 1), (ram, 0xa76937, 1)) | (ram, 0xa76937, 1) | (ram, 0xa76937, 1), (ram, 0xa76937, 1), (ram, 0xa76937, 1), (ram, 0... | inferred |
| 160 | 0x5fe5b4 | (ram, 0xa825a0, 4) = phi((ram, 0xa825a0, 4), (ram, 0xa825a0, 4), (ram, 0xa825a0, 4), (ram, 0xa825a0, 4)) | (ram, 0xa825a0, 4) | (ram, 0xa825a0, 4), (ram, 0xa825a0, 4), (ram, 0xa825a0, 4), (ram, 0... | inferred |
| 161 | 0x5fe5b4 | (ram, 0xcd58b8, 4) = phi((ram, 0xcd58b8, 4), (ram, 0xcd58b8, 4), (ram, 0xcd58b8, 4), (ram, 0xcd58b8, 4)) | (ram, 0xcd58b8, 4) | (ram, 0xcd58b8, 4), (ram, 0xcd58b8, 4), (ram, 0xcd58b8, 4), (ram, 0... | inferred |
| 162 | 0x5fe5b4 | (ram, 0xcd595c, 4) = phi((ram, 0xcd595c, 4), (ram, 0xcd595c, 4), (ram, 0xcd595c, 4), (ram, 0xcd595c, 4)) | (ram, 0xcd595c, 4) | (ram, 0xcd595c, 4), (ram, 0xcd595c, 4), (ram, 0xcd595c, 4), (ram, 0... | inferred |
| 163 | 0x5fe5b4 | (ram, 0xcd5960, 4) = phi((ram, 0xcd5960, 4), (ram, 0xcd5960, 4), (ram, 0xcd5960, 4), (ram, 0xcd5960, 4)) | (ram, 0xcd5960, 4) | (ram, 0xcd5960, 4), (ram, 0xcd5960, 4), (ram, 0xcd5960, 4), (ram, 0... | inferred |
| 164 | 0x5fe5b4 | (ram, 0xcd5964, 4) = phi((ram, 0xcd5964, 4), (ram, 0xcd5964, 4), (ram, 0xcd5964, 4), (ram, 0xcd5964, 4)) | (ram, 0xcd5964, 4) | (ram, 0xcd5964, 4), (ram, 0xcd5964, 4), (ram, 0xcd5964, 4), (ram, 0... | inferred |
| 165 | 0x5fe5b4 | (ram, 0xcd596c, 4) = phi((ram, 0xcd596c, 4), (ram, 0xcd596c, 4), (ram, 0xcd596c, 4), (ram, 0xcd596c, 4)) | (ram, 0xcd596c, 4) | (ram, 0xcd596c, 4), (ram, 0xcd596c, 4), (ram, 0xcd596c, 4), (ram, 0... | inferred |
| 166 | 0x5fe5b4 | (ram, 0xcd5b44, 4) = phi((ram, 0xcd5b44, 4), (ram, 0xcd5b44, 4), (ram, 0xcd5b44, 4), (ram, 0xcd5b44, 4)) | (ram, 0xcd5b44, 4) | (ram, 0xcd5b44, 4), (ram, 0xcd5b44, 4), (ram, 0xcd5b44, 4), (ram, 0... | inferred |
| 167 | 0x5fe5b4 | (ram, 0xcd5b54, 4) = phi((ram, 0xcd5b54, 4), (ram, 0xcd5b54, 4), (ram, 0xcd5b54, 4), (ram, 0xcd5b54, 4)) | (ram, 0xcd5b54, 4) | (ram, 0xcd5b54, 4), (ram, 0xcd5b54, 4), (ram, 0xcd5b54, 4), (ram, 0... | inferred |
| 168 | 0x5fe5b4 | (ram, 0xcd6b1d, 1) = phi((ram, 0xcd6b1d, 1), (ram, 0xcd6b1d, 1), (ram, 0xcd6b1d, 1), (ram, 0xcd6b1d, 1)) | (ram, 0xcd6b1d, 1) | (ram, 0xcd6b1d, 1), (ram, 0xcd6b1d, 1), (ram, 0xcd6b1d, 1), (ram, 0... | inferred |
| 169 | 0x5fe5b4 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 170 | 0x5fe5b4 | (ram, 0xd20ed8, 1) = phi((ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0... | inferred |
| 171 | 0x5fe5b8 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5100, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 172 | 0x5fe5b8 | if ((unique, 0x2b00, 1)) goto (ram, 0x5fe5c0, 1) |  | (ram, 0x5fe5c0, 1), (unique, 0x2b00, 1) | inferred |
| 173 | 0x5fe5b8 | (unique, 0x10000118, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000118, 4) | (register, 0x5100, 4) | inferred |
| 174 | 0x5fe5c4 | (unique, 0x1000010c, 4) = phi((unique, 0x100000fc, 4), (unique, 0x10000100, 4), (unique, 0x10000144, 4), (unique, 0x10000144, 4)) | (unique, 0x1000010c, 4) | (unique, 0x100000fc, 4), (unique, 0x10000100, 4), (unique, 0x100001... | inferred |
| 175 | 0x5fe5c4 | (ram, 0x986998, 4) = phi((unique, 0x10000110, 4), (unique, 0x10000114, 4), (unique, 0x10000118, 4), (unique, 0x1000011c, 4)) | (ram, 0x986998, 4) | (unique, 0x10000110, 4), (unique, 0x10000114, 4), (unique, 0x100001... | inferred |
| 176 | 0x5fe5c4 | (ram, 0x986990, 1) = phi((ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0... | inferred |
| 177 | 0x5fe5c4 | (ram, 0xa76937, 1) = phi((ram, 0xa76937, 1), (ram, 0xa76937, 1), (ram, 0xa76937, 1), (ram, 0xa76937, 1)) | (ram, 0xa76937, 1) | (ram, 0xa76937, 1), (ram, 0xa76937, 1), (ram, 0xa76937, 1), (ram, 0... | inferred |
| 178 | 0x5fe5c4 | (ram, 0xa825a0, 4) = phi((ram, 0xa825a0, 4), (ram, 0xa825a0, 4), (ram, 0xa825a0, 4), (ram, 0xa825a0, 4)) | (ram, 0xa825a0, 4) | (ram, 0xa825a0, 4), (ram, 0xa825a0, 4), (ram, 0xa825a0, 4), (ram, 0... | inferred |
| 179 | 0x5fe5c4 | (ram, 0xcd58b8, 4) = phi((ram, 0xcd58b8, 4), (ram, 0xcd58b8, 4), (ram, 0xcd58b8, 4), (ram, 0xcd58b8, 4)) | (ram, 0xcd58b8, 4) | (ram, 0xcd58b8, 4), (ram, 0xcd58b8, 4), (ram, 0xcd58b8, 4), (ram, 0... | inferred |
| 180 | 0x5fe5c4 | (ram, 0xcd595c, 4) = phi((ram, 0xcd595c, 4), (ram, 0xcd595c, 4), (ram, 0xcd595c, 4), (ram, 0xcd595c, 4)) | (ram, 0xcd595c, 4) | (ram, 0xcd595c, 4), (ram, 0xcd595c, 4), (ram, 0xcd595c, 4), (ram, 0... | inferred |
| 181 | 0x5fe5c4 | (ram, 0xcd5960, 4) = phi((ram, 0xcd5960, 4), (ram, 0xcd5960, 4), (ram, 0xcd5960, 4), (ram, 0xcd5960, 4)) | (ram, 0xcd5960, 4) | (ram, 0xcd5960, 4), (ram, 0xcd5960, 4), (ram, 0xcd5960, 4), (ram, 0... | inferred |
| 182 | 0x5fe5c4 | (ram, 0xcd5964, 4) = phi((ram, 0xcd5964, 4), (ram, 0xcd5964, 4), (ram, 0xcd5964, 4), (ram, 0xcd5964, 4)) | (ram, 0xcd5964, 4) | (ram, 0xcd5964, 4), (ram, 0xcd5964, 4), (ram, 0xcd5964, 4), (ram, 0... | inferred |
| 183 | 0x5fe5c4 | (ram, 0xcd596c, 4) = phi((ram, 0xcd596c, 4), (ram, 0xcd596c, 4), (ram, 0xcd596c, 4), (ram, 0xcd596c, 4)) | (ram, 0xcd596c, 4) | (ram, 0xcd596c, 4), (ram, 0xcd596c, 4), (ram, 0xcd596c, 4), (ram, 0... | inferred |
| 184 | 0x5fe5c4 | (ram, 0xcd5b44, 4) = phi((ram, 0xcd5b44, 4), (ram, 0xcd5b44, 4), (ram, 0xcd5b44, 4), (ram, 0xcd5b44, 4)) | (ram, 0xcd5b44, 4) | (ram, 0xcd5b44, 4), (ram, 0xcd5b44, 4), (ram, 0xcd5b44, 4), (ram, 0... | inferred |
| 185 | 0x5fe5c4 | (ram, 0xcd5b54, 4) = phi((ram, 0xcd5b54, 4), (ram, 0xcd5b54, 4), (ram, 0xcd5b54, 4), (ram, 0xcd5b54, 4)) | (ram, 0xcd5b54, 4) | (ram, 0xcd5b54, 4), (ram, 0xcd5b54, 4), (ram, 0xcd5b54, 4), (ram, 0... | inferred |
| 186 | 0x5fe5c4 | (ram, 0xcd6b1d, 1) = phi((ram, 0xcd6b1d, 1), (ram, 0xcd6b1d, 1), (ram, 0xcd6b1d, 1), (ram, 0xcd6b1d, 1)) | (ram, 0xcd6b1d, 1) | (ram, 0xcd6b1d, 1), (ram, 0xcd6b1d, 1), (ram, 0xcd6b1d, 1), (ram, 0... | inferred |
| 187 | 0x5fe5c4 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 188 | 0x5fe5c4 | (ram, 0xd20ed8, 1) = phi((ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0... | inferred |
| 189 | 0x5fe5c4 | (ram, 0x986994, 4) = copy((unique, 0x1000010c, 4)) | (ram, 0x986994, 4) | (unique, 0x1000010c, 4) | inferred |
| 190 | 0x5fe5d4 | return  |  | (const, 0x0, 8) | inferred |
| 191 | 0x5fe5d4 | (ram, 0x986994, 4) = copy((ram, 0x986994, 4)) | (ram, 0x986994, 4) | (ram, 0x986994, 4) | inferred |
| 192 | 0x5fe5d4 | (ram, 0x986998, 4) = copy((ram, 0x986998, 4)) | (ram, 0x986998, 4) | (ram, 0x986998, 4) | inferred |
| 193 | 0x5fe5d4 | (ram, 0x986990, 1) = copy((ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1) | inferred |
| 194 | 0x5fe5d4 | (ram, 0xa76937, 1) = copy((ram, 0xa76937, 1)) | (ram, 0xa76937, 1) | (ram, 0xa76937, 1) | inferred |
| 195 | 0x5fe5d4 | (ram, 0xa825a0, 4) = copy((ram, 0xa825a0, 4)) | (ram, 0xa825a0, 4) | (ram, 0xa825a0, 4) | inferred |
| 196 | 0x5fe5d4 | (ram, 0xcd58b8, 4) = copy((ram, 0xcd58b8, 4)) | (ram, 0xcd58b8, 4) | (ram, 0xcd58b8, 4) | inferred |
| 197 | 0x5fe5d4 | (ram, 0xcd595c, 4) = copy((ram, 0xcd595c, 4)) | (ram, 0xcd595c, 4) | (ram, 0xcd595c, 4) | inferred |
| 198 | 0x5fe5d4 | (ram, 0xcd5960, 4) = copy((ram, 0xcd5960, 4)) | (ram, 0xcd5960, 4) | (ram, 0xcd5960, 4) | inferred |
| 199 | 0x5fe5d4 | (ram, 0xcd5964, 4) = copy((ram, 0xcd5964, 4)) | (ram, 0xcd5964, 4) | (ram, 0xcd5964, 4) | inferred |
| 200 | 0x5fe5d4 | (ram, 0xcd596c, 4) = copy((ram, 0xcd596c, 4)) | (ram, 0xcd596c, 4) | (ram, 0xcd596c, 4) | inferred |
| 201 | 0x5fe5d4 | (ram, 0xcd5b44, 4) = copy((ram, 0xcd5b44, 4)) | (ram, 0xcd5b44, 4) | (ram, 0xcd5b44, 4) | inferred |
| 202 | 0x5fe5d4 | (ram, 0xcd5b54, 4) = copy((ram, 0xcd5b54, 4)) | (ram, 0xcd5b54, 4) | (ram, 0xcd5b54, 4) | inferred |
| 203 | 0x5fe5d4 | (ram, 0xcd6b1d, 1) = copy((ram, 0xcd6b1d, 1)) | (ram, 0xcd6b1d, 1) | (ram, 0xcd6b1d, 1) | inferred |
| 204 | 0x5fe5d4 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 205 | 0x5fe5d4 | (ram, 0xd20ed8, 1) = copy((ram, 0xd20ed8, 1)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1) | inferred |
| 206 | 0x5fe5d4 | (ram, 0x986994, 4) = copy((ram, 0x986994, 4)) | (ram, 0x986994, 4) | (ram, 0x986994, 4) | inferred |
| 207 | 0x5fe5d4 | (ram, 0x986998, 4) = copy((register, 0x5100, 4)) | (ram, 0x986998, 4) | (register, 0x5100, 4) | inferred |
| 208 | 0x5fe5d4 | (ram, 0x986990, 1) = copy((ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1) | inferred |
| 209 | 0x5fe5d4 | (ram, 0xa76937, 1) = copy((ram, 0xa76937, 1)) | (ram, 0xa76937, 1) | (ram, 0xa76937, 1) | inferred |
| 210 | 0x5fe5d4 | (ram, 0xa825a0, 4) = copy((ram, 0xa825a0, 4)) | (ram, 0xa825a0, 4) | (ram, 0xa825a0, 4) | inferred |
| 211 | 0x5fe5d4 | (ram, 0xcd58b8, 4) = copy((ram, 0xcd58b8, 4)) | (ram, 0xcd58b8, 4) | (ram, 0xcd58b8, 4) | inferred |
| 212 | 0x5fe5d4 | (ram, 0xcd595c, 4) = copy((ram, 0xcd595c, 4)) | (ram, 0xcd595c, 4) | (ram, 0xcd595c, 4) | inferred |
| 213 | 0x5fe5d4 | (ram, 0xcd5960, 4) = copy((ram, 0xcd5960, 4)) | (ram, 0xcd5960, 4) | (ram, 0xcd5960, 4) | inferred |
| 214 | 0x5fe5d4 | (ram, 0xcd5964, 4) = copy((ram, 0xcd5964, 4)) | (ram, 0xcd5964, 4) | (ram, 0xcd5964, 4) | inferred |
| 215 | 0x5fe5d4 | (ram, 0xcd596c, 4) = copy((ram, 0xcd596c, 4)) | (ram, 0xcd596c, 4) | (ram, 0xcd596c, 4) | inferred |
| 216 | 0x5fe5d4 | (ram, 0xcd5b44, 4) = copy((ram, 0xcd5b44, 4)) | (ram, 0xcd5b44, 4) | (ram, 0xcd5b44, 4) | inferred |
| 217 | 0x5fe5d4 | (ram, 0xcd5b54, 4) = copy((ram, 0xcd5b54, 4)) | (ram, 0xcd5b54, 4) | (ram, 0xcd5b54, 4) | inferred |
| 218 | 0x5fe5d4 | (ram, 0xcd6b1d, 1) = copy((ram, 0xcd6b1d, 1)) | (ram, 0xcd6b1d, 1) | (ram, 0xcd6b1d, 1) | inferred |
| 219 | 0x5fe5d4 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 220 | 0x5fe5d4 | (ram, 0xd20ed8, 1) = copy((ram, 0xd20ed8, 1)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1) | inferred |
| 221 | 0x5fe5d4 | return  |  | (const, 0x0, 8) | inferred |
| 222 | 0x5fe5d4 | (ram, 0x986994, 4) = copy((ram, 0x986994, 4)) | (ram, 0x986994, 4) | (ram, 0x986994, 4) | inferred |
| 223 | 0x5fe5d4 | (ram, 0x986998, 4) = copy((register, 0x5100, 4)) | (ram, 0x986998, 4) | (register, 0x5100, 4) | inferred |
| 224 | 0x5fe5d4 | (ram, 0x986990, 1) = copy((ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1) | inferred |
| 225 | 0x5fe5d4 | (ram, 0xa76937, 1) = copy((ram, 0xa76937, 1)) | (ram, 0xa76937, 1) | (ram, 0xa76937, 1) | inferred |
| 226 | 0x5fe5d4 | (ram, 0xa825a0, 4) = copy((ram, 0xa825a0, 4)) | (ram, 0xa825a0, 4) | (ram, 0xa825a0, 4) | inferred |
| 227 | 0x5fe5d4 | (ram, 0xcd58b8, 4) = copy((ram, 0xcd58b8, 4)) | (ram, 0xcd58b8, 4) | (ram, 0xcd58b8, 4) | inferred |
| 228 | 0x5fe5d4 | (ram, 0xcd595c, 4) = copy((ram, 0xcd595c, 4)) | (ram, 0xcd595c, 4) | (ram, 0xcd595c, 4) | inferred |
| 229 | 0x5fe5d4 | (ram, 0xcd5960, 4) = copy((ram, 0xcd5960, 4)) | (ram, 0xcd5960, 4) | (ram, 0xcd5960, 4) | inferred |
| 230 | 0x5fe5d4 | (ram, 0xcd5964, 4) = copy((ram, 0xcd5964, 4)) | (ram, 0xcd5964, 4) | (ram, 0xcd5964, 4) | inferred |
| 231 | 0x5fe5d4 | (ram, 0xcd596c, 4) = copy((ram, 0xcd596c, 4)) | (ram, 0xcd596c, 4) | (ram, 0xcd596c, 4) | inferred |
| 232 | 0x5fe5d4 | (ram, 0xcd5b44, 4) = copy((ram, 0xcd5b44, 4)) | (ram, 0xcd5b44, 4) | (ram, 0xcd5b44, 4) | inferred |
| 233 | 0x5fe5d4 | (ram, 0xcd5b54, 4) = copy((ram, 0xcd5b54, 4)) | (ram, 0xcd5b54, 4) | (ram, 0xcd5b54, 4) | inferred |
| 234 | 0x5fe5d4 | (ram, 0xcd6b1d, 1) = copy((ram, 0xcd6b1d, 1)) | (ram, 0xcd6b1d, 1) | (ram, 0xcd6b1d, 1) | inferred |
| 235 | 0x5fe5d4 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 236 | 0x5fe5d4 | (ram, 0xd20ed8, 1) = copy((ram, 0xd20ed8, 1)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1) | inferred |
| 237 | 0x5fe5d4 | return  |  | (const, 0x0, 8) | inferred |
| 238 | 0x5fe5e8 | (unique, 0x100000e1, 1) = int_notequal((ram, 0x986990, 1), (const, 0x0, 1)) | (unique, 0x100000e1, 1) | (ram, 0x986990, 1), (const, 0x0, 1) | inferred |
| 239 | 0x5fe5e8 | if ((unique, 0x100000e1, 1)) goto (ram, 0x5fe604, 1) |  | (ram, 0x5fe604, 1), (unique, 0x100000e1, 1) | inferred |
| 240 | 0x5fe5e8 | (unique, 0x10000130, 4) = phi((unique, 0x10000124, 4), (unique, 0x10000124, 4), (unique, 0x1000012c, 4)) | (unique, 0x10000130, 4) | (unique, 0x10000124, 4), (unique, 0x10000124, 4), (unique, 0x100001... | inferred |
| 241 | 0x5fe5e8 | (unique, 0x100000e2, 4) = copy((unique, 0x10000130, 4)) | (unique, 0x100000e2, 4) | (unique, 0x10000130, 4) | inferred |
| 242 | 0x5fe5fc | (ram, 0x330ab0, 8)((const, 0x1, 1), (const, 0x40, 2), (register, 0x5100, 4), (const, 0x447a0000, 4)) |  | (ram, 0x330ab0, 8), (const, 0x1, 1), (const, 0x40, 2), (register, 0... | inferred |
| 243 | 0x5fe5fc | (ram, 0x986994, 4) = indirect((unique, 0x100000e2, 4), (const, 0x2c5, 4)) | (ram, 0x986994, 4) | (unique, 0x100000e2, 4), (const, 0x2c5, 4) | inferred |
| 244 | 0x5fe5fc | (ram, 0x986998, 4) = indirect((ram, 0x986998, 4), (const, 0x2c5, 4)) | (ram, 0x986998, 4) | (ram, 0x986998, 4), (const, 0x2c5, 4) | inferred |
| 245 | 0x5fe5fc | (ram, 0x986990, 1) = indirect((ram, 0x986990, 1), (const, 0x2c5, 4)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (const, 0x2c5, 4) | inferred |
| 246 | 0x5fe5fc | (ram, 0xa76937, 1) = indirect((ram, 0xa76937, 1), (const, 0x2c5, 4)) | (ram, 0xa76937, 1) | (ram, 0xa76937, 1), (const, 0x2c5, 4) | inferred |
| 247 | 0x5fe5fc | (ram, 0xa825a0, 4) = indirect((ram, 0xa825a0, 4), (const, 0x2c5, 4)) | (ram, 0xa825a0, 4) | (ram, 0xa825a0, 4), (const, 0x2c5, 4) | inferred |
| 248 | 0x5fe5fc | (ram, 0xcd58b8, 4) = indirect((ram, 0xcd58b8, 4), (const, 0x2c5, 4)) | (ram, 0xcd58b8, 4) | (ram, 0xcd58b8, 4), (const, 0x2c5, 4) | inferred |
| 249 | 0x5fe5fc | (ram, 0xcd595c, 4) = indirect((ram, 0xcd595c, 4), (const, 0x2c5, 4)) | (ram, 0xcd595c, 4) | (ram, 0xcd595c, 4), (const, 0x2c5, 4) | inferred |
| 250 | 0x5fe5fc | (ram, 0xcd5960, 4) = indirect((ram, 0xcd5960, 4), (const, 0x2c5, 4)) | (ram, 0xcd5960, 4) | (ram, 0xcd5960, 4), (const, 0x2c5, 4) | inferred |
| 251 | 0x5fe5fc | (ram, 0xcd5964, 4) = indirect((ram, 0xcd5964, 4), (const, 0x2c5, 4)) | (ram, 0xcd5964, 4) | (ram, 0xcd5964, 4), (const, 0x2c5, 4) | inferred |
| 252 | 0x5fe5fc | (ram, 0xcd596c, 4) = indirect((ram, 0xcd596c, 4), (const, 0x2c5, 4)) | (ram, 0xcd596c, 4) | (ram, 0xcd596c, 4), (const, 0x2c5, 4) | inferred |
| 253 | 0x5fe5fc | (ram, 0xcd5b44, 4) = indirect((ram, 0xcd5b44, 4), (const, 0x2c5, 4)) | (ram, 0xcd5b44, 4) | (ram, 0xcd5b44, 4), (const, 0x2c5, 4) | inferred |
| 254 | 0x5fe5fc | (ram, 0xcd5b54, 4) = indirect((ram, 0xcd5b54, 4), (const, 0x2c5, 4)) | (ram, 0xcd5b54, 4) | (ram, 0xcd5b54, 4), (const, 0x2c5, 4) | inferred |
| 255 | 0x5fe5fc | (ram, 0xcd6b1d, 1) = indirect((ram, 0xcd6b1d, 1), (const, 0x2c5, 4)) | (ram, 0xcd6b1d, 1) | (ram, 0xcd6b1d, 1), (const, 0x2c5, 4) | inferred |
| 256 | 0x5fe5fc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x2c5, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x2c5, 4) | inferred |
| 257 | 0x5fe5fc | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x2c5, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x2c5, 4) | inferred |
| 258 | 0x5fe604 | (register, 0x5000, 4) = phi((ram, 0x986998, 4), (ram, 0x986998, 4), (ram, 0x986998, 4), (ram, 0x986998, 4)) | (register, 0x5000, 4) | (ram, 0x986998, 4), (ram, 0x986998, 4), (ram, 0x986998, 4), (ram, 0... | inferred |
| 259 | 0x5fe604 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 260 | 0x5fe604 | (ram, 0x986994, 4) = phi((ram, 0x986994, 4), (ram, 0x986994, 4), (ram, 0x986994, 4), (unique, 0x100000e2, 4)) | (ram, 0x986994, 4) | (ram, 0x986994, 4), (ram, 0x986994, 4), (ram, 0x986994, 4), (unique... | inferred |
| 261 | 0x5fe604 | (ram, 0x986990, 1) = phi((ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0... | inferred |
| 262 | 0x5fe604 | (ram, 0xa76937, 1) = phi((ram, 0xa76937, 1), (ram, 0xa76937, 1), (ram, 0xa76937, 1), (ram, 0xa76937, 1)) | (ram, 0xa76937, 1) | (ram, 0xa76937, 1), (ram, 0xa76937, 1), (ram, 0xa76937, 1), (ram, 0... | inferred |
| 263 | 0x5fe604 | (ram, 0xa825a0, 4) = phi((ram, 0xa825a0, 4), (ram, 0xa825a0, 4), (ram, 0xa825a0, 4), (ram, 0xa825a0, 4)) | (ram, 0xa825a0, 4) | (ram, 0xa825a0, 4), (ram, 0xa825a0, 4), (ram, 0xa825a0, 4), (ram, 0... | inferred |
| 264 | 0x5fe604 | (ram, 0xcd58b8, 4) = phi((ram, 0xcd58b8, 4), (ram, 0xcd58b8, 4), (ram, 0xcd58b8, 4), (ram, 0xcd58b8, 4)) | (ram, 0xcd58b8, 4) | (ram, 0xcd58b8, 4), (ram, 0xcd58b8, 4), (ram, 0xcd58b8, 4), (ram, 0... | inferred |
| 265 | 0x5fe604 | (ram, 0xcd595c, 4) = phi((ram, 0xcd595c, 4), (ram, 0xcd595c, 4), (ram, 0xcd595c, 4), (ram, 0xcd595c, 4)) | (ram, 0xcd595c, 4) | (ram, 0xcd595c, 4), (ram, 0xcd595c, 4), (ram, 0xcd595c, 4), (ram, 0... | inferred |
| 266 | 0x5fe604 | (ram, 0xcd5960, 4) = phi((ram, 0xcd5960, 4), (ram, 0xcd5960, 4), (ram, 0xcd5960, 4), (ram, 0xcd5960, 4)) | (ram, 0xcd5960, 4) | (ram, 0xcd5960, 4), (ram, 0xcd5960, 4), (ram, 0xcd5960, 4), (ram, 0... | inferred |
| 267 | 0x5fe604 | (ram, 0xcd5964, 4) = phi((ram, 0xcd5964, 4), (ram, 0xcd5964, 4), (ram, 0xcd5964, 4), (ram, 0xcd5964, 4)) | (ram, 0xcd5964, 4) | (ram, 0xcd5964, 4), (ram, 0xcd5964, 4), (ram, 0xcd5964, 4), (ram, 0... | inferred |
| 268 | 0x5fe604 | (ram, 0xcd596c, 4) = phi((ram, 0xcd596c, 4), (ram, 0xcd596c, 4), (ram, 0xcd596c, 4), (ram, 0xcd596c, 4)) | (ram, 0xcd596c, 4) | (ram, 0xcd596c, 4), (ram, 0xcd596c, 4), (ram, 0xcd596c, 4), (ram, 0... | inferred |
| 269 | 0x5fe604 | (ram, 0xcd5b44, 4) = phi((ram, 0xcd5b44, 4), (ram, 0xcd5b44, 4), (ram, 0xcd5b44, 4), (ram, 0xcd5b44, 4)) | (ram, 0xcd5b44, 4) | (ram, 0xcd5b44, 4), (ram, 0xcd5b44, 4), (ram, 0xcd5b44, 4), (ram, 0... | inferred |
| 270 | 0x5fe604 | (ram, 0xcd5b54, 4) = phi((ram, 0xcd5b54, 4), (ram, 0xcd5b54, 4), (ram, 0xcd5b54, 4), (ram, 0xcd5b54, 4)) | (ram, 0xcd5b54, 4) | (ram, 0xcd5b54, 4), (ram, 0xcd5b54, 4), (ram, 0xcd5b54, 4), (ram, 0... | inferred |
| 271 | 0x5fe604 | (ram, 0xcd6b1d, 1) = phi((ram, 0xcd6b1d, 1), (ram, 0xcd6b1d, 1), (ram, 0xcd6b1d, 1), (ram, 0xcd6b1d, 1)) | (ram, 0xcd6b1d, 1) | (ram, 0xcd6b1d, 1), (ram, 0xcd6b1d, 1), (ram, 0xcd6b1d, 1), (ram, 0... | inferred |
| 272 | 0x5fe604 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 273 | 0x5fe604 | (ram, 0xd20ed8, 1) = phi((ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0... | inferred |
| 274 | 0x5fe608 | if ((register, 0x100, 1)) goto (ram, 0x5fe5bc, 1) |  | (ram, 0x5fe5bc, 1), (register, 0x100, 1) | inferred |
| 275 | 0x5fe608 | (unique, 0x1000011c, 4) = copy((register, 0x5100, 4)) | (unique, 0x1000011c, 4) | (register, 0x5100, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x5fe304\n0x5fe31c"]
    BB1["Block 1\n0x5fe320\n0x5fe340"]
    BB2["Block 2\n0x5fe344\n0x5fe3cc"]
    BB3["Block 3\n0x5fe3cc\n0x5fe3cc"]
    BB4["Block 4\n0x5fe3d0\n0x5fe3e0"]
    BB5["Block 5\n0x5fe3e0\n0x5fe3e0"]
    BB6["Block 6\n0x5fe3e4\n0x5fe454"]
    BB7["Block 7\n0x5fe458\n0x5fe464"]
    BB8["Block 8\n0x5fe474\n0x5fe480"]
    BB9["Block 9\n0x5fe484\n0x5fe484"]
    BB10["Block 10\n0x5fe468\n0x5fe470"]
    BB11["Block 11\n0x5fe494\n0x5fe4a8"]
    BB12["Block 12\n0x5fe4ac\n0x5fe4e4"]
    BB13["Block 13\n0x5fe4e8\n0x5fe4f0"]
    BB14["Block 14\n0x5fe53c\n0x5fe53c"]
    BB15["Block 15\n0x5fe540\n0x5fe550"]
    BB16["Block 16\n0x5fe554\n0x5fe564"]
    BB17["Block 17\n0x5fe568\n0x5fe570"]
    BB18["Block 18\n0x5fe5e8\n0x5fe5e8"]
    BB19["Block 19\n0x5fe5ec\n0x5fe600"]
    BB20["Block 20\n0x5fe604\n0x5fe608"]
    BB21["Block 21\n0x5fe5c4\n0x5fe5d4"]
    BB22["Block 22\n0x5fe4f4\n0x5fe4f4"]
    BB23["Block 23\n0x5fe4f8\n0x5fe508"]
    BB24["Block 24\n0x5fe50c\n0x5fe51c"]
    BB25["Block 25\n0x5fe520\n0x5fe524"]
    BB26["Block 26\n0x5fe598\n0x5fe598"]
    BB27["Block 27\n0x5fe59c\n0x5fe5b0"]
    BB28["Block 28\n0x5fe5b4\n0x5fe5b8"]
    BB29["Block 29\n0x5fe5c4\n0x5fe5d4"]
    BB30["Block 30\n0x5fe5c4\n0x5fe5d4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB30
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB30
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB22
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB20
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB30
    BB20 -->|"branch true"| BB30
    BB22 -->|"branch false"| BB28
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB26
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fe304 | 0x5fe31c | 0 | 2 |
| 1 | 0x5fe320 | 0x5fe340 | 1 | 1 |
| 2 | 0x5fe344 | 0x5fe3cc | 1 | 2 |
| 3 | 0x5fe3cc | 0x5fe3cc | 1 | 1 |
| 4 | 0x5fe3d0 | 0x5fe3e0 | 2 | 2 |
| 5 | 0x5fe3e0 | 0x5fe3e0 | 1 | 1 |
| 6 | 0x5fe3e4 | 0x5fe454 | 2 | 2 |
| 7 | 0x5fe458 | 0x5fe464 | 1 | 2 |
| 8 | 0x5fe474 | 0x5fe480 | 1 | 2 |
| 9 | 0x5fe484 | 0x5fe484 | 1 | 1 |
| 10 | 0x5fe468 | 0x5fe470 | 1 | 1 |
| 11 | 0x5fe494 | 0x5fe4a8 | 4 | 2 |
| 12 | 0x5fe4ac | 0x5fe4e4 | 1 | 2 |
| 13 | 0x5fe4e8 | 0x5fe4f0 | 1 | 2 |
| 14 | 0x5fe53c | 0x5fe53c | 2 | 2 |
| 15 | 0x5fe540 | 0x5fe550 | 1 | 2 |
| 16 | 0x5fe554 | 0x5fe564 | 1 | 2 |
| 17 | 0x5fe568 | 0x5fe570 | 1 | 2 |
| 18 | 0x5fe5e8 | 0x5fe5e8 | 3 | 2 |
| 19 | 0x5fe5ec | 0x5fe600 | 1 | 1 |
| 20 | 0x5fe604 | 0x5fe608 | 4 | 2 |
| 21 | 0x5fe5c4 | 0x5fe5d4 | 1 | 0 |
| 22 | 0x5fe4f4 | 0x5fe4f4 | 1 | 2 |
| 23 | 0x5fe4f8 | 0x5fe508 | 1 | 2 |
| 24 | 0x5fe50c | 0x5fe51c | 1 | 2 |
| 25 | 0x5fe520 | 0x5fe524 | 1 | 2 |
| 26 | 0x5fe598 | 0x5fe598 | 3 | 2 |
| 27 | 0x5fe59c | 0x5fe5b0 | 1 | 1 |
| 28 | 0x5fe5b4 | 0x5fe5b8 | 4 | 2 |
| 29 | 0x5fe5c4 | 0x5fe5d4 | 1 | 0 |
| 30 | 0x5fe5c4 | 0x5fe5d4 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 33 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x5fe304\n0x5fe31f"]
    BB1["Block 1\n0x5fe320\n0x5fe343"]
    BB2["Block 2\n0x5fe344\n0x5fe457"]
    BB3["Block 3\n0x5fe458\n0x5fe467"]
    BB4["Block 4\n0x5fe468\n0x5fe473"]
    BB5["Block 5\n0x5fe474\n0x5fe483"]
    BB6["Block 6\n0x5fe484\n0x5fe487"]
    BB7["Block 7\n0x5fe488\n0x5fe493"]
    BB8["Block 8\n0x5fe494\n0x5fe4ab"]
    BB9["Block 9\n0x5fe4ac\n0x5fe4e7"]
    BB10["Block 10\n0x5fe4e8\n0x5fe4f3"]
    BB11["Block 11\n0x5fe4f4\n0x5fe4f7"]
    BB12["Block 12\n0x5fe4f8\n0x5fe50b"]
    BB13["Block 13\n0x5fe50c\n0x5fe51f"]
    BB14["Block 14\n0x5fe520\n0x5fe527"]
    BB15["Block 15\n0x5fe528\n0x5fe537"]
    BB16["Block 16\n0x5fe538\n0x5fe53b"]
    BB17["Block 17\n0x5fe53c\n0x5fe53f"]
    BB18["Block 18\n0x5fe540\n0x5fe553"]
    BB19["Block 19\n0x5fe554\n0x5fe567"]
    BB20["Block 20\n0x5fe568\n0x5fe573"]
    BB21["Block 21\n0x5fe574\n0x5fe583"]
    BB22["Block 22\n0x5fe584\n0x5fe587"]
    BB23["Block 23\n0x5fe588\n0x5fe59b"]
    BB24["Block 24\n0x5fe59c\n0x5fe5b3"]
    BB25["Block 25\n0x5fe5b4\n0x5fe5bb"]
    BB26["Block 26\n0x5fe5bc\n0x5fe5bf"]
    BB27["Block 27\n0x5fe5c0\n0x5fe5c3"]
    BB28["Block 28\n0x5fe5c4\n0x5fe5d7"]
    BB29["Block 29\n0x5fe5d8\n0x5fe5eb"]
    BB30["Block 30\n0x5fe5ec\n0x5fe603"]
    BB31["Block 31\n0x5fe604\n0x5fe60b"]
    BB32["Block 32\n0x5fe60c\n0x5fe60f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB28
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB28
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB17
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB17
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB25
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB23
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB23
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB25
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB24
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB25
    BB17 -->|"CONDITIONAL JUMP"| BB31
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB29
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB29
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB31
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB30
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB31
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB26
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB27
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5fe304 | 0x5fe31f | 7 |
| 1 | 0x5fe320 | 0x5fe343 | 9 |
| 2 | 0x5fe344 | 0x5fe457 | 69 |
| 3 | 0x5fe458 | 0x5fe467 | 4 |
| 4 | 0x5fe468 | 0x5fe473 | 3 |
| 5 | 0x5fe474 | 0x5fe483 | 4 |
| 6 | 0x5fe484 | 0x5fe487 | 1 |
| 7 | 0x5fe488 | 0x5fe493 | 3 |
| 8 | 0x5fe494 | 0x5fe4ab | 6 |
| 9 | 0x5fe4ac | 0x5fe4e7 | 15 |
| 10 | 0x5fe4e8 | 0x5fe4f3 | 3 |
| 11 | 0x5fe4f4 | 0x5fe4f7 | 1 |
| 12 | 0x5fe4f8 | 0x5fe50b | 5 |
| 13 | 0x5fe50c | 0x5fe51f | 5 |
| 14 | 0x5fe520 | 0x5fe527 | 2 |
| 15 | 0x5fe528 | 0x5fe537 | 4 |
| 16 | 0x5fe538 | 0x5fe53b | 1 |
| 17 | 0x5fe53c | 0x5fe53f | 1 |
| 18 | 0x5fe540 | 0x5fe553 | 5 |
| 19 | 0x5fe554 | 0x5fe567 | 5 |
| 20 | 0x5fe568 | 0x5fe573 | 3 |
| 21 | 0x5fe574 | 0x5fe583 | 4 |
| 22 | 0x5fe584 | 0x5fe587 | 1 |
| 23 | 0x5fe588 | 0x5fe59b | 5 |
| 24 | 0x5fe59c | 0x5fe5b3 | 6 |
| 25 | 0x5fe5b4 | 0x5fe5bb | 2 |
| 26 | 0x5fe5bc | 0x5fe5bf | 1 |
| 27 | 0x5fe5c0 | 0x5fe5c3 | 1 |
| 28 | 0x5fe5c4 | 0x5fe5d7 | 5 |
| 29 | 0x5fe5d8 | 0x5fe5eb | 5 |
| 30 | 0x5fe5ec | 0x5fe603 | 6 |
| 31 | 0x5fe604 | 0x5fe60b | 2 |
| 32 | 0x5fe60c | 0x5fe60f | 1 |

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
| 8 | 9 |
| 7 | 10 |
| 6 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 15 | 18 |
| 18 | 19 |
| 14 | 20 |
| 13 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 23 | 26 |
| 26 | 27 |
| 22 | 28 |
| 0 | 30 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | reset | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x32be40, 8) |
| call_arg | callee: (ram, 0x5fa85c, 8) |
| call_arg | callee: (ram, 0x330ab0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x330ab0, 8) |

## Call Graph

```mermaid
flowchart LR
    UpdateRespectStat["UpdateRespectStat"]
    UpdateRespectStat_caller["UpdateRespectStat"]
    UpdateRespectStat_caller --> UpdateRespectStat
    None_callee[""]
    UpdateRespectStat -->|"call"| None_callee
    GetPercentageTagged_callee["GetPercentageTagged"]
    UpdateRespectStat -->|"call"| GetPercentageTagged_callee
    CheckForStatsMessage_callee["CheckForStatsMessage"]
    UpdateRespectStat -->|"call"| CheckForStatsMessage_callee
    SetHelpMessageStatUpdate_callee["SetHelpMessageStatUpdate"]
    UpdateRespectStat -->|"call"| SetHelpMessageStatUpdate_callee
    SetHelpMessageStatUpdate_callee["SetHelpMessageStatUpdate"]
    UpdateRespectStat -->|"call"| SetHelpMessageStatUpdate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateRespectStat` | `CStats` | `0x32fa70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5fe418` | No | No |  |
| `GetPercentageTagged` | `CTagManager` | `0x32be40` | `0x5fe430` | No | Yes | GetPercentageTagged |
| `CheckForStatsMessage` | `CStats` | `0x5fa85c` | `0x5fe4b4` | No | No |  |
| `SetHelpMessageStatUpdate` | `CHud` | `0x330ab0` | `0x5fe5ac` | No | Yes | SetHelpMessageStatUpdate |
| `SetHelpMessageStatUpdate` | `CHud` | `0x330ab0` | `0x5fe5fc` | No | Yes | SetHelpMessageStatUpdate |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948de8` | — | — | DATA | No | Yes |
| `0x32fa7c` | CStats::UpdateRespectStat | CStats | COMPUTED_CALL | Yes | Yes |
| `0x8796f8` | — | — | INDIRECTION | No | Yes |
| `0x8d3e50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CStats::UpdateRespectStat | CStats | WRITE | Yes | Yes |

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

