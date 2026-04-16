# Function: `UpdatePercentages`

> **Qualified Name:** `CPopCycle::UpdatePercentages`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c9e60` |
| **Signature** | `void UpdatePercentages(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPopCycle` |
| **Class** | `CPopCycle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 293 |
| **Body Range** | `0x6c9e60` .. `0x6ca2f3` |

## Function Metadata

**Comment:**

PopCycle.cpp:718
DWARF DIE: e24c79
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c9e60
 * Qualified namespace: CPopCycle
 * Class / struct (namespace): CPopCycle
 * Signature: void UpdatePercentages(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: IsPlayerOnAMission @ 0x321000 | CTheScripts
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: FrenzyOnGoing @ 0x31efe0 | CDarkel
 * CALLEE: LaRiotsActiveHere @ 0x330c50 | CGameLogic
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: long | long
 * TYPE: CVehicle * | CVehicle
 * TYPE: byte | byte
 * TYPE: short | short
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: bool | bool
 * TYPE: undefined8 | undefined8
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PopCycle.cpp:718
   DWARF DIE: e24c79
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPopCycle::UpdatePercentages(void)

{
  uint uVar1;
  byte bVar2;
  short sVar3;
  Bool8 BVar4;
  bool bVar5;
  CPlayerPed *pCVar6;
  long lVar7;
  CVehicle *pCVar8;
  long lVar9;
  long lVar10;
  byte bVar11;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
                    /* Unresolved local var: Int32 TotalGangStrength@[???]
                       Unresolved local var: float TotalPercSoFar@[???]
                       Unresolved local var: float LocalPercDealers@[???]
                       Unresolved local var: float LocalPercGangs@[???]
                       Unresolved local var: float LocalPercCops@[???]
                       Unresolved local var: float LocalPercOther_Cars@[???]
                       Unresolved local var: Int32 CurrentMaxNumPeds@[???]
                       Unresolved local var: float LocalPercOther_Peds@[???]
                       Unresolved local var: float dayNightLightingMult@[???] */
  fVar12 = (float)NEON_ucvtf((uint)m_pCurrZoneInfo->DealerStrength);
  m_fPercDealers = (float)NEON_fminnm(fVar12 / 100.0,0x3dcccccd);
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: Int32 C@[???] */
  uVar14 = *(undefined8 *)m_pCurrZoneInfo->aGangStrengths;
  m_fPercGangs = (float)NEON_fminnm((float)(uint3)(((ushort)uVar14 & 0xff) +
                                                   (uint3)(byte)((ulong)uVar14 >> 0x20) +
                                                   (uint3)(byte)((ulong)uVar14 >> 8) +
                                                   (uint3)(byte)((ulong)uVar14 >> 0x28) +
                                                   (uint3)(byte)((ulong)uVar14 >> 0x10) +
                                                   (uint3)(byte)((ulong)uVar14 >> 0x30) +
                                                   (uint3)(byte)((ulong)uVar14 >> 0x18) +
                                                   (uint3)(byte)((ulong)uVar14 >> 0x38) +
                                                   (uint3)m_pCurrZoneInfo->aGangStrengths[8] +
                                                  (uint3)m_pCurrZoneInfo->aGangStrengths[9]) / 100.0
                                    ,0x3f000000);
  fVar12 = m_fPercGangs;
  if (0.15 <= m_fPercGangs) {
    fVar12 = 0.3 - m_fPercGangs;
    if (0.3 - m_fPercGangs <= 0.03) {
      fVar12 = 0.03;
    }
  }
  uVar1 = *(ushort *)&m_pCurrZoneInfo->field_0xf & 0x1f;
  m_fPercCops = fVar12;
  if (((uVar1 < 0x12) && (uVar1 = 1 << (ulong)uVar1, (uVar1 & 0x14010) == 0)) &&
     (m_fPercCops = 0.0, (uVar1 & 0x20100) == 0)) {
    m_fPercCops = fVar12;
  }
  fVar12 = m_fPercDealers + m_fPercGangs + m_fPercCops;
  if (fVar12 <= 1.0) {
    fVar12 = ((1.0 - m_fPercDealers) - m_fPercGangs) - m_fPercCops;
  }
  else {
    m_fPercDealers = m_fPercDealers / fVar12;
    m_fPercGangs = m_fPercGangs / fVar12;
    m_fPercCops = m_fPercCops / fVar12;
    fVar12 = 0.0;
  }
                    /* Begin: inline Int32 GetCurrentPercDealers(void) */
                    /* Begin: inline Int32 GetCurrentPercGangs(void) */
                    /* Begin: inline Int32 GetCurrentPercCops(void) */
                    /* Begin: inline Int32 GetCurrentPercOther_Cars(void) */
                    /* Begin: inline Int32 GetCurrentPercOther_Peds(void)
                       Unresolved local var: float fMinWeatherMultiplier@[???]
                       Unresolved local var: float fWeatherMultiplier@[???] */
  lVar7 = (long)m_nCurrentTimeIndex;
  lVar9 = (long)m_nCurrentTimeOfWeek;
  lVar10 = (long)m_nCurrentZoneType;
  fVar15 = (float)NEON_ucvtf((uint)m_nPercDealers[lVar7][lVar9][lVar10]);
  fVar15 = m_fPercDealers * fVar15;
  fVar16 = (float)NEON_ucvtf((uint)m_nPercGang[lVar7][lVar9][lVar10]);
  fVar16 = m_fPercGangs * fVar16;
  fVar17 = (float)NEON_ucvtf((uint)m_nPercCops[lVar7][lVar9][lVar10]);
  fVar18 = (float)NEON_ucvtf((uint)m_nPercOther[lVar7][lVar9][lVar10]);
  fVar17 = m_fPercCops * fVar17;
  fVar19 = SQRT(CWeather::Rain) * -0.8 + 1.0;
  m_fPercOther = fVar12;
  BVar4 = CTheScripts::IsPlayerOnAMission();
                    /* Begin: lexical_block_6_1
                       Unresolved local var: CPlayerPed * pPlayer@[???] */
                    /* Begin: lexical_block_6_1_0
                       Unresolved local var: int iModelID@[???] */
  if ((((BVar4 != '\0') && (pCVar6 = FindPlayerPed(-1), pCVar6 != (CPlayerPed *)0x0)) &&
      ((((pCVar6->super_CPed).m_nPedFlags.field_0x1 & 1) != 0 &&
       (pCVar8 = (pCVar6->super_CPed).m_pMyVehicle, pCVar8 != (CVehicle *)0x0)))) &&
     ((sVar3 = (pCVar8->super_CPhysical).super_CEntity.m_nModelIndex, sVar3 == 0x1b6 ||
      (sVar3 == 0x1a4)))) {
    fVar19 = 1.0;
  }
  fVar15 = fVar15 * 0.01;
  fVar16 = fVar16 * 0.01;
  fVar17 = fVar17 * 0.01;
  bVar5 = CDarkel::FrenzyOnGoing();
                    /* Begin: inline Int32 GetCurrentMaxNumPeds(void) */
  fVar13 = 1.0;
  if (!bVar5) {
    fVar13 = fVar19;
  }
  bVar2 = m_nMaxNumPeds[m_nCurrentTimeIndex][m_nCurrentTimeOfWeek][m_nCurrentZoneType];
  bVar5 = CGameLogic::LaRiotsActiveHere();
  fVar19 = CCustomBuildingDNPipeline::m_fDNBalanceParam;
                    /* Begin: inline float cbrGetDayNightBalanceParam(void)
                       Begin: inline float GetDayNightBalanceParam(void)
                       Begin: inline float GetDNBalanceParam(void) */
  bVar11 = bVar2;
  if (bVar2 < 0x15) {
    bVar11 = 0x14;
  }
  if (!bVar5) {
    bVar11 = bVar2;
  }
  bVar5 = CGameLogic::LaRiotsActiveHere();
  if ((!bVar5) || (1.0 - fVar19 <= 0.5)) {
    gfLaRiotsLightMult = gfLaRiotsLightMult + 0.01;
    if (1.0 < gfLaRiotsLightMult) {
      gfLaRiotsLightMult = 1.0;
    }
  }
  else {
    gfLaRiotsLightMult = gfLaRiotsLightMult + -0.01;
    if (gfLaRiotsLightMult < 0.6) {
      gfLaRiotsLightMult = 0.6;
    }
  }
                    /* Begin: inline Int32 GetCurrentMaxNumCars(void) */
  fVar19 = (float)bVar11;
  m_NumDealers_Peds = fVar15 * fVar19;
  m_NumGangs_Peds = fVar16 * fVar19;
  m_NumOther_Peds = fVar12 * (float)(int)(fVar13 * fVar18) * 0.01 * fVar19;
  m_NumCops_Peds = fVar17 * fVar19;
  fVar19 = (float)NEON_ucvtf((uint)m_nMaxNumCars[m_nCurrentTimeIndex][m_nCurrentTimeOfWeek]
                                   [m_nCurrentZoneType]);
  m_NumDealers_Cars = fVar15 * fVar19;
  m_NumGangs_Cars = fVar16 * fVar19;
  m_NumCops_Cars = fVar17 * fVar19;
  m_NumOther_Cars = fVar12 * fVar18 * 0.01 * fVar19;
  bVar5 = CGameLogic::LaRiotsActiveHere();
  if (bVar5) {
    m_NumDealers_Cars = m_NumDealers_Cars * 0.75;
    m_NumGangs_Cars = m_NumGangs_Cars * 0.75;
    m_NumCops_Cars = m_NumCops_Cars * 0.75;
    m_NumOther_Cars = m_NumOther_Cars * 0.75;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c9e84` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6c9e84` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x6c9e84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0xd90a08, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6c9e8c` | **CALLOTHER** | `(unique, 0x10000410, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4 | `0x6c9e8c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000410, 4)` | Type cast without changing bit representation |
| 5 | `0x6c9e90` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point division |
| 6 | `0x6c9e94` | **CALLOTHER** | `(unique, 0x10000414, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 7 | `0x6c9e94` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000414, 4)` | Type cast without changing bit representation |
| 8 | `0x6c9e9c` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000418, 8)` | Load value from memory address |
| 9 | `0x6c9e9c` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6c9e9c` | **CAST** | `(unique, 0x10000418, 8)` | `(unique, 0x1000015a, 8)` | Type cast without changing bit representation |
| 11 | `0x6c9ea0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x6c9ea0` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6c9ea0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000162, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x6c9ea4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x6c9ea4` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6c9ea4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000172, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x6c9ea8` | **SUBPIECE** | `(register, 0x4801, 1)` | `(unique, 0x100003a9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18 | `0x6c9ea8` | **SUBPIECE** | `(register, 0x4802, 1)` | `(unique, 0x100003b1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19 | `0x6c9ea8` | **SUBPIECE** | `(register, 0x4803, 1)` | `(unique, 0x100003b9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 20 | `0x6c9ea8` | **SUBPIECE** | `(register, 0x4804, 1)` | `(unique, 0x100003c1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 21 | `0x6c9ea8` | **SUBPIECE** | `(register, 0x4805, 1)` | `(unique, 0x100003c9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 22 | `0x6c9ea8` | **SUBPIECE** | `(register, 0x4806, 1)` | `(unique, 0x100003d1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 23 | `0x6c9ea8` | **SUBPIECE** | `(register, 0x4807, 1)` | `(unique, 0x100003d9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 24 | `0x6c9ea8` | **SUBPIECE** | `(unique, 0x10000069, 2)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 25 | `0x6c9ea8` | **INT_RIGHT** | `(unique, 0x100003a9, 8)` | `(unique, 0x10000420, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 26 | `0x6c9ea8` | **INT_RIGHT** | `(unique, 0x100003b1, 8)` | `(unique, 0x10000428, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 27 | `0x6c9ea8` | **INT_RIGHT** | `(unique, 0x100003b9, 8)` | `(unique, 0x10000430, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 28 | `0x6c9ea8` | **INT_RIGHT** | `(unique, 0x100003c1, 8)` | `(unique, 0x10000438, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 29 | `0x6c9ea8` | **INT_RIGHT** | `(unique, 0x100003c9, 8)` | `(unique, 0x10000440, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 30 | `0x6c9ea8` | **INT_RIGHT** | `(unique, 0x100003d1, 8)` | `(unique, 0x10000448, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 31 | `0x6c9ea8` | **INT_RIGHT** | `(unique, 0x100003d9, 8)` | `(unique, 0x10000450, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 32 | `0x6c9ea8` | **CAST** | `(unique, 0x10000420, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 33 | `0x6c9ea8` | **CAST** | `(unique, 0x10000428, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 34 | `0x6c9ea8` | **CAST** | `(unique, 0x10000430, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 35 | `0x6c9ea8` | **CAST** | `(unique, 0x10000438, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 36 | `0x6c9ea8` | **CAST** | `(unique, 0x10000440, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 37 | `0x6c9ea8` | **CAST** | `(unique, 0x10000448, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 38 | `0x6c9ea8` | **CAST** | `(unique, 0x10000450, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 39 | `0x6c9eac` | **INT_ZEXT** | `(unique, 0x100000f1, 3)` | `(register, 0x4801, 1)` | Zero-extend integer to a larger bit-width |
| 40 | `0x6c9eac` | **INT_ZEXT** | `(register, 0x5088, 3)` | `(register, 0x4802, 1)` | Zero-extend integer to a larger bit-width |
| 41 | `0x6c9eac` | **INT_AND** | `(register, 0x5080, 3)` | `(unique, 0x1000011c, 3), (const, 0xff, 3)` | Bitwise AND |
| 42 | `0x6c9eac` | **INT_ZEXT** | `(unique, 0x1000011c, 3)` | `(unique, 0x10000069, 2)` | Zero-extend integer to a larger bit-width |
| 43 | `0x6c9eb0` | **INT_ZEXT** | `(register, 0x4828, 3)` | `(register, 0x4806, 1)` | Zero-extend integer to a larger bit-width |
| 44 | `0x6c9eb0` | **INT_ZEXT** | `(register, 0x482c, 3)` | `(register, 0x4807, 1)` | Zero-extend integer to a larger bit-width |
| 45 | `0x6c9eb0` | **INT_ZEXT** | `(unique, 0x100000f8, 3)` | `(register, 0x4805, 1)` | Zero-extend integer to a larger bit-width |
| 46 | `0x6c9eb0` | **INT_ZEXT** | `(register, 0x508c, 3)` | `(register, 0x4803, 1)` | Zero-extend integer to a larger bit-width |
| 47 | `0x6c9eb0` | **INT_ADD** | `(register, 0x5040, 3)` | `(register, 0x5080, 3), (unique, 0x1000011f, 3)` | Integer addition |
| 48 | `0x6c9eb0` | **INT_ADD** | `(register, 0x504c, 3)` | `(register, 0x508c, 3), (register, 0x482c, 3)` | Integer addition |
| 49 | `0x6c9eb0` | **INT_ADD** | `(register, 0x5048, 3)` | `(register, 0x5088, 3), (register, 0x4828, 3)` | Integer addition |
| 50 | `0x6c9eb0` | **INT_ADD** | `(register, 0x5044, 3)` | `(unique, 0x100000f1, 3), (unique, 0x100000f8, 3)` | Integer addition |
| 51 | `0x6c9eb0` | **INT_ZEXT** | `(unique, 0x1000011f, 3)` | `(register, 0x4804, 1)` | Zero-extend integer to a larger bit-width |
| 52 | `0x6c9eb4` | **INT_ADD** | `(unique, 0xada00, 3)` | `(register, 0x5040, 3), (register, 0x5044, 3)` | Integer addition |
| 53 | `0x6c9eb4` | **INT_ADD** | `(register, 0x5040, 3)` | `(unique, 0xada00, 3), (unique, 0xade00, 3)` | Integer addition |
| 54 | `0x6c9eb4` | **INT_ADD** | `(unique, 0xade00, 3)` | `(register, 0x5048, 3), (register, 0x504c, 3)` | Integer addition |
| 55 | `0x6c9ec0` | **INT_ZEXT** | `(register, 0x4058, 3)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 56 | `0x6c9ec0` | **INT_ADD** | `(unique, 0x23d00, 3)` | `(register, 0x5040, 3), (register, 0x4058, 3)` | Integer addition |
| 57 | `0x6c9ec4` | **INT_ZEXT** | `(register, 0x4060, 3)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 58 | `0x6c9ec4` | **INT_ADD** | `(unique, 0x23d00, 3)` | `(unique, 0x23d00, 3), (register, 0x4060, 3)` | Integer addition |
| 59 | `0x6c9ec8` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x100000ff, 4)` | P-code operation |
| 60 | `0x6c9ec8` | **INT_ZEXT** | `(unique, 0x100000ff, 4)` | `(unique, 0x10000458, 3)` | Zero-extend integer to a larger bit-width |
| 61 | `0x6c9ec8` | **CAST** | `(unique, 0x10000458, 3)` | `(unique, 0x23d00, 3)` | Type cast without changing bit representation |
| 62 | `0x6c9ed4` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x42c80000, 4)` | Floating-point division |
| 63 | `0x6c9edc` | **CALLOTHER** | `(unique, 0x1000045b, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f000000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 64 | `0x6c9edc` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x1000045b, 4)` | Type cast without changing bit representation |
| 65 | `0x6c9ee0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3e19999a, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 66 | `0x6c9ee8` | **CBRANCH** | `` | `(ram, 0x6c9efc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 67 | `0x6c9ee8` | **COPY** | `(unique, 0x100003f5, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 68 | `0x6c9f08` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x3cf5c28f, 4)` | Direct copy/assignment of a value |
| 69 | `0x6c9f0c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(const, 0x3e99999a, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 70 | `0x6c9f10` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5040, 4), (const, 0x3cf5c28f, 4)` | Floating-point less-than-or-equal |
| 71 | `0x6c9f10` | **CBRANCH** | `` | `(ram, 0x6c9f14, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 72 | `0x6c9f10` | **COPY** | `(unique, 0x100003ed, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 73 | `0x6c9f10` | **COPY** | `(unique, 0x100003f1, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 74 | `0x6c9f14` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x100003ed, 4), (unique, 0x100003f1, 4), (unique, 0x100003f5...` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x6c9f20` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x1000045f, 8)` | Load value from memory address |
| 76 | `0x6c9f20` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(ram, 0xd90a08, 8), (const, 0xf, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6c9f20` | **CAST** | `(unique, 0x1000045f, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 78 | `0x6c9f24` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4050, 4), (const, 0x1f, 4)` | Bitwise AND |
| 79 | `0x6c9f24` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 80 | `0x6c9f2c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x24300, 4), (const, 0x12, 4)` | Unsigned integer less-than (<) |
| 81 | `0x6c9f2c` | **CBRANCH** | `` | `(ram, 0x6c9f78, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 82 | `0x6c9f2c` | **COPY** | `(unique, 0x100003fc, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 83 | `0x6c9f38` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 84 | `0x6c9f38` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 85 | `0x6c9f40` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x14010, 4)` | Bitwise AND |
| 86 | `0x6c9f44` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 87 | `0x6c9f44` | **CBRANCH** | `` | `(ram, 0x6c9f6c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 88 | `0x6c9f50` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x20100, 4)` | Bitwise AND |
| 89 | `0x6c9f54` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 90 | `0x6c9f58` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 91 | `0x6c9f58` | **CBRANCH** | `` | `(ram, 0x6c9f70, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 92 | `0x6c9f58` | **COPY** | `(unique, 0x10000400, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 93 | `0x6c9f60` | **COPY** | `(unique, 0x10000408, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 94 | `0x6c9f78` | **MULTIEQUAL** | `(ram, 0xd90a28, 4)` | `(unique, 0x100003fc, 4), (unique, 0x10000400, 4), (unique, 0x100003fc...` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x6c9f9c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 96 | `0x6c9fa0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (ram, 0xd90a28, 4)` | Floating-point addition |
| 97 | `0x6c9fac` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 98 | `0x6c9fac` | **CBRANCH** | `` | `(ram, 0x6c9fd0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 99 | `0x6c9fb0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point division |
| 100 | `0x6c9fb4` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point division |
| 101 | `0x6c9fb8` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(ram, 0xd90a28, 4), (register, 0x5060, 4)` | Floating-point division |
| 102 | `0x6c9fc8` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 103 | `0x6c9fcc` | **BRANCH** | `` | `(ram, 0x6c9fdc, 1)` | Unconditional jump to target address |
| 104 | `0x6c9fd0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 105 | `0x6c9fd4` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 106 | `0x6c9fd8` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5060, 4), (ram, 0xd90a28, 4)` | Floating-point subtraction |
| 107 | `0x6c9fdc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x6c9fdc` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x6c9fdc` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x6c9fdc` | **MULTIEQUAL** | `(ram, 0xd90a28, 4)` | `(register, 0x5040, 4), (ram, 0xd90a28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x6ca02c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xd909f8, 4)` | Sign-extend integer to a larger bit-width |
| 112 | `0x6ca03c` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0xd909fc, 4)` | Sign-extend integer to a larger bit-width |
| 113 | `0x6ca044` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(const, 0x0, 8), (const, 0xd8e0b8, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6ca048` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(const, 0x0, 8), (const, 0xd8e298, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6ca04c` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(const, 0x0, 8), (const, 0xd8e478, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6ca050` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(const, 0x0, 8), (const, 0xd8e658, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6ca054` | **INT_SEXT** | `(register, 0x4068, 8)` | `(ram, 0xd90a00, 4)` | Sign-extend integer to a larger bit-width |
| 118 | `0x6ca068` | **LOAD** | `(register, 0x5080, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 119 | `0x6ca068` | **INT_ZEXT** | `(register, 0x5080, 4)` | `(register, 0x5080, 1)` | Zero-extend integer to a larger bit-width |
| 120 | `0x6ca068` | **PTRADD** | `(unique, 0x100001c2, 8)` | `(unique, 0x10000132, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x6ca068` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(unique, 0x100001c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6ca068` | **PTRADD** | `(unique, 0x100002df, 8)` | `(unique, 0x100001ca, 8), (register, 0x4050, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x6ca068` | **PTRSUB** | `(unique, 0x100002e7, 8)` | `(unique, 0x100002df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6ca068` | **PTRADD** | `(unique, 0x1a4700, 8)` | `(unique, 0x100002e7, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x6ca06c` | **LOAD** | `(register, 0x50a0, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 126 | `0x6ca06c` | **INT_ZEXT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 1)` | Zero-extend integer to a larger bit-width |
| 127 | `0x6ca06c` | **PTRADD** | `(unique, 0x100001e2, 8)` | `(unique, 0x1000013a, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x6ca06c` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(unique, 0x100001e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6ca06c` | **PTRADD** | `(unique, 0x100002f7, 8)` | `(unique, 0x100001ea, 8), (register, 0x4050, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x6ca06c` | **PTRSUB** | `(unique, 0x100002ff, 8)` | `(unique, 0x100002f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6ca06c` | **PTRADD** | `(unique, 0x1a4700, 8)` | `(unique, 0x100002ff, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x6ca078` | **CALLOTHER** | `(unique, 0x10000467, 4)` | `(const, 0x10a, 4), (register, 0x5080, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 133 | `0x6ca078` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x10000467, 4)` | Type cast without changing bit representation |
| 134 | `0x6ca080` | **LOAD** | `(register, 0x50c0, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 135 | `0x6ca080` | **INT_ZEXT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 1)` | Zero-extend integer to a larger bit-width |
| 136 | `0x6ca080` | **PTRADD** | `(unique, 0x10000212, 8)` | `(unique, 0x10000142, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x6ca080` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(unique, 0x10000212, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6ca080` | **PTRADD** | `(unique, 0x1000030f, 8)` | `(unique, 0x1000021a, 8), (register, 0x4050, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x6ca080` | **PTRSUB** | `(unique, 0x10000317, 8)` | `(unique, 0x1000030f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6ca080` | **PTRADD** | `(unique, 0x1a4700, 8)` | `(unique, 0x10000317, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x6ca084` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 142 | `0x6ca088` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 143 | `0x6ca088` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 144 | `0x6ca088` | **PTRADD** | `(unique, 0x10000232, 8)` | `(unique, 0x1000014a, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x6ca088` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(unique, 0x10000232, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x6ca088` | **PTRADD** | `(unique, 0x10000327, 8)` | `(unique, 0x1000023a, 8), (register, 0x4050, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x6ca088` | **PTRSUB** | `(unique, 0x1000032f, 8)` | `(unique, 0x10000327, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x6ca088` | **PTRADD** | `(unique, 0x1a4700, 8)` | `(unique, 0x1000032f, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x6ca08c` | **CALLOTHER** | `(unique, 0x1000046b, 4)` | `(const, 0x10a, 4), (register, 0x50a0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 150 | `0x6ca08c` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x1000046b, 4)` | Type cast without changing bit representation |
| 151 | `0x6ca090` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 152 | `0x6ca098` | **FLOAT_SQRT** | `(register, 0x5060, 4)` | `(ram, 0xe21720, 4)` | Floating-point square root |
| 153 | `0x6ca09c` | **CALLOTHER** | `(unique, 0x1000046f, 4)` | `(const, 0x10a, 4), (register, 0x50c0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 154 | `0x6ca09c` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x1000046f, 4)` | Type cast without changing bit representation |
| 155 | `0x6ca0a0` | **CALLOTHER** | `(unique, 0x10000473, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 156 | `0x6ca0a0` | **CAST** | `(register, 0x5100, 4)` | `(unique, 0x10000473, 4)` | Type cast without changing bit representation |
| 157 | `0x6ca0a4` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(ram, 0xd90a28, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 158 | `0x6ca0a8` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(register, 0x5140, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 159 | `0x6ca0ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0xbf4ccccd, 4)` | Floating-point multiplication |
| 160 | `0x6ca0ac` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 161 | `0x6ca0b0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321000, 8)` | Direct function call |
| 162 | `0x6ca0b0` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x6ca0b0` | **INDIRECT** | `(ram, 0x985d9c, 4)` | `(ram, 0x985d9c, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x6ca0b0` | **INDIRECT** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x6ca0b0` | **INDIRECT** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x6ca0b0` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x6ca0b0` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x6ca0b0` | **INDIRECT** | `(ram, 0xd90a20, 4)` | `(register, 0x5000, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x6ca0b0` | **INDIRECT** | `(ram, 0xd90a24, 4)` | `(register, 0x5020, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x6ca0b0` | **INDIRECT** | `(ram, 0xd90a28, 4)` | `(ram, 0xd90a28, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x6ca0b0` | **INDIRECT** | `(ram, 0xd90a2c, 4)` | `(unique, 0x1000040c, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x6ca0b0` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x6ca0b0` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x6ca0b0` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x6ca0b0` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x6ca0b0` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x6ca0b0` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x6ca0b0` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x6ca0b0` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x6ca0b0` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x6ca0b0` | **COPY** | `(unique, 0x1000040c, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 182 | `0x6ca0b8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 183 | `0x6ca0b8` | **CBRANCH** | `` | `(ram, 0x6ca0f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 184 | `0x6ca0c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 185 | `0x6ca0c0` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x6ca0c0` | **INDIRECT** | `(ram, 0x985d9c, 4)` | `(ram, 0x985d9c, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x6ca0c0` | **INDIRECT** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x6ca0c0` | **INDIRECT** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x6ca0c0` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x6ca0c0` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x6ca0c0` | **INDIRECT** | `(ram, 0xd90a20, 4)` | `(ram, 0xd90a20, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x6ca0c0` | **INDIRECT** | `(ram, 0xd90a24, 4)` | `(ram, 0xd90a24, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x6ca0c0` | **INDIRECT** | `(ram, 0xd90a28, 4)` | `(ram, 0xd90a28, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x6ca0c0` | **INDIRECT** | `(ram, 0xd90a2c, 4)` | `(ram, 0xd90a2c, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x6ca0c0` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x6ca0c0` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x6ca0c0` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x6ca0c0` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x6ca0c0` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x6ca0c0` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x6ca0c0` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x6ca0c0` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x6ca0c0` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x6ca0c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 205 | `0x6ca0c4` | **CBRANCH** | `` | `(ram, 0x6ca0f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 206 | `0x6ca0c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 207 | `0x6ca0c8` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x6ca0c8` | **PTRSUB** | `(unique, 0x1000033f, 8)` | `(unique, 0x1000024a, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x6ca0c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000033f, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x6ca0cc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000f0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 211 | `0x6ca0cc` | **CBRANCH** | `` | `(ram, 0x6ca0f0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 212 | `0x6ca0cc` | **INT_AND** | `(unique, 0x100000f0, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 213 | `0x6ca0d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 214 | `0x6ca0d0` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x6ca0d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000025a, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x6ca0d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 217 | `0x6ca0d4` | **CBRANCH** | `` | `(ram, 0x6ca0f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 218 | `0x6ca0d8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 219 | `0x6ca0d8` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x6ca0d8` | **PTRSUB** | `(unique, 0x10000357, 8)` | `(unique, 0x1000026a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x6ca0d8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000357, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x6ca0dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1b6, 2)` | Integer equality comparison (==) |
| 223 | `0x6ca0e0` | **CBRANCH** | `` | `(ram, 0x6ca0ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 224 | `0x6ca0e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1a4, 2)` | Integer equality comparison (==) |
| 225 | `0x6ca0e8` | **CBRANCH** | `` | `(ram, 0x6ca0f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 226 | `0x6ca0ec` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 227 | `0x6ca0f0` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 228 | `0x6ca0f0` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x6ca0f0` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x6ca0f0` | **MULTIEQUAL** | `(ram, 0x985d9c, 4)` | `(ram, 0x985d9c, 4), (ram, 0x985d9c, 4), (ram, 0x985d9c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x6ca0f0` | **MULTIEQUAL** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4), (ram, 0xd909f8, 4), (ram, 0xd909f8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x6ca0f0` | **MULTIEQUAL** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4), (ram, 0xd909fc, 4), (ram, 0xd909fc, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x6ca0f0` | **MULTIEQUAL** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (ram, 0xd90a00, 4), (ram, 0xd90a00, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x6ca0f0` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x6ca0f0` | **MULTIEQUAL** | `(ram, 0xd90a20, 4)` | `(ram, 0xd90a20, 4), (ram, 0xd90a20, 4), (ram, 0xd90a20, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x6ca0f0` | **MULTIEQUAL** | `(ram, 0xd90a24, 4)` | `(ram, 0xd90a24, 4), (ram, 0xd90a24, 4), (ram, 0xd90a24, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x6ca0f0` | **MULTIEQUAL** | `(ram, 0xd90a28, 4)` | `(ram, 0xd90a28, 4), (ram, 0xd90a28, 4), (ram, 0xd90a28, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x6ca0f0` | **MULTIEQUAL** | `(ram, 0xd90a2c, 4)` | `(ram, 0xd90a2c, 4), (ram, 0xd90a2c, 4), (ram, 0xd90a2c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x6ca0f0` | **MULTIEQUAL** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (ram, 0xd90a30, 4), (ram, 0xd90a30, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x6ca0f0` | **MULTIEQUAL** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (ram, 0xd90a34, 4), (ram, 0xd90a34, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x6ca0f0` | **MULTIEQUAL** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (ram, 0xd90a38, 4), (ram, 0xd90a38, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x6ca0f0` | **MULTIEQUAL** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (ram, 0xd90a3c, 4), (ram, 0xd90a3c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x6ca0f0` | **MULTIEQUAL** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (ram, 0xd90a40, 4), (ram, 0xd90a40, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x6ca0f0` | **MULTIEQUAL** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (ram, 0xd90a44, 4), (ram, 0xd90a44, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x6ca0f0` | **MULTIEQUAL** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (ram, 0xd90a48, 4), (ram, 0xd90a48, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x6ca0f0` | **MULTIEQUAL** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (ram, 0xd90a4c, 4), (ram, 0xd90a4c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x6ca0f0` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x6ca0f4` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 249 | `0x6ca0f8` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 250 | `0x6ca0fc` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 251 | `0x6ca100` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31efe0, 8)` | Direct function call |
| 252 | `0x6ca100` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x6ca100` | **INDIRECT** | `(ram, 0x985d9c, 4)` | `(ram, 0x985d9c, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x6ca100` | **INDIRECT** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x6ca100` | **INDIRECT** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x6ca100` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x6ca100` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x6ca100` | **INDIRECT** | `(ram, 0xd90a20, 4)` | `(ram, 0xd90a20, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x6ca100` | **INDIRECT** | `(ram, 0xd90a24, 4)` | `(ram, 0xd90a24, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x6ca100` | **INDIRECT** | `(ram, 0xd90a28, 4)` | `(ram, 0xd90a28, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x6ca100` | **INDIRECT** | `(ram, 0xd90a2c, 4)` | `(ram, 0xd90a2c, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x6ca100` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x6ca100` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x6ca100` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x6ca100` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x6ca100` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x6ca100` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x6ca100` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x6ca100` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x6ca100` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x6ca108` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xd909f8, 4)` | Sign-extend integer to a larger bit-width |
| 272 | `0x6ca10c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xd909fc, 4)` | Sign-extend integer to a larger bit-width |
| 273 | `0x6ca110` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0xd90a00, 4)` | Sign-extend integer to a larger bit-width |
| 274 | `0x6ca128` | **CBRANCH** | `` | `(ram, 0x6ca12c, 1), (unique, 0x1000010f, 1)` | Conditional branch based on boolean condition |
| 275 | `0x6ca128` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 276 | `0x6ca128` | **BOOL_NEGATE** | `(unique, 0x1000010f, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 277 | `0x6ca128` | **COPY** | `(unique, 0x100003e5, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 278 | `0x6ca128` | **COPY** | `(unique, 0x100003e9, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 279 | `0x6ca12c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100003e5, 4), (unique, 0x100003e9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x6ca12c` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(const, 0x0, 8), (const, 0xd8dcf8, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x6ca134` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 282 | `0x6ca13c` | **TRUNC** | `(register, 0x4068, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 283 | `0x6ca140` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 284 | `0x6ca140` | **PTRADD** | `(unique, 0x10000292, 8)` | `(unique, 0x10000122, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 285 | `0x6ca140` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(unique, 0x10000292, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x6ca140` | **PTRADD** | `(unique, 0x10000367, 8)` | `(unique, 0x1000029a, 8), (register, 0x4048, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 287 | `0x6ca140` | **PTRSUB** | `(unique, 0x1000036f, 8)` | `(unique, 0x10000367, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x6ca140` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000036f, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 289 | `0x6ca144` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4068, 4)` | P-code operation |
| 290 | `0x6ca148` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 291 | `0x6ca150` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 292 | `0x6ca154` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330c50, 8)` | Direct function call |
| 293 | `0x6ca154` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x6ca154` | **INDIRECT** | `(ram, 0x985d9c, 4)` | `(ram, 0x985d9c, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x6ca154` | **INDIRECT** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x6ca154` | **INDIRECT** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x6ca154` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x6ca154` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x6ca154` | **INDIRECT** | `(ram, 0xd90a20, 4)` | `(ram, 0xd90a20, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x6ca154` | **INDIRECT** | `(ram, 0xd90a24, 4)` | `(ram, 0xd90a24, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x6ca154` | **INDIRECT** | `(ram, 0xd90a28, 4)` | `(ram, 0xd90a28, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x6ca154` | **INDIRECT** | `(ram, 0xd90a2c, 4)` | `(ram, 0xd90a2c, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x6ca154` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x6ca154` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x6ca154` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x6ca154` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x6ca154` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x6ca154` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x6ca154` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x6ca154` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x6ca154` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x6ca154` | **COPY** | `(unique, 0x100003e1, 4)` | `(ram, 0x95ebbc, 4)` | Direct copy/assignment of a value |
| 313 | `0x6ca168` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x4a300, 1), (const, 0x15, 1)` | Unsigned integer less-than (<) |
| 314 | `0x6ca168` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 315 | `0x6ca168` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x100003f9, 1), (register, 0x40b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x6ca168` | **COPY** | `(register, 0x40b0, 1)` | `(const, 0x14, 1)` | Direct copy/assignment of a value |
| 317 | `0x6ca168` | **COPY** | `(unique, 0x100003f9, 1)` | `(unique, 0x4a300, 1)` | Direct copy/assignment of a value |
| 318 | `0x6ca170` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000115, 1)` | Conditional branch based on boolean condition |
| 319 | `0x6ca170` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x100003fa, 1), (unique, 0x100003fb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x6ca170` | **BOOL_NEGATE** | `(unique, 0x10000115, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 321 | `0x6ca170` | **COPY** | `(unique, 0x100003fa, 1)` | `(unique, 0x3b200, 1)` | Direct copy/assignment of a value |
| 322 | `0x6ca170` | **COPY** | `(unique, 0x100003fb, 1)` | `(unique, 0x4a300, 1)` | Direct copy/assignment of a value |
| 323 | `0x6ca174` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330c50, 8)` | Direct function call |
| 324 | `0x6ca174` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x6ca174` | **INDIRECT** | `(ram, 0x985d9c, 4)` | `(ram, 0x985d9c, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x6ca174` | **INDIRECT** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x6ca174` | **INDIRECT** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x6ca174` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x6ca174` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x6ca174` | **INDIRECT** | `(ram, 0xd90a20, 4)` | `(ram, 0xd90a20, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x6ca174` | **INDIRECT** | `(ram, 0xd90a24, 4)` | `(ram, 0xd90a24, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x6ca174` | **INDIRECT** | `(ram, 0xd90a28, 4)` | `(ram, 0xd90a28, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x6ca174` | **INDIRECT** | `(ram, 0xd90a2c, 4)` | `(ram, 0xd90a2c, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x6ca174` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x6ca174` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x6ca174` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x6ca174` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x6ca174` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x6ca174` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x6ca174` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x6ca174` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x6ca174` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x6ca184` | **CBRANCH** | `` | `(ram, 0x6ca1c4, 1), (unique, 0x10000397, 1)` | Conditional branch based on boolean condition |
| 344 | `0x6ca184` | **BOOL_NEGATE** | `(unique, 0x10000397, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 345 | `0x6ca188` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (unique, 0x100003e1, 4)` | Floating-point subtraction |
| 346 | `0x6ca194` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point less-than-or-equal |
| 347 | `0x6ca194` | **CBRANCH** | `` | `(ram, 0x6ca1c4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 348 | `0x6ca1a8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0x985d9c, 4), (const, 0xbc23d70a, 4)` | Floating-point addition |
| 349 | `0x6ca1b0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f19999a, 4)` | Floating-point less-than |
| 350 | `0x6ca1b4` | **CBRANCH** | `` | `(ram, 0x6ca1e0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 351 | `0x6ca1bc` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| 352 | `0x6ca1c0` | **BRANCH** | `` | `(ram, 0x6ca1dc, 1)` | Unconditional jump to target address |
| 353 | `0x6ca1c4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0x985d9c, 4), (const, 0x3c23d70a, 4)` | Floating-point addition |
| 354 | `0x6ca1d4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 355 | `0x6ca1d4` | **CBRANCH** | `` | `(ram, 0x6ca1e0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 356 | `0x6ca1d8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 357 | `0x6ca1e0` | **MULTIEQUAL** | `(ram, 0x985d9c, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (unique, 0x53700, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x6ca1ec` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xd909f8, 4)` | Sign-extend integer to a larger bit-width |
| 359 | `0x6ca1f0` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0xd909fc, 4)` | Sign-extend integer to a larger bit-width |
| 360 | `0x6ca1fc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000111, 4)` | P-code operation |
| 361 | `0x6ca1fc` | **INT_ZEXT** | `(unique, 0x10000111, 4)` | `(unique, 0x3b200, 1)` | Zero-extend integer to a larger bit-width |
| 362 | `0x6ca200` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 363 | `0x6ca204` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(const, 0x0, 8), (const, 0xd8ded8, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x6ca22c` | **INT_SEXT** | `(register, 0x4068, 8)` | `(ram, 0xd90a00, 4)` | Sign-extend integer to a larger bit-width |
| 365 | `0x6ca238` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 366 | `0x6ca24c` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 367 | `0x6ca24c` | **PTRADD** | `(unique, 0x100002c2, 8)` | `(unique, 0x1000012a, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 368 | `0x6ca24c` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(unique, 0x100002c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x6ca24c` | **PTRADD** | `(unique, 0x1000037f, 8)` | `(unique, 0x100002ca, 8), (register, 0x4050, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 370 | `0x6ca24c` | **PTRSUB** | `(unique, 0x10000387, 8)` | `(unique, 0x1000037f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x6ca24c` | **PTRADD** | `(unique, 0x1a4700, 8)` | `(unique, 0x10000387, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 372 | `0x6ca260` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 373 | `0x6ca264` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 374 | `0x6ca26c` | **CALLOTHER** | `(unique, 0x10000477, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 375 | `0x6ca26c` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 376 | `0x6ca26c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000477, 4)` | Type cast without changing bit representation |
| 377 | `0x6ca274` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 378 | `0x6ca278` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 379 | `0x6ca27c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 380 | `0x6ca280` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 381 | `0x6ca294` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330c50, 8)` | Direct function call |
| 382 | `0x6ca294` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x6ca294` | **INDIRECT** | `(ram, 0x985d9c, 4)` | `(ram, 0x985d9c, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x6ca294` | **INDIRECT** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x6ca294` | **INDIRECT** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x6ca294` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x6ca294` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x6ca294` | **INDIRECT** | `(ram, 0xd90a20, 4)` | `(ram, 0xd90a20, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x6ca294` | **INDIRECT** | `(ram, 0xd90a24, 4)` | `(ram, 0xd90a24, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x6ca294` | **INDIRECT** | `(ram, 0xd90a28, 4)` | `(ram, 0xd90a28, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x6ca294` | **INDIRECT** | `(ram, 0xd90a2c, 4)` | `(ram, 0xd90a2c, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x6ca294` | **INDIRECT** | `(ram, 0xd90a30, 4)` | `(register, 0x5020, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x6ca294` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(register, 0x5020, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x6ca294` | **INDIRECT** | `(ram, 0xd90a38, 4)` | `(register, 0x5000, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x6ca294` | **INDIRECT** | `(ram, 0xd90a3c, 4)` | `(register, 0x5040, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x6ca294` | **INDIRECT** | `(ram, 0xd90a40, 4)` | `(register, 0x5020, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x6ca294` | **INDIRECT** | `(ram, 0xd90a44, 4)` | `(register, 0x5040, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x6ca294` | **INDIRECT** | `(ram, 0xd90a48, 4)` | `(register, 0x5060, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x6ca294` | **INDIRECT** | `(ram, 0xd90a4c, 4)` | `(register, 0x5000, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x6ca294` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x6ca298` | **CBRANCH** | `` | `(ram, 0x6ca2d0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 402 | `0x6ca2b0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xd90a40, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 403 | `0x6ca2b4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(ram, 0xd90a44, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 404 | `0x6ca2b8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(ram, 0xd90a48, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 405 | `0x6ca2bc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xd90a4c, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 406 | `0x6ca2d0` | **MULTIEQUAL** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x6ca2d0` | **MULTIEQUAL** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x6ca2d0` | **MULTIEQUAL** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x6ca2d0` | **MULTIEQUAL** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x6ca2f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 411 | `0x6ca2f0` | **COPY** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4)` | Direct copy/assignment of a value |
| 412 | `0x6ca2f0` | **COPY** | `(ram, 0x985d9c, 4)` | `(ram, 0x985d9c, 4)` | Direct copy/assignment of a value |
| 413 | `0x6ca2f0` | **COPY** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4)` | Direct copy/assignment of a value |
| 414 | `0x6ca2f0` | **COPY** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4)` | Direct copy/assignment of a value |
| 415 | `0x6ca2f0` | **COPY** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4)` | Direct copy/assignment of a value |
| 416 | `0x6ca2f0` | **COPY** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8)` | Direct copy/assignment of a value |
| 417 | `0x6ca2f0` | **COPY** | `(ram, 0xd90a20, 4)` | `(ram, 0xd90a20, 4)` | Direct copy/assignment of a value |
| 418 | `0x6ca2f0` | **COPY** | `(ram, 0xd90a24, 4)` | `(ram, 0xd90a24, 4)` | Direct copy/assignment of a value |
| 419 | `0x6ca2f0` | **COPY** | `(ram, 0xd90a28, 4)` | `(ram, 0xd90a28, 4)` | Direct copy/assignment of a value |
| 420 | `0x6ca2f0` | **COPY** | `(ram, 0xd90a2c, 4)` | `(ram, 0xd90a2c, 4)` | Direct copy/assignment of a value |
| 421 | `0x6ca2f0` | **COPY** | `(ram, 0xd90a30, 4)` | `(ram, 0xd90a30, 4)` | Direct copy/assignment of a value |
| 422 | `0x6ca2f0` | **COPY** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4)` | Direct copy/assignment of a value |
| 423 | `0x6ca2f0` | **COPY** | `(ram, 0xd90a38, 4)` | `(ram, 0xd90a38, 4)` | Direct copy/assignment of a value |
| 424 | `0x6ca2f0` | **COPY** | `(ram, 0xd90a3c, 4)` | `(ram, 0xd90a3c, 4)` | Direct copy/assignment of a value |
| 425 | `0x6ca2f0` | **COPY** | `(ram, 0xd90a40, 4)` | `(ram, 0xd90a40, 4)` | Direct copy/assignment of a value |
| 426 | `0x6ca2f0` | **COPY** | `(ram, 0xd90a44, 4)` | `(ram, 0xd90a44, 4)` | Direct copy/assignment of a value |
| 427 | `0x6ca2f0` | **COPY** | `(ram, 0xd90a48, 4)` | `(ram, 0xd90a48, 4)` | Direct copy/assignment of a value |
| 428 | `0x6ca2f0` | **COPY** | `(ram, 0xd90a4c, 4)` | `(ram, 0xd90a4c, 4)` | Direct copy/assignment of a value |
| 429 | `0x6ca2f0` | **COPY** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_DIV | Floating-point division |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| INT2FLOAT | P-code operation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESS | Unsigned integer less-than (<) |
| INT_LEFT | Left bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_ADD | Floating-point addition |
| BRANCH | Unconditional jump to target address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SQRT | Floating-point square root |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| TRUNC | P-code operation |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar18 | (register, 0x5100, 4) | ? | — | 533 | 3068 | 2535 |
| fVar19 | (unique, 0x100003e1, 4) | ? | — | 748 | 3038 | 2290 |
| fVar19 | (register, 0x5000, 4) | ? | — | 828 | 888 | 60 |
| fVar19 | (register, 0x5000, 4) | ? | — | 898 | 3069 | 2171 |
| fVar19 | (register, 0x5120, 4) | ? | — | 2540 | 3040 | 500 |
| fVar19 | (register, 0x5120, 4) | ? | — | 539 | 2540 | 2001 |
| fVar19 | (register, 0x5120, 4) | ? | — | 2540 | 2541 | 1 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 170 | 188 | 18 |
| uVar1 | (unique, 0x4f200, 4) | ? | — | 189 | 202 | 13 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 548 | 2983 | 2435 |
| lVar7 | (register, 0x4040, 8) | ? | — | 385 | 2978 | 2593 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 560 | 2985 | 2425 |
| lVar9 | (register, 0x4050, 8) | ? | — | 404 | 3013 | 2609 |
| bVar2 | (unique, 0x4a300, 1) | ? | — | 673 | 3046 | 2373 |
| sVar3 | (unique, 0x4bb00, 2) | ? | — | 564 | 582 | 18 |
| BVar4 | (register, 0x4000, 1) | ? | — | 541 | 544 | 3 |
| bVar5 | (register, 0x4000, 1) | ? | — | 615 | 2766 | 2151 |
| bVar5 | (register, 0x4000, 1) | ? | — | 694 | 2773 | 2079 |
| bVar5 | (register, 0x4000, 1) | ? | — | 733 | 3027 | 2294 |
| bVar5 | (register, 0x4000, 1) | ? | — | 927 | 932 | 5 |
| uVar14 | (register, 0x5040, 8) | ? | — | 39 | 3061 | 3022 |
| fVar15 | (register, 0x5080, 4) | ? | — | 497 | 3065 | 2568 |
| fVar15 | (register, 0x5160, 4) | ? | — | 594 | 898 | 304 |
| fVar15 | (register, 0x5160, 4) | ? | — | 497 | 594 | 97 |
| fVar16 | (register, 0x5080, 4) | ? | — | 510 | 3066 | 2556 |
| fVar16 | (register, 0x5180, 4) | ? | — | 599 | 903 | 304 |
| fVar16 | (register, 0x5180, 4) | ? | — | 510 | 599 | 89 |
| fVar17 | (register, 0x5080, 4) | ? | — | 528 | 3067 | 2539 |
| fVar17 | (register, 0x51a0, 4) | ? | — | 604 | 908 | 304 |
| fVar17 | (register, 0x51a0, 4) | ? | — | 528 | 604 | 76 |
| lVar10 | (register, 0x4068, 8) | ? | — | 436 | 3015 | 2579 |
| bVar11 | (unique, 0x3b200, 1) | ? | — | 2770 | 2772 | 2 |
| bVar11 | (unique, 0x3b200, 1) | ? | — | 2769 | 3045 | 276 |
| bVar11 | (unique, 0x100003f9, 1) | ? | — | 2769 | 3044 | 275 |
| bVar11 | (unique, 0x100003fa, 1) | ? | — | 2770 | 3045 | 275 |
| bVar11 | (unique, 0x100003fb, 1) | ? | — | 2770 | 3046 | 276 |
| bVar11 | (register, 0x40b0, 1) | ? | — | 2769 | 2771 | 2 |
| fVar12 | (unique, 0x100003ed, 4) | ? | — | 2483 | 3041 | 558 |
| fVar12 | (unique, 0x100003f1, 4) | ? | — | 2483 | 3042 | 559 |
| fVar12 | (unique, 0x100003f5, 4) | ? | — | 2483 | 3043 | 560 |
| fVar12 | (register, 0x5000, 4) | ? | — | 30 | 3052 | 3022 |
| fVar12 | (register, 0x5040, 4) | ? | — | 2483 | 3050 | 567 |
| fVar12 | (register, 0x5060, 4) | ? | — | 296 | 331 | 35 |
| fVar12 | (register, 0x5140, 4) | ? | — | 533 | 3051 | 2518 |
| fVar12 | (register, 0x5140, 4) | ? | — | 2248 | 2519 | 271 |
| fVar12 | (register, 0x5140, 4) | ? | — | 1093 | 2519 | 1426 |
| fVar13 | (unique, 0x100003e5, 4) | ? | — | 1567 | 3039 | 1472 |
| fVar13 | (unique, 0x100003e9, 4) | ? | — | 1567 | 3040 | 1473 |
| fVar13 | (register, 0x5000, 4) | ? | — | 660 | 1567 | 907 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar19 | (register, 0x5120, 4) | 0x6ca0f0 | COPY@0x6ca128 |
| bVar11 | (unique, 0x3b200, 1) | 0x6ca170 | INT_ZEXT@0x6ca1fc |
| bVar11 | (unique, 0x3b200, 1) | 0x6ca168 | COPY@0x6ca170 |
| fVar12 | (register, 0x5040, 4) | 0x6c9f14 | COPY@0x6c9f2c, COPY@0x6c9f60 |
| fVar12 | (register, 0x5140, 4) | 0x6c9fdc | FLOAT_MULT@0x6ca0a8, COPY@0x6ca0b0, FLOAT_MULT@0x6ca148 |
| fVar13 | (register, 0x5000, 4) | 0x6ca12c | FLOAT_MULT@0x6ca134 |

### SSA Def-Use Graph

Nodes: 49 | Edges: 142

## Decompiler AST

Nodes: 893 | Edges: 892

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c9e60 | — |
| block_1 | BlockNode | B1 | 0x6c9efc | — |
| block_2 | BlockNode | B2 | 0x6c9f10 | — |
| block_3 | BlockNode | B3 | 0x6c9f14 | — |
| block_4 | BlockNode | B4 | 0x6c9f30 | — |
| block_5 | BlockNode | B5 | 0x6c9f48 | — |
| block_6 | BlockNode | B6 | 0x6c9f5c | — |
| block_7 | BlockNode | B7 | 0x6c9f78 | — |
| block_8 | BlockNode | B8 | 0x6c9fd0 | — |
| block_9 | BlockNode | B9 | 0x6c9fb0 | — |
| block_10 | BlockNode | B10 | 0x6c9fdc | — |
| block_11 | BlockNode | B11 | 0x6ca0bc | — |
| block_12 | BlockNode | B12 | 0x6ca0c8 | — |
| block_13 | BlockNode | B13 | 0x6ca0d0 | — |
| block_14 | BlockNode | B14 | 0x6ca0d8 | — |
| block_15 | BlockNode | B15 | 0x6ca0e4 | — |
| block_16 | BlockNode | B16 | 0x6ca0ec | — |
| block_17 | BlockNode | B17 | 0x6ca0f0 | — |
| block_18 | BlockNode | B18 | 0x6ca128 | — |
| block_19 | BlockNode | B19 | 0x6ca12c | — |
| block_20 | BlockNode | B20 | 0x6ca168 | — |
| block_21 | BlockNode | B21 | 0x6ca168 | — |
| block_22 | BlockNode | B22 | 0x6ca170 | — |
| block_23 | BlockNode | B23 | 0x6ca170 | — |
| block_24 | BlockNode | B24 | 0x6ca188 | — |
| block_25 | BlockNode | B25 | 0x6ca198 | — |
| block_26 | BlockNode | B26 | 0x6ca1b8 | — |
| block_27 | BlockNode | B27 | 0x6ca1c4 | — |
| block_28 | BlockNode | B28 | 0x6ca1d8 | — |
| block_29 | BlockNode | B29 | 0x6ca1e0 | — |
| block_30 | BlockNode | B30 | 0x6ca29c | — |
| block_31 | BlockNode | B31 | 0x6ca2d0 | — |
| stmt_0 | StmtNode | load | 0x6c9e84 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6c9e84 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6c9e84 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (ram, 0xd90a08, 8), (const, 0xa, 8) | — | — |
| stmt_6 | StmtNode | call | 0x6c9e8c | 3 |
| expr_7 | ExprNode | (unique, 0x10000410, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6c9e8c | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (unique, 0x10000410, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6c9e90 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_12 | StmtNode | call | 0x6c9e94 | 6 |
| expr_13 | ExprNode | (unique, 0x10000414, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3d... | — | — |
| stmt_14 | StmtNode | assignment | 0x6c9e94 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (unique, 0x10000414, 4) | — | — |
| stmt_16 | StmtNode | load | 0x6c9e9c | 8 |
| expr_17 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x10000418, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6c9e9c | 9 |
| expr_19 | ExprNode | (unique, 0x1000015a, 8) (ram, 0xd90a08, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6c9e9c | 10 |
| expr_21 | ExprNode | (unique, 0x10000418, 8) (unique, 0x1000015a, 8) | — | — |
| stmt_22 | StmtNode | load | 0x6c9ea0 | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6c9ea0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000162, 8) (ram, 0xd90a08, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6c9ea0 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000162, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_28 | StmtNode | load | 0x6c9ea4 | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6c9ea4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000172, 8) (ram, 0xd90a08, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6c9ea4 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000172, 8), (const, 0x9, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6c9ea8 | 17 |
| expr_35 | ExprNode | (register, 0x4801, 1) (unique, 0x100003a9, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6c9ea8 | 18 |
| expr_37 | ExprNode | (register, 0x4802, 1) (unique, 0x100003b1, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6c9ea8 | 19 |
| expr_39 | ExprNode | (register, 0x4803, 1) (unique, 0x100003b9, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6c9ea8 | 20 |
| expr_41 | ExprNode | (register, 0x4804, 1) (unique, 0x100003c1, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6c9ea8 | 21 |
| expr_43 | ExprNode | (register, 0x4805, 1) (unique, 0x100003c9, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6c9ea8 | 22 |
| expr_45 | ExprNode | (register, 0x4806, 1) (unique, 0x100003d1, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6c9ea8 | 23 |
| expr_47 | ExprNode | (register, 0x4807, 1) (unique, 0x100003d9, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6c9ea8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000069, 2) (register, 0x5040, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6c9ea8 | 25 |
| expr_51 | ExprNode | (unique, 0x100003a9, 8) (unique, 0x10000420, 8), (const, 0x8, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6c9ea8 | 26 |
| expr_53 | ExprNode | (unique, 0x100003b1, 8) (unique, 0x10000428, 8), (const, 0x10, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6c9ea8 | 27 |
| expr_55 | ExprNode | (unique, 0x100003b9, 8) (unique, 0x10000430, 8), (const, 0x18, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6c9ea8 | 28 |
| expr_57 | ExprNode | (unique, 0x100003c1, 8) (unique, 0x10000438, 8), (const, 0x20, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6c9ea8 | 29 |
| expr_59 | ExprNode | (unique, 0x100003c9, 8) (unique, 0x10000440, 8), (const, 0x28, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6c9ea8 | 30 |
| expr_61 | ExprNode | (unique, 0x100003d1, 8) (unique, 0x10000448, 8), (const, 0x30, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6c9ea8 | 31 |
| expr_63 | ExprNode | (unique, 0x100003d9, 8) (unique, 0x10000450, 8), (const, 0x38, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6c9ea8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000420, 8) (register, 0x5040, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6c9ea8 | 33 |
| expr_67 | ExprNode | (unique, 0x10000428, 8) (register, 0x5040, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6c9ea8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000430, 8) (register, 0x5040, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6c9ea8 | 35 |
| expr_71 | ExprNode | (unique, 0x10000438, 8) (register, 0x5040, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6c9ea8 | 36 |
| expr_73 | ExprNode | (unique, 0x10000440, 8) (register, 0x5040, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6c9ea8 | 37 |
| expr_75 | ExprNode | (unique, 0x10000448, 8) (register, 0x5040, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6c9ea8 | 38 |
| expr_77 | ExprNode | (unique, 0x10000450, 8) (register, 0x5040, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6c9eac | 39 |
| expr_79 | ExprNode | (unique, 0x100000f1, 3) (register, 0x4801, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x6c9eac | 40 |
| expr_81 | ExprNode | (register, 0x5088, 3) (register, 0x4802, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x6c9eac | 41 |
| expr_83 | ExprNode | (register, 0x5080, 3) (unique, 0x1000011c, 3), (const, 0xff, 3) | — | — |
| stmt_84 | StmtNode | assignment | 0x6c9eac | 42 |
| expr_85 | ExprNode | (unique, 0x1000011c, 3) (unique, 0x10000069, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x6c9eb0 | 43 |
| expr_87 | ExprNode | (register, 0x4828, 3) (register, 0x4806, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x6c9eb0 | 44 |
| expr_89 | ExprNode | (register, 0x482c, 3) (register, 0x4807, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x6c9eb0 | 45 |
| expr_91 | ExprNode | (unique, 0x100000f8, 3) (register, 0x4805, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x6c9eb0 | 46 |
| expr_93 | ExprNode | (register, 0x508c, 3) (register, 0x4803, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x6c9eb0 | 47 |
| expr_95 | ExprNode | (register, 0x5040, 3) (register, 0x5080, 3), (unique, 0x1000011f, 3) | — | — |
| stmt_96 | StmtNode | assignment | 0x6c9eb0 | 48 |
| expr_97 | ExprNode | (register, 0x504c, 3) (register, 0x508c, 3), (register, 0x482c, 3) | — | — |
| stmt_98 | StmtNode | assignment | 0x6c9eb0 | 49 |
| expr_99 | ExprNode | (register, 0x5048, 3) (register, 0x5088, 3), (register, 0x4828, 3) | — | — |
| stmt_100 | StmtNode | assignment | 0x6c9eb0 | 50 |
| expr_101 | ExprNode | (register, 0x5044, 3) (unique, 0x100000f1, 3), (unique, 0x100000f8, 3) | — | — |
| stmt_102 | StmtNode | assignment | 0x6c9eb0 | 51 |
| expr_103 | ExprNode | (unique, 0x1000011f, 3) (register, 0x4804, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x6c9eb4 | 52 |
| expr_105 | ExprNode | (unique, 0xada00, 3) (register, 0x5040, 3), (register, 0x5044, 3) | — | — |
| stmt_106 | StmtNode | assignment | 0x6c9eb4 | 53 |
| expr_107 | ExprNode | (register, 0x5040, 3) (unique, 0xada00, 3), (unique, 0xade00, 3) | — | — |
| stmt_108 | StmtNode | assignment | 0x6c9eb4 | 54 |
| expr_109 | ExprNode | (unique, 0xade00, 3) (register, 0x5048, 3), (register, 0x504c, 3) | — | — |
| stmt_110 | StmtNode | assignment | 0x6c9ec0 | 55 |
| expr_111 | ExprNode | (register, 0x4058, 3) (unique, 0x4a100, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x6c9ec0 | 56 |
| expr_113 | ExprNode | (unique, 0x23d00, 3) (register, 0x5040, 3), (register, 0x4058, 3) | — | — |
| stmt_114 | StmtNode | assignment | 0x6c9ec4 | 57 |
| expr_115 | ExprNode | (register, 0x4060, 3) (unique, 0x4a100, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x6c9ec4 | 58 |
| expr_117 | ExprNode | (unique, 0x23d00, 3) (unique, 0x23d00, 3), (register, 0x4060, 3) | — | — |
| stmt_118 | StmtNode | assignment | 0x6c9ec8 | 59 |
| expr_119 | ExprNode | (register, 0x5040, 4) (unique, 0x100000ff, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6c9ec8 | 60 |
| expr_121 | ExprNode | (unique, 0x100000ff, 4) (unique, 0x10000458, 3) | — | — |
| stmt_122 | StmtNode | assignment | 0x6c9ec8 | 61 |
| expr_123 | ExprNode | (unique, 0x10000458, 3) (unique, 0x23d00, 3) | — | — |
| stmt_124 | StmtNode | assignment | 0x6c9ed4 | 62 |
| expr_125 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (const, 0x42c80000, 4) | — | — |
| stmt_126 | StmtNode | call | 0x6c9edc | 63 |
| expr_127 | ExprNode | (unique, 0x1000045b, 4) (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f... | — | — |
| stmt_128 | StmtNode | assignment | 0x6c9edc | 64 |
| expr_129 | ExprNode | (register, 0x5020, 4) (unique, 0x1000045b, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6c9ee0 | 65 |
| expr_131 | ExprNode | (register, 0x100, 1) (const, 0x3e19999a, 4), (register, 0x5020, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x6c9ee8 | 66 |
| expr_133 | ExprNode | None (ram, 0x6c9efc, 1), (register, 0x100, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x6c9ee8 | 67 |
| expr_135 | ExprNode | (unique, 0x100003f5, 4) (register, 0x5020, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6c9f08 | 68 |
| expr_137 | ExprNode | (register, 0x5080, 4) (const, 0x3cf5c28f, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6c9f0c | 69 |
| expr_139 | ExprNode | (register, 0x5040, 4) (const, 0x3e99999a, 4), (register, 0x5020, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6c9f10 | 70 |
| expr_141 | ExprNode | (unique, 0x177b00, 1) (register, 0x5040, 4), (const, 0x3cf5c28f, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x6c9f10 | 71 |
| expr_143 | ExprNode | None (ram, 0x6c9f14, 1), (unique, 0x177b00, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x6c9f10 | 72 |
| expr_145 | ExprNode | (unique, 0x100003ed, 4) (register, 0x5040, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6c9f10 | 73 |
| expr_147 | ExprNode | (unique, 0x100003f1, 4) (register, 0x5080, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6c9f14 | 74 |
| expr_149 | ExprNode | (register, 0x5040, 4) (unique, 0x100003ed, 4), (unique, 0x100003f1, 4), (uniq... | — | — |
| stmt_150 | StmtNode | load | 0x6c9f20 | 75 |
| expr_151 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x1000045f, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6c9f20 | 76 |
| expr_153 | ExprNode | (unique, 0xcb00, 8) (ram, 0xd90a08, 8), (const, 0xf, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6c9f20 | 77 |
| expr_155 | ExprNode | (unique, 0x1000045f, 8) (unique, 0xcb00, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6c9f24 | 78 |
| expr_157 | ExprNode | (unique, 0x24300, 4) (register, 0x4050, 4), (const, 0x1f, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6c9f24 | 79 |
| expr_159 | ExprNode | (register, 0x4050, 4) (unique, 0x4d600, 2) | — | — |
| stmt_160 | StmtNode | assignment | 0x6c9f2c | 80 |
| expr_161 | ExprNode | (unique, 0x1d00, 1) (unique, 0x24300, 4), (const, 0x12, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x6c9f2c | 81 |
| expr_163 | ExprNode | None (ram, 0x6c9f78, 1), (unique, 0x1d00, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x6c9f2c | 82 |
| expr_165 | ExprNode | (unique, 0x100003fc, 4) (register, 0x5040, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6c9f38 | 83 |
| expr_167 | ExprNode | (unique, 0x4f000, 8) (unique, 0x24300, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6c9f38 | 84 |
| expr_169 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6c9f40 | 85 |
| expr_171 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x14010, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6c9f44 | 86 |
| expr_173 | ExprNode | (unique, 0x31300, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x6c9f44 | 87 |
| expr_175 | ExprNode | None (ram, 0x6c9f6c, 1), (unique, 0x31300, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x6c9f50 | 88 |
| expr_177 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x20100, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6c9f54 | 89 |
| expr_179 | ExprNode | (register, 0x5060, 4) (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6c9f58 | 90 |
| expr_181 | ExprNode | (unique, 0x31300, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x6c9f58 | 91 |
| expr_183 | ExprNode | None (ram, 0x6c9f70, 1), (unique, 0x31300, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x6c9f58 | 92 |
| expr_185 | ExprNode | (unique, 0x10000400, 4) (register, 0x5060, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6c9f60 | 93 |
| expr_187 | ExprNode | (unique, 0x10000408, 4) (register, 0x5040, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6c9f78 | 94 |
| expr_189 | ExprNode | (ram, 0xd90a28, 4) (unique, 0x100003fc, 4), (unique, 0x10000400, 4), (unique,... | — | — |
| stmt_190 | StmtNode | assignment | 0x6c9f9c | 95 |
| expr_191 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6c9fa0 | 96 |
| expr_193 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (ram, 0xd90a28, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6c9fac | 97 |
| expr_195 | ExprNode | (unique, 0x2b00, 1) (register, 0x5060, 4), (const, 0x3f800000, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x6c9fac | 98 |
| expr_197 | ExprNode | None (ram, 0x6c9fd0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x6c9fb0 | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6c9fb4 | 100 |
| expr_201 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6c9fb8 | 101 |
| expr_203 | ExprNode | (register, 0x5040, 4) (ram, 0xd90a28, 4), (register, 0x5060, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6c9fc8 | 102 |
| expr_205 | ExprNode | (register, 0x5140, 4) (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x6c9fcc | 103 |
| expr_207 | ExprNode | None (ram, 0x6c9fdc, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x6c9fd0 | 104 |
| expr_209 | ExprNode | (register, 0x5060, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6c9fd4 | 105 |
| expr_211 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6c9fd8 | 106 |
| expr_213 | ExprNode | (register, 0x5140, 4) (register, 0x5060, 4), (ram, 0xd90a28, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6c9fdc | 107 |
| expr_215 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6c9fdc | 108 |
| expr_217 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6c9fdc | 109 |
| expr_219 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6c9fdc | 110 |
| expr_221 | ExprNode | (ram, 0xd90a28, 4) (register, 0x5040, 4), (ram, 0xd90a28, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6ca02c | 111 |
| expr_223 | ExprNode | (register, 0x4040, 8) (ram, 0xd909f8, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6ca03c | 112 |
| expr_225 | ExprNode | (register, 0x4050, 8) (ram, 0xd909fc, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6ca044 | 113 |
| expr_227 | ExprNode | (unique, 0x10000132, 8) (const, 0x0, 8), (const, 0xd8e0b8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6ca048 | 114 |
| expr_229 | ExprNode | (unique, 0x1000013a, 8) (const, 0x0, 8), (const, 0xd8e298, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6ca04c | 115 |
| expr_231 | ExprNode | (unique, 0x10000142, 8) (const, 0x0, 8), (const, 0xd8e478, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6ca050 | 116 |
| expr_233 | ExprNode | (unique, 0x1000014a, 8) (const, 0x0, 8), (const, 0xd8e658, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6ca054 | 117 |
| expr_235 | ExprNode | (register, 0x4068, 8) (ram, 0xd90a00, 4) | — | — |
| stmt_236 | StmtNode | load | 0x6ca068 | 118 |
| expr_237 | ExprNode | (register, 0x5080, 1) (const, 0x1b1, 4), (unique, 0x1a4700, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6ca068 | 119 |
| expr_239 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x6ca068 | 120 |
| expr_241 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x10000132, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_242 | StmtNode | assignment | 0x6ca068 | 121 |
| expr_243 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x100001c2, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6ca068 | 122 |
| expr_245 | ExprNode | (unique, 0x100002df, 8) (unique, 0x100001ca, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_246 | StmtNode | assignment | 0x6ca068 | 123 |
| expr_247 | ExprNode | (unique, 0x100002e7, 8) (unique, 0x100002df, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6ca068 | 124 |
| expr_249 | ExprNode | (unique, 0x1a4700, 8) (unique, 0x100002e7, 8), (register, 0x4068, 8), (const,... | — | — |
| stmt_250 | StmtNode | load | 0x6ca06c | 125 |
| expr_251 | ExprNode | (register, 0x50a0, 1) (const, 0x1b1, 4), (unique, 0x1a4700, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6ca06c | 126 |
| expr_253 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x6ca06c | 127 |
| expr_255 | ExprNode | (unique, 0x100001e2, 8) (unique, 0x1000013a, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_256 | StmtNode | assignment | 0x6ca06c | 128 |
| expr_257 | ExprNode | (unique, 0x100001ea, 8) (unique, 0x100001e2, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6ca06c | 129 |
| expr_259 | ExprNode | (unique, 0x100002f7, 8) (unique, 0x100001ea, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_260 | StmtNode | assignment | 0x6ca06c | 130 |
| expr_261 | ExprNode | (unique, 0x100002ff, 8) (unique, 0x100002f7, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6ca06c | 131 |
| expr_263 | ExprNode | (unique, 0x1a4700, 8) (unique, 0x100002ff, 8), (register, 0x4068, 8), (const,... | — | — |
| stmt_264 | StmtNode | call | 0x6ca078 | 132 |
| expr_265 | ExprNode | (unique, 0x10000467, 4) (const, 0x10a, 4), (register, 0x5080, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6ca078 | 133 |
| expr_267 | ExprNode | (register, 0x5080, 4) (unique, 0x10000467, 4) | — | — |
| stmt_268 | StmtNode | load | 0x6ca080 | 134 |
| expr_269 | ExprNode | (register, 0x50c0, 1) (const, 0x1b1, 4), (unique, 0x1a4700, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6ca080 | 135 |
| expr_271 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x6ca080 | 136 |
| expr_273 | ExprNode | (unique, 0x10000212, 8) (unique, 0x10000142, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_274 | StmtNode | assignment | 0x6ca080 | 137 |
| expr_275 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x10000212, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6ca080 | 138 |
| expr_277 | ExprNode | (unique, 0x1000030f, 8) (unique, 0x1000021a, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_278 | StmtNode | assignment | 0x6ca080 | 139 |
| expr_279 | ExprNode | (unique, 0x10000317, 8) (unique, 0x1000030f, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6ca080 | 140 |
| expr_281 | ExprNode | (unique, 0x1a4700, 8) (unique, 0x10000317, 8), (register, 0x4068, 8), (const,... | — | — |
| stmt_282 | StmtNode | assignment | 0x6ca084 | 141 |
| expr_283 | ExprNode | (register, 0x5160, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_284 | StmtNode | load | 0x6ca088 | 142 |
| expr_285 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (unique, 0x1a4700, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6ca088 | 143 |
| expr_287 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x6ca088 | 144 |
| expr_289 | ExprNode | (unique, 0x10000232, 8) (unique, 0x1000014a, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_290 | StmtNode | assignment | 0x6ca088 | 145 |
| expr_291 | ExprNode | (unique, 0x1000023a, 8) (unique, 0x10000232, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6ca088 | 146 |
| expr_293 | ExprNode | (unique, 0x10000327, 8) (unique, 0x1000023a, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_294 | StmtNode | assignment | 0x6ca088 | 147 |
| expr_295 | ExprNode | (unique, 0x1000032f, 8) (unique, 0x10000327, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6ca088 | 148 |
| expr_297 | ExprNode | (unique, 0x1a4700, 8) (unique, 0x1000032f, 8), (register, 0x4068, 8), (const,... | — | — |
| stmt_298 | StmtNode | call | 0x6ca08c | 149 |
| expr_299 | ExprNode | (unique, 0x1000046b, 4) (const, 0x10a, 4), (register, 0x50a0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6ca08c | 150 |
| expr_301 | ExprNode | (register, 0x5080, 4) (unique, 0x1000046b, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6ca090 | 151 |
| expr_303 | ExprNode | (register, 0x5180, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6ca098 | 152 |
| expr_305 | ExprNode | (register, 0x5060, 4) (ram, 0xe21720, 4) | — | — |
| stmt_306 | StmtNode | call | 0x6ca09c | 153 |
| expr_307 | ExprNode | (unique, 0x1000046f, 4) (const, 0x10a, 4), (register, 0x50c0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6ca09c | 154 |
| expr_309 | ExprNode | (register, 0x5080, 4) (unique, 0x1000046f, 4) | — | — |
| stmt_310 | StmtNode | call | 0x6ca0a0 | 155 |
| expr_311 | ExprNode | (unique, 0x10000473, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6ca0a0 | 156 |
| expr_313 | ExprNode | (register, 0x5100, 4) (unique, 0x10000473, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6ca0a4 | 157 |
| expr_315 | ExprNode | (register, 0x51a0, 4) (ram, 0xd90a28, 4), (register, 0x5080, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6ca0a8 | 158 |
| expr_317 | ExprNode | (register, 0x51c0, 4) (register, 0x5140, 4), (register, 0x5100, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6ca0ac | 159 |
| expr_319 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (const, 0xbf4ccccd, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6ca0ac | 160 |
| expr_321 | ExprNode | (register, 0x5120, 4) (unique, 0x176400, 4), (const, 0x3f800000, 4) | — | — |
| stmt_322 | StmtNode | call | 0x6ca0b0 | 161 |
| expr_323 | ExprNode | (register, 0x4000, 1) (ram, 0x321000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6ca0b0 | 162 |
| expr_325 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0x21d, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6ca0b0 | 163 |
| expr_327 | ExprNode | (ram, 0x985d9c, 4) (ram, 0x985d9c, 4), (const, 0x21d, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6ca0b0 | 164 |
| expr_329 | ExprNode | (ram, 0xd909f8, 4) (ram, 0xd909f8, 4), (const, 0x21d, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6ca0b0 | 165 |
| expr_331 | ExprNode | (ram, 0xd909fc, 4) (ram, 0xd909fc, 4), (const, 0x21d, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x6ca0b0 | 166 |
| expr_333 | ExprNode | (ram, 0xd90a00, 4) (ram, 0xd90a00, 4), (const, 0x21d, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6ca0b0 | 167 |
| expr_335 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0x21d, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x6ca0b0 | 168 |
| expr_337 | ExprNode | (ram, 0xd90a20, 4) (register, 0x5000, 4), (const, 0x21d, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6ca0b0 | 169 |
| expr_339 | ExprNode | (ram, 0xd90a24, 4) (register, 0x5020, 4), (const, 0x21d, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6ca0b0 | 170 |
| expr_341 | ExprNode | (ram, 0xd90a28, 4) (ram, 0xd90a28, 4), (const, 0x21d, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6ca0b0 | 171 |
| expr_343 | ExprNode | (ram, 0xd90a2c, 4) (unique, 0x1000040c, 4), (const, 0x21d, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6ca0b0 | 172 |
| expr_345 | ExprNode | (ram, 0xd90a30, 4) (ram, 0xd90a30, 4), (const, 0x21d, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6ca0b0 | 173 |
| expr_347 | ExprNode | (ram, 0xd90a34, 4) (ram, 0xd90a34, 4), (const, 0x21d, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x6ca0b0 | 174 |
| expr_349 | ExprNode | (ram, 0xd90a38, 4) (ram, 0xd90a38, 4), (const, 0x21d, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6ca0b0 | 175 |
| expr_351 | ExprNode | (ram, 0xd90a3c, 4) (ram, 0xd90a3c, 4), (const, 0x21d, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6ca0b0 | 176 |
| expr_353 | ExprNode | (ram, 0xd90a40, 4) (ram, 0xd90a40, 4), (const, 0x21d, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6ca0b0 | 177 |
| expr_355 | ExprNode | (ram, 0xd90a44, 4) (ram, 0xd90a44, 4), (const, 0x21d, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6ca0b0 | 178 |
| expr_357 | ExprNode | (ram, 0xd90a48, 4) (ram, 0xd90a48, 4), (const, 0x21d, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6ca0b0 | 179 |
| expr_359 | ExprNode | (ram, 0xd90a4c, 4) (ram, 0xd90a4c, 4), (const, 0x21d, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6ca0b0 | 180 |
| expr_361 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x21d, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6ca0b0 | 181 |
| expr_363 | ExprNode | (unique, 0x1000040c, 4) (register, 0x5140, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6ca0b8 | 182 |
| expr_365 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_366 | StmtNode | branch | 0x6ca0b8 | 183 |
| expr_367 | ExprNode | None (ram, 0x6ca0f0, 1), (unique, 0x31500, 1) | — | — |
| stmt_368 | StmtNode | call | 0x6ca0c0 | 184 |
| expr_369 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x6ca0c0 | 185 |
| expr_371 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0x224, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6ca0c0 | 186 |
| expr_373 | ExprNode | (ram, 0x985d9c, 4) (ram, 0x985d9c, 4), (const, 0x224, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6ca0c0 | 187 |
| expr_375 | ExprNode | (ram, 0xd909f8, 4) (ram, 0xd909f8, 4), (const, 0x224, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6ca0c0 | 188 |
| expr_377 | ExprNode | (ram, 0xd909fc, 4) (ram, 0xd909fc, 4), (const, 0x224, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6ca0c0 | 189 |
| expr_379 | ExprNode | (ram, 0xd90a00, 4) (ram, 0xd90a00, 4), (const, 0x224, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x6ca0c0 | 190 |
| expr_381 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0x224, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x6ca0c0 | 191 |
| expr_383 | ExprNode | (ram, 0xd90a20, 4) (ram, 0xd90a20, 4), (const, 0x224, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x6ca0c0 | 192 |
| expr_385 | ExprNode | (ram, 0xd90a24, 4) (ram, 0xd90a24, 4), (const, 0x224, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x6ca0c0 | 193 |
| expr_387 | ExprNode | (ram, 0xd90a28, 4) (ram, 0xd90a28, 4), (const, 0x224, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x6ca0c0 | 194 |
| expr_389 | ExprNode | (ram, 0xd90a2c, 4) (ram, 0xd90a2c, 4), (const, 0x224, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x6ca0c0 | 195 |
| expr_391 | ExprNode | (ram, 0xd90a30, 4) (ram, 0xd90a30, 4), (const, 0x224, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x6ca0c0 | 196 |
| expr_393 | ExprNode | (ram, 0xd90a34, 4) (ram, 0xd90a34, 4), (const, 0x224, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6ca0c0 | 197 |
| expr_395 | ExprNode | (ram, 0xd90a38, 4) (ram, 0xd90a38, 4), (const, 0x224, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x6ca0c0 | 198 |
| expr_397 | ExprNode | (ram, 0xd90a3c, 4) (ram, 0xd90a3c, 4), (const, 0x224, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x6ca0c0 | 199 |
| expr_399 | ExprNode | (ram, 0xd90a40, 4) (ram, 0xd90a40, 4), (const, 0x224, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x6ca0c0 | 200 |
| expr_401 | ExprNode | (ram, 0xd90a44, 4) (ram, 0xd90a44, 4), (const, 0x224, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x6ca0c0 | 201 |
| expr_403 | ExprNode | (ram, 0xd90a48, 4) (ram, 0xd90a48, 4), (const, 0x224, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x6ca0c0 | 202 |
| expr_405 | ExprNode | (ram, 0xd90a4c, 4) (ram, 0xd90a4c, 4), (const, 0x224, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x6ca0c0 | 203 |
| expr_407 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x224, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x6ca0c4 | 204 |
| expr_409 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | branch | 0x6ca0c4 | 205 |
| expr_411 | ExprNode | None (ram, 0x6ca0f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_412 | StmtNode | load | 0x6ca0c8 | 206 |
| expr_413 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x6ca0c8 | 207 |
| expr_415 | ExprNode | (unique, 0x1000024a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x6ca0c8 | 208 |
| expr_417 | ExprNode | (unique, 0x1000033f, 8) (unique, 0x1000024a, 8), (const, 0x584, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x6ca0c8 | 209 |
| expr_419 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000033f, 8), (const, 0x1, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x6ca0cc | 210 |
| expr_421 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000f0, 1), (const, 0x0, 1) | — | — |
| stmt_422 | StmtNode | branch | 0x6ca0cc | 211 |
| expr_423 | ExprNode | None (ram, 0x6ca0f0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x6ca0cc | 212 |
| expr_425 | ExprNode | (unique, 0x100000f0, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_426 | StmtNode | load | 0x6ca0d0 | 213 |
| expr_427 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x6ca0d0 | 214 |
| expr_429 | ExprNode | (unique, 0x1000025a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x6ca0d0 | 215 |
| expr_431 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000025a, 8), (const, 0x708, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x6ca0d4 | 216 |
| expr_433 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | branch | 0x6ca0d4 | 217 |
| expr_435 | ExprNode | None (ram, 0x6ca0f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_436 | StmtNode | load | 0x6ca0d8 | 218 |
| expr_437 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x6ca0d8 | 219 |
| expr_439 | ExprNode | (unique, 0x1000026a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x6ca0d8 | 220 |
| expr_441 | ExprNode | (unique, 0x10000357, 8) (unique, 0x1000026a, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x6ca0d8 | 221 |
| expr_443 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000357, 8), (const, 0x32, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x6ca0dc | 222 |
| expr_445 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x1b6, 2) | — | — |
| stmt_446 | StmtNode | branch | 0x6ca0e0 | 223 |
| expr_447 | ExprNode | None (ram, 0x6ca0ec, 1), (register, 0x108, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x6ca0e4 | 224 |
| expr_449 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x1a4, 2) | — | — |
| stmt_450 | StmtNode | branch | 0x6ca0e8 | 225 |
| expr_451 | ExprNode | None (ram, 0x6ca0f0, 1), (register, 0x108, 1) | — | — |
| stmt_452 | StmtNode | assignment | 0x6ca0ec | 226 |
| expr_453 | ExprNode | (register, 0x5120, 4) (const, 0x3f800000, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x6ca0f0 | 227 |
| expr_455 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x6ca0f0 | 228 |
| expr_457 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4), (register... | — | — |
| stmt_458 | StmtNode | assignment | 0x6ca0f0 | 229 |
| expr_459 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)... | — | — |
| stmt_460 | StmtNode | assignment | 0x6ca0f0 | 230 |
| expr_461 | ExprNode | (ram, 0x985d9c, 4) (ram, 0x985d9c, 4), (ram, 0x985d9c, 4), (ram, 0x985d9c, 4)... | — | — |
| stmt_462 | StmtNode | assignment | 0x6ca0f0 | 231 |
| expr_463 | ExprNode | (ram, 0xd909f8, 4) (ram, 0xd909f8, 4), (ram, 0xd909f8, 4), (ram, 0xd909f8, 4)... | — | — |
| stmt_464 | StmtNode | assignment | 0x6ca0f0 | 232 |
| expr_465 | ExprNode | (ram, 0xd909fc, 4) (ram, 0xd909fc, 4), (ram, 0xd909fc, 4), (ram, 0xd909fc, 4)... | — | — |
| stmt_466 | StmtNode | assignment | 0x6ca0f0 | 233 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c9e84 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6c9e84 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 2 | 0x6c9e84 | (unique, 0xbc00, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (ram, 0xd90a08, 8), (const, 0xa, 8) | inferred |
| 3 | 0x6c9e8c | (unique, 0x10000410, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x10000410, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 4 | 0x6c9e8c | (register, 0x5000, 4) = cast((unique, 0x10000410, 4)) | (register, 0x5000, 4) | (unique, 0x10000410, 4) | inferred |
| 5 | 0x6c9e90 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 6 | 0x6c9e94 | (unique, 0x10000414, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3dcccccd, 4)) | (unique, 0x10000414, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3dcccccd, 4) | inferred |
| 7 | 0x6c9e94 | (register, 0x5000, 4) = cast((unique, 0x10000414, 4)) | (register, 0x5000, 4) | (unique, 0x10000414, 4) | inferred |
| 8 | 0x6c9e9c | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x10000418, 8) | exact |
| 9 | 0x6c9e9c | (unique, 0x1000015a, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6c9e9c | (unique, 0x10000418, 8) = cast((unique, 0x1000015a, 8)) | (unique, 0x10000418, 8) | (unique, 0x1000015a, 8) | inferred |
| 11 | 0x6c9ea0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x6c9ea0 | (unique, 0x10000162, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6c9ea0 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000162, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000162, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 14 | 0x6c9ea4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x6c9ea4 | (unique, 0x10000172, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6c9ea4 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000172, 8), (const, 0x9, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000172, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 17 | 0x6c9ea8 | (register, 0x4801, 1) = subpiece((unique, 0x100003a9, 8), (const, 0x0, 4)) | (register, 0x4801, 1) | (unique, 0x100003a9, 8), (const, 0x0, 4) | inferred |
| 18 | 0x6c9ea8 | (register, 0x4802, 1) = subpiece((unique, 0x100003b1, 8), (const, 0x0, 4)) | (register, 0x4802, 1) | (unique, 0x100003b1, 8), (const, 0x0, 4) | inferred |
| 19 | 0x6c9ea8 | (register, 0x4803, 1) = subpiece((unique, 0x100003b9, 8), (const, 0x0, 4)) | (register, 0x4803, 1) | (unique, 0x100003b9, 8), (const, 0x0, 4) | inferred |
| 20 | 0x6c9ea8 | (register, 0x4804, 1) = subpiece((unique, 0x100003c1, 8), (const, 0x0, 4)) | (register, 0x4804, 1) | (unique, 0x100003c1, 8), (const, 0x0, 4) | inferred |
| 21 | 0x6c9ea8 | (register, 0x4805, 1) = subpiece((unique, 0x100003c9, 8), (const, 0x0, 4)) | (register, 0x4805, 1) | (unique, 0x100003c9, 8), (const, 0x0, 4) | inferred |
| 22 | 0x6c9ea8 | (register, 0x4806, 1) = subpiece((unique, 0x100003d1, 8), (const, 0x0, 4)) | (register, 0x4806, 1) | (unique, 0x100003d1, 8), (const, 0x0, 4) | inferred |
| 23 | 0x6c9ea8 | (register, 0x4807, 1) = subpiece((unique, 0x100003d9, 8), (const, 0x0, 4)) | (register, 0x4807, 1) | (unique, 0x100003d9, 8), (const, 0x0, 4) | inferred |
| 24 | 0x6c9ea8 | (unique, 0x10000069, 2) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (unique, 0x10000069, 2) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 25 | 0x6c9ea8 | (unique, 0x100003a9, 8) = int_right((unique, 0x10000420, 8), (const, 0x8, 4)) | (unique, 0x100003a9, 8) | (unique, 0x10000420, 8), (const, 0x8, 4) | inferred |
| 26 | 0x6c9ea8 | (unique, 0x100003b1, 8) = int_right((unique, 0x10000428, 8), (const, 0x10, 4)) | (unique, 0x100003b1, 8) | (unique, 0x10000428, 8), (const, 0x10, 4) | inferred |
| 27 | 0x6c9ea8 | (unique, 0x100003b9, 8) = int_right((unique, 0x10000430, 8), (const, 0x18, 4)) | (unique, 0x100003b9, 8) | (unique, 0x10000430, 8), (const, 0x18, 4) | inferred |
| 28 | 0x6c9ea8 | (unique, 0x100003c1, 8) = int_right((unique, 0x10000438, 8), (const, 0x20, 4)) | (unique, 0x100003c1, 8) | (unique, 0x10000438, 8), (const, 0x20, 4) | inferred |
| 29 | 0x6c9ea8 | (unique, 0x100003c9, 8) = int_right((unique, 0x10000440, 8), (const, 0x28, 4)) | (unique, 0x100003c9, 8) | (unique, 0x10000440, 8), (const, 0x28, 4) | inferred |
| 30 | 0x6c9ea8 | (unique, 0x100003d1, 8) = int_right((unique, 0x10000448, 8), (const, 0x30, 4)) | (unique, 0x100003d1, 8) | (unique, 0x10000448, 8), (const, 0x30, 4) | inferred |
| 31 | 0x6c9ea8 | (unique, 0x100003d9, 8) = int_right((unique, 0x10000450, 8), (const, 0x38, 4)) | (unique, 0x100003d9, 8) | (unique, 0x10000450, 8), (const, 0x38, 4) | inferred |
| 32 | 0x6c9ea8 | (unique, 0x10000420, 8) = cast((register, 0x5040, 8)) | (unique, 0x10000420, 8) | (register, 0x5040, 8) | inferred |
| 33 | 0x6c9ea8 | (unique, 0x10000428, 8) = cast((register, 0x5040, 8)) | (unique, 0x10000428, 8) | (register, 0x5040, 8) | inferred |
| 34 | 0x6c9ea8 | (unique, 0x10000430, 8) = cast((register, 0x5040, 8)) | (unique, 0x10000430, 8) | (register, 0x5040, 8) | inferred |
| 35 | 0x6c9ea8 | (unique, 0x10000438, 8) = cast((register, 0x5040, 8)) | (unique, 0x10000438, 8) | (register, 0x5040, 8) | inferred |
| 36 | 0x6c9ea8 | (unique, 0x10000440, 8) = cast((register, 0x5040, 8)) | (unique, 0x10000440, 8) | (register, 0x5040, 8) | inferred |
| 37 | 0x6c9ea8 | (unique, 0x10000448, 8) = cast((register, 0x5040, 8)) | (unique, 0x10000448, 8) | (register, 0x5040, 8) | inferred |
| 38 | 0x6c9ea8 | (unique, 0x10000450, 8) = cast((register, 0x5040, 8)) | (unique, 0x10000450, 8) | (register, 0x5040, 8) | inferred |
| 39 | 0x6c9eac | (unique, 0x100000f1, 3) = int_zext((register, 0x4801, 1)) | (unique, 0x100000f1, 3) | (register, 0x4801, 1) | inferred |
| 40 | 0x6c9eac | (register, 0x5088, 3) = int_zext((register, 0x4802, 1)) | (register, 0x5088, 3) | (register, 0x4802, 1) | inferred |
| 41 | 0x6c9eac | (register, 0x5080, 3) = int_and((unique, 0x1000011c, 3), (const, 0xff, 3)) | (register, 0x5080, 3) | (unique, 0x1000011c, 3), (const, 0xff, 3) | inferred |
| 42 | 0x6c9eac | (unique, 0x1000011c, 3) = int_zext((unique, 0x10000069, 2)) | (unique, 0x1000011c, 3) | (unique, 0x10000069, 2) | inferred |
| 43 | 0x6c9eb0 | (register, 0x4828, 3) = int_zext((register, 0x4806, 1)) | (register, 0x4828, 3) | (register, 0x4806, 1) | inferred |
| 44 | 0x6c9eb0 | (register, 0x482c, 3) = int_zext((register, 0x4807, 1)) | (register, 0x482c, 3) | (register, 0x4807, 1) | inferred |
| 45 | 0x6c9eb0 | (unique, 0x100000f8, 3) = int_zext((register, 0x4805, 1)) | (unique, 0x100000f8, 3) | (register, 0x4805, 1) | inferred |
| 46 | 0x6c9eb0 | (register, 0x508c, 3) = int_zext((register, 0x4803, 1)) | (register, 0x508c, 3) | (register, 0x4803, 1) | inferred |
| 47 | 0x6c9eb0 | (register, 0x5040, 3) = (register, 0x5080, 3) + (unique, 0x1000011f, 3) | (register, 0x5040, 3) | (register, 0x5080, 3), (unique, 0x1000011f, 3) | exact |
| 48 | 0x6c9eb0 | (register, 0x504c, 3) = (register, 0x508c, 3) + (register, 0x482c, 3) | (register, 0x504c, 3) | (register, 0x508c, 3), (register, 0x482c, 3) | exact |
| 49 | 0x6c9eb0 | (register, 0x5048, 3) = (register, 0x5088, 3) + (register, 0x4828, 3) | (register, 0x5048, 3) | (register, 0x5088, 3), (register, 0x4828, 3) | exact |
| 50 | 0x6c9eb0 | (register, 0x5044, 3) = (unique, 0x100000f1, 3) + (unique, 0x100000f8, 3) | (register, 0x5044, 3) | (unique, 0x100000f1, 3), (unique, 0x100000f8, 3) | exact |
| 51 | 0x6c9eb0 | (unique, 0x1000011f, 3) = int_zext((register, 0x4804, 1)) | (unique, 0x1000011f, 3) | (register, 0x4804, 1) | inferred |
| 52 | 0x6c9eb4 | (unique, 0xada00, 3) = (register, 0x5040, 3) + (register, 0x5044, 3) | (unique, 0xada00, 3) | (register, 0x5040, 3), (register, 0x5044, 3) | exact |
| 53 | 0x6c9eb4 | (register, 0x5040, 3) = (unique, 0xada00, 3) + (unique, 0xade00, 3) | (register, 0x5040, 3) | (unique, 0xada00, 3), (unique, 0xade00, 3) | exact |
| 54 | 0x6c9eb4 | (unique, 0xade00, 3) = (register, 0x5048, 3) + (register, 0x504c, 3) | (unique, 0xade00, 3) | (register, 0x5048, 3), (register, 0x504c, 3) | exact |
| 55 | 0x6c9ec0 | (register, 0x4058, 3) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 3) | (unique, 0x4a100, 1) | inferred |
| 56 | 0x6c9ec0 | (unique, 0x23d00, 3) = (register, 0x5040, 3) + (register, 0x4058, 3) | (unique, 0x23d00, 3) | (register, 0x5040, 3), (register, 0x4058, 3) | exact |
| 57 | 0x6c9ec4 | (register, 0x4060, 3) = int_zext((unique, 0x4a100, 1)) | (register, 0x4060, 3) | (unique, 0x4a100, 1) | inferred |
| 58 | 0x6c9ec4 | (unique, 0x23d00, 3) = (unique, 0x23d00, 3) + (register, 0x4060, 3) | (unique, 0x23d00, 3) | (unique, 0x23d00, 3), (register, 0x4060, 3) | exact |
| 59 | 0x6c9ec8 | (register, 0x5040, 4) = int2float((unique, 0x100000ff, 4)) | (register, 0x5040, 4) | (unique, 0x100000ff, 4) | inferred |
| 60 | 0x6c9ec8 | (unique, 0x100000ff, 4) = int_zext((unique, 0x10000458, 3)) | (unique, 0x100000ff, 4) | (unique, 0x10000458, 3) | inferred |
| 61 | 0x6c9ec8 | (unique, 0x10000458, 3) = cast((unique, 0x23d00, 3)) | (unique, 0x10000458, 3) | (unique, 0x23d00, 3) | inferred |
| 62 | 0x6c9ed4 | (register, 0x5020, 4) = float_div((register, 0x5040, 4), (const, 0x42c80000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x42c80000, 4) | inferred |
| 63 | 0x6c9edc | (unique, 0x1000045b, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (const, 0x3f000000, 4)) | (unique, 0x1000045b, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 64 | 0x6c9edc | (register, 0x5020, 4) = cast((unique, 0x1000045b, 4)) | (register, 0x5020, 4) | (unique, 0x1000045b, 4) | inferred |
| 65 | 0x6c9ee0 | (register, 0x100, 1) = float_lessequal((const, 0x3e19999a, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x3e19999a, 4), (register, 0x5020, 4) | inferred |
| 66 | 0x6c9ee8 | if ((register, 0x100, 1)) goto (ram, 0x6c9efc, 1) |  | (ram, 0x6c9efc, 1), (register, 0x100, 1) | inferred |
| 67 | 0x6c9ee8 | (unique, 0x100003f5, 4) = copy((register, 0x5020, 4)) | (unique, 0x100003f5, 4) | (register, 0x5020, 4) | inferred |
| 68 | 0x6c9f08 | (register, 0x5080, 4) = copy((const, 0x3cf5c28f, 4)) | (register, 0x5080, 4) | (const, 0x3cf5c28f, 4) | inferred |
| 69 | 0x6c9f0c | (register, 0x5040, 4) = float_sub((const, 0x3e99999a, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (const, 0x3e99999a, 4), (register, 0x5020, 4) | inferred |
| 70 | 0x6c9f10 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5040, 4), (const, 0x3cf5c28f, 4)) | (unique, 0x177b00, 1) | (register, 0x5040, 4), (const, 0x3cf5c28f, 4) | inferred |
| 71 | 0x6c9f10 | if ((unique, 0x177b00, 1)) goto (ram, 0x6c9f14, 1) |  | (ram, 0x6c9f14, 1), (unique, 0x177b00, 1) | inferred |
| 72 | 0x6c9f10 | (unique, 0x100003ed, 4) = copy((register, 0x5040, 4)) | (unique, 0x100003ed, 4) | (register, 0x5040, 4) | inferred |
| 73 | 0x6c9f10 | (unique, 0x100003f1, 4) = copy((register, 0x5080, 4)) | (unique, 0x100003f1, 4) | (register, 0x5080, 4) | inferred |
| 74 | 0x6c9f14 | (register, 0x5040, 4) = phi((unique, 0x100003ed, 4), (unique, 0x100003f1, 4), (unique, 0x100003f5, 4)) | (register, 0x5040, 4) | (unique, 0x100003ed, 4), (unique, 0x100003f1, 4), (unique, 0x100003... | inferred |
| 75 | 0x6c9f20 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x1000045f, 8) | exact |
| 76 | 0x6c9f20 | (unique, 0xcb00, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0xf, 8)) | (unique, 0xcb00, 8) | (ram, 0xd90a08, 8), (const, 0xf, 8) | inferred |
| 77 | 0x6c9f20 | (unique, 0x1000045f, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000045f, 8) | (unique, 0xcb00, 8) | inferred |
| 78 | 0x6c9f24 | (unique, 0x24300, 4) = int_and((register, 0x4050, 4), (const, 0x1f, 4)) | (unique, 0x24300, 4) | (register, 0x4050, 4), (const, 0x1f, 4) | inferred |
| 79 | 0x6c9f24 | (register, 0x4050, 4) = int_zext((unique, 0x4d600, 2)) | (register, 0x4050, 4) | (unique, 0x4d600, 2) | inferred |
| 80 | 0x6c9f2c | (unique, 0x1d00, 1) = int_less((unique, 0x24300, 4), (const, 0x12, 4)) | (unique, 0x1d00, 1) | (unique, 0x24300, 4), (const, 0x12, 4) | inferred |
| 81 | 0x6c9f2c | if ((unique, 0x1d00, 1)) goto (ram, 0x6c9f78, 1) |  | (ram, 0x6c9f78, 1), (unique, 0x1d00, 1) | inferred |
| 82 | 0x6c9f2c | (unique, 0x100003fc, 4) = copy((register, 0x5040, 4)) | (unique, 0x100003fc, 4) | (register, 0x5040, 4) | inferred |
| 83 | 0x6c9f38 | (unique, 0x4f000, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x4f000, 8) | (unique, 0x24300, 4) | inferred |
| 84 | 0x6c9f38 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 85 | 0x6c9f40 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x14010, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x14010, 4) | inferred |
| 86 | 0x6c9f44 | (unique, 0x31300, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 87 | 0x6c9f44 | if ((unique, 0x31300, 1)) goto (ram, 0x6c9f6c, 1) |  | (ram, 0x6c9f6c, 1), (unique, 0x31300, 1) | inferred |
| 88 | 0x6c9f50 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x20100, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x20100, 4) | inferred |
| 89 | 0x6c9f54 | (register, 0x5060, 4) = copy((const, 0x0, 4)) | (register, 0x5060, 4) | (const, 0x0, 4) | inferred |
| 90 | 0x6c9f58 | (unique, 0x31300, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 91 | 0x6c9f58 | if ((unique, 0x31300, 1)) goto (ram, 0x6c9f70, 1) |  | (ram, 0x6c9f70, 1), (unique, 0x31300, 1) | inferred |
| 92 | 0x6c9f58 | (unique, 0x10000400, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000400, 4) | (register, 0x5060, 4) | inferred |
| 93 | 0x6c9f60 | (unique, 0x10000408, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000408, 4) | (register, 0x5040, 4) | inferred |
| 94 | 0x6c9f78 | (ram, 0xd90a28, 4) = phi((unique, 0x100003fc, 4), (unique, 0x10000400, 4), (unique, 0x100003fc, 4), (unique, 0x10000408, 4)) | (ram, 0xd90a28, 4) | (unique, 0x100003fc, 4), (unique, 0x10000400, 4), (unique, 0x100003... | inferred |
| 95 | 0x6c9f9c | (register, 0x5060, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 96 | 0x6c9fa0 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (ram, 0xd90a28, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (ram, 0xd90a28, 4) | inferred |
| 97 | 0x6c9fac | (unique, 0x2b00, 1) = float_lessequal((register, 0x5060, 4), (const, 0x3f800000, 4)) | (unique, 0x2b00, 1) | (register, 0x5060, 4), (const, 0x3f800000, 4) | inferred |
| 98 | 0x6c9fac | if ((unique, 0x2b00, 1)) goto (ram, 0x6c9fd0, 1) |  | (ram, 0x6c9fd0, 1), (unique, 0x2b00, 1) | inferred |
| 99 | 0x6c9fb0 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 100 | 0x6c9fb4 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 101 | 0x6c9fb8 | (register, 0x5040, 4) = float_div((ram, 0xd90a28, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (ram, 0xd90a28, 4), (register, 0x5060, 4) | inferred |
| 102 | 0x6c9fc8 | (register, 0x5140, 4) = copy((const, 0x0, 4)) | (register, 0x5140, 4) | (const, 0x0, 4) | inferred |
| 103 | 0x6c9fcc | branch((ram, 0x6c9fdc, 1)) |  | (ram, 0x6c9fdc, 1) | inferred |
| 104 | 0x6c9fd0 | (register, 0x5060, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 105 | 0x6c9fd4 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 106 | 0x6c9fd8 | (register, 0x5140, 4) = float_sub((register, 0x5060, 4), (ram, 0xd90a28, 4)) | (register, 0x5140, 4) | (register, 0x5060, 4), (ram, 0xd90a28, 4) | inferred |
| 107 | 0x6c9fdc | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 108 | 0x6c9fdc | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 109 | 0x6c9fdc | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 110 | 0x6c9fdc | (ram, 0xd90a28, 4) = phi((register, 0x5040, 4), (ram, 0xd90a28, 4)) | (ram, 0xd90a28, 4) | (register, 0x5040, 4), (ram, 0xd90a28, 4) | inferred |
| 111 | 0x6ca02c | (register, 0x4040, 8) = int_sext((ram, 0xd909f8, 4)) | (register, 0x4040, 8) | (ram, 0xd909f8, 4) | inferred |
| 112 | 0x6ca03c | (register, 0x4050, 8) = int_sext((ram, 0xd909fc, 4)) | (register, 0x4050, 8) | (ram, 0xd909fc, 4) | inferred |
| 113 | 0x6ca044 | (unique, 0x10000132, 8) = ptrsub((const, 0x0, 8), (const, 0xd8e0b8, 8)) | (unique, 0x10000132, 8) | (const, 0x0, 8), (const, 0xd8e0b8, 8) | inferred |
| 114 | 0x6ca048 | (unique, 0x1000013a, 8) = ptrsub((const, 0x0, 8), (const, 0xd8e298, 8)) | (unique, 0x1000013a, 8) | (const, 0x0, 8), (const, 0xd8e298, 8) | inferred |
| 115 | 0x6ca04c | (unique, 0x10000142, 8) = ptrsub((const, 0x0, 8), (const, 0xd8e478, 8)) | (unique, 0x10000142, 8) | (const, 0x0, 8), (const, 0xd8e478, 8) | inferred |
| 116 | 0x6ca050 | (unique, 0x1000014a, 8) = ptrsub((const, 0x0, 8), (const, 0xd8e658, 8)) | (unique, 0x1000014a, 8) | (const, 0x0, 8), (const, 0xd8e658, 8) | inferred |
| 117 | 0x6ca054 | (register, 0x4068, 8) = int_sext((ram, 0xd90a00, 4)) | (register, 0x4068, 8) | (ram, 0xd90a00, 4) | inferred |
| 118 | 0x6ca068 | (register, 0x5080, 1) = *((const, 0x1b1, 4)) | (register, 0x5080, 1) | (const, 0x1b1, 4), (unique, 0x1a4700, 8) | exact |
| 119 | 0x6ca068 | (register, 0x5080, 4) = int_zext((register, 0x5080, 1)) | (register, 0x5080, 4) | (register, 0x5080, 1) | inferred |
| 120 | 0x6ca068 | (unique, 0x100001c2, 8) = ptradd((unique, 0x10000132, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x100001c2, 8) | (unique, 0x10000132, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 121 | 0x6ca068 | (unique, 0x100001ca, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (unique, 0x100001c2, 8), (const, 0x0, 8) | inferred |
| 122 | 0x6ca068 | (unique, 0x100002df, 8) = ptradd((unique, 0x100001ca, 8), (register, 0x4050, 8), (const, 0x14, 8)) | (unique, 0x100002df, 8) | (unique, 0x100001ca, 8), (register, 0x4050, 8), (const, 0x14, 8) | inferred |
| 123 | 0x6ca068 | (unique, 0x100002e7, 8) = ptrsub((unique, 0x100002df, 8), (const, 0x0, 8)) | (unique, 0x100002e7, 8) | (unique, 0x100002df, 8), (const, 0x0, 8) | inferred |
| 124 | 0x6ca068 | (unique, 0x1a4700, 8) = ptradd((unique, 0x100002e7, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0x1a4700, 8) | (unique, 0x100002e7, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 125 | 0x6ca06c | (register, 0x50a0, 1) = *((const, 0x1b1, 4)) | (register, 0x50a0, 1) | (const, 0x1b1, 4), (unique, 0x1a4700, 8) | exact |
| 126 | 0x6ca06c | (register, 0x50a0, 4) = int_zext((register, 0x50a0, 1)) | (register, 0x50a0, 4) | (register, 0x50a0, 1) | inferred |
| 127 | 0x6ca06c | (unique, 0x100001e2, 8) = ptradd((unique, 0x1000013a, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x100001e2, 8) | (unique, 0x1000013a, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 128 | 0x6ca06c | (unique, 0x100001ea, 8) = ptrsub((unique, 0x100001e2, 8), (const, 0x0, 8)) | (unique, 0x100001ea, 8) | (unique, 0x100001e2, 8), (const, 0x0, 8) | inferred |
| 129 | 0x6ca06c | (unique, 0x100002f7, 8) = ptradd((unique, 0x100001ea, 8), (register, 0x4050, 8), (const, 0x14, 8)) | (unique, 0x100002f7, 8) | (unique, 0x100001ea, 8), (register, 0x4050, 8), (const, 0x14, 8) | inferred |
| 130 | 0x6ca06c | (unique, 0x100002ff, 8) = ptrsub((unique, 0x100002f7, 8), (const, 0x0, 8)) | (unique, 0x100002ff, 8) | (unique, 0x100002f7, 8), (const, 0x0, 8) | inferred |
| 131 | 0x6ca06c | (unique, 0x1a4700, 8) = ptradd((unique, 0x100002ff, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0x1a4700, 8) | (unique, 0x100002ff, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 132 | 0x6ca078 | (unique, 0x10000467, 4) = (const, 0x10a, 4)((register, 0x5080, 4)) | (unique, 0x10000467, 4) | (const, 0x10a, 4), (register, 0x5080, 4) | inferred |
| 133 | 0x6ca078 | (register, 0x5080, 4) = cast((unique, 0x10000467, 4)) | (register, 0x5080, 4) | (unique, 0x10000467, 4) | inferred |
| 134 | 0x6ca080 | (register, 0x50c0, 1) = *((const, 0x1b1, 4)) | (register, 0x50c0, 1) | (const, 0x1b1, 4), (unique, 0x1a4700, 8) | exact |
| 135 | 0x6ca080 | (register, 0x50c0, 4) = int_zext((register, 0x50c0, 1)) | (register, 0x50c0, 4) | (register, 0x50c0, 1) | inferred |
| 136 | 0x6ca080 | (unique, 0x10000212, 8) = ptradd((unique, 0x10000142, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000212, 8) | (unique, 0x10000142, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 137 | 0x6ca080 | (unique, 0x1000021a, 8) = ptrsub((unique, 0x10000212, 8), (const, 0x0, 8)) | (unique, 0x1000021a, 8) | (unique, 0x10000212, 8), (const, 0x0, 8) | inferred |
| 138 | 0x6ca080 | (unique, 0x1000030f, 8) = ptradd((unique, 0x1000021a, 8), (register, 0x4050, 8), (const, 0x14, 8)) | (unique, 0x1000030f, 8) | (unique, 0x1000021a, 8), (register, 0x4050, 8), (const, 0x14, 8) | inferred |
| 139 | 0x6ca080 | (unique, 0x10000317, 8) = ptrsub((unique, 0x1000030f, 8), (const, 0x0, 8)) | (unique, 0x10000317, 8) | (unique, 0x1000030f, 8), (const, 0x0, 8) | inferred |
| 140 | 0x6ca080 | (unique, 0x1a4700, 8) = ptradd((unique, 0x10000317, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0x1a4700, 8) | (unique, 0x10000317, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 141 | 0x6ca084 | (register, 0x5160, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 142 | 0x6ca088 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0x1a4700, 8) | exact |
| 143 | 0x6ca088 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 144 | 0x6ca088 | (unique, 0x10000232, 8) = ptradd((unique, 0x1000014a, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000232, 8) | (unique, 0x1000014a, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 145 | 0x6ca088 | (unique, 0x1000023a, 8) = ptrsub((unique, 0x10000232, 8), (const, 0x0, 8)) | (unique, 0x1000023a, 8) | (unique, 0x10000232, 8), (const, 0x0, 8) | inferred |
| 146 | 0x6ca088 | (unique, 0x10000327, 8) = ptradd((unique, 0x1000023a, 8), (register, 0x4050, 8), (const, 0x14, 8)) | (unique, 0x10000327, 8) | (unique, 0x1000023a, 8), (register, 0x4050, 8), (const, 0x14, 8) | inferred |
| 147 | 0x6ca088 | (unique, 0x1000032f, 8) = ptrsub((unique, 0x10000327, 8), (const, 0x0, 8)) | (unique, 0x1000032f, 8) | (unique, 0x10000327, 8), (const, 0x0, 8) | inferred |
| 148 | 0x6ca088 | (unique, 0x1a4700, 8) = ptradd((unique, 0x1000032f, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0x1a4700, 8) | (unique, 0x1000032f, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 149 | 0x6ca08c | (unique, 0x1000046b, 4) = (const, 0x10a, 4)((register, 0x50a0, 4)) | (unique, 0x1000046b, 4) | (const, 0x10a, 4), (register, 0x50a0, 4) | inferred |
| 150 | 0x6ca08c | (register, 0x5080, 4) = cast((unique, 0x1000046b, 4)) | (register, 0x5080, 4) | (unique, 0x1000046b, 4) | inferred |
| 151 | 0x6ca090 | (register, 0x5180, 4) = float_mult((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5180, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 152 | 0x6ca098 | (register, 0x5060, 4) = float_sqrt((ram, 0xe21720, 4)) | (register, 0x5060, 4) | (ram, 0xe21720, 4) | inferred |
| 153 | 0x6ca09c | (unique, 0x1000046f, 4) = (const, 0x10a, 4)((register, 0x50c0, 4)) | (unique, 0x1000046f, 4) | (const, 0x10a, 4), (register, 0x50c0, 4) | inferred |
| 154 | 0x6ca09c | (register, 0x5080, 4) = cast((unique, 0x1000046f, 4)) | (register, 0x5080, 4) | (unique, 0x1000046f, 4) | inferred |
| 155 | 0x6ca0a0 | (unique, 0x10000473, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x10000473, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 156 | 0x6ca0a0 | (register, 0x5100, 4) = cast((unique, 0x10000473, 4)) | (register, 0x5100, 4) | (unique, 0x10000473, 4) | inferred |
| 157 | 0x6ca0a4 | (register, 0x51a0, 4) = float_mult((ram, 0xd90a28, 4), (register, 0x5080, 4)) | (register, 0x51a0, 4) | (ram, 0xd90a28, 4), (register, 0x5080, 4) | inferred |
| 158 | 0x6ca0a8 | (register, 0x51c0, 4) = float_mult((register, 0x5140, 4), (register, 0x5100, 4)) | (register, 0x51c0, 4) | (register, 0x5140, 4), (register, 0x5100, 4) | inferred |
| 159 | 0x6ca0ac | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0xbf4ccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0xbf4ccccd, 4) | inferred |
| 160 | 0x6ca0ac | (register, 0x5120, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x5120, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 161 | 0x6ca0b0 | (register, 0x4000, 1) = (ram, 0x321000, 8)() | (register, 0x4000, 1) | (ram, 0x321000, 8) | inferred |
| 162 | 0x6ca0b0 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x21d, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x21d, 4) | inferred |
| 163 | 0x6ca0b0 | (ram, 0x985d9c, 4) = indirect((ram, 0x985d9c, 4), (const, 0x21d, 4)) | (ram, 0x985d9c, 4) | (ram, 0x985d9c, 4), (const, 0x21d, 4) | inferred |
| 164 | 0x6ca0b0 | (ram, 0xd909f8, 4) = indirect((ram, 0xd909f8, 4), (const, 0x21d, 4)) | (ram, 0xd909f8, 4) | (ram, 0xd909f8, 4), (const, 0x21d, 4) | inferred |
| 165 | 0x6ca0b0 | (ram, 0xd909fc, 4) = indirect((ram, 0xd909fc, 4), (const, 0x21d, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4), (const, 0x21d, 4) | inferred |
| 166 | 0x6ca0b0 | (ram, 0xd90a00, 4) = indirect((ram, 0xd90a00, 4), (const, 0x21d, 4)) | (ram, 0xd90a00, 4) | (ram, 0xd90a00, 4), (const, 0x21d, 4) | inferred |
| 167 | 0x6ca0b0 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x21d, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x21d, 4) | inferred |
| 168 | 0x6ca0b0 | (ram, 0xd90a20, 4) = indirect((register, 0x5000, 4), (const, 0x21d, 4)) | (ram, 0xd90a20, 4) | (register, 0x5000, 4), (const, 0x21d, 4) | inferred |
| 169 | 0x6ca0b0 | (ram, 0xd90a24, 4) = indirect((register, 0x5020, 4), (const, 0x21d, 4)) | (ram, 0xd90a24, 4) | (register, 0x5020, 4), (const, 0x21d, 4) | inferred |
| 170 | 0x6ca0b0 | (ram, 0xd90a28, 4) = indirect((ram, 0xd90a28, 4), (const, 0x21d, 4)) | (ram, 0xd90a28, 4) | (ram, 0xd90a28, 4), (const, 0x21d, 4) | inferred |
| 171 | 0x6ca0b0 | (ram, 0xd90a2c, 4) = indirect((unique, 0x1000040c, 4), (const, 0x21d, 4)) | (ram, 0xd90a2c, 4) | (unique, 0x1000040c, 4), (const, 0x21d, 4) | inferred |
| 172 | 0x6ca0b0 | (ram, 0xd90a30, 4) = indirect((ram, 0xd90a30, 4), (const, 0x21d, 4)) | (ram, 0xd90a30, 4) | (ram, 0xd90a30, 4), (const, 0x21d, 4) | inferred |
| 173 | 0x6ca0b0 | (ram, 0xd90a34, 4) = indirect((ram, 0xd90a34, 4), (const, 0x21d, 4)) | (ram, 0xd90a34, 4) | (ram, 0xd90a34, 4), (const, 0x21d, 4) | inferred |
| 174 | 0x6ca0b0 | (ram, 0xd90a38, 4) = indirect((ram, 0xd90a38, 4), (const, 0x21d, 4)) | (ram, 0xd90a38, 4) | (ram, 0xd90a38, 4), (const, 0x21d, 4) | inferred |
| 175 | 0x6ca0b0 | (ram, 0xd90a3c, 4) = indirect((ram, 0xd90a3c, 4), (const, 0x21d, 4)) | (ram, 0xd90a3c, 4) | (ram, 0xd90a3c, 4), (const, 0x21d, 4) | inferred |
| 176 | 0x6ca0b0 | (ram, 0xd90a40, 4) = indirect((ram, 0xd90a40, 4), (const, 0x21d, 4)) | (ram, 0xd90a40, 4) | (ram, 0xd90a40, 4), (const, 0x21d, 4) | inferred |
| 177 | 0x6ca0b0 | (ram, 0xd90a44, 4) = indirect((ram, 0xd90a44, 4), (const, 0x21d, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4), (const, 0x21d, 4) | inferred |
| 178 | 0x6ca0b0 | (ram, 0xd90a48, 4) = indirect((ram, 0xd90a48, 4), (const, 0x21d, 4)) | (ram, 0xd90a48, 4) | (ram, 0xd90a48, 4), (const, 0x21d, 4) | inferred |
| 179 | 0x6ca0b0 | (ram, 0xd90a4c, 4) = indirect((ram, 0xd90a4c, 4), (const, 0x21d, 4)) | (ram, 0xd90a4c, 4) | (ram, 0xd90a4c, 4), (const, 0x21d, 4) | inferred |
| 180 | 0x6ca0b0 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x21d, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x21d, 4) | inferred |
| 181 | 0x6ca0b0 | (unique, 0x1000040c, 4) = copy((register, 0x5140, 4)) | (unique, 0x1000040c, 4) | (register, 0x5140, 4) | inferred |
| 182 | 0x6ca0b8 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 183 | 0x6ca0b8 | if ((unique, 0x31500, 1)) goto (ram, 0x6ca0f0, 1) |  | (ram, 0x6ca0f0, 1), (unique, 0x31500, 1) | inferred |
| 184 | 0x6ca0c0 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 185 | 0x6ca0c0 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x224, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x224, 4) | inferred |
| 186 | 0x6ca0c0 | (ram, 0x985d9c, 4) = indirect((ram, 0x985d9c, 4), (const, 0x224, 4)) | (ram, 0x985d9c, 4) | (ram, 0x985d9c, 4), (const, 0x224, 4) | inferred |
| 187 | 0x6ca0c0 | (ram, 0xd909f8, 4) = indirect((ram, 0xd909f8, 4), (const, 0x224, 4)) | (ram, 0xd909f8, 4) | (ram, 0xd909f8, 4), (const, 0x224, 4) | inferred |
| 188 | 0x6ca0c0 | (ram, 0xd909fc, 4) = indirect((ram, 0xd909fc, 4), (const, 0x224, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4), (const, 0x224, 4) | inferred |
| 189 | 0x6ca0c0 | (ram, 0xd90a00, 4) = indirect((ram, 0xd90a00, 4), (const, 0x224, 4)) | (ram, 0xd90a00, 4) | (ram, 0xd90a00, 4), (const, 0x224, 4) | inferred |
| 190 | 0x6ca0c0 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x224, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x224, 4) | inferred |
| 191 | 0x6ca0c0 | (ram, 0xd90a20, 4) = indirect((ram, 0xd90a20, 4), (const, 0x224, 4)) | (ram, 0xd90a20, 4) | (ram, 0xd90a20, 4), (const, 0x224, 4) | inferred |
| 192 | 0x6ca0c0 | (ram, 0xd90a24, 4) = indirect((ram, 0xd90a24, 4), (const, 0x224, 4)) | (ram, 0xd90a24, 4) | (ram, 0xd90a24, 4), (const, 0x224, 4) | inferred |
| 193 | 0x6ca0c0 | (ram, 0xd90a28, 4) = indirect((ram, 0xd90a28, 4), (const, 0x224, 4)) | (ram, 0xd90a28, 4) | (ram, 0xd90a28, 4), (const, 0x224, 4) | inferred |
| 194 | 0x6ca0c0 | (ram, 0xd90a2c, 4) = indirect((ram, 0xd90a2c, 4), (const, 0x224, 4)) | (ram, 0xd90a2c, 4) | (ram, 0xd90a2c, 4), (const, 0x224, 4) | inferred |
| 195 | 0x6ca0c0 | (ram, 0xd90a30, 4) = indirect((ram, 0xd90a30, 4), (const, 0x224, 4)) | (ram, 0xd90a30, 4) | (ram, 0xd90a30, 4), (const, 0x224, 4) | inferred |
| 196 | 0x6ca0c0 | (ram, 0xd90a34, 4) = indirect((ram, 0xd90a34, 4), (const, 0x224, 4)) | (ram, 0xd90a34, 4) | (ram, 0xd90a34, 4), (const, 0x224, 4) | inferred |
| 197 | 0x6ca0c0 | (ram, 0xd90a38, 4) = indirect((ram, 0xd90a38, 4), (const, 0x224, 4)) | (ram, 0xd90a38, 4) | (ram, 0xd90a38, 4), (const, 0x224, 4) | inferred |
| 198 | 0x6ca0c0 | (ram, 0xd90a3c, 4) = indirect((ram, 0xd90a3c, 4), (const, 0x224, 4)) | (ram, 0xd90a3c, 4) | (ram, 0xd90a3c, 4), (const, 0x224, 4) | inferred |
| 199 | 0x6ca0c0 | (ram, 0xd90a40, 4) = indirect((ram, 0xd90a40, 4), (const, 0x224, 4)) | (ram, 0xd90a40, 4) | (ram, 0xd90a40, 4), (const, 0x224, 4) | inferred |
| 200 | 0x6ca0c0 | (ram, 0xd90a44, 4) = indirect((ram, 0xd90a44, 4), (const, 0x224, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4), (const, 0x224, 4) | inferred |
| 201 | 0x6ca0c0 | (ram, 0xd90a48, 4) = indirect((ram, 0xd90a48, 4), (const, 0x224, 4)) | (ram, 0xd90a48, 4) | (ram, 0xd90a48, 4), (const, 0x224, 4) | inferred |
| 202 | 0x6ca0c0 | (ram, 0xd90a4c, 4) = indirect((ram, 0xd90a4c, 4), (const, 0x224, 4)) | (ram, 0xd90a4c, 4) | (ram, 0xd90a4c, 4), (const, 0x224, 4) | inferred |
| 203 | 0x6ca0c0 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x224, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x224, 4) | inferred |
| 204 | 0x6ca0c4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 205 | 0x6ca0c4 | if ((unique, 0x31600, 1)) goto (ram, 0x6ca0f0, 1) |  | (ram, 0x6ca0f0, 1), (unique, 0x31600, 1) | inferred |
| 206 | 0x6ca0c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 207 | 0x6ca0c8 | (unique, 0x1000024a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000024a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 208 | 0x6ca0c8 | (unique, 0x1000033f, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x584, 8)) | (unique, 0x1000033f, 8) | (unique, 0x1000024a, 8), (const, 0x584, 8) | inferred |
| 209 | 0x6ca0c8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000033f, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000033f, 8), (const, 0x1, 8) | inferred |
| 210 | 0x6ca0cc | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000f0, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000f0, 1), (const, 0x0, 1) | inferred |
| 211 | 0x6ca0cc | if ((unique, 0x30c00, 1)) goto (ram, 0x6ca0f0, 1) |  | (ram, 0x6ca0f0, 1), (unique, 0x30c00, 1) | inferred |
| 212 | 0x6ca0cc | (unique, 0x100000f0, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100000f0, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 213 | 0x6ca0d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 214 | 0x6ca0d0 | (unique, 0x1000025a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000025a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 215 | 0x6ca0d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000025a, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x1000025a, 8), (const, 0x708, 8) | inferred |
| 216 | 0x6ca0d4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 217 | 0x6ca0d4 | if ((unique, 0x31600, 1)) goto (ram, 0x6ca0f0, 1) |  | (ram, 0x6ca0f0, 1), (unique, 0x31600, 1) | inferred |
| 218 | 0x6ca0d8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 219 | 0x6ca0d8 | (unique, 0x1000026a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000026a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 220 | 0x6ca0d8 | (unique, 0x10000357, 8) = ptrsub((unique, 0x1000026a, 8), (const, 0x0, 8)) | (unique, 0x10000357, 8) | (unique, 0x1000026a, 8), (const, 0x0, 8) | inferred |
| 221 | 0x6ca0d8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000357, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000357, 8), (const, 0x32, 8) | inferred |
| 222 | 0x6ca0dc | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x1b6, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1b6, 2) | inferred |
| 223 | 0x6ca0e0 | if ((register, 0x108, 1)) goto (ram, 0x6ca0ec, 1) |  | (ram, 0x6ca0ec, 1), (register, 0x108, 1) | inferred |
| 224 | 0x6ca0e4 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x1a4, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1a4, 2) | inferred |
| 225 | 0x6ca0e8 | if ((register, 0x108, 1)) goto (ram, 0x6ca0f0, 1) |  | (ram, 0x6ca0f0, 1), (register, 0x108, 1) | inferred |
| 226 | 0x6ca0ec | (register, 0x5120, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5120, 4) | (const, 0x3f800000, 4) | inferred |
| 227 | 0x6ca0f0 | (register, 0x5160, 4) = float_mult((register, 0x5160, 4), (const, 0x3c23d70a, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (const, 0x3c23d70a, 4) | inferred |
| 228 | 0x6ca0f0 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)... | inferred |
| 229 | 0x6ca0f0 | (ram, 0x95ebbc, 4) = phi((ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4), (ram, 0... | inferred |
| 230 | 0x6ca0f0 | (ram, 0x985d9c, 4) = phi((ram, 0x985d9c, 4), (ram, 0x985d9c, 4), (ram, 0x985d9c, 4), (ram, 0x985d9c, 4), (ram, 0x985d9c, 4), (ram, 0x985d9c, 4)) | (ram, 0x985d9c, 4) | (ram, 0x985d9c, 4), (ram, 0x985d9c, 4), (ram, 0x985d9c, 4), (ram, 0... | inferred |
| 231 | 0x6ca0f0 | (ram, 0xd909f8, 4) = phi((ram, 0xd909f8, 4), (ram, 0xd909f8, 4), (ram, 0xd909f8, 4), (ram, 0xd909f8, 4), (ram, 0xd909f8, 4), (ram, 0xd909f8, 4)) | (ram, 0xd909f8, 4) | (ram, 0xd909f8, 4), (ram, 0xd909f8, 4), (ram, 0xd909f8, 4), (ram, 0... | inferred |
| 232 | 0x6ca0f0 | (ram, 0xd909fc, 4) = phi((ram, 0xd909fc, 4), (ram, 0xd909fc, 4), (ram, 0xd909fc, 4), (ram, 0xd909fc, 4), (ram, 0xd909fc, 4), (ram, 0xd909fc, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4), (ram, 0xd909fc, 4), (ram, 0xd909fc, 4), (ram, 0... | inferred |
| 233 | 0x6ca0f0 | (ram, 0xd90a00, 4) = phi((ram, 0xd90a00, 4), (ram, 0xd90a00, 4), (ram, 0xd90a00, 4), (ram, 0xd90a00, 4), (ram, 0xd90a00, 4), (ram, 0xd90a00, 4)) | (ram, 0xd90a00, 4) | (ram, 0xd90a00, 4), (ram, 0xd90a00, 4), (ram, 0xd90a00, 4), (ram, 0... | inferred |
| 234 | 0x6ca0f0 | (ram, 0xd90a08, 8) = phi((ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0... | inferred |
| 235 | 0x6ca0f0 | (ram, 0xd90a20, 4) = phi((ram, 0xd90a20, 4), (ram, 0xd90a20, 4), (ram, 0xd90a20, 4), (ram, 0xd90a20, 4), (ram, 0xd90a20, 4), (ram, 0xd90a20, 4)) | (ram, 0xd90a20, 4) | (ram, 0xd90a20, 4), (ram, 0xd90a20, 4), (ram, 0xd90a20, 4), (ram, 0... | inferred |
| 236 | 0x6ca0f0 | (ram, 0xd90a24, 4) = phi((ram, 0xd90a24, 4), (ram, 0xd90a24, 4), (ram, 0xd90a24, 4), (ram, 0xd90a24, 4), (ram, 0xd90a24, 4), (ram, 0xd90a24, 4)) | (ram, 0xd90a24, 4) | (ram, 0xd90a24, 4), (ram, 0xd90a24, 4), (ram, 0xd90a24, 4), (ram, 0... | inferred |
| 237 | 0x6ca0f0 | (ram, 0xd90a28, 4) = phi((ram, 0xd90a28, 4), (ram, 0xd90a28, 4), (ram, 0xd90a28, 4), (ram, 0xd90a28, 4), (ram, 0xd90a28, 4), (ram, 0xd90a28, 4)) | (ram, 0xd90a28, 4) | (ram, 0xd90a28, 4), (ram, 0xd90a28, 4), (ram, 0xd90a28, 4), (ram, 0... | inferred |
| 238 | 0x6ca0f0 | (ram, 0xd90a2c, 4) = phi((ram, 0xd90a2c, 4), (ram, 0xd90a2c, 4), (ram, 0xd90a2c, 4), (ram, 0xd90a2c, 4), (ram, 0xd90a2c, 4), (ram, 0xd90a2c, 4)) | (ram, 0xd90a2c, 4) | (ram, 0xd90a2c, 4), (ram, 0xd90a2c, 4), (ram, 0xd90a2c, 4), (ram, 0... | inferred |
| 239 | 0x6ca0f0 | (ram, 0xd90a30, 4) = phi((ram, 0xd90a30, 4), (ram, 0xd90a30, 4), (ram, 0xd90a30, 4), (ram, 0xd90a30, 4), (ram, 0xd90a30, 4), (ram, 0xd90a30, 4)) | (ram, 0xd90a30, 4) | (ram, 0xd90a30, 4), (ram, 0xd90a30, 4), (ram, 0xd90a30, 4), (ram, 0... | inferred |
| 240 | 0x6ca0f0 | (ram, 0xd90a34, 4) = phi((ram, 0xd90a34, 4), (ram, 0xd90a34, 4), (ram, 0xd90a34, 4), (ram, 0xd90a34, 4), (ram, 0xd90a34, 4), (ram, 0xd90a34, 4)) | (ram, 0xd90a34, 4) | (ram, 0xd90a34, 4), (ram, 0xd90a34, 4), (ram, 0xd90a34, 4), (ram, 0... | inferred |
| 241 | 0x6ca0f0 | (ram, 0xd90a38, 4) = phi((ram, 0xd90a38, 4), (ram, 0xd90a38, 4), (ram, 0xd90a38, 4), (ram, 0xd90a38, 4), (ram, 0xd90a38, 4), (ram, 0xd90a38, 4)) | (ram, 0xd90a38, 4) | (ram, 0xd90a38, 4), (ram, 0xd90a38, 4), (ram, 0xd90a38, 4), (ram, 0... | inferred |
| 242 | 0x6ca0f0 | (ram, 0xd90a3c, 4) = phi((ram, 0xd90a3c, 4), (ram, 0xd90a3c, 4), (ram, 0xd90a3c, 4), (ram, 0xd90a3c, 4), (ram, 0xd90a3c, 4), (ram, 0xd90a3c, 4)) | (ram, 0xd90a3c, 4) | (ram, 0xd90a3c, 4), (ram, 0xd90a3c, 4), (ram, 0xd90a3c, 4), (ram, 0... | inferred |
| 243 | 0x6ca0f0 | (ram, 0xd90a40, 4) = phi((ram, 0xd90a40, 4), (ram, 0xd90a40, 4), (ram, 0xd90a40, 4), (ram, 0xd90a40, 4), (ram, 0xd90a40, 4), (ram, 0xd90a40, 4)) | (ram, 0xd90a40, 4) | (ram, 0xd90a40, 4), (ram, 0xd90a40, 4), (ram, 0xd90a40, 4), (ram, 0... | inferred |
| 244 | 0x6ca0f0 | (ram, 0xd90a44, 4) = phi((ram, 0xd90a44, 4), (ram, 0xd90a44, 4), (ram, 0xd90a44, 4), (ram, 0xd90a44, 4), (ram, 0xd90a44, 4), (ram, 0xd90a44, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4), (ram, 0xd90a44, 4), (ram, 0xd90a44, 4), (ram, 0... | inferred |
| 245 | 0x6ca0f0 | (ram, 0xd90a48, 4) = phi((ram, 0xd90a48, 4), (ram, 0xd90a48, 4), (ram, 0xd90a48, 4), (ram, 0xd90a48, 4), (ram, 0xd90a48, 4), (ram, 0xd90a48, 4)) | (ram, 0xd90a48, 4) | (ram, 0xd90a48, 4), (ram, 0xd90a48, 4), (ram, 0xd90a48, 4), (ram, 0... | inferred |
| 246 | 0x6ca0f0 | (ram, 0xd90a4c, 4) = phi((ram, 0xd90a4c, 4), (ram, 0xd90a4c, 4), (ram, 0xd90a4c, 4), (ram, 0xd90a4c, 4), (ram, 0xd90a4c, 4), (ram, 0xd90a4c, 4)) | (ram, 0xd90a4c, 4) | (ram, 0xd90a4c, 4), (ram, 0xd90a4c, 4), (ram, 0xd90a4c, 4), (ram, 0... | inferred |
| 247 | 0x6ca0f0 | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0... | inferred |
| 248 | 0x6ca0f4 | (register, 0x5180, 4) = float_mult((register, 0x5180, 4), (const, 0x3c23d70a, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (const, 0x3c23d70a, 4) | inferred |
| 249 | 0x6ca0f8 | (register, 0x51a0, 4) = float_mult((register, 0x51a0, 4), (const, 0x3c23d70a, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (const, 0x3c23d70a, 4) | inferred |
| 250 | 0x6ca0fc | (register, 0x51c0, 4) = float_mult((register, 0x51c0, 4), (const, 0x3c23d70a, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (const, 0x3c23d70a, 4) | inferred |
| 251 | 0x6ca100 | (register, 0x4000, 1) = (ram, 0x31efe0, 8)() | (register, 0x4000, 1) | (ram, 0x31efe0, 8) | inferred |
| 252 | 0x6ca100 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x267, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x267, 4) | inferred |
| 253 | 0x6ca100 | (ram, 0x985d9c, 4) = indirect((ram, 0x985d9c, 4), (const, 0x267, 4)) | (ram, 0x985d9c, 4) | (ram, 0x985d9c, 4), (const, 0x267, 4) | inferred |
| 254 | 0x6ca100 | (ram, 0xd909f8, 4) = indirect((ram, 0xd909f8, 4), (const, 0x267, 4)) | (ram, 0xd909f8, 4) | (ram, 0xd909f8, 4), (const, 0x267, 4) | inferred |
| 255 | 0x6ca100 | (ram, 0xd909fc, 4) = indirect((ram, 0xd909fc, 4), (const, 0x267, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4), (const, 0x267, 4) | inferred |
| 256 | 0x6ca100 | (ram, 0xd90a00, 4) = indirect((ram, 0xd90a00, 4), (const, 0x267, 4)) | (ram, 0xd90a00, 4) | (ram, 0xd90a00, 4), (const, 0x267, 4) | inferred |
| 257 | 0x6ca100 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x267, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x267, 4) | inferred |
| 258 | 0x6ca100 | (ram, 0xd90a20, 4) = indirect((ram, 0xd90a20, 4), (const, 0x267, 4)) | (ram, 0xd90a20, 4) | (ram, 0xd90a20, 4), (const, 0x267, 4) | inferred |
| 259 | 0x6ca100 | (ram, 0xd90a24, 4) = indirect((ram, 0xd90a24, 4), (const, 0x267, 4)) | (ram, 0xd90a24, 4) | (ram, 0xd90a24, 4), (const, 0x267, 4) | inferred |
| 260 | 0x6ca100 | (ram, 0xd90a28, 4) = indirect((ram, 0xd90a28, 4), (const, 0x267, 4)) | (ram, 0xd90a28, 4) | (ram, 0xd90a28, 4), (const, 0x267, 4) | inferred |
| 261 | 0x6ca100 | (ram, 0xd90a2c, 4) = indirect((ram, 0xd90a2c, 4), (const, 0x267, 4)) | (ram, 0xd90a2c, 4) | (ram, 0xd90a2c, 4), (const, 0x267, 4) | inferred |
| 262 | 0x6ca100 | (ram, 0xd90a30, 4) = indirect((ram, 0xd90a30, 4), (const, 0x267, 4)) | (ram, 0xd90a30, 4) | (ram, 0xd90a30, 4), (const, 0x267, 4) | inferred |
| 263 | 0x6ca100 | (ram, 0xd90a34, 4) = indirect((ram, 0xd90a34, 4), (const, 0x267, 4)) | (ram, 0xd90a34, 4) | (ram, 0xd90a34, 4), (const, 0x267, 4) | inferred |
| 264 | 0x6ca100 | (ram, 0xd90a38, 4) = indirect((ram, 0xd90a38, 4), (const, 0x267, 4)) | (ram, 0xd90a38, 4) | (ram, 0xd90a38, 4), (const, 0x267, 4) | inferred |
| 265 | 0x6ca100 | (ram, 0xd90a3c, 4) = indirect((ram, 0xd90a3c, 4), (const, 0x267, 4)) | (ram, 0xd90a3c, 4) | (ram, 0xd90a3c, 4), (const, 0x267, 4) | inferred |
| 266 | 0x6ca100 | (ram, 0xd90a40, 4) = indirect((ram, 0xd90a40, 4), (const, 0x267, 4)) | (ram, 0xd90a40, 4) | (ram, 0xd90a40, 4), (const, 0x267, 4) | inferred |
| 267 | 0x6ca100 | (ram, 0xd90a44, 4) = indirect((ram, 0xd90a44, 4), (const, 0x267, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4), (const, 0x267, 4) | inferred |
| 268 | 0x6ca100 | (ram, 0xd90a48, 4) = indirect((ram, 0xd90a48, 4), (const, 0x267, 4)) | (ram, 0xd90a48, 4) | (ram, 0xd90a48, 4), (const, 0x267, 4) | inferred |
| 269 | 0x6ca100 | (ram, 0xd90a4c, 4) = indirect((ram, 0xd90a4c, 4), (const, 0x267, 4)) | (ram, 0xd90a4c, 4) | (ram, 0xd90a4c, 4), (const, 0x267, 4) | inferred |
| 270 | 0x6ca100 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x267, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x267, 4) | inferred |
| 271 | 0x6ca108 | (register, 0x4040, 8) = int_sext((ram, 0xd909f8, 4)) | (register, 0x4040, 8) | (ram, 0xd909f8, 4) | inferred |
| 272 | 0x6ca10c | (register, 0x4048, 8) = int_sext((ram, 0xd909fc, 4)) | (register, 0x4048, 8) | (ram, 0xd909fc, 4) | inferred |
| 273 | 0x6ca110 | (register, 0x4050, 8) = int_sext((ram, 0xd90a00, 4)) | (register, 0x4050, 8) | (ram, 0xd90a00, 4) | inferred |
| 274 | 0x6ca128 | if ((unique, 0x1000010f, 1)) goto (ram, 0x6ca12c, 1) |  | (ram, 0x6ca12c, 1), (unique, 0x1000010f, 1) | inferred |
| 275 | 0x6ca128 | (register, 0x5020, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4) | inferred |
| 276 | 0x6ca128 | (unique, 0x1000010f, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000010f, 1) | (register, 0x4000, 1) | inferred |
| 277 | 0x6ca128 | (unique, 0x100003e5, 4) = copy((register, 0x5020, 4)) | (unique, 0x100003e5, 4) | (register, 0x5020, 4) | inferred |
| 278 | 0x6ca128 | (unique, 0x100003e9, 4) = copy((register, 0x5120, 4)) | (unique, 0x100003e9, 4) | (register, 0x5120, 4) | inferred |
| 279 | 0x6ca12c | (register, 0x5000, 4) = phi((unique, 0x100003e5, 4), (unique, 0x100003e9, 4)) | (register, 0x5000, 4) | (unique, 0x100003e5, 4), (unique, 0x100003e9, 4) | inferred |
| 280 | 0x6ca12c | (unique, 0x10000122, 8) = ptrsub((const, 0x0, 8), (const, 0xd8dcf8, 8)) | (unique, 0x10000122, 8) | (const, 0x0, 8), (const, 0xd8dcf8, 8) | inferred |
| 281 | 0x6ca134 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 282 | 0x6ca13c | (register, 0x4068, 4) = trunc((register, 0x5000, 4)) | (register, 0x4068, 4) | (register, 0x5000, 4) | inferred |
| 283 | 0x6ca140 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 284 | 0x6ca140 | (unique, 0x10000292, 8) = ptradd((unique, 0x10000122, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000292, 8) | (unique, 0x10000122, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 285 | 0x6ca140 | (unique, 0x1000029a, 8) = ptrsub((unique, 0x10000292, 8), (const, 0x0, 8)) | (unique, 0x1000029a, 8) | (unique, 0x10000292, 8), (const, 0x0, 8) | inferred |
| 286 | 0x6ca140 | (unique, 0x10000367, 8) = ptradd((unique, 0x1000029a, 8), (register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x10000367, 8) | (unique, 0x1000029a, 8), (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 287 | 0x6ca140 | (unique, 0x1000036f, 8) = ptrsub((unique, 0x10000367, 8), (const, 0x0, 8)) | (unique, 0x1000036f, 8) | (unique, 0x10000367, 8), (const, 0x0, 8) | inferred |
| 288 | 0x6ca140 | (unique, 0xe300, 8) = ptradd((unique, 0x1000036f, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000036f, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 289 | 0x6ca144 | (register, 0x5000, 4) = int2float((register, 0x4068, 4)) | (register, 0x5000, 4) | (register, 0x4068, 4) | inferred |
| 290 | 0x6ca148 | (register, 0x5000, 4) = float_mult((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 291 | 0x6ca150 | (register, 0x5140, 4) = float_mult((register, 0x5000, 4), (const, 0x3c23d70a, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (const, 0x3c23d70a, 4) | inferred |
| 292 | 0x6ca154 | (register, 0x4000, 1) = (ram, 0x330c50, 8)() | (register, 0x4000, 1) | (ram, 0x330c50, 8) | inferred |
| 293 | 0x6ca154 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x2b6, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x2b6, 4) | inferred |
| 294 | 0x6ca154 | (ram, 0x985d9c, 4) = indirect((ram, 0x985d9c, 4), (const, 0x2b6, 4)) | (ram, 0x985d9c, 4) | (ram, 0x985d9c, 4), (const, 0x2b6, 4) | inferred |
| 295 | 0x6ca154 | (ram, 0xd909f8, 4) = indirect((ram, 0xd909f8, 4), (const, 0x2b6, 4)) | (ram, 0xd909f8, 4) | (ram, 0xd909f8, 4), (const, 0x2b6, 4) | inferred |
| 296 | 0x6ca154 | (ram, 0xd909fc, 4) = indirect((ram, 0xd909fc, 4), (const, 0x2b6, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4), (const, 0x2b6, 4) | inferred |
| 297 | 0x6ca154 | (ram, 0xd90a00, 4) = indirect((ram, 0xd90a00, 4), (const, 0x2b6, 4)) | (ram, 0xd90a00, 4) | (ram, 0xd90a00, 4), (const, 0x2b6, 4) | inferred |
| 298 | 0x6ca154 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x2b6, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x2b6, 4) | inferred |
| 299 | 0x6ca154 | (ram, 0xd90a20, 4) = indirect((ram, 0xd90a20, 4), (const, 0x2b6, 4)) | (ram, 0xd90a20, 4) | (ram, 0xd90a20, 4), (const, 0x2b6, 4) | inferred |
| 300 | 0x6ca154 | (ram, 0xd90a24, 4) = indirect((ram, 0xd90a24, 4), (const, 0x2b6, 4)) | (ram, 0xd90a24, 4) | (ram, 0xd90a24, 4), (const, 0x2b6, 4) | inferred |
| 301 | 0x6ca154 | (ram, 0xd90a28, 4) = indirect((ram, 0xd90a28, 4), (const, 0x2b6, 4)) | (ram, 0xd90a28, 4) | (ram, 0xd90a28, 4), (const, 0x2b6, 4) | inferred |
| 302 | 0x6ca154 | (ram, 0xd90a2c, 4) = indirect((ram, 0xd90a2c, 4), (const, 0x2b6, 4)) | (ram, 0xd90a2c, 4) | (ram, 0xd90a2c, 4), (const, 0x2b6, 4) | inferred |
| 303 | 0x6ca154 | (ram, 0xd90a30, 4) = indirect((ram, 0xd90a30, 4), (const, 0x2b6, 4)) | (ram, 0xd90a30, 4) | (ram, 0xd90a30, 4), (const, 0x2b6, 4) | inferred |
| 304 | 0x6ca154 | (ram, 0xd90a34, 4) = indirect((ram, 0xd90a34, 4), (const, 0x2b6, 4)) | (ram, 0xd90a34, 4) | (ram, 0xd90a34, 4), (const, 0x2b6, 4) | inferred |
| 305 | 0x6ca154 | (ram, 0xd90a38, 4) = indirect((ram, 0xd90a38, 4), (const, 0x2b6, 4)) | (ram, 0xd90a38, 4) | (ram, 0xd90a38, 4), (const, 0x2b6, 4) | inferred |
| 306 | 0x6ca154 | (ram, 0xd90a3c, 4) = indirect((ram, 0xd90a3c, 4), (const, 0x2b6, 4)) | (ram, 0xd90a3c, 4) | (ram, 0xd90a3c, 4), (const, 0x2b6, 4) | inferred |
| 307 | 0x6ca154 | (ram, 0xd90a40, 4) = indirect((ram, 0xd90a40, 4), (const, 0x2b6, 4)) | (ram, 0xd90a40, 4) | (ram, 0xd90a40, 4), (const, 0x2b6, 4) | inferred |
| 308 | 0x6ca154 | (ram, 0xd90a44, 4) = indirect((ram, 0xd90a44, 4), (const, 0x2b6, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4), (const, 0x2b6, 4) | inferred |
| 309 | 0x6ca154 | (ram, 0xd90a48, 4) = indirect((ram, 0xd90a48, 4), (const, 0x2b6, 4)) | (ram, 0xd90a48, 4) | (ram, 0xd90a48, 4), (const, 0x2b6, 4) | inferred |
| 310 | 0x6ca154 | (ram, 0xd90a4c, 4) = indirect((ram, 0xd90a4c, 4), (const, 0x2b6, 4)) | (ram, 0xd90a4c, 4) | (ram, 0xd90a4c, 4), (const, 0x2b6, 4) | inferred |
| 311 | 0x6ca154 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x2b6, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x2b6, 4) | inferred |
| 312 | 0x6ca154 | (unique, 0x100003e1, 4) = copy((ram, 0x95ebbc, 4)) | (unique, 0x100003e1, 4) | (ram, 0x95ebbc, 4) | inferred |
| 313 | 0x6ca168 | (unique, 0x3600, 1) = int_less((unique, 0x4a300, 1), (const, 0x15, 1)) | (unique, 0x3600, 1) | (unique, 0x4a300, 1), (const, 0x15, 1) | inferred |
| 314 | 0x6ca168 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 315 | 0x6ca168 | (unique, 0x3b200, 1) = phi((unique, 0x100003f9, 1), (register, 0x40b0, 1)) | (unique, 0x3b200, 1) | (unique, 0x100003f9, 1), (register, 0x40b0, 1) | inferred |
| 316 | 0x6ca168 | (register, 0x40b0, 1) = copy((const, 0x14, 1)) | (register, 0x40b0, 1) | (const, 0x14, 1) | inferred |
| 317 | 0x6ca168 | (unique, 0x100003f9, 1) = copy((unique, 0x4a300, 1)) | (unique, 0x100003f9, 1) | (unique, 0x4a300, 1) | inferred |
| 318 | 0x6ca170 | if ((unique, 0x10000115, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000115, 1) | inferred |
| 319 | 0x6ca170 | (unique, 0x3b200, 1) = phi((unique, 0x100003fa, 1), (unique, 0x100003fb, 1)) | (unique, 0x3b200, 1) | (unique, 0x100003fa, 1), (unique, 0x100003fb, 1) | inferred |
| 320 | 0x6ca170 | (unique, 0x10000115, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000115, 1) | (register, 0x4000, 1) | inferred |
| 321 | 0x6ca170 | (unique, 0x100003fa, 1) = copy((unique, 0x3b200, 1)) | (unique, 0x100003fa, 1) | (unique, 0x3b200, 1) | inferred |
| 322 | 0x6ca170 | (unique, 0x100003fb, 1) = copy((unique, 0x4a300, 1)) | (unique, 0x100003fb, 1) | (unique, 0x4a300, 1) | inferred |
| 323 | 0x6ca174 | (register, 0x4000, 1) = (ram, 0x330c50, 8)() | (register, 0x4000, 1) | (ram, 0x330c50, 8) | inferred |
| 324 | 0x6ca174 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x2dd, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x2dd, 4) | inferred |
| 325 | 0x6ca174 | (ram, 0x985d9c, 4) = indirect((ram, 0x985d9c, 4), (const, 0x2dd, 4)) | (ram, 0x985d9c, 4) | (ram, 0x985d9c, 4), (const, 0x2dd, 4) | inferred |
| 326 | 0x6ca174 | (ram, 0xd909f8, 4) = indirect((ram, 0xd909f8, 4), (const, 0x2dd, 4)) | (ram, 0xd909f8, 4) | (ram, 0xd909f8, 4), (const, 0x2dd, 4) | inferred |
| 327 | 0x6ca174 | (ram, 0xd909fc, 4) = indirect((ram, 0xd909fc, 4), (const, 0x2dd, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4), (const, 0x2dd, 4) | inferred |
| 328 | 0x6ca174 | (ram, 0xd90a00, 4) = indirect((ram, 0xd90a00, 4), (const, 0x2dd, 4)) | (ram, 0xd90a00, 4) | (ram, 0xd90a00, 4), (const, 0x2dd, 4) | inferred |
| 329 | 0x6ca174 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x2dd, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x2dd, 4) | inferred |
| 330 | 0x6ca174 | (ram, 0xd90a20, 4) = indirect((ram, 0xd90a20, 4), (const, 0x2dd, 4)) | (ram, 0xd90a20, 4) | (ram, 0xd90a20, 4), (const, 0x2dd, 4) | inferred |
| 331 | 0x6ca174 | (ram, 0xd90a24, 4) = indirect((ram, 0xd90a24, 4), (const, 0x2dd, 4)) | (ram, 0xd90a24, 4) | (ram, 0xd90a24, 4), (const, 0x2dd, 4) | inferred |
| 332 | 0x6ca174 | (ram, 0xd90a28, 4) = indirect((ram, 0xd90a28, 4), (const, 0x2dd, 4)) | (ram, 0xd90a28, 4) | (ram, 0xd90a28, 4), (const, 0x2dd, 4) | inferred |
| 333 | 0x6ca174 | (ram, 0xd90a2c, 4) = indirect((ram, 0xd90a2c, 4), (const, 0x2dd, 4)) | (ram, 0xd90a2c, 4) | (ram, 0xd90a2c, 4), (const, 0x2dd, 4) | inferred |
| 334 | 0x6ca174 | (ram, 0xd90a30, 4) = indirect((ram, 0xd90a30, 4), (const, 0x2dd, 4)) | (ram, 0xd90a30, 4) | (ram, 0xd90a30, 4), (const, 0x2dd, 4) | inferred |
| 335 | 0x6ca174 | (ram, 0xd90a34, 4) = indirect((ram, 0xd90a34, 4), (const, 0x2dd, 4)) | (ram, 0xd90a34, 4) | (ram, 0xd90a34, 4), (const, 0x2dd, 4) | inferred |
| 336 | 0x6ca174 | (ram, 0xd90a38, 4) = indirect((ram, 0xd90a38, 4), (const, 0x2dd, 4)) | (ram, 0xd90a38, 4) | (ram, 0xd90a38, 4), (const, 0x2dd, 4) | inferred |
| 337 | 0x6ca174 | (ram, 0xd90a3c, 4) = indirect((ram, 0xd90a3c, 4), (const, 0x2dd, 4)) | (ram, 0xd90a3c, 4) | (ram, 0xd90a3c, 4), (const, 0x2dd, 4) | inferred |
| 338 | 0x6ca174 | (ram, 0xd90a40, 4) = indirect((ram, 0xd90a40, 4), (const, 0x2dd, 4)) | (ram, 0xd90a40, 4) | (ram, 0xd90a40, 4), (const, 0x2dd, 4) | inferred |
| 339 | 0x6ca174 | (ram, 0xd90a44, 4) = indirect((ram, 0xd90a44, 4), (const, 0x2dd, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4), (const, 0x2dd, 4) | inferred |
| 340 | 0x6ca174 | (ram, 0xd90a48, 4) = indirect((ram, 0xd90a48, 4), (const, 0x2dd, 4)) | (ram, 0xd90a48, 4) | (ram, 0xd90a48, 4), (const, 0x2dd, 4) | inferred |
| 341 | 0x6ca174 | (ram, 0xd90a4c, 4) = indirect((ram, 0xd90a4c, 4), (const, 0x2dd, 4)) | (ram, 0xd90a4c, 4) | (ram, 0xd90a4c, 4), (const, 0x2dd, 4) | inferred |
| 342 | 0x6ca174 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x2dd, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x2dd, 4) | inferred |
| 343 | 0x6ca184 | if ((unique, 0x10000397, 1)) goto (ram, 0x6ca1c4, 1) |  | (ram, 0x6ca1c4, 1), (unique, 0x10000397, 1) | inferred |
| 344 | 0x6ca184 | (unique, 0x10000397, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000397, 1) | (register, 0x4000, 1) | inferred |
| 345 | 0x6ca188 | (register, 0x5020, 4) = float_sub((const, 0x3f800000, 4), (unique, 0x100003e1, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4), (unique, 0x100003e1, 4) | inferred |
| 346 | 0x6ca194 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x3f000000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 347 | 0x6ca194 | if ((unique, 0x2b00, 1)) goto (ram, 0x6ca1c4, 1) |  | (ram, 0x6ca1c4, 1), (unique, 0x2b00, 1) | inferred |
| 348 | 0x6ca1a8 | (register, 0x5000, 4) = float_add((ram, 0x985d9c, 4), (const, 0xbc23d70a, 4)) | (register, 0x5000, 4) | (ram, 0x985d9c, 4), (const, 0xbc23d70a, 4) | inferred |
| 349 | 0x6ca1b0 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f19999a, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f19999a, 4) | inferred |
| 350 | 0x6ca1b4 | if ((register, 0x100, 1)) goto (ram, 0x6ca1e0, 1) |  | (ram, 0x6ca1e0, 1), (register, 0x100, 1) | inferred |
| 351 | 0x6ca1bc | (unique, 0x53700, 4) = copy((const, 0x3f19999a, 4)) | (unique, 0x53700, 4) | (const, 0x3f19999a, 4) | inferred |
| 352 | 0x6ca1c0 | branch((ram, 0x6ca1dc, 1)) |  | (ram, 0x6ca1dc, 1) | inferred |
| 353 | 0x6ca1c4 | (register, 0x5000, 4) = float_add((ram, 0x985d9c, 4), (const, 0x3c23d70a, 4)) | (register, 0x5000, 4) | (ram, 0x985d9c, 4), (const, 0x3c23d70a, 4) | inferred |
| 354 | 0x6ca1d4 | (unique, 0x2b00, 1) = float_less((const, 0x3f800000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 355 | 0x6ca1d4 | if ((unique, 0x2b00, 1)) goto (ram, 0x6ca1e0, 1) |  | (ram, 0x6ca1e0, 1), (unique, 0x2b00, 1) | inferred |
| 356 | 0x6ca1d8 | (register, 0x4048, 4) = copy((const, 0x3f800000, 4)) | (register, 0x4048, 4) | (const, 0x3f800000, 4) | inferred |
| 357 | 0x6ca1e0 | (ram, 0x985d9c, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (unique, 0x53700, 4), (register, 0x4048, 4)) | (ram, 0x985d9c, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (unique, 0x53700, 4),... | inferred |
| 358 | 0x6ca1ec | (register, 0x4048, 8) = int_sext((ram, 0xd909f8, 4)) | (register, 0x4048, 8) | (ram, 0xd909f8, 4) | inferred |
| 359 | 0x6ca1f0 | (register, 0x4050, 8) = int_sext((ram, 0xd909fc, 4)) | (register, 0x4050, 8) | (ram, 0xd909fc, 4) | inferred |
| 360 | 0x6ca1fc | (register, 0x5000, 4) = int2float((unique, 0x10000111, 4)) | (register, 0x5000, 4) | (unique, 0x10000111, 4) | inferred |
| 361 | 0x6ca1fc | (unique, 0x10000111, 4) = int_zext((unique, 0x3b200, 1)) | (unique, 0x10000111, 4) | (unique, 0x3b200, 1) | inferred |
| 362 | 0x6ca200 | (register, 0x5020, 4) = float_mult((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 363 | 0x6ca204 | (unique, 0x1000012a, 8) = ptrsub((const, 0x0, 8), (const, 0xd8ded8, 8)) | (unique, 0x1000012a, 8) | (const, 0x0, 8), (const, 0xd8ded8, 8) | inferred |
| 364 | 0x6ca22c | (register, 0x4068, 8) = int_sext((ram, 0xd90a00, 4)) | (register, 0x4068, 8) | (ram, 0xd90a00, 4) | inferred |
| 365 | 0x6ca238 | (register, 0x5020, 4) = float_mult((register, 0x5180, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5180, 4), (register, 0x5000, 4) | inferred |
| 366 | 0x6ca24c | (register, 0x5020, 1) = *((const, 0x1b1, 4)) | (register, 0x5020, 1) | (const, 0x1b1, 4), (unique, 0x1a4700, 8) | exact |
| 367 | 0x6ca24c | (unique, 0x100002c2, 8) = ptradd((unique, 0x1000012a, 8), (register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x100002c2, 8) | (unique, 0x1000012a, 8), (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 368 | 0x6ca24c | (unique, 0x100002ca, 8) = ptrsub((unique, 0x100002c2, 8), (const, 0x0, 8)) | (unique, 0x100002ca, 8) | (unique, 0x100002c2, 8), (const, 0x0, 8) | inferred |
| 369 | 0x6ca24c | (unique, 0x1000037f, 8) = ptradd((unique, 0x100002ca, 8), (register, 0x4050, 8), (const, 0x14, 8)) | (unique, 0x1000037f, 8) | (unique, 0x100002ca, 8), (register, 0x4050, 8), (const, 0x14, 8) | inferred |
| 370 | 0x6ca24c | (unique, 0x10000387, 8) = ptrsub((unique, 0x1000037f, 8), (const, 0x0, 8)) | (unique, 0x10000387, 8) | (unique, 0x1000037f, 8), (const, 0x0, 8) | inferred |
| 371 | 0x6ca24c | (unique, 0x1a4700, 8) = ptradd((unique, 0x10000387, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0x1a4700, 8) | (unique, 0x10000387, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 372 | 0x6ca260 | (register, 0x5040, 4) = float_mult((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 373 | 0x6ca264 | (register, 0x5000, 4) = float_mult((register, 0x51a0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x51a0, 4), (register, 0x5000, 4) | inferred |
| 374 | 0x6ca26c | (unique, 0x10000477, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x10000477, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 375 | 0x6ca26c | (register, 0x5020, 4) = int_zext((register, 0x5020, 1)) | (register, 0x5020, 4) | (register, 0x5020, 1) | inferred |
| 376 | 0x6ca26c | (register, 0x5000, 4) = cast((unique, 0x10000477, 4)) | (register, 0x5000, 4) | (unique, 0x10000477, 4) | inferred |
| 377 | 0x6ca274 | (register, 0x5020, 4) = float_mult((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 378 | 0x6ca278 | (register, 0x5040, 4) = float_mult((register, 0x5180, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5180, 4), (register, 0x5000, 4) | inferred |
| 379 | 0x6ca27c | (register, 0x5060, 4) = float_mult((register, 0x51a0, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x51a0, 4), (register, 0x5000, 4) | inferred |
| 380 | 0x6ca280 | (register, 0x5000, 4) = float_mult((register, 0x51c0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x51c0, 4), (register, 0x5000, 4) | inferred |
| 381 | 0x6ca294 | (register, 0x4000, 1) = (ram, 0x330c50, 8)() | (register, 0x4000, 1) | (ram, 0x330c50, 8) | inferred |
| 382 | 0x6ca294 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x39f, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x39f, 4) | inferred |
| 383 | 0x6ca294 | (ram, 0x985d9c, 4) = indirect((ram, 0x985d9c, 4), (const, 0x39f, 4)) | (ram, 0x985d9c, 4) | (ram, 0x985d9c, 4), (const, 0x39f, 4) | inferred |
| 384 | 0x6ca294 | (ram, 0xd909f8, 4) = indirect((ram, 0xd909f8, 4), (const, 0x39f, 4)) | (ram, 0xd909f8, 4) | (ram, 0xd909f8, 4), (const, 0x39f, 4) | inferred |
| 385 | 0x6ca294 | (ram, 0xd909fc, 4) = indirect((ram, 0xd909fc, 4), (const, 0x39f, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4), (const, 0x39f, 4) | inferred |
| 386 | 0x6ca294 | (ram, 0xd90a00, 4) = indirect((ram, 0xd90a00, 4), (const, 0x39f, 4)) | (ram, 0xd90a00, 4) | (ram, 0xd90a00, 4), (const, 0x39f, 4) | inferred |
| 387 | 0x6ca294 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x39f, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x39f, 4) | inferred |
| 388 | 0x6ca294 | (ram, 0xd90a20, 4) = indirect((ram, 0xd90a20, 4), (const, 0x39f, 4)) | (ram, 0xd90a20, 4) | (ram, 0xd90a20, 4), (const, 0x39f, 4) | inferred |
| 389 | 0x6ca294 | (ram, 0xd90a24, 4) = indirect((ram, 0xd90a24, 4), (const, 0x39f, 4)) | (ram, 0xd90a24, 4) | (ram, 0xd90a24, 4), (const, 0x39f, 4) | inferred |
| 390 | 0x6ca294 | (ram, 0xd90a28, 4) = indirect((ram, 0xd90a28, 4), (const, 0x39f, 4)) | (ram, 0xd90a28, 4) | (ram, 0xd90a28, 4), (const, 0x39f, 4) | inferred |
| 391 | 0x6ca294 | (ram, 0xd90a2c, 4) = indirect((ram, 0xd90a2c, 4), (const, 0x39f, 4)) | (ram, 0xd90a2c, 4) | (ram, 0xd90a2c, 4), (const, 0x39f, 4) | inferred |
| 392 | 0x6ca294 | (ram, 0xd90a30, 4) = indirect((register, 0x5020, 4), (const, 0x39f, 4)) | (ram, 0xd90a30, 4) | (register, 0x5020, 4), (const, 0x39f, 4) | inferred |
| 393 | 0x6ca294 | (ram, 0xd90a34, 4) = indirect((register, 0x5020, 4), (const, 0x39f, 4)) | (ram, 0xd90a34, 4) | (register, 0x5020, 4), (const, 0x39f, 4) | inferred |
| 394 | 0x6ca294 | (ram, 0xd90a38, 4) = indirect((register, 0x5000, 4), (const, 0x39f, 4)) | (ram, 0xd90a38, 4) | (register, 0x5000, 4), (const, 0x39f, 4) | inferred |
| 395 | 0x6ca294 | (ram, 0xd90a3c, 4) = indirect((register, 0x5040, 4), (const, 0x39f, 4)) | (ram, 0xd90a3c, 4) | (register, 0x5040, 4), (const, 0x39f, 4) | inferred |
| 396 | 0x6ca294 | (ram, 0xd90a40, 4) = indirect((register, 0x5020, 4), (const, 0x39f, 4)) | (ram, 0xd90a40, 4) | (register, 0x5020, 4), (const, 0x39f, 4) | inferred |
| 397 | 0x6ca294 | (ram, 0xd90a44, 4) = indirect((register, 0x5040, 4), (const, 0x39f, 4)) | (ram, 0xd90a44, 4) | (register, 0x5040, 4), (const, 0x39f, 4) | inferred |
| 398 | 0x6ca294 | (ram, 0xd90a48, 4) = indirect((register, 0x5060, 4), (const, 0x39f, 4)) | (ram, 0xd90a48, 4) | (register, 0x5060, 4), (const, 0x39f, 4) | inferred |
| 399 | 0x6ca294 | (ram, 0xd90a4c, 4) = indirect((register, 0x5000, 4), (const, 0x39f, 4)) | (ram, 0xd90a4c, 4) | (register, 0x5000, 4), (const, 0x39f, 4) | inferred |
| 400 | 0x6ca294 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x39f, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x39f, 4) | inferred |
| 401 | 0x6ca298 | if ((register, 0x4000, 1)) goto (ram, 0x6ca2d0, 1) |  | (ram, 0x6ca2d0, 1), (register, 0x4000, 1) | inferred |
| 402 | 0x6ca2b0 | (register, 0x5000, 4) = float_mult((ram, 0xd90a40, 4), (const, 0x3f400000, 4)) | (register, 0x5000, 4) | (ram, 0xd90a40, 4), (const, 0x3f400000, 4) | inferred |
| 403 | 0x6ca2b4 | (register, 0x5040, 4) = float_mult((ram, 0xd90a44, 4), (const, 0x3f400000, 4)) | (register, 0x5040, 4) | (ram, 0xd90a44, 4), (const, 0x3f400000, 4) | inferred |
| 404 | 0x6ca2b8 | (register, 0x5060, 4) = float_mult((ram, 0xd90a48, 4), (const, 0x3f400000, 4)) | (register, 0x5060, 4) | (ram, 0xd90a48, 4), (const, 0x3f400000, 4) | inferred |
| 405 | 0x6ca2bc | (register, 0x5020, 4) = float_mult((ram, 0xd90a4c, 4), (const, 0x3f400000, 4)) | (register, 0x5020, 4) | (ram, 0xd90a4c, 4), (const, 0x3f400000, 4) | inferred |
| 406 | 0x6ca2d0 | (ram, 0xd90a40, 4) = phi((ram, 0xd90a40, 4), (register, 0x5000, 4)) | (ram, 0xd90a40, 4) | (ram, 0xd90a40, 4), (register, 0x5000, 4) | inferred |
| 407 | 0x6ca2d0 | (ram, 0xd90a44, 4) = phi((ram, 0xd90a44, 4), (register, 0x5040, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4), (register, 0x5040, 4) | inferred |
| 408 | 0x6ca2d0 | (ram, 0xd90a48, 4) = phi((ram, 0xd90a48, 4), (register, 0x5060, 4)) | (ram, 0xd90a48, 4) | (ram, 0xd90a48, 4), (register, 0x5060, 4) | inferred |
| 409 | 0x6ca2d0 | (ram, 0xd90a4c, 4) = phi((ram, 0xd90a4c, 4), (register, 0x5020, 4)) | (ram, 0xd90a4c, 4) | (ram, 0xd90a4c, 4), (register, 0x5020, 4) | inferred |
| 410 | 0x6ca2f0 | return  |  | (const, 0x0, 8) | inferred |
| 411 | 0x6ca2f0 | (ram, 0x95ebbc, 4) = copy((ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4) | inferred |
| 412 | 0x6ca2f0 | (ram, 0x985d9c, 4) = copy((ram, 0x985d9c, 4)) | (ram, 0x985d9c, 4) | (ram, 0x985d9c, 4) | inferred |
| 413 | 0x6ca2f0 | (ram, 0xd909f8, 4) = copy((ram, 0xd909f8, 4)) | (ram, 0xd909f8, 4) | (ram, 0xd909f8, 4) | inferred |
| 414 | 0x6ca2f0 | (ram, 0xd909fc, 4) = copy((ram, 0xd909fc, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4) | inferred |
| 415 | 0x6ca2f0 | (ram, 0xd90a00, 4) = copy((ram, 0xd90a00, 4)) | (ram, 0xd90a00, 4) | (ram, 0xd90a00, 4) | inferred |
| 416 | 0x6ca2f0 | (ram, 0xd90a08, 8) = copy((ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8) | inferred |
| 417 | 0x6ca2f0 | (ram, 0xd90a20, 4) = copy((ram, 0xd90a20, 4)) | (ram, 0xd90a20, 4) | (ram, 0xd90a20, 4) | inferred |
| 418 | 0x6ca2f0 | (ram, 0xd90a24, 4) = copy((ram, 0xd90a24, 4)) | (ram, 0xd90a24, 4) | (ram, 0xd90a24, 4) | inferred |
| 419 | 0x6ca2f0 | (ram, 0xd90a28, 4) = copy((ram, 0xd90a28, 4)) | (ram, 0xd90a28, 4) | (ram, 0xd90a28, 4) | inferred |
| 420 | 0x6ca2f0 | (ram, 0xd90a2c, 4) = copy((ram, 0xd90a2c, 4)) | (ram, 0xd90a2c, 4) | (ram, 0xd90a2c, 4) | inferred |
| 421 | 0x6ca2f0 | (ram, 0xd90a30, 4) = copy((ram, 0xd90a30, 4)) | (ram, 0xd90a30, 4) | (ram, 0xd90a30, 4) | inferred |
| 422 | 0x6ca2f0 | (ram, 0xd90a34, 4) = copy((ram, 0xd90a34, 4)) | (ram, 0xd90a34, 4) | (ram, 0xd90a34, 4) | inferred |
| 423 | 0x6ca2f0 | (ram, 0xd90a38, 4) = copy((ram, 0xd90a38, 4)) | (ram, 0xd90a38, 4) | (ram, 0xd90a38, 4) | inferred |
| 424 | 0x6ca2f0 | (ram, 0xd90a3c, 4) = copy((ram, 0xd90a3c, 4)) | (ram, 0xd90a3c, 4) | (ram, 0xd90a3c, 4) | inferred |
| 425 | 0x6ca2f0 | (ram, 0xd90a40, 4) = copy((ram, 0xd90a40, 4)) | (ram, 0xd90a40, 4) | (ram, 0xd90a40, 4) | inferred |
| 426 | 0x6ca2f0 | (ram, 0xd90a44, 4) = copy((ram, 0xd90a44, 4)) | (ram, 0xd90a44, 4) | (ram, 0xd90a44, 4) | inferred |
| 427 | 0x6ca2f0 | (ram, 0xd90a48, 4) = copy((ram, 0xd90a48, 4)) | (ram, 0xd90a48, 4) | (ram, 0xd90a48, 4) | inferred |
| 428 | 0x6ca2f0 | (ram, 0xd90a4c, 4) = copy((ram, 0xd90a4c, 4)) | (ram, 0xd90a4c, 4) | (ram, 0xd90a4c, 4) | inferred |
| 429 | 0x6ca2f0 | (ram, 0xe21720, 4) = copy((ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x6c9e60\n0x6c9ee8"]
    BB1["Block 1\n0x6c9efc\n0x6c9f10"]
    BB2["Block 2\n0x6c9f10\n0x6c9f10"]
    BB3["Block 3\n0x6c9f14\n0x6c9f2c"]
    BB4["Block 4\n0x6c9f30\n0x6c9f44"]
    BB5["Block 5\n0x6c9f48\n0x6c9f58"]
    BB6["Block 6\n0x6c9f5c\n0x6c9f60"]
    BB7["Block 7\n0x6c9f78\n0x6c9fac"]
    BB8["Block 8\n0x6c9fd0\n0x6c9fd8"]
    BB9["Block 9\n0x6c9fb0\n0x6c9fcc"]
    BB10["Block 10\n0x6c9fdc\n0x6ca0b8"]
    BB11["Block 11\n0x6ca0bc\n0x6ca0c4"]
    BB12["Block 12\n0x6ca0c8\n0x6ca0cc"]
    BB13["Block 13\n0x6ca0d0\n0x6ca0d4"]
    BB14["Block 14\n0x6ca0d8\n0x6ca0e0"]
    BB15["Block 15\n0x6ca0e4\n0x6ca0e8"]
    BB16["Block 16\n0x6ca0ec\n0x6ca0ec"]
    BB17["Block 17\n0x6ca0f0\n0x6ca128"]
    BB18["Block 18\n0x6ca128\n0x6ca128"]
    BB19["Block 19\n0x6ca12c\n0x6ca168"]
    BB20["Block 20\n0x6ca168\n0x6ca168"]
    BB21["Block 21\n0x6ca168\n0x6ca170"]
    BB22["Block 22\n0x6ca170\n0x6ca170"]
    BB23["Block 23\n0x6ca170\n0x6ca184"]
    BB24["Block 24\n0x6ca188\n0x6ca194"]
    BB25["Block 25\n0x6ca198\n0x6ca1b4"]
    BB26["Block 26\n0x6ca1b8\n0x6ca1c0"]
    BB27["Block 27\n0x6ca1c4\n0x6ca1d4"]
    BB28["Block 28\n0x6ca1d8\n0x6ca1d8"]
    BB29["Block 29\n0x6ca1e0\n0x6ca298"]
    BB30["Block 30\n0x6ca29c\n0x6ca2cc"]
    BB31["Block 31\n0x6ca2d0\n0x6ca2f0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB27
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB27
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB29
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c9e60 | 0x6c9ee8 | 0 | 2 |
| 1 | 0x6c9efc | 0x6c9f10 | 1 | 2 |
| 2 | 0x6c9f10 | 0x6c9f10 | 1 | 1 |
| 3 | 0x6c9f14 | 0x6c9f2c | 3 | 2 |
| 4 | 0x6c9f30 | 0x6c9f44 | 1 | 2 |
| 5 | 0x6c9f48 | 0x6c9f58 | 1 | 2 |
| 6 | 0x6c9f5c | 0x6c9f60 | 1 | 1 |
| 7 | 0x6c9f78 | 0x6c9fac | 4 | 2 |
| 8 | 0x6c9fd0 | 0x6c9fd8 | 1 | 1 |
| 9 | 0x6c9fb0 | 0x6c9fcc | 1 | 1 |
| 10 | 0x6c9fdc | 0x6ca0b8 | 2 | 2 |
| 11 | 0x6ca0bc | 0x6ca0c4 | 1 | 2 |
| 12 | 0x6ca0c8 | 0x6ca0cc | 1 | 2 |
| 13 | 0x6ca0d0 | 0x6ca0d4 | 1 | 2 |
| 14 | 0x6ca0d8 | 0x6ca0e0 | 1 | 2 |
| 15 | 0x6ca0e4 | 0x6ca0e8 | 1 | 2 |
| 16 | 0x6ca0ec | 0x6ca0ec | 2 | 1 |
| 17 | 0x6ca0f0 | 0x6ca128 | 6 | 2 |
| 18 | 0x6ca128 | 0x6ca128 | 1 | 1 |
| 19 | 0x6ca12c | 0x6ca168 | 2 | 2 |
| 20 | 0x6ca168 | 0x6ca168 | 1 | 1 |
| 21 | 0x6ca168 | 0x6ca170 | 2 | 2 |
| 22 | 0x6ca170 | 0x6ca170 | 1 | 1 |
| 23 | 0x6ca170 | 0x6ca184 | 2 | 2 |
| 24 | 0x6ca188 | 0x6ca194 | 1 | 2 |
| 25 | 0x6ca198 | 0x6ca1b4 | 1 | 2 |
| 26 | 0x6ca1b8 | 0x6ca1c0 | 1 | 1 |
| 27 | 0x6ca1c4 | 0x6ca1d4 | 2 | 2 |
| 28 | 0x6ca1d8 | 0x6ca1d8 | 1 | 1 |
| 29 | 0x6ca1e0 | 0x6ca298 | 4 | 2 |
| 30 | 0x6ca29c | 0x6ca2cc | 1 | 1 |
| 31 | 0x6ca2d0 | 0x6ca2f0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 30 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x6c9e60\n0x6c9eeb"]
    BB1["Block 1\n0x6c9eec\n0x6c9efb"]
    BB2["Block 2\n0x6c9efc\n0x6c9f13"]
    BB3["Block 3\n0x6c9f14\n0x6c9f2f"]
    BB4["Block 4\n0x6c9f30\n0x6c9f47"]
    BB5["Block 5\n0x6c9f48\n0x6c9f5b"]
    BB6["Block 6\n0x6c9f5c\n0x6c9f63"]
    BB7["Block 7\n0x6c9f64\n0x6c9f6b"]
    BB8["Block 8\n0x6c9f6c\n0x6c9f6f"]
    BB9["Block 9\n0x6c9f70\n0x6c9f77"]
    BB10["Block 10\n0x6c9f78\n0x6c9faf"]
    BB11["Block 11\n0x6c9fb0\n0x6c9fcf"]
    BB12["Block 12\n0x6c9fd0\n0x6c9fdb"]
    BB13["Block 13\n0x6c9fdc\n0x6ca0bb"]
    BB14["Block 14\n0x6ca0bc\n0x6ca0c7"]
    BB15["Block 15\n0x6ca0c8\n0x6ca0cf"]
    BB16["Block 16\n0x6ca0d0\n0x6ca0d7"]
    BB17["Block 17\n0x6ca0d8\n0x6ca0e3"]
    BB18["Block 18\n0x6ca0e4\n0x6ca0eb"]
    BB19["Block 19\n0x6ca0ec\n0x6ca0ef"]
    BB20["Block 20\n0x6ca0f0\n0x6ca187"]
    BB21["Block 21\n0x6ca188\n0x6ca197"]
    BB22["Block 22\n0x6ca198\n0x6ca1b7"]
    BB23["Block 23\n0x6ca1b8\n0x6ca1c3"]
    BB24["Block 24\n0x6ca1c4\n0x6ca1d7"]
    BB25["Block 25\n0x6ca1d8\n0x6ca1db"]
    BB26["Block 26\n0x6ca1dc\n0x6ca1df"]
    BB27["Block 27\n0x6ca1e0\n0x6ca29b"]
    BB28["Block 28\n0x6ca29c\n0x6ca2cf"]
    BB29["Block 29\n0x6ca2d0\n0x6ca2f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB20
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB20
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB27
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB26
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c9e60 | 0x6c9eeb | 35 |
| 1 | 0x6c9eec | 0x6c9efb | 4 |
| 2 | 0x6c9efc | 0x6c9f13 | 6 |
| 3 | 0x6c9f14 | 0x6c9f2f | 7 |
| 4 | 0x6c9f30 | 0x6c9f47 | 6 |
| 5 | 0x6c9f48 | 0x6c9f5b | 5 |
| 6 | 0x6c9f5c | 0x6c9f63 | 2 |
| 7 | 0x6c9f64 | 0x6c9f6b | 2 |
| 8 | 0x6c9f6c | 0x6c9f6f | 1 |
| 9 | 0x6c9f70 | 0x6c9f77 | 2 |
| 10 | 0x6c9f78 | 0x6c9faf | 14 |
| 11 | 0x6c9fb0 | 0x6c9fcf | 8 |
| 12 | 0x6c9fd0 | 0x6c9fdb | 3 |
| 13 | 0x6c9fdc | 0x6ca0bb | 56 |
| 14 | 0x6ca0bc | 0x6ca0c7 | 3 |
| 15 | 0x6ca0c8 | 0x6ca0cf | 2 |
| 16 | 0x6ca0d0 | 0x6ca0d7 | 2 |
| 17 | 0x6ca0d8 | 0x6ca0e3 | 3 |
| 18 | 0x6ca0e4 | 0x6ca0eb | 2 |
| 19 | 0x6ca0ec | 0x6ca0ef | 1 |
| 20 | 0x6ca0f0 | 0x6ca187 | 38 |
| 21 | 0x6ca188 | 0x6ca197 | 4 |
| 22 | 0x6ca198 | 0x6ca1b7 | 8 |
| 23 | 0x6ca1b8 | 0x6ca1c3 | 3 |
| 24 | 0x6ca1c4 | 0x6ca1d7 | 5 |
| 25 | 0x6ca1d8 | 0x6ca1db | 1 |
| 26 | 0x6ca1dc | 0x6ca1df | 1 |
| 27 | 0x6ca1e0 | 0x6ca29b | 47 |
| 28 | 0x6ca29c | 0x6ca2cf | 13 |
| 29 | 0x6ca2d0 | 0x6ca2f3 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 3 | 7 |
| 7 | 8 |
| 7 | 9 |
| 7 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 10 | 17 |
| 17 | 18 |
| 17 | 19 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 23 | 27 |
| 27 | 28 |
| 23 | 29 |
| 29 | 30 |
| 29 | 31 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x321000, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31efe0, 8) |
| call_arg | callee: (ram, 0x330c50, 8) |
| call_arg | callee: (ram, 0x330c50, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x330c50, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdatePercentages["UpdatePercentages"]
    Update_caller["Update"]
    Update_caller --> UpdatePercentages
    None_callee[""]
    UpdatePercentages -->|"call"| None_callee
    None_callee[""]
    UpdatePercentages -->|"call"| None_callee
    None_callee[""]
    UpdatePercentages -->|"call"| None_callee
    None_callee[""]
    UpdatePercentages -->|"call"| None_callee
    None_callee[""]
    UpdatePercentages -->|"call"| None_callee
    None_callee[""]
    UpdatePercentages -->|"call"| None_callee
    None_callee[""]
    UpdatePercentages -->|"call"| None_callee
    IsPlayerOnAMission_callee["IsPlayerOnAMission"]
    UpdatePercentages -->|"call"| IsPlayerOnAMission_callee
    FindPlayerPed_callee["FindPlayerPed"]
    UpdatePercentages -->|"call"| FindPlayerPed_callee
    FrenzyOnGoing_callee["FrenzyOnGoing"]
    UpdatePercentages -->|"call"| FrenzyOnGoing_callee
    LaRiotsActiveHere_callee["LaRiotsActiveHere"]
    UpdatePercentages -->|"call"| LaRiotsActiveHere_callee
    LaRiotsActiveHere_callee["LaRiotsActiveHere"]
    UpdatePercentages -->|"call"| LaRiotsActiveHere_callee
    None_callee[""]
    UpdatePercentages -->|"call"| None_callee
    LaRiotsActiveHere_callee["LaRiotsActiveHere"]
    UpdatePercentages -->|"call"| LaRiotsActiveHere_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CPopCycle` | `0x6c9c1c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6c9e8c` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x6c9e94` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x6c9edc` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6ca078` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6ca08c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6ca09c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6ca0a0` | No | No |  |
| `IsPlayerOnAMission` | `CTheScripts` | `0x321000` | `0x6ca0b0` | No | Yes | IsPlayerOnAMission |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x6ca0c0` | No | Yes | FindPlayerPed |
| `FrenzyOnGoing` | `CDarkel` | `0x31efe0` | `0x6ca100` | No | Yes | FrenzyOnGoing |
| `LaRiotsActiveHere` | `CGameLogic` | `0x330c50` | `0x6ca154` | No | Yes | LaRiotsActiveHere |
| `LaRiotsActiveHere` | `CGameLogic` | `0x330c50` | `0x6ca174` | No | Yes | LaRiotsActiveHere |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6ca26c` | No | No |  |
| `LaRiotsActiveHere` | `CGameLogic` | `0x330c50` | `0x6ca294` | No | Yes | LaRiotsActiveHere |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e2a8` | — | — | INDIRECTION | No | Yes |
| `0x8e81f8` | — | — | DATA | No | Yes |
| `0x6c9d40` | CPopCycle::Update | CPopCycle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CPopCycle::UpdatePercentages | CPopCycle | DATA | Yes | Yes |

## Class Context: `CPopCycle`

```mermaid
classDiagram
    class CPopCycle {
        undefined ?
        Update()
        PickPedMIToStreamInForCurrentZone()
        IsPedAppropriateForCurrentZone()
        PedIsAcceptableInCurrentZone()
        PlayerKilledADealer()
    }
    note "No inheritance relations found"
```

