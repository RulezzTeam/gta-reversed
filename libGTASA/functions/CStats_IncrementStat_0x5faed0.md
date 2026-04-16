# Function: `IncrementStat`

> **Qualified Name:** `CStats::IncrementStat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5faed0` |
| **Signature** | `void IncrementStat(UInt16 index, float amount)` |
| **Return Type** | `void` |
| **Namespace** | `CStats` |
| **Class** | `CStats` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 222 |
| **Body Range** | `0x5faed0` .. `0x5fb247` |

## Function Metadata

**Comment:**

Stats.cpp:290
DWARF DIE: a97c6e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5faed0
 * Qualified namespace: CStats
 * Class / struct (namespace): CStats
 * Signature: void IncrementStat(UInt16 index, float amount)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: IncrementStat @ 0x5faed0 | CStats
 * CALLEE: CheckForStatsMessage @ 0x5fa85c | CStats
 * CALLEE: SetHelpMessageStatUpdate @ 0x330ab0 | CHud
 * TYPE: ulong | ulong
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: float | float
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: ushort | ushort
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Stats.cpp:290
   DWARF DIE: a97c6e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStats::IncrementStat(UInt16 index,float amount)

{
  ushort uVar1;
  int iVar2;
  ulong uVar3;
  uint uVar4;
  long lVar5;
  CPlayerPed *pCVar6;
  ulong uVar7;
  float fVar8;
  float fVar9;
  
  uVar3 = (ulong)index;
  if (amount <= 0.0) {
    return;
  }
  uVar4 = (uint)index;
  if (index < 0x52) {
                    /* Begin: inline bool8 IsStatCapped(UInt16 index) */
    fVar8 = StatTypesFloat[uVar3];
    StatTypesFloat[uVar3] = fVar8 + amount;
    if ((uVar4 - 0x15 < 0x3c) && ((1L << ((ulong)(uVar4 - 0x15) & 0x3f) & 0xfff70000000001fU) != 0))
    {
                    /* Begin: inline float Min(float v1, float v2) */
      fVar8 = (float)NEON_fminnm(fVar8 + amount,0x447a0000);
      StatTypesFloat[uVar3] = fVar8;
    }
  }
  else {
                    /* Begin: lexical_block_2
                       Unresolved local var: CPlayerInfo * pPlayer@[???] */
    uVar7 = (ulong)CWorld::PlayerInFocus;
    if (uVar4 == 0x14f) {
                    /* Begin: lexical_block_2_1
                       Unresolved local var: int32 healthNeeded@[???] */
                    /* Begin: inline float Min(float v1, float v2) */
      fVar8 = (float)(int)CWorld::Players[uVar7].TimeLastEaten + amount * -0.5;
                    /* Begin: inline float Max(float v1, float v2) */
      if (fVar8 <= 0.0) {
        fVar8 = 0.0;
      }
      fVar8 = (float)NEON_fminnm(fVar8,0x42100000);
      CWorld::Players[uVar7].TimeLastEaten = (Int16)(int)fVar8;
      pCVar6 = CWorld::Players[uVar7].pPed;
      fVar8 = (pCVar6->super_CPed).m_nHealth;
      fVar9 = (float)NEON_ucvtf((uint)CWorld::Players[uVar7].MaxHealth);
      fVar9 = fVar9 - fVar8;
      if ((float)(int)fVar9 <= amount) {
        CWorld::Players[uVar7].TimeLastEaten = 0;
        fVar8 = (pCVar6->super_CPed).m_nHealth;
        amount = (float)(int)fVar9;
      }
      (pCVar6->super_CPed).m_nHealth = amount + fVar8;
                    /* Begin: inline void UpdateStatsAddToHealth(uint32 nAdd) */
      m_AddToHealthCounter = m_AddToHealthCounter + (int)amount;
      if (StatReactionValue[0x3a] < (float)m_AddToHealthCounter) {
                    /* Begin: inline void IncrementStat(UInt16 index, float amount) */
        if (0.0 < StatReactionValue[0xb]) {
                    /* Begin: inline float Min(float v1, float v2) */
          StatTypesFloat[0x18] =
               (float)NEON_fminnm(StatReactionValue[0xb] + StatTypesFloat[0x18],0x447a0000);
          CheckForStatsMessage(false);
        }
                    /* Begin: inline void DisplayScriptStatUpdateMessage(bool8 IncOrDec, UInt32
                       StatIndex, float fValue) */
                    /* Begin: inline float GetStatValue(UInt16 index) */
        if (((1.0 < StatReactionValue[0xb]) && (bShowUpdateStats != '\0')) &&
           (StatTypesFloat[0x18] < 1000.0)) {
          CHud::SetHelpMessageStatUpdate('\x01',0x18,StatReactionValue[0xb],1000.0);
        }
        m_AddToHealthCounter = 0;
      }
    }
    else if (uVar4 == 0xf5) {
                    /* Begin: lexical_block_2_0
                       Unresolved local var: int32 healthNeeded@[???] */
      fVar9 = ((CWorld::Players[uVar7].pPed)->super_CPed).m_nHealth;
      fVar8 = (float)NEON_ucvtf((uint)CWorld::Players[uVar7].MaxHealth);
      IncrementStat(0x14f,amount);
      fVar8 = (float)(int)(fVar8 - fVar9);
                    /* Begin: inline void IncrementStat(UInt16 index, float amount) */
      if ((fVar8 < amount) && (fVar8 = (amount - fVar8) * 0.5, 0.0 < fVar8)) {
                    /* Begin: inline float Min(float v1, float v2) */
        StatTypesFloat[0x15] = (float)NEON_fminnm(fVar8 + StatTypesFloat[0x15],0x447a0000);
        CheckForStatsMessage(false);
      }
    }
    else {
      lVar5 = uVar3 - 0x78;
      iVar2 = StatTypesInt[lVar5];
                    /* Begin: inline bool8 IsStatCapped(UInt16 index) */
      StatTypesInt[lVar5] = iVar2 + (int)amount;
      switch(index) {
      case 0xa0:
      case 0xa4:
      case 0xa5:
      case 0xdf:
      case 0xe1:
      case 0xe5:
      case 0xe6:
      case 0xe9:
      case 0xf1:
      case 0xf2:
      case 0xf3:
      case 0xf4:
                    /* Begin: inline float Min(float v1, float v2) */
        fVar8 = (float)NEON_fminnm((float)(iVar2 + (int)amount),0x447a0000);
        StatTypesInt[lVar5] = (int)fVar8;
      }
    }
  }
  uVar1 = index & 0xff;
                    /* Begin: inline void ProcessReactionStatsOnIncrement(UInt8 index) */
  if ((uVar1 == 0x16) || (uVar1 == 0xe1)) {
                    /* Begin: inline float GetStatValue(UInt16 index) */
    if (-1 < StatTypesInt[0x2d]) goto LAB_005fb230;
                    /* Begin: inline void DecrementStat(UInt16 index, float amount) */
    StatTypesFloat[0x15] = StatTypesFloat[0x15] + -23.0;
                    /* Begin: inline float Max(float v1, float v2) */
    if (StatTypesFloat[0x15] <= 0.0) {
      StatTypesFloat[0x15] = 0.0;
    }
  }
  else {
                    /* Begin: inline float GetStatValue(UInt16 index) */
                    /* Begin: inline void IncrementStat(UInt16 index, float amount) */
    if (((uVar1 != 0xa5) || (StatTypesInt[0x2d] < 0x3e9)) ||
       ((float)StatTypesInt[0x2d] + -1000.0 <= 0.0)) goto LAB_005fb230;
                    /* Begin: inline float Min(float v1, float v2) */
    StatTypesFloat[0x15] =
         (float)NEON_fminnm((float)StatTypesInt[0x2d] + -1000.0 + StatTypesFloat[0x15],0x447a0000);
  }
  CheckForStatsMessage(false);
LAB_005fb230:
  CheckForStatsMessage(false);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5faed0` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 2)` | Zero-extend integer to a larger bit-width |
| 1 | `0x5faef0` | **CBRANCH** | `` | `(ram, 0x5faf54, 1), (unique, 0x100000c2, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5faef0` | **FLOAT_LESSEQUAL** | `(unique, 0x100000c2, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 3 | `0x5faefc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4000, 2), (const, 0x52, 2)` | Unsigned integer less-than (<) |
| 4 | `0x5faefc` | **CBRANCH** | `` | `(ram, 0x5faf68, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5faefc` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x4000, 2)` | Zero-extend integer to a larger bit-width |
| 6 | `0x5faf0c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x15, 4)` | Integer subtraction |
| 7 | `0x5faf0c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x5faf14` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 9 | `0x5faf14` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(const, 0x0, 8), (const, 0xcd585c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5faf14` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100000e1, 8), (register, 0x4000, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x5faf18` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 12 | `0x5faf1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 13 | `0x5faf1c` | **INDIRECT** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5faf1c` | **INDIRECT** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5faf1c` | **INDIRECT** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5faf1c` | **INDIRECT** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5faf1c` | **INDIRECT** | `(ram, 0xcd5d4c, 4)` | `(ram, 0xcd5d4c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5faf1c` | **INDIRECT** | `(ram, 0xcd5e08, 4)` | `(ram, 0xcd5e08, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5faf1c` | **INDIRECT** | `(ram, 0xcd6b58, 4)` | `(ram, 0xcd6b58, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5faf1c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5faf1c` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(const, 0x0, 8), (const, 0xcd585c, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5faf1c` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x100000e9, 8), (register, 0x4000, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x5faf20` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3c, 4)` | Unsigned integer less-than (<) |
| 24 | `0x5faf20` | **CBRANCH** | `` | `(ram, 0x5fb190, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x5faf28` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4050, 8), (const, 0x3f, 8)` | Bitwise AND |
| 26 | `0x5faf28` | **INT_LEFT** | `(register, 0x4050, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 27 | `0x5faf38` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xfff70000000001f, 8)` | Bitwise AND |
| 28 | `0x5faf3c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x5faf3c` | **CBRANCH** | `` | `(ram, 0x5fb190, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x5faf48` | **CALLOTHER** | `(unique, 0x100002a9, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x447a0000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 31 | `0x5faf48` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100002a9, 4)` | Type cast without changing bit representation |
| 32 | `0x5faf4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 33 | `0x5faf4c` | **INDIRECT** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5faf4c` | **INDIRECT** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5faf4c` | **INDIRECT** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5faf4c` | **INDIRECT** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5faf4c` | **INDIRECT** | `(ram, 0xcd5d4c, 4)` | `(ram, 0xcd5d4c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5faf4c` | **INDIRECT** | `(ram, 0xcd5e08, 4)` | `(ram, 0xcd5e08, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5faf4c` | **INDIRECT** | `(ram, 0xcd6b58, 4)` | `(ram, 0xcd6b58, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5faf4c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5faf4c` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(const, 0x0, 8), (const, 0xcd585c, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5faf4c` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x100000f1, 8), (register, 0x4000, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x5faf50` | **BRANCH** | `` | `(ram, 0x5fb190, 1)` | Unconditional jump to target address |
| 44 | `0x5faf64` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 45 | `0x5faf64` | **COPY** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1)` | Direct copy/assignment of a value |
| 46 | `0x5faf64` | **COPY** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4)` | Direct copy/assignment of a value |
| 47 | `0x5faf64` | **COPY** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4)` | Direct copy/assignment of a value |
| 48 | `0x5faf64` | **COPY** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4)` | Direct copy/assignment of a value |
| 49 | `0x5faf64` | **COPY** | `(ram, 0xcd5d4c, 4)` | `(ram, 0xcd5d4c, 4)` | Direct copy/assignment of a value |
| 50 | `0x5faf64` | **COPY** | `(ram, 0xcd5e08, 4)` | `(ram, 0xcd5e08, 4)` | Direct copy/assignment of a value |
| 51 | `0x5faf64` | **COPY** | `(ram, 0xcd6b58, 4)` | `(ram, 0xcd6b58, 4)` | Direct copy/assignment of a value |
| 52 | `0x5faf64` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 53 | `0x5faf74` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x14f, 4)` | Integer equality comparison (==) |
| 54 | `0x5faf78` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 55 | `0x5faf84` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5faf84` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x10000111, 8), (register, 0x4050, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x5faf88` | **CBRANCH** | `` | `(ram, 0x5fb00c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x5faf8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0xf5, 4)` | Integer equality comparison (==) |
| 59 | `0x5faf90` | **CBRANCH** | `` | `(ram, 0x5fb134, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x5faf94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000219, 8)` | Load value from memory address |
| 61 | `0x5faf94` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5fafa0` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 63 | `0x5fafa0` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5fafa0` | **PTRADD** | `(unique, 0x100001c9, 8)` | `(unique, 0x10000149, 8), (register, 0x4050, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x5fafa0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001c9, 8), (const, 0x18b, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5fafa4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x5fafa4` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5fafa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000229, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5fafac` | **CALLOTHER** | `(unique, 0x100002a1, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 70 | `0x5fafac` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 71 | `0x5fafac` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100002a1, 4)` | Type cast without changing bit representation |
| 72 | `0x5fafb0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 73 | `0x5fafb4` | **TRUNC** | `(register, 0x40a0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 74 | `0x5fafbc` | **CALL** | `` | `(ram, 0x5faed0, 8), (const, 0x14f, 2), (register, 0x5000, 4)` | Direct function call |
| 75 | `0x5fafbc` | **INDIRECT** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5fafbc` | **INDIRECT** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5fafbc` | **INDIRECT** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5fafbc` | **INDIRECT** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5fafbc` | **INDIRECT** | `(ram, 0xcd5d4c, 4)` | `(ram, 0xcd5d4c, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5fafbc` | **INDIRECT** | `(ram, 0xcd5e08, 4)` | `(ram, 0xcd5e08, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5fafbc` | **INDIRECT** | `(ram, 0xcd6b58, 4)` | `(ram, 0xcd6b58, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5fafbc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5fafc0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x40a0, 4)` | P-code operation |
| 84 | `0x5fafc4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 85 | `0x5fafc8` | **CBRANCH** | `` | `(ram, 0x5fb190, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 86 | `0x5fafcc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 87 | `0x5fafd4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 88 | `0x5fafdc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 89 | `0x5fafdc` | **CBRANCH** | `` | `(ram, 0x5fb190, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 90 | `0x5faff8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xcd58b0, 4)` | Floating-point addition |
| 91 | `0x5faffc` | **CALLOTHER** | `(unique, 0x100002a5, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x447a0000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 92 | `0x5faffc` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100002a5, 4)` | Type cast without changing bit representation |
| 93 | `0x5fb004` | **CALL** | `` | `(ram, 0x5fa85c, 8), (const, 0x0, 1)` | Direct function call |
| 94 | `0x5fb004` | **INDIRECT** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5fb004` | **INDIRECT** | `(ram, 0xcd58b0, 4)` | `(register, 0x5000, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5fb004` | **INDIRECT** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5fb004` | **INDIRECT** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5fb004` | **INDIRECT** | `(ram, 0xcd5d4c, 4)` | `(ram, 0xcd5d4c, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5fb004` | **INDIRECT** | `(ram, 0xcd5e08, 4)` | `(ram, 0xcd5e08, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5fb004` | **INDIRECT** | `(ram, 0xcd6b58, 4)` | `(ram, 0xcd6b58, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5fb004` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5fb008` | **BRANCH** | `` | `(ram, 0x5fb190, 1)` | Unconditional jump to target address |
| 103 | `0x5fb014` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 104 | `0x5fb014` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x5fb014` | **PTRADD** | `(unique, 0x100001d9, 8)` | `(unique, 0x10000119, 8), (register, 0x4050, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x5fb014` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001d9, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x5fb024` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 108 | `0x5fb028` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 109 | `0x5fb02c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 110 | `0x5fb02c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 111 | `0x5fb034` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 112 | `0x5fb034` | **CBRANCH** | `` | `(ram, 0x5fb038, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 113 | `0x5fb034` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 114 | `0x5fb038` | **CALLOTHER** | `(unique, 0x10000291, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x42100000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 115 | `0x5fb038` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x5fb038` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000291, 4)` | Type cast without changing bit representation |
| 117 | `0x5fb03c` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 118 | `0x5fb040` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 119 | `0x5fb040` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 120 | `0x5fb040` | **INDIRECT** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x5fb040` | **INDIRECT** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x5fb040` | **INDIRECT** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5fb040` | **INDIRECT** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x5fb040` | **INDIRECT** | `(ram, 0xcd5d4c, 4)` | `(ram, 0xcd5d4c, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x5fb040` | **INDIRECT** | `(ram, 0xcd5e08, 4)` | `(ram, 0xcd5e08, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5fb040` | **INDIRECT** | `(ram, 0xcd6b58, 4)` | `(ram, 0xcd6b58, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5fb040` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5fb040` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x5fb040` | **PTRADD** | `(unique, 0x100001e9, 8)` | `(unique, 0x10000129, 8), (register, 0x4050, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x5fb040` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001e9, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x5fb044` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000221, 8)` | Load value from memory address |
| 132 | `0x5fb044` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x5fb048` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 134 | `0x5fb048` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 135 | `0x5fb048` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x5fb048` | **PTRADD** | `(unique, 0x100001f9, 8)` | `(unique, 0x10000159, 8), (register, 0x4050, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x5fb048` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001f9, 8), (const, 0x18b, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x5fb04c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 139 | `0x5fb04c` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x5fb04c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000239, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x5fb050` | **CALLOTHER** | `(unique, 0x10000295, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 142 | `0x5fb050` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000295, 4)` | Type cast without changing bit representation |
| 143 | `0x5fb054` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 144 | `0x5fb058` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 145 | `0x5fb05c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4050, 4)` | P-code operation |
| 146 | `0x5fb064` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 147 | `0x5fb064` | **CBRANCH** | `` | `(ram, 0x5fb078, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 148 | `0x5fb064` | **COPY** | `(unique, 0x10000289, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 149 | `0x5fb068` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x5fb068` | **PTRADD** | `(unique, 0x10000209, 8)` | `(unique, 0x10000139, 8), (register, 0x4050, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x5fb068` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000209, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x5fb06c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 2)` | Store value to memory address |
| 153 | `0x5fb06c` | **INDIRECT** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5fb06c` | **INDIRECT** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x5fb06c` | **INDIRECT** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5fb06c` | **INDIRECT** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5fb06c` | **INDIRECT** | `(ram, 0xcd5d4c, 4)` | `(ram, 0xcd5d4c, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5fb06c` | **INDIRECT** | `(ram, 0xcd5e08, 4)` | `(ram, 0xcd5e08, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5fb06c` | **INDIRECT** | `(ram, 0xcd6b58, 4)` | `(ram, 0xcd6b58, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5fb06c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5fb070` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 162 | `0x5fb070` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x5fb070` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000249, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x5fb074` | **COPY** | `(unique, 0x1000028d, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 165 | `0x5fb078` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 166 | `0x5fb078` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x5fb078` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x10000289, 4), (unique, 0x1000028d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x5fb078` | **MULTIEQUAL** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (ram, 0x986990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x5fb078` | **MULTIEQUAL** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x5fb078` | **MULTIEQUAL** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x5fb078` | **MULTIEQUAL** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x5fb078` | **MULTIEQUAL** | `(ram, 0xcd5d4c, 4)` | `(ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x5fb078` | **MULTIEQUAL** | `(ram, 0xcd5e08, 4)` | `(ram, 0xcd5e08, 4), (ram, 0xcd5e08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x5fb078` | **MULTIEQUAL** | `(ram, 0xcd6b58, 4)` | `(ram, 0xcd6b58, 4), (ram, 0xcd6b58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x5fb078` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x5fb07c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 177 | `0x5fb07c` | **INDIRECT** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x5fb07c` | **INDIRECT** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x5fb07c` | **INDIRECT** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x5fb07c` | **INDIRECT** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x5fb07c` | **INDIRECT** | `(ram, 0xcd5d4c, 4)` | `(ram, 0xcd5d4c, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x5fb07c` | **INDIRECT** | `(ram, 0xcd5e08, 4)` | `(ram, 0xcd5e08, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x5fb07c` | **INDIRECT** | `(ram, 0xcd6b58, 4)` | `(ram, 0xcd6b58, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x5fb07c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x5fb07c` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x5fb07c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000259, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x5fb08c` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5100, 4)` | P-code operation |
| 188 | `0x5fb098` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcd6b58, 4), (register, 0x4048, 4)` | Integer addition |
| 189 | `0x5fb0a0` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 190 | `0x5fb0a0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 191 | `0x5fb0a8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(ram, 0xcd5e08, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 192 | `0x5fb0ac` | **CBRANCH** | `` | `(ram, 0x5fb190, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 193 | `0x5fb0b8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (ram, 0xcd5d4c, 4)` | Floating-point less-than |
| 194 | `0x5fb0b8` | **CBRANCH** | `` | `(ram, 0x5fb0e8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 195 | `0x5fb0d4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xcd5d4c, 4), (ram, 0xcd58bc, 4)` | Floating-point addition |
| 196 | `0x5fb0d8` | **CALLOTHER** | `(unique, 0x10000299, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x447a0000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 197 | `0x5fb0d8` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000299, 4)` | Type cast without changing bit representation |
| 198 | `0x5fb0e0` | **CALL** | `` | `(ram, 0x5fa85c, 8), (const, 0x0, 1)` | Direct function call |
| 199 | `0x5fb0e0` | **INDIRECT** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x5fb0e0` | **INDIRECT** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x5fb0e0` | **INDIRECT** | `(ram, 0xcd58bc, 4)` | `(register, 0x5000, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x5fb0e0` | **INDIRECT** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x5fb0e0` | **INDIRECT** | `(ram, 0xcd5d4c, 4)` | `(ram, 0xcd5d4c, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x5fb0e0` | **INDIRECT** | `(ram, 0xcd5e08, 4)` | `(ram, 0xcd5e08, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x5fb0e0` | **INDIRECT** | `(ram, 0xcd6b58, 4)` | `(unique, 0x23d00, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x5fb0e0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x5fb0e8` | **MULTIEQUAL** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (ram, 0x986990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x5fb0e8` | **MULTIEQUAL** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x5fb0e8` | **MULTIEQUAL** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x5fb0e8` | **MULTIEQUAL** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x5fb0e8` | **MULTIEQUAL** | `(ram, 0xcd5d4c, 4)` | `(ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x5fb0e8` | **MULTIEQUAL** | `(ram, 0xcd5e08, 4)` | `(ram, 0xcd5e08, 4), (ram, 0xcd5e08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x5fb0e8` | **MULTIEQUAL** | `(ram, 0xcd6b58, 4)` | `(unique, 0x23d00, 4), (ram, 0xcd6b58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x5fb0e8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x5fb0f0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (ram, 0xcd5d4c, 4)` | Floating-point less-than |
| 216 | `0x5fb0f0` | **CBRANCH** | `` | `(ram, 0x5fb12c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 217 | `0x5fb100` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x986990, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 218 | `0x5fb100` | **CBRANCH** | `` | `(ram, 0x5fb12c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 219 | `0x5fb118` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(ram, 0xcd58bc, 4), (const, 0x447a0000, 4)` | Floating-point less-than |
| 220 | `0x5fb11c` | **CBRANCH** | `` | `(ram, 0x5fb12c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 221 | `0x5fb128` | **CALL** | `` | `(ram, 0x330ab0, 8), (const, 0x1, 1), (const, 0x18, 2), (ram, 0xcd5d4c...` | Direct function call |
| 222 | `0x5fb128` | **INDIRECT** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x5fb128` | **INDIRECT** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x5fb128` | **INDIRECT** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x5fb128` | **INDIRECT** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x5fb128` | **INDIRECT** | `(ram, 0xcd5d4c, 4)` | `(ram, 0xcd5d4c, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x5fb128` | **INDIRECT** | `(ram, 0xcd5e08, 4)` | `(ram, 0xcd5e08, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x5fb128` | **INDIRECT** | `(ram, 0xcd6b58, 4)` | `(ram, 0xcd6b58, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x5fb128` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x5fb12c` | **COPY** | `(ram, 0xcd6b58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 231 | `0x5fb12c` | **MULTIEQUAL** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x5fb12c` | **MULTIEQUAL** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x5fb12c` | **MULTIEQUAL** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x5fb12c` | **MULTIEQUAL** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x5fb12c` | **MULTIEQUAL** | `(ram, 0xcd5d4c, 4)` | `(ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x5fb12c` | **MULTIEQUAL** | `(ram, 0xcd5e08, 4)` | `(ram, 0xcd5e08, 4), (ram, 0xcd5e08, 4), (ram, 0xcd5e08, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x5fb12c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x5fb130` | **BRANCH** | `` | `(ram, 0x5fb190, 1)` | Unconditional jump to target address |
| 239 | `0x5fb13c` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Integer subtraction |
| 240 | `0x5fb148` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 241 | `0x5fb148` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(const, 0x0, 8), (const, 0xcd59a4, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x5fb148` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000f9, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 243 | `0x5fb14c` | **TRUNC** | `(register, 0x4068, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 244 | `0x5fb158` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49a00, 4), (register, 0x4068, 4)` | Integer addition |
| 245 | `0x5fb15c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 246 | `0x5fb15c` | **INDIRECT** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x5fb15c` | **INDIRECT** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x5fb15c` | **INDIRECT** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x5fb15c` | **INDIRECT** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x5fb15c` | **INDIRECT** | `(ram, 0xcd5d4c, 4)` | `(ram, 0xcd5d4c, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x5fb15c` | **INDIRECT** | `(ram, 0xcd5e08, 4)` | `(ram, 0xcd5e08, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x5fb15c` | **INDIRECT** | `(ram, 0xcd6b58, 4)` | `(ram, 0xcd6b58, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x5fb15c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x5fb15c` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(const, 0x0, 8), (const, 0xcd59a4, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x5fb15c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000101, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 256 | `0x5fb174` | **BRANCHIND** | `` | `(register, 0x4000, 2)` | Indirect (computed) branch; target from register/memory |
| 257 | `0x5fb180` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x23d00, 4)` | P-code operation |
| 258 | `0x5fb184` | **CALLOTHER** | `(unique, 0x1000029d, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x447a0000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 259 | `0x5fb184` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000029d, 4)` | Type cast without changing bit representation |
| 260 | `0x5fb188` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 261 | `0x5fb18c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4050, 4)` | Store value to memory address |
| 262 | `0x5fb18c` | **INDIRECT** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x5fb18c` | **INDIRECT** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x5fb18c` | **INDIRECT** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x5fb18c` | **INDIRECT** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x5fb18c` | **INDIRECT** | `(ram, 0xcd5d4c, 4)` | `(ram, 0xcd5d4c, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x5fb18c` | **INDIRECT** | `(ram, 0xcd5e08, 4)` | `(ram, 0xcd5e08, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x5fb18c` | **INDIRECT** | `(ram, 0xcd6b58, 4)` | `(ram, 0xcd6b58, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x5fb18c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x5fb18c` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(const, 0x0, 8), (const, 0xcd59a4, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x5fb18c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000109, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 272 | `0x5fb190` | **INT_AND** | `(unique, 0x24300, 2)` | `(register, 0x4000, 2), (const, 0xff, 2)` | Bitwise AND |
| 273 | `0x5fb190` | **MULTIEQUAL** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x5fb190` | **MULTIEQUAL** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x5fb190` | **MULTIEQUAL** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x5fb190` | **MULTIEQUAL** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x5fb190` | **MULTIEQUAL** | `(ram, 0xcd5d4c, 4)` | `(ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x5fb190` | **MULTIEQUAL** | `(ram, 0xcd5e08, 4)` | `(ram, 0xcd5e08, 4), (ram, 0xcd5e08, 4), (ram, 0xcd5e08, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x5fb190` | **MULTIEQUAL** | `(ram, 0xcd6b58, 4)` | `(ram, 0xcd6b58, 4), (ram, 0xcd6b58, 4), (ram, 0xcd6b58, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x5fb190` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x5fb194` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 2), (const, 0x16, 2)` | Integer equality comparison (==) |
| 282 | `0x5fb198` | **CBRANCH** | `` | `(ram, 0x5fb1f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 283 | `0x5fb19c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 2), (const, 0xe1, 2)` | Integer equality comparison (==) |
| 284 | `0x5fb1a0` | **CBRANCH** | `` | `(ram, 0x5fb1f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 285 | `0x5fb1a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 2), (const, 0xa5, 2)` | Integer inequality comparison (!=) |
| 286 | `0x5fb1a8` | **CBRANCH** | `` | `(ram, 0x5fb230, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 287 | `0x5fb1bc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(ram, 0xcd5a58, 4), (const, 0x3e9, 4)` | Signed integer less-than (<) |
| 288 | `0x5fb1bc` | **CBRANCH** | `` | `(ram, 0x5fb230, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 289 | `0x5fb1c8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xcd5a58, 4)` | P-code operation |
| 290 | `0x5fb1cc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0xc47a0000, 4)` | Floating-point addition |
| 291 | `0x5fb1d4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 292 | `0x5fb1d4` | **CBRANCH** | `` | `(ram, 0x5fb230, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 293 | `0x5fb1ec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xcd58b0, 4)` | Floating-point addition |
| 294 | `0x5fb1f0` | **CALLOTHER** | `(unique, 0x100002ad, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x447a0000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 295 | `0x5fb1f0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100002ad, 4)` | Type cast without changing bit representation |
| 296 | `0x5fb1f4` | **BRANCH** | `` | `(ram, 0x5fb224, 1)` | Unconditional jump to target address |
| 297 | `0x5fb204` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (ram, 0xcd5a58, 4)` | Signed integer less-than (<) |
| 298 | `0x5fb204` | **CBRANCH** | `` | `(ram, 0x5fb230, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 299 | `0x5fb218` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xcd58b0, 4), (const, 0xc1b80000, 4)` | Floating-point addition |
| 300 | `0x5fb220` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 301 | `0x5fb220` | **CBRANCH** | `` | `(ram, 0x5fb224, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 302 | `0x5fb220` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 303 | `0x5fb224` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x5fb22c` | **CALL** | `` | `(ram, 0x5fa85c, 8), (const, 0x0, 1)` | Direct function call |
| 305 | `0x5fb22c` | **INDIRECT** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x5fb22c` | **INDIRECT** | `(ram, 0xcd58b0, 4)` | `(register, 0x5000, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x5fb22c` | **INDIRECT** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x5fb22c` | **INDIRECT** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x5fb22c` | **INDIRECT** | `(ram, 0xcd5d4c, 4)` | `(ram, 0xcd5d4c, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x5fb22c` | **INDIRECT** | `(ram, 0xcd5e08, 4)` | `(ram, 0xcd5e08, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x5fb22c` | **INDIRECT** | `(ram, 0xcd6b58, 4)` | `(ram, 0xcd6b58, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x5fb22c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x5fb230` | **MULTIEQUAL** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x5fb230` | **MULTIEQUAL** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x5fb230` | **MULTIEQUAL** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x5fb230` | **MULTIEQUAL** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x5fb230` | **MULTIEQUAL** | `(ram, 0xcd5d4c, 4)` | `(ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x5fb230` | **MULTIEQUAL** | `(ram, 0xcd5e08, 4)` | `(ram, 0xcd5e08, 4), (ram, 0xcd5e08, 4), (ram, 0xcd5e08, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x5fb230` | **MULTIEQUAL** | `(ram, 0xcd6b58, 4)` | `(ram, 0xcd6b58, 4), (ram, 0xcd6b58, 4), (ram, 0xcd6b58, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x5fb230` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x5fb244` | **CALL** | `` | `(ram, 0x5fa85c, 8), (const, 0x0, 1)` | Direct function call |
| 322 | `0x5fb244` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 323 | `0x5fb244` | **INDIRECT** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x5fb244` | **COPY** | `(ram, 0x986990, 1)` | `(ram, 0x986990, 1)` | Direct copy/assignment of a value |
| 325 | `0x5fb244` | **INDIRECT** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x5fb244` | **COPY** | `(ram, 0xcd58b0, 4)` | `(ram, 0xcd58b0, 4)` | Direct copy/assignment of a value |
| 327 | `0x5fb244` | **INDIRECT** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x5fb244` | **COPY** | `(ram, 0xcd58bc, 4)` | `(ram, 0xcd58bc, 4)` | Direct copy/assignment of a value |
| 329 | `0x5fb244` | **INDIRECT** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x5fb244` | **COPY** | `(ram, 0xcd5a58, 4)` | `(ram, 0xcd5a58, 4)` | Direct copy/assignment of a value |
| 331 | `0x5fb244` | **INDIRECT** | `(ram, 0xcd5d4c, 4)` | `(ram, 0xcd5d4c, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x5fb244` | **COPY** | `(ram, 0xcd5d4c, 4)` | `(ram, 0xcd5d4c, 4)` | Direct copy/assignment of a value |
| 333 | `0x5fb244` | **INDIRECT** | `(ram, 0xcd5e08, 4)` | `(ram, 0xcd5e08, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x5fb244` | **COPY** | `(ram, 0xcd5e08, 4)` | `(ram, 0xcd5e08, 4)` | Direct copy/assignment of a value |
| 335 | `0x5fb244` | **INDIRECT** | `(ram, 0xcd6b58, 4)` | `(ram, 0xcd6b58, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x5fb244` | **COPY** | `(ram, 0xcd6b58, 4)` | `(ram, 0xcd6b58, 4)` | Direct copy/assignment of a value |
| 337 | `0x5fb244` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x5fb244` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SUB | Integer subtraction |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_SUB | Floating-point subtraction |
| TRUNC | P-code operation |
| CALL | Direct function call |
| INT2FLOAT | P-code operation |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_MULT | Floating-point multiplication |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_SLESS | Signed integer less-than (<) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar3 | (register, 0x4000, 8) | ? | — | 451 | 2196 | 1745 |
| uVar4 | (register, 0x4040, 4) | ? | — | 62 | 1759 | 1697 |
| lVar5 | (register, 0x4040, 8) | ? | — | 451 | 2205 | 1754 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 574 | 2224 | 1650 |
| uVar7 | (register, 0x4050, 8) | ? | — | 319 | 2214 | 1895 |
| fVar8 | (register, 0x5000, 4) | ? | — | 567 | 1807 | 1240 |
| fVar8 | (register, 0x5000, 4) | ? | — | 548 | 1807 | 1259 |
| fVar8 | (register, 0x5000, 4) | ? | — | 1807 | 1808 | 1 |
| fVar8 | (register, 0x5000, 4) | ? | — | 568 | 2232 | 1664 |
| fVar8 | (register, 0x5000, 4) | ? | — | 636 | 1816 | 1180 |
| fVar8 | (register, 0x5000, 4) | ? | — | 582 | 1816 | 1234 |
| fVar8 | (register, 0x5000, 4) | ? | — | 628 | 1816 | 1188 |
| fVar8 | (register, 0x5000, 4) | ? | — | 848 | 2235 | 1387 |
| fVar8 | (register, 0x5000, 4) | ? | — | 357 | 2236 | 1879 |
| fVar8 | (register, 0x5000, 4) | ? | — | 369 | 1777 | 1408 |
| fVar8 | (register, 0x5000, 4) | ? | — | 398 | 437 | 39 |
| fVar8 | (register, 0x5000, 4) | ? | — | 76 | 81 | 5 |
| fVar8 | (register, 0x5000, 4) | ? | — | 113 | 2238 | 2125 |
| fVar9 | (register, 0x5020, 4) | ? | — | 588 | 593 | 5 |
| fVar9 | (register, 0x5020, 4) | ? | — | 588 | 2233 | 1645 |
| fVar9 | (register, 0x5020, 4) | ? | — | 350 | 357 | 7 |
| amount | (unique, 0x10000289, 4) | ? | — | 1831 | 2230 | 399 |
| amount | (unique, 0x1000028d, 4) | ? | — | 1831 | 2231 | 400 |
| amount | (register, 0x5000, 4) | ? | — | 81 | 2230 | 2149 |
| amount | (register, 0x5100, 4) | ? | — | 636 | 1831 | 1195 |
| index | (register, 0x4000, 2) | ? | — | 56 | 2013 | 1957 |
| uVar1 | (unique, 0x24300, 2) | ? | — | 122 | 2013 | 1891 |
| iVar2 | (unique, 0x49a00, 4) | ? | — | 459 | 478 | 19 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| amount | float | 4 |
| index | typedef UInt16 word | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar8 | (register, 0x5000, 4) | 0x5fb038 | CALLOTHER@0x5fb038 |
| fVar8 | (register, 0x5000, 4) | 0x5fb078 | FLOAT_ADD@0x5fb078 |
| amount | (register, 0x5100, 4) | 0x5fb078 | FLOAT_ADD@0x5fb078, TRUNC@0x5fb08c |

### SSA Def-Use Graph

Nodes: 28 | Edges: 87

## Decompiler AST

Nodes: 715 | Edges: 714

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5faed0 | — |
| block_1 | BlockNode | B1 | 0x5faf54 | — |
| block_2 | BlockNode | B2 | 0x5faef4 | — |
| block_3 | BlockNode | B3 | 0x5faf68 | — |
| block_4 | BlockNode | B4 | 0x5fb00c | — |
| block_5 | BlockNode | B5 | 0x5fb034 | — |
| block_6 | BlockNode | B6 | 0x5fb038 | — |
| block_7 | BlockNode | B7 | 0x5fb068 | — |
| block_8 | BlockNode | B8 | 0x5fb078 | — |
| block_9 | BlockNode | B9 | 0x5fb0b0 | — |
| block_10 | BlockNode | B10 | 0x5fb0bc | — |
| block_11 | BlockNode | B11 | 0x5fb0e8 | — |
| block_12 | BlockNode | B12 | 0x5fb0f4 | — |
| block_13 | BlockNode | B13 | 0x5fb104 | — |
| block_14 | BlockNode | B14 | 0x5fb120 | — |
| block_15 | BlockNode | B15 | 0x5fb12c | — |
| block_16 | BlockNode | B16 | 0x5faf8c | — |
| block_17 | BlockNode | B17 | 0x5fb134 | — |
| block_18 | BlockNode | B18 | 0x5fb178 | — |
| block_19 | BlockNode | B19 | 0x5faf94 | — |
| block_20 | BlockNode | B20 | 0x5fafcc | — |
| block_21 | BlockNode | B21 | 0x5fafe0 | — |
| block_22 | BlockNode | B22 | 0x5faf00 | — |
| block_23 | BlockNode | B23 | 0x5faf24 | — |
| block_24 | BlockNode | B24 | 0x5faf40 | — |
| block_25 | BlockNode | B25 | 0x5fb190 | — |
| block_26 | BlockNode | B26 | 0x5fb19c | — |
| block_27 | BlockNode | B27 | 0x5fb1f8 | — |
| block_28 | BlockNode | B28 | 0x5fb208 | — |
| block_29 | BlockNode | B29 | 0x5fb220 | — |
| block_30 | BlockNode | B30 | 0x5fb1a4 | — |
| block_31 | BlockNode | B31 | 0x5fb1ac | — |
| block_32 | BlockNode | B32 | 0x5fb1c0 | — |
| block_33 | BlockNode | B33 | 0x5fb1d8 | — |
| block_34 | BlockNode | B34 | 0x5fb224 | — |
| block_35 | BlockNode | B35 | 0x5fb230 | — |
| stmt_0 | StmtNode | assignment | 0x5faed0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 2) | — | — |
| stmt_2 | StmtNode | branch | 0x5faef0 | 1 |
| expr_3 | ExprNode | None (ram, 0x5faf54, 1), (unique, 0x100000c2, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5faef0 | 2 |
| expr_5 | ExprNode | (unique, 0x100000c2, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5faefc | 3 |
| expr_7 | ExprNode | (unique, 0x1d00, 1) (register, 0x4000, 2), (const, 0x52, 2) | — | — |
| stmt_8 | StmtNode | branch | 0x5faefc | 4 |
| expr_9 | ExprNode | None (ram, 0x5faf68, 1), (unique, 0x1d00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5faefc | 5 |
| expr_11 | ExprNode | (register, 0x4040, 4) (register, 0x4000, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x5faf0c | 6 |
| expr_13 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x15, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5faf0c | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (unique, 0x78c00, 4) | — | — |
| stmt_16 | StmtNode | load | 0x5faf14 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5faf14 | 9 |
| expr_19 | ExprNode | (unique, 0x100000e1, 8) (const, 0x0, 8), (const, 0xcd585c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5faf14 | 10 |
| expr_21 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x100000e1, 8), (register, 0x4000, 8), (const,... | — | — |
| stmt_22 | StmtNode | assignment | 0x5faf18 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | store | 0x5faf1c | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5faf1c | 13 |
| expr_27 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (const, 0x58, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5faf1c | 14 |
| expr_29 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4), (const, 0x58, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5faf1c | 15 |
| expr_31 | ExprNode | (ram, 0xcd58bc, 4) (ram, 0xcd58bc, 4), (const, 0x58, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5faf1c | 16 |
| expr_33 | ExprNode | (ram, 0xcd5a58, 4) (ram, 0xcd5a58, 4), (const, 0x58, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5faf1c | 17 |
| expr_35 | ExprNode | (ram, 0xcd5d4c, 4) (ram, 0xcd5d4c, 4), (const, 0x58, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5faf1c | 18 |
| expr_37 | ExprNode | (ram, 0xcd5e08, 4) (ram, 0xcd5e08, 4), (const, 0x58, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5faf1c | 19 |
| expr_39 | ExprNode | (ram, 0xcd6b58, 4) (ram, 0xcd6b58, 4), (const, 0x58, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5faf1c | 20 |
| expr_41 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x58, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5faf1c | 21 |
| expr_43 | ExprNode | (unique, 0x100000e9, 8) (const, 0x0, 8), (const, 0xcd585c, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5faf1c | 22 |
| expr_45 | ExprNode | (unique, 0x284300, 8) (unique, 0x100000e9, 8), (register, 0x4000, 8), (const,... | — | — |
| stmt_46 | StmtNode | assignment | 0x5faf20 | 23 |
| expr_47 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x3c, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x5faf20 | 24 |
| expr_49 | ExprNode | None (ram, 0x5fb190, 1), (unique, 0x1d00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x5faf28 | 25 |
| expr_51 | ExprNode | (unique, 0x4f500, 8) (register, 0x4050, 8), (const, 0x3f, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5faf28 | 26 |
| expr_53 | ExprNode | (register, 0x4050, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5faf38 | 27 |
| expr_55 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0xfff70000000001f, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5faf3c | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x5faf3c | 29 |
| expr_59 | ExprNode | None (ram, 0x5fb190, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | call | 0x5faf48 | 30 |
| expr_61 | ExprNode | (unique, 0x100002a9, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x44... | — | — |
| stmt_62 | StmtNode | assignment | 0x5faf48 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (unique, 0x100002a9, 4) | — | — |
| stmt_64 | StmtNode | store | 0x5faf4c | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5faf4c | 33 |
| expr_67 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (const, 0x71, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5faf4c | 34 |
| expr_69 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4), (const, 0x71, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5faf4c | 35 |
| expr_71 | ExprNode | (ram, 0xcd58bc, 4) (ram, 0xcd58bc, 4), (const, 0x71, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5faf4c | 36 |
| expr_73 | ExprNode | (ram, 0xcd5a58, 4) (ram, 0xcd5a58, 4), (const, 0x71, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5faf4c | 37 |
| expr_75 | ExprNode | (ram, 0xcd5d4c, 4) (ram, 0xcd5d4c, 4), (const, 0x71, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5faf4c | 38 |
| expr_77 | ExprNode | (ram, 0xcd5e08, 4) (ram, 0xcd5e08, 4), (const, 0x71, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5faf4c | 39 |
| expr_79 | ExprNode | (ram, 0xcd6b58, 4) (ram, 0xcd6b58, 4), (const, 0x71, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5faf4c | 40 |
| expr_81 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x71, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5faf4c | 41 |
| expr_83 | ExprNode | (unique, 0x100000f1, 8) (const, 0x0, 8), (const, 0xcd585c, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5faf4c | 42 |
| expr_85 | ExprNode | (unique, 0x284300, 8) (unique, 0x100000f1, 8), (register, 0x4000, 8), (const,... | — | — |
| stmt_86 | StmtNode | branch | 0x5faf50 | 43 |
| expr_87 | ExprNode | None (ram, 0x5fb190, 1) | — | — |
| stmt_88 | StmtNode | return | 0x5faf64 | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5faf64 | 45 |
| expr_91 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x5faf64 | 46 |
| expr_93 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5faf64 | 47 |
| expr_95 | ExprNode | (ram, 0xcd58bc, 4) (ram, 0xcd58bc, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5faf64 | 48 |
| expr_97 | ExprNode | (ram, 0xcd5a58, 4) (ram, 0xcd5a58, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5faf64 | 49 |
| expr_99 | ExprNode | (ram, 0xcd5d4c, 4) (ram, 0xcd5d4c, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5faf64 | 50 |
| expr_101 | ExprNode | (ram, 0xcd5e08, 4) (ram, 0xcd5e08, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5faf64 | 51 |
| expr_103 | ExprNode | (ram, 0xcd6b58, 4) (ram, 0xcd6b58, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5faf64 | 52 |
| expr_105 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x5faf74 | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x14f, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5faf78 | 54 |
| expr_109 | ExprNode | (register, 0x4050, 8) (ram, 0xcdcae8, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x5faf84 | 55 |
| expr_111 | ExprNode | (unique, 0x10000111, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5faf84 | 56 |
| expr_113 | ExprNode | (register, 0x4048, 8) (unique, 0x10000111, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_114 | StmtNode | branch | 0x5faf88 | 57 |
| expr_115 | ExprNode | None (ram, 0x5fb00c, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x5faf8c | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0xf5, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x5faf90 | 59 |
| expr_119 | ExprNode | None (ram, 0x5fb134, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | load | 0x5faf94 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000219, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5faf94 | 61 |
| expr_123 | ExprNode | (unique, 0x10000219, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | load | 0x5fafa0 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5fafa0 | 63 |
| expr_127 | ExprNode | (unique, 0x10000149, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5fafa0 | 64 |
| expr_129 | ExprNode | (unique, 0x100001c9, 8) (unique, 0x10000149, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_130 | StmtNode | assignment | 0x5fafa0 | 65 |
| expr_131 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001c9, 8), (const, 0x18b, 8) | — | — |
| stmt_132 | StmtNode | load | 0x5fafa4 | 66 |
| expr_133 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5fafa4 | 67 |
| expr_135 | ExprNode | (unique, 0x10000229, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5fafa4 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000229, 8), (const, 0x6ac, 8) | — | — |
| stmt_138 | StmtNode | call | 0x5fafac | 69 |
| expr_139 | ExprNode | (unique, 0x100002a1, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5fafac | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x5fafac | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (unique, 0x100002a1, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5fafb0 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5fafb4 | 73 |
| expr_147 | ExprNode | (register, 0x40a0, 4) (register, 0x5000, 4) | — | — |
| stmt_148 | StmtNode | call | 0x5fafbc | 74 |
| expr_149 | ExprNode | None (ram, 0x5faed0, 8), (const, 0x14f, 2), (register, 0x5000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5fafbc | 75 |
| expr_151 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (const, 0x170, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5fafbc | 76 |
| expr_153 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4), (const, 0x170, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5fafbc | 77 |
| expr_155 | ExprNode | (ram, 0xcd58bc, 4) (ram, 0xcd58bc, 4), (const, 0x170, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5fafbc | 78 |
| expr_157 | ExprNode | (ram, 0xcd5a58, 4) (ram, 0xcd5a58, 4), (const, 0x170, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5fafbc | 79 |
| expr_159 | ExprNode | (ram, 0xcd5d4c, 4) (ram, 0xcd5d4c, 4), (const, 0x170, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5fafbc | 80 |
| expr_161 | ExprNode | (ram, 0xcd5e08, 4) (ram, 0xcd5e08, 4), (const, 0x170, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5fafbc | 81 |
| expr_163 | ExprNode | (ram, 0xcd6b58, 4) (ram, 0xcd6b58, 4), (const, 0x170, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5fafbc | 82 |
| expr_165 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x170, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5fafc0 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (register, 0x40a0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5fafc4 | 84 |
| expr_169 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x5fafc8 | 85 |
| expr_171 | ExprNode | None (ram, 0x5fb190, 1), (register, 0x100, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x5fafcc | 86 |
| expr_173 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5fafd4 | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5fafdc | 88 |
| expr_177 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x5fafdc | 89 |
| expr_179 | ExprNode | None (ram, 0x5fb190, 1), (unique, 0x2b00, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x5faff8 | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (ram, 0xcd58b0, 4) | — | — |
| stmt_182 | StmtNode | call | 0x5faffc | 91 |
| expr_183 | ExprNode | (unique, 0x100002a5, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x44... | — | — |
| stmt_184 | StmtNode | assignment | 0x5faffc | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (unique, 0x100002a5, 4) | — | — |
| stmt_186 | StmtNode | call | 0x5fb004 | 93 |
| expr_187 | ExprNode | None (ram, 0x5fa85c, 8), (const, 0x0, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x5fb004 | 94 |
| expr_189 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (const, 0x1be, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5fb004 | 95 |
| expr_191 | ExprNode | (ram, 0xcd58b0, 4) (register, 0x5000, 4), (const, 0x1be, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5fb004 | 96 |
| expr_193 | ExprNode | (ram, 0xcd58bc, 4) (ram, 0xcd58bc, 4), (const, 0x1be, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5fb004 | 97 |
| expr_195 | ExprNode | (ram, 0xcd5a58, 4) (ram, 0xcd5a58, 4), (const, 0x1be, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5fb004 | 98 |
| expr_197 | ExprNode | (ram, 0xcd5d4c, 4) (ram, 0xcd5d4c, 4), (const, 0x1be, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5fb004 | 99 |
| expr_199 | ExprNode | (ram, 0xcd5e08, 4) (ram, 0xcd5e08, 4), (const, 0x1be, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5fb004 | 100 |
| expr_201 | ExprNode | (ram, 0xcd6b58, 4) (ram, 0xcd6b58, 4), (const, 0x1be, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5fb004 | 101 |
| expr_203 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x1be, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x5fb008 | 102 |
| expr_205 | ExprNode | None (ram, 0x5fb190, 1) | — | — |
| stmt_206 | StmtNode | load | 0x5fb014 | 103 |
| expr_207 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5fb014 | 104 |
| expr_209 | ExprNode | (unique, 0x10000119, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5fb014 | 105 |
| expr_211 | ExprNode | (unique, 0x100001d9, 8) (unique, 0x10000119, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_212 | StmtNode | assignment | 0x5fb014 | 106 |
| expr_213 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001d9, 8), (const, 0x180, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5fb024 | 107 |
| expr_215 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 2) | — | — |
| stmt_216 | StmtNode | assignment | 0x5fb028 | 108 |
| expr_217 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5fb02c | 109 |
| expr_219 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0xbf000000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5fb02c | 110 |
| expr_221 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5fb034 | 111 |
| expr_223 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x5fb034 | 112 |
| expr_225 | ExprNode | None (ram, 0x5fb038, 1), (unique, 0x177b00, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x5fb034 | 113 |
| expr_227 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | call | 0x5fb038 | 114 |
| expr_229 | ExprNode | (unique, 0x10000291, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x42... | — | — |
| stmt_230 | StmtNode | assignment | 0x5fb038 | 115 |
| expr_231 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5fb038 | 116 |
| expr_233 | ExprNode | (register, 0x5000, 4) (unique, 0x10000291, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5fb03c | 117 |
| expr_235 | ExprNode | (register, 0x4050, 4) (register, 0x5000, 4) | — | — |
| stmt_236 | StmtNode | store | 0x5fb040 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_238 | StmtNode | assignment | 0x5fb040 | 119 |
| expr_239 | ExprNode | (unique, 0x74a00, 2) (register, 0x4050, 4), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5fb040 | 120 |
| expr_241 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (const, 0x23c, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5fb040 | 121 |
| expr_243 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4), (const, 0x23c, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5fb040 | 122 |
| expr_245 | ExprNode | (ram, 0xcd58bc, 4) (ram, 0xcd58bc, 4), (const, 0x23c, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5fb040 | 123 |
| expr_247 | ExprNode | (ram, 0xcd5a58, 4) (ram, 0xcd5a58, 4), (const, 0x23c, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5fb040 | 124 |
| expr_249 | ExprNode | (ram, 0xcd5d4c, 4) (ram, 0xcd5d4c, 4), (const, 0x23c, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5fb040 | 125 |
| expr_251 | ExprNode | (ram, 0xcd5e08, 4) (ram, 0xcd5e08, 4), (const, 0x23c, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5fb040 | 126 |
| expr_253 | ExprNode | (ram, 0xcd6b58, 4) (ram, 0xcd6b58, 4), (const, 0x23c, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5fb040 | 127 |
| expr_255 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x23c, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5fb040 | 128 |
| expr_257 | ExprNode | (unique, 0x10000129, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x5fb040 | 129 |
| expr_259 | ExprNode | (unique, 0x100001e9, 8) (unique, 0x10000129, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_260 | StmtNode | assignment | 0x5fb040 | 130 |
| expr_261 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001e9, 8), (const, 0x180, 8) | — | — |
| stmt_262 | StmtNode | load | 0x5fb044 | 131 |
| expr_263 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000221, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5fb044 | 132 |
| expr_265 | ExprNode | (unique, 0x10000221, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | load | 0x5fb048 | 133 |
| expr_267 | ExprNode | (register, 0x5020, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5fb048 | 134 |
| expr_269 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x5fb048 | 135 |
| expr_271 | ExprNode | (unique, 0x10000159, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5fb048 | 136 |
| expr_273 | ExprNode | (unique, 0x100001f9, 8) (unique, 0x10000159, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_274 | StmtNode | assignment | 0x5fb048 | 137 |
| expr_275 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001f9, 8), (const, 0x18b, 8) | — | — |
| stmt_276 | StmtNode | load | 0x5fb04c | 138 |
| expr_277 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5fb04c | 139 |
| expr_279 | ExprNode | (unique, 0x10000239, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5fb04c | 140 |
| expr_281 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000239, 8), (const, 0x6ac, 8) | — | — |
| stmt_282 | StmtNode | call | 0x5fb050 | 141 |
| expr_283 | ExprNode | (unique, 0x10000295, 4) (const, 0x10a, 4), (register, 0x5020, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5fb050 | 142 |
| expr_285 | ExprNode | (register, 0x5020, 4) (unique, 0x10000295, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5fb054 | 143 |
| expr_287 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5fb058 | 144 |
| expr_289 | ExprNode | (register, 0x4050, 4) (register, 0x5020, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5fb05c | 145 |
| expr_291 | ExprNode | (register, 0x5020, 4) (register, 0x4050, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5fb064 | 146 |
| expr_293 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_294 | StmtNode | branch | 0x5fb064 | 147 |
| expr_295 | ExprNode | None (ram, 0x5fb078, 1), (unique, 0x2800, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x5fb064 | 148 |
| expr_297 | ExprNode | (unique, 0x10000289, 4) (register, 0x5000, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5fb068 | 149 |
| expr_299 | ExprNode | (unique, 0x10000139, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5fb068 | 150 |
| expr_301 | ExprNode | (unique, 0x10000209, 8) (unique, 0x10000139, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_302 | StmtNode | assignment | 0x5fb068 | 151 |
| expr_303 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000209, 8), (const, 0x180, 8) | — | — |
| stmt_304 | StmtNode | store | 0x5fb06c | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 2) | — | — |
| stmt_306 | StmtNode | assignment | 0x5fb06c | 153 |
| expr_307 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (const, 0x272, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5fb06c | 154 |
| expr_309 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4), (const, 0x272, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5fb06c | 155 |
| expr_311 | ExprNode | (ram, 0xcd58bc, 4) (ram, 0xcd58bc, 4), (const, 0x272, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5fb06c | 156 |
| expr_313 | ExprNode | (ram, 0xcd5a58, 4) (ram, 0xcd5a58, 4), (const, 0x272, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5fb06c | 157 |
| expr_315 | ExprNode | (ram, 0xcd5d4c, 4) (ram, 0xcd5d4c, 4), (const, 0x272, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5fb06c | 158 |
| expr_317 | ExprNode | (ram, 0xcd5e08, 4) (ram, 0xcd5e08, 4), (const, 0x272, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5fb06c | 159 |
| expr_319 | ExprNode | (ram, 0xcd6b58, 4) (ram, 0xcd6b58, 4), (const, 0x272, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5fb06c | 160 |
| expr_321 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x272, 4) | — | — |
| stmt_322 | StmtNode | load | 0x5fb070 | 161 |
| expr_323 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x5fb070 | 162 |
| expr_325 | ExprNode | (unique, 0x10000249, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x5fb070 | 163 |
| expr_327 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000249, 8), (const, 0x6ac, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x5fb074 | 164 |
| expr_329 | ExprNode | (unique, 0x1000028d, 4) (register, 0x5020, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5fb078 | 165 |
| expr_331 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5fb078 | 166 |
| expr_333 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5fb078 | 167 |
| expr_335 | ExprNode | (register, 0x5100, 4) (unique, 0x10000289, 4), (unique, 0x1000028d, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5fb078 | 168 |
| expr_337 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (ram, 0x986990, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x5fb078 | 169 |
| expr_339 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5fb078 | 170 |
| expr_341 | ExprNode | (ram, 0xcd58bc, 4) (ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5fb078 | 171 |
| expr_343 | ExprNode | (ram, 0xcd5a58, 4) (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5fb078 | 172 |
| expr_345 | ExprNode | (ram, 0xcd5d4c, 4) (ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5fb078 | 173 |
| expr_347 | ExprNode | (ram, 0xcd5e08, 4) (ram, 0xcd5e08, 4), (ram, 0xcd5e08, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5fb078 | 174 |
| expr_349 | ExprNode | (ram, 0xcd6b58, 4) (ram, 0xcd6b58, 4), (ram, 0xcd6b58, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5fb078 | 175 |
| expr_351 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_352 | StmtNode | store | 0x5fb07c | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5fb07c | 177 |
| expr_355 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (const, 0x282, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5fb07c | 178 |
| expr_357 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4), (const, 0x282, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5fb07c | 179 |
| expr_359 | ExprNode | (ram, 0xcd58bc, 4) (ram, 0xcd58bc, 4), (const, 0x282, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5fb07c | 180 |
| expr_361 | ExprNode | (ram, 0xcd5a58, 4) (ram, 0xcd5a58, 4), (const, 0x282, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5fb07c | 181 |
| expr_363 | ExprNode | (ram, 0xcd5d4c, 4) (ram, 0xcd5d4c, 4), (const, 0x282, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5fb07c | 182 |
| expr_365 | ExprNode | (ram, 0xcd5e08, 4) (ram, 0xcd5e08, 4), (const, 0x282, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5fb07c | 183 |
| expr_367 | ExprNode | (ram, 0xcd6b58, 4) (ram, 0xcd6b58, 4), (const, 0x282, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5fb07c | 184 |
| expr_369 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x282, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5fb07c | 185 |
| expr_371 | ExprNode | (unique, 0x10000259, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x5fb07c | 186 |
| expr_373 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000259, 8), (const, 0x6ac, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x5fb08c | 187 |
| expr_375 | ExprNode | (register, 0x4048, 4) (register, 0x5100, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5fb098 | 188 |
| expr_377 | ExprNode | (unique, 0x23d00, 4) (ram, 0xcd6b58, 4), (register, 0x4048, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5fb0a0 | 189 |
| expr_379 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x23d00, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5fb0a0 | 190 |
| expr_381 | ExprNode | (register, 0x5020, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x5fb0a8 | 191 |
| expr_383 | ExprNode | (register, 0x100, 1) (ram, 0xcd5e08, 4), (register, 0x5020, 4) | — | — |
| stmt_384 | StmtNode | branch | 0x5fb0ac | 192 |
| expr_385 | ExprNode | None (ram, 0x5fb190, 1), (register, 0x100, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x5fb0b8 | 193 |
| expr_387 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (ram, 0xcd5d4c, 4) | — | — |
| stmt_388 | StmtNode | branch | 0x5fb0b8 | 194 |
| expr_389 | ExprNode | None (ram, 0x5fb0e8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x5fb0d4 | 195 |
| expr_391 | ExprNode | (register, 0x5000, 4) (ram, 0xcd5d4c, 4), (ram, 0xcd58bc, 4) | — | — |
| stmt_392 | StmtNode | call | 0x5fb0d8 | 196 |
| expr_393 | ExprNode | (unique, 0x10000299, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x44... | — | — |
| stmt_394 | StmtNode | assignment | 0x5fb0d8 | 197 |
| expr_395 | ExprNode | (register, 0x5000, 4) (unique, 0x10000299, 4) | — | — |
| stmt_396 | StmtNode | call | 0x5fb0e0 | 198 |
| expr_397 | ExprNode | None (ram, 0x5fa85c, 8), (const, 0x0, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x5fb0e0 | 199 |
| expr_399 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (const, 0x2e2, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5fb0e0 | 200 |
| expr_401 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4), (const, 0x2e2, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5fb0e0 | 201 |
| expr_403 | ExprNode | (ram, 0xcd58bc, 4) (register, 0x5000, 4), (const, 0x2e2, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5fb0e0 | 202 |
| expr_405 | ExprNode | (ram, 0xcd5a58, 4) (ram, 0xcd5a58, 4), (const, 0x2e2, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x5fb0e0 | 203 |
| expr_407 | ExprNode | (ram, 0xcd5d4c, 4) (ram, 0xcd5d4c, 4), (const, 0x2e2, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x5fb0e0 | 204 |
| expr_409 | ExprNode | (ram, 0xcd5e08, 4) (ram, 0xcd5e08, 4), (const, 0x2e2, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x5fb0e0 | 205 |
| expr_411 | ExprNode | (ram, 0xcd6b58, 4) (unique, 0x23d00, 4), (const, 0x2e2, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5fb0e0 | 206 |
| expr_413 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x2e2, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5fb0e8 | 207 |
| expr_415 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (ram, 0x986990, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x5fb0e8 | 208 |
| expr_417 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x5fb0e8 | 209 |
| expr_419 | ExprNode | (ram, 0xcd58bc, 4) (ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5fb0e8 | 210 |
| expr_421 | ExprNode | (ram, 0xcd5a58, 4) (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x5fb0e8 | 211 |
| expr_423 | ExprNode | (ram, 0xcd5d4c, 4) (ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x5fb0e8 | 212 |
| expr_425 | ExprNode | (ram, 0xcd5e08, 4) (ram, 0xcd5e08, 4), (ram, 0xcd5e08, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5fb0e8 | 213 |
| expr_427 | ExprNode | (ram, 0xcd6b58, 4) (unique, 0x23d00, 4), (ram, 0xcd6b58, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5fb0e8 | 214 |
| expr_429 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x5fb0f0 | 215 |
| expr_431 | ExprNode | (unique, 0x2b00, 1) (const, 0x3f800000, 4), (ram, 0xcd5d4c, 4) | — | — |
| stmt_432 | StmtNode | branch | 0x5fb0f0 | 216 |
| expr_433 | ExprNode | None (ram, 0x5fb12c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x5fb100 | 217 |
| expr_435 | ExprNode | (unique, 0x31500, 1) (ram, 0x986990, 1), (const, 0x0, 1) | — | — |
| stmt_436 | StmtNode | branch | 0x5fb100 | 218 |
| expr_437 | ExprNode | None (ram, 0x5fb12c, 1), (unique, 0x31500, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x5fb118 | 219 |
| expr_439 | ExprNode | (register, 0x100, 1) (ram, 0xcd58bc, 4), (const, 0x447a0000, 4) | — | — |
| stmt_440 | StmtNode | branch | 0x5fb11c | 220 |
| expr_441 | ExprNode | None (ram, 0x5fb12c, 1), (register, 0x100, 1) | — | — |
| stmt_442 | StmtNode | call | 0x5fb128 | 221 |
| expr_443 | ExprNode | None (ram, 0x330ab0, 8), (const, 0x1, 1), (const, 0x18, 2), (ram, 0xcd5d4c, 4... | — | — |
| stmt_444 | StmtNode | assignment | 0x5fb128 | 222 |
| expr_445 | ExprNode | (ram, 0x986990, 1) (ram, 0x986990, 1), (const, 0x328, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x5fb128 | 223 |
| expr_447 | ExprNode | (ram, 0xcd58b0, 4) (ram, 0xcd58b0, 4), (const, 0x328, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x5fb128 | 224 |
| expr_449 | ExprNode | (ram, 0xcd58bc, 4) (ram, 0xcd58bc, 4), (const, 0x328, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x5fb128 | 225 |
| expr_451 | ExprNode | (ram, 0xcd5a58, 4) (ram, 0xcd5a58, 4), (const, 0x328, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x5fb128 | 226 |
| expr_453 | ExprNode | (ram, 0xcd5d4c, 4) (ram, 0xcd5d4c, 4), (const, 0x328, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x5fb128 | 227 |
| expr_455 | ExprNode | (ram, 0xcd5e08, 4) (ram, 0xcd5e08, 4), (const, 0x328, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x5fb128 | 228 |
| expr_457 | ExprNode | (ram, 0xcd6b58, 4) (ram, 0xcd6b58, 4), (const, 0x328, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x5fb128 | 229 |
| expr_459 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x328, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x5fb12c | 230 |
| expr_461 | ExprNode | (ram, 0xcd6b58, 4) (const, 0x0, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x5fb12c | 231 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5faed0 | (register, 0x4000, 8) = int_zext((register, 0x4000, 2)) | (register, 0x4000, 8) | (register, 0x4000, 2) | inferred |
| 1 | 0x5faef0 | if ((unique, 0x100000c2, 1)) goto (ram, 0x5faf54, 1) |  | (ram, 0x5faf54, 1), (unique, 0x100000c2, 1) | inferred |
| 2 | 0x5faef0 | (unique, 0x100000c2, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x100000c2, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 3 | 0x5faefc | (unique, 0x1d00, 1) = int_less((register, 0x4000, 2), (const, 0x52, 2)) | (unique, 0x1d00, 1) | (register, 0x4000, 2), (const, 0x52, 2) | inferred |
| 4 | 0x5faefc | if ((unique, 0x1d00, 1)) goto (ram, 0x5faf68, 1) |  | (ram, 0x5faf68, 1), (unique, 0x1d00, 1) | inferred |
| 5 | 0x5faefc | (register, 0x4040, 4) = int_zext((register, 0x4000, 2)) | (register, 0x4040, 4) | (register, 0x4000, 2) | inferred |
| 6 | 0x5faf0c | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x15, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x15, 4) | exact |
| 7 | 0x5faf0c | (register, 0x4050, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4050, 8) | (unique, 0x78c00, 4) | inferred |
| 8 | 0x5faf14 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 9 | 0x5faf14 | (unique, 0x100000e1, 8) = ptrsub((const, 0x0, 8), (const, 0xcd585c, 8)) | (unique, 0x100000e1, 8) | (const, 0x0, 8), (const, 0xcd585c, 8) | inferred |
| 10 | 0x5faf14 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x100000e1, 8), (register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100000e1, 8), (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 11 | 0x5faf18 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 12 | 0x5faf1c | *((unique, 0x284300, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | exact |
| 13 | 0x5faf1c | (ram, 0x986990, 1) = indirect((ram, 0x986990, 1), (const, 0x58, 4)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (const, 0x58, 4) | inferred |
| 14 | 0x5faf1c | (ram, 0xcd58b0, 4) = indirect((ram, 0xcd58b0, 4), (const, 0x58, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4), (const, 0x58, 4) | inferred |
| 15 | 0x5faf1c | (ram, 0xcd58bc, 4) = indirect((ram, 0xcd58bc, 4), (const, 0x58, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4), (const, 0x58, 4) | inferred |
| 16 | 0x5faf1c | (ram, 0xcd5a58, 4) = indirect((ram, 0xcd5a58, 4), (const, 0x58, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4), (const, 0x58, 4) | inferred |
| 17 | 0x5faf1c | (ram, 0xcd5d4c, 4) = indirect((ram, 0xcd5d4c, 4), (const, 0x58, 4)) | (ram, 0xcd5d4c, 4) | (ram, 0xcd5d4c, 4), (const, 0x58, 4) | inferred |
| 18 | 0x5faf1c | (ram, 0xcd5e08, 4) = indirect((ram, 0xcd5e08, 4), (const, 0x58, 4)) | (ram, 0xcd5e08, 4) | (ram, 0xcd5e08, 4), (const, 0x58, 4) | inferred |
| 19 | 0x5faf1c | (ram, 0xcd6b58, 4) = indirect((ram, 0xcd6b58, 4), (const, 0x58, 4)) | (ram, 0xcd6b58, 4) | (ram, 0xcd6b58, 4), (const, 0x58, 4) | inferred |
| 20 | 0x5faf1c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x58, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x58, 4) | inferred |
| 21 | 0x5faf1c | (unique, 0x100000e9, 8) = ptrsub((const, 0x0, 8), (const, 0xcd585c, 8)) | (unique, 0x100000e9, 8) | (const, 0x0, 8), (const, 0xcd585c, 8) | inferred |
| 22 | 0x5faf1c | (unique, 0x284300, 8) = ptradd((unique, 0x100000e9, 8), (register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x100000e9, 8), (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 23 | 0x5faf20 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x3c, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x3c, 4) | inferred |
| 24 | 0x5faf20 | if ((unique, 0x1d00, 1)) goto (ram, 0x5fb190, 1) |  | (ram, 0x5fb190, 1), (unique, 0x1d00, 1) | inferred |
| 25 | 0x5faf28 | (unique, 0x4f500, 8) = int_and((register, 0x4050, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4050, 8), (const, 0x3f, 8) | inferred |
| 26 | 0x5faf28 | (register, 0x4050, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4050, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 27 | 0x5faf38 | (register, 0x4050, 8) = int_and((register, 0x4050, 8), (const, 0xfff70000000001f, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xfff70000000001f, 8) | inferred |
| 28 | 0x5faf3c | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 29 | 0x5faf3c | if ((unique, 0x31600, 1)) goto (ram, 0x5fb190, 1) |  | (ram, 0x5fb190, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x5faf48 | (unique, 0x100002a9, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x447a0000, 4)) | (unique, 0x100002a9, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 31 | 0x5faf48 | (register, 0x5000, 4) = cast((unique, 0x100002a9, 4)) | (register, 0x5000, 4) | (unique, 0x100002a9, 4) | inferred |
| 32 | 0x5faf4c | *((unique, 0x284300, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | exact |
| 33 | 0x5faf4c | (ram, 0x986990, 1) = indirect((ram, 0x986990, 1), (const, 0x71, 4)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (const, 0x71, 4) | inferred |
| 34 | 0x5faf4c | (ram, 0xcd58b0, 4) = indirect((ram, 0xcd58b0, 4), (const, 0x71, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4), (const, 0x71, 4) | inferred |
| 35 | 0x5faf4c | (ram, 0xcd58bc, 4) = indirect((ram, 0xcd58bc, 4), (const, 0x71, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4), (const, 0x71, 4) | inferred |
| 36 | 0x5faf4c | (ram, 0xcd5a58, 4) = indirect((ram, 0xcd5a58, 4), (const, 0x71, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4), (const, 0x71, 4) | inferred |
| 37 | 0x5faf4c | (ram, 0xcd5d4c, 4) = indirect((ram, 0xcd5d4c, 4), (const, 0x71, 4)) | (ram, 0xcd5d4c, 4) | (ram, 0xcd5d4c, 4), (const, 0x71, 4) | inferred |
| 38 | 0x5faf4c | (ram, 0xcd5e08, 4) = indirect((ram, 0xcd5e08, 4), (const, 0x71, 4)) | (ram, 0xcd5e08, 4) | (ram, 0xcd5e08, 4), (const, 0x71, 4) | inferred |
| 39 | 0x5faf4c | (ram, 0xcd6b58, 4) = indirect((ram, 0xcd6b58, 4), (const, 0x71, 4)) | (ram, 0xcd6b58, 4) | (ram, 0xcd6b58, 4), (const, 0x71, 4) | inferred |
| 40 | 0x5faf4c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x71, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x71, 4) | inferred |
| 41 | 0x5faf4c | (unique, 0x100000f1, 8) = ptrsub((const, 0x0, 8), (const, 0xcd585c, 8)) | (unique, 0x100000f1, 8) | (const, 0x0, 8), (const, 0xcd585c, 8) | inferred |
| 42 | 0x5faf4c | (unique, 0x284300, 8) = ptradd((unique, 0x100000f1, 8), (register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x100000f1, 8), (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 43 | 0x5faf50 | branch((ram, 0x5fb190, 1)) |  | (ram, 0x5fb190, 1) | inferred |
| 44 | 0x5faf64 | return  |  | (const, 0x0, 8) | inferred |
| 45 | 0x5faf64 | (ram, 0x986990, 1) = copy((ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1) | inferred |
| 46 | 0x5faf64 | (ram, 0xcd58b0, 4) = copy((ram, 0xcd58b0, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4) | inferred |
| 47 | 0x5faf64 | (ram, 0xcd58bc, 4) = copy((ram, 0xcd58bc, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4) | inferred |
| 48 | 0x5faf64 | (ram, 0xcd5a58, 4) = copy((ram, 0xcd5a58, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4) | inferred |
| 49 | 0x5faf64 | (ram, 0xcd5d4c, 4) = copy((ram, 0xcd5d4c, 4)) | (ram, 0xcd5d4c, 4) | (ram, 0xcd5d4c, 4) | inferred |
| 50 | 0x5faf64 | (ram, 0xcd5e08, 4) = copy((ram, 0xcd5e08, 4)) | (ram, 0xcd5e08, 4) | (ram, 0xcd5e08, 4) | inferred |
| 51 | 0x5faf64 | (ram, 0xcd6b58, 4) = copy((ram, 0xcd6b58, 4)) | (ram, 0xcd6b58, 4) | (ram, 0xcd6b58, 4) | inferred |
| 52 | 0x5faf64 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 53 | 0x5faf74 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x14f, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x14f, 4) | inferred |
| 54 | 0x5faf78 | (register, 0x4050, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4050, 8) | (ram, 0xcdcae8, 1) | inferred |
| 55 | 0x5faf84 | (unique, 0x10000111, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000111, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 56 | 0x5faf84 | (register, 0x4048, 8) = ptradd((unique, 0x10000111, 8), (register, 0x4050, 8), (const, 0x1d8, 8)) | (register, 0x4048, 8) | (unique, 0x10000111, 8), (register, 0x4050, 8), (const, 0x1d8, 8) | inferred |
| 57 | 0x5faf88 | if ((register, 0x108, 1)) goto (ram, 0x5fb00c, 1) |  | (ram, 0x5fb00c, 1), (register, 0x108, 1) | inferred |
| 58 | 0x5faf8c | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0xf5, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0xf5, 4) | inferred |
| 59 | 0x5faf90 | if ((register, 0x108, 1)) goto (ram, 0x5fb134, 1) |  | (ram, 0x5fb134, 1), (register, 0x108, 1) | inferred |
| 60 | 0x5faf94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000219, 8) | exact |
| 61 | 0x5faf94 | (unique, 0x10000219, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000219, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 62 | 0x5fafa0 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 63 | 0x5fafa0 | (unique, 0x10000149, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000149, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 64 | 0x5fafa0 | (unique, 0x100001c9, 8) = ptradd((unique, 0x10000149, 8), (register, 0x4050, 8), (const, 0x1d8, 8)) | (unique, 0x100001c9, 8) | (unique, 0x10000149, 8), (register, 0x4050, 8), (const, 0x1d8, 8) | inferred |
| 65 | 0x5fafa0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001c9, 8), (const, 0x18b, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001c9, 8), (const, 0x18b, 8) | inferred |
| 66 | 0x5fafa4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x5fafa4 | (unique, 0x10000229, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000229, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 68 | 0x5fafa4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000229, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (unique, 0x10000229, 8), (const, 0x6ac, 8) | inferred |
| 69 | 0x5fafac | (unique, 0x100002a1, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x100002a1, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 70 | 0x5fafac | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 71 | 0x5fafac | (register, 0x5000, 4) = cast((unique, 0x100002a1, 4)) | (register, 0x5000, 4) | (unique, 0x100002a1, 4) | inferred |
| 72 | 0x5fafb0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 73 | 0x5fafb4 | (register, 0x40a0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40a0, 4) | (register, 0x5000, 4) | inferred |
| 74 | 0x5fafbc | (ram, 0x5faed0, 8)((const, 0x14f, 2), (register, 0x5000, 4)) |  | (ram, 0x5faed0, 8), (const, 0x14f, 2), (register, 0x5000, 4) | inferred |
| 75 | 0x5fafbc | (ram, 0x986990, 1) = indirect((ram, 0x986990, 1), (const, 0x170, 4)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (const, 0x170, 4) | inferred |
| 76 | 0x5fafbc | (ram, 0xcd58b0, 4) = indirect((ram, 0xcd58b0, 4), (const, 0x170, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4), (const, 0x170, 4) | inferred |
| 77 | 0x5fafbc | (ram, 0xcd58bc, 4) = indirect((ram, 0xcd58bc, 4), (const, 0x170, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4), (const, 0x170, 4) | inferred |
| 78 | 0x5fafbc | (ram, 0xcd5a58, 4) = indirect((ram, 0xcd5a58, 4), (const, 0x170, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4), (const, 0x170, 4) | inferred |
| 79 | 0x5fafbc | (ram, 0xcd5d4c, 4) = indirect((ram, 0xcd5d4c, 4), (const, 0x170, 4)) | (ram, 0xcd5d4c, 4) | (ram, 0xcd5d4c, 4), (const, 0x170, 4) | inferred |
| 80 | 0x5fafbc | (ram, 0xcd5e08, 4) = indirect((ram, 0xcd5e08, 4), (const, 0x170, 4)) | (ram, 0xcd5e08, 4) | (ram, 0xcd5e08, 4), (const, 0x170, 4) | inferred |
| 81 | 0x5fafbc | (ram, 0xcd6b58, 4) = indirect((ram, 0xcd6b58, 4), (const, 0x170, 4)) | (ram, 0xcd6b58, 4) | (ram, 0xcd6b58, 4), (const, 0x170, 4) | inferred |
| 82 | 0x5fafbc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x170, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x170, 4) | inferred |
| 83 | 0x5fafc0 | (register, 0x5000, 4) = int2float((register, 0x40a0, 4)) | (register, 0x5000, 4) | (register, 0x40a0, 4) | inferred |
| 84 | 0x5fafc4 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 85 | 0x5fafc8 | if ((register, 0x100, 1)) goto (ram, 0x5fb190, 1) |  | (ram, 0x5fb190, 1), (register, 0x100, 1) | inferred |
| 86 | 0x5fafcc | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 87 | 0x5fafd4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 88 | 0x5fafdc | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 89 | 0x5fafdc | if ((unique, 0x2b00, 1)) goto (ram, 0x5fb190, 1) |  | (ram, 0x5fb190, 1), (unique, 0x2b00, 1) | inferred |
| 90 | 0x5faff8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (ram, 0xcd58b0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0xcd58b0, 4) | inferred |
| 91 | 0x5faffc | (unique, 0x100002a5, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x447a0000, 4)) | (unique, 0x100002a5, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 92 | 0x5faffc | (register, 0x5000, 4) = cast((unique, 0x100002a5, 4)) | (register, 0x5000, 4) | (unique, 0x100002a5, 4) | inferred |
| 93 | 0x5fb004 | (ram, 0x5fa85c, 8)((const, 0x0, 1)) |  | (ram, 0x5fa85c, 8), (const, 0x0, 1) | inferred |
| 94 | 0x5fb004 | (ram, 0x986990, 1) = indirect((ram, 0x986990, 1), (const, 0x1be, 4)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (const, 0x1be, 4) | inferred |
| 95 | 0x5fb004 | (ram, 0xcd58b0, 4) = indirect((register, 0x5000, 4), (const, 0x1be, 4)) | (ram, 0xcd58b0, 4) | (register, 0x5000, 4), (const, 0x1be, 4) | inferred |
| 96 | 0x5fb004 | (ram, 0xcd58bc, 4) = indirect((ram, 0xcd58bc, 4), (const, 0x1be, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4), (const, 0x1be, 4) | inferred |
| 97 | 0x5fb004 | (ram, 0xcd5a58, 4) = indirect((ram, 0xcd5a58, 4), (const, 0x1be, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4), (const, 0x1be, 4) | inferred |
| 98 | 0x5fb004 | (ram, 0xcd5d4c, 4) = indirect((ram, 0xcd5d4c, 4), (const, 0x1be, 4)) | (ram, 0xcd5d4c, 4) | (ram, 0xcd5d4c, 4), (const, 0x1be, 4) | inferred |
| 99 | 0x5fb004 | (ram, 0xcd5e08, 4) = indirect((ram, 0xcd5e08, 4), (const, 0x1be, 4)) | (ram, 0xcd5e08, 4) | (ram, 0xcd5e08, 4), (const, 0x1be, 4) | inferred |
| 100 | 0x5fb004 | (ram, 0xcd6b58, 4) = indirect((ram, 0xcd6b58, 4), (const, 0x1be, 4)) | (ram, 0xcd6b58, 4) | (ram, 0xcd6b58, 4), (const, 0x1be, 4) | inferred |
| 101 | 0x5fb004 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1be, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1be, 4) | inferred |
| 102 | 0x5fb008 | branch((ram, 0x5fb190, 1)) |  | (ram, 0x5fb190, 1) | inferred |
| 103 | 0x5fb014 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 104 | 0x5fb014 | (unique, 0x10000119, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000119, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 105 | 0x5fb014 | (unique, 0x100001d9, 8) = ptradd((unique, 0x10000119, 8), (register, 0x4050, 8), (const, 0x1d8, 8)) | (unique, 0x100001d9, 8) | (unique, 0x10000119, 8), (register, 0x4050, 8), (const, 0x1d8, 8) | inferred |
| 106 | 0x5fb014 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001d9, 8), (const, 0x180, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001d9, 8), (const, 0x180, 8) | inferred |
| 107 | 0x5fb024 | (register, 0x5000, 4) = int_sext((register, 0x5000, 2)) | (register, 0x5000, 4) | (register, 0x5000, 2) | inferred |
| 108 | 0x5fb028 | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 109 | 0x5fb02c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0xbf000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0xbf000000, 4) | inferred |
| 110 | 0x5fb02c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 111 | 0x5fb034 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 112 | 0x5fb034 | if ((unique, 0x177b00, 1)) goto (ram, 0x5fb038, 1) |  | (ram, 0x5fb038, 1), (unique, 0x177b00, 1) | inferred |
| 113 | 0x5fb034 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 114 | 0x5fb038 | (unique, 0x10000291, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x42100000, 4)) | (unique, 0x10000291, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x42100000, 4) | inferred |
| 115 | 0x5fb038 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 116 | 0x5fb038 | (register, 0x5000, 4) = cast((unique, 0x10000291, 4)) | (register, 0x5000, 4) | (unique, 0x10000291, 4) | inferred |
| 117 | 0x5fb03c | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 118 | 0x5fb040 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 119 | 0x5fb040 | (unique, 0x74a00, 2) = subpiece((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 120 | 0x5fb040 | (ram, 0x986990, 1) = indirect((ram, 0x986990, 1), (const, 0x23c, 4)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (const, 0x23c, 4) | inferred |
| 121 | 0x5fb040 | (ram, 0xcd58b0, 4) = indirect((ram, 0xcd58b0, 4), (const, 0x23c, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4), (const, 0x23c, 4) | inferred |
| 122 | 0x5fb040 | (ram, 0xcd58bc, 4) = indirect((ram, 0xcd58bc, 4), (const, 0x23c, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4), (const, 0x23c, 4) | inferred |
| 123 | 0x5fb040 | (ram, 0xcd5a58, 4) = indirect((ram, 0xcd5a58, 4), (const, 0x23c, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4), (const, 0x23c, 4) | inferred |
| 124 | 0x5fb040 | (ram, 0xcd5d4c, 4) = indirect((ram, 0xcd5d4c, 4), (const, 0x23c, 4)) | (ram, 0xcd5d4c, 4) | (ram, 0xcd5d4c, 4), (const, 0x23c, 4) | inferred |
| 125 | 0x5fb040 | (ram, 0xcd5e08, 4) = indirect((ram, 0xcd5e08, 4), (const, 0x23c, 4)) | (ram, 0xcd5e08, 4) | (ram, 0xcd5e08, 4), (const, 0x23c, 4) | inferred |
| 126 | 0x5fb040 | (ram, 0xcd6b58, 4) = indirect((ram, 0xcd6b58, 4), (const, 0x23c, 4)) | (ram, 0xcd6b58, 4) | (ram, 0xcd6b58, 4), (const, 0x23c, 4) | inferred |
| 127 | 0x5fb040 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x23c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x23c, 4) | inferred |
| 128 | 0x5fb040 | (unique, 0x10000129, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000129, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 129 | 0x5fb040 | (unique, 0x100001e9, 8) = ptradd((unique, 0x10000129, 8), (register, 0x4050, 8), (const, 0x1d8, 8)) | (unique, 0x100001e9, 8) | (unique, 0x10000129, 8), (register, 0x4050, 8), (const, 0x1d8, 8) | inferred |
| 130 | 0x5fb040 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001e9, 8), (const, 0x180, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001e9, 8), (const, 0x180, 8) | inferred |
| 131 | 0x5fb044 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000221, 8) | exact |
| 132 | 0x5fb044 | (unique, 0x10000221, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000221, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 133 | 0x5fb048 | (register, 0x5020, 1) = *((const, 0x1b1, 4)) | (register, 0x5020, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 134 | 0x5fb048 | (register, 0x5020, 4) = int_zext((register, 0x5020, 1)) | (register, 0x5020, 4) | (register, 0x5020, 1) | inferred |
| 135 | 0x5fb048 | (unique, 0x10000159, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000159, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 136 | 0x5fb048 | (unique, 0x100001f9, 8) = ptradd((unique, 0x10000159, 8), (register, 0x4050, 8), (const, 0x1d8, 8)) | (unique, 0x100001f9, 8) | (unique, 0x10000159, 8), (register, 0x4050, 8), (const, 0x1d8, 8) | inferred |
| 137 | 0x5fb048 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001f9, 8), (const, 0x18b, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001f9, 8), (const, 0x18b, 8) | inferred |
| 138 | 0x5fb04c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 139 | 0x5fb04c | (unique, 0x10000239, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000239, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 140 | 0x5fb04c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000239, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (unique, 0x10000239, 8), (const, 0x6ac, 8) | inferred |
| 141 | 0x5fb050 | (unique, 0x10000295, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x10000295, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 142 | 0x5fb050 | (register, 0x5020, 4) = cast((unique, 0x10000295, 4)) | (register, 0x5020, 4) | (unique, 0x10000295, 4) | inferred |
| 143 | 0x5fb054 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 144 | 0x5fb058 | (register, 0x4050, 4) = trunc((register, 0x5020, 4)) | (register, 0x4050, 4) | (register, 0x5020, 4) | inferred |
| 145 | 0x5fb05c | (register, 0x5020, 4) = int2float((register, 0x4050, 4)) | (register, 0x5020, 4) | (register, 0x4050, 4) | inferred |
| 146 | 0x5fb064 | (unique, 0x2800, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 147 | 0x5fb064 | if ((unique, 0x2800, 1)) goto (ram, 0x5fb078, 1) |  | (ram, 0x5fb078, 1), (unique, 0x2800, 1) | inferred |
| 148 | 0x5fb064 | (unique, 0x10000289, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000289, 4) | (register, 0x5000, 4) | inferred |
| 149 | 0x5fb068 | (unique, 0x10000139, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000139, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 150 | 0x5fb068 | (unique, 0x10000209, 8) = ptradd((unique, 0x10000139, 8), (register, 0x4050, 8), (const, 0x1d8, 8)) | (unique, 0x10000209, 8) | (unique, 0x10000139, 8), (register, 0x4050, 8), (const, 0x1d8, 8) | inferred |
| 151 | 0x5fb068 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000209, 8), (const, 0x180, 8)) | (unique, 0x23700, 8) | (unique, 0x10000209, 8), (const, 0x180, 8) | inferred |
| 152 | 0x5fb06c | *((unique, 0x23700, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 2) | exact |
| 153 | 0x5fb06c | (ram, 0x986990, 1) = indirect((ram, 0x986990, 1), (const, 0x272, 4)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (const, 0x272, 4) | inferred |
| 154 | 0x5fb06c | (ram, 0xcd58b0, 4) = indirect((ram, 0xcd58b0, 4), (const, 0x272, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4), (const, 0x272, 4) | inferred |
| 155 | 0x5fb06c | (ram, 0xcd58bc, 4) = indirect((ram, 0xcd58bc, 4), (const, 0x272, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4), (const, 0x272, 4) | inferred |
| 156 | 0x5fb06c | (ram, 0xcd5a58, 4) = indirect((ram, 0xcd5a58, 4), (const, 0x272, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4), (const, 0x272, 4) | inferred |
| 157 | 0x5fb06c | (ram, 0xcd5d4c, 4) = indirect((ram, 0xcd5d4c, 4), (const, 0x272, 4)) | (ram, 0xcd5d4c, 4) | (ram, 0xcd5d4c, 4), (const, 0x272, 4) | inferred |
| 158 | 0x5fb06c | (ram, 0xcd5e08, 4) = indirect((ram, 0xcd5e08, 4), (const, 0x272, 4)) | (ram, 0xcd5e08, 4) | (ram, 0xcd5e08, 4), (const, 0x272, 4) | inferred |
| 159 | 0x5fb06c | (ram, 0xcd6b58, 4) = indirect((ram, 0xcd6b58, 4), (const, 0x272, 4)) | (ram, 0xcd6b58, 4) | (ram, 0xcd6b58, 4), (const, 0x272, 4) | inferred |
| 160 | 0x5fb06c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x272, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x272, 4) | inferred |
| 161 | 0x5fb070 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 162 | 0x5fb070 | (unique, 0x10000249, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000249, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 163 | 0x5fb070 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000249, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (unique, 0x10000249, 8), (const, 0x6ac, 8) | inferred |
| 164 | 0x5fb074 | (unique, 0x1000028d, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000028d, 4) | (register, 0x5020, 4) | inferred |
| 165 | 0x5fb078 | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 166 | 0x5fb078 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 167 | 0x5fb078 | (register, 0x5100, 4) = phi((unique, 0x10000289, 4), (unique, 0x1000028d, 4)) | (register, 0x5100, 4) | (unique, 0x10000289, 4), (unique, 0x1000028d, 4) | inferred |
| 168 | 0x5fb078 | (ram, 0x986990, 1) = phi((ram, 0x986990, 1), (ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (ram, 0x986990, 1) | inferred |
| 169 | 0x5fb078 | (ram, 0xcd58b0, 4) = phi((ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4) | inferred |
| 170 | 0x5fb078 | (ram, 0xcd58bc, 4) = phi((ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4) | inferred |
| 171 | 0x5fb078 | (ram, 0xcd5a58, 4) = phi((ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4) | inferred |
| 172 | 0x5fb078 | (ram, 0xcd5d4c, 4) = phi((ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4)) | (ram, 0xcd5d4c, 4) | (ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4) | inferred |
| 173 | 0x5fb078 | (ram, 0xcd5e08, 4) = phi((ram, 0xcd5e08, 4), (ram, 0xcd5e08, 4)) | (ram, 0xcd5e08, 4) | (ram, 0xcd5e08, 4), (ram, 0xcd5e08, 4) | inferred |
| 174 | 0x5fb078 | (ram, 0xcd6b58, 4) = phi((ram, 0xcd6b58, 4), (ram, 0xcd6b58, 4)) | (ram, 0xcd6b58, 4) | (ram, 0xcd6b58, 4), (ram, 0xcd6b58, 4) | inferred |
| 175 | 0x5fb078 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 176 | 0x5fb07c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 177 | 0x5fb07c | (ram, 0x986990, 1) = indirect((ram, 0x986990, 1), (const, 0x282, 4)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (const, 0x282, 4) | inferred |
| 178 | 0x5fb07c | (ram, 0xcd58b0, 4) = indirect((ram, 0xcd58b0, 4), (const, 0x282, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4), (const, 0x282, 4) | inferred |
| 179 | 0x5fb07c | (ram, 0xcd58bc, 4) = indirect((ram, 0xcd58bc, 4), (const, 0x282, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4), (const, 0x282, 4) | inferred |
| 180 | 0x5fb07c | (ram, 0xcd5a58, 4) = indirect((ram, 0xcd5a58, 4), (const, 0x282, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4), (const, 0x282, 4) | inferred |
| 181 | 0x5fb07c | (ram, 0xcd5d4c, 4) = indirect((ram, 0xcd5d4c, 4), (const, 0x282, 4)) | (ram, 0xcd5d4c, 4) | (ram, 0xcd5d4c, 4), (const, 0x282, 4) | inferred |
| 182 | 0x5fb07c | (ram, 0xcd5e08, 4) = indirect((ram, 0xcd5e08, 4), (const, 0x282, 4)) | (ram, 0xcd5e08, 4) | (ram, 0xcd5e08, 4), (const, 0x282, 4) | inferred |
| 183 | 0x5fb07c | (ram, 0xcd6b58, 4) = indirect((ram, 0xcd6b58, 4), (const, 0x282, 4)) | (ram, 0xcd6b58, 4) | (ram, 0xcd6b58, 4), (const, 0x282, 4) | inferred |
| 184 | 0x5fb07c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x282, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x282, 4) | inferred |
| 185 | 0x5fb07c | (unique, 0x10000259, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000259, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 186 | 0x5fb07c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000259, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (unique, 0x10000259, 8), (const, 0x6ac, 8) | inferred |
| 187 | 0x5fb08c | (register, 0x4048, 4) = trunc((register, 0x5100, 4)) | (register, 0x4048, 4) | (register, 0x5100, 4) | inferred |
| 188 | 0x5fb098 | (unique, 0x23d00, 4) = (ram, 0xcd6b58, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (ram, 0xcd6b58, 4), (register, 0x4048, 4) | exact |
| 189 | 0x5fb0a0 | (unique, 0x2b9700, 8) = int_zext((unique, 0x23d00, 4)) | (unique, 0x2b9700, 8) | (unique, 0x23d00, 4) | inferred |
| 190 | 0x5fb0a0 | (register, 0x5020, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5020, 4) | (unique, 0x2b9700, 8) | inferred |
| 191 | 0x5fb0a8 | (register, 0x100, 1) = float_less((ram, 0xcd5e08, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (ram, 0xcd5e08, 4), (register, 0x5020, 4) | inferred |
| 192 | 0x5fb0ac | if ((register, 0x100, 1)) goto (ram, 0x5fb190, 1) |  | (ram, 0x5fb190, 1), (register, 0x100, 1) | inferred |
| 193 | 0x5fb0b8 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (ram, 0xcd5d4c, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (ram, 0xcd5d4c, 4) | inferred |
| 194 | 0x5fb0b8 | if ((unique, 0x2b00, 1)) goto (ram, 0x5fb0e8, 1) |  | (ram, 0x5fb0e8, 1), (unique, 0x2b00, 1) | inferred |
| 195 | 0x5fb0d4 | (register, 0x5000, 4) = float_add((ram, 0xcd5d4c, 4), (ram, 0xcd58bc, 4)) | (register, 0x5000, 4) | (ram, 0xcd5d4c, 4), (ram, 0xcd58bc, 4) | inferred |
| 196 | 0x5fb0d8 | (unique, 0x10000299, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x447a0000, 4)) | (unique, 0x10000299, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 197 | 0x5fb0d8 | (register, 0x5000, 4) = cast((unique, 0x10000299, 4)) | (register, 0x5000, 4) | (unique, 0x10000299, 4) | inferred |
| 198 | 0x5fb0e0 | (ram, 0x5fa85c, 8)((const, 0x0, 1)) |  | (ram, 0x5fa85c, 8), (const, 0x0, 1) | inferred |
| 199 | 0x5fb0e0 | (ram, 0x986990, 1) = indirect((ram, 0x986990, 1), (const, 0x2e2, 4)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (const, 0x2e2, 4) | inferred |
| 200 | 0x5fb0e0 | (ram, 0xcd58b0, 4) = indirect((ram, 0xcd58b0, 4), (const, 0x2e2, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4), (const, 0x2e2, 4) | inferred |
| 201 | 0x5fb0e0 | (ram, 0xcd58bc, 4) = indirect((register, 0x5000, 4), (const, 0x2e2, 4)) | (ram, 0xcd58bc, 4) | (register, 0x5000, 4), (const, 0x2e2, 4) | inferred |
| 202 | 0x5fb0e0 | (ram, 0xcd5a58, 4) = indirect((ram, 0xcd5a58, 4), (const, 0x2e2, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4), (const, 0x2e2, 4) | inferred |
| 203 | 0x5fb0e0 | (ram, 0xcd5d4c, 4) = indirect((ram, 0xcd5d4c, 4), (const, 0x2e2, 4)) | (ram, 0xcd5d4c, 4) | (ram, 0xcd5d4c, 4), (const, 0x2e2, 4) | inferred |
| 204 | 0x5fb0e0 | (ram, 0xcd5e08, 4) = indirect((ram, 0xcd5e08, 4), (const, 0x2e2, 4)) | (ram, 0xcd5e08, 4) | (ram, 0xcd5e08, 4), (const, 0x2e2, 4) | inferred |
| 205 | 0x5fb0e0 | (ram, 0xcd6b58, 4) = indirect((unique, 0x23d00, 4), (const, 0x2e2, 4)) | (ram, 0xcd6b58, 4) | (unique, 0x23d00, 4), (const, 0x2e2, 4) | inferred |
| 206 | 0x5fb0e0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x2e2, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x2e2, 4) | inferred |
| 207 | 0x5fb0e8 | (ram, 0x986990, 1) = phi((ram, 0x986990, 1), (ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (ram, 0x986990, 1) | inferred |
| 208 | 0x5fb0e8 | (ram, 0xcd58b0, 4) = phi((ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4) | inferred |
| 209 | 0x5fb0e8 | (ram, 0xcd58bc, 4) = phi((ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4) | inferred |
| 210 | 0x5fb0e8 | (ram, 0xcd5a58, 4) = phi((ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4) | inferred |
| 211 | 0x5fb0e8 | (ram, 0xcd5d4c, 4) = phi((ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4)) | (ram, 0xcd5d4c, 4) | (ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4) | inferred |
| 212 | 0x5fb0e8 | (ram, 0xcd5e08, 4) = phi((ram, 0xcd5e08, 4), (ram, 0xcd5e08, 4)) | (ram, 0xcd5e08, 4) | (ram, 0xcd5e08, 4), (ram, 0xcd5e08, 4) | inferred |
| 213 | 0x5fb0e8 | (ram, 0xcd6b58, 4) = phi((unique, 0x23d00, 4), (ram, 0xcd6b58, 4)) | (ram, 0xcd6b58, 4) | (unique, 0x23d00, 4), (ram, 0xcd6b58, 4) | inferred |
| 214 | 0x5fb0e8 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 215 | 0x5fb0f0 | (unique, 0x2b00, 1) = float_less((const, 0x3f800000, 4), (ram, 0xcd5d4c, 4)) | (unique, 0x2b00, 1) | (const, 0x3f800000, 4), (ram, 0xcd5d4c, 4) | inferred |
| 216 | 0x5fb0f0 | if ((unique, 0x2b00, 1)) goto (ram, 0x5fb12c, 1) |  | (ram, 0x5fb12c, 1), (unique, 0x2b00, 1) | inferred |
| 217 | 0x5fb100 | (unique, 0x31500, 1) = int_notequal((ram, 0x986990, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x986990, 1), (const, 0x0, 1) | inferred |
| 218 | 0x5fb100 | if ((unique, 0x31500, 1)) goto (ram, 0x5fb12c, 1) |  | (ram, 0x5fb12c, 1), (unique, 0x31500, 1) | inferred |
| 219 | 0x5fb118 | (register, 0x100, 1) = float_less((ram, 0xcd58bc, 4), (const, 0x447a0000, 4)) | (register, 0x100, 1) | (ram, 0xcd58bc, 4), (const, 0x447a0000, 4) | inferred |
| 220 | 0x5fb11c | if ((register, 0x100, 1)) goto (ram, 0x5fb12c, 1) |  | (ram, 0x5fb12c, 1), (register, 0x100, 1) | inferred |
| 221 | 0x5fb128 | (ram, 0x330ab0, 8)((const, 0x1, 1), (const, 0x18, 2), (ram, 0xcd5d4c, 4), (const, 0x447a0000, 4)) |  | (ram, 0x330ab0, 8), (const, 0x1, 1), (const, 0x18, 2), (ram, 0xcd5d... | inferred |
| 222 | 0x5fb128 | (ram, 0x986990, 1) = indirect((ram, 0x986990, 1), (const, 0x328, 4)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (const, 0x328, 4) | inferred |
| 223 | 0x5fb128 | (ram, 0xcd58b0, 4) = indirect((ram, 0xcd58b0, 4), (const, 0x328, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4), (const, 0x328, 4) | inferred |
| 224 | 0x5fb128 | (ram, 0xcd58bc, 4) = indirect((ram, 0xcd58bc, 4), (const, 0x328, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4), (const, 0x328, 4) | inferred |
| 225 | 0x5fb128 | (ram, 0xcd5a58, 4) = indirect((ram, 0xcd5a58, 4), (const, 0x328, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4), (const, 0x328, 4) | inferred |
| 226 | 0x5fb128 | (ram, 0xcd5d4c, 4) = indirect((ram, 0xcd5d4c, 4), (const, 0x328, 4)) | (ram, 0xcd5d4c, 4) | (ram, 0xcd5d4c, 4), (const, 0x328, 4) | inferred |
| 227 | 0x5fb128 | (ram, 0xcd5e08, 4) = indirect((ram, 0xcd5e08, 4), (const, 0x328, 4)) | (ram, 0xcd5e08, 4) | (ram, 0xcd5e08, 4), (const, 0x328, 4) | inferred |
| 228 | 0x5fb128 | (ram, 0xcd6b58, 4) = indirect((ram, 0xcd6b58, 4), (const, 0x328, 4)) | (ram, 0xcd6b58, 4) | (ram, 0xcd6b58, 4), (const, 0x328, 4) | inferred |
| 229 | 0x5fb128 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x328, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x328, 4) | inferred |
| 230 | 0x5fb12c | (ram, 0xcd6b58, 4) = copy((const, 0x0, 4)) | (ram, 0xcd6b58, 4) | (const, 0x0, 4) | inferred |
| 231 | 0x5fb12c | (ram, 0x986990, 1) = phi((ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0... | inferred |
| 232 | 0x5fb12c | (ram, 0xcd58b0, 4) = phi((ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0... | inferred |
| 233 | 0x5fb12c | (ram, 0xcd58bc, 4) = phi((ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4), (ram, 0... | inferred |
| 234 | 0x5fb12c | (ram, 0xcd5a58, 4) = phi((ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4), (ram, 0... | inferred |
| 235 | 0x5fb12c | (ram, 0xcd5d4c, 4) = phi((ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4)) | (ram, 0xcd5d4c, 4) | (ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4), (ram, 0... | inferred |
| 236 | 0x5fb12c | (ram, 0xcd5e08, 4) = phi((ram, 0xcd5e08, 4), (ram, 0xcd5e08, 4), (ram, 0xcd5e08, 4), (ram, 0xcd5e08, 4)) | (ram, 0xcd5e08, 4) | (ram, 0xcd5e08, 4), (ram, 0xcd5e08, 4), (ram, 0xcd5e08, 4), (ram, 0... | inferred |
| 237 | 0x5fb12c | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 238 | 0x5fb130 | branch((ram, 0x5fb190, 1)) |  | (ram, 0x5fb190, 1) | inferred |
| 239 | 0x5fb13c | (register, 0x4040, 8) = (register, 0x4000, 8) - (const, 0x78, 8) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x78, 8) | exact |
| 240 | 0x5fb148 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 241 | 0x5fb148 | (unique, 0x100000f9, 8) = ptrsub((const, 0x0, 8), (const, 0xcd59a4, 8)) | (unique, 0x100000f9, 8) | (const, 0x0, 8), (const, 0xcd59a4, 8) | inferred |
| 242 | 0x5fb148 | (unique, 0xe300, 8) = ptradd((unique, 0x100000f9, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000f9, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 243 | 0x5fb14c | (register, 0x4068, 4) = trunc((register, 0x5000, 4)) | (register, 0x4068, 4) | (register, 0x5000, 4) | inferred |
| 244 | 0x5fb158 | (unique, 0x23d00, 4) = (unique, 0x49a00, 4) + (register, 0x4068, 4) | (unique, 0x23d00, 4) | (unique, 0x49a00, 4), (register, 0x4068, 4) | exact |
| 245 | 0x5fb15c | *((unique, 0xe300, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23d00, 4) | exact |
| 246 | 0x5fb15c | (ram, 0x986990, 1) = indirect((ram, 0x986990, 1), (const, 0x1e7, 4)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (const, 0x1e7, 4) | inferred |
| 247 | 0x5fb15c | (ram, 0xcd58b0, 4) = indirect((ram, 0xcd58b0, 4), (const, 0x1e7, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4), (const, 0x1e7, 4) | inferred |
| 248 | 0x5fb15c | (ram, 0xcd58bc, 4) = indirect((ram, 0xcd58bc, 4), (const, 0x1e7, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4), (const, 0x1e7, 4) | inferred |
| 249 | 0x5fb15c | (ram, 0xcd5a58, 4) = indirect((ram, 0xcd5a58, 4), (const, 0x1e7, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4), (const, 0x1e7, 4) | inferred |
| 250 | 0x5fb15c | (ram, 0xcd5d4c, 4) = indirect((ram, 0xcd5d4c, 4), (const, 0x1e7, 4)) | (ram, 0xcd5d4c, 4) | (ram, 0xcd5d4c, 4), (const, 0x1e7, 4) | inferred |
| 251 | 0x5fb15c | (ram, 0xcd5e08, 4) = indirect((ram, 0xcd5e08, 4), (const, 0x1e7, 4)) | (ram, 0xcd5e08, 4) | (ram, 0xcd5e08, 4), (const, 0x1e7, 4) | inferred |
| 252 | 0x5fb15c | (ram, 0xcd6b58, 4) = indirect((ram, 0xcd6b58, 4), (const, 0x1e7, 4)) | (ram, 0xcd6b58, 4) | (ram, 0xcd6b58, 4), (const, 0x1e7, 4) | inferred |
| 253 | 0x5fb15c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1e7, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1e7, 4) | inferred |
| 254 | 0x5fb15c | (unique, 0x10000101, 8) = ptrsub((const, 0x0, 8), (const, 0xcd59a4, 8)) | (unique, 0x10000101, 8) | (const, 0x0, 8), (const, 0xcd59a4, 8) | inferred |
| 255 | 0x5fb15c | (unique, 0xe300, 8) = ptradd((unique, 0x10000101, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000101, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 256 | 0x5fb174 | goto *((register, 0x4000, 2)) |  | (register, 0x4000, 2) | inferred |
| 257 | 0x5fb180 | (register, 0x5020, 4) = int2float((unique, 0x23d00, 4)) | (register, 0x5020, 4) | (unique, 0x23d00, 4) | inferred |
| 258 | 0x5fb184 | (unique, 0x1000029d, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (const, 0x447a0000, 4)) | (unique, 0x1000029d, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x447a0000, 4) | inferred |
| 259 | 0x5fb184 | (register, 0x5000, 4) = cast((unique, 0x1000029d, 4)) | (register, 0x5000, 4) | (unique, 0x1000029d, 4) | inferred |
| 260 | 0x5fb188 | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 261 | 0x5fb18c | *((unique, 0xe300, 8)) = (register, 0x4050, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4050, 4) | exact |
| 262 | 0x5fb18c | (ram, 0x986990, 1) = indirect((ram, 0x986990, 1), (const, 0x357, 4)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (const, 0x357, 4) | inferred |
| 263 | 0x5fb18c | (ram, 0xcd58b0, 4) = indirect((ram, 0xcd58b0, 4), (const, 0x357, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4), (const, 0x357, 4) | inferred |
| 264 | 0x5fb18c | (ram, 0xcd58bc, 4) = indirect((ram, 0xcd58bc, 4), (const, 0x357, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4), (const, 0x357, 4) | inferred |
| 265 | 0x5fb18c | (ram, 0xcd5a58, 4) = indirect((ram, 0xcd5a58, 4), (const, 0x357, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4), (const, 0x357, 4) | inferred |
| 266 | 0x5fb18c | (ram, 0xcd5d4c, 4) = indirect((ram, 0xcd5d4c, 4), (const, 0x357, 4)) | (ram, 0xcd5d4c, 4) | (ram, 0xcd5d4c, 4), (const, 0x357, 4) | inferred |
| 267 | 0x5fb18c | (ram, 0xcd5e08, 4) = indirect((ram, 0xcd5e08, 4), (const, 0x357, 4)) | (ram, 0xcd5e08, 4) | (ram, 0xcd5e08, 4), (const, 0x357, 4) | inferred |
| 268 | 0x5fb18c | (ram, 0xcd6b58, 4) = indirect((ram, 0xcd6b58, 4), (const, 0x357, 4)) | (ram, 0xcd6b58, 4) | (ram, 0xcd6b58, 4), (const, 0x357, 4) | inferred |
| 269 | 0x5fb18c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x357, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x357, 4) | inferred |
| 270 | 0x5fb18c | (unique, 0x10000109, 8) = ptrsub((const, 0x0, 8), (const, 0xcd59a4, 8)) | (unique, 0x10000109, 8) | (const, 0x0, 8), (const, 0xcd59a4, 8) | inferred |
| 271 | 0x5fb18c | (unique, 0xe300, 8) = ptradd((unique, 0x10000109, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000109, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 272 | 0x5fb190 | (unique, 0x24300, 2) = int_and((register, 0x4000, 2), (const, 0xff, 2)) | (unique, 0x24300, 2) | (register, 0x4000, 2), (const, 0xff, 2) | inferred |
| 273 | 0x5fb190 | (ram, 0x986990, 1) = phi((ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0... | inferred |
| 274 | 0x5fb190 | (ram, 0xcd58b0, 4) = phi((ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0... | inferred |
| 275 | 0x5fb190 | (ram, 0xcd58bc, 4) = phi((ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4), (ram, 0... | inferred |
| 276 | 0x5fb190 | (ram, 0xcd5a58, 4) = phi((ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4), (ram, 0... | inferred |
| 277 | 0x5fb190 | (ram, 0xcd5d4c, 4) = phi((ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4)) | (ram, 0xcd5d4c, 4) | (ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4), (ram, 0... | inferred |
| 278 | 0x5fb190 | (ram, 0xcd5e08, 4) = phi((ram, 0xcd5e08, 4), (ram, 0xcd5e08, 4), (ram, 0xcd5e08, 4), (ram, 0xcd5e08, 4), (ram, 0xcd5e08, 4), (ram, 0xcd5e08, 4), (ram, 0xcd5e08, 4), (ram, 0xcd5e08, 4), (ram, 0xcd5e08, 4), (ram, 0xcd5e08, 4)) | (ram, 0xcd5e08, 4) | (ram, 0xcd5e08, 4), (ram, 0xcd5e08, 4), (ram, 0xcd5e08, 4), (ram, 0... | inferred |
| 279 | 0x5fb190 | (ram, 0xcd6b58, 4) = phi((ram, 0xcd6b58, 4), (ram, 0xcd6b58, 4), (ram, 0xcd6b58, 4), (ram, 0xcd6b58, 4), (ram, 0xcd6b58, 4), (ram, 0xcd6b58, 4), (ram, 0xcd6b58, 4), (unique, 0x23d00, 4), (ram, 0xcd6b58, 4), (ram, 0xcd6b58, 4)) | (ram, 0xcd6b58, 4) | (ram, 0xcd6b58, 4), (ram, 0xcd6b58, 4), (ram, 0xcd6b58, 4), (ram, 0... | inferred |
| 280 | 0x5fb190 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 281 | 0x5fb194 | (register, 0x108, 1) = int_equal((unique, 0x24300, 2), (const, 0x16, 2)) | (register, 0x108, 1) | (unique, 0x24300, 2), (const, 0x16, 2) | inferred |
| 282 | 0x5fb198 | if ((register, 0x108, 1)) goto (ram, 0x5fb1f8, 1) |  | (ram, 0x5fb1f8, 1), (register, 0x108, 1) | inferred |
| 283 | 0x5fb19c | (register, 0x108, 1) = int_equal((unique, 0x24300, 2), (const, 0xe1, 2)) | (register, 0x108, 1) | (unique, 0x24300, 2), (const, 0xe1, 2) | inferred |
| 284 | 0x5fb1a0 | if ((register, 0x108, 1)) goto (ram, 0x5fb1f8, 1) |  | (ram, 0x5fb1f8, 1), (register, 0x108, 1) | inferred |
| 285 | 0x5fb1a4 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 2), (const, 0xa5, 2)) | (register, 0x108, 1) | (unique, 0x24300, 2), (const, 0xa5, 2) | inferred |
| 286 | 0x5fb1a8 | if ((register, 0x108, 1)) goto (ram, 0x5fb230, 1) |  | (ram, 0x5fb230, 1), (register, 0x108, 1) | inferred |
| 287 | 0x5fb1bc | (unique, 0x2400, 1) = int_sless((ram, 0xcd5a58, 4), (const, 0x3e9, 4)) | (unique, 0x2400, 1) | (ram, 0xcd5a58, 4), (const, 0x3e9, 4) | inferred |
| 288 | 0x5fb1bc | if ((unique, 0x2400, 1)) goto (ram, 0x5fb230, 1) |  | (ram, 0x5fb230, 1), (unique, 0x2400, 1) | inferred |
| 289 | 0x5fb1c8 | (register, 0x5020, 4) = int2float((ram, 0xcd5a58, 4)) | (register, 0x5020, 4) | (ram, 0xcd5a58, 4) | inferred |
| 290 | 0x5fb1cc | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (const, 0xc47a0000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0xc47a0000, 4) | inferred |
| 291 | 0x5fb1d4 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 292 | 0x5fb1d4 | if ((unique, 0x2b00, 1)) goto (ram, 0x5fb230, 1) |  | (ram, 0x5fb230, 1), (unique, 0x2b00, 1) | inferred |
| 293 | 0x5fb1ec | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (ram, 0xcd58b0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0xcd58b0, 4) | inferred |
| 294 | 0x5fb1f0 | (unique, 0x100002ad, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x447a0000, 4)) | (unique, 0x100002ad, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 295 | 0x5fb1f0 | (register, 0x5000, 4) = cast((unique, 0x100002ad, 4)) | (register, 0x5000, 4) | (unique, 0x100002ad, 4) | inferred |
| 296 | 0x5fb1f4 | branch((ram, 0x5fb224, 1)) |  | (ram, 0x5fb224, 1) | inferred |
| 297 | 0x5fb204 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (ram, 0xcd5a58, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (ram, 0xcd5a58, 4) | inferred |
| 298 | 0x5fb204 | if ((unique, 0x30c00, 1)) goto (ram, 0x5fb230, 1) |  | (ram, 0x5fb230, 1), (unique, 0x30c00, 1) | inferred |
| 299 | 0x5fb218 | (register, 0x5000, 4) = float_add((ram, 0xcd58b0, 4), (const, 0xc1b80000, 4)) | (register, 0x5000, 4) | (ram, 0xcd58b0, 4), (const, 0xc1b80000, 4) | inferred |
| 300 | 0x5fb220 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 301 | 0x5fb220 | if ((unique, 0x177b00, 1)) goto (ram, 0x5fb224, 1) |  | (ram, 0x5fb224, 1), (unique, 0x177b00, 1) | inferred |
| 302 | 0x5fb220 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 303 | 0x5fb224 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 304 | 0x5fb22c | (ram, 0x5fa85c, 8)((const, 0x0, 1)) |  | (ram, 0x5fa85c, 8), (const, 0x0, 1) | inferred |
| 305 | 0x5fb22c | (ram, 0x986990, 1) = indirect((ram, 0x986990, 1), (const, 0xe6, 4)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (const, 0xe6, 4) | inferred |
| 306 | 0x5fb22c | (ram, 0xcd58b0, 4) = indirect((register, 0x5000, 4), (const, 0xe6, 4)) | (ram, 0xcd58b0, 4) | (register, 0x5000, 4), (const, 0xe6, 4) | inferred |
| 307 | 0x5fb22c | (ram, 0xcd58bc, 4) = indirect((ram, 0xcd58bc, 4), (const, 0xe6, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4), (const, 0xe6, 4) | inferred |
| 308 | 0x5fb22c | (ram, 0xcd5a58, 4) = indirect((ram, 0xcd5a58, 4), (const, 0xe6, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4), (const, 0xe6, 4) | inferred |
| 309 | 0x5fb22c | (ram, 0xcd5d4c, 4) = indirect((ram, 0xcd5d4c, 4), (const, 0xe6, 4)) | (ram, 0xcd5d4c, 4) | (ram, 0xcd5d4c, 4), (const, 0xe6, 4) | inferred |
| 310 | 0x5fb22c | (ram, 0xcd5e08, 4) = indirect((ram, 0xcd5e08, 4), (const, 0xe6, 4)) | (ram, 0xcd5e08, 4) | (ram, 0xcd5e08, 4), (const, 0xe6, 4) | inferred |
| 311 | 0x5fb22c | (ram, 0xcd6b58, 4) = indirect((ram, 0xcd6b58, 4), (const, 0xe6, 4)) | (ram, 0xcd6b58, 4) | (ram, 0xcd6b58, 4), (const, 0xe6, 4) | inferred |
| 312 | 0x5fb22c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xe6, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xe6, 4) | inferred |
| 313 | 0x5fb230 | (ram, 0x986990, 1) = phi((ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0x986990, 1), (ram, 0... | inferred |
| 314 | 0x5fb230 | (ram, 0xcd58b0, 4) = phi((ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0xcd58b0, 4), (ram, 0... | inferred |
| 315 | 0x5fb230 | (ram, 0xcd58bc, 4) = phi((ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4), (ram, 0xcd58bc, 4), (ram, 0... | inferred |
| 316 | 0x5fb230 | (ram, 0xcd5a58, 4) = phi((ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4), (ram, 0xcd5a58, 4), (ram, 0... | inferred |
| 317 | 0x5fb230 | (ram, 0xcd5d4c, 4) = phi((ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4)) | (ram, 0xcd5d4c, 4) | (ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4), (ram, 0xcd5d4c, 4), (ram, 0... | inferred |
| 318 | 0x5fb230 | (ram, 0xcd5e08, 4) = phi((ram, 0xcd5e08, 4), (ram, 0xcd5e08, 4), (ram, 0xcd5e08, 4), (ram, 0xcd5e08, 4), (ram, 0xcd5e08, 4)) | (ram, 0xcd5e08, 4) | (ram, 0xcd5e08, 4), (ram, 0xcd5e08, 4), (ram, 0xcd5e08, 4), (ram, 0... | inferred |
| 319 | 0x5fb230 | (ram, 0xcd6b58, 4) = phi((ram, 0xcd6b58, 4), (ram, 0xcd6b58, 4), (ram, 0xcd6b58, 4), (ram, 0xcd6b58, 4), (ram, 0xcd6b58, 4)) | (ram, 0xcd6b58, 4) | (ram, 0xcd6b58, 4), (ram, 0xcd6b58, 4), (ram, 0xcd6b58, 4), (ram, 0... | inferred |
| 320 | 0x5fb230 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 321 | 0x5fb244 | (ram, 0x5fa85c, 8)((const, 0x0, 1)) |  | (ram, 0x5fa85c, 8), (const, 0x0, 1) | inferred |
| 322 | 0x5fb244 | return  |  | (const, 0x0, 8) | inferred |
| 323 | 0x5fb244 | (ram, 0x986990, 1) = indirect((ram, 0x986990, 1), (const, 0xfd, 4)) | (ram, 0x986990, 1) | (ram, 0x986990, 1), (const, 0xfd, 4) | inferred |
| 324 | 0x5fb244 | (ram, 0x986990, 1) = copy((ram, 0x986990, 1)) | (ram, 0x986990, 1) | (ram, 0x986990, 1) | inferred |
| 325 | 0x5fb244 | (ram, 0xcd58b0, 4) = indirect((ram, 0xcd58b0, 4), (const, 0xfd, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4), (const, 0xfd, 4) | inferred |
| 326 | 0x5fb244 | (ram, 0xcd58b0, 4) = copy((ram, 0xcd58b0, 4)) | (ram, 0xcd58b0, 4) | (ram, 0xcd58b0, 4) | inferred |
| 327 | 0x5fb244 | (ram, 0xcd58bc, 4) = indirect((ram, 0xcd58bc, 4), (const, 0xfd, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4), (const, 0xfd, 4) | inferred |
| 328 | 0x5fb244 | (ram, 0xcd58bc, 4) = copy((ram, 0xcd58bc, 4)) | (ram, 0xcd58bc, 4) | (ram, 0xcd58bc, 4) | inferred |
| 329 | 0x5fb244 | (ram, 0xcd5a58, 4) = indirect((ram, 0xcd5a58, 4), (const, 0xfd, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4), (const, 0xfd, 4) | inferred |
| 330 | 0x5fb244 | (ram, 0xcd5a58, 4) = copy((ram, 0xcd5a58, 4)) | (ram, 0xcd5a58, 4) | (ram, 0xcd5a58, 4) | inferred |
| 331 | 0x5fb244 | (ram, 0xcd5d4c, 4) = indirect((ram, 0xcd5d4c, 4), (const, 0xfd, 4)) | (ram, 0xcd5d4c, 4) | (ram, 0xcd5d4c, 4), (const, 0xfd, 4) | inferred |
| 332 | 0x5fb244 | (ram, 0xcd5d4c, 4) = copy((ram, 0xcd5d4c, 4)) | (ram, 0xcd5d4c, 4) | (ram, 0xcd5d4c, 4) | inferred |
| 333 | 0x5fb244 | (ram, 0xcd5e08, 4) = indirect((ram, 0xcd5e08, 4), (const, 0xfd, 4)) | (ram, 0xcd5e08, 4) | (ram, 0xcd5e08, 4), (const, 0xfd, 4) | inferred |
| 334 | 0x5fb244 | (ram, 0xcd5e08, 4) = copy((ram, 0xcd5e08, 4)) | (ram, 0xcd5e08, 4) | (ram, 0xcd5e08, 4) | inferred |
| 335 | 0x5fb244 | (ram, 0xcd6b58, 4) = indirect((ram, 0xcd6b58, 4), (const, 0xfd, 4)) | (ram, 0xcd6b58, 4) | (ram, 0xcd6b58, 4), (const, 0xfd, 4) | inferred |
| 336 | 0x5fb244 | (ram, 0xcd6b58, 4) = copy((ram, 0xcd6b58, 4)) | (ram, 0xcd6b58, 4) | (ram, 0xcd6b58, 4) | inferred |
| 337 | 0x5fb244 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xfd, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xfd, 4) | inferred |
| 338 | 0x5fb244 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 57

```mermaid
flowchart TD
    BB0["Block 0\n0x5faed0\n0x5faef0"]
    BB1["Block 1\n0x5faf54\n0x5faf64"]
    BB2["Block 2\n0x5faef4\n0x5faefc"]
    BB3["Block 3\n0x5faf68\n0x5faf88"]
    BB4["Block 4\n0x5fb00c\n0x5fb034"]
    BB5["Block 5\n0x5fb034\n0x5fb034"]
    BB6["Block 6\n0x5fb038\n0x5fb064"]
    BB7["Block 7\n0x5fb068\n0x5fb074"]
    BB8["Block 8\n0x5fb078\n0x5fb0ac"]
    BB9["Block 9\n0x5fb0b0\n0x5fb0b8"]
    BB10["Block 10\n0x5fb0bc\n0x5fb0e4"]
    BB11["Block 11\n0x5fb0e8\n0x5fb0f0"]
    BB12["Block 12\n0x5fb0f4\n0x5fb100"]
    BB13["Block 13\n0x5fb104\n0x5fb11c"]
    BB14["Block 14\n0x5fb120\n0x5fb128"]
    BB15["Block 15\n0x5fb12c\n0x5fb130"]
    BB16["Block 16\n0x5faf8c\n0x5faf90"]
    BB17["Block 17\n0x5fb134\n0x5fb174"]
    BB18["Block 18\n0x5fb178\n0x5fb18c"]
    BB19["Block 19\n0x5faf94\n0x5fafc8"]
    BB20["Block 20\n0x5fafcc\n0x5fafdc"]
    BB21["Block 21\n0x5fafe0\n0x5fb008"]
    BB22["Block 22\n0x5faf00\n0x5faf20"]
    BB23["Block 23\n0x5faf24\n0x5faf3c"]
    BB24["Block 24\n0x5faf40\n0x5faf50"]
    BB25["Block 25\n0x5fb190\n0x5fb198"]
    BB26["Block 26\n0x5fb19c\n0x5fb1a0"]
    BB27["Block 27\n0x5fb1f8\n0x5fb204"]
    BB28["Block 28\n0x5fb208\n0x5fb220"]
    BB29["Block 29\n0x5fb220\n0x5fb220"]
    BB30["Block 30\n0x5fb1a4\n0x5fb1a8"]
    BB31["Block 31\n0x5fb1ac\n0x5fb1bc"]
    BB32["Block 32\n0x5fb1c0\n0x5fb1d4"]
    BB33["Block 33\n0x5fb1d8\n0x5fb1f4"]
    BB34["Block 34\n0x5fb224\n0x5fb22c"]
    BB35["Block 35\n0x5fb230\n0x5fb244"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB22
    BB3 -->|"branch false"| BB16
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB25
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB25
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"branch"| BB18
    BB17 -->|"branch"| BB25
    BB18 -->|"fallthrough"| BB25
    BB19 -->|"branch false"| BB25
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB25
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB35
    BB28 -->|"branch false"| BB34
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB34
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB35
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB35
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB35
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5faed0 | 0x5faef0 | 0 | 2 |
| 1 | 0x5faf54 | 0x5faf64 | 1 | 0 |
| 2 | 0x5faef4 | 0x5faefc | 1 | 2 |
| 3 | 0x5faf68 | 0x5faf88 | 1 | 2 |
| 4 | 0x5fb00c | 0x5fb034 | 1 | 2 |
| 5 | 0x5fb034 | 0x5fb034 | 1 | 1 |
| 6 | 0x5fb038 | 0x5fb064 | 2 | 2 |
| 7 | 0x5fb068 | 0x5fb074 | 1 | 1 |
| 8 | 0x5fb078 | 0x5fb0ac | 2 | 2 |
| 9 | 0x5fb0b0 | 0x5fb0b8 | 1 | 2 |
| 10 | 0x5fb0bc | 0x5fb0e4 | 1 | 1 |
| 11 | 0x5fb0e8 | 0x5fb0f0 | 2 | 2 |
| 12 | 0x5fb0f4 | 0x5fb100 | 1 | 2 |
| 13 | 0x5fb104 | 0x5fb11c | 1 | 2 |
| 14 | 0x5fb120 | 0x5fb128 | 1 | 1 |
| 15 | 0x5fb12c | 0x5fb130 | 4 | 1 |
| 16 | 0x5faf8c | 0x5faf90 | 1 | 2 |
| 17 | 0x5fb134 | 0x5fb174 | 1 | 2 |
| 18 | 0x5fb178 | 0x5fb18c | 1 | 1 |
| 19 | 0x5faf94 | 0x5fafc8 | 1 | 2 |
| 20 | 0x5fafcc | 0x5fafdc | 1 | 2 |
| 21 | 0x5fafe0 | 0x5fb008 | 1 | 1 |
| 22 | 0x5faf00 | 0x5faf20 | 1 | 2 |
| 23 | 0x5faf24 | 0x5faf3c | 1 | 2 |
| 24 | 0x5faf40 | 0x5faf50 | 1 | 1 |
| 25 | 0x5fb190 | 0x5fb198 | 10 | 2 |
| 26 | 0x5fb19c | 0x5fb1a0 | 1 | 2 |
| 27 | 0x5fb1f8 | 0x5fb204 | 2 | 2 |
| 28 | 0x5fb208 | 0x5fb220 | 1 | 2 |
| 29 | 0x5fb220 | 0x5fb220 | 1 | 1 |
| 30 | 0x5fb1a4 | 0x5fb1a8 | 1 | 2 |
| 31 | 0x5fb1ac | 0x5fb1bc | 1 | 2 |
| 32 | 0x5fb1c0 | 0x5fb1d4 | 1 | 2 |
| 33 | 0x5fb1d8 | 0x5fb1f4 | 1 | 1 |
| 34 | 0x5fb224 | 0x5fb22c | 3 | 1 |
| 35 | 0x5fb230 | 0x5fb244 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 35 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x5faed0\n0x5faef3"]
    BB1["Block 1\n0x5faef4\n0x5faeff"]
    BB2["Block 2\n0x5faf00\n0x5faf23"]
    BB3["Block 3\n0x5faf24\n0x5faf3f"]
    BB4["Block 4\n0x5faf40\n0x5faf53"]
    BB5["Block 5\n0x5faf54\n0x5faf67"]
    BB6["Block 6\n0x5faf68\n0x5faf8b"]
    BB7["Block 7\n0x5faf8c\n0x5faf93"]
    BB8["Block 8\n0x5faf94\n0x5fafcb"]
    BB9["Block 9\n0x5fafcc\n0x5fafdf"]
    BB10["Block 10\n0x5fafe0\n0x5fb00b"]
    BB11["Block 11\n0x5fb00c\n0x5fb067"]
    BB12["Block 12\n0x5fb068\n0x5fb077"]
    BB13["Block 13\n0x5fb078\n0x5fb0af"]
    BB14["Block 14\n0x5fb0b0\n0x5fb0bb"]
    BB15["Block 15\n0x5fb0bc\n0x5fb0e7"]
    BB16["Block 16\n0x5fb0e8\n0x5fb0f3"]
    BB17["Block 17\n0x5fb0f4\n0x5fb103"]
    BB18["Block 18\n0x5fb104\n0x5fb11f"]
    BB19["Block 19\n0x5fb120\n0x5fb12b"]
    BB20["Block 20\n0x5fb12c\n0x5fb133"]
    BB21["Block 21\n0x5fb134\n0x5fb163"]
    BB22["Block 22\n0x5fb164\n0x5fb173"]
    BB23["Block 23\n0x5fb174\n0x5fb177"]
    BB24["Block 24\n0x5fb178\n0x5fb18f"]
    BB25["Block 25\n0x5fb190\n0x5fb19b"]
    BB26["Block 26\n0x5fb19c\n0x5fb1a3"]
    BB27["Block 27\n0x5fb1a4\n0x5fb1ab"]
    BB28["Block 28\n0x5fb1ac\n0x5fb1bf"]
    BB29["Block 29\n0x5fb1c0\n0x5fb1d7"]
    BB30["Block 30\n0x5fb1d8\n0x5fb1f7"]
    BB31["Block 31\n0x5fb1f8\n0x5fb207"]
    BB32["Block 32\n0x5fb208\n0x5fb223"]
    BB33["Block 33\n0x5fb224\n0x5fb22f"]
    BB34["Block 34\n0x5fb230\n0x5fb247"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB25
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB25
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB25
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB21
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL CALL"| BB0
    BB8 -->|"CONDITIONAL JUMP"| BB25
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB25
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB25
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB25
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB25
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"COMPUTED JUMP"| BB24
    BB23 -->|"COMPUTED JUMP"| BB25
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB31
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB31
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB34
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB34
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB34
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB33
    BB31 -->|"CONDITIONAL JUMP"| BB34
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5faed0 | 0x5faef3 | 9 |
| 1 | 0x5faef4 | 0x5faeff | 3 |
| 2 | 0x5faf00 | 0x5faf23 | 9 |
| 3 | 0x5faf24 | 0x5faf3f | 7 |
| 4 | 0x5faf40 | 0x5faf53 | 5 |
| 5 | 0x5faf54 | 0x5faf67 | 5 |
| 6 | 0x5faf68 | 0x5faf8b | 9 |
| 7 | 0x5faf8c | 0x5faf93 | 2 |
| 8 | 0x5faf94 | 0x5fafcb | 14 |
| 9 | 0x5fafcc | 0x5fafdf | 5 |
| 10 | 0x5fafe0 | 0x5fb00b | 11 |
| 11 | 0x5fb00c | 0x5fb067 | 23 |
| 12 | 0x5fb068 | 0x5fb077 | 4 |
| 13 | 0x5fb078 | 0x5fb0af | 14 |
| 14 | 0x5fb0b0 | 0x5fb0bb | 3 |
| 15 | 0x5fb0bc | 0x5fb0e7 | 11 |
| 16 | 0x5fb0e8 | 0x5fb0f3 | 3 |
| 17 | 0x5fb0f4 | 0x5fb103 | 4 |
| 18 | 0x5fb104 | 0x5fb11f | 7 |
| 19 | 0x5fb120 | 0x5fb12b | 3 |
| 20 | 0x5fb12c | 0x5fb133 | 2 |
| 21 | 0x5fb134 | 0x5fb163 | 12 |
| 22 | 0x5fb164 | 0x5fb173 | 4 |
| 23 | 0x5fb174 | 0x5fb177 | 1 |
| 24 | 0x5fb178 | 0x5fb18f | 6 |
| 25 | 0x5fb190 | 0x5fb19b | 3 |
| 26 | 0x5fb19c | 0x5fb1a3 | 2 |
| 27 | 0x5fb1a4 | 0x5fb1ab | 2 |
| 28 | 0x5fb1ac | 0x5fb1bf | 5 |
| 29 | 0x5fb1c0 | 0x5fb1d7 | 6 |
| 30 | 0x5fb1d8 | 0x5fb1f7 | 8 |
| 31 | 0x5fb1f8 | 0x5fb207 | 4 |
| 32 | 0x5fb208 | 0x5fb223 | 7 |
| 33 | 0x5fb224 | 0x5fb22f | 3 |
| 34 | 0x5fb230 | 0x5fb247 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 11 | 15 |
| 3 | 16 |
| 16 | 17 |
| 17 | 18 |
| 16 | 19 |
| 19 | 20 |
| 20 | 21 |
| 2 | 22 |
| 22 | 23 |
| 23 | 24 |
| 2 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 28 | 29 |
| 26 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 25 | 34 |
| 25 | 35 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| jump_table_candidate | 17 | 0x5fb174 | None | unknown |  | PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | amount | float |
| parameter | index | typedef UInt16 word |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x284300, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0x284300, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x5faed0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x5fa85c, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x5fa85c, 8) |
| call_arg | callee: (ram, 0x330ab0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x5fa85c, 8) |
| call_arg | callee: (ram, 0x5fa85c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    IncrementStat["IncrementStat"]
    UpdateStatsWhenWeaponHit_caller["UpdateStatsWhenWeaponHit"]
    UpdateStatsWhenWeaponHit_caller --> IncrementStat
    ModifyStat_caller["ModifyStat"]
    ModifyStat_caller --> IncrementStat
    IncrementStat_caller["IncrementStat"]
    IncrementStat_caller --> IncrementStat
    IncrementStat_caller["IncrementStat"]
    IncrementStat_caller --> IncrementStat
    None_callee[""]
    IncrementStat -->|"call"| None_callee
    None_callee[""]
    IncrementStat -->|"call"| None_callee
    IncrementStat_callee["IncrementStat"]
    IncrementStat -->|"call"| IncrementStat_callee
    None_callee[""]
    IncrementStat -->|"call"| None_callee
    CheckForStatsMessage_callee["CheckForStatsMessage"]
    IncrementStat -->|"call"| CheckForStatsMessage_callee
    None_callee[""]
    IncrementStat -->|"call"| None_callee
    None_callee[""]
    IncrementStat -->|"call"| None_callee
    None_callee[""]
    IncrementStat -->|"call"| None_callee
    CheckForStatsMessage_callee["CheckForStatsMessage"]
    IncrementStat -->|"call"| CheckForStatsMessage_callee
    SetHelpMessageStatUpdate_callee["SetHelpMessageStatUpdate"]
    IncrementStat -->|"call"| SetHelpMessageStatUpdate_callee
    None_callee[""]
    IncrementStat -->|"call"| None_callee
    None_callee[""]
    IncrementStat -->|"call"| None_callee
    CheckForStatsMessage_callee["CheckForStatsMessage"]
    IncrementStat -->|"call"| CheckForStatsMessage_callee
    CheckForStatsMessage_callee["CheckForStatsMessage"]
    IncrementStat -->|"call"| CheckForStatsMessage_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateStatsWhenWeaponHit` | `CStats` | `0x5ff62c` |
| `ModifyStat` | `CStats` | `0x5fadf4` |
| `IncrementStat` | `CStats` | `0x324570` |
| `IncrementStat` | `CStats` | `0x5faed0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5faf48` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x5fafac` | No | No |  |
| `IncrementStat` | `CStats` | `0x5faed0` | `0x5fafbc` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5faffc` | No | No |  |
| `CheckForStatsMessage` | `CStats` | `0x5fa85c` | `0x5fb004` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5fb038` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x5fb050` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5fb0d8` | No | No |  |
| `CheckForStatsMessage` | `CStats` | `0x5fa85c` | `0x5fb0e0` | No | No |  |
| `SetHelpMessageStatUpdate` | `CHud` | `0x330ab0` | `0x5fb128` | No | Yes | SetHelpMessageStatUpdate |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5fb184` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5fb1f0` | No | No |  |
| `CheckForStatsMessage` | `CStats` | `0x5fa85c` | `0x5fb22c` | No | No |  |
| `CheckForStatsMessage` | `CStats` | `0x5fa85c` | `0x5fb244` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943368` | — | — | DATA | No | Yes |
| `0x32457c` | CStats::IncrementStat | CStats | COMPUTED_CALL | Yes | Yes |
| `0x879620` | — | — | INDIRECTION | No | Yes |
| `0x8d3b60` | — | — | DATA | No | Yes |
| `0x5fafbc` | CStats::IncrementStat | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ff6b4` | CStats::UpdateStatsWhenWeaponHit | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fae3c` | CStats::ModifyStat | CStats | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CStats::IncrementStat | CStats | WRITE | Yes | Yes |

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

