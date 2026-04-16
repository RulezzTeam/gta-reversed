# Function: `Update`

> **Qualified Name:** `CWeather::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f0bd8` |
| **Signature** | `void Update(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWeather` |
| **Class** | `CWeather` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1025 |
| **Body Range** | `0x7f0bd8` .. `0x7f1bdb` |

## Function Metadata

**Comment:**

weather.cpp:230
DWARF DIE: 12b1350
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f0bd8
 * Qualified namespace: CWeather
 * Class / struct (namespace): CWeather
 * Signature: void Update(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: CamNoRain @ 0x32d800 | CCullZones
 * CALLEE: PlayerNoRain @ 0x31dce0 | CCullZones
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: AddAudioEvent @ 0x320040 | CAEWeatherAudioEntity
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: StartShake @ 0x31e6b0 | CPad
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: AddRain @ 0x7f1d1c | CWeather
 * CALLEE: GetSimplestActiveTask @ 0x31ac20 | CTaskManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: UpdateInTunnelness @ 0x7f2308 | CWeather
 * CALLEE: Service @ 0x31e0c0 | CAEWeatherAudioEntity
 * TYPE: CPad * | CPad
 * TYPE: int | int
 * TYPE: CTask * | CTask
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: uint | uint
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: bool | bool
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* weather.cpp:230
   DWARF DIE: 12b1350
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWeather::Update(void)

{
  CSimpleTransform *pCVar1;
  Int32 IVar2;
  Int32 IVar3;
  uint32 uVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  uint uVar8;
  int iVar9;
  CPad *this;
  CPlayerPed *pCVar10;
  CTask *pCVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  
                    /* Unresolved local var: bool bMaximumWaterFogIntensityReached@[???]
                       Unresolved local var: float NewInterpolationValue@[???]
                       Unresolved local var: float DesiredRain@[???]
                       Unresolved local var: float DesiredSandstorm@[???]
                       Unresolved local var: float MaxRainChange@[???]
                       Unresolved local var: float MaxSandstormChange@[???]
                       Unresolved local var: float Diff@[???]
                       Unresolved local var: Int32 hhw01@[???]
                       Unresolved local var: Int32 hhw02@[???]
                       Unresolved local var: Int32 hhw03@[???]
                       Unresolved local var: Int32 hhw04@[???]
                       Unresolved local var: float fWaterFogCurrent@[???]
                       Unresolved local var: float OldWindyness@[???]
                       Unresolved local var: float NewWindyness@[???]
                       Unresolved local var: float VarInterp@[???]
                       Unresolved local var: Int32 VarIndex@[???]
                       Unresolved local var: float Erratic@[???]
                       Unresolved local var: bool bPlayerInAir@[???] */
  if ((CTimer::m_FrameCounter & 0xf) == 0) {
                    /* Begin: inline void UpdateWeatherRegion(CVector * pCoors)
                       Unresolved local var: CVector Coors@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar1 = &TheCamera.super_CPlaceable.m_transform;
    if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
    }
    fVar17 = (pCVar1->m_translate).super_RwV3d.x;
    fVar16 = (pCVar1->m_translate).super_RwV3d.y;
    if ((fVar17 <= 1000.0) || (fVar16 <= 910.0)) {
      if ((fVar17 <= -850.0) || ((1000.0 <= fVar17 || (fVar16 <= 1280.0)))) {
        if ((1430.0 <= fVar16) || ((-1430.0 <= fVar17 || (fVar16 <= -580.0)))) {
          WeatherRegion =
               (Int16)(fVar16 < -850.0 && ((250.0 < fVar17 && fVar17 < 3000.0) && -3000.0 < fVar16))
          ;
        }
        else {
          WeatherRegion = 2;
        }
      }
      else {
        WeatherRegion = 4;
      }
    }
    else {
      WeatherRegion = 3;
    }
  }
                    /* Begin: inline uint8 GetGameClockMinutes(void) */
                    /* Begin: inline uint8 GetGameClockSeconds(void) */
  fVar16 = (float)NEON_ucvtf((uint)CClock::ms_nGameClockMinutes);
  fVar17 = (float)NEON_ucvtf((uint)(byte)CClock::ms_nGameClockSeconds);
  fVar16 = (fVar17 / 60.0 + fVar16) / 60.0;
  if (InterpolationValue <= fVar16) {
    uVar15 = (uint)(ushort)NewWeatherType;
  }
  else {
                    /* Begin: inline void UpdateWeatherRegion(CVector * pCoors)
                       Unresolved local var: CVector Coors@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar1 = &TheCamera.super_CPlaceable.m_transform;
    if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
    }
    fVar18 = (pCVar1->m_translate).super_RwV3d.x;
    fVar17 = (pCVar1->m_translate).super_RwV3d.y;
    if ((fVar18 <= 1000.0) || (fVar17 <= 910.0)) {
      if ((fVar18 <= -850.0) || ((1000.0 <= fVar18 || (fVar17 <= 1280.0)))) {
        if ((1430.0 <= fVar17) || ((-1430.0 <= fVar18 || (fVar17 <= -580.0)))) {
          uVar8 = (uint)(fVar17 < -850.0 &&
                        ((250.0 < fVar18 && fVar18 < 3000.0) && -3000.0 < fVar17));
        }
        else {
          uVar8 = 2;
        }
      }
      else {
        uVar8 = 4;
      }
    }
    else {
      uVar8 = 3;
    }
    uVar15 = (uint)(ushort)NewWeatherType;
    WeatherRegion = (Int16)uVar8;
    OldWeatherType = NewWeatherType;
    if (ForcedWeatherType < 0) {
      if ((pCVar1->m_translate).super_RwV3d.z < 950.0) {
                    /* Begin: lexical_block_4
                       Unresolved local var: Int8 * pWeatherList@[???] */
                    /* Begin: inline Int8 * FindWeatherTypesList(void) */
        uVar15 = WeatherTypeInList + 0x40;
        if (-1 < WeatherTypeInList + 1) {
          uVar15 = WeatherTypeInList + 1;
        }
        WeatherTypeInList = (WeatherTypeInList + 1) - (uVar15 & 0xffffffc0);
        uVar15 = (uint)(char)(&PTR_WeatherTypesListDesert_0093d520)[uVar8 ^ 4][WeatherTypeInList];
        NewWeatherType =
             (Int16)(char)(&PTR_WeatherTypesListDesert_0093d520)[uVar8 ^ 4][WeatherTypeInList];
      }
    }
    else {
      NewWeatherType = ForcedWeatherType;
      uVar15 = (int)ForcedWeatherType;
    }
  }
  InterpolationValue = fVar16;
  if (((((uVar15 & 0xffff) != 0x10) && ((uVar15 & 0xffff) != 8)) ||
      ((OldWeatherType != 0x10 && (OldWeatherType != 8)))) ||
     ((((bVar5 = CCullZones::CamNoRain(), bVar5 ||
        (bVar6 = CCullZones::PlayerNoRain(), bVar5 = LightningBurst, 0.0 < UnderWaterness)) ||
       (bVar6)) || (CGame::currArea != AREA_MAIN_MAP)))) {
    LightningFlash = false;
    LightningBurst = false;
  }
  else {
    uVar15 = rand();
    bVar6 = LightningFlash;
    if (bVar5 == false) {
      if ((uVar15 & 0xfff8) < 200) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
        LightningBurst = true;
        LightningFlash = true;
        LightningStart = CTimer::m_FrameCounter;
        LightningFlashLastChange = CTimer::m_snTimeInMilliseconds;
      }
      else {
        LightningFlash = false;
      }
    }
    else if ((uVar15 & 0xf8) < 0x18) {
      LightningBurst = false;
      LightningDuration = CTimer::m_FrameCounter - LightningStart;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      if (0x13 < LightningDuration) {
        LightningDuration = 0x14;
      }
      WhenToPlayLightningSound = CTimer::m_snTimeInMilliseconds + (0x14 - LightningDuration) * 0x96;
      LightningFlash = false;
    }
    else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      if (0x32 < CTimer::m_snTimeInMilliseconds - LightningFlashLastChange) {
                    /* Begin: lexical_block_8
                       Unresolved local var: bool OldLightingFlash@[???] */
        uVar15 = rand();
        LightningFlash = SUB41(uVar15 & 1,0);
        if ((uVar15 & 1) != (uint)bVar6) {
          LightningFlashLastChange = CTimer::m_snTimeInMilliseconds;
        }
      }
    }
  }
  if ((WhenToPlayLightningSound != 0) && (WhenToPlayLightningSound < CTimer::m_snTimeInMilliseconds)
     ) {
    CAEWeatherAudioEntity::AddAudioEvent(&m_WeatherAudioEntity,0x8d);
    this = CPad::GetPad(0);
    CPad::StartShake(this,(short)LightningDuration * 0x28 + 100,(char)(LightningDuration << 1) + 'P'
                     ,0);
    WhenToPlayLightningSound = 0;
  }
  fVar16 = 1.0;
  fVar18 = 1.0 - InterpolationValue;
  uVar15 = (uint)(ushort)OldWeatherType;
  WetRoads = 1.0;
  fVar17 = InterpolationValue;
  if (NewWeatherType != 0x10 && NewWeatherType != 8) {
    WetRoads = fVar18;
    fVar17 = 0.0;
  }
  if (OldWeatherType != 8 && OldWeatherType != 0x10) {
    WetRoads = fVar17;
  }
  if ((OldWeatherType == 0x10) || (OldWeatherType == 8)) {
    fVar17 = fVar18 + fVar17;
  }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline float GetTimeStep(void) */
  fVar21 = (float)(CTimer::m_snTimeInMilliseconds >> 0xd & 3) * 0.1 + 0.7;
  fVar17 = fVar17 * fVar21;
  fVar19 = CTimer::ms_fTimeStep * 0.005;
  if (fVar19 <= ABS(fVar17 - Rain)) {
    fVar23 = fVar19;
    if (fVar17 - Rain <= 0.0) {
      fVar23 = -fVar19;
    }
    fVar17 = Rain + fVar23;
  }
  uVar8 = (uint)(ushort)NewWeatherType;
  fVar23 = InterpolationValue;
  if (uVar8 != 0x13) {
    fVar23 = 0.0;
  }
  fVar22 = fVar23 + fVar18;
  if (OldWeatherType != 0x13) {
    fVar22 = fVar23;
  }
  fVar22 = fVar22 * fVar21;
  if (fVar19 <= ABS(fVar22 - Sandstorm)) {
    if (fVar22 - Sandstorm <= 0.0) {
      fVar19 = -fVar19;
    }
    fVar22 = Sandstorm + fVar19;
  }
                    /* Begin: inline bool IsSunny(Int16 WeatherType) */
  uVar12 = (uint)(ushort)OldWeatherType;
  CloudCoverage = fVar18;
  if (((ushort)OldWeatherType < 0x13) &&
     (CloudCoverage = 0.0, (0x66c6fU >> (ulong)(uVar12 & 0x1f) & 1) == 0)) {
    CloudCoverage = fVar18;
  }
                    /* Begin: inline bool IsSunny(Int16 WeatherType) */
  uVar13 = (uint)(ushort)OldWeatherType;
  if ((uVar8 < 0x13) && ((1 << (ulong)(uVar8 & 0x1f) & 0x66c6fU) != 0)) {
    if (uVar13 == 0x13) goto LAB_007f120c;
LAB_007f1200:
    Foggyness = 0.0;
    if (uVar13 == 9) goto LAB_007f120c;
  }
  else {
    CloudCoverage = InterpolationValue + CloudCoverage;
    if (uVar13 != 0x13) goto LAB_007f1200;
LAB_007f120c:
    Foggyness = fVar18;
  }
  uVar8 = (uint)(ushort)NewWeatherType;
  if ((uVar8 == 0x13) || (uVar8 == 9)) {
    Foggyness = InterpolationValue + Foggyness;
  }
  fVar19 = fVar18;
  if (uVar13 != 9) {
    fVar19 = 0.0;
  }
  Foggyness_SF = fVar19 + InterpolationValue;
  if (uVar8 != 9) {
    Foggyness_SF = fVar19;
  }
                    /* Begin: inline bool IsExtraSunny(Int16 WeatherType) */
  ExtraSunnyness = 0.0;
  if ((uVar12 < 0x12) && (ExtraSunnyness = 0.0, (1 << (ulong)(uVar13 & 0x1f) & 0x22845U) != 0)) {
    ExtraSunnyness = fVar18;
  }
                    /* Begin: inline bool IsExtraSunny(Int16 WeatherType) */
  if ((uVar8 < 0x12) && ((1 << (ulong)(uVar8 & 0x1f) & 0x22845U) != 0)) {
    ExtraSunnyness = InterpolationValue + ExtraSunnyness;
  }
                    /* Begin: inline bool IsCloudy(Int16 WeatherType) */
  Rainbow = 0.0;
  uVar14 = (uint)(ushort)NewWeatherType;
                    /* Begin: inline bool IsSunny(Int16 WeatherType) */
                    /* Begin: inline uint8 GetGameClockHours(void) */
  if ((((uVar13 < 0x10) && (Rainbow = 0.0, (1 << (ulong)(uVar12 & 0x1f) & 0x9090U) != 0)) &&
      (Rainbow = 0.0, uVar8 < 0x13)) &&
     (((Rainbow = 0.0, (1 << (ulong)(uVar14 & 0x1f) & 0x4442aU) != 0 &&
       (Rainbow = 0.0, InterpolationValue < 0.5)) &&
      (Rainbow = 0.0, CClock::ms_nGameClockHours - 7 < 0xe)))) {
    Rainbow = ABS(InterpolationValue + -0.25) * -4.0 + 1.0;
  }
                    /* Begin: inline bool IsExtraSunny(Int16 WeatherType) */
  SunGlare = 0.0;
  if ((uVar12 < 0x13) && (SunGlare = 0.0, (1 << (ulong)(uVar13 & 0x1f) & 0x66c6fU) != 0)) {
    SunGlare = fVar18;
  }
                    /* Begin: inline bool IsExtraSunny(Int16 WeatherType) */
  if ((uVar14 < 0x13) && ((1 << (ulong)(uVar14 & 0x1f) & 0x66c6fU) != 0)) {
    SunGlare = InterpolationValue + SunGlare;
  }
  Rain = fVar17;
  Sandstorm = fVar22;
  if (0.0 < SunGlare) {
                    /* Begin: lexical_block_24
                       Unresolved local var: float SunHeight@[???] */
    fVar17 = (float)NEON_fminnm(CTimeCycle::m_VectorToSun[CTimeCycle::m_CurrentStoredValue].
                                super_RwV3d.z * 7.0,0x3f800000);
    fVar17 = SunGlare * fVar17;
    if (fVar17 <= 0.0) {
      fVar17 = 0.0;
    }
    SunGlare = (float)NEON_fminnm(fVar17,0x3f800000);
    if (CSpecialFX::bSnapShotActive == false) {
                    /* Begin: inline int32 GetRandomNumber(void) */
      uVar8 = rand();
      uVar15 = (uint)(ushort)OldWeatherType;
      SunGlare = SunGlare + SunGlare * (float)(uVar8 & 0x1f) * -0.007;
    }
  }
  IVar3 = Update::mLast;
  fVar17 = CPostEffects::m_fHeatHazeFXFadeSpeed;
  IVar2 = CPostEffects::m_HeatHazeFXHourOfDayEnd;
  HeatHaze = 0.0;
  if ((uVar15 < 0x13) && (HeatHaze = 0.0, (1 << (ulong)(uVar15 & 0x1f) & 0x60801U) != 0)) {
    HeatHaze = 1.0 - InterpolationValue;
  }
  if (((ushort)NewWeatherType < 0x13) &&
     ((1 << (ulong)((ushort)NewWeatherType & 0x1f) & 0x60801U) != 0)) {
    HeatHaze = InterpolationValue + HeatHaze;
  }
  if (0.0 < HeatHaze) {
                    /* Begin: lexical_block_25 - Disjoint
                       Unresolved local var: bool bMinuteUpdate@[???]
                       Unresolved local var: Int32 mCurrent@[???]
                       Unresolved local var: Int32 hStart@[???]
                       Unresolved local var: Int32 hCurrent@[???]
                       Unresolved local var: Int32 hEnd@[???]
                       Unresolved local var: bool bFadeOut@[???]
                       Unresolved local var: bool bFadeIn@[???]
                       Unresolved local var: float fFadeSpeed@[???] */
    bVar6 = (int)(uint)CClock::ms_nGameClockHours < CPostEffects::m_HeatHazeFXHourOfDayStart;
    uVar8 = (uint)CClock::ms_nGameClockHours;
    bVar5 = CPostEffects::m_HeatHazeFXHourOfDayEnd <= (int)uVar8;
    HeatHazeFXControl = 0.0;
    uVar15 = (uint)CClock::ms_nGameClockMinutes;
    fVar18 = CPostEffects::m_fHeatHazeFXInsideBuildingFadeSpeed;
                    /* Begin: inline uint8 GetAreaCode(CEntity * this) */
    if ((((CGame::currArea != AREA_MAIN_MAP) ||
         (pCVar10 = FindPlayerPed(-1), fVar18 = CPostEffects::m_fHeatHazeFXInsideBuildingFadeSpeed,
         (pCVar10->super_CPed).super_CPhysical.super_CEntity.m_areaCode != '\0')) ||
        (bVar7 = CCullZones::CamNoRain(),
        fVar18 = CPostEffects::m_fHeatHazeFXInsideBuildingFadeSpeed, bVar7)) ||
       (bVar7 = CCullZones::PlayerNoRain(),
       fVar18 = CPostEffects::m_fHeatHazeFXInsideBuildingFadeSpeed, bVar7)) {
LAB_007f1558:
      if (IVar3 != uVar15) {
        Update::fHeatHaze = Update::fHeatHaze - fVar18;
      }
      HeatHazeFXControl = Update::fHeatHaze;
      if (Update::fHeatHaze < 0.0) {
        Update::fHeatHaze = 0.0;
        HeatHazeFXControl = Update::fHeatHaze;
      }
    }
    else if (bVar6 || bVar5) {
      fVar18 = fVar17;
      if (IVar2 <= (int)uVar8) goto LAB_007f1558;
    }
    else {
      if (IVar3 != uVar15) {
        Update::fHeatHaze = fVar17 + Update::fHeatHaze;
      }
      HeatHazeFXControl = Update::fHeatHaze;
      if (1.0 < Update::fHeatHaze) {
        Update::fHeatHaze = 1.0;
        HeatHazeFXControl = Update::fHeatHaze;
      }
    }
    HeatHazeFXControl = HeatHaze * HeatHazeFXControl;
    Update::mLast = uVar15;
  }
                    /* Begin: inline uint16 GetWaterFogIntensityPercent(void) */
  uVar4 = CTimer::m_snTimeInMilliseconds;
  fVar17 = (float)CTimeCycle::m_CurrentColours.m_nWaterFogAlpha / 100.0;
  if (CTimeCycle::m_CurrentColours.m_nWaterFogAlpha == 0) {
    Update::fWaterFogProcessed = 0.0;
LAB_007f1624:
    if ((Update()::bMaximumWaterFogIntensityReached & 1) == 0) {
      if (Update::fWaterFogProcessed < fVar17) {
        Update::fWaterFogProcessed = fVar17;
      }
      goto LAB_007f1674;
    }
  }
  else {
    if (CTimeCycle::m_CurrentColours.m_nWaterFogAlpha < 0x5f) goto LAB_007f1624;
    Update()::bMaximumWaterFogIntensityReached = 1;
  }
  if (fVar17 < Update::fWaterFogProcessed) {
    Update::fWaterFogProcessed = fVar17;
  }
  if (Update::fWaterFogProcessed <= 0.0) {
    Update()::bMaximumWaterFogIntensityReached = 0;
  }
LAB_007f1674:
  Wind = (Windyness[OldWeatherType] - Windyness[OldWeatherType] * InterpolationValue) +
         InterpolationValue * Windyness[NewWeatherType];
  fVar17 = Update::fWaterFogProcessed * 1.4;
  if (fVar17 <= 0.0) {
    fVar17 = 0.0;
  }
  WaterFogFXControl = (float)NEON_fminnm(fVar17,0x3f800000);
  fVar21 = (float)NEON_fminnm(Wind,0x3f800000);
  uVar15 = CTimer::m_snTimeInMilliseconds >> 10;
  uVar8 = CTimer::m_snTimeInMilliseconds >> 10;
  WindClipped = fVar21;
  fVar17 = cosf((float)(CTimer::m_snTimeInMilliseconds & 0x3ff) * 0.0009765625 * 3.1415927);
  fVar17 = 0.5 - fVar17 * 0.5;
  fVar18 = 1.0 - fVar17;
  fVar19 = (fVar21 + -0.5) * 0.4;
  fVar22 = fVar21 * 0.7 +
           (fVar17 * Update::WindVariation[uVar15 + 1 & 0xf] +
           fVar18 * Update::WindVariation[uVar8 & 0xf]) * fVar21 * 0.4;
  fVar23 = fVar21 * 0.7 +
           (fVar17 * Update::WindVariation[uVar15 + 4 & 0xf] +
           Update::WindVariation[uVar15 + 3 & 0xf] * fVar18) * fVar21 * 0.4;
  fVar17 = (fVar17 * Update::WindVariation[uVar15 + 7 & 0xf] +
           Update::WindVariation[uVar15 + 6 & 0xf] * fVar18) * fVar21 * 0.2 + 0.0;
  if (0.0 < fVar19) {
    uVar15 = uVar4 >> 8;
    fVar18 = (float)(uVar4 & 0xff) * 0.00390625;
    fVar20 = 1.0 - fVar18;
    fVar22 = fVar22 + (Update::WindVariation[uVar4 >> 8 & 0xf] * fVar20 +
                      fVar18 * Update::WindVariation[uVar15 + 1 & 0xf]) * fVar19;
    fVar23 = fVar23 + (fVar18 * Update::WindVariation[uVar15 + 4 & 0xf] +
                      Update::WindVariation[uVar15 + 3 & 0xf] * fVar20) * fVar19;
    fVar17 = fVar17 + (fVar18 * Update::WindVariation[uVar15 + 7 & 0xf] +
                      Update::WindVariation[uVar15 + 6 & 0xf] * fVar20) * fVar19;
  }
  WindDir.super_RwV3d.x = fVar22;
  WindDir.super_RwV3d.y = fVar23;
  WindDir.super_RwV3d.z = fVar17;
  fVar18 = cosf((float)(uVar4 & 0x7ff) * 0.00048828125 * 3.1415927);
  fVar18 = 0.5 - fVar18 * 0.5;
  fVar18 = (Update::DyingDown[uVar4 >> 0xb & 0xf] - Update::DyingDown[uVar4 >> 0xb & 0xf] * fVar18)
           + fVar18 * Update::DyingDown[(uVar4 >> 0xb) + 1 & 0xf];
                    /* Begin: inline uint8 GetGameClockHours(void) */
  Wavyness = (float)NEON_fminnm(fVar21 + 0.3,0x3f800000);
  Rain = (float)NEON_fminnm(Rain,1.0 - UnderWaterness);
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
  WindDir.super_RwV3d.x = fVar22 * fVar18;
  WindDir.super_RwV3d.y = fVar23 * fVar18;
  WindDir.super_RwV3d.z = fVar18 * fVar17;
  if (CClock::ms_nGameClockHours < 0x15) {
    if (CClock::ms_nGameClockHours == '\x14') {
      fVar16 = (float)NEON_ucvtf((uint)CClock::ms_nGameClockMinutes);
      fVar16 = fVar16 / 60.0;
    }
    else {
      fVar16 = 0.0;
      if ((CClock::ms_nGameClockHours < 7) && (fVar16 = 1.0, CClock::ms_nGameClockHours == '\x06'))
      {
        fVar16 = (float)NEON_ucvtf((uint)CClock::ms_nGameClockMinutes);
        fVar16 = fVar16 / -60.0 + 1.0;
      }
    }
  }
  fVar17 = Foggyness;
  if (Foggyness <= Rain) {
    fVar17 = Rain;
  }
  if (fVar16 <= WetRoads) {
    fVar16 = WetRoads;
  }
  HeadLightsSpectrum = (float)NEON_fminnm(fVar17,0x3f800000);
  TrafficLightsBrightness = fVar16;
  if (fVar16 <= Foggyness) {
    TrafficLightsBrightness = Foggyness;
  }
  AddRain();
  pCVar10 = FindPlayerPed(-1);
                    /* Begin: inline CTask * GetTaskActiveSimplest(CPedIntelligence * this) */
  pCVar11 = CTaskManager::GetSimplestActiveTask
                      (&((pCVar10->super_CPed).m_pPedIntelligence)->m_taskManager);
  if (pCVar11 == (CTask *)0x0) {
    bVar5 = true;
  }
  else {
    pCVar10 = FindPlayerPed(-1);
                    /* Begin: inline CTask * GetTaskActiveSimplest(CPedIntelligence * this) */
    pCVar11 = CTaskManager::GetSimplestActiveTask
                        (&((pCVar10->super_CPed).m_pPedIntelligence)->m_taskManager);
    iVar9 = (*pCVar11->_vptr_CTask[5])();
    bVar5 = iVar9 != 0xfe;
  }
                    /* Begin: inline bool IsSunny(Int16 WeatherType) */
                    /* Begin: inline bool IsCutsceneRunning(void) */
  if (((((ushort)NewWeatherType < 0x13) &&
       ((uVar15 = 1 << (ulong)((ushort)NewWeatherType & 0x1f), (uVar15 & 0x22845) != 0 ||
        ((uVar15 & 0x4442a) != 0)))) && (CGame::currArea == AREA_MAIN_MAP)) &&
     ((CCutsceneMgr::ms_running == false && (!bVar5 && (CTimer::m_FrameCounter & 7) == 0)))) {
    FindPlayerPed(-1);
  }
  UpdateInTunnelness();
  CAEWeatherAudioEntity::Service(&m_WeatherAudioEntity);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f0c10` | **INT_AND** | `(unique, 0x10000417, 4)` | `(ram, 0xcdc590, 4), (const, 0xf, 4)` | Bitwise AND |
| 1 | `0x7f0c14` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000417, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2 | `0x7f0c14` | **CBRANCH** | `` | `(ram, 0x7f0d18, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3 | `0x7f0c2c` | **PTRSUB** | `(unique, 0x100004a7, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7f0c2c` | **PTRSUB** | `(unique, 0x100004d7, 8)` | `(unique, 0x100004a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7f0c2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004d7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7f0c30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7f0c34` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x7f0c38` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7f0c38` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100007fe, 8), (unique, 0x10000806, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x7f0c38` | **COPY** | `(unique, 0x100007fe, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 11 | `0x7f0c38` | **COPY** | `(unique, 0x10000806, 8)` | `(unique, 0x1000092a, 8)` | Direct copy/assignment of a value |
| 12 | `0x7f0c38` | **CAST** | `(unique, 0x1000092a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 13 | `0x7f0c3c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100007ac, 8)` | Load value from memory address |
| 14 | `0x7f0c3c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 15 | `0x7f0c3c` | **PTRSUB** | `(unique, 0x100006d6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7f0c3c` | **PTRSUB** | `(unique, 0x100006de, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7f0c3c` | **PTRSUB** | `(unique, 0x1000075c, 8)` | `(unique, 0x100006d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7f0c3c` | **PTRSUB** | `(unique, 0x10000764, 8)` | `(unique, 0x100006de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7f0c3c` | **PTRSUB** | `(unique, 0x100007ac, 8)` | `(unique, 0x1000075c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7f0c3c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000764, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7f0c44` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (const, 0x447a0000, 4)` | Floating-point less-than-or-equal |
| 22 | `0x7f0c44` | **CBRANCH** | `` | `(ram, 0x7f0c60, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x7f0c54` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x44638000, 4)` | Floating-point less-than-or-equal |
| 24 | `0x7f0c54` | **CBRANCH** | `` | `(ram, 0x7f0c60, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x7f0c58` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| 26 | `0x7f0c5c` | **BRANCH** | `` | `(ram, 0x7f0d0c, 1)` | Unconditional jump to target address |
| 27 | `0x7f0c6c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (const, 0xc4548000, 4)` | Floating-point less-than-or-equal |
| 28 | `0x7f0c6c` | **CBRANCH** | `` | `(ram, 0x7f0c90, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 29 | `0x7f0c70` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x447a0000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 30 | `0x7f0c74` | **CBRANCH** | `` | `(ram, 0x7f0c90, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 31 | `0x7f0c84` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x44a00000, 4)` | Floating-point less-than-or-equal |
| 32 | `0x7f0c84` | **CBRANCH** | `` | `(ram, 0x7f0c90, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 33 | `0x7f0c88` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x4, 2)` | Direct copy/assignment of a value |
| 34 | `0x7f0c8c` | **BRANCH** | `` | `(ram, 0x7f0d0c, 1)` | Unconditional jump to target address |
| 35 | `0x7f0c98` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x44b2c000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 36 | `0x7f0c9c` | **CBRANCH** | `` | `(ram, 0x7f0cc8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 37 | `0x7f0ca8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc4b2c000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 38 | `0x7f0cac` | **CBRANCH** | `` | `(ram, 0x7f0cc8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 39 | `0x7f0cbc` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0xc4110000, 4)` | Floating-point less-than-or-equal |
| 40 | `0x7f0cbc` | **CBRANCH** | `` | `(ram, 0x7f0cc8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 41 | `0x7f0cc0` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 42 | `0x7f0cc4` | **BRANCH** | `` | `(ram, 0x7f0d0c, 1)` | Unconditional jump to target address |
| 43 | `0x7f0ce4` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0x437a0000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 44 | `0x7f0ce8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x453b8000, 4)` | Floating-point less-than |
| 45 | `0x7f0cf4` | **BOOL_AND** | `(unique, 0x10000312, 1)` | `(unique, 0x5a00, 1), (register, 0x100, 1)` | Boolean AND |
| 46 | `0x7f0cf8` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0xc53b8000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 47 | `0x7f0cfc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0xc4548000, 4)` | Floating-point less-than |
| 48 | `0x7f0d00` | **BOOL_AND** | `(unique, 0x10000313, 1)` | `(unique, 0x10000312, 1), (unique, 0x5a00, 1)` | Boolean AND |
| 49 | `0x7f0d08` | **BOOL_AND** | `(unique, 0x10000314, 1)` | `(register, 0x100, 1), (unique, 0x10000313, 1)` | Boolean AND |
| 50 | `0x7f0d08` | **INT_ZEXT** | `(unique, 0x24900, 2)` | `(unique, 0x10000314, 1)` | Zero-extend integer to a larger bit-width |
| 51 | `0x7f0d18` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (register, 0x4040, 2), (register, 0x4040, 2), (re...` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x7f0d40` | **CALLOTHER** | `(unique, 0x10000932, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 53 | `0x7f0d40` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(ram, 0xcbbc1b, 1)` | Zero-extend integer to a larger bit-width |
| 54 | `0x7f0d40` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000932, 4)` | Type cast without changing bit representation |
| 55 | `0x7f0d44` | **CALLOTHER** | `(unique, 0x10000936, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 56 | `0x7f0d44` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(ram, 0xcbbc1c, 1)` | Zero-extend integer to a larger bit-width |
| 57 | `0x7f0d44` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000936, 4)` | Type cast without changing bit representation |
| 58 | `0x7f0d4c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42700000, 4)` | Floating-point division |
| 59 | `0x7f0d50` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 60 | `0x7f0d54` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point division |
| 61 | `0x7f0d58` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(ram, 0xe216fc, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 62 | `0x7f0d5c` | **CBRANCH** | `` | `(ram, 0x7f0da8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 63 | `0x7f0d74` | **PTRSUB** | `(unique, 0x100004af, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7f0d74` | **PTRSUB** | `(unique, 0x100004f7, 8)` | `(unique, 0x100004af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7f0d74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004f7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7f0d78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7f0d7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 68 | `0x7f0d80` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 69 | `0x7f0d80` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100007ee, 8), (unique, 0x100007f6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x7f0d80` | **COPY** | `(unique, 0x100007ee, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 71 | `0x7f0d80` | **COPY** | `(unique, 0x100007f6, 8)` | `(unique, 0x1000093c, 8)` | Direct copy/assignment of a value |
| 72 | `0x7f0d80` | **CAST** | `(unique, 0x1000093c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 73 | `0x7f0d84` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100007bc, 8)` | Load value from memory address |
| 74 | `0x7f0d84` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 75 | `0x7f0d84` | **PTRSUB** | `(unique, 0x100006f6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7f0d84` | **PTRSUB** | `(unique, 0x100006fe, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7f0d84` | **PTRSUB** | `(unique, 0x10000774, 8)` | `(unique, 0x100006f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7f0d84` | **PTRSUB** | `(unique, 0x1000077c, 8)` | `(unique, 0x100006fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7f0d84` | **PTRSUB** | `(unique, 0x100007bc, 8)` | `(unique, 0x10000774, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7f0d84` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000077c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7f0d8c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (const, 0x447a0000, 4)` | Floating-point less-than-or-equal |
| 82 | `0x7f0d8c` | **CBRANCH** | `` | `(ram, 0x7f0db8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 83 | `0x7f0d9c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (const, 0x44638000, 4)` | Floating-point less-than-or-equal |
| 84 | `0x7f0d9c` | **CBRANCH** | `` | `(ram, 0x7f0db8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 85 | `0x7f0da0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 86 | `0x7f0da4` | **BRANCH** | `` | `(ram, 0x7f0e64, 1)` | Unconditional jump to target address |
| 87 | `0x7f0db0` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x1000093a, 2)` | Zero-extend integer to a larger bit-width |
| 88 | `0x7f0db0` | **CAST** | `(unique, 0x1000093a, 2)` | `(ram, 0xe216f2, 2)` | Type cast without changing bit representation |
| 89 | `0x7f0db4` | **BRANCH** | `` | `(ram, 0x7f0efc, 1)` | Unconditional jump to target address |
| 90 | `0x7f0dc4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (const, 0xc4548000, 4)` | Floating-point less-than-or-equal |
| 91 | `0x7f0dc4` | **CBRANCH** | `` | `(ram, 0x7f0de8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 92 | `0x7f0dc8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x447a0000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 93 | `0x7f0dcc` | **CBRANCH** | `` | `(ram, 0x7f0de8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 94 | `0x7f0ddc` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (const, 0x44a00000, 4)` | Floating-point less-than-or-equal |
| 95 | `0x7f0ddc` | **CBRANCH** | `` | `(ram, 0x7f0de8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 96 | `0x7f0de0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 97 | `0x7f0de4` | **BRANCH** | `` | `(ram, 0x7f0e64, 1)` | Unconditional jump to target address |
| 98 | `0x7f0df0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x44b2c000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 99 | `0x7f0df4` | **CBRANCH** | `` | `(ram, 0x7f0e20, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 100 | `0x7f0e00` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc4b2c000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 101 | `0x7f0e04` | **CBRANCH** | `` | `(ram, 0x7f0e20, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 102 | `0x7f0e14` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (const, 0xc4110000, 4)` | Floating-point less-than-or-equal |
| 103 | `0x7f0e14` | **CBRANCH** | `` | `(ram, 0x7f0e20, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 104 | `0x7f0e18` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 105 | `0x7f0e1c` | **BRANCH** | `` | `(ram, 0x7f0e64, 1)` | Unconditional jump to target address |
| 106 | `0x7f0e3c` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0x437a0000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 107 | `0x7f0e40` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x453b8000, 4)` | Floating-point less-than |
| 108 | `0x7f0e4c` | **BOOL_AND** | `(unique, 0x10000315, 1)` | `(unique, 0x5a00, 1), (register, 0x100, 1)` | Boolean AND |
| 109 | `0x7f0e50` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0xc53b8000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 110 | `0x7f0e54` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0xc4548000, 4)` | Floating-point less-than |
| 111 | `0x7f0e58` | **BOOL_AND** | `(unique, 0x10000316, 1)` | `(unique, 0x10000315, 1), (unique, 0x5a00, 1)` | Boolean AND |
| 112 | `0x7f0e60` | **INT_ZEXT** | `(unique, 0x24900, 4)` | `(unique, 0x10000317, 1)` | Zero-extend integer to a larger bit-width |
| 113 | `0x7f0e60` | **BOOL_AND** | `(unique, 0x10000317, 1)` | `(register, 0x100, 1), (unique, 0x10000316, 1)` | Boolean AND |
| 114 | `0x7f0e64` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x7f0e78` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x10000944, 2)` | Zero-extend integer to a larger bit-width |
| 116 | `0x7f0e78` | **CAST** | `(unique, 0x10000944, 2)` | `(ram, 0xe216f2, 2)` | Type cast without changing bit representation |
| 117 | `0x7f0e84` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 118 | `0x7f0e90` | **COPY** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f2, 2)` | Direct copy/assignment of a value |
| 119 | `0x7f0e94` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4060, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 120 | `0x7f0e94` | **CBRANCH** | `` | `(ram, 0x7f0ea4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 121 | `0x7f0e94` | **INT_SEXT** | `(register, 0x4060, 4)` | `(ram, 0xe216f4, 2)` | Sign-extend integer to a larger bit-width |
| 122 | `0x7f0e9c` | **COPY** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f4, 2)` | Direct copy/assignment of a value |
| 123 | `0x7f0ea0` | **BRANCH** | `` | `(ram, 0x7f0efc, 1)` | Unconditional jump to target address |
| 124 | `0x7f0ea0` | **COPY** | `(unique, 0x10000846, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 125 | `0x7f0ea4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 126 | `0x7f0ea4` | **PTRSUB** | `(unique, 0x1000070e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x7f0ea4` | **PTRSUB** | `(unique, 0x1000078c, 8)` | `(unique, 0x1000070e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x7f0ea4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000078c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x7f0eb0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x446d8000, 4)` | Floating-point less-than |
| 130 | `0x7f0eb4` | **CBRANCH** | `` | `(ram, 0x7f0efc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 131 | `0x7f0ec0` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(register, 0x4048, 4), (const, 0x4, 4)` | Bitwise exclusive OR |
| 132 | `0x7f0ec0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x3f800, 4)` | Zero-extend integer to a larger bit-width |
| 133 | `0x7f0ed4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 134 | `0x7f0ed4` | **PTRSUB** | `(unique, 0x1000048f, 8)` | `(const, 0x0, 8), (const, 0x93d520, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7f0ed4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000048f, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x7f0ed8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe216f8, 4), (const, 0x1, 4)` | Integer addition |
| 137 | `0x7f0edc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe216f8, 4), (const, 0x40, 4)` | Integer addition |
| 138 | `0x7f0ee0` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x22f00, 4)` | Signed integer less-than (<) |
| 139 | `0x7f0ee4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 140 | `0x7f0ee4` | **INT_ADD** | `(unique, 0x3c500, 4)` | `(ram, 0xe216f8, 4), (const, 0x1, 4)` | Integer addition |
| 141 | `0x7f0ee4` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x22f00, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x7f0ee8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3c500, 4), (const, 0xffffffc0, 4)` | Bitwise AND |
| 143 | `0x7f0eec` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x22f00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 144 | `0x7f0ef4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x79a00, 4)` | Sign-extend integer to a larger bit-width |
| 145 | `0x7f0ef4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x7f0ef4` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 147 | `0x7f0ef4` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x10000946, 1)` | Sign-extend integer to a larger bit-width |
| 148 | `0x7f0ef4` | **CAST** | `(unique, 0x10000946, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 149 | `0x7f0ef8` | **INT_SEXT** | `(unique, 0x74a00, 2)` | `(unique, 0x10000947, 1)` | Sign-extend integer to a larger bit-width |
| 150 | `0x7f0ef8` | **CAST** | `(unique, 0x10000947, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 151 | `0x7f0efc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4058, 4), (const, 0xffff, 4)` | Bitwise AND |
| 152 | `0x7f0efc` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x10000846, 4), (register, 0x4058, 4), (register, 0x4058, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x7f0efc` | **MULTIEQUAL** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x7f0efc` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (unique, 0x74a00, 2), (ram, 0...` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x7f0efc` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(unique, 0x74a00, 2), (unique, 0x74a00, 2), (unique, 0x74a00, 2), (ra...` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x7f0efc` | **MULTIEQUAL** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (ram, 0xe216f8, 4), (unique, 0x79a00, 4), (ram, 0...` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x7f0f00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x10, 4)` | Integer inequality comparison (!=) |
| 158 | `0x7f0f08` | **CBRANCH** | `` | `(ram, 0x7f0f14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 159 | `0x7f0f08` | **COPY** | `(unique, 0x10000926, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 160 | `0x7f0f0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| 161 | `0x7f0f10` | **CBRANCH** | `` | `(ram, 0x7f0fec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 162 | `0x7f0f20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xe216f0, 2), (const, 0x10, 2)` | Integer inequality comparison (!=) |
| 163 | `0x7f0f24` | **CBRANCH** | `` | `(ram, 0x7f0f30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 164 | `0x7f0f28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xe216f0, 2), (const, 0x8, 2)` | Integer inequality comparison (!=) |
| 165 | `0x7f0f2c` | **CBRANCH** | `` | `(ram, 0x7f0fec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 166 | `0x7f0f30` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d800, 8)` | Direct function call |
| 167 | `0x7f0f30` | **INDIRECT** | `(ram, 0x98ef60, 4)` | `(ram, 0x98ef60, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7f0f30` | **INDIRECT** | `(ram, 0xe217b0, 4)` | `(ram, 0xe217b0, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7f0f30` | **INDIRECT** | `(ram, 0xe217b4, 1)` | `(ram, 0xe217b4, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7f0f30` | **INDIRECT** | `(ram, 0xe217b8, 4)` | `(ram, 0xe217b8, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7f0f30` | **INDIRECT** | `(ram, 0x98ebb4, 4)` | `(ram, 0x98ebb4, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7f0f30` | **INDIRECT** | `(ram, 0x98ebb8, 4)` | `(ram, 0x98ebb8, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7f0f30` | **INDIRECT** | `(ram, 0x98ebbc, 4)` | `(ram, 0x98ebbc, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7f0f30` | **INDIRECT** | `(ram, 0x98ebc0, 4)` | `(ram, 0x98ebc0, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7f0f30` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7f0f30` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7f0f30` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7f0f30` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7f0f30` | **INDIRECT** | `(ram, 0xcbbc1c, 1)` | `(ram, 0xcbbc1c, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7f0f30` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7f0f30` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7f0f30` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7f0f30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7f0f30` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7f0f30` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7f0f30` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7f0f30` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7f0f30` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7f0f30` | **INDIRECT** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7f0f30` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7f0f30` | **INDIRECT** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7f0f30` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(unique, 0x10000926, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7f0f30` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7f0f30` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7f0f30` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7f0f30` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7f0f30` | **INDIRECT** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7f0f30` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7f0f30` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7f0f30` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7f0f30` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7f0f30` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7f0f30` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7f0f30` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7f0f30` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7f0f30` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7f0f30` | **INDIRECT** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7f0f30` | **INDIRECT** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7f0f30` | **INDIRECT** | `(ram, 0xe21748, 4)` | `(ram, 0xe21748, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7f0f30` | **INDIRECT** | `(ram, 0xe2174c, 4)` | `(ram, 0xe2174c, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7f0f30` | **INDIRECT** | `(ram, 0xe21754, 4)` | `(ram, 0xe21754, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7f0f30` | **INDIRECT** | `(ram, 0xe21758, 4)` | `(ram, 0xe21758, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7f0f30` | **INDIRECT** | `(ram, 0xe2175c, 1)` | `(ram, 0xe2175c, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7f0f30` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7f0f30` | **INDIRECT** | `(ram, 0xe21760, 4)` | `(ram, 0xe21760, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7f0f30` | **INDIRECT** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7f0f30` | **INDIRECT** | `(ram, 0xe21768, 4)` | `(ram, 0xe21768, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7f0f30` | **INDIRECT** | `(ram, 0xe2176c, 4)` | `(ram, 0xe2176c, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7f0f30` | **INDIRECT** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x7f0f34` | **CBRANCH** | `` | `(ram, 0x7f0fec, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 221 | `0x7f0f38` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31dce0, 8)` | Direct function call |
| 222 | `0x7f0f38` | **INDIRECT** | `(ram, 0x98ef60, 4)` | `(ram, 0x98ef60, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7f0f38` | **INDIRECT** | `(ram, 0xe217b0, 4)` | `(ram, 0xe217b0, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7f0f38` | **INDIRECT** | `(ram, 0xe217b4, 1)` | `(ram, 0xe217b4, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7f0f38` | **INDIRECT** | `(ram, 0xe217b8, 4)` | `(ram, 0xe217b8, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7f0f38` | **INDIRECT** | `(ram, 0x98ebb4, 4)` | `(ram, 0x98ebb4, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7f0f38` | **INDIRECT** | `(ram, 0x98ebb8, 4)` | `(ram, 0x98ebb8, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7f0f38` | **INDIRECT** | `(ram, 0x98ebbc, 4)` | `(ram, 0x98ebbc, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7f0f38` | **INDIRECT** | `(ram, 0x98ebc0, 4)` | `(ram, 0x98ebc0, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7f0f38` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7f0f38` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7f0f38` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7f0f38` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7f0f38` | **INDIRECT** | `(ram, 0xcbbc1c, 1)` | `(ram, 0xcbbc1c, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7f0f38` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7f0f38` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7f0f38` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x7f0f38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7f0f38` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x7f0f38` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7f0f38` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7f0f38` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7f0f38` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7f0f38` | **INDIRECT** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7f0f38` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x7f0f38` | **INDIRECT** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x7f0f38` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x7f0f38` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x7f0f38` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x7f0f38` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7f0f38` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7f0f38` | **INDIRECT** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7f0f38` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x7f0f38` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7f0f38` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x7f0f38` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7f0f38` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7f0f38` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7f0f38` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x7f0f38` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7f0f38` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7f0f38` | **INDIRECT** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7f0f38` | **INDIRECT** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7f0f38` | **INDIRECT** | `(ram, 0xe21748, 4)` | `(ram, 0xe21748, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7f0f38` | **INDIRECT** | `(ram, 0xe2174c, 4)` | `(ram, 0xe2174c, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7f0f38` | **INDIRECT** | `(ram, 0xe21754, 4)` | `(ram, 0xe21754, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7f0f38` | **INDIRECT** | `(ram, 0xe21758, 4)` | `(ram, 0xe21758, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x7f0f38` | **INDIRECT** | `(ram, 0xe2175c, 1)` | `(ram, 0xe2175c, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7f0f38` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x7f0f38` | **INDIRECT** | `(ram, 0xe21760, 4)` | `(ram, 0xe21760, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7f0f38` | **INDIRECT** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x7f0f38` | **INDIRECT** | `(ram, 0xe21768, 4)` | `(ram, 0xe21768, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x7f0f38` | **INDIRECT** | `(ram, 0xe2176c, 4)` | `(ram, 0xe2176c, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x7f0f38` | **INDIRECT** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x7f0f38` | **COPY** | `(unique, 0x100007ec, 1)` | `(ram, 0xe2175c, 1)` | Direct copy/assignment of a value |
| 276 | `0x7f0f4c` | **CBRANCH** | `` | `(ram, 0x7f0fec, 1), (unique, 0x10000348, 1)` | Conditional branch based on boolean condition |
| 277 | `0x7f0f4c` | **FLOAT_LESS** | `(unique, 0x10000348, 1)` | `(const, 0x0, 4), (ram, 0xe21714, 4)` | Floating-point less-than |
| 278 | `0x7f0f50` | **CBRANCH** | `` | `(ram, 0x7f0fec, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 279 | `0x7f0f60` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 280 | `0x7f0f60` | **CBRANCH** | `` | `(ram, 0x7f0fec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 281 | `0x7f0f70` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 282 | `0x7f0f70` | **INDIRECT** | `(ram, 0x98ef60, 4)` | `(ram, 0x98ef60, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7f0f70` | **INDIRECT** | `(ram, 0xe217b0, 4)` | `(ram, 0xe217b0, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x7f0f70` | **INDIRECT** | `(ram, 0xe217b4, 1)` | `(ram, 0xe217b4, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7f0f70` | **INDIRECT** | `(ram, 0xe217b8, 4)` | `(ram, 0xe217b8, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x7f0f70` | **INDIRECT** | `(ram, 0x98ebb4, 4)` | `(ram, 0x98ebb4, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x7f0f70` | **INDIRECT** | `(ram, 0x98ebb8, 4)` | `(ram, 0x98ebb8, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x7f0f70` | **INDIRECT** | `(ram, 0x98ebbc, 4)` | `(ram, 0x98ebbc, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x7f0f70` | **INDIRECT** | `(ram, 0x98ebc0, 4)` | `(ram, 0x98ebc0, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x7f0f70` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x7f0f70` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x7f0f70` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x7f0f70` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x7f0f70` | **INDIRECT** | `(ram, 0xcbbc1c, 1)` | `(ram, 0xcbbc1c, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x7f0f70` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x7f0f70` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x7f0f70` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x7f0f70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x7f0f70` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x7f0f70` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x7f0f70` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x7f0f70` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x7f0f70` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x7f0f70` | **INDIRECT** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x7f0f70` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x7f0f70` | **INDIRECT** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x7f0f70` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x7f0f70` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x7f0f70` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x7f0f70` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x7f0f70` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x7f0f70` | **INDIRECT** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x7f0f70` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x7f0f70` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x7f0f70` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x7f0f70` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x7f0f70` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x7f0f70` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7f0f70` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x7f0f70` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x7f0f70` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x7f0f70` | **INDIRECT** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x7f0f70` | **INDIRECT** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x7f0f70` | **INDIRECT** | `(ram, 0xe21748, 4)` | `(ram, 0xe21748, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x7f0f70` | **INDIRECT** | `(ram, 0xe2174c, 4)` | `(ram, 0xe2174c, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x7f0f70` | **INDIRECT** | `(ram, 0xe21754, 4)` | `(ram, 0xe21754, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x7f0f70` | **INDIRECT** | `(ram, 0xe21758, 4)` | `(ram, 0xe21758, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7f0f70` | **INDIRECT** | `(ram, 0xe2175c, 1)` | `(ram, 0xe2175c, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x7f0f70` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x7f0f70` | **INDIRECT** | `(ram, 0xe21760, 4)` | `(ram, 0xe21760, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x7f0f70` | **INDIRECT** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x7f0f70` | **INDIRECT** | `(ram, 0xe21768, 4)` | `(ram, 0xe21768, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x7f0f70` | **INDIRECT** | `(ram, 0xe2176c, 4)` | `(ram, 0xe2176c, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x7f0f70` | **INDIRECT** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x7f0f70` | **COPY** | `(unique, 0x100007ed, 1)` | `(ram, 0xe2175d, 1)` | Direct copy/assignment of a value |
| 336 | `0x7f0f74` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x100007ec, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 337 | `0x7f0f74` | **CBRANCH** | `` | `(ram, 0x7f1a7c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 338 | `0x7f0f78` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xf8, 4)` | Bitwise AND |
| 339 | `0x7f0f80` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x24300, 4), (const, 0x18, 4)` | Unsigned integer less-than (<) |
| 340 | `0x7f0f80` | **CBRANCH** | `` | `(ram, 0x7f1ac8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 341 | `0x7f0f90` | **COPY** | `(ram, 0xe2175c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 342 | `0x7f0fa4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc590, 4), (ram, 0xe21760, 4)` | Integer subtraction |
| 343 | `0x7f0fb0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x13, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than (<) |
| 344 | `0x7f0fb4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 345 | `0x7f0fb4` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| 346 | `0x7f0fb4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x79a00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x7f0fc0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x14, 4), (unique, 0x3b200, 4)` | Integer subtraction |
| 348 | `0x7f0fc8` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x79a00, 4), (const, 0x96, 4)` | Integer multiplication |
| 349 | `0x7f0fc8` | **INT_ADD** | `(unique, 0x51400, 4)` | `(ram, 0xcdc558, 4), (unique, 0x51200, 4)` | Integer addition |
| 350 | `0x7f0fe0` | **COPY** | `(ram, 0xe2175d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 351 | `0x7f0fec` | **MULTIEQUAL** | `(ram, 0x98ef60, 4)` | `(ram, 0x98ef60, 4), (ram, 0x98ef60, 4), (ram, 0x98ef60, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x7f0fec` | **MULTIEQUAL** | `(ram, 0xe217b0, 4)` | `(ram, 0xe217b0, 4), (ram, 0xe217b0, 4), (ram, 0xe217b0, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x7f0fec` | **MULTIEQUAL** | `(ram, 0xe217b4, 1)` | `(ram, 0xe217b4, 1), (ram, 0xe217b4, 1), (ram, 0xe217b4, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x7f0fec` | **MULTIEQUAL** | `(ram, 0xe217b8, 4)` | `(ram, 0xe217b8, 4), (ram, 0xe217b8, 4), (ram, 0xe217b8, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x7f0fec` | **MULTIEQUAL** | `(ram, 0x98ebb4, 4)` | `(ram, 0x98ebb4, 4), (ram, 0x98ebb4, 4), (ram, 0x98ebb4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x7f0fec` | **MULTIEQUAL** | `(ram, 0x98ebb8, 4)` | `(ram, 0x98ebb8, 4), (ram, 0x98ebb8, 4), (ram, 0x98ebb8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x7f0fec` | **MULTIEQUAL** | `(ram, 0x98ebbc, 4)` | `(ram, 0x98ebbc, 4), (ram, 0x98ebbc, 4), (ram, 0x98ebbc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x7f0fec` | **MULTIEQUAL** | `(ram, 0x98ebc0, 4)` | `(ram, 0x98ebc0, 4), (ram, 0x98ebc0, 4), (ram, 0x98ebc0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x7f0fec` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x7f0fec` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x7f0fec` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x7f0fec` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x7f0fec` | **MULTIEQUAL** | `(ram, 0xcbbc1c, 1)` | `(ram, 0xcbbc1c, 1), (ram, 0xcbbc1c, 1), (ram, 0xcbbc1c, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x7f0fec` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x7f0fec` | **MULTIEQUAL** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (ram, 0xcd7668, 2), (ram, 0xcd7668, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x7f0fec` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x7f0fec` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x7f0fec` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x7f0fec` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x7f0fec` | **MULTIEQUAL** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (ram, 0xdfe388, 1), (ram, 0xdfe388, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x7f0fec` | **MULTIEQUAL** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x7f0fec` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x7f0fec` | **MULTIEQUAL** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (ram, 0xe216f4, 2), (ram, 0xe216f4, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x7f0fec` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x7f0fec` | **MULTIEQUAL** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (ram, 0xe216f8, 4), (ram, 0xe216f8, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x7f0fec` | **MULTIEQUAL** | `(ram, 0xe216fc, 4)` | `(unique, 0x10000926, 4), (unique, 0x10000926, 4), (ram, 0xe216fc, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x7f0fec` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x7f0fec` | **MULTIEQUAL** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (ram, 0xe21704, 4), (ram, 0xe21704, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x7f0fec` | **MULTIEQUAL** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (ram, 0xe21708, 4), (ram, 0xe21708, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x7f0fec` | **MULTIEQUAL** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (ram, 0xe2170c, 4), (ram, 0xe2170c, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x7f0fec` | **MULTIEQUAL** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (ram, 0xe21710, 4), (ram, 0xe21710, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x7f0fec` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x7f0fec` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x7f0fec` | **MULTIEQUAL** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (ram, 0xe21724, 4), (ram, 0xe21724, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x7f0fec` | **MULTIEQUAL** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x7f0fec` | **MULTIEQUAL** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x7f0fec` | **MULTIEQUAL** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x7f0fec` | **MULTIEQUAL** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (ram, 0xe21734, 4), (ram, 0xe21734, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x7f0fec` | **MULTIEQUAL** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (ram, 0xe21738, 4), (ram, 0xe21738, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x7f0fec` | **MULTIEQUAL** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (ram, 0xe2173c, 4), (ram, 0xe2173c, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x7f0fec` | **MULTIEQUAL** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (ram, 0xe21740, 4), (ram, 0xe21740, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x7f0fec` | **MULTIEQUAL** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (ram, 0xe21744, 4), (ram, 0xe21744, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x7f0fec` | **MULTIEQUAL** | `(ram, 0xe21748, 4)` | `(ram, 0xe21748, 4), (ram, 0xe21748, 4), (ram, 0xe21748, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x7f0fec` | **MULTIEQUAL** | `(ram, 0xe2174c, 4)` | `(ram, 0xe2174c, 4), (ram, 0xe2174c, 4), (ram, 0xe2174c, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x7f0fec` | **MULTIEQUAL** | `(ram, 0xe21754, 4)` | `(ram, 0xe21754, 4), (ram, 0xe21754, 4), (ram, 0xe21754, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x7f0fec` | **MULTIEQUAL** | `(ram, 0xe21758, 4)` | `(ram, 0xe21758, 4), (ram, 0xe21758, 4), (ram, 0xe21758, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x7f0fec` | **MULTIEQUAL** | `(ram, 0xe21760, 4)` | `(ram, 0xe21760, 4), (ram, 0xe21760, 4), (ram, 0xe21760, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x7f0fec` | **MULTIEQUAL** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (ram, 0xe21764, 4), (ram, 0xe21764, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x7f0fec` | **MULTIEQUAL** | `(ram, 0xe21768, 4)` | `(ram, 0xe21768, 4), (ram, 0xe21768, 4), (ram, 0xe21768, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x7f0fec` | **MULTIEQUAL** | `(ram, 0xe2176c, 4)` | `(ram, 0xe2176c, 4), (ram, 0xe2176c, 4), (ram, 0xe2176c, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x7f0fec` | **MULTIEQUAL** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (ram, 0xe217ac, 4), (ram, 0xe217ac, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x7f0ffc` | **COPY** | `(ram, 0xe2175d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 403 | `0x7f1000` | **COPY** | `(ram, 0xe2175c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 404 | `0x7f101c` | **INT_NOTEQUAL** | `(unique, 0x1000060f, 1)` | `(unique, 0x100006ba, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 405 | `0x7f101c` | **CBRANCH** | `` | `(ram, 0x7f1074, 1), (unique, 0x1000060f, 1)` | Conditional branch based on boolean condition |
| 406 | `0x7f101c` | **MULTIEQUAL** | `(unique, 0x10000610, 4)` | `(ram, 0x98ef60, 4), (ram, 0x98ef60, 4), (ram, 0x98ef60, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x7f101c` | **MULTIEQUAL** | `(unique, 0x10000614, 4)` | `(ram, 0xe217b0, 4), (ram, 0xe217b0, 4), (ram, 0xe217b0, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x7f101c` | **MULTIEQUAL** | `(unique, 0x10000618, 1)` | `(ram, 0xe217b4, 1), (ram, 0xe217b4, 1), (ram, 0xe217b4, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x7f101c` | **MULTIEQUAL** | `(unique, 0x10000619, 4)` | `(ram, 0xe217b8, 4), (ram, 0xe217b8, 4), (ram, 0xe217b8, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x7f101c` | **MULTIEQUAL** | `(unique, 0x1000061d, 4)` | `(ram, 0x98ebb4, 4), (ram, 0x98ebb4, 4), (ram, 0x98ebb4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x7f101c` | **MULTIEQUAL** | `(unique, 0x10000621, 4)` | `(ram, 0x98ebb8, 4), (ram, 0x98ebb8, 4), (ram, 0x98ebb8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x7f101c` | **MULTIEQUAL** | `(unique, 0x10000625, 4)` | `(ram, 0x98ebbc, 4), (ram, 0x98ebbc, 4), (ram, 0x98ebbc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x7f101c` | **MULTIEQUAL** | `(unique, 0x10000629, 4)` | `(ram, 0x98ebc0, 4), (ram, 0x98ebc0, 4), (ram, 0x98ebc0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x7f101c` | **MULTIEQUAL** | `(unique, 0x1000062d, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x7f101c` | **MULTIEQUAL** | `(unique, 0x1000062e, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x7f101c` | **MULTIEQUAL** | `(unique, 0x10000636, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x7f101c` | **MULTIEQUAL** | `(unique, 0x10000637, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x7f101c` | **MULTIEQUAL** | `(unique, 0x10000638, 1)` | `(ram, 0xcbbc1c, 1), (ram, 0xcbbc1c, 1), (ram, 0xcbbc1c, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x7f101c` | **MULTIEQUAL** | `(unique, 0x10000639, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x7f101c` | **MULTIEQUAL** | `(unique, 0x1000063d, 2)` | `(ram, 0xcd7668, 2), (ram, 0xcd7668, 2), (ram, 0xcd7668, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x7f101c` | **MULTIEQUAL** | `(unique, 0x1000063f, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x7f101c` | **MULTIEQUAL** | `(unique, 0x10000643, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x7f101c` | **MULTIEQUAL** | `(unique, 0x10000647, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x7f101c` | **MULTIEQUAL** | `(unique, 0x1000064b, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x7f101c` | **MULTIEQUAL** | `(unique, 0x1000064f, 1)` | `(ram, 0xdfe388, 1), (ram, 0xdfe388, 1), (ram, 0xdfe388, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x7f101c` | **MULTIEQUAL** | `(unique, 0x10000650, 2)` | `(ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x7f101c` | **MULTIEQUAL** | `(unique, 0x10000652, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x7f101c` | **MULTIEQUAL** | `(unique, 0x10000654, 2)` | `(ram, 0xe216f4, 2), (ram, 0xe216f4, 2), (ram, 0xe216f4, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x7f101c` | **MULTIEQUAL** | `(unique, 0x10000656, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x7f101c` | **MULTIEQUAL** | `(unique, 0x10000658, 4)` | `(ram, 0xe216f8, 4), (ram, 0xe216f8, 4), (ram, 0xe216f8, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x7f101c` | **MULTIEQUAL** | `(unique, 0x1000065c, 4)` | `(ram, 0xe216fc, 4), (ram, 0xe216fc, 4), (ram, 0xe216fc, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x7f101c` | **MULTIEQUAL** | `(unique, 0x10000660, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x7f101c` | **MULTIEQUAL** | `(unique, 0x10000664, 4)` | `(ram, 0xe21704, 4), (ram, 0xe21704, 4), (ram, 0xe21704, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x7f101c` | **MULTIEQUAL** | `(unique, 0x10000668, 4)` | `(ram, 0xe21708, 4), (ram, 0xe21708, 4), (ram, 0xe21708, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x7f101c` | **MULTIEQUAL** | `(unique, 0x1000066c, 4)` | `(ram, 0xe2170c, 4), (ram, 0xe2170c, 4), (ram, 0xe2170c, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x7f101c` | **MULTIEQUAL** | `(unique, 0x10000670, 4)` | `(ram, 0xe21710, 4), (ram, 0xe21710, 4), (ram, 0xe21710, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x7f101c` | **MULTIEQUAL** | `(unique, 0x10000674, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x7f101c` | **MULTIEQUAL** | `(unique, 0x10000678, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x7f101c` | **MULTIEQUAL** | `(unique, 0x1000067c, 4)` | `(ram, 0xe21724, 4), (ram, 0xe21724, 4), (ram, 0xe21724, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x7f101c` | **MULTIEQUAL** | `(unique, 0x10000680, 4)` | `(ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x7f101c` | **MULTIEQUAL** | `(unique, 0x10000684, 4)` | `(ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x7f101c` | **MULTIEQUAL** | `(unique, 0x10000688, 4)` | `(ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x7f101c` | **MULTIEQUAL** | `(unique, 0x1000068c, 4)` | `(ram, 0xe21734, 4), (ram, 0xe21734, 4), (ram, 0xe21734, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x7f101c` | **MULTIEQUAL** | `(unique, 0x10000690, 4)` | `(ram, 0xe21738, 4), (ram, 0xe21738, 4), (ram, 0xe21738, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x7f101c` | **MULTIEQUAL** | `(unique, 0x10000694, 4)` | `(ram, 0xe2173c, 4), (ram, 0xe2173c, 4), (ram, 0xe2173c, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x7f101c` | **MULTIEQUAL** | `(unique, 0x10000698, 4)` | `(ram, 0xe21740, 4), (ram, 0xe21740, 4), (ram, 0xe21740, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x7f101c` | **MULTIEQUAL** | `(unique, 0x1000069c, 4)` | `(ram, 0xe21744, 4), (ram, 0xe21744, 4), (ram, 0xe21744, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x7f101c` | **MULTIEQUAL** | `(unique, 0x100006a0, 4)` | `(ram, 0xe21748, 4), (ram, 0xe21748, 4), (ram, 0xe21748, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x7f101c` | **MULTIEQUAL** | `(unique, 0x100006a4, 4)` | `(ram, 0xe2174c, 4), (ram, 0xe2174c, 4), (ram, 0xe2174c, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x7f101c` | **MULTIEQUAL** | `(unique, 0x100006a8, 4)` | `(ram, 0xe21754, 4), (ram, 0xe21754, 4), (ram, 0xe21754, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x7f101c` | **MULTIEQUAL** | `(unique, 0x100006ac, 4)` | `(ram, 0xe21758, 4), (ram, 0xe21758, 4), (ram, 0xe21758, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x7f101c` | **MULTIEQUAL** | `(unique, 0x100006b0, 1)` | `(ram, 0xe2175c, 1), (ram, 0xe2175c, 1), (ram, 0xe2175c, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x7f101c` | **MULTIEQUAL** | `(unique, 0x100006b1, 1)` | `(ram, 0xe2175d, 1), (ram, 0xe2175d, 1), (unique, 0x74700, 1), (unique...` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x7f101c` | **MULTIEQUAL** | `(unique, 0x100006b2, 4)` | `(ram, 0xe21760, 4), (ram, 0xe21760, 4), (ram, 0xe21760, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x7f101c` | **MULTIEQUAL** | `(unique, 0x100006b6, 4)` | `(unique, 0x3b200, 4), (ram, 0xe21764, 4), (ram, 0xe21764, 4), (ram, 0...` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x7f101c` | **MULTIEQUAL** | `(unique, 0x100006ba, 4)` | `(unique, 0x51400, 4), (ram, 0xe21768, 4), (ram, 0xe21768, 4), (ram, 0...` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x7f101c` | **MULTIEQUAL** | `(unique, 0x100006be, 4)` | `(ram, 0xe2176c, 4), (ram, 0xe2176c, 4), (ram, 0xe2176c, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x7f101c` | **MULTIEQUAL** | `(unique, 0x100006c2, 4)` | `(ram, 0xe217ac, 4), (ram, 0xe217ac, 4), (ram, 0xe217ac, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x7f1024` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x100006ba, 4), (unique, 0x10000643, 4)` | Unsigned integer less-than (<) |
| 460 | `0x7f1024` | **CBRANCH** | `` | `(ram, 0x7f1074, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 461 | `0x7f1034` | **CALL** | `` | `(ram, 0x320040, 8), (unique, 0x100004c7, 8), (const, 0x8d, 4)` | Direct function call |
| 462 | `0x7f1034` | **INDIRECT** | `(ram, 0x98ef60, 4)` | `(unique, 0x10000610, 4), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x7f1034` | **INDIRECT** | `(ram, 0xe217b0, 4)` | `(unique, 0x10000614, 4), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x7f1034` | **INDIRECT** | `(ram, 0xe217b4, 1)` | `(unique, 0x10000618, 1), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x7f1034` | **INDIRECT** | `(ram, 0xe217b8, 4)` | `(unique, 0x10000619, 4), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x7f1034` | **INDIRECT** | `(ram, 0x98ebb4, 4)` | `(unique, 0x1000061d, 4), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x7f1034` | **INDIRECT** | `(ram, 0x98ebb8, 4)` | `(unique, 0x10000621, 4), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x7f1034` | **INDIRECT** | `(ram, 0x98ebbc, 4)` | `(unique, 0x10000625, 4), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x7f1034` | **INDIRECT** | `(ram, 0x98ebc0, 4)` | `(unique, 0x10000629, 4), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x7f1034` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(unique, 0x1000062d, 1), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x7f1034` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(unique, 0x1000062e, 8), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x7f1034` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(unique, 0x10000636, 1), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x7f1034` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(unique, 0x10000637, 1), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x7f1034` | **INDIRECT** | `(ram, 0xcbbc1c, 1)` | `(unique, 0x10000638, 1), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x7f1034` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(unique, 0x10000639, 4), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x7f1034` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(unique, 0x1000063d, 2), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x7f1034` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(unique, 0x1000063f, 4), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x7f1034` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000643, 4), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x7f1034` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000647, 4), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x7f1034` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(unique, 0x1000064b, 4), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x7f1034` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(unique, 0x1000064f, 1), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x7f1034` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(unique, 0x10000650, 2), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x7f1034` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(unique, 0x10000652, 2), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x7f1034` | **INDIRECT** | `(ram, 0xe216f4, 2)` | `(unique, 0x10000654, 2), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x7f1034` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(unique, 0x10000656, 2), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x7f1034` | **INDIRECT** | `(ram, 0xe216f8, 4)` | `(unique, 0x10000658, 4), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x7f1034` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(unique, 0x1000065c, 4), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x7f1034` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(unique, 0x10000660, 4), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x7f1034` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(unique, 0x10000664, 4), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x7f1034` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(unique, 0x10000668, 4), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x7f1034` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(unique, 0x1000066c, 4), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x7f1034` | **INDIRECT** | `(ram, 0xe21710, 4)` | `(unique, 0x10000670, 4), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x7f1034` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(unique, 0x10000674, 4), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x7f1034` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(unique, 0x10000678, 4), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x7f1034` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(unique, 0x1000067c, 4), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x7f1034` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(unique, 0x10000680, 4), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x7f1034` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(unique, 0x10000684, 4), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x7f1034` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(unique, 0x10000688, 4), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x7f1034` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(unique, 0x1000068c, 4), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x7f1034` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(unique, 0x10000690, 4), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x7f1034` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(unique, 0x10000694, 4), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x7f1034` | **INDIRECT** | `(ram, 0xe21740, 4)` | `(unique, 0x10000698, 4), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x7f1034` | **INDIRECT** | `(ram, 0xe21744, 4)` | `(unique, 0x1000069c, 4), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x7f1034` | **INDIRECT** | `(ram, 0xe21748, 4)` | `(unique, 0x100006a0, 4), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x7f1034` | **INDIRECT** | `(ram, 0xe2174c, 4)` | `(unique, 0x100006a4, 4), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x7f1034` | **INDIRECT** | `(ram, 0xe21754, 4)` | `(unique, 0x100006a8, 4), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x7f1034` | **INDIRECT** | `(ram, 0xe21758, 4)` | `(unique, 0x100006ac, 4), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x7f1034` | **INDIRECT** | `(ram, 0xe2175c, 1)` | `(unique, 0x100006b0, 1), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x7f1034` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(unique, 0x100006b1, 1), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x7f1034` | **INDIRECT** | `(ram, 0xe21760, 4)` | `(unique, 0x100006b2, 4), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x7f1034` | **INDIRECT** | `(ram, 0xe21764, 4)` | `(unique, 0x100006b6, 4), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x7f1034` | **INDIRECT** | `(ram, 0xe21768, 4)` | `(unique, 0x100006ba, 4), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x7f1034` | **INDIRECT** | `(ram, 0xe2176c, 4)` | `(unique, 0x100006be, 4), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x7f1034` | **INDIRECT** | `(ram, 0xe217ac, 4)` | `(unique, 0x100006c2, 4), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x7f1034` | **PTRSUB** | `(unique, 0x100004c7, 8)` | `(const, 0x0, 8), (const, 0xe21658, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x7f103c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 517 | `0x7f103c` | **INDIRECT** | `(ram, 0x98ef60, 4)` | `(ram, 0x98ef60, 4), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x7f103c` | **INDIRECT** | `(ram, 0xe217b0, 4)` | `(ram, 0xe217b0, 4), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x7f103c` | **INDIRECT** | `(ram, 0xe217b4, 1)` | `(ram, 0xe217b4, 1), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x7f103c` | **INDIRECT** | `(ram, 0xe217b8, 4)` | `(ram, 0xe217b8, 4), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x7f103c` | **INDIRECT** | `(ram, 0x98ebb4, 4)` | `(ram, 0x98ebb4, 4), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x7f103c` | **INDIRECT** | `(ram, 0x98ebb8, 4)` | `(ram, 0x98ebb8, 4), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x7f103c` | **INDIRECT** | `(ram, 0x98ebbc, 4)` | `(ram, 0x98ebbc, 4), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x7f103c` | **INDIRECT** | `(ram, 0x98ebc0, 4)` | `(ram, 0x98ebc0, 4), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x7f103c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x7f103c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x7f103c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x7f103c` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x7f103c` | **INDIRECT** | `(ram, 0xcbbc1c, 1)` | `(ram, 0xcbbc1c, 1), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x7f103c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x7f103c` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x7f103c` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x7f103c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x7f103c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x7f103c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x7f103c` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x7f103c` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x7f103c` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x7f103c` | **INDIRECT** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x7f103c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x7f103c` | **INDIRECT** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x7f103c` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x7f103c` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x7f103c` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x7f103c` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x7f103c` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x7f103c` | **INDIRECT** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x7f103c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x7f103c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x7f103c` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x7f103c` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x7f103c` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x7f103c` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x7f103c` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x7f103c` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x7f103c` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x7f103c` | **INDIRECT** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x7f103c` | **INDIRECT** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x7f103c` | **INDIRECT** | `(ram, 0xe21748, 4)` | `(ram, 0xe21748, 4), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x7f103c` | **INDIRECT** | `(ram, 0xe2174c, 4)` | `(ram, 0xe2174c, 4), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x7f103c` | **INDIRECT** | `(ram, 0xe21754, 4)` | `(ram, 0xe21754, 4), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x7f103c` | **INDIRECT** | `(ram, 0xe21758, 4)` | `(ram, 0xe21758, 4), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x7f103c` | **INDIRECT** | `(ram, 0xe2175c, 1)` | `(ram, 0xe2175c, 1), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x7f103c` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x7f103c` | **INDIRECT** | `(ram, 0xe21760, 4)` | `(ram, 0xe21760, 4), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x7f103c` | **INDIRECT** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x7f103c` | **INDIRECT** | `(ram, 0xe21768, 4)` | `(ram, 0xe21768, 4), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x7f103c` | **INDIRECT** | `(ram, 0xe2176c, 4)` | `(ram, 0xe2176c, 4), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x7f103c` | **INDIRECT** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x7f1054` | **INT_MULT** | `(unique, 0x10000320, 2)` | `(unique, 0x10000331, 2), (const, 0x28, 2)` | Integer multiplication |
| 571 | `0x7f1058` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(ram, 0xe21764, 4), (const, 0x1, 4)` | Left bit shift |
| 572 | `0x7f105c` | **INT_ADD** | `(register, 0x4008, 2)` | `(unique, 0x10000320, 2), (const, 0x64, 2)` | Integer addition |
| 573 | `0x7f1060` | **INT_ADD** | `(register, 0x4010, 1)` | `(unique, 0x10000324, 1), (const, 0x50, 1)` | Integer addition |
| 574 | `0x7f1064` | **CALL** | `` | `(ram, 0x31e6b0, 8), (register, 0x4000, 8), (register, 0x4008, 2), (re...` | Direct function call |
| 575 | `0x7f1064` | **SUBPIECE** | `(unique, 0x10000324, 1)` | `(unique, 0x4fd00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 576 | `0x7f1064` | **SUBPIECE** | `(unique, 0x10000331, 2)` | `(ram, 0xe21764, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 577 | `0x7f1064` | **INDIRECT** | `(ram, 0x98ef60, 4)` | `(ram, 0x98ef60, 4), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x7f1064` | **INDIRECT** | `(ram, 0xe217b0, 4)` | `(ram, 0xe217b0, 4), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x7f1064` | **INDIRECT** | `(ram, 0xe217b4, 1)` | `(ram, 0xe217b4, 1), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x7f1064` | **INDIRECT** | `(ram, 0xe217b8, 4)` | `(ram, 0xe217b8, 4), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x7f1064` | **INDIRECT** | `(ram, 0x98ebb4, 4)` | `(ram, 0x98ebb4, 4), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x7f1064` | **INDIRECT** | `(ram, 0x98ebb8, 4)` | `(ram, 0x98ebb8, 4), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x7f1064` | **INDIRECT** | `(ram, 0x98ebbc, 4)` | `(ram, 0x98ebbc, 4), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x7f1064` | **INDIRECT** | `(ram, 0x98ebc0, 4)` | `(ram, 0x98ebc0, 4), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x7f1064` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x7f1064` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x7f1064` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x7f1064` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x7f1064` | **INDIRECT** | `(ram, 0xcbbc1c, 1)` | `(ram, 0xcbbc1c, 1), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x7f1064` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x7f1064` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x7f1064` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x7f1064` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x7f1064` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x7f1064` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x7f1064` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x7f1064` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x7f1064` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x7f1064` | **INDIRECT** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x7f1064` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x7f1064` | **INDIRECT** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x7f1064` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x7f1064` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x7f1064` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x7f1064` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x7f1064` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x7f1064` | **INDIRECT** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x7f1064` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x7f1064` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x7f1064` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x7f1064` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x7f1064` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x7f1064` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x7f1064` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x7f1064` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x7f1064` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x7f1064` | **INDIRECT** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x7f1064` | **INDIRECT** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x7f1064` | **INDIRECT** | `(ram, 0xe21748, 4)` | `(ram, 0xe21748, 4), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x7f1064` | **INDIRECT** | `(ram, 0xe2174c, 4)` | `(ram, 0xe2174c, 4), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x7f1064` | **INDIRECT** | `(ram, 0xe21754, 4)` | `(ram, 0xe21754, 4), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x7f1064` | **INDIRECT** | `(ram, 0xe21758, 4)` | `(ram, 0xe21758, 4), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x7f1064` | **INDIRECT** | `(ram, 0xe2175c, 1)` | `(ram, 0xe2175c, 1), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x7f1064` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x7f1064` | **INDIRECT** | `(ram, 0xe21760, 4)` | `(ram, 0xe21760, 4), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x7f1064` | **INDIRECT** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x7f1064` | **INDIRECT** | `(ram, 0xe21768, 4)` | `(ram, 0xe21768, 4), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x7f1064` | **INDIRECT** | `(ram, 0xe2176c, 4)` | `(ram, 0xe2176c, 4), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x7f1064` | **INDIRECT** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (const, 0xcc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x7f1070` | **COPY** | `(ram, 0xe21768, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 631 | `0x7f1074` | **MULTIEQUAL** | `(ram, 0x98ef60, 4)` | `(unique, 0x10000610, 4), (ram, 0x98ef60, 4), (unique, 0x10000610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x7f1074` | **MULTIEQUAL** | `(ram, 0xe217b0, 4)` | `(unique, 0x10000614, 4), (ram, 0xe217b0, 4), (unique, 0x10000614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x7f1074` | **MULTIEQUAL** | `(ram, 0xe217b4, 1)` | `(unique, 0x10000618, 1), (ram, 0xe217b4, 1), (unique, 0x10000618, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x7f1074` | **MULTIEQUAL** | `(ram, 0xe217b8, 4)` | `(unique, 0x10000619, 4), (ram, 0xe217b8, 4), (unique, 0x10000619, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x7f1074` | **MULTIEQUAL** | `(ram, 0x98ebb4, 4)` | `(unique, 0x1000061d, 4), (ram, 0x98ebb4, 4), (unique, 0x1000061d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x7f1074` | **MULTIEQUAL** | `(ram, 0x98ebb8, 4)` | `(unique, 0x10000621, 4), (ram, 0x98ebb8, 4), (unique, 0x10000621, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x7f1074` | **MULTIEQUAL** | `(ram, 0x98ebbc, 4)` | `(unique, 0x10000625, 4), (ram, 0x98ebbc, 4), (unique, 0x10000625, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x7f1074` | **MULTIEQUAL** | `(ram, 0x98ebc0, 4)` | `(unique, 0x10000629, 4), (ram, 0x98ebc0, 4), (unique, 0x10000629, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x7f1074` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(unique, 0x1000062d, 1), (ram, 0xca8925, 1), (unique, 0x1000062d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x7f1074` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(unique, 0x1000062e, 8), (ram, 0xcba8e8, 8), (unique, 0x1000062e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x7f1074` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(unique, 0x10000636, 1), (ram, 0xcbbc1a, 1), (unique, 0x10000636, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x7f1074` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(unique, 0x10000637, 1), (ram, 0xcbbc1b, 1), (unique, 0x10000637, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x7f1074` | **MULTIEQUAL** | `(ram, 0xcbbc1c, 1)` | `(unique, 0x10000638, 1), (ram, 0xcbbc1c, 1), (unique, 0x10000638, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x7f1074` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(unique, 0x10000639, 4), (ram, 0xcc2418, 4), (unique, 0x10000639, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x7f1074` | **MULTIEQUAL** | `(ram, 0xcd7668, 2)` | `(unique, 0x1000063d, 2), (ram, 0xcd7668, 2), (unique, 0x1000063d, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x7f1074` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(unique, 0x1000063f, 4), (ram, 0xcdc2d0, 4), (unique, 0x1000063f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x7f1074` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000643, 4), (ram, 0xcdc558, 4), (unique, 0x10000643, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x7f1074` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000647, 4), (ram, 0xcdc580, 4), (unique, 0x10000647, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x7f1074` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(unique, 0x1000064b, 4), (ram, 0xcdc590, 4), (unique, 0x1000064b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x7f1074` | **MULTIEQUAL** | `(ram, 0xdfe388, 1)` | `(unique, 0x1000064f, 1), (ram, 0xdfe388, 1), (unique, 0x1000064f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x7f1074` | **MULTIEQUAL** | `(ram, 0xe216f0, 2)` | `(unique, 0x10000650, 2), (ram, 0xe216f0, 2), (unique, 0x10000650, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x7f1074` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(unique, 0x10000652, 2), (ram, 0xe216f2, 2), (unique, 0x10000652, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x7f1074` | **MULTIEQUAL** | `(ram, 0xe216f4, 2)` | `(unique, 0x10000654, 2), (ram, 0xe216f4, 2), (unique, 0x10000654, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x7f1074` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(unique, 0x10000656, 2), (ram, 0xe216f6, 2), (unique, 0x10000656, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x7f1074` | **MULTIEQUAL** | `(ram, 0xe216f8, 4)` | `(unique, 0x10000658, 4), (ram, 0xe216f8, 4), (unique, 0x10000658, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x7f1074` | **MULTIEQUAL** | `(ram, 0xe216fc, 4)` | `(unique, 0x1000065c, 4), (ram, 0xe216fc, 4), (unique, 0x1000065c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x7f1074` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(unique, 0x10000674, 4), (ram, 0xe21714, 4), (unique, 0x10000674, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x7f1074` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(unique, 0x10000678, 4), (ram, 0xe21720, 4), (unique, 0x10000678, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x7f1074` | **MULTIEQUAL** | `(ram, 0xe21724, 4)` | `(unique, 0x1000067c, 4), (ram, 0xe21724, 4), (unique, 0x1000067c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x7f1074` | **MULTIEQUAL** | `(ram, 0xe21728, 4)` | `(unique, 0x10000680, 4), (ram, 0xe21728, 4), (unique, 0x10000680, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x7f1074` | **MULTIEQUAL** | `(ram, 0xe2172c, 4)` | `(unique, 0x10000684, 4), (ram, 0xe2172c, 4), (unique, 0x10000684, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x7f1074` | **MULTIEQUAL** | `(ram, 0xe21730, 4)` | `(unique, 0x10000688, 4), (ram, 0xe21730, 4), (unique, 0x10000688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x7f1074` | **MULTIEQUAL** | `(ram, 0xe21734, 4)` | `(unique, 0x1000068c, 4), (ram, 0xe21734, 4), (unique, 0x1000068c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x7f1074` | **MULTIEQUAL** | `(ram, 0xe21738, 4)` | `(unique, 0x10000690, 4), (ram, 0xe21738, 4), (unique, 0x10000690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x7f1074` | **MULTIEQUAL** | `(ram, 0xe2173c, 4)` | `(unique, 0x10000694, 4), (ram, 0xe2173c, 4), (unique, 0x10000694, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x7f1074` | **MULTIEQUAL** | `(ram, 0xe21748, 4)` | `(unique, 0x100006a0, 4), (ram, 0xe21748, 4), (unique, 0x100006a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x7f1074` | **MULTIEQUAL** | `(ram, 0xe2174c, 4)` | `(unique, 0x100006a4, 4), (ram, 0xe2174c, 4), (unique, 0x100006a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x7f1074` | **MULTIEQUAL** | `(ram, 0xe21754, 4)` | `(unique, 0x100006a8, 4), (ram, 0xe21754, 4), (unique, 0x100006a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x7f1074` | **MULTIEQUAL** | `(ram, 0xe21758, 4)` | `(unique, 0x100006ac, 4), (ram, 0xe21758, 4), (unique, 0x100006ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x7f1074` | **MULTIEQUAL** | `(ram, 0xe2175c, 1)` | `(unique, 0x100006b0, 1), (ram, 0xe2175c, 1), (unique, 0x100006b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x7f1074` | **MULTIEQUAL** | `(ram, 0xe2175d, 1)` | `(unique, 0x100006b1, 1), (ram, 0xe2175d, 1), (unique, 0x100006b1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x7f1074` | **MULTIEQUAL** | `(ram, 0xe21760, 4)` | `(unique, 0x100006b2, 4), (ram, 0xe21760, 4), (unique, 0x100006b2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x7f1074` | **MULTIEQUAL** | `(ram, 0xe21764, 4)` | `(unique, 0x100006b6, 4), (ram, 0xe21764, 4), (unique, 0x100006b6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x7f1074` | **MULTIEQUAL** | `(ram, 0xe21768, 4)` | `(unique, 0x100006ba, 4), (ram, 0xe21768, 4), (unique, 0x100006ba, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x7f1074` | **MULTIEQUAL** | `(ram, 0xe2176c, 4)` | `(unique, 0x100006be, 4), (ram, 0xe2176c, 4), (unique, 0x100006be, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x7f1074` | **MULTIEQUAL** | `(ram, 0xe217ac, 4)` | `(unique, 0x100006c2, 4), (ram, 0xe217ac, 4), (unique, 0x100006c2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x7f108c` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 678 | `0x7f108c` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 679 | `0x7f1098` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 680 | `0x7f109c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (ram, 0xe216fc, 4)` | Floating-point subtraction |
| 681 | `0x7f10a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xe216f2, 2), (const, 0x8, 2)` | Integer inequality comparison (!=) |
| 682 | `0x7f10a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xe216f2, 2), (const, 0x10, 2)` | Integer inequality comparison (!=) |
| 683 | `0x7f10b4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x10000948, 2)` | Zero-extend integer to a larger bit-width |
| 684 | `0x7f10b4` | **CAST** | `(unique, 0x10000948, 2)` | `(ram, 0xe216f0, 2)` | Type cast without changing bit representation |
| 685 | `0x7f10bc` | **CBRANCH** | `` | `(ram, 0x7f10c0, 1), (unique, 0x100003b2, 1)` | Conditional branch based on boolean condition |
| 686 | `0x7f10bc` | **BOOL_AND** | `(unique, 0x100003b2, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 687 | `0x7f10bc` | **COPY** | `(unique, 0x10000822, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 688 | `0x7f10bc` | **COPY** | `(unique, 0x100008be, 4)` | `(ram, 0xe216fc, 4)` | Direct copy/assignment of a value |
| 689 | `0x7f10c0` | **COPY** | `(unique, 0x10000826, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 690 | `0x7f10c0` | **COPY** | `(unique, 0x100008c2, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 691 | `0x7f10c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xe216f0, 2), (const, 0x8, 2)` | Integer inequality comparison (!=) |
| 692 | `0x7f10c4` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x10000822, 4), (unique, 0x10000826, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x7f10c4` | **MULTIEQUAL** | `(unique, 0x10000349, 4)` | `(unique, 0x100008be, 4), (unique, 0x100008c2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x7f10c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xe216f0, 2), (const, 0x10, 2)` | Integer inequality comparison (!=) |
| 695 | `0x7f10cc` | **CBRANCH** | `` | `(ram, 0x7f10d0, 1), (unique, 0x100003b6, 1)` | Conditional branch based on boolean condition |
| 696 | `0x7f10cc` | **BOOL_AND** | `(unique, 0x100003b6, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 697 | `0x7f10cc` | **COPY** | `(unique, 0x1000081a, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 698 | `0x7f10cc` | **COPY** | `(unique, 0x1000081e, 4)` | `(unique, 0x10000349, 4)` | Direct copy/assignment of a value |
| 699 | `0x7f10d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xe216f0, 2), (const, 0x10, 2)` | Integer equality comparison (==) |
| 700 | `0x7f10d0` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x1000081a, 4), (unique, 0x1000081e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x7f10d8` | **CBRANCH** | `` | `(ram, 0x7f10e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 702 | `0x7f10dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xe216f0, 2), (const, 0x8, 2)` | Integer equality comparison (==) |
| 703 | `0x7f10e0` | **CBRANCH** | `` | `(ram, 0x7f10e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 704 | `0x7f10e4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (unique, 0x10000349, 4)` | Floating-point addition |
| 705 | `0x7f10e8` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000349, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x7f1120` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(ram, 0xcdc558, 4), (const, 0xd, 4)` | Unsigned (logical) right bit shift |
| 707 | `0x7f1120` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3, 4)` | Bitwise AND |
| 708 | `0x7f1128` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 709 | `0x7f1128` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 710 | `0x7f112c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 711 | `0x7f112c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x176400, 4), (const, 0x3f333333, 4)` | Floating-point addition |
| 712 | `0x7f1130` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 713 | `0x7f1134` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(ram, 0xcdc580, 4), (const, 0x3ba3d70a, 4)` | Floating-point multiplication |
| 714 | `0x7f1138` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5080, 4), (ram, 0xe21720, 4)` | Floating-point subtraction |
| 715 | `0x7f113c` | **FLOAT_ABS** | `(register, 0x50e0, 4)` | `(register, 0x50c0, 4)` | Floating-point absolute value |
| 716 | `0x7f1140` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x50e0, 4)` | Floating-point less-than-or-equal |
| 717 | `0x7f1144` | **CBRANCH** | `` | `(ram, 0x7f1158, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 718 | `0x7f1148` | **FLOAT_NEG** | `(register, 0x5080, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 719 | `0x7f1150` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x50c0, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 720 | `0x7f1150` | **CBRANCH** | `` | `(ram, 0x7f1154, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 721 | `0x7f1150` | **COPY** | `(unique, 0x10000832, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 722 | `0x7f1150` | **COPY** | `(unique, 0x10000836, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 723 | `0x7f1154` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(ram, 0xe21720, 4), (register, 0x5080, 4)` | Floating-point addition |
| 724 | `0x7f1154` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x10000832, 4), (unique, 0x10000836, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 725 | `0x7f1158` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 726 | `0x7f1160` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0x13, 4)` | Integer inequality comparison (!=) |
| 727 | `0x7f1160` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x1000094a, 2)` | Zero-extend integer to a larger bit-width |
| 728 | `0x7f1160` | **CAST** | `(unique, 0x1000094a, 2)` | `(ram, 0xe216f2, 2)` | Type cast without changing bit representation |
| 729 | `0x7f1168` | **CBRANCH** | `` | `(ram, 0x7f116c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 730 | `0x7f1168` | **COPY** | `(register, 0x50c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 731 | `0x7f1168` | **COPY** | `(unique, 0x10000842, 4)` | `(ram, 0xe216fc, 4)` | Direct copy/assignment of a value |
| 732 | `0x7f116c` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(unique, 0x10000842, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x7f1170` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point addition |
| 734 | `0x7f1174` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xe216f0, 2), (const, 0x13, 2)` | Integer inequality comparison (!=) |
| 735 | `0x7f1178` | **CBRANCH** | `` | `(ram, 0x7f117c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 736 | `0x7f1178` | **COPY** | `(unique, 0x1000083a, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 737 | `0x7f1178` | **COPY** | `(unique, 0x1000083e, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 738 | `0x7f117c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 739 | `0x7f117c` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(unique, 0x1000083a, 4), (unique, 0x1000083e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 740 | `0x7f1180` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5060, 4), (ram, 0xe21724, 4)` | Floating-point subtraction |
| 741 | `0x7f1184` | **FLOAT_ABS** | `(register, 0x50e0, 4)` | `(register, 0x50c0, 4)` | Floating-point absolute value |
| 742 | `0x7f1188` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x50e0, 4)` | Floating-point less-than-or-equal |
| 743 | `0x7f1190` | **CBRANCH** | `` | `(ram, 0x7f11a4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 744 | `0x7f1194` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 745 | `0x7f119c` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x50c0, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 746 | `0x7f119c` | **CBRANCH** | `` | `(ram, 0x7f11a0, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 747 | `0x7f119c` | **COPY** | `(unique, 0x10000876, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 748 | `0x7f119c` | **COPY** | `(unique, 0x1000087a, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 749 | `0x7f11a0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(ram, 0xe21724, 4), (register, 0x5040, 4)` | Floating-point addition |
| 750 | `0x7f11a0` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000876, 4), (unique, 0x1000087a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x7f11a4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x1000094c, 2)` | Zero-extend integer to a larger bit-width |
| 752 | `0x7f11a4` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x7f11a4` | **CAST** | `(unique, 0x1000094c, 2)` | `(ram, 0xe216f0, 2)` | Type cast without changing bit representation |
| 754 | `0x7f11b0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x1000094e, 2), (const, 0x13, 2)` | Unsigned integer less-than (<) |
| 755 | `0x7f11b0` | **CBRANCH** | `` | `(ram, 0x7f11cc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 756 | `0x7f11b0` | **COPY** | `(unique, 0x1000086a, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 757 | `0x7f11b0` | **CAST** | `(unique, 0x1000094e, 2)` | `(ram, 0xe216f0, 2)` | Type cast without changing bit representation |
| 758 | `0x7f11bc` | **INT_AND** | `(unique, 0x50000, 4)` | `(register, 0x4040, 4), (const, 0x1f, 4)` | Bitwise AND |
| 759 | `0x7f11bc` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 760 | `0x7f11bc` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(const, 0x66c6f, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 761 | `0x7f11c0` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x50400, 4), (const, 0x1, 4)` | Bitwise AND |
| 762 | `0x7f11c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 763 | `0x7f11c8` | **CBRANCH** | `` | `(ram, 0x7f11cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 764 | `0x7f11c8` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 765 | `0x7f11c8` | **COPY** | `(unique, 0x1000086e, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 766 | `0x7f11c8` | **COPY** | `(unique, 0x10000872, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 767 | `0x7f11cc` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x1000086a, 4), (unique, 0x1000086e, 4), (unique, 0x10000872...` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x7f11dc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4048, 4), (const, 0x13, 4)` | Unsigned integer less-than (<) |
| 769 | `0x7f11dc` | **CBRANCH** | `` | `(ram, 0x7f1a68, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 770 | `0x7f11dc` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x10000950, 2)` | Zero-extend integer to a larger bit-width |
| 771 | `0x7f11dc` | **CAST** | `(unique, 0x10000950, 2)` | `(ram, 0xe216f0, 2)` | Type cast without changing bit representation |
| 772 | `0x7f11e8` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4048, 4), (const, 0x1f, 4)` | Bitwise AND |
| 773 | `0x7f11e8` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 774 | `0x7f11e8` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 775 | `0x7f11f0` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x66c6f, 4)` | Bitwise AND |
| 776 | `0x7f11f4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 777 | `0x7f11f4` | **CBRANCH** | `` | `(ram, 0x7f1a68, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 778 | `0x7f11f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x13, 4)` | Integer equality comparison (==) |
| 779 | `0x7f11fc` | **CBRANCH** | `` | `(ram, 0x7f120c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 780 | `0x7f1200` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 781 | `0x7f1200` | **MULTIEQUAL** | `(ram, 0xe21704, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x7f1204` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 783 | `0x7f1208` | **CBRANCH** | `` | `(ram, 0x7f1210, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 784 | `0x7f1208` | **COPY** | `(unique, 0x10000862, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 785 | `0x7f120c` | **MULTIEQUAL** | `(ram, 0xe21704, 4)` | `(register, 0x5040, 4), (ram, 0xe21704, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x7f120c` | **COPY** | `(unique, 0x10000866, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 787 | `0x7f1210` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000862, 4), (unique, 0x10000866, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x7f1210` | **MULTIEQUAL** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (ram, 0xe21704, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x7f1218` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0x13, 4)` | Integer equality comparison (==) |
| 790 | `0x7f1218` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x10000952, 2)` | Zero-extend integer to a larger bit-width |
| 791 | `0x7f1218` | **CAST** | `(unique, 0x10000952, 2)` | `(ram, 0xe216f2, 2)` | Type cast without changing bit representation |
| 792 | `0x7f1220` | **CBRANCH** | `` | `(ram, 0x7f122c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 793 | `0x7f1224` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 794 | `0x7f1228` | **CBRANCH** | `` | `(ram, 0x7f1234, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 795 | `0x7f122c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(ram, 0xe216fc, 4), (register, 0x5040, 4)` | Floating-point addition |
| 796 | `0x7f1234` | **MULTIEQUAL** | `(ram, 0xe21708, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x7f1238` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 798 | `0x7f123c` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 799 | `0x7f123c` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 800 | `0x7f1244` | **CBRANCH** | `` | `(ram, 0x7f1248, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 801 | `0x7f1244` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 802 | `0x7f1244` | **COPY** | `(unique, 0x10000816, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 803 | `0x7f1248` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 804 | `0x7f1248` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x10000816, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x7f124c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (ram, 0xe216fc, 4)` | Floating-point addition |
| 806 | `0x7f1250` | **CBRANCH** | `` | `(ram, 0x7f1254, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 807 | `0x7f1250` | **COPY** | `(unique, 0x1000080e, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 808 | `0x7f1250` | **COPY** | `(unique, 0x10000812, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 809 | `0x7f1254` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x1000080e, 4), (unique, 0x10000812, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x7f125c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4040, 4), (const, 0x12, 4)` | Unsigned integer less-than (<) |
| 811 | `0x7f125c` | **CBRANCH** | `` | `(ram, 0x7f127c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 812 | `0x7f125c` | **COPY** | `(unique, 0x10000856, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 813 | `0x7f1268` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4040, 4), (const, 0x1f, 4)` | Bitwise AND |
| 814 | `0x7f1268` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 815 | `0x7f1268` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 816 | `0x7f1270` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x22845, 4)` | Bitwise AND |
| 817 | `0x7f1274` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 818 | `0x7f1274` | **CBRANCH** | `` | `(ram, 0x7f127c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 819 | `0x7f1274` | **COPY** | `(unique, 0x1000085a, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 820 | `0x7f1278` | **COPY** | `(unique, 0x1000085e, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 821 | `0x7f127c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000856, 4), (unique, 0x1000085a, 4), (unique, 0x1000085e...` | SSA phi-node: merge values from multiple control-flow paths |
| 822 | `0x7f128c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4048, 4), (const, 0x12, 4)` | Unsigned integer less-than (<) |
| 823 | `0x7f128c` | **CBRANCH** | `` | `(ram, 0x7f12b0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 824 | `0x7f1298` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4048, 4), (const, 0x1f, 4)` | Bitwise AND |
| 825 | `0x7f1298` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 826 | `0x7f1298` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 827 | `0x7f12a0` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x22845, 4)` | Bitwise AND |
| 828 | `0x7f12a4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 829 | `0x7f12a4` | **CBRANCH** | `` | `(ram, 0x7f12b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 830 | `0x7f12a8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(ram, 0xe216fc, 4), (register, 0x5040, 4)` | Floating-point addition |
| 831 | `0x7f12b0` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 832 | `0x7f12b0` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 833 | `0x7f12b0` | **MULTIEQUAL** | `(ram, 0xe21710, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x7f12b8` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 835 | `0x7f12bc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4040, 4), (const, 0x10, 4)` | Unsigned integer less-than (<) |
| 836 | `0x7f12bc` | **CBRANCH** | `` | `(ram, 0x7f1340, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 837 | `0x7f12bc` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x10000954, 2)` | Zero-extend integer to a larger bit-width |
| 838 | `0x7f12bc` | **CAST** | `(unique, 0x10000954, 2)` | `(ram, 0xe216f2, 2)` | Type cast without changing bit representation |
| 839 | `0x7f12c4` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4040, 4), (const, 0x1f, 4)` | Bitwise AND |
| 840 | `0x7f12c4` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 841 | `0x7f12c4` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 842 | `0x7f12cc` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x9090, 4)` | Bitwise AND |
| 843 | `0x7f12d0` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 844 | `0x7f12d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 845 | `0x7f12d4` | **CBRANCH** | `` | `(ram, 0x7f1340, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 846 | `0x7f12dc` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 847 | `0x7f12e0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4048, 4), (const, 0x13, 4)` | Unsigned integer less-than (<) |
| 848 | `0x7f12e0` | **CBRANCH** | `` | `(ram, 0x7f1340, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 849 | `0x7f12ec` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4048, 4), (const, 0x1f, 4)` | Bitwise AND |
| 850 | `0x7f12ec` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 851 | `0x7f12ec` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 852 | `0x7f12f4` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x4442a, 4)` | Bitwise AND |
| 853 | `0x7f12f8` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 854 | `0x7f12fc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 855 | `0x7f12fc` | **CBRANCH** | `` | `(ram, 0x7f1340, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 856 | `0x7f1304` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(ram, 0xe216fc, 4), (const, 0x3f000000, 4)` | Floating-point less-than |
| 857 | `0x7f1308` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 858 | `0x7f130c` | **CBRANCH** | `` | `(ram, 0x7f1340, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 859 | `0x7f1318` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 860 | `0x7f1320` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0x7, 4)` | Integer subtraction |
| 861 | `0x7f1320` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0xcbbc1a, 1)` | Zero-extend integer to a larger bit-width |
| 862 | `0x7f1328` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0xe, 4)` | Unsigned integer less-than (<) |
| 863 | `0x7f1328` | **CBRANCH** | `` | `(ram, 0x7f1340, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 864 | `0x7f1330` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(ram, 0xe216fc, 4), (const, 0xbe800000, 4)` | Floating-point addition |
| 865 | `0x7f1334` | **FLOAT_ABS** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point absolute value |
| 866 | `0x7f133c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0xc0800000, 4)` | Floating-point multiplication |
| 867 | `0x7f133c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 868 | `0x7f1340` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 869 | `0x7f1350` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4040, 4), (const, 0x13, 4)` | Unsigned integer less-than (<) |
| 870 | `0x7f1350` | **CBRANCH** | `` | `(ram, 0x7f1370, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 871 | `0x7f1350` | **COPY** | `(unique, 0x1000084a, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 872 | `0x7f135c` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4040, 4), (const, 0x1f, 4)` | Bitwise AND |
| 873 | `0x7f135c` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 874 | `0x7f135c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 875 | `0x7f1364` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x66c6f, 4)` | Bitwise AND |
| 876 | `0x7f1368` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 877 | `0x7f1368` | **CBRANCH** | `` | `(ram, 0x7f1370, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 878 | `0x7f1368` | **COPY** | `(unique, 0x1000084e, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 879 | `0x7f136c` | **COPY** | `(unique, 0x10000852, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 880 | `0x7f1370` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x1000084a, 4), (unique, 0x1000084e, 4), (unique, 0x10000852...` | SSA phi-node: merge values from multiple control-flow paths |
| 881 | `0x7f1380` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4048, 4), (const, 0x13, 4)` | Unsigned integer less-than (<) |
| 882 | `0x7f1380` | **CBRANCH** | `` | `(ram, 0x7f13a4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 883 | `0x7f1388` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4048, 4), (const, 0x1f, 4)` | Bitwise AND |
| 884 | `0x7f1388` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 885 | `0x7f1388` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 886 | `0x7f1394` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x66c6f, 4)` | Bitwise AND |
| 887 | `0x7f1398` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 888 | `0x7f1398` | **CBRANCH** | `` | `(ram, 0x7f13a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 889 | `0x7f139c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(ram, 0xe216fc, 4), (register, 0x5040, 4)` | Floating-point addition |
| 890 | `0x7f13a4` | **MULTIEQUAL** | `(ram, 0xe21744, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 891 | `0x7f13a8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (ram, 0xe21744, 4)` | Floating-point less-than |
| 892 | `0x7f13a8` | **CBRANCH** | `` | `(ram, 0x7f1434, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 893 | `0x7f13a8` | **COPY** | `(unique, 0x100008f2, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 894 | `0x7f13a8` | **COPY** | `(unique, 0x100008fe, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 895 | `0x7f13c0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcdc2d0, 4)` | Zero-extend integer to a larger bit-width |
| 896 | `0x7f13d0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 897 | `0x7f13d0` | **PTRSUB** | `(unique, 0x100004b7, 8)` | `(const, 0x0, 8), (const, 0xcdc2d4, 8)` | Pointer subtraction or struct field offset access |
| 898 | `0x7f13d0` | **PTRADD** | `(unique, 0x100005f7, 8)` | `(unique, 0x100004b7, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 899 | `0x7f13d0` | **PTRSUB** | `(unique, 0x100005ff, 8)` | `(unique, 0x100005f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 900 | `0x7f13d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005ff, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 901 | `0x7f13dc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40e00000, 4)` | Floating-point multiplication |
| 902 | `0x7f13e8` | **CALLOTHER** | `(unique, 0x10000956, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 903 | `0x7f13e8` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000956, 4)` | Type cast without changing bit representation |
| 904 | `0x7f13ec` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xe21744, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 905 | `0x7f13f4` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 906 | `0x7f13f4` | **CBRANCH** | `` | `(ram, 0x7f13f8, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 907 | `0x7f13f4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 908 | `0x7f13f8` | **CALLOTHER** | `(unique, 0x1000095a, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 909 | `0x7f13f8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 910 | `0x7f13f8` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000095a, 4)` | Type cast without changing bit representation |
| 911 | `0x7f1400` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xdfe388, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 912 | `0x7f1400` | **CBRANCH** | `` | `(ram, 0x7f1434, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 913 | `0x7f1408` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 914 | `0x7f1408` | **INDIRECT** | `(ram, 0x98ef60, 4)` | `(ram, 0x98ef60, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x7f1408` | **INDIRECT** | `(ram, 0xe217b0, 4)` | `(ram, 0xe217b0, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x7f1408` | **INDIRECT** | `(ram, 0xe217b4, 1)` | `(ram, 0xe217b4, 1), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x7f1408` | **INDIRECT** | `(ram, 0xe217b8, 4)` | `(ram, 0xe217b8, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x7f1408` | **INDIRECT** | `(ram, 0x98ebb4, 4)` | `(ram, 0x98ebb4, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x7f1408` | **INDIRECT** | `(ram, 0x98ebb8, 4)` | `(ram, 0x98ebb8, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x7f1408` | **INDIRECT** | `(ram, 0x98ebbc, 4)` | `(ram, 0x98ebbc, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x7f1408` | **INDIRECT** | `(ram, 0x98ebc0, 4)` | `(ram, 0x98ebc0, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x7f1408` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x7f1408` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x7f1408` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x7f1408` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x7f1408` | **INDIRECT** | `(ram, 0xcbbc1c, 1)` | `(ram, 0xcbbc1c, 1), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x7f1408` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x7f1408` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x7f1408` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x7f1408` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x7f1408` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x7f1408` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x7f1408` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x7f1408` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x7f1408` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x7f1408` | **INDIRECT** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x7f1408` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x7f1408` | **INDIRECT** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x7f1408` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x7f1408` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(register, 0x5060, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x7f1408` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x7f1408` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x7f1408` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(register, 0x5060, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x7f1408` | **INDIRECT** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x7f1408` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x7f1408` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(unique, 0x100008f2, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x7f1408` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(unique, 0x100008fe, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x7f1408` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x7f1408` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x7f1408` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x7f1408` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x7f1408` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x7f1408` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x7f1408` | **INDIRECT** | `(ram, 0xe21740, 4)` | `(register, 0x5060, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x7f1408` | **INDIRECT** | `(ram, 0xe21744, 4)` | `(register, 0x5000, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x7f1408` | **INDIRECT** | `(ram, 0xe21748, 4)` | `(ram, 0xe21748, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x7f1408` | **INDIRECT** | `(ram, 0xe2174c, 4)` | `(ram, 0xe2174c, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x7f1408` | **INDIRECT** | `(ram, 0xe21754, 4)` | `(ram, 0xe21754, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x7f1408` | **INDIRECT** | `(ram, 0xe21758, 4)` | `(ram, 0xe21758, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x7f1408` | **INDIRECT** | `(ram, 0xe2175c, 1)` | `(ram, 0xe2175c, 1), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x7f1408` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x7f1408` | **INDIRECT** | `(ram, 0xe21760, 4)` | `(ram, 0xe21760, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x7f1408` | **INDIRECT** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x7f1408` | **INDIRECT** | `(ram, 0xe21768, 4)` | `(ram, 0xe21768, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x7f1408` | **INDIRECT** | `(ram, 0xe2176c, 4)` | `(ram, 0xe2176c, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x7f1408` | **INDIRECT** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x7f1414` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x1f, 4)` | Bitwise AND |
| 968 | `0x7f141c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 969 | `0x7f1420` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x1000095e, 2)` | Zero-extend integer to a larger bit-width |
| 970 | `0x7f1420` | **CAST** | `(unique, 0x1000095e, 2)` | `(ram, 0xe216f0, 2)` | Type cast without changing bit representation |
| 971 | `0x7f1424` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0xbbe56042, 4)` | Floating-point multiplication |
| 972 | `0x7f142c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xe21744, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 973 | `0x7f142c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xe21744, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 974 | `0x7f1434` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 975 | `0x7f1434` | **MULTIEQUAL** | `(ram, 0x98ef60, 4)` | `(ram, 0x98ef60, 4), (ram, 0x98ef60, 4), (ram, 0x98ef60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 976 | `0x7f1434` | **MULTIEQUAL** | `(ram, 0xe217b0, 4)` | `(ram, 0xe217b0, 4), (ram, 0xe217b0, 4), (ram, 0xe217b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 977 | `0x7f1434` | **MULTIEQUAL** | `(ram, 0xe217b4, 1)` | `(ram, 0xe217b4, 1), (ram, 0xe217b4, 1), (ram, 0xe217b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 978 | `0x7f1434` | **MULTIEQUAL** | `(ram, 0xe217b8, 4)` | `(ram, 0xe217b8, 4), (ram, 0xe217b8, 4), (ram, 0xe217b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 979 | `0x7f1434` | **MULTIEQUAL** | `(ram, 0x98ebb4, 4)` | `(ram, 0x98ebb4, 4), (ram, 0x98ebb4, 4), (ram, 0x98ebb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 980 | `0x7f1434` | **MULTIEQUAL** | `(ram, 0x98ebb8, 4)` | `(ram, 0x98ebb8, 4), (ram, 0x98ebb8, 4), (ram, 0x98ebb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 981 | `0x7f1434` | **MULTIEQUAL** | `(ram, 0x98ebbc, 4)` | `(ram, 0x98ebbc, 4), (ram, 0x98ebbc, 4), (ram, 0x98ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 982 | `0x7f1434` | **MULTIEQUAL** | `(ram, 0x98ebc0, 4)` | `(ram, 0x98ebc0, 4), (ram, 0x98ebc0, 4), (ram, 0x98ebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 983 | `0x7f1434` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 984 | `0x7f1434` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 985 | `0x7f1434` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 986 | `0x7f1434` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 987 | `0x7f1434` | **MULTIEQUAL** | `(ram, 0xcbbc1c, 1)` | `(ram, 0xcbbc1c, 1), (ram, 0xcbbc1c, 1), (ram, 0xcbbc1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 988 | `0x7f1434` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 989 | `0x7f1434` | **MULTIEQUAL** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (ram, 0xcd7668, 2), (ram, 0xcd7668, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 990 | `0x7f1434` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 991 | `0x7f1434` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 992 | `0x7f1434` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 993 | `0x7f1434` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 994 | `0x7f1434` | **MULTIEQUAL** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (ram, 0xdfe388, 1), (ram, 0xdfe388, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 995 | `0x7f1434` | **MULTIEQUAL** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 996 | `0x7f1434` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 997 | `0x7f1434` | **MULTIEQUAL** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (ram, 0xe216f4, 2), (ram, 0xe216f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 998 | `0x7f1434` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 999 | `0x7f1434` | **MULTIEQUAL** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (ram, 0xe216f8, 4), (ram, 0xe216f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1000 | `0x7f1434` | **MULTIEQUAL** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (ram, 0xe216fc, 4), (ram, 0xe216fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1001 | `0x7f1434` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4), (ram, 0xe21700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1002 | `0x7f1434` | **MULTIEQUAL** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (ram, 0xe21704, 4), (ram, 0xe21704, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1003 | `0x7f1434` | **MULTIEQUAL** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (ram, 0xe21708, 4), (ram, 0xe21708, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1004 | `0x7f1434` | **MULTIEQUAL** | `(ram, 0xe2170c, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4), (ram, 0xe2170c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1005 | `0x7f1434` | **MULTIEQUAL** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (ram, 0xe21710, 4), (ram, 0xe21710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1006 | `0x7f1434` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1007 | `0x7f1434` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(unique, 0x100008f2, 4), (unique, 0x100008f2, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1008 | `0x7f1434` | **MULTIEQUAL** | `(ram, 0xe21724, 4)` | `(unique, 0x100008fe, 4), (unique, 0x100008fe, 4), (ram, 0xe21724, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1009 | `0x7f1434` | **MULTIEQUAL** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe21728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1010 | `0x7f1434` | **MULTIEQUAL** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe2172c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1011 | `0x7f1434` | **MULTIEQUAL** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe21730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1012 | `0x7f1434` | **MULTIEQUAL** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (ram, 0xe21734, 4), (ram, 0xe21734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1013 | `0x7f1434` | **MULTIEQUAL** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (ram, 0xe21738, 4), (ram, 0xe21738, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1014 | `0x7f1434` | **MULTIEQUAL** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (ram, 0xe2173c, 4), (ram, 0xe2173c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1015 | `0x7f1434` | **MULTIEQUAL** | `(ram, 0xe21740, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4), (ram, 0xe21740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1016 | `0x7f1434` | **MULTIEQUAL** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1017 | `0x7f1434` | **MULTIEQUAL** | `(ram, 0xe2174c, 4)` | `(ram, 0xe2174c, 4), (ram, 0xe2174c, 4), (ram, 0xe2174c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1018 | `0x7f1434` | **MULTIEQUAL** | `(ram, 0xe21754, 4)` | `(ram, 0xe21754, 4), (ram, 0xe21754, 4), (ram, 0xe21754, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1019 | `0x7f1434` | **MULTIEQUAL** | `(ram, 0xe21758, 4)` | `(ram, 0xe21758, 4), (ram, 0xe21758, 4), (ram, 0xe21758, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1020 | `0x7f1434` | **MULTIEQUAL** | `(ram, 0xe2175c, 1)` | `(ram, 0xe2175c, 1), (ram, 0xe2175c, 1), (ram, 0xe2175c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1021 | `0x7f1434` | **MULTIEQUAL** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (ram, 0xe2175d, 1), (ram, 0xe2175d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1022 | `0x7f1434` | **MULTIEQUAL** | `(ram, 0xe21760, 4)` | `(ram, 0xe21760, 4), (ram, 0xe21760, 4), (ram, 0xe21760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1023 | `0x7f1434` | **MULTIEQUAL** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (ram, 0xe21764, 4), (ram, 0xe21764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1024 | `0x7f1434` | **MULTIEQUAL** | `(ram, 0xe21768, 4)` | `(ram, 0xe21768, 4), (ram, 0xe21768, 4), (ram, 0xe21768, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1025 | `0x7f1434` | **MULTIEQUAL** | `(ram, 0xe2176c, 4)` | `(ram, 0xe2176c, 4), (ram, 0xe2176c, 4), (ram, 0xe2176c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1026 | `0x7f1434` | **MULTIEQUAL** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (ram, 0xe217ac, 4), (ram, 0xe217ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1027 | `0x7f1434` | **COPY** | `(unique, 0x100007dc, 4)` | `(ram, 0x98ebb8, 4)` | Direct copy/assignment of a value |
| 1028 | `0x7f1434` | **COPY** | `(unique, 0x100007e0, 4)` | `(ram, 0x98ebbc, 4)` | Direct copy/assignment of a value |
| 1029 | `0x7f1434` | **COPY** | `(unique, 0x100007e4, 4)` | `(ram, 0x98ef60, 4)` | Direct copy/assignment of a value |
| 1030 | `0x7f1438` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1031 | `0x7f1438` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1032 | `0x7f143c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4040, 4), (const, 0x13, 4)` | Unsigned integer less-than (<) |
| 1033 | `0x7f143c` | **CBRANCH** | `` | `(ram, 0x7f1460, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1034 | `0x7f143c` | **COPY** | `(unique, 0x1000087e, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1035 | `0x7f1444` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4040, 4), (const, 0x1f, 4)` | Bitwise AND |
| 1036 | `0x7f1444` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 1037 | `0x7f1444` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 1038 | `0x7f1450` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x60801, 4)` | Bitwise AND |
| 1039 | `0x7f1454` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1040 | `0x7f1454` | **CBRANCH** | `` | `(ram, 0x7f1460, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1041 | `0x7f1454` | **COPY** | `(unique, 0x10000882, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1042 | `0x7f145c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (ram, 0xe216fc, 4)` | Floating-point subtraction |
| 1043 | `0x7f1460` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000087e, 4), (unique, 0x10000882, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1044 | `0x7f1474` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000960, 2), (const, 0x13, 2)` | Unsigned integer less-than (<) |
| 1045 | `0x7f1474` | **CBRANCH** | `` | `(ram, 0x7f149c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1046 | `0x7f1474` | **CAST** | `(unique, 0x10000960, 2)` | `(ram, 0xe216f2, 2)` | Type cast without changing bit representation |
| 1047 | `0x7f147c` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4040, 4), (const, 0x1f, 4)` | Bitwise AND |
| 1048 | `0x7f147c` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 1049 | `0x7f147c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 1050 | `0x7f147c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x10000962, 2)` | Zero-extend integer to a larger bit-width |
| 1051 | `0x7f147c` | **CAST** | `(unique, 0x10000962, 2)` | `(ram, 0xe216f2, 2)` | Type cast without changing bit representation |
| 1052 | `0x7f1488` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x60801, 4)` | Bitwise AND |
| 1053 | `0x7f148c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1054 | `0x7f148c` | **CBRANCH** | `` | `(ram, 0x7f149c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1055 | `0x7f1494` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xe216fc, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1056 | `0x7f149c` | **MULTIEQUAL** | `(ram, 0xe21748, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1057 | `0x7f14a0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (ram, 0xe21748, 4)` | Floating-point less-than |
| 1058 | `0x7f14a0` | **CBRANCH** | `` | `(ram, 0x7f15d0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1059 | `0x7f14a0` | **COPY** | `(unique, 0x100008c6, 4)` | `(ram, 0x98ef60, 4)` | Direct copy/assignment of a value |
| 1060 | `0x7f14e8` | **INT_ZEXT** | `(register, 0x40c8, 4)` | `(ram, 0xcbbc1a, 1)` | Zero-extend integer to a larger bit-width |
| 1061 | `0x7f14ec` | **INT_SLESS** | `(unique, 0x5d00, 1)` | `(unique, 0x10000964, 4), (ram, 0x98ebb4, 4)` | Signed integer less-than (<) |
| 1062 | `0x7f14ec` | **CAST** | `(unique, 0x10000964, 4)` | `(register, 0x40c8, 4)` | Type cast without changing bit representation |
| 1063 | `0x7f14f0` | **INT_ZEXT** | `(register, 0x40c8, 4)` | `(ram, 0xcbbc1a, 1)` | Zero-extend integer to a larger bit-width |
| 1064 | `0x7f14f8` | **INT_SLESSEQUAL** | `(unique, 0x5a00, 1)` | `(ram, 0x98ebb8, 4), (unique, 0x10000968, 4)` | Signed integer less-than-or-equal (<=) |
| 1065 | `0x7f14f8` | **CAST** | `(unique, 0x10000968, 4)` | `(register, 0x40c8, 4)` | Type cast without changing bit representation |
| 1066 | `0x7f14fc` | **COPY** | `(ram, 0xe2174c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1067 | `0x7f1500` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1068 | `0x7f1500` | **CBRANCH** | `` | `(ram, 0x7f154c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1069 | `0x7f1500` | **INT_ZEXT** | `(register, 0x4098, 4)` | `(ram, 0xcbbc1b, 1)` | Zero-extend integer to a larger bit-width |
| 1070 | `0x7f1500` | **COPY** | `(unique, 0x1000088a, 4)` | `(ram, 0x98ebc0, 4)` | Direct copy/assignment of a value |
| 1071 | `0x7f1518` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1072 | `0x7f1518` | **INDIRECT** | `(ram, 0x98ef60, 4)` | `(ram, 0x98ef60, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x7f1518` | **INDIRECT** | `(ram, 0xe217b0, 4)` | `(ram, 0xe217b0, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x7f1518` | **INDIRECT** | `(ram, 0xe217b4, 1)` | `(ram, 0xe217b4, 1), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x7f1518` | **INDIRECT** | `(ram, 0xe217b8, 4)` | `(ram, 0xe217b8, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x7f1518` | **INDIRECT** | `(ram, 0x98ebb4, 4)` | `(ram, 0x98ebb4, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x7f1518` | **INDIRECT** | `(ram, 0x98ebb8, 4)` | `(ram, 0x98ebb8, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x7f1518` | **INDIRECT** | `(ram, 0x98ebbc, 4)` | `(ram, 0x98ebbc, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x7f1518` | **INDIRECT** | `(ram, 0x98ebc0, 4)` | `(ram, 0x98ebc0, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x7f1518` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x7f1518` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x7f1518` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x7f1518` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x7f1518` | **INDIRECT** | `(ram, 0xcbbc1c, 1)` | `(ram, 0xcbbc1c, 1), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x7f1518` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x7f1518` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x7f1518` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x7f1518` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x7f1518` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x7f1518` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x7f1518` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x7f1518` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x7f1518` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x7f1518` | **INDIRECT** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x7f1518` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x7f1518` | **INDIRECT** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x7f1518` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x7f1518` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x7f1518` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x7f1518` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x7f1518` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x7f1518` | **INDIRECT** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x7f1518` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x7f1518` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x7f1518` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x7f1518` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x7f1518` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x7f1518` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x7f1518` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x7f1518` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x7f1518` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x7f1518` | **INDIRECT** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x7f1518` | **INDIRECT** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x7f1518` | **INDIRECT** | `(ram, 0xe21748, 4)` | `(ram, 0xe21748, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x7f1518` | **INDIRECT** | `(ram, 0xe2174c, 4)` | `(ram, 0xe2174c, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x7f1518` | **INDIRECT** | `(ram, 0xe21754, 4)` | `(ram, 0xe21754, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x7f1518` | **INDIRECT** | `(ram, 0xe21758, 4)` | `(ram, 0xe21758, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x7f1518` | **INDIRECT** | `(ram, 0xe2175c, 1)` | `(ram, 0xe2175c, 1), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x7f1518` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x7f1518` | **INDIRECT** | `(ram, 0xe21760, 4)` | `(ram, 0xe21760, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x7f1518` | **INDIRECT** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x7f1518` | **INDIRECT** | `(ram, 0xe21768, 4)` | `(ram, 0xe21768, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x7f1518` | **INDIRECT** | `(ram, 0xe2176c, 4)` | `(ram, 0xe2176c, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x7f1518` | **INDIRECT** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x7f151c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1126 | `0x7f151c` | **PTRSUB** | `(unique, 0x1000052f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1127 | `0x7f151c` | **PTRSUB** | `(unique, 0x10000726, 8)` | `(unique, 0x1000052f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1128 | `0x7f151c` | **PTRSUB** | `(unique, 0x1000079c, 8)` | `(unique, 0x10000726, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1129 | `0x7f151c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000079c, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 1130 | `0x7f1528` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1131 | `0x7f1528` | **CBRANCH** | `` | `(ram, 0x7f154c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1132 | `0x7f1528` | **COPY** | `(unique, 0x1000088e, 4)` | `(ram, 0x98ebc0, 4)` | Direct copy/assignment of a value |
| 1133 | `0x7f152c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d800, 8)` | Direct function call |
| 1134 | `0x7f152c` | **INDIRECT** | `(ram, 0x98ef60, 4)` | `(ram, 0x98ef60, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x7f152c` | **INDIRECT** | `(ram, 0xe217b0, 4)` | `(ram, 0xe217b0, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x7f152c` | **INDIRECT** | `(ram, 0xe217b4, 1)` | `(ram, 0xe217b4, 1), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x7f152c` | **INDIRECT** | `(ram, 0xe217b8, 4)` | `(ram, 0xe217b8, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x7f152c` | **INDIRECT** | `(ram, 0x98ebb4, 4)` | `(ram, 0x98ebb4, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x7f152c` | **INDIRECT** | `(ram, 0x98ebb8, 4)` | `(ram, 0x98ebb8, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x7f152c` | **INDIRECT** | `(ram, 0x98ebbc, 4)` | `(ram, 0x98ebbc, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x7f152c` | **INDIRECT** | `(ram, 0x98ebc0, 4)` | `(ram, 0x98ebc0, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x7f152c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x7f152c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x7f152c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x7f152c` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x7f152c` | **INDIRECT** | `(ram, 0xcbbc1c, 1)` | `(ram, 0xcbbc1c, 1), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x7f152c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x7f152c` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x7f152c` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x7f152c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x7f152c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x7f152c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x7f152c` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x7f152c` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x7f152c` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x7f152c` | **INDIRECT** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x7f152c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x7f152c` | **INDIRECT** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x7f152c` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x7f152c` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x7f152c` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x7f152c` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x7f152c` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x7f152c` | **INDIRECT** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x7f152c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x7f152c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x7f152c` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x7f152c` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x7f152c` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x7f152c` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x7f152c` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x7f152c` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x7f152c` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x7f152c` | **INDIRECT** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x7f152c` | **INDIRECT** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x7f152c` | **INDIRECT** | `(ram, 0xe21748, 4)` | `(ram, 0xe21748, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x7f152c` | **INDIRECT** | `(ram, 0xe2174c, 4)` | `(ram, 0xe2174c, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x7f152c` | **INDIRECT** | `(ram, 0xe21754, 4)` | `(ram, 0xe21754, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x7f152c` | **INDIRECT** | `(ram, 0xe21758, 4)` | `(ram, 0xe21758, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x7f152c` | **INDIRECT** | `(ram, 0xe2175c, 1)` | `(ram, 0xe2175c, 1), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x7f152c` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x7f152c` | **INDIRECT** | `(ram, 0xe21760, 4)` | `(ram, 0xe21760, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x7f152c` | **INDIRECT** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x7f152c` | **INDIRECT** | `(ram, 0xe21768, 4)` | `(ram, 0xe21768, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x7f152c` | **INDIRECT** | `(ram, 0xe2176c, 4)` | `(ram, 0xe2176c, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x7f152c` | **INDIRECT** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x7f1538` | **CBRANCH** | `` | `(ram, 0x7f154c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1188 | `0x7f1538` | **COPY** | `(unique, 0x10000892, 4)` | `(ram, 0x98ebc0, 4)` | Direct copy/assignment of a value |
| 1189 | `0x7f153c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31dce0, 8)` | Direct function call |
| 1190 | `0x7f153c` | **INDIRECT** | `(ram, 0x98ef60, 4)` | `(ram, 0x98ef60, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x7f153c` | **INDIRECT** | `(ram, 0xe217b0, 4)` | `(ram, 0xe217b0, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x7f153c` | **INDIRECT** | `(ram, 0xe217b4, 1)` | `(ram, 0xe217b4, 1), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x7f153c` | **INDIRECT** | `(ram, 0xe217b8, 4)` | `(ram, 0xe217b8, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x7f153c` | **INDIRECT** | `(ram, 0x98ebb4, 4)` | `(ram, 0x98ebb4, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x7f153c` | **INDIRECT** | `(ram, 0x98ebb8, 4)` | `(ram, 0x98ebb8, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x7f153c` | **INDIRECT** | `(ram, 0x98ebbc, 4)` | `(ram, 0x98ebbc, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x7f153c` | **INDIRECT** | `(ram, 0x98ebc0, 4)` | `(ram, 0x98ebc0, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x7f153c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x7f153c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x7f153c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x7f153c` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x7f153c` | **INDIRECT** | `(ram, 0xcbbc1c, 1)` | `(ram, 0xcbbc1c, 1), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x7f153c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x7f153c` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x7f153c` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x7f153c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x7f153c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x7f153c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x7f153c` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x7f153c` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x7f153c` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x7f153c` | **INDIRECT** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x7f153c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x7f153c` | **INDIRECT** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x7f153c` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x7f153c` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x7f153c` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x7f153c` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x7f153c` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x7f153c` | **INDIRECT** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x7f153c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x7f153c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x7f153c` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x7f153c` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x7f153c` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x7f153c` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x7f153c` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x7f153c` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x7f153c` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x7f153c` | **INDIRECT** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x7f153c` | **INDIRECT** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x7f153c` | **INDIRECT** | `(ram, 0xe21748, 4)` | `(ram, 0xe21748, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x7f153c` | **INDIRECT** | `(ram, 0xe2174c, 4)` | `(ram, 0xe2174c, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x7f153c` | **INDIRECT** | `(ram, 0xe21754, 4)` | `(ram, 0xe21754, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x7f153c` | **INDIRECT** | `(ram, 0xe21758, 4)` | `(ram, 0xe21758, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x7f153c` | **INDIRECT** | `(ram, 0xe2175c, 1)` | `(ram, 0xe2175c, 1), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x7f153c` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x7f153c` | **INDIRECT** | `(ram, 0xe21760, 4)` | `(ram, 0xe21760, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x7f153c` | **INDIRECT** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x7f153c` | **INDIRECT** | `(ram, 0xe21768, 4)` | `(ram, 0xe21768, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x7f153c` | **INDIRECT** | `(ram, 0xe2176c, 4)` | `(ram, 0xe2176c, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x7f153c` | **INDIRECT** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x7f1548` | **CBRANCH** | `` | `(ram, 0x7f1b28, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1244 | `0x7f1548` | **COPY** | `(unique, 0x10000896, 4)` | `(ram, 0x98ebc0, 4)` | Direct copy/assignment of a value |
| 1245 | `0x7f1558` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x10000886, 4), (unique, 0x1000088a, 4), (unique, 0x1000088e...` | SSA phi-node: merge values from multiple control-flow paths |
| 1246 | `0x7f1558` | **MULTIEQUAL** | `(ram, 0xe217b0, 4)` | `(ram, 0xe217b0, 4), (ram, 0xe217b0, 4), (ram, 0xe217b0, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1247 | `0x7f1558` | **MULTIEQUAL** | `(ram, 0xe217b4, 1)` | `(ram, 0xe217b4, 1), (ram, 0xe217b4, 1), (ram, 0xe217b4, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1248 | `0x7f1558` | **MULTIEQUAL** | `(ram, 0xe217b8, 4)` | `(ram, 0xe217b8, 4), (ram, 0xe217b8, 4), (ram, 0xe217b8, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1249 | `0x7f1558` | **MULTIEQUAL** | `(ram, 0x98ebb4, 4)` | `(ram, 0x98ebb4, 4), (ram, 0x98ebb4, 4), (ram, 0x98ebb4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1250 | `0x7f1558` | **MULTIEQUAL** | `(ram, 0x98ebb8, 4)` | `(ram, 0x98ebb8, 4), (ram, 0x98ebb8, 4), (ram, 0x98ebb8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1251 | `0x7f1558` | **MULTIEQUAL** | `(ram, 0x98ebbc, 4)` | `(ram, 0x98ebbc, 4), (ram, 0x98ebbc, 4), (ram, 0x98ebbc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1252 | `0x7f1558` | **MULTIEQUAL** | `(ram, 0x98ebc0, 4)` | `(ram, 0x98ebc0, 4), (ram, 0x98ebc0, 4), (ram, 0x98ebc0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1253 | `0x7f1558` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1254 | `0x7f1558` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1255 | `0x7f1558` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1256 | `0x7f1558` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1257 | `0x7f1558` | **MULTIEQUAL** | `(ram, 0xcbbc1c, 1)` | `(ram, 0xcbbc1c, 1), (ram, 0xcbbc1c, 1), (ram, 0xcbbc1c, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1258 | `0x7f1558` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1259 | `0x7f1558` | **MULTIEQUAL** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (ram, 0xcd7668, 2), (ram, 0xcd7668, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1260 | `0x7f1558` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1261 | `0x7f1558` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1262 | `0x7f1558` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1263 | `0x7f1558` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1264 | `0x7f1558` | **MULTIEQUAL** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (ram, 0xdfe388, 1), (ram, 0xdfe388, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1265 | `0x7f1558` | **MULTIEQUAL** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1266 | `0x7f1558` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1267 | `0x7f1558` | **MULTIEQUAL** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (ram, 0xe216f4, 2), (ram, 0xe216f4, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1268 | `0x7f1558` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1269 | `0x7f1558` | **MULTIEQUAL** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (ram, 0xe216f8, 4), (ram, 0xe216f8, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1270 | `0x7f1558` | **MULTIEQUAL** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (ram, 0xe216fc, 4), (ram, 0xe216fc, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1271 | `0x7f1558` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1272 | `0x7f1558` | **MULTIEQUAL** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (ram, 0xe21704, 4), (ram, 0xe21704, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1273 | `0x7f1558` | **MULTIEQUAL** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (ram, 0xe21708, 4), (ram, 0xe21708, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1274 | `0x7f1558` | **MULTIEQUAL** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (ram, 0xe2170c, 4), (ram, 0xe2170c, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1275 | `0x7f1558` | **MULTIEQUAL** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (ram, 0xe21710, 4), (ram, 0xe21710, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1276 | `0x7f1558` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1277 | `0x7f1558` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1278 | `0x7f1558` | **MULTIEQUAL** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (ram, 0xe21724, 4), (ram, 0xe21724, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1279 | `0x7f1558` | **MULTIEQUAL** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1280 | `0x7f1558` | **MULTIEQUAL** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1281 | `0x7f1558` | **MULTIEQUAL** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (ram, 0xe21734, 4), (ram, 0xe21734, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1282 | `0x7f1558` | **MULTIEQUAL** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (ram, 0xe2173c, 4), (ram, 0xe2173c, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1283 | `0x7f1558` | **MULTIEQUAL** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (ram, 0xe21740, 4), (ram, 0xe21740, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1284 | `0x7f1558` | **MULTIEQUAL** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (ram, 0xe21744, 4), (ram, 0xe21744, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1285 | `0x7f1558` | **MULTIEQUAL** | `(ram, 0xe21748, 4)` | `(ram, 0xe21748, 4), (ram, 0xe21748, 4), (ram, 0xe21748, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1286 | `0x7f1558` | **MULTIEQUAL** | `(ram, 0xe21758, 4)` | `(ram, 0xe21758, 4), (ram, 0xe21758, 4), (ram, 0xe21758, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1287 | `0x7f1558` | **MULTIEQUAL** | `(ram, 0xe2175c, 1)` | `(ram, 0xe2175c, 1), (ram, 0xe2175c, 1), (ram, 0xe2175c, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1288 | `0x7f1558` | **MULTIEQUAL** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (ram, 0xe2175d, 1), (ram, 0xe2175d, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1289 | `0x7f1558` | **MULTIEQUAL** | `(ram, 0xe21760, 4)` | `(ram, 0xe21760, 4), (ram, 0xe21760, 4), (ram, 0xe21760, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1290 | `0x7f1558` | **MULTIEQUAL** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (ram, 0xe21764, 4), (ram, 0xe21764, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1291 | `0x7f1558` | **MULTIEQUAL** | `(ram, 0xe21768, 4)` | `(ram, 0xe21768, 4), (ram, 0xe21768, 4), (ram, 0xe21768, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1292 | `0x7f1558` | **MULTIEQUAL** | `(ram, 0xe2176c, 4)` | `(ram, 0xe2176c, 4), (ram, 0xe2176c, 4), (ram, 0xe2176c, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1293 | `0x7f1558` | **MULTIEQUAL** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (ram, 0xe217ac, 4), (ram, 0xe217ac, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1294 | `0x7f1580` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100007e4, 4), (register, 0x4098, 4)` | Integer inequality comparison (!=) |
| 1295 | `0x7f1584` | **CBRANCH** | `` | `(ram, 0x7f1590, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1296 | `0x7f1588` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(ram, 0xe217b0, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 1297 | `0x7f1590` | **MULTIEQUAL** | `(ram, 0xe217b0, 4)` | `(ram, 0xe217b0, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1298 | `0x7f15a4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(ram, 0xe217b0, 4), (const, 0x0, 4)` | Floating-point less-than |
| 1299 | `0x7f15a8` | **CBRANCH** | `` | `(ram, 0x7f15b4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1300 | `0x7f15a8` | **COPY** | `(unique, 0x1000089e, 4)` | `(ram, 0xe217b0, 4)` | Direct copy/assignment of a value |
| 1301 | `0x7f15b0` | **COPY** | `(ram, 0xe217b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1302 | `0x7f15b0` | **COPY** | `(unique, 0x100008a2, 4)` | `(ram, 0xe217b0, 4)` | Direct copy/assignment of a value |
| 1303 | `0x7f15b8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000089e, 4), (unique, 0x100008a2, 4), (unique, 0x100008a6...` | SSA phi-node: merge values from multiple control-flow paths |
| 1304 | `0x7f15b8` | **MULTIEQUAL** | `(ram, 0xe217b0, 4)` | `(ram, 0xe217b0, 4), (ram, 0xe217b0, 4), (ram, 0xe217b0, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1305 | `0x7f15b8` | **MULTIEQUAL** | `(ram, 0xe217b4, 1)` | `(ram, 0xe217b4, 1), (ram, 0xe217b4, 1), (ram, 0xe217b4, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1306 | `0x7f15b8` | **MULTIEQUAL** | `(ram, 0xe217b8, 4)` | `(ram, 0xe217b8, 4), (ram, 0xe217b8, 4), (ram, 0xe217b8, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1307 | `0x7f15b8` | **MULTIEQUAL** | `(ram, 0x98ebb4, 4)` | `(ram, 0x98ebb4, 4), (ram, 0x98ebb4, 4), (ram, 0x98ebb4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1308 | `0x7f15b8` | **MULTIEQUAL** | `(ram, 0x98ebb8, 4)` | `(ram, 0x98ebb8, 4), (ram, 0x98ebb8, 4), (ram, 0x98ebb8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1309 | `0x7f15b8` | **MULTIEQUAL** | `(ram, 0x98ebbc, 4)` | `(ram, 0x98ebbc, 4), (ram, 0x98ebbc, 4), (ram, 0x98ebbc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1310 | `0x7f15b8` | **MULTIEQUAL** | `(ram, 0x98ebc0, 4)` | `(ram, 0x98ebc0, 4), (ram, 0x98ebc0, 4), (ram, 0x98ebc0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1311 | `0x7f15b8` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1312 | `0x7f15b8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1313 | `0x7f15b8` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1314 | `0x7f15b8` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1315 | `0x7f15b8` | **MULTIEQUAL** | `(ram, 0xcbbc1c, 1)` | `(ram, 0xcbbc1c, 1), (ram, 0xcbbc1c, 1), (ram, 0xcbbc1c, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1316 | `0x7f15b8` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1317 | `0x7f15b8` | **MULTIEQUAL** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (ram, 0xcd7668, 2), (ram, 0xcd7668, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1318 | `0x7f15b8` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1319 | `0x7f15b8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1320 | `0x7f15b8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1321 | `0x7f15b8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1322 | `0x7f15b8` | **MULTIEQUAL** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (ram, 0xdfe388, 1), (ram, 0xdfe388, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1323 | `0x7f15b8` | **MULTIEQUAL** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1324 | `0x7f15b8` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1325 | `0x7f15b8` | **MULTIEQUAL** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (ram, 0xe216f4, 2), (ram, 0xe216f4, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1326 | `0x7f15b8` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1327 | `0x7f15b8` | **MULTIEQUAL** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (ram, 0xe216f8, 4), (ram, 0xe216f8, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1328 | `0x7f15b8` | **MULTIEQUAL** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (ram, 0xe216fc, 4), (ram, 0xe216fc, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1329 | `0x7f15b8` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1330 | `0x7f15b8` | **MULTIEQUAL** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (ram, 0xe21704, 4), (ram, 0xe21704, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1331 | `0x7f15b8` | **MULTIEQUAL** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (ram, 0xe21708, 4), (ram, 0xe21708, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1332 | `0x7f15b8` | **MULTIEQUAL** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (ram, 0xe2170c, 4), (ram, 0xe2170c, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1333 | `0x7f15b8` | **MULTIEQUAL** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (ram, 0xe21710, 4), (ram, 0xe21710, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1334 | `0x7f15b8` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1335 | `0x7f15b8` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1336 | `0x7f15b8` | **MULTIEQUAL** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (ram, 0xe21724, 4), (ram, 0xe21724, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1337 | `0x7f15b8` | **MULTIEQUAL** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1338 | `0x7f15b8` | **MULTIEQUAL** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1339 | `0x7f15b8` | **MULTIEQUAL** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (ram, 0xe21734, 4), (ram, 0xe21734, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1340 | `0x7f15b8` | **MULTIEQUAL** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (ram, 0xe2173c, 4), (ram, 0xe2173c, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1341 | `0x7f15b8` | **MULTIEQUAL** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (ram, 0xe21740, 4), (ram, 0xe21740, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1342 | `0x7f15b8` | **MULTIEQUAL** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (ram, 0xe21744, 4), (ram, 0xe21744, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1343 | `0x7f15b8` | **MULTIEQUAL** | `(ram, 0xe21748, 4)` | `(ram, 0xe21748, 4), (ram, 0xe21748, 4), (ram, 0xe21748, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1344 | `0x7f15b8` | **MULTIEQUAL** | `(ram, 0xe21758, 4)` | `(ram, 0xe21758, 4), (ram, 0xe21758, 4), (ram, 0xe21758, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1345 | `0x7f15b8` | **MULTIEQUAL** | `(ram, 0xe2175c, 1)` | `(ram, 0xe2175c, 1), (ram, 0xe2175c, 1), (ram, 0xe2175c, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1346 | `0x7f15b8` | **MULTIEQUAL** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (ram, 0xe2175d, 1), (ram, 0xe2175d, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1347 | `0x7f15b8` | **MULTIEQUAL** | `(ram, 0xe21760, 4)` | `(ram, 0xe21760, 4), (ram, 0xe21760, 4), (ram, 0xe21760, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1348 | `0x7f15b8` | **MULTIEQUAL** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (ram, 0xe21764, 4), (ram, 0xe21764, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1349 | `0x7f15b8` | **MULTIEQUAL** | `(ram, 0xe21768, 4)` | `(ram, 0xe21768, 4), (ram, 0xe21768, 4), (ram, 0xe21768, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1350 | `0x7f15b8` | **MULTIEQUAL** | `(ram, 0xe2176c, 4)` | `(ram, 0xe2176c, 4), (ram, 0xe2176c, 4), (ram, 0xe2176c, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1351 | `0x7f15b8` | **MULTIEQUAL** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (ram, 0xe217ac, 4), (ram, 0xe217ac, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1352 | `0x7f15c4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xe21748, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1353 | `0x7f15cc` | **COPY** | `(unique, 0x100008ca, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 1354 | `0x7f15d0` | **MULTIEQUAL** | `(ram, 0x98ef60, 4)` | `(unique, 0x100008c6, 4), (unique, 0x100008ca, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1355 | `0x7f15d0` | **MULTIEQUAL** | `(ram, 0xe217b0, 4)` | `(ram, 0xe217b0, 4), (ram, 0xe217b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1356 | `0x7f15d0` | **MULTIEQUAL** | `(ram, 0xe217b4, 1)` | `(ram, 0xe217b4, 1), (ram, 0xe217b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1357 | `0x7f15d0` | **MULTIEQUAL** | `(ram, 0xe217b8, 4)` | `(ram, 0xe217b8, 4), (ram, 0xe217b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1358 | `0x7f15d0` | **MULTIEQUAL** | `(ram, 0x98ebb4, 4)` | `(ram, 0x98ebb4, 4), (ram, 0x98ebb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1359 | `0x7f15d0` | **MULTIEQUAL** | `(ram, 0x98ebb8, 4)` | `(ram, 0x98ebb8, 4), (ram, 0x98ebb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1360 | `0x7f15d0` | **MULTIEQUAL** | `(ram, 0x98ebbc, 4)` | `(ram, 0x98ebbc, 4), (ram, 0x98ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1361 | `0x7f15d0` | **MULTIEQUAL** | `(ram, 0x98ebc0, 4)` | `(ram, 0x98ebc0, 4), (ram, 0x98ebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1362 | `0x7f15d0` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1363 | `0x7f15d0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1364 | `0x7f15d0` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1365 | `0x7f15d0` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1366 | `0x7f15d0` | **MULTIEQUAL** | `(ram, 0xcbbc1c, 1)` | `(ram, 0xcbbc1c, 1), (ram, 0xcbbc1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1367 | `0x7f15d0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1368 | `0x7f15d0` | **MULTIEQUAL** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (ram, 0xcd7668, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1369 | `0x7f15d0` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1370 | `0x7f15d0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1371 | `0x7f15d0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1372 | `0x7f15d0` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1373 | `0x7f15d0` | **MULTIEQUAL** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (ram, 0xdfe388, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1374 | `0x7f15d0` | **MULTIEQUAL** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (ram, 0xe216f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1375 | `0x7f15d0` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1376 | `0x7f15d0` | **MULTIEQUAL** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (ram, 0xe216f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1377 | `0x7f15d0` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1378 | `0x7f15d0` | **MULTIEQUAL** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (ram, 0xe216f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1379 | `0x7f15d0` | **MULTIEQUAL** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (ram, 0xe216fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1380 | `0x7f15d0` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1381 | `0x7f15d0` | **MULTIEQUAL** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (ram, 0xe21704, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1382 | `0x7f15d0` | **MULTIEQUAL** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (ram, 0xe21708, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1383 | `0x7f15d0` | **MULTIEQUAL** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (ram, 0xe2170c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1384 | `0x7f15d0` | **MULTIEQUAL** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (ram, 0xe21710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1385 | `0x7f15d0` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1386 | `0x7f15d0` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1387 | `0x7f15d0` | **MULTIEQUAL** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (ram, 0xe21724, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1388 | `0x7f15d0` | **MULTIEQUAL** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (ram, 0xe2172c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1389 | `0x7f15d0` | **MULTIEQUAL** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (ram, 0xe21730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1390 | `0x7f15d0` | **MULTIEQUAL** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (ram, 0xe21734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1391 | `0x7f15d0` | **MULTIEQUAL** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (ram, 0xe2173c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1392 | `0x7f15d0` | **MULTIEQUAL** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (ram, 0xe21740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1393 | `0x7f15d0` | **MULTIEQUAL** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (ram, 0xe21744, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1394 | `0x7f15d0` | **MULTIEQUAL** | `(ram, 0xe21748, 4)` | `(ram, 0xe21748, 4), (ram, 0xe21748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1395 | `0x7f15d0` | **MULTIEQUAL** | `(ram, 0xe2174c, 4)` | `(ram, 0xe2174c, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1396 | `0x7f15d0` | **MULTIEQUAL** | `(ram, 0xe21758, 4)` | `(ram, 0xe21758, 4), (ram, 0xe21758, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1397 | `0x7f15d0` | **MULTIEQUAL** | `(ram, 0xe2175c, 1)` | `(ram, 0xe2175c, 1), (ram, 0xe2175c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1398 | `0x7f15d0` | **MULTIEQUAL** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (ram, 0xe2175d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1399 | `0x7f15d0` | **MULTIEQUAL** | `(ram, 0xe21760, 4)` | `(ram, 0xe21760, 4), (ram, 0xe21760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1400 | `0x7f15d0` | **MULTIEQUAL** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (ram, 0xe21764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1401 | `0x7f15d0` | **MULTIEQUAL** | `(ram, 0xe21768, 4)` | `(ram, 0xe21768, 4), (ram, 0xe21768, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1402 | `0x7f15d0` | **MULTIEQUAL** | `(ram, 0xe2176c, 4)` | `(ram, 0xe2176c, 4), (ram, 0xe2176c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1403 | `0x7f15d0` | **MULTIEQUAL** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (ram, 0xe217ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1404 | `0x7f15d0` | **COPY** | `(unique, 0x100007e8, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1405 | `0x7f15e4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x100003eb, 4)` | P-code operation |
| 1406 | `0x7f15e4` | **INT_ZEXT** | `(unique, 0x100003eb, 4)` | `(ram, 0xcd7668, 2)` | Zero-extend integer to a larger bit-width |
| 1407 | `0x7f15e8` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42c80000, 4)` | Floating-point division |
| 1408 | `0x7f15ec` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcd7668, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 1409 | `0x7f15ec` | **CBRANCH** | `` | `(ram, 0x7f161c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1410 | `0x7f15f0` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0xcd7668, 2), (const, 0x5f, 2)` | Unsigned integer less-than (<) |
| 1411 | `0x7f15f4` | **CBRANCH** | `` | `(ram, 0x7f1624, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1412 | `0x7f160c` | **COPY** | `(ram, 0xe217b4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1413 | `0x7f1620` | **COPY** | `(ram, 0xe217b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1414 | `0x7f1624` | **MULTIEQUAL** | `(ram, 0xe217b8, 4)` | `(ram, 0xe217b8, 4), (ram, 0xe217b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1415 | `0x7f1638` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000032a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1416 | `0x7f1638` | **CBRANCH** | `` | `(ram, 0x7f1664, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1417 | `0x7f1638` | **INT_AND** | `(unique, 0x1000032a, 1)` | `(ram, 0xe217b4, 1), (const, 0x1, 1)` | Bitwise AND |
| 1418 | `0x7f163c` | **FLOAT_LESS** | `(unique, 0x100006c6, 1)` | `(register, 0x5020, 4), (unique, 0x100006c8, 4)` | Floating-point less-than |
| 1419 | `0x7f1640` | **CBRANCH** | `` | `(ram, 0x7f1650, 1), (unique, 0x100006c6, 1)` | Conditional branch based on boolean condition |
| 1420 | `0x7f1640` | **MULTIEQUAL** | `(unique, 0x100006c7, 1)` | `(ram, 0xe217b4, 1), (ram, 0xe217b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1421 | `0x7f1640` | **MULTIEQUAL** | `(unique, 0x100006c8, 4)` | `(ram, 0xe217b8, 4), (ram, 0xe217b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1422 | `0x7f164c` | **COPY** | `(unique, 0x100008de, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1423 | `0x7f1650` | **MULTIEQUAL** | `(ram, 0xe217b8, 4)` | `(unique, 0x100008de, 4), (unique, 0x100006c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1424 | `0x7f1654` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(ram, 0xe217b8, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 1425 | `0x7f1654` | **CBRANCH** | `` | `(ram, 0x7f1674, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1426 | `0x7f1654` | **COPY** | `(unique, 0x100008ce, 4)` | `(ram, 0xe217b8, 4)` | Direct copy/assignment of a value |
| 1427 | `0x7f165c` | **COPY** | `(ram, 0xe217b4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1428 | `0x7f1660` | **BRANCH** | `` | `(ram, 0x7f1674, 1)` | Unconditional jump to target address |
| 1429 | `0x7f1660` | **COPY** | `(unique, 0x100008d2, 4)` | `(ram, 0xe217b8, 4)` | Direct copy/assignment of a value |
| 1430 | `0x7f1668` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(ram, 0xe217b8, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 1431 | `0x7f1668` | **CBRANCH** | `` | `(ram, 0x7f1674, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1432 | `0x7f1668` | **COPY** | `(unique, 0x100008d6, 4)` | `(ram, 0xe217b8, 4)` | Direct copy/assignment of a value |
| 1433 | `0x7f1670` | **COPY** | `(unique, 0x100008da, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1434 | `0x7f1674` | **MULTIEQUAL** | `(ram, 0xe217b4, 1)` | `(unique, 0x100006c7, 1), (ram, 0xe217b4, 1), (ram, 0xe217b4, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1435 | `0x7f1674` | **MULTIEQUAL** | `(ram, 0xe217b8, 4)` | `(unique, 0x100008ce, 4), (unique, 0x100008d2, 4), (unique, 0x100008d6...` | SSA phi-node: merge values from multiple control-flow paths |
| 1436 | `0x7f1678` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xe216f0, 2)` | Sign-extend integer to a larger bit-width |
| 1437 | `0x7f167c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xe216f2, 2)` | Sign-extend integer to a larger bit-width |
| 1438 | `0x7f168c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 1439 | `0x7f168c` | **PTRSUB** | `(unique, 0x10000497, 8)` | `(const, 0x0, 8), (const, 0x98edc0, 8)` | Pointer subtraction or struct field offset access |
| 1440 | `0x7f168c` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000497, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1441 | `0x7f1690` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 1442 | `0x7f1690` | **PTRSUB** | `(unique, 0x1000049f, 8)` | `(const, 0x0, 8), (const, 0x98edc0, 8)` | Pointer subtraction or struct field offset access |
| 1443 | `0x7f1690` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x1000049f, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1444 | `0x7f169c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (ram, 0xe216fc, 4)` | Floating-point multiplication |
| 1445 | `0x7f169c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1446 | `0x7f16a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xe216fc, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1447 | `0x7f16a0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1448 | `0x7f16b4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xe217b8, 4), (const, 0x3fb33333, 4)` | Floating-point multiplication |
| 1449 | `0x7f16cc` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 1450 | `0x7f16cc` | **CBRANCH** | `` | `(ram, 0x7f16d0, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1451 | `0x7f16cc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1452 | `0x7f16d0` | **CALLOTHER** | `(unique, 0x10000970, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1453 | `0x7f16d0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1454 | `0x7f16d0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000970, 4)` | Type cast without changing bit representation |
| 1455 | `0x7f16d8` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0xcdc558, 4), (const, 0x3ff, 4)` | Bitwise AND |
| 1456 | `0x7f16dc` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 1457 | `0x7f16dc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1458 | `0x7f16e8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3a800000, 4)` | Floating-point multiplication |
| 1459 | `0x7f16ec` | **CALLOTHER** | `(unique, 0x10000974, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1460 | `0x7f16ec` | **CAST** | `(register, 0x5160, 4)` | `(unique, 0x10000974, 4)` | Type cast without changing bit representation |
| 1461 | `0x7f16f0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(ram, 0xcdc558, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 1462 | `0x7f16f4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 1463 | `0x7f16fc` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(ram, 0xcdc558, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 1464 | `0x7f16fc` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xf, 4)` | Bitwise AND |
| 1465 | `0x7f1704` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(register, 0x5160, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| 1466 | `0x7f1708` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5000, 4)` | Direct function call |
| 1467 | `0x7f1708` | **INDIRECT** | `(ram, 0x98ef60, 4)` | `(ram, 0x98ef60, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x7f1708` | **INDIRECT** | `(ram, 0xe217b0, 4)` | `(ram, 0xe217b0, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x7f1708` | **INDIRECT** | `(ram, 0xe217b4, 1)` | `(ram, 0xe217b4, 1), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x7f1708` | **INDIRECT** | `(ram, 0xe217b8, 4)` | `(ram, 0xe217b8, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x7f1708` | **INDIRECT** | `(ram, 0x98ebb4, 4)` | `(ram, 0x98ebb4, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x7f1708` | **INDIRECT** | `(ram, 0x98ebb8, 4)` | `(ram, 0x98ebb8, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x7f1708` | **INDIRECT** | `(ram, 0x98ebbc, 4)` | `(ram, 0x98ebbc, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x7f1708` | **INDIRECT** | `(ram, 0x98ebc0, 4)` | `(ram, 0x98ebc0, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x7f1708` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x7f1708` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x7f1708` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x7f1708` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x7f1708` | **INDIRECT** | `(ram, 0xcbbc1c, 1)` | `(ram, 0xcbbc1c, 1), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x7f1708` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x7f1708` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x7f1708` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x7f1708` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x7f1708` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x7f1708` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x7f1708` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x7f1708` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x7f1708` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x7f1708` | **INDIRECT** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x7f1708` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x7f1708` | **INDIRECT** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x7f1708` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x7f1708` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x7f1708` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x7f1708` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x7f1708` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x7f1708` | **INDIRECT** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x7f1708` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x7f1708` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x7f1708` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x7f1708` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(register, 0x5020, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x7f1708` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x7f1708` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x7f1708` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x7f1708` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(unique, 0x10000912, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x7f1708` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x7f1708` | **INDIRECT** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x7f1708` | **INDIRECT** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x7f1708` | **INDIRECT** | `(ram, 0xe21748, 4)` | `(ram, 0xe21748, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x7f1708` | **INDIRECT** | `(ram, 0xe2174c, 4)` | `(ram, 0xe2174c, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x7f1708` | **INDIRECT** | `(ram, 0xe21754, 4)` | `(register, 0x5000, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x7f1708` | **INDIRECT** | `(ram, 0xe21758, 4)` | `(ram, 0xe21758, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x7f1708` | **INDIRECT** | `(ram, 0xe2175c, 1)` | `(ram, 0xe2175c, 1), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x7f1708` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x7f1708` | **INDIRECT** | `(ram, 0xe21760, 4)` | `(ram, 0xe21760, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x7f1708` | **INDIRECT** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x7f1708` | **INDIRECT** | `(ram, 0xe21768, 4)` | `(ram, 0xe21768, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x7f1708` | **INDIRECT** | `(ram, 0xe2176c, 4)` | `(ram, 0xe2176c, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x7f1708` | **INDIRECT** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x7f1708` | **COPY** | `(unique, 0x10000912, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 1521 | `0x7f1710` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x50c00, 4), (const, 0x1, 4)` | Integer addition |
| 1522 | `0x7f1718` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xf, 4)` | Bitwise AND |
| 1523 | `0x7f171c` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 1524 | `0x7f171c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 1525 | `0x7f171c` | **PTRSUB** | `(unique, 0x1000041f, 8)` | `(const, 0x0, 8), (const, 0x864ebc, 8)` | Pointer subtraction or struct field offset access |
| 1526 | `0x7f171c` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x1000041f, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1527 | `0x7f1720` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x50c00, 4), (const, 0x3, 4)` | Integer addition |
| 1528 | `0x7f1724` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xf, 4)` | Bitwise AND |
| 1529 | `0x7f1728` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 1530 | `0x7f1728` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 1531 | `0x7f1728` | **PTRSUB** | `(unique, 0x10000427, 8)` | `(const, 0x0, 8), (const, 0x864ebc, 8)` | Pointer subtraction or struct field offset access |
| 1532 | `0x7f1728` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000427, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1533 | `0x7f172c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x50c00, 4), (const, 0x4, 4)` | Integer addition |
| 1534 | `0x7f1730` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xf, 4)` | Bitwise AND |
| 1535 | `0x7f1734` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 1536 | `0x7f1734` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 1537 | `0x7f1734` | **PTRSUB** | `(unique, 0x1000042f, 8)` | `(const, 0x0, 8), (const, 0x864ebc, 8)` | Pointer subtraction or struct field offset access |
| 1538 | `0x7f1734` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x1000042f, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1539 | `0x7f1738` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x50c00, 4), (const, 0x6, 4)` | Integer addition |
| 1540 | `0x7f173c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xf, 4)` | Bitwise AND |
| 1541 | `0x7f1740` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 1542 | `0x7f1740` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 1543 | `0x7f1740` | **PTRSUB** | `(unique, 0x10000437, 8)` | `(const, 0x0, 8), (const, 0x864ebc, 8)` | Pointer subtraction or struct field offset access |
| 1544 | `0x7f1740` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000437, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1545 | `0x7f1744` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x50c00, 4), (const, 0x7, 4)` | Integer addition |
| 1546 | `0x7f1748` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 1547 | `0x7f1748` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 1548 | `0x7f1748` | **PTRSUB** | `(unique, 0x1000043f, 8)` | `(const, 0x0, 8), (const, 0x864ebc, 8)` | Pointer subtraction or struct field offset access |
| 1549 | `0x7f1748` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x1000043f, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1550 | `0x7f1750` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xf, 4)` | Bitwise AND |
| 1551 | `0x7f1758` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 1552 | `0x7f1758` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 1553 | `0x7f1758` | **PTRSUB** | `(unique, 0x10000447, 8)` | `(const, 0x0, 8), (const, 0x864ebc, 8)` | Pointer subtraction or struct field offset access |
| 1554 | `0x7f1758` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000447, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1555 | `0x7f1760` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1556 | `0x7f1760` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f000000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1557 | `0x7f176c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1558 | `0x7f1770` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1559 | `0x7f1774` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 1560 | `0x7f1778` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1561 | `0x7f177c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1562 | `0x7f177c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1563 | `0x7f1784` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1564 | `0x7f1784` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1565 | `0x7f178c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1566 | `0x7f178c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1567 | `0x7f1794` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (const, 0xbf000000, 4)` | Floating-point addition |
| 1568 | `0x7f1798` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5160, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 1569 | `0x7f179c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5160, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 1570 | `0x7f17a0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 1571 | `0x7f17a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 1572 | `0x7f17a8` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x51c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1573 | `0x7f17ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 1574 | `0x7f17ac` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1575 | `0x7f17b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1576 | `0x7f17b0` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 1577 | `0x7f17bc` | **CBRANCH** | `` | `(ram, 0x7f1850, 1), (unique, 0x10000347, 1)` | Conditional branch based on boolean condition |
| 1578 | `0x7f17bc` | **FLOAT_LESS** | `(unique, 0x10000347, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1579 | `0x7f17c0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x100007e8, 4), (const, 0xff, 4)` | Bitwise AND |
| 1580 | `0x7f17c4` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 1581 | `0x7f17c4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1582 | `0x7f17cc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100007e8, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1583 | `0x7f17d0` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x100007e8, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1584 | `0x7f17d0` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xf, 4)` | Bitwise AND |
| 1585 | `0x7f17d8` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 1586 | `0x7f17d8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 1587 | `0x7f17d8` | **PTRSUB** | `(unique, 0x1000044f, 8)` | `(const, 0x0, 8), (const, 0x864ebc, 8)` | Pointer subtraction or struct field offset access |
| 1588 | `0x7f17d8` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x1000044f, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1589 | `0x7f17dc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x50c00, 4), (const, 0x1, 4)` | Integer addition |
| 1590 | `0x7f17e0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x50c00, 4), (const, 0x3, 4)` | Integer addition |
| 1591 | `0x7f17e4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xf, 4)` | Bitwise AND |
| 1592 | `0x7f17e8` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 1593 | `0x7f17e8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 1594 | `0x7f17e8` | **PTRSUB** | `(unique, 0x10000457, 8)` | `(const, 0x0, 8), (const, 0x864ebc, 8)` | Pointer subtraction or struct field offset access |
| 1595 | `0x7f17e8` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000457, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1596 | `0x7f17ec` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xf, 4)` | Bitwise AND |
| 1597 | `0x7f17f4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x50c00, 4), (const, 0x4, 4)` | Integer addition |
| 1598 | `0x7f17f8` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 1599 | `0x7f17f8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 1600 | `0x7f17f8` | **PTRSUB** | `(unique, 0x1000045f, 8)` | `(const, 0x0, 8), (const, 0x864ebc, 8)` | Pointer subtraction or struct field offset access |
| 1601 | `0x7f17f8` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x1000045f, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1602 | `0x7f17fc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x50c00, 4), (const, 0x6, 4)` | Integer addition |
| 1603 | `0x7f1800` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x50c00, 4), (const, 0x7, 4)` | Integer addition |
| 1604 | `0x7f1804` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3b800000, 4)` | Floating-point multiplication |
| 1605 | `0x7f1808` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xf, 4)` | Bitwise AND |
| 1606 | `0x7f180c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xf, 4)` | Bitwise AND |
| 1607 | `0x7f1810` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1608 | `0x7f1814` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xf, 4)` | Bitwise AND |
| 1609 | `0x7f1818` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 1610 | `0x7f1818` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 1611 | `0x7f1818` | **PTRSUB** | `(unique, 0x10000467, 8)` | `(const, 0x0, 8), (const, 0x864ebc, 8)` | Pointer subtraction or struct field offset access |
| 1612 | `0x7f1818` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000467, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1613 | `0x7f181c` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 1614 | `0x7f181c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 1615 | `0x7f181c` | **PTRSUB** | `(unique, 0x1000046f, 8)` | `(const, 0x0, 8), (const, 0x864ebc, 8)` | Pointer subtraction or struct field offset access |
| 1616 | `0x7f181c` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x1000046f, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1617 | `0x7f1820` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1618 | `0x7f1824` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 1619 | `0x7f1824` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1620 | `0x7f1828` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 1621 | `0x7f1828` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 1622 | `0x7f1828` | **PTRSUB** | `(unique, 0x10000477, 8)` | `(const, 0x0, 8), (const, 0x864ebc, 8)` | Pointer subtraction or struct field offset access |
| 1623 | `0x7f1828` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000477, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1624 | `0x7f182c` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5020, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 1625 | `0x7f1830` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1626 | `0x7f1834` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1627 | `0x7f1834` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1628 | `0x7f1838` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1629 | `0x7f1838` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1630 | `0x7f183c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1631 | `0x7f183c` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1632 | `0x7f1840` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1633 | `0x7f1840` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1634 | `0x7f1844` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1635 | `0x7f1844` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1636 | `0x7f1850` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1637 | `0x7f1850` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1638 | `0x7f1850` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1639 | `0x7f1858` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x100007e8, 4), (const, 0x7ff, 4)` | Bitwise AND |
| 1640 | `0x7f185c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 1641 | `0x7f185c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1642 | `0x7f1860` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100007e8, 4), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| 1643 | `0x7f1864` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3a000000, 4)` | Floating-point multiplication |
| 1644 | `0x7f1868` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 1645 | `0x7f186c` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x100007e8, 4), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| 1646 | `0x7f186c` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xf, 4)` | Bitwise AND |
| 1647 | `0x7f1870` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5000, 4)` | Direct function call |
| 1648 | `0x7f1870` | **INDIRECT** | `(ram, 0x98ef60, 4)` | `(ram, 0x98ef60, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x7f1870` | **INDIRECT** | `(ram, 0xe217b0, 4)` | `(ram, 0xe217b0, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x7f1870` | **INDIRECT** | `(ram, 0xe217b4, 1)` | `(ram, 0xe217b4, 1), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x7f1870` | **INDIRECT** | `(ram, 0xe217b8, 4)` | `(ram, 0xe217b8, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x7f1870` | **INDIRECT** | `(ram, 0x98ebb4, 4)` | `(ram, 0x98ebb4, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x7f1870` | **INDIRECT** | `(ram, 0x98ebb8, 4)` | `(ram, 0x98ebb8, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x7f1870` | **INDIRECT** | `(ram, 0x98ebbc, 4)` | `(ram, 0x98ebbc, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x7f1870` | **INDIRECT** | `(ram, 0x98ebc0, 4)` | `(ram, 0x98ebc0, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x7f1870` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x7f1870` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x7f1870` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x7f1870` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x7f1870` | **INDIRECT** | `(ram, 0xcbbc1c, 1)` | `(ram, 0xcbbc1c, 1), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x7f1870` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x7f1870` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x7f1870` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x7f1870` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x7f1870` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x7f1870` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x7f1870` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x7f1870` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x7f1870` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x7f1870` | **INDIRECT** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x7f1870` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x7f1870` | **INDIRECT** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x7f1870` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x7f1870` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x7f1870` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x7f1870` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x7f1870` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x7f1870` | **INDIRECT** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x7f1870` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x7f1870` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x7f1870` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x7f1870` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x7f1870` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(unique, 0x10000906, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x7f1870` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(unique, 0x1000090a, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x7f1870` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(unique, 0x1000090e, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x7f1870` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x7f1870` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x7f1870` | **INDIRECT** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x7f1870` | **INDIRECT** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x7f1870` | **INDIRECT** | `(ram, 0xe21748, 4)` | `(ram, 0xe21748, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x7f1870` | **INDIRECT** | `(ram, 0xe2174c, 4)` | `(ram, 0xe2174c, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x7f1870` | **INDIRECT** | `(ram, 0xe21754, 4)` | `(ram, 0xe21754, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x7f1870` | **INDIRECT** | `(ram, 0xe21758, 4)` | `(ram, 0xe21758, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x7f1870` | **INDIRECT** | `(ram, 0xe2175c, 1)` | `(ram, 0xe2175c, 1), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x7f1870` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x7f1870` | **INDIRECT** | `(ram, 0xe21760, 4)` | `(ram, 0xe21760, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x7f1870` | **INDIRECT** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x7f1870` | **INDIRECT** | `(ram, 0xe21768, 4)` | `(ram, 0xe21768, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x7f1870` | **INDIRECT** | `(ram, 0xe2176c, 4)` | `(ram, 0xe2176c, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x7f1870` | **INDIRECT** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x7f1870` | **COPY** | `(unique, 0x10000906, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 1702 | `0x7f1870` | **COPY** | `(unique, 0x1000090a, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 1703 | `0x7f1870` | **COPY** | `(unique, 0x1000090e, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 1704 | `0x7f187c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x50c00, 4), (const, 0x1, 4)` | Integer addition |
| 1705 | `0x7f1880` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 1706 | `0x7f1880` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 1707 | `0x7f1880` | **PTRSUB** | `(unique, 0x1000047f, 8)` | `(const, 0x0, 8), (const, 0x864efc, 8)` | Pointer subtraction or struct field offset access |
| 1708 | `0x7f1880` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x1000047f, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1709 | `0x7f1884` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xf, 4)` | Bitwise AND |
| 1710 | `0x7f1888` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 1711 | `0x7f1888` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 1712 | `0x7f1888` | **PTRSUB** | `(unique, 0x10000487, 8)` | `(const, 0x0, 8), (const, 0x864efc, 8)` | Pointer subtraction or struct field offset access |
| 1713 | `0x7f1888` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000487, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1714 | `0x7f188c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1715 | `0x7f188c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f000000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1716 | `0x7f18a4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1717 | `0x7f18a4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1718 | `0x7f18a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1719 | `0x7f18a8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1720 | `0x7f18c0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (const, 0x3e99999a, 4)` | Floating-point addition |
| 1721 | `0x7f18c8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (ram, 0xe21714, 4)` | Floating-point subtraction |
| 1722 | `0x7f18cc` | **CALLOTHER** | `(unique, 0x10000978, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1723 | `0x7f18cc` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x10000978, 4)` | Type cast without changing bit representation |
| 1724 | `0x7f18d0` | **CALLOTHER** | `(unique, 0x1000097c, 4)` | `(const, 0xa9, 4), (ram, 0xe21720, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1725 | `0x7f18d0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000097c, 4)` | Type cast without changing bit representation |
| 1726 | `0x7f18d4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x51e0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1727 | `0x7f18d8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x51c0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1728 | `0x7f18dc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 1729 | `0x7f18e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x14, 1)` | Integer equality comparison (==) |
| 1730 | `0x7f18f8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x15, 1)` | Unsigned integer less-than (<) |
| 1731 | `0x7f18f8` | **CBRANCH** | `` | `(ram, 0x7f1940, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1732 | `0x7f18fc` | **CBRANCH** | `` | `(ram, 0x7f1910, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1733 | `0x7f1904` | **CALLOTHER** | `(unique, 0x10000984, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1734 | `0x7f1904` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(ram, 0xcbbc1b, 1)` | Zero-extend integer to a larger bit-width |
| 1735 | `0x7f1904` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000984, 4)` | Type cast without changing bit representation |
| 1736 | `0x7f1908` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42700000, 4)` | Floating-point division |
| 1737 | `0x7f190c` | **BRANCH** | `` | `(ram, 0x7f1940, 1)` | Unconditional jump to target address |
| 1738 | `0x7f1910` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| 1739 | `0x7f1914` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1740 | `0x7f1918` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x7, 1)` | Unsigned integer less-than (<) |
| 1741 | `0x7f1918` | **CBRANCH** | `` | `(ram, 0x7f1940, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1742 | `0x7f191c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1743 | `0x7f1920` | **CBRANCH** | `` | `(ram, 0x7f1940, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1744 | `0x7f1930` | **CALLOTHER** | `(unique, 0x10000980, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1745 | `0x7f1930` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(ram, 0xcbbc1b, 1)` | Zero-extend integer to a larger bit-width |
| 1746 | `0x7f1930` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000980, 4)` | Type cast without changing bit representation |
| 1747 | `0x7f1934` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xc2700000, 4)` | Floating-point division |
| 1748 | `0x7f193c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 1749 | `0x7f1940` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4), (register, 0x5020, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1750 | `0x7f1950` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(ram, 0xe21708, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1751 | `0x7f1950` | **CBRANCH** | `` | `(ram, 0x7f1954, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1752 | `0x7f1950` | **COPY** | `(unique, 0x1000082a, 4)` | `(ram, 0xe21708, 4)` | Direct copy/assignment of a value |
| 1753 | `0x7f1950` | **COPY** | `(unique, 0x1000082e, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1754 | `0x7f1954` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (ram, 0xe21700, 4)` | Floating-point less-than-or-equal |
| 1755 | `0x7f1954` | **CBRANCH** | `` | `(ram, 0x7f1958, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1756 | `0x7f1954` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x1000082a, 4), (unique, 0x1000082e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1757 | `0x7f1954` | **COPY** | `(unique, 0x100008ae, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1758 | `0x7f1954` | **COPY** | `(unique, 0x100008b2, 4)` | `(ram, 0xe21700, 4)` | Direct copy/assignment of a value |
| 1759 | `0x7f1958` | **CALLOTHER** | `(unique, 0x10000988, 4)` | `(const, 0xa9, 4), (register, 0x5080, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1760 | `0x7f1958` | **MULTIEQUAL** | `(unique, 0x100002dc, 4)` | `(unique, 0x100008ae, 4), (unique, 0x100008b2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1761 | `0x7f1958` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x10000988, 4)` | Type cast without changing bit representation |
| 1762 | `0x7f1968` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(unique, 0x100002dc, 4), (ram, 0xe21708, 4)` | Floating-point less-than-or-equal |
| 1763 | `0x7f1968` | **CBRANCH** | `` | `(ram, 0x7f196c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1764 | `0x7f1968` | **COPY** | `(unique, 0x100008b6, 4)` | `(unique, 0x100002dc, 4)` | Direct copy/assignment of a value |
| 1765 | `0x7f1968` | **COPY** | `(unique, 0x100008ba, 4)` | `(ram, 0xe21708, 4)` | Direct copy/assignment of a value |
| 1766 | `0x7f196c` | **MULTIEQUAL** | `(unique, 0x100002e0, 4)` | `(unique, 0x100008b6, 4), (unique, 0x100008ba, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1767 | `0x7f1974` | **CALL** | `` | `(ram, 0x7f1d1c, 8)` | Direct function call |
| 1768 | `0x7f1974` | **INDIRECT** | `(ram, 0x98ef60, 4)` | `(ram, 0x98ef60, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x7f1974` | **INDIRECT** | `(ram, 0xe217b0, 4)` | `(ram, 0xe217b0, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x7f1974` | **INDIRECT** | `(ram, 0xe217b4, 1)` | `(ram, 0xe217b4, 1), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x7f1974` | **INDIRECT** | `(ram, 0xe217b8, 4)` | `(ram, 0xe217b8, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x7f1974` | **INDIRECT** | `(ram, 0x98ebb4, 4)` | `(ram, 0x98ebb4, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x7f1974` | **INDIRECT** | `(ram, 0x98ebb8, 4)` | `(ram, 0x98ebb8, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x7f1974` | **INDIRECT** | `(ram, 0x98ebbc, 4)` | `(ram, 0x98ebbc, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x7f1974` | **INDIRECT** | `(ram, 0x98ebc0, 4)` | `(ram, 0x98ebc0, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x7f1974` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x7f1974` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x7f1974` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x7f1974` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x7f1974` | **INDIRECT** | `(ram, 0xcbbc1c, 1)` | `(ram, 0xcbbc1c, 1), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x7f1974` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x7f1974` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x7f1974` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x7f1974` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x7f1974` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x7f1974` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x7f1974` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x7f1974` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x7f1974` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x7f1974` | **INDIRECT** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x7f1974` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x7f1974` | **INDIRECT** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x7f1974` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x7f1974` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x7f1974` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x7f1974` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x7f1974` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x7f1974` | **INDIRECT** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x7f1974` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x7f1974` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(register, 0x5000, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x7f1974` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x7f1974` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x7f1974` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(register, 0x5040, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x7f1974` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(register, 0x5060, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x7f1974` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(register, 0x5020, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x7f1974` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x7f1974` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(register, 0x5080, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x7f1974` | **INDIRECT** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x7f1974` | **INDIRECT** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x7f1974` | **INDIRECT** | `(ram, 0xe21748, 4)` | `(ram, 0xe21748, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x7f1974` | **INDIRECT** | `(ram, 0xe2174c, 4)` | `(ram, 0xe2174c, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x7f1974` | **INDIRECT** | `(ram, 0xe21754, 4)` | `(ram, 0xe21754, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x7f1974` | **INDIRECT** | `(ram, 0xe21758, 4)` | `(register, 0x5060, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x7f1974` | **INDIRECT** | `(ram, 0xe2175c, 1)` | `(ram, 0xe2175c, 1), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x7f1974` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x7f1974` | **INDIRECT** | `(ram, 0xe21760, 4)` | `(ram, 0xe21760, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x7f1974` | **INDIRECT** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x7f1974` | **INDIRECT** | `(ram, 0xe21768, 4)` | `(ram, 0xe21768, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x7f1974` | **INDIRECT** | `(ram, 0xe2176c, 4)` | `(ram, 0xe2176c, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x7f1974` | **INDIRECT** | `(ram, 0xe217ac, 4)` | `(unique, 0x100002e0, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x7f197c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1822 | `0x7f197c` | **INDIRECT** | `(ram, 0x98ef60, 4)` | `(ram, 0x98ef60, 4), (const, 0xac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x7f197c` | **INDIRECT** | `(ram, 0xe217b0, 4)` | `(ram, 0xe217b0, 4), (const, 0xac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x7f197c` | **INDIRECT** | `(ram, 0xe217b4, 1)` | `(ram, 0xe217b4, 1), (const, 0xac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x7f197c` | **INDIRECT** | `(ram, 0xe217b8, 4)` | `(ram, 0xe217b8, 4), (const, 0xac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x7f197c` | **INDIRECT** | `(ram, 0x98ebb4, 4)` | `(ram, 0x98ebb4, 4), (const, 0xac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x7f197c` | **INDIRECT** | `(ram, 0x98ebb8, 4)` | `(ram, 0x98ebb8, 4), (const, 0xac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x7f197c` | **INDIRECT** | `(ram, 0x98ebbc, 4)` | `(ram, 0x98ebbc, 4), (const, 0xac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x7f197c` | **INDIRECT** | `(ram, 0x98ebc0, 4)` | `(ram, 0x98ebc0, 4), (const, 0xac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x7f197c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x7f197c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x7f197c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x7f197c` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x7f197c` | **INDIRECT** | `(ram, 0xcbbc1c, 1)` | `(ram, 0xcbbc1c, 1), (const, 0xac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x7f197c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x7f197c` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0xac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x7f197c` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0xac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x7f197c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x7f197c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x7f197c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x7f197c` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0xac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x7f197c` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0xac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x7f197c` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0xac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x7f197c` | **INDIRECT** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (const, 0xac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x7f197c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0xac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x7f197c` | **INDIRECT** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (const, 0xac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x7f197c` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0xac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x7f197c` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0xac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x7f197c` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0xac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x7f197c` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0xac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x7f197c` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0xac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x7f197c` | **INDIRECT** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (const, 0xac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x7f197c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x7f197c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0xac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x7f197c` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0xac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x7f197c` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0xac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x7f197c` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0xac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x7f197c` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0xac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x7f197c` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0xac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x7f197c` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0xac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x7f197c` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0xac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x7f197c` | **INDIRECT** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (const, 0xac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x7f197c` | **INDIRECT** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (const, 0xac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x7f197c` | **INDIRECT** | `(ram, 0xe21748, 4)` | `(ram, 0xe21748, 4), (const, 0xac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x7f197c` | **INDIRECT** | `(ram, 0xe2174c, 4)` | `(ram, 0xe2174c, 4), (const, 0xac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x7f197c` | **INDIRECT** | `(ram, 0xe21754, 4)` | `(ram, 0xe21754, 4), (const, 0xac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x7f197c` | **INDIRECT** | `(ram, 0xe21758, 4)` | `(ram, 0xe21758, 4), (const, 0xac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x7f197c` | **INDIRECT** | `(ram, 0xe2175c, 1)` | `(ram, 0xe2175c, 1), (const, 0xac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x7f197c` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0xac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x7f197c` | **INDIRECT** | `(ram, 0xe21760, 4)` | `(ram, 0xe21760, 4), (const, 0xac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x7f197c` | **INDIRECT** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (const, 0xac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x7f197c` | **INDIRECT** | `(ram, 0xe21768, 4)` | `(ram, 0xe21768, 4), (const, 0xac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x7f197c` | **INDIRECT** | `(ram, 0xe2176c, 4)` | `(ram, 0xe2176c, 4), (const, 0xac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x7f197c` | **INDIRECT** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (const, 0xac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x7f1980` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1876 | `0x7f1980` | **PTRSUB** | `(unique, 0x100005bf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1877 | `0x7f1980` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005bf, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1878 | `0x7f1984` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1879 | `0x7f1988` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ac20, 8), (unique, 0x23700, 8)` | Direct function call |
| 1880 | `0x7f1988` | **INDIRECT** | `(ram, 0x98ef60, 4)` | `(ram, 0x98ef60, 4), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x7f1988` | **INDIRECT** | `(ram, 0xe217b0, 4)` | `(ram, 0xe217b0, 4), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x7f1988` | **INDIRECT** | `(ram, 0xe217b4, 1)` | `(ram, 0xe217b4, 1), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x7f1988` | **INDIRECT** | `(ram, 0xe217b8, 4)` | `(ram, 0xe217b8, 4), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x7f1988` | **INDIRECT** | `(ram, 0x98ebb4, 4)` | `(ram, 0x98ebb4, 4), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x7f1988` | **INDIRECT** | `(ram, 0x98ebb8, 4)` | `(ram, 0x98ebb8, 4), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x7f1988` | **INDIRECT** | `(ram, 0x98ebbc, 4)` | `(ram, 0x98ebbc, 4), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x7f1988` | **INDIRECT** | `(ram, 0x98ebc0, 4)` | `(ram, 0x98ebc0, 4), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x7f1988` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x7f1988` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x7f1988` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x7f1988` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x7f1988` | **INDIRECT** | `(ram, 0xcbbc1c, 1)` | `(ram, 0xcbbc1c, 1), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x7f1988` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x7f1988` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x7f1988` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x7f1988` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x7f1988` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x7f1988` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x7f1988` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x7f1988` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x7f1988` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x7f1988` | **INDIRECT** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x7f1988` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x7f1988` | **INDIRECT** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x7f1988` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x7f1988` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x7f1988` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x7f1988` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x7f1988` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x7f1988` | **INDIRECT** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x7f1988` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x7f1988` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x7f1988` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x7f1988` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x7f1988` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x7f1988` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x7f1988` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x7f1988` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x7f1988` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x7f1988` | **INDIRECT** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x7f1988` | **INDIRECT** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x7f1988` | **INDIRECT** | `(ram, 0xe21748, 4)` | `(ram, 0xe21748, 4), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x7f1988` | **INDIRECT** | `(ram, 0xe2174c, 4)` | `(ram, 0xe2174c, 4), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x7f1988` | **INDIRECT** | `(ram, 0xe21754, 4)` | `(ram, 0xe21754, 4), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x7f1988` | **INDIRECT** | `(ram, 0xe21758, 4)` | `(ram, 0xe21758, 4), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x7f1988` | **INDIRECT** | `(ram, 0xe2175c, 1)` | `(ram, 0xe2175c, 1), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x7f1988` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x7f1988` | **INDIRECT** | `(ram, 0xe21760, 4)` | `(ram, 0xe21760, 4), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x7f1988` | **INDIRECT** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x7f1988` | **INDIRECT** | `(ram, 0xe21768, 4)` | `(ram, 0xe21768, 4), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x7f1988` | **INDIRECT** | `(ram, 0xe2176c, 4)` | `(ram, 0xe2176c, 4), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x7f1988` | **INDIRECT** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x7f198c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1934 | `0x7f198c` | **CBRANCH** | `` | `(ram, 0x7f19bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1935 | `0x7f1994` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1936 | `0x7f1994` | **INDIRECT** | `(ram, 0x98ef60, 4)` | `(ram, 0x98ef60, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x7f1994` | **INDIRECT** | `(ram, 0xe217b0, 4)` | `(ram, 0xe217b0, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x7f1994` | **INDIRECT** | `(ram, 0xe217b4, 1)` | `(ram, 0xe217b4, 1), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x7f1994` | **INDIRECT** | `(ram, 0xe217b8, 4)` | `(ram, 0xe217b8, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x7f1994` | **INDIRECT** | `(ram, 0x98ebb4, 4)` | `(ram, 0x98ebb4, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x7f1994` | **INDIRECT** | `(ram, 0x98ebb8, 4)` | `(ram, 0x98ebb8, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x7f1994` | **INDIRECT** | `(ram, 0x98ebbc, 4)` | `(ram, 0x98ebbc, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x7f1994` | **INDIRECT** | `(ram, 0x98ebc0, 4)` | `(ram, 0x98ebc0, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x7f1994` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x7f1994` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x7f1994` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x7f1994` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x7f1994` | **INDIRECT** | `(ram, 0xcbbc1c, 1)` | `(ram, 0xcbbc1c, 1), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x7f1994` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x7f1994` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x7f1994` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x7f1994` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x7f1994` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x7f1994` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x7f1994` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x7f1994` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x7f1994` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x7f1994` | **INDIRECT** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x7f1994` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x7f1994` | **INDIRECT** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x7f1994` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x7f1994` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x7f1994` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x7f1994` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x7f1994` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x7f1994` | **INDIRECT** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x7f1994` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x7f1994` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x7f1994` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x7f1994` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x7f1994` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x7f1994` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x7f1994` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x7f1994` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x7f1994` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x7f1994` | **INDIRECT** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x7f1994` | **INDIRECT** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x7f1994` | **INDIRECT** | `(ram, 0xe21748, 4)` | `(ram, 0xe21748, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x7f1994` | **INDIRECT** | `(ram, 0xe2174c, 4)` | `(ram, 0xe2174c, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x7f1994` | **INDIRECT** | `(ram, 0xe21754, 4)` | `(ram, 0xe21754, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x7f1994` | **INDIRECT** | `(ram, 0xe21758, 4)` | `(ram, 0xe21758, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x7f1994` | **INDIRECT** | `(ram, 0xe2175c, 1)` | `(ram, 0xe2175c, 1), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x7f1994` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x7f1994` | **INDIRECT** | `(ram, 0xe21760, 4)` | `(ram, 0xe21760, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x7f1994` | **INDIRECT** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x7f1994` | **INDIRECT** | `(ram, 0xe21768, 4)` | `(ram, 0xe21768, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x7f1994` | **INDIRECT** | `(ram, 0xe2176c, 4)` | `(ram, 0xe2176c, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x7f1994` | **INDIRECT** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x7f1998` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1990 | `0x7f1998` | **PTRSUB** | `(unique, 0x100005d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1991 | `0x7f1998` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005d7, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1992 | `0x7f199c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1993 | `0x7f19a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ac20, 8), (unique, 0x23700, 8)` | Direct function call |
| 1994 | `0x7f19a0` | **INDIRECT** | `(ram, 0x98ef60, 4)` | `(ram, 0x98ef60, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x7f19a0` | **INDIRECT** | `(ram, 0xe217b0, 4)` | `(ram, 0xe217b0, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x7f19a0` | **INDIRECT** | `(ram, 0xe217b4, 1)` | `(ram, 0xe217b4, 1), (const, 0xae4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x7f19a0` | **INDIRECT** | `(ram, 0xe217b8, 4)` | `(ram, 0xe217b8, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x7f19a0` | **INDIRECT** | `(ram, 0x98ebb4, 4)` | `(ram, 0x98ebb4, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x7f19a0` | **INDIRECT** | `(ram, 0x98ebb8, 4)` | `(ram, 0x98ebb8, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x7f19a0` | **INDIRECT** | `(ram, 0x98ebbc, 4)` | `(ram, 0x98ebbc, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x7f19a0` | **INDIRECT** | `(ram, 0x98ebc0, 4)` | `(ram, 0x98ebc0, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x7f19a0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xae4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x7f19a0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xae4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x7f19a0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xae4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x7f19a0` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xae4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x7f19a0` | **INDIRECT** | `(ram, 0xcbbc1c, 1)` | `(ram, 0xcbbc1c, 1), (const, 0xae4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x7f19a0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x7f19a0` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0xae4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x7f19a0` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x7f19a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x7f19a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x7f19a0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x7f19a0` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0xae4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x7f19a0` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0xae4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x7f19a0` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0xae4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x7f19a0` | **INDIRECT** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (const, 0xae4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x7f19a0` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0xae4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x7f19a0` | **INDIRECT** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x7f19a0` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x7f19a0` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x7f19a0` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x7f19a0` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x7f19a0` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x7f19a0` | **INDIRECT** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x7f19a0` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x7f19a0` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x7f19a0` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x7f19a0` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x7f19a0` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x7f19a0` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x7f19a0` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x7f19a0` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x7f19a0` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x7f19a0` | **INDIRECT** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x7f19a0` | **INDIRECT** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x7f19a0` | **INDIRECT** | `(ram, 0xe21748, 4)` | `(ram, 0xe21748, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x7f19a0` | **INDIRECT** | `(ram, 0xe2174c, 4)` | `(ram, 0xe2174c, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x7f19a0` | **INDIRECT** | `(ram, 0xe21754, 4)` | `(ram, 0xe21754, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x7f19a0` | **INDIRECT** | `(ram, 0xe21758, 4)` | `(ram, 0xe21758, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x7f19a0` | **INDIRECT** | `(ram, 0xe2175c, 1)` | `(ram, 0xe2175c, 1), (const, 0xae4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x7f19a0` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0xae4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x7f19a0` | **INDIRECT** | `(ram, 0xe21760, 4)` | `(ram, 0xe21760, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x7f19a0` | **INDIRECT** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x7f19a0` | **INDIRECT** | `(ram, 0xe21768, 4)` | `(ram, 0xe21768, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x7f19a0` | **INDIRECT** | `(ram, 0xe2176c, 4)` | `(ram, 0xe2176c, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x7f19a0` | **INDIRECT** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x7f19a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005ef, 8)` | Load value from memory address |
| 2048 | `0x7f19a4` | **PTRSUB** | `(unique, 0x100005ef, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2049 | `0x7f19a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2050 | `0x7f19a8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2051 | `0x7f19ac` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 2052 | `0x7f19ac` | **INDIRECT** | `(ram, 0x98ef60, 4)` | `(ram, 0x98ef60, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x7f19ac` | **INDIRECT** | `(ram, 0xe217b0, 4)` | `(ram, 0xe217b0, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x7f19ac` | **INDIRECT** | `(ram, 0xe217b4, 1)` | `(ram, 0xe217b4, 1), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x7f19ac` | **INDIRECT** | `(ram, 0xe217b8, 4)` | `(ram, 0xe217b8, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x7f19ac` | **INDIRECT** | `(ram, 0x98ebb4, 4)` | `(ram, 0x98ebb4, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x7f19ac` | **INDIRECT** | `(ram, 0x98ebb8, 4)` | `(ram, 0x98ebb8, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x7f19ac` | **INDIRECT** | `(ram, 0x98ebbc, 4)` | `(ram, 0x98ebbc, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2059 | `0x7f19ac` | **INDIRECT** | `(ram, 0x98ebc0, 4)` | `(ram, 0x98ebc0, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x7f19ac` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x7f19ac` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x7f19ac` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x7f19ac` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x7f19ac` | **INDIRECT** | `(ram, 0xcbbc1c, 1)` | `(ram, 0xcbbc1c, 1), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x7f19ac` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x7f19ac` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x7f19ac` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x7f19ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x7f19ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x7f19ac` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x7f19ac` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x7f19ac` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x7f19ac` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x7f19ac` | **INDIRECT** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x7f19ac` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x7f19ac` | **INDIRECT** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x7f19ac` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x7f19ac` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x7f19ac` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x7f19ac` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x7f19ac` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x7f19ac` | **INDIRECT** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x7f19ac` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x7f19ac` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x7f19ac` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x7f19ac` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x7f19ac` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x7f19ac` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x7f19ac` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x7f19ac` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x7f19ac` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x7f19ac` | **INDIRECT** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x7f19ac` | **INDIRECT** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x7f19ac` | **INDIRECT** | `(ram, 0xe21748, 4)` | `(ram, 0xe21748, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x7f19ac` | **INDIRECT** | `(ram, 0xe2174c, 4)` | `(ram, 0xe2174c, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x7f19ac` | **INDIRECT** | `(ram, 0xe21754, 4)` | `(ram, 0xe21754, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x7f19ac` | **INDIRECT** | `(ram, 0xe21758, 4)` | `(ram, 0xe21758, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x7f19ac` | **INDIRECT** | `(ram, 0xe2175c, 1)` | `(ram, 0xe2175c, 1), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x7f19ac` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x7f19ac` | **INDIRECT** | `(ram, 0xe21760, 4)` | `(ram, 0xe21760, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x7f19ac` | **INDIRECT** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x7f19ac` | **INDIRECT** | `(ram, 0xe21768, 4)` | `(ram, 0xe21768, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x7f19ac` | **INDIRECT** | `(ram, 0xe2176c, 4)` | `(ram, 0xe2176c, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x7f19ac` | **INDIRECT** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x7f19b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xfe, 4)` | Integer inequality comparison (!=) |
| 2106 | `0x7f19b8` | **BRANCH** | `` | `(ram, 0x7f19c0, 1)` | Unconditional jump to target address |
| 2107 | `0x7f19bc` | **COPY** | `(unique, 0x1000040b, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2108 | `0x7f19c0` | **MULTIEQUAL** | `(ram, 0x98ef60, 4)` | `(ram, 0x98ef60, 4), (ram, 0x98ef60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2109 | `0x7f19c0` | **MULTIEQUAL** | `(ram, 0xe217b0, 4)` | `(ram, 0xe217b0, 4), (ram, 0xe217b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2110 | `0x7f19c0` | **MULTIEQUAL** | `(ram, 0xe217b4, 1)` | `(ram, 0xe217b4, 1), (ram, 0xe217b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2111 | `0x7f19c0` | **MULTIEQUAL** | `(ram, 0xe217b8, 4)` | `(ram, 0xe217b8, 4), (ram, 0xe217b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2112 | `0x7f19c0` | **MULTIEQUAL** | `(unique, 0x1000040a, 1)` | `(register, 0x108, 1), (unique, 0x1000040b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2113 | `0x7f19c0` | **MULTIEQUAL** | `(ram, 0x98ebb4, 4)` | `(ram, 0x98ebb4, 4), (ram, 0x98ebb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2114 | `0x7f19c0` | **MULTIEQUAL** | `(ram, 0x98ebb8, 4)` | `(ram, 0x98ebb8, 4), (ram, 0x98ebb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2115 | `0x7f19c0` | **MULTIEQUAL** | `(ram, 0x98ebbc, 4)` | `(ram, 0x98ebbc, 4), (ram, 0x98ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2116 | `0x7f19c0` | **MULTIEQUAL** | `(ram, 0x98ebc0, 4)` | `(ram, 0x98ebc0, 4), (ram, 0x98ebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2117 | `0x7f19c0` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2118 | `0x7f19c0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2119 | `0x7f19c0` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2120 | `0x7f19c0` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2121 | `0x7f19c0` | **MULTIEQUAL** | `(ram, 0xcbbc1c, 1)` | `(ram, 0xcbbc1c, 1), (ram, 0xcbbc1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2122 | `0x7f19c0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2123 | `0x7f19c0` | **MULTIEQUAL** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (ram, 0xcd7668, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2124 | `0x7f19c0` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2125 | `0x7f19c0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2126 | `0x7f19c0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2127 | `0x7f19c0` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2128 | `0x7f19c0` | **MULTIEQUAL** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (ram, 0xdfe388, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2129 | `0x7f19c0` | **MULTIEQUAL** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (ram, 0xe216f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2130 | `0x7f19c0` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2131 | `0x7f19c0` | **MULTIEQUAL** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (ram, 0xe216f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2132 | `0x7f19c0` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2133 | `0x7f19c0` | **MULTIEQUAL** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (ram, 0xe216f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2134 | `0x7f19c0` | **MULTIEQUAL** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (ram, 0xe216fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2135 | `0x7f19c0` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2136 | `0x7f19c0` | **MULTIEQUAL** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (ram, 0xe21704, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2137 | `0x7f19c0` | **MULTIEQUAL** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (ram, 0xe21708, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2138 | `0x7f19c0` | **MULTIEQUAL** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (ram, 0xe2170c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2139 | `0x7f19c0` | **MULTIEQUAL** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (ram, 0xe21710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2140 | `0x7f19c0` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2141 | `0x7f19c0` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2142 | `0x7f19c0` | **MULTIEQUAL** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (ram, 0xe21724, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2143 | `0x7f19c0` | **MULTIEQUAL** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (ram, 0xe21728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2144 | `0x7f19c0` | **MULTIEQUAL** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (ram, 0xe2172c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2145 | `0x7f19c0` | **MULTIEQUAL** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (ram, 0xe21730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2146 | `0x7f19c0` | **MULTIEQUAL** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (ram, 0xe21734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2147 | `0x7f19c0` | **MULTIEQUAL** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (ram, 0xe21738, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2148 | `0x7f19c0` | **MULTIEQUAL** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (ram, 0xe2173c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2149 | `0x7f19c0` | **MULTIEQUAL** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (ram, 0xe21740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2150 | `0x7f19c0` | **MULTIEQUAL** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (ram, 0xe21744, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2151 | `0x7f19c0` | **MULTIEQUAL** | `(ram, 0xe21748, 4)` | `(ram, 0xe21748, 4), (ram, 0xe21748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2152 | `0x7f19c0` | **MULTIEQUAL** | `(ram, 0xe2174c, 4)` | `(ram, 0xe2174c, 4), (ram, 0xe2174c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2153 | `0x7f19c0` | **MULTIEQUAL** | `(ram, 0xe21754, 4)` | `(ram, 0xe21754, 4), (ram, 0xe21754, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2154 | `0x7f19c0` | **MULTIEQUAL** | `(ram, 0xe21758, 4)` | `(ram, 0xe21758, 4), (ram, 0xe21758, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2155 | `0x7f19c0` | **MULTIEQUAL** | `(ram, 0xe2175c, 1)` | `(ram, 0xe2175c, 1), (ram, 0xe2175c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2156 | `0x7f19c0` | **MULTIEQUAL** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (ram, 0xe2175d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2157 | `0x7f19c0` | **MULTIEQUAL** | `(ram, 0xe21760, 4)` | `(ram, 0xe21760, 4), (ram, 0xe21760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2158 | `0x7f19c0` | **MULTIEQUAL** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (ram, 0xe21764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2159 | `0x7f19c0` | **MULTIEQUAL** | `(ram, 0xe21768, 4)` | `(ram, 0xe21768, 4), (ram, 0xe21768, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2160 | `0x7f19c0` | **MULTIEQUAL** | `(ram, 0xe2176c, 4)` | `(ram, 0xe2176c, 4), (ram, 0xe2176c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2161 | `0x7f19c0` | **MULTIEQUAL** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (ram, 0xe217ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2162 | `0x7f19c8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x1000098c, 2), (const, 0x13, 2)` | Unsigned integer less-than (<) |
| 2163 | `0x7f19c8` | **CBRANCH** | `` | `(ram, 0x7f1a30, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2164 | `0x7f19c8` | **CAST** | `(unique, 0x1000098c, 2)` | `(ram, 0xe216f2, 2)` | Type cast without changing bit representation |
| 2165 | `0x7f19d0` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4048, 4), (const, 0x1f, 4)` | Bitwise AND |
| 2166 | `0x7f19d0` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 2167 | `0x7f19d0` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 2168 | `0x7f19d0` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x1000098e, 2)` | Zero-extend integer to a larger bit-width |
| 2169 | `0x7f19d0` | **CAST** | `(unique, 0x1000098e, 2)` | `(ram, 0xe216f2, 2)` | Type cast without changing bit representation |
| 2170 | `0x7f19dc` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x22845, 4)` | Bitwise AND |
| 2171 | `0x7f19e0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2172 | `0x7f19e0` | **CBRANCH** | `` | `(ram, 0x7f19f4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2173 | `0x7f19ec` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x4442a, 4)` | Bitwise AND |
| 2174 | `0x7f19f0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2175 | `0x7f19f0` | **CBRANCH** | `` | `(ram, 0x7f1a30, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2176 | `0x7f1a00` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2177 | `0x7f1a00` | **CBRANCH** | `` | `(ram, 0x7f1a30, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2178 | `0x7f1a10` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xca8925, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2179 | `0x7f1a10` | **CBRANCH** | `` | `(ram, 0x7f1a30, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2180 | `0x7f1a18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000041b, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2181 | `0x7f1a18` | **INT_AND** | `(unique, 0x1000041b, 4)` | `(ram, 0xcdc590, 4), (const, 0x7, 4)` | Bitwise AND |
| 2182 | `0x7f1a24` | **CBRANCH** | `` | `(ram, 0x7f1a30, 1), (unique, 0x10000409, 1)` | Conditional branch based on boolean condition |
| 2183 | `0x7f1a24` | **BOOL_AND** | `(unique, 0x10000409, 1)` | `(unique, 0x1000040d, 1), (register, 0x108, 1)` | Boolean AND |
| 2184 | `0x7f1a24` | **BOOL_NEGATE** | `(unique, 0x1000040d, 1)` | `(unique, 0x1000040a, 1)` | Boolean NOT (logical negation) |
| 2185 | `0x7f1a2c` | **CALL** | `` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2186 | `0x7f1a2c` | **INDIRECT** | `(ram, 0x98ef60, 4)` | `(ram, 0x98ef60, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x7f1a2c` | **INDIRECT** | `(ram, 0xe217b0, 4)` | `(ram, 0xe217b0, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x7f1a2c` | **INDIRECT** | `(ram, 0xe217b4, 1)` | `(ram, 0xe217b4, 1), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x7f1a2c` | **INDIRECT** | `(ram, 0xe217b8, 4)` | `(ram, 0xe217b8, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x7f1a2c` | **INDIRECT** | `(ram, 0x98ebb4, 4)` | `(ram, 0x98ebb4, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x7f1a2c` | **INDIRECT** | `(ram, 0x98ebb8, 4)` | `(ram, 0x98ebb8, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x7f1a2c` | **INDIRECT** | `(ram, 0x98ebbc, 4)` | `(ram, 0x98ebbc, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x7f1a2c` | **INDIRECT** | `(ram, 0x98ebc0, 4)` | `(ram, 0x98ebc0, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x7f1a2c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x7f1a2c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x7f1a2c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x7f1a2c` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x7f1a2c` | **INDIRECT** | `(ram, 0xcbbc1c, 1)` | `(ram, 0xcbbc1c, 1), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x7f1a2c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x7f1a2c` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x7f1a2c` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x7f1a2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x7f1a2c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x7f1a2c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x7f1a2c` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x7f1a2c` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x7f1a2c` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x7f1a2c` | **INDIRECT** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x7f1a2c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x7f1a2c` | **INDIRECT** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x7f1a2c` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x7f1a2c` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x7f1a2c` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x7f1a2c` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x7f1a2c` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x7f1a2c` | **INDIRECT** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x7f1a2c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x7f1a2c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x7f1a2c` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x7f1a2c` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x7f1a2c` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x7f1a2c` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x7f1a2c` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x7f1a2c` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x7f1a2c` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2226 | `0x7f1a2c` | **INDIRECT** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2227 | `0x7f1a2c` | **INDIRECT** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x7f1a2c` | **INDIRECT** | `(ram, 0xe21748, 4)` | `(ram, 0xe21748, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x7f1a2c` | **INDIRECT** | `(ram, 0xe2174c, 4)` | `(ram, 0xe2174c, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x7f1a2c` | **INDIRECT** | `(ram, 0xe21754, 4)` | `(ram, 0xe21754, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x7f1a2c` | **INDIRECT** | `(ram, 0xe21758, 4)` | `(ram, 0xe21758, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x7f1a2c` | **INDIRECT** | `(ram, 0xe2175c, 1)` | `(ram, 0xe2175c, 1), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x7f1a2c` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x7f1a2c` | **INDIRECT** | `(ram, 0xe21760, 4)` | `(ram, 0xe21760, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x7f1a2c` | **INDIRECT** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x7f1a2c` | **INDIRECT** | `(ram, 0xe21768, 4)` | `(ram, 0xe21768, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x7f1a2c` | **INDIRECT** | `(ram, 0xe2176c, 4)` | `(ram, 0xe2176c, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x7f1a2c` | **INDIRECT** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (const, 0xb43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x7f1a30` | **CALL** | `` | `(ram, 0x7f2308, 8)` | Direct function call |
| 2240 | `0x7f1a30` | **INDIRECT** | `(ram, 0x98ef60, 4)` | `(ram, 0x98ef60, 4), (const, 0xb45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x7f1a30` | **MULTIEQUAL** | `(ram, 0x98ef60, 4)` | `(ram, 0x98ef60, 4), (ram, 0x98ef60, 4), (ram, 0x98ef60, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2242 | `0x7f1a30` | **INDIRECT** | `(ram, 0xe217b0, 4)` | `(ram, 0xe217b0, 4), (const, 0xb45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x7f1a30` | **MULTIEQUAL** | `(ram, 0xe217b0, 4)` | `(ram, 0xe217b0, 4), (ram, 0xe217b0, 4), (ram, 0xe217b0, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2244 | `0x7f1a30` | **INDIRECT** | `(ram, 0xe217b4, 1)` | `(ram, 0xe217b4, 1), (const, 0xb45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x7f1a30` | **MULTIEQUAL** | `(ram, 0xe217b4, 1)` | `(ram, 0xe217b4, 1), (ram, 0xe217b4, 1), (ram, 0xe217b4, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2246 | `0x7f1a30` | **INDIRECT** | `(ram, 0xe217b8, 4)` | `(ram, 0xe217b8, 4), (const, 0xb45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x7f1a30` | **MULTIEQUAL** | `(ram, 0xe217b8, 4)` | `(ram, 0xe217b8, 4), (ram, 0xe217b8, 4), (ram, 0xe217b8, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2248 | `0x7f1a30` | **INDIRECT** | `(ram, 0x98ebb4, 4)` | `(ram, 0x98ebb4, 4), (const, 0xb45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x7f1a30` | **MULTIEQUAL** | `(ram, 0x98ebb4, 4)` | `(ram, 0x98ebb4, 4), (ram, 0x98ebb4, 4), (ram, 0x98ebb4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2250 | `0x7f1a30` | **INDIRECT** | `(ram, 0x98ebb8, 4)` | `(ram, 0x98ebb8, 4), (const, 0xb45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x7f1a30` | **MULTIEQUAL** | `(ram, 0x98ebb8, 4)` | `(ram, 0x98ebb8, 4), (ram, 0x98ebb8, 4), (ram, 0x98ebb8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2252 | `0x7f1a30` | **INDIRECT** | `(ram, 0x98ebbc, 4)` | `(ram, 0x98ebbc, 4), (const, 0xb45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x7f1a30` | **MULTIEQUAL** | `(ram, 0x98ebbc, 4)` | `(ram, 0x98ebbc, 4), (ram, 0x98ebbc, 4), (ram, 0x98ebbc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2254 | `0x7f1a30` | **INDIRECT** | `(ram, 0x98ebc0, 4)` | `(ram, 0x98ebc0, 4), (const, 0xb45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2255 | `0x7f1a30` | **MULTIEQUAL** | `(ram, 0x98ebc0, 4)` | `(ram, 0x98ebc0, 4), (ram, 0x98ebc0, 4), (ram, 0x98ebc0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2256 | `0x7f1a30` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xb45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2257 | `0x7f1a30` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2258 | `0x7f1a30` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xb45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2259 | `0x7f1a30` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2260 | `0x7f1a30` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xb45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2261 | `0x7f1a30` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2262 | `0x7f1a30` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xb45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x7f1a30` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2264 | `0x7f1a30` | **INDIRECT** | `(ram, 0xcbbc1c, 1)` | `(ram, 0xcbbc1c, 1), (const, 0xb45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x7f1a30` | **MULTIEQUAL** | `(ram, 0xcbbc1c, 1)` | `(ram, 0xcbbc1c, 1), (ram, 0xcbbc1c, 1), (ram, 0xcbbc1c, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2266 | `0x7f1a30` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xb45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x7f1a30` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2268 | `0x7f1a30` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0xb45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2269 | `0x7f1a30` | **MULTIEQUAL** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (ram, 0xcd7668, 2), (ram, 0xcd7668, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2270 | `0x7f1a30` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0xb45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2271 | `0x7f1a30` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2272 | `0x7f1a30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x7f1a30` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2274 | `0x7f1a30` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x7f1a30` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2276 | `0x7f1a30` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xb45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x7f1a30` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2278 | `0x7f1a30` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0xb45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x7f1a30` | **MULTIEQUAL** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (ram, 0xdfe388, 1), (ram, 0xdfe388, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2280 | `0x7f1a30` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0xb45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x7f1a30` | **MULTIEQUAL** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2282 | `0x7f1a30` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0xb45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x7f1a30` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2284 | `0x7f1a30` | **INDIRECT** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (const, 0xb45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x7f1a30` | **MULTIEQUAL** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (ram, 0xe216f4, 2), (ram, 0xe216f4, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2286 | `0x7f1a30` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0xb45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x7f1a30` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2288 | `0x7f1a30` | **INDIRECT** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (const, 0xb45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x7f1a30` | **MULTIEQUAL** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (ram, 0xe216f8, 4), (ram, 0xe216f8, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2290 | `0x7f1a30` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0xb45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x7f1a30` | **MULTIEQUAL** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (ram, 0xe216fc, 4), (ram, 0xe216fc, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2292 | `0x7f1a30` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0xb45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x7f1a30` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2294 | `0x7f1a30` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0xb45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x7f1a30` | **MULTIEQUAL** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (ram, 0xe21704, 4), (ram, 0xe21704, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2296 | `0x7f1a30` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0xb45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x7f1a30` | **MULTIEQUAL** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (ram, 0xe21708, 4), (ram, 0xe21708, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2298 | `0x7f1a30` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0xb45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x7f1a30` | **MULTIEQUAL** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (ram, 0xe2170c, 4), (ram, 0xe2170c, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2300 | `0x7f1a30` | **INDIRECT** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (const, 0xb45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x7f1a30` | **MULTIEQUAL** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (ram, 0xe21710, 4), (ram, 0xe21710, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2302 | `0x7f1a30` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xb45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2303 | `0x7f1a30` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2304 | `0x7f1a30` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0xb45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2305 | `0x7f1a30` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2306 | `0x7f1a30` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0xb45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2307 | `0x7f1a30` | **MULTIEQUAL** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (ram, 0xe21724, 4), (ram, 0xe21724, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2308 | `0x7f1a30` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0xb45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2309 | `0x7f1a30` | **MULTIEQUAL** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2310 | `0x7f1a30` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0xb45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x7f1a30` | **MULTIEQUAL** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2312 | `0x7f1a30` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0xb45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x7f1a30` | **MULTIEQUAL** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2314 | `0x7f1a30` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0xb45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x7f1a30` | **MULTIEQUAL** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (ram, 0xe21734, 4), (ram, 0xe21734, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2316 | `0x7f1a30` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0xb45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x7f1a30` | **MULTIEQUAL** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (ram, 0xe21738, 4), (ram, 0xe21738, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2318 | `0x7f1a30` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0xb45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x7f1a30` | **MULTIEQUAL** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (ram, 0xe2173c, 4), (ram, 0xe2173c, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2320 | `0x7f1a30` | **INDIRECT** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (const, 0xb45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x7f1a30` | **MULTIEQUAL** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (ram, 0xe21740, 4), (ram, 0xe21740, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2322 | `0x7f1a30` | **INDIRECT** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (const, 0xb45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x7f1a30` | **MULTIEQUAL** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (ram, 0xe21744, 4), (ram, 0xe21744, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2324 | `0x7f1a30` | **INDIRECT** | `(ram, 0xe21748, 4)` | `(ram, 0xe21748, 4), (const, 0xb45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x7f1a30` | **MULTIEQUAL** | `(ram, 0xe21748, 4)` | `(ram, 0xe21748, 4), (ram, 0xe21748, 4), (ram, 0xe21748, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2326 | `0x7f1a30` | **INDIRECT** | `(ram, 0xe2174c, 4)` | `(ram, 0xe2174c, 4), (const, 0xb45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x7f1a30` | **MULTIEQUAL** | `(ram, 0xe2174c, 4)` | `(ram, 0xe2174c, 4), (ram, 0xe2174c, 4), (ram, 0xe2174c, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2328 | `0x7f1a30` | **INDIRECT** | `(ram, 0xe21754, 4)` | `(ram, 0xe21754, 4), (const, 0xb45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x7f1a30` | **MULTIEQUAL** | `(ram, 0xe21754, 4)` | `(ram, 0xe21754, 4), (ram, 0xe21754, 4), (ram, 0xe21754, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2330 | `0x7f1a30` | **INDIRECT** | `(ram, 0xe21758, 4)` | `(ram, 0xe21758, 4), (const, 0xb45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x7f1a30` | **MULTIEQUAL** | `(ram, 0xe21758, 4)` | `(ram, 0xe21758, 4), (ram, 0xe21758, 4), (ram, 0xe21758, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2332 | `0x7f1a30` | **INDIRECT** | `(ram, 0xe2175c, 1)` | `(ram, 0xe2175c, 1), (const, 0xb45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x7f1a30` | **MULTIEQUAL** | `(ram, 0xe2175c, 1)` | `(ram, 0xe2175c, 1), (ram, 0xe2175c, 1), (ram, 0xe2175c, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2334 | `0x7f1a30` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0xb45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x7f1a30` | **MULTIEQUAL** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (ram, 0xe2175d, 1), (ram, 0xe2175d, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2336 | `0x7f1a30` | **INDIRECT** | `(ram, 0xe21760, 4)` | `(ram, 0xe21760, 4), (const, 0xb45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x7f1a30` | **MULTIEQUAL** | `(ram, 0xe21760, 4)` | `(ram, 0xe21760, 4), (ram, 0xe21760, 4), (ram, 0xe21760, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2338 | `0x7f1a30` | **INDIRECT** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (const, 0xb45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x7f1a30` | **MULTIEQUAL** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (ram, 0xe21764, 4), (ram, 0xe21764, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2340 | `0x7f1a30` | **INDIRECT** | `(ram, 0xe21768, 4)` | `(ram, 0xe21768, 4), (const, 0xb45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x7f1a30` | **MULTIEQUAL** | `(ram, 0xe21768, 4)` | `(ram, 0xe21768, 4), (ram, 0xe21768, 4), (ram, 0xe21768, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2342 | `0x7f1a30` | **INDIRECT** | `(ram, 0xe2176c, 4)` | `(ram, 0xe2176c, 4), (const, 0xb45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x7f1a30` | **MULTIEQUAL** | `(ram, 0xe2176c, 4)` | `(ram, 0xe2176c, 4), (ram, 0xe2176c, 4), (ram, 0xe2176c, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2344 | `0x7f1a30` | **INDIRECT** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (const, 0xb45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x7f1a30` | **MULTIEQUAL** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (ram, 0xe217ac, 4), (ram, 0xe217ac, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2346 | `0x7f1a64` | **CALL** | `` | `(ram, 0x31e0c0, 8), (unique, 0x100004cf, 8)` | Direct function call |
| 2347 | `0x7f1a64` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2348 | `0x7f1a64` | **INDIRECT** | `(ram, 0x98ef60, 4)` | `(ram, 0x98ef60, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x7f1a64` | **COPY** | `(ram, 0x98ef60, 4)` | `(ram, 0x98ef60, 4)` | Direct copy/assignment of a value |
| 2350 | `0x7f1a64` | **INDIRECT** | `(ram, 0xe217b0, 4)` | `(ram, 0xe217b0, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x7f1a64` | **COPY** | `(ram, 0xe217b0, 4)` | `(ram, 0xe217b0, 4)` | Direct copy/assignment of a value |
| 2352 | `0x7f1a64` | **INDIRECT** | `(ram, 0xe217b4, 1)` | `(ram, 0xe217b4, 1), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x7f1a64` | **COPY** | `(ram, 0xe217b4, 1)` | `(ram, 0xe217b4, 1)` | Direct copy/assignment of a value |
| 2354 | `0x7f1a64` | **INDIRECT** | `(ram, 0xe217b8, 4)` | `(ram, 0xe217b8, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x7f1a64` | **COPY** | `(ram, 0xe217b8, 4)` | `(ram, 0xe217b8, 4)` | Direct copy/assignment of a value |
| 2356 | `0x7f1a64` | **INDIRECT** | `(ram, 0x98ebb4, 4)` | `(ram, 0x98ebb4, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x7f1a64` | **COPY** | `(ram, 0x98ebb4, 4)` | `(ram, 0x98ebb4, 4)` | Direct copy/assignment of a value |
| 2358 | `0x7f1a64` | **INDIRECT** | `(ram, 0x98ebb8, 4)` | `(ram, 0x98ebb8, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x7f1a64` | **COPY** | `(ram, 0x98ebb8, 4)` | `(ram, 0x98ebb8, 4)` | Direct copy/assignment of a value |
| 2360 | `0x7f1a64` | **INDIRECT** | `(ram, 0x98ebbc, 4)` | `(ram, 0x98ebbc, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x7f1a64` | **COPY** | `(ram, 0x98ebbc, 4)` | `(ram, 0x98ebbc, 4)` | Direct copy/assignment of a value |
| 2362 | `0x7f1a64` | **INDIRECT** | `(ram, 0x98ebc0, 4)` | `(ram, 0x98ebc0, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x7f1a64` | **COPY** | `(ram, 0x98ebc0, 4)` | `(ram, 0x98ebc0, 4)` | Direct copy/assignment of a value |
| 2364 | `0x7f1a64` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x7f1a64` | **COPY** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1)` | Direct copy/assignment of a value |
| 2366 | `0x7f1a64` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x7f1a64` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 2368 | `0x7f1a64` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x7f1a64` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 2370 | `0x7f1a64` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x7f1a64` | **COPY** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1)` | Direct copy/assignment of a value |
| 2372 | `0x7f1a64` | **INDIRECT** | `(ram, 0xcbbc1c, 1)` | `(ram, 0xcbbc1c, 1), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x7f1a64` | **COPY** | `(ram, 0xcbbc1c, 1)` | `(ram, 0xcbbc1c, 1)` | Direct copy/assignment of a value |
| 2374 | `0x7f1a64` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2375 | `0x7f1a64` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 2376 | `0x7f1a64` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2377 | `0x7f1a64` | **COPY** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2)` | Direct copy/assignment of a value |
| 2378 | `0x7f1a64` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2379 | `0x7f1a64` | **COPY** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4)` | Direct copy/assignment of a value |
| 2380 | `0x7f1a64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2381 | `0x7f1a64` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2382 | `0x7f1a64` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2383 | `0x7f1a64` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 2384 | `0x7f1a64` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2385 | `0x7f1a64` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 2386 | `0x7f1a64` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2387 | `0x7f1a64` | **COPY** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1)` | Direct copy/assignment of a value |
| 2388 | `0x7f1a64` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2389 | `0x7f1a64` | **COPY** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2)` | Direct copy/assignment of a value |
| 2390 | `0x7f1a64` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x7f1a64` | **COPY** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2)` | Direct copy/assignment of a value |
| 2392 | `0x7f1a64` | **INDIRECT** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x7f1a64` | **COPY** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2)` | Direct copy/assignment of a value |
| 2394 | `0x7f1a64` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2395 | `0x7f1a64` | **COPY** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2)` | Direct copy/assignment of a value |
| 2396 | `0x7f1a64` | **INDIRECT** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2397 | `0x7f1a64` | **COPY** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4)` | Direct copy/assignment of a value |
| 2398 | `0x7f1a64` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2399 | `0x7f1a64` | **COPY** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4)` | Direct copy/assignment of a value |
| 2400 | `0x7f1a64` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2401 | `0x7f1a64` | **COPY** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4)` | Direct copy/assignment of a value |
| 2402 | `0x7f1a64` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2403 | `0x7f1a64` | **COPY** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4)` | Direct copy/assignment of a value |
| 2404 | `0x7f1a64` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2405 | `0x7f1a64` | **COPY** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4)` | Direct copy/assignment of a value |
| 2406 | `0x7f1a64` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2407 | `0x7f1a64` | **COPY** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4)` | Direct copy/assignment of a value |
| 2408 | `0x7f1a64` | **INDIRECT** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2409 | `0x7f1a64` | **COPY** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4)` | Direct copy/assignment of a value |
| 2410 | `0x7f1a64` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2411 | `0x7f1a64` | **COPY** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4)` | Direct copy/assignment of a value |
| 2412 | `0x7f1a64` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2413 | `0x7f1a64` | **COPY** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4)` | Direct copy/assignment of a value |
| 2414 | `0x7f1a64` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2415 | `0x7f1a64` | **COPY** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4)` | Direct copy/assignment of a value |
| 2416 | `0x7f1a64` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2417 | `0x7f1a64` | **COPY** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4)` | Direct copy/assignment of a value |
| 2418 | `0x7f1a64` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2419 | `0x7f1a64` | **COPY** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4)` | Direct copy/assignment of a value |
| 2420 | `0x7f1a64` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2421 | `0x7f1a64` | **COPY** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4)` | Direct copy/assignment of a value |
| 2422 | `0x7f1a64` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2423 | `0x7f1a64` | **COPY** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4)` | Direct copy/assignment of a value |
| 2424 | `0x7f1a64` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2425 | `0x7f1a64` | **COPY** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4)` | Direct copy/assignment of a value |
| 2426 | `0x7f1a64` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2427 | `0x7f1a64` | **COPY** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4)` | Direct copy/assignment of a value |
| 2428 | `0x7f1a64` | **INDIRECT** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2429 | `0x7f1a64` | **COPY** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4)` | Direct copy/assignment of a value |
| 2430 | `0x7f1a64` | **INDIRECT** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2431 | `0x7f1a64` | **COPY** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4)` | Direct copy/assignment of a value |
| 2432 | `0x7f1a64` | **INDIRECT** | `(ram, 0xe21748, 4)` | `(ram, 0xe21748, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x7f1a64` | **COPY** | `(ram, 0xe21748, 4)` | `(ram, 0xe21748, 4)` | Direct copy/assignment of a value |
| 2434 | `0x7f1a64` | **INDIRECT** | `(ram, 0xe2174c, 4)` | `(ram, 0xe2174c, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2435 | `0x7f1a64` | **COPY** | `(ram, 0xe2174c, 4)` | `(ram, 0xe2174c, 4)` | Direct copy/assignment of a value |
| 2436 | `0x7f1a64` | **INDIRECT** | `(ram, 0xe21754, 4)` | `(ram, 0xe21754, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2437 | `0x7f1a64` | **COPY** | `(ram, 0xe21754, 4)` | `(ram, 0xe21754, 4)` | Direct copy/assignment of a value |
| 2438 | `0x7f1a64` | **INDIRECT** | `(ram, 0xe21758, 4)` | `(ram, 0xe21758, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2439 | `0x7f1a64` | **COPY** | `(ram, 0xe21758, 4)` | `(ram, 0xe21758, 4)` | Direct copy/assignment of a value |
| 2440 | `0x7f1a64` | **INDIRECT** | `(ram, 0xe2175c, 1)` | `(ram, 0xe2175c, 1), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2441 | `0x7f1a64` | **COPY** | `(ram, 0xe2175c, 1)` | `(ram, 0xe2175c, 1)` | Direct copy/assignment of a value |
| 2442 | `0x7f1a64` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2443 | `0x7f1a64` | **COPY** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1)` | Direct copy/assignment of a value |
| 2444 | `0x7f1a64` | **INDIRECT** | `(ram, 0xe21760, 4)` | `(ram, 0xe21760, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x7f1a64` | **COPY** | `(ram, 0xe21760, 4)` | `(ram, 0xe21760, 4)` | Direct copy/assignment of a value |
| 2446 | `0x7f1a64` | **INDIRECT** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2447 | `0x7f1a64` | **COPY** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4)` | Direct copy/assignment of a value |
| 2448 | `0x7f1a64` | **INDIRECT** | `(ram, 0xe21768, 4)` | `(ram, 0xe21768, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2449 | `0x7f1a64` | **COPY** | `(ram, 0xe21768, 4)` | `(ram, 0xe21768, 4)` | Direct copy/assignment of a value |
| 2450 | `0x7f1a64` | **INDIRECT** | `(ram, 0xe2176c, 4)` | `(ram, 0xe2176c, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2451 | `0x7f1a64` | **COPY** | `(ram, 0xe2176c, 4)` | `(ram, 0xe2176c, 4)` | Direct copy/assignment of a value |
| 2452 | `0x7f1a64` | **INDIRECT** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2453 | `0x7f1a64` | **COPY** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4)` | Direct copy/assignment of a value |
| 2454 | `0x7f1a64` | **PTRSUB** | `(unique, 0x100004cf, 8)` | `(const, 0x0, 8), (const, 0xe21658, 8)` | Pointer subtraction or struct field offset access |
| 2455 | `0x7f1a68` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(ram, 0xe216fc, 4), (register, 0x5040, 4)` | Floating-point addition |
| 2456 | `0x7f1a70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x13, 4)` | Integer inequality comparison (!=) |
| 2457 | `0x7f1a74` | **CBRANCH** | `` | `(ram, 0x7f1200, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2458 | `0x7f1a7c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xfff8, 4)` | Bitwise AND |
| 2459 | `0x7f1a84` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x24300, 4), (const, 0xc8, 4)` | Unsigned integer less-than (<) |
| 2460 | `0x7f1a84` | **CBRANCH** | `` | `(ram, 0x7f1b18, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2461 | `0x7f1aa8` | **COPY** | `(ram, 0xe2175c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2462 | `0x7f1aac` | **COPY** | `(ram, 0xe2175d, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2463 | `0x7f1ac4` | **BRANCH** | `` | `(ram, 0x7f1004, 1)` | Unconditional jump to target address |
| 2464 | `0x7f1ac4` | **COPY** | `(unique, 0x10000916, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 2465 | `0x7f1ac4` | **COPY** | `(unique, 0x1000091e, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2466 | `0x7f1ae0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (ram, 0xe2176c, 4)` | Integer subtraction |
| 2467 | `0x7f1ae4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x32, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than (<) |
| 2468 | `0x7f1ae8` | **CBRANCH** | `` | `(ram, 0x7f1004, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2469 | `0x7f1af8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 2470 | `0x7f1af8` | **INDIRECT** | `(ram, 0x98ef60, 4)` | `(ram, 0x98ef60, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x7f1af8` | **INDIRECT** | `(ram, 0xe217b0, 4)` | `(ram, 0xe217b0, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2472 | `0x7f1af8` | **INDIRECT** | `(ram, 0xe217b4, 1)` | `(ram, 0xe217b4, 1), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2473 | `0x7f1af8` | **INDIRECT** | `(ram, 0xe217b8, 4)` | `(ram, 0xe217b8, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2474 | `0x7f1af8` | **INDIRECT** | `(ram, 0x98ebb4, 4)` | `(ram, 0x98ebb4, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2475 | `0x7f1af8` | **INDIRECT** | `(ram, 0x98ebb8, 4)` | `(ram, 0x98ebb8, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2476 | `0x7f1af8` | **INDIRECT** | `(ram, 0x98ebbc, 4)` | `(ram, 0x98ebbc, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2477 | `0x7f1af8` | **INDIRECT** | `(ram, 0x98ebc0, 4)` | `(ram, 0x98ebc0, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2478 | `0x7f1af8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2479 | `0x7f1af8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2480 | `0x7f1af8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2481 | `0x7f1af8` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2482 | `0x7f1af8` | **INDIRECT** | `(ram, 0xcbbc1c, 1)` | `(ram, 0xcbbc1c, 1), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2483 | `0x7f1af8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2484 | `0x7f1af8` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x7f1af8` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2486 | `0x7f1af8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x7f1af8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x7f1af8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x7f1af8` | **INDIRECT** | `(ram, 0xdfe388, 1)` | `(ram, 0xdfe388, 1), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x7f1af8` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x7f1af8` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2492 | `0x7f1af8` | **INDIRECT** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x7f1af8` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2494 | `0x7f1af8` | **INDIRECT** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x7f1af8` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2496 | `0x7f1af8` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x7f1af8` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x7f1af8` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x7f1af8` | **INDIRECT** | `(ram, 0xe2170c, 4)` | `(ram, 0xe2170c, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x7f1af8` | **INDIRECT** | `(ram, 0xe21710, 4)` | `(ram, 0xe21710, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x7f1af8` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2502 | `0x7f1af8` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2503 | `0x7f1af8` | **INDIRECT** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2504 | `0x7f1af8` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2505 | `0x7f1af8` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2506 | `0x7f1af8` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2507 | `0x7f1af8` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2508 | `0x7f1af8` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x7f1af8` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2510 | `0x7f1af8` | **INDIRECT** | `(ram, 0xe21740, 4)` | `(ram, 0xe21740, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2511 | `0x7f1af8` | **INDIRECT** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2512 | `0x7f1af8` | **INDIRECT** | `(ram, 0xe21748, 4)` | `(ram, 0xe21748, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x7f1af8` | **INDIRECT** | `(ram, 0xe2174c, 4)` | `(ram, 0xe2174c, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2514 | `0x7f1af8` | **INDIRECT** | `(ram, 0xe21754, 4)` | `(ram, 0xe21754, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2515 | `0x7f1af8` | **INDIRECT** | `(ram, 0xe21758, 4)` | `(ram, 0xe21758, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2516 | `0x7f1af8` | **INDIRECT** | `(ram, 0xe2175c, 1)` | `(ram, 0xe2175c, 1), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2517 | `0x7f1af8` | **INDIRECT** | `(ram, 0xe2175d, 1)` | `(ram, 0xe2175d, 1), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2518 | `0x7f1af8` | **INDIRECT** | `(ram, 0xe21760, 4)` | `(ram, 0xe21760, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2519 | `0x7f1af8` | **INDIRECT** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2520 | `0x7f1af8` | **INDIRECT** | `(ram, 0xe21768, 4)` | `(ram, 0xe21768, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2521 | `0x7f1af8` | **INDIRECT** | `(ram, 0xe2176c, 4)` | `(ram, 0xe2176c, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2522 | `0x7f1af8` | **INDIRECT** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2523 | `0x7f1afc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 2524 | `0x7f1b00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (register, 0x40b8, 4)` | Integer inequality comparison (!=) |
| 2525 | `0x7f1b00` | **INT_ZEXT** | `(register, 0x40b8, 4)` | `(unique, 0x100007ed, 1)` | Zero-extend integer to a larger bit-width |
| 2526 | `0x7f1b04` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2527 | `0x7f1b08` | **CBRANCH** | `` | `(ram, 0x7f1004, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2528 | `0x7f1b14` | **BRANCH** | `` | `(ram, 0x7f1004, 1)` | Unconditional jump to target address |
| 2529 | `0x7f1b14` | **COPY** | `(unique, 0x1000091a, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2530 | `0x7f1b20` | **COPY** | `(ram, 0xe2175d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2531 | `0x7f1b24` | **BRANCH** | `` | `(ram, 0x7f1004, 1)` | Unconditional jump to target address |
| 2532 | `0x7f1b2c` | **CBRANCH** | `` | `(ram, 0x7f1b98, 1), (unique, 0x10000411, 1)` | Conditional branch based on boolean condition |
| 2533 | `0x7f1b2c` | **BOOL_OR** | `(unique, 0x10000411, 1)` | `(unique, 0x5d00, 1), (unique, 0x5a00, 1)` | Boolean OR |
| 2534 | `0x7f1b38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100007e4, 4), (register, 0x4098, 4)` | Integer inequality comparison (!=) |
| 2535 | `0x7f1b3c` | **CBRANCH** | `` | `(ram, 0x7f1b48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2536 | `0x7f1b40` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100007e0, 4), (ram, 0xe217b0, 4)` | Floating-point addition |
| 2537 | `0x7f1b48` | **MULTIEQUAL** | `(ram, 0xe217b0, 4)` | `(ram, 0xe217b0, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2538 | `0x7f1b84` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (ram, 0xe217b0, 4)` | Floating-point less-than |
| 2539 | `0x7f1b84` | **CBRANCH** | `` | `(ram, 0x7f15b4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2540 | `0x7f1b84` | **COPY** | `(unique, 0x100008a6, 4)` | `(ram, 0xe217b0, 4)` | Direct copy/assignment of a value |
| 2541 | `0x7f1b90` | **COPY** | `(ram, 0xe217b0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 2542 | `0x7f1b94` | **BRANCH** | `` | `(ram, 0x7f15b4, 1)` | Unconditional jump to target address |
| 2543 | `0x7f1b94` | **COPY** | `(unique, 0x100008aa, 4)` | `(ram, 0xe217b0, 4)` | Direct copy/assignment of a value |
| 2544 | `0x7f1b9c` | **INT_SLESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x100007dc, 4), (unique, 0x1000096c, 4)` | Signed integer less-than-or-equal (<=) |
| 2545 | `0x7f1b9c` | **CBRANCH** | `` | `(ram, 0x7f1558, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2546 | `0x7f1b9c` | **COPY** | `(unique, 0x10000886, 4)` | `(unique, 0x100007e0, 4)` | Direct copy/assignment of a value |
| 2547 | `0x7f1b9c` | **COPY** | `(unique, 0x1000089a, 4)` | `(ram, 0xe2174c, 4)` | Direct copy/assignment of a value |
| 2548 | `0x7f1b9c` | **CAST** | `(unique, 0x1000096c, 4)` | `(register, 0x40c8, 4)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESS | Floating-point less-than |
| BOOL_AND | Boolean AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_XOR | Bitwise exclusive OR |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_LESS | Unsigned integer less-than (<) |
| INT_MULT | Integer multiplication |
| INT_LEFT | Left bit shift |
| FLOAT_SUB | Floating-point subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| CALLIND | Indirect (virtual/computed) function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |
| BOOL_OR | Boolean OR |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 3238 | 3267 | 29 |
| iVar9 | (register, 0x4000, 4) | ? | — | 2795 | 2801 | 6 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 2772 | 2773 | 1 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 2788 | 13551 | 10763 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 1798 | 13527 | 11729 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 2761 | 13545 | 10784 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 2777 | 13548 | 10771 |
| uVar13 | (register, 0x4040, 4) | ? | — | 1079 | 9921 | 8842 |
| uVar12 | (register, 0x4040, 4) | ? | — | 1013 | 5546 | 4533 |
| uVar15 | (unique, 0x22f00, 4) | ? | — | 3469 | 4500 | 1031 |
| uVar15 | (unique, 0x3c500, 4) | ? | — | 3488 | 4500 | 1012 |
| uVar15 | (unique, 0x3c500, 4) | ? | — | 3486 | 4500 | 1014 |
| uVar15 | (unique, 0x4f200, 4) | ? | — | 2828 | 2842 | 14 |
| uVar15 | (unique, 0x50c00, 4) | ? | — | 2115 | 2220 | 105 |
| uVar15 | (unique, 0x50c00, 4) | ? | — | 2354 | 2434 | 80 |
| uVar15 | (unique, 0x10000846, 4) | ? | — | 9816 | 13684 | 3868 |
| uVar15 | (register, 0x4000, 4) | ? | — | 471 | 3343 | 2872 |
| uVar15 | (register, 0x4000, 4) | ? | — | 3307 | 3308 | 1 |
| uVar15 | (register, 0x4040, 4) | ? | — | 1632 | 10066 | 8434 |
| uVar15 | (register, 0x4040, 4) | ? | — | 10064 | 10066 | 2 |
| uVar15 | (register, 0x4040, 4) | ? | — | 10065 | 10066 | 1 |
| uVar15 | (register, 0x4058, 4) | ? | — | 360 | 9816 | 9456 |
| uVar15 | (register, 0x4058, 4) | ? | — | 335 | 9816 | 9481 |
| uVar15 | (register, 0x4058, 4) | ? | — | 3499 | 9816 | 6317 |
| uVar15 | (register, 0x4058, 4) | ? | — | 3721 | 9816 | 6095 |
| uVar15 | (register, 0x4098, 4) | ? | — | 1856 | 13717 | 11861 |
| uVar14 | (register, 0x4048, 4) | ? | — | 1330 | 9908 | 8578 |
| IVar2 | (unique, 0x100007dc, 4) | ? | — | 3169 | 13660 | 10491 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 4498 | 13616 | 9118 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 4496 | 13622 | 9126 |
| pCVar1 | (unique, 0x100007ee, 8) | ? | — | 4496 | 13666 | 9170 |
| pCVar1 | (unique, 0x100007f6, 8) | ? | — | 4496 | 13667 | 9171 |
| pCVar1 | (unique, 0x100007fe, 8) | ? | — | 4498 | 13668 | 9170 |
| pCVar1 | (unique, 0x10000806, 8) | ? | — | 4498 | 13669 | 9171 |
| uVar4 | (unique, 0x100007e8, 4) | ? | — | 2345 | 13663 | 11318 |
| IVar3 | (unique, 0x100007e4, 4) | ? | — | 1856 | 13662 | 11806 |
| bVar6 | (unique, 0x5d00, 1) | ? | — | 1765 | 11753 | 9988 |
| bVar6 | (unique, 0x100007ed, 1) | ? | — | 6188 | 13665 | 7477 |
| bVar6 | (register, 0x4000, 1) | ? | — | 424 | 455 | 31 |
| bVar5 | (unique, 0x5a00, 1) | ? | — | 1779 | 11753 | 9974 |
| bVar5 | (unique, 0x1000040a, 1) | ? | — | 11746 | 11749 | 3 |
| bVar5 | (unique, 0x1000040b, 1) | ? | — | 11746 | 11747 | 1 |
| bVar5 | (unique, 0x100007ec, 1) | ? | — | 472 | 13664 | 13192 |
| bVar5 | (register, 0x108, 1) | ? | — | 2801 | 11746 | 8945 |
| bVar5 | (register, 0x4000, 1) | ? | — | 417 | 422 | 5 |
| uVar8 | (unique, 0x24900, 4) | ? | — | 3714 | 9736 | 6022 |
| uVar8 | (unique, 0x81900, 4) | ? | — | 2125 | 2130 | 5 |
| uVar8 | (register, 0x4000, 4) | ? | — | 1581 | 1589 | 8 |
| uVar8 | (register, 0x4048, 4) | ? | — | 3440 | 9736 | 6296 |
| uVar8 | (register, 0x4048, 4) | ? | — | 9735 | 9736 | 1 |
| uVar8 | (register, 0x4048, 4) | ? | — | 9736 | 9739 | 3 |
| uVar8 | (register, 0x4048, 4) | ? | — | 9736 | 9738 | 2 |
| uVar8 | (register, 0x4048, 4) | ? | — | 866 | 5696 | 4830 |
| uVar8 | (register, 0x4048, 4) | ? | — | 1114 | 5703 | 4589 |
| uVar8 | (register, 0x40c8, 4) | ? | — | 6201 | 13763 | 7562 |
| bVar7 | (register, 0x4000, 1) | ? | — | 1807 | 1814 | 7 |
| bVar7 | (register, 0x4000, 1) | ? | — | 1816 | 1823 | 7 |
| fVar17 | (unique, 0x10000349, 4) | ? | — | 720 | 13674 | 12954 |
| fVar17 | (unique, 0x100007e0, 4) | ? | — | 3104 | 13700 | 10596 |
| fVar17 | (unique, 0x1000082a, 4) | ? | — | 7923 | 13677 | 5754 |
| fVar17 | (unique, 0x1000082e, 4) | ? | — | 7923 | 13678 | 5755 |
| fVar17 | (unique, 0x100008be, 4) | ? | — | 10449 | 13714 | 3265 |
| fVar17 | (unique, 0x100008c2, 4) | ? | — | 10449 | 13715 | 3266 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1574 | 10048 | 8474 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1551 | 10048 | 8497 |
| fVar17 | (register, 0x5000, 4) | ? | — | 10048 | 10049 | 1 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1551 | 13756 | 12205 |
| fVar17 | (register, 0x5000, 4) | ? | — | 2091 | 10198 | 8107 |
| fVar17 | (register, 0x5000, 4) | ? | — | 2060 | 10198 | 8138 |
| fVar17 | (register, 0x5000, 4) | ? | — | 10198 | 10199 | 1 |
| fVar17 | (register, 0x5000, 4) | ? | — | 2140 | 2250 | 110 |
| fVar17 | (register, 0x5000, 4) | ? | — | 2251 | 2269 | 18 |
| fVar17 | (register, 0x5020, 4) | ? | — | 110 | 9673 | 9563 |
| fVar17 | (register, 0x5020, 4) | ? | — | 204 | 13743 | 13539 |
| fVar17 | (register, 0x5020, 4) | ? | — | 280 | 9807 | 9527 |
| fVar17 | (register, 0x5020, 4) | ? | — | 1939 | 13722 | 11783 |
| fVar17 | (register, 0x5040, 4) | ? | — | 786 | 9916 | 9130 |
| fVar17 | (register, 0x5040, 4) | ? | — | 720 | 9916 | 9196 |
| fVar17 | (register, 0x5080, 4) | ? | — | 7933 | 13727 | 5794 |
| fVar17 | (register, 0x5080, 4) | ? | — | 786 | 7933 | 7147 |
| fVar17 | (register, 0x5080, 4) | ? | — | 853 | 7933 | 7080 |
| fVar17 | (register, 0x5080, 4) | ? | — | 2725 | 7923 | 5198 |
| fVar17 | (register, 0x51a0, 4) | ? | — | 2640 | 13734 | 11094 |
| fVar17 | (register, 0x51a0, 4) | ? | — | 2335 | 10260 | 7925 |
| fVar17 | (register, 0x51a0, 4) | ? | — | 2504 | 10260 | 7756 |
| fVar16 | (unique, 0x100002dc, 4) | ? | — | 2736 | 13712 | 10976 |
| fVar16 | (unique, 0x100008ae, 4) | ? | — | 10339 | 13710 | 3371 |
| fVar16 | (unique, 0x100008b2, 4) | ? | — | 10339 | 13711 | 3372 |
| fVar16 | (register, 0x5000, 4) | ? | — | 116 | 9692 | 9576 |
| fVar16 | (register, 0x5000, 4) | ? | — | 209 | 13742 | 13533 |
| fVar16 | (register, 0x5000, 4) | ? | — | 214 | 13740 | 13526 |
| fVar16 | (register, 0x5020, 4) | ? | — | 2718 | 13710 | 10992 |
| fVar16 | (register, 0x5020, 4) | ? | — | 2680 | 9883 | 7203 |
| fVar16 | (register, 0x5020, 4) | ? | — | 9883 | 9885 | 2 |
| fVar16 | (register, 0x5020, 4) | ? | — | 9882 | 9883 | 1 |
| fVar16 | (register, 0x5020, 4) | ? | — | 3017 | 9883 | 6866 |
| fVar16 | (register, 0x5020, 4) | ? | — | 2680 | 13769 | 11089 |
| fVar16 | (register, 0x5020, 4) | ? | — | 3007 | 13768 | 10761 |
| fVar16 | (register, 0x5120, 4) | ? | — | 8790 | 9883 | 1093 |
| fVar19 | (unique, 0x10000816, 4) | ? | — | 7692 | 13672 | 5980 |
| fVar19 | (unique, 0x10000876, 4) | ? | — | 9960 | 13696 | 3736 |
| fVar19 | (unique, 0x1000087a, 4) | ? | — | 9960 | 13697 | 3737 |
| fVar19 | (register, 0x5000, 4) | ? | — | 2312 | 10447 | 8135 |
| fVar19 | (register, 0x5040, 4) | ? | — | 986 | 9960 | 8974 |
| fVar19 | (register, 0x5040, 4) | ? | — | 791 | 13696 | 12905 |
| fVar19 | (register, 0x5060, 4) | ? | — | 1182 | 13671 | 12489 |
| fVar19 | (register, 0x5060, 4) | ? | — | 1167 | 7692 | 6525 |
| fVar18 | (unique, 0x10000886, 4) | ? | — | 10103 | 13700 | 3597 |
| fVar18 | (unique, 0x1000088a, 4) | ? | — | 10103 | 13701 | 3598 |
| fVar18 | (unique, 0x1000088e, 4) | ? | — | 10103 | 13702 | 3599 |
| fVar18 | (unique, 0x10000892, 4) | ? | — | 10103 | 13703 | 3600 |
| fVar18 | (unique, 0x10000896, 4) | ? | — | 10103 | 13704 | 3601 |
| fVar18 | (register, 0x5000, 4) | ? | — | 2269 | 2290 | 21 |
| fVar18 | (register, 0x5000, 4) | ? | — | 2547 | 2581 | 34 |
| fVar18 | (register, 0x5000, 4) | ? | — | 2582 | 2592 | 10 |
| fVar18 | (register, 0x5020, 4) | ? | — | 583 | 13695 | 13112 |
| fVar18 | (register, 0x5020, 4) | ? | — | 2438 | 2490 | 52 |
| fVar18 | (register, 0x5020, 4) | ? | — | 2593 | 2640 | 47 |
| fVar18 | (register, 0x5040, 4) | ? | — | 274 | 9789 | 9515 |
| fVar18 | (register, 0x5160, 4) | ? | — | 1862 | 10103 | 8241 |
| fVar21 | (register, 0x5060, 4) | ? | — | 785 | 922 | 137 |
| fVar21 | (register, 0x5160, 4) | ? | — | 2134 | 13765 | 11631 |
| fVar20 | (register, 0x5040, 4) | ? | — | 2447 | 2497 | 50 |
| fVar23 | (unique, 0x10000832, 4) | ? | — | 7934 | 13679 | 5745 |
| fVar23 | (unique, 0x10000836, 4) | ? | — | 7934 | 13680 | 5746 |
| fVar23 | (unique, 0x10000842, 4) | ? | — | 8342 | 13683 | 5341 |
| fVar23 | (register, 0x5080, 4) | ? | — | 853 | 7934 | 7081 |
| fVar23 | (register, 0x50c0, 4) | ? | — | 895 | 13682 | 12787 |
| fVar23 | (register, 0x50c0, 4) | ? | — | 884 | 8342 | 7458 |
| fVar23 | (register, 0x51c0, 4) | ? | — | 2635 | 13733 | 11098 |
| fVar23 | (register, 0x51c0, 4) | ? | — | 2333 | 10257 | 7924 |
| fVar23 | (register, 0x51c0, 4) | ? | — | 2502 | 10257 | 7755 |
| fVar22 | (unique, 0x1000083a, 4) | ? | — | 8341 | 13681 | 5340 |
| fVar22 | (unique, 0x1000083e, 4) | ? | — | 8341 | 13682 | 5341 |
| fVar22 | (register, 0x5060, 4) | ? | — | 7693 | 13730 | 6037 |
| fVar22 | (register, 0x5060, 4) | ? | — | 922 | 7693 | 6771 |
| fVar22 | (register, 0x5060, 4) | ? | — | 986 | 7693 | 6707 |
| fVar22 | (register, 0x50c0, 4) | ? | — | 922 | 8341 | 7419 |
| fVar22 | (register, 0x51e0, 4) | ? | — | 2630 | 13732 | 11102 |
| fVar22 | (register, 0x51e0, 4) | ? | — | 2331 | 10250 | 7919 |
| fVar22 | (register, 0x51e0, 4) | ? | — | 2500 | 10250 | 7750 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar15 | (unique, 0x3c500, 4) | 0x7f0ee4 | INT_AND@0x7f0ee8 |
| uVar15 | (register, 0x4040, 4) | 0x7f1434 | INT_LESS@0x7f143c, INT_AND@0x7f1444 |
| uVar15 | (register, 0x4058, 4) | 0x7f0efc | INT_AND@0x7f0efc |
| pCVar1 | (unique, 0x3b500, 8) | 0x7f0c38 | PTRSUB@0x7f0c3c, PTRSUB@0x7f0c3c |
| pCVar1 | (unique, 0x3b500, 8) | 0x7f0d80 | PTRSUB@0x7f0d84, PTRSUB@0x7f0d84, PTRSUB@0x7f0ea4 |
| bVar5 | (unique, 0x1000040a, 1) | 0x7f19c0 | BOOL_NEGATE@0x7f1a24 |
| uVar8 | (register, 0x4048, 4) | 0x7f0e64 | SUBPIECE@0x7f0e84, INT_XOR@0x7f0ec0 |
| fVar17 | (unique, 0x10000349, 4) | 0x7f10c4 | COPY@0x7f10cc, FLOAT_ADD@0x7f10e4, MULTIEQUAL@0x7f10e8 |
| fVar17 | (register, 0x5000, 4) | 0x7f13f8 | CALLOTHER@0x7f13f8 |
| fVar17 | (register, 0x5000, 4) | 0x7f16d0 | CALLOTHER@0x7f16d0 |
| fVar17 | (register, 0x5040, 4) | 0x7f10e8 | FLOAT_MULT@0x7f1130 |
| fVar17 | (register, 0x5080, 4) | 0x7f1158 | COPY@0x7f13a8 |
| fVar17 | (register, 0x5080, 4) | 0x7f1954 | CALLOTHER@0x7f1958 |
| fVar17 | (register, 0x51a0, 4) | 0x7f1850 | COPY@0x7f1870, FLOAT_MULT@0x7f18dc |
| fVar16 | (unique, 0x100002dc, 4) | 0x7f1958 | FLOAT_LESSEQUAL@0x7f1968, COPY@0x7f1968 |
| fVar16 | (register, 0x5020, 4) | 0x7f1940 | FLOAT_LESSEQUAL@0x7f1954, COPY@0x7f1954 |
| fVar19 | (register, 0x5040, 4) | 0x7f11a0 | FLOAT_ADD@0x7f11a0 |
| fVar19 | (register, 0x5060, 4) | 0x7f1248 | FLOAT_ADD@0x7f124c, COPY@0x7f1250 |
| fVar18 | (register, 0x5160, 4) | 0x7f1558 | FLOAT_SUB@0x7f1588 |
| fVar23 | (register, 0x5080, 4) | 0x7f1154 | FLOAT_ADD@0x7f1154 |
| fVar23 | (register, 0x50c0, 4) | 0x7f116c | FLOAT_ADD@0x7f1170, COPY@0x7f1178 |
| fVar23 | (register, 0x51c0, 4) | 0x7f1850 | COPY@0x7f1870, FLOAT_MULT@0x7f18d8 |
| fVar22 | (register, 0x5060, 4) | 0x7f11a4 | COPY@0x7f13a8 |
| fVar22 | (register, 0x50c0, 4) | 0x7f117c | FLOAT_MULT@0x7f117c |
| fVar22 | (register, 0x51e0, 4) | 0x7f1850 | COPY@0x7f1870, FLOAT_MULT@0x7f18d4 |

### SSA Def-Use Graph

Nodes: 141 | Edges: 401

## Decompiler AST

Nodes: 5278 | Edges: 5277

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f0bd8 | — |
| block_1 | BlockNode | B1 | 0x7f0c18 | — |
| block_2 | BlockNode | B2 | 0x7f0c38 | — |
| block_3 | BlockNode | B3 | 0x7f0c38 | — |
| block_4 | BlockNode | B4 | 0x7f0c48 | — |
| block_5 | BlockNode | B5 | 0x7f0c60 | — |
| block_6 | BlockNode | B6 | 0x7f0c70 | — |
| block_7 | BlockNode | B7 | 0x7f0c78 | — |
| block_8 | BlockNode | B8 | 0x7f0c90 | — |
| block_9 | BlockNode | B9 | 0x7f0ca0 | — |
| block_10 | BlockNode | B10 | 0x7f0cb0 | — |
| block_11 | BlockNode | B11 | 0x7f0cc8 | — |
| block_12 | BlockNode | B12 | 0x7f0cc0 | — |
| block_13 | BlockNode | B13 | 0x7f0c88 | — |
| block_14 | BlockNode | B14 | 0x7f0c58 | — |
| block_15 | BlockNode | B15 | 0x7f0d18 | — |
| block_16 | BlockNode | B16 | 0x7f0da8 | — |
| block_17 | BlockNode | B17 | 0x7f0d60 | — |
| block_18 | BlockNode | B18 | 0x7f0d80 | — |
| block_19 | BlockNode | B19 | 0x7f0d80 | — |
| block_20 | BlockNode | B20 | 0x7f0d90 | — |
| block_21 | BlockNode | B21 | 0x7f0db8 | — |
| block_22 | BlockNode | B22 | 0x7f0dc8 | — |
| block_23 | BlockNode | B23 | 0x7f0dd0 | — |
| block_24 | BlockNode | B24 | 0x7f0de8 | — |
| block_25 | BlockNode | B25 | 0x7f0df8 | — |
| block_26 | BlockNode | B26 | 0x7f0e08 | — |
| block_27 | BlockNode | B27 | 0x7f0e20 | — |
| block_28 | BlockNode | B28 | 0x7f0e18 | — |
| block_29 | BlockNode | B29 | 0x7f0de0 | — |
| block_30 | BlockNode | B30 | 0x7f0da0 | — |
| block_31 | BlockNode | B31 | 0x7f0e64 | — |
| block_32 | BlockNode | B32 | 0x7f0ea4 | — |
| block_33 | BlockNode | B33 | 0x7f0eb8 | — |
| block_34 | BlockNode | B34 | 0x7f0ee4 | — |
| block_35 | BlockNode | B35 | 0x7f0ee4 | — |
| block_36 | BlockNode | B36 | 0x7f0e98 | — |
| block_37 | BlockNode | B37 | 0x7f0efc | — |
| block_38 | BlockNode | B38 | 0x7f0f0c | — |
| block_39 | BlockNode | B39 | 0x7f0f14 | — |
| block_40 | BlockNode | B40 | 0x7f0f28 | — |
| block_41 | BlockNode | B41 | 0x7f0f30 | — |
| block_42 | BlockNode | B42 | 0x7f0f38 | — |
| block_43 | BlockNode | B43 | 0x7f0f50 | — |
| block_44 | BlockNode | B44 | 0x7f0f54 | — |
| block_45 | BlockNode | B45 | 0x7f0fec | — |
| block_46 | BlockNode | B46 | 0x7f0f64 | — |
| block_47 | BlockNode | B47 | 0x7f1a7c | — |
| block_48 | BlockNode | B48 | 0x7f1b18 | — |
| block_49 | BlockNode | B49 | 0x7f1a88 | — |
| block_50 | BlockNode | B50 | 0x7f0f78 | — |
| block_51 | BlockNode | B51 | 0x7f1ac8 | — |
| block_52 | BlockNode | B52 | 0x7f1aec | — |
| block_53 | BlockNode | B53 | 0x7f1b0c | — |
| block_54 | BlockNode | B54 | 0x7f0f84 | — |
| block_55 | BlockNode | B55 | 0x7f0fb4 | — |
| block_56 | BlockNode | B56 | 0x7f0fb4 | — |
| block_57 | BlockNode | B57 | 0x7f101c | — |
| block_58 | BlockNode | B58 | 0x7f1020 | — |
| block_59 | BlockNode | B59 | 0x7f1028 | — |
| block_60 | BlockNode | B60 | 0x7f1074 | — |
| block_61 | BlockNode | B61 | 0x7f10bc | — |
| block_62 | BlockNode | B62 | 0x7f10c4 | — |
| block_63 | BlockNode | B63 | 0x7f10cc | — |
| block_64 | BlockNode | B64 | 0x7f10d0 | — |
| block_65 | BlockNode | B65 | 0x7f10dc | — |
| block_66 | BlockNode | B66 | 0x7f10e4 | — |
| block_67 | BlockNode | B67 | 0x7f10e8 | — |
| block_68 | BlockNode | B68 | 0x7f1148 | — |
| block_69 | BlockNode | B69 | 0x7f1150 | — |
| block_70 | BlockNode | B70 | 0x7f1154 | — |
| block_71 | BlockNode | B71 | 0x7f1158 | — |
| block_72 | BlockNode | B72 | 0x7f1168 | — |
| block_73 | BlockNode | B73 | 0x7f116c | — |
| block_74 | BlockNode | B74 | 0x7f1178 | — |
| block_75 | BlockNode | B75 | 0x7f117c | — |
| block_76 | BlockNode | B76 | 0x7f1194 | — |
| block_77 | BlockNode | B77 | 0x7f119c | — |
| block_78 | BlockNode | B78 | 0x7f11a0 | — |
| block_79 | BlockNode | B79 | 0x7f11a4 | — |
| block_80 | BlockNode | B80 | 0x7f11b4 | — |
| block_81 | BlockNode | B81 | 0x7f11c8 | — |
| block_82 | BlockNode | B82 | 0x7f11cc | — |
| block_83 | BlockNode | B83 | 0x7f11e0 | — |
| block_84 | BlockNode | B84 | 0x7f1a68 | — |
| block_85 | BlockNode | B85 | 0x7f11f8 | — |
| block_86 | BlockNode | B86 | 0x7f1200 | — |
| block_87 | BlockNode | B87 | 0x7f120c | — |
| block_88 | BlockNode | B88 | 0x7f1210 | — |
| block_89 | BlockNode | B89 | 0x7f1224 | — |
| block_90 | BlockNode | B90 | 0x7f122c | — |
| block_91 | BlockNode | B91 | 0x7f1234 | — |
| block_92 | BlockNode | B92 | 0x7f1244 | — |
| block_93 | BlockNode | B93 | 0x7f1248 | — |
| block_94 | BlockNode | B94 | 0x7f1250 | — |
| block_95 | BlockNode | B95 | 0x7f1254 | — |
| block_96 | BlockNode | B96 | 0x7f1260 | — |
| block_97 | BlockNode | B97 | 0x7f1278 | — |
| block_98 | BlockNode | B98 | 0x7f127c | — |
| block_99 | BlockNode | B99 | 0x7f1290 | — |
| block_100 | BlockNode | B100 | 0x7f12a8 | — |
| block_101 | BlockNode | B101 | 0x7f12b0 | — |
| block_102 | BlockNode | B102 | 0x7f12c0 | — |
| block_103 | BlockNode | B103 | 0x7f12d8 | — |
| block_104 | BlockNode | B104 | 0x7f12e4 | — |
| block_105 | BlockNode | B105 | 0x7f1300 | — |
| block_106 | BlockNode | B106 | 0x7f1310 | — |
| block_107 | BlockNode | B107 | 0x7f132c | — |
| block_108 | BlockNode | B108 | 0x7f1340 | — |
| block_109 | BlockNode | B109 | 0x7f1354 | — |
| block_110 | BlockNode | B110 | 0x7f136c | — |
| block_111 | BlockNode | B111 | 0x7f1370 | — |
| block_112 | BlockNode | B112 | 0x7f1384 | — |
| block_113 | BlockNode | B113 | 0x7f139c | — |
| block_114 | BlockNode | B114 | 0x7f13a4 | — |
| block_115 | BlockNode | B115 | 0x7f13ac | — |
| block_116 | BlockNode | B116 | 0x7f13f4 | — |
| block_117 | BlockNode | B117 | 0x7f13f8 | — |
| block_118 | BlockNode | B118 | 0x7f1404 | — |
| block_119 | BlockNode | B119 | 0x7f1434 | — |
| block_120 | BlockNode | B120 | 0x7f1440 | — |
| block_121 | BlockNode | B121 | 0x7f1458 | — |
| block_122 | BlockNode | B122 | 0x7f1460 | — |
| block_123 | BlockNode | B123 | 0x7f1478 | — |
| block_124 | BlockNode | B124 | 0x7f1490 | — |
| block_125 | BlockNode | B125 | 0x7f149c | — |
| block_126 | BlockNode | B126 | 0x7f14a4 | — |
| block_127 | BlockNode | B127 | 0x7f1504 | — |
| block_128 | BlockNode | B128 | 0x7f152c | — |
| block_129 | BlockNode | B129 | 0x7f153c | — |
| block_130 | BlockNode | B130 | 0x7f1b28 | — |
| block_131 | BlockNode | B131 | 0x7f1b30 | — |
| block_132 | BlockNode | B132 | 0x7f1b40 | — |
| block_133 | BlockNode | B133 | 0x7f1b48 | — |
| block_134 | BlockNode | B134 | 0x7f1b88 | — |
| block_135 | BlockNode | B135 | 0x7f1b98 | — |
| block_136 | BlockNode | B136 | 0x7f1558 | — |
| block_137 | BlockNode | B137 | 0x7f1588 | — |
| block_138 | BlockNode | B138 | 0x7f1590 | — |
| block_139 | BlockNode | B139 | 0x7f15ac | — |
| block_140 | BlockNode | B140 | 0x7f15b8 | — |
| block_141 | BlockNode | B141 | 0x7f15d0 | — |
| block_142 | BlockNode | B142 | 0x7f161c | — |
| block_143 | BlockNode | B143 | 0x7f15f0 | — |
| block_144 | BlockNode | B144 | 0x7f1624 | — |
| block_145 | BlockNode | B145 | 0x7f1664 | — |
| block_146 | BlockNode | B146 | 0x7f166c | — |
| block_147 | BlockNode | B147 | 0x7f15f8 | — |
| block_148 | BlockNode | B148 | 0x7f1640 | — |
| block_149 | BlockNode | B149 | 0x7f1644 | — |
| block_150 | BlockNode | B150 | 0x7f1650 | — |
| block_151 | BlockNode | B151 | 0x7f1658 | — |
| block_152 | BlockNode | B152 | 0x7f1674 | — |
| block_153 | BlockNode | B153 | 0x7f16cc | — |
| block_154 | BlockNode | B154 | 0x7f16d0 | — |
| block_155 | BlockNode | B155 | 0x7f17c0 | — |
| block_156 | BlockNode | B156 | 0x7f1850 | — |
| block_157 | BlockNode | B157 | 0x7f18fc | — |
| block_158 | BlockNode | B158 | 0x7f1910 | — |
| block_159 | BlockNode | B159 | 0x7f191c | — |
| block_160 | BlockNode | B160 | 0x7f1924 | — |
| block_161 | BlockNode | B161 | 0x7f1900 | — |
| block_162 | BlockNode | B162 | 0x7f1940 | — |
| block_163 | BlockNode | B163 | 0x7f1950 | — |
| block_164 | BlockNode | B164 | 0x7f1954 | — |
| block_165 | BlockNode | B165 | 0x7f1954 | — |
| block_166 | BlockNode | B166 | 0x7f1958 | — |
| block_167 | BlockNode | B167 | 0x7f1968 | — |
| block_168 | BlockNode | B168 | 0x7f196c | — |
| block_169 | BlockNode | B169 | 0x7f19bc | — |
| block_170 | BlockNode | B170 | 0x7f1990 | — |
| block_171 | BlockNode | B171 | 0x7f19c0 | — |
| block_172 | BlockNode | B172 | 0x7f19cc | — |
| block_173 | BlockNode | B173 | 0x7f19e4 | — |
| block_174 | BlockNode | B174 | 0x7f19f4 | — |
| block_175 | BlockNode | B175 | 0x7f1a04 | — |
| block_176 | BlockNode | B176 | 0x7f1a14 | — |
| block_177 | BlockNode | B177 | 0x7f1a28 | — |
| block_178 | BlockNode | B178 | 0x7f1a30 | — |
| stmt_0 | StmtNode | assignment | 0x7f0c10 | 0 |
| expr_1 | ExprNode | (unique, 0x10000417, 4) (ram, 0xcdc590, 4), (const, 0xf, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f0c14 | 1 |
| expr_3 | ExprNode | (unique, 0x31300, 1) (unique, 0x10000417, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x7f0c14 | 2 |
| expr_5 | ExprNode | None (ram, 0x7f0d18, 1), (unique, 0x31300, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f0c2c | 3 |
| expr_7 | ExprNode | (unique, 0x100004a7, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f0c2c | 4 |
| expr_9 | ExprNode | (unique, 0x100004d7, 8) (unique, 0x100004a7, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f0c2c | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004d7, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f0c30 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f0c34 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x7f0c38 | 8 |
| expr_17 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f0c38 | 9 |
| expr_19 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100007fe, 8), (unique, 0x10000806, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f0c38 | 10 |
| expr_21 | ExprNode | (unique, 0x100007fe, 8) (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f0c38 | 11 |
| expr_23 | ExprNode | (unique, 0x10000806, 8) (unique, 0x1000092a, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f0c38 | 12 |
| expr_25 | ExprNode | (unique, 0x1000092a, 8) (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | load | 0x7f0c3c | 13 |
| expr_27 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100007ac, 8) | — | — |
| stmt_28 | StmtNode | load | 0x7f0c3c | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f0c3c | 15 |
| expr_31 | ExprNode | (unique, 0x100006d6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f0c3c | 16 |
| expr_33 | ExprNode | (unique, 0x100006de, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f0c3c | 17 |
| expr_35 | ExprNode | (unique, 0x1000075c, 8) (unique, 0x100006d6, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f0c3c | 18 |
| expr_37 | ExprNode | (unique, 0x10000764, 8) (unique, 0x100006de, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f0c3c | 19 |
| expr_39 | ExprNode | (unique, 0x100007ac, 8) (unique, 0x1000075c, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f0c3c | 20 |
| expr_41 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000764, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7f0c44 | 21 |
| expr_43 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (const, 0x447a0000, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x7f0c44 | 22 |
| expr_45 | ExprNode | None (ram, 0x7f0c60, 1), (unique, 0x2b00, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x7f0c54 | 23 |
| expr_47 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x44638000, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x7f0c54 | 24 |
| expr_49 | ExprNode | None (ram, 0x7f0c60, 1), (unique, 0x2b00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x7f0c58 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 2) (const, 0x3, 2) | — | — |
| stmt_52 | StmtNode | branch | 0x7f0c5c | 26 |
| expr_53 | ExprNode | None (ram, 0x7f0d0c, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x7f0c6c | 27 |
| expr_55 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (const, 0xc4548000, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x7f0c6c | 28 |
| expr_57 | ExprNode | None (ram, 0x7f0c90, 1), (unique, 0x2b00, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x7f0c70 | 29 |
| expr_59 | ExprNode | (register, 0x100, 1) (const, 0x447a0000, 4), (register, 0x5020, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x7f0c74 | 30 |
| expr_61 | ExprNode | None (ram, 0x7f0c90, 1), (register, 0x100, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7f0c84 | 31 |
| expr_63 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x44a00000, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x7f0c84 | 32 |
| expr_65 | ExprNode | None (ram, 0x7f0c90, 1), (unique, 0x2b00, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x7f0c88 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 2) (const, 0x4, 2) | — | — |
| stmt_68 | StmtNode | branch | 0x7f0c8c | 34 |
| expr_69 | ExprNode | None (ram, 0x7f0d0c, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x7f0c98 | 35 |
| expr_71 | ExprNode | (register, 0x100, 1) (const, 0x44b2c000, 4), (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x7f0c9c | 36 |
| expr_73 | ExprNode | None (ram, 0x7f0cc8, 1), (register, 0x100, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x7f0ca8 | 37 |
| expr_75 | ExprNode | (register, 0x100, 1) (const, 0xc4b2c000, 4), (register, 0x5020, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x7f0cac | 38 |
| expr_77 | ExprNode | None (ram, 0x7f0cc8, 1), (register, 0x100, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x7f0cbc | 39 |
| expr_79 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0xc4110000, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x7f0cbc | 40 |
| expr_81 | ExprNode | None (ram, 0x7f0cc8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x7f0cc0 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 2) (const, 0x2, 2) | — | — |
| stmt_84 | StmtNode | branch | 0x7f0cc4 | 42 |
| expr_85 | ExprNode | None (ram, 0x7f0d0c, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x7f0ce4 | 43 |
| expr_87 | ExprNode | (unique, 0x5a00, 1) (const, 0x437a0000, 4), (register, 0x5020, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7f0ce8 | 44 |
| expr_89 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0x453b8000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7f0cf4 | 45 |
| expr_91 | ExprNode | (unique, 0x10000312, 1) (unique, 0x5a00, 1), (register, 0x100, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x7f0cf8 | 46 |
| expr_93 | ExprNode | (unique, 0x5a00, 1) (const, 0xc53b8000, 4), (register, 0x5000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7f0cfc | 47 |
| expr_95 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0xc4548000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7f0d00 | 48 |
| expr_97 | ExprNode | (unique, 0x10000313, 1) (unique, 0x10000312, 1), (unique, 0x5a00, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x7f0d08 | 49 |
| expr_99 | ExprNode | (unique, 0x10000314, 1) (register, 0x100, 1), (unique, 0x10000313, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x7f0d08 | 50 |
| expr_101 | ExprNode | (unique, 0x24900, 2) (unique, 0x10000314, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x7f0d18 | 51 |
| expr_103 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (register, 0x4040, 2), (register, 0x40... | — | — |
| stmt_104 | StmtNode | call | 0x7f0d40 | 52 |
| expr_105 | ExprNode | (unique, 0x10000932, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7f0d40 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (ram, 0xcbbc1b, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x7f0d40 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (unique, 0x10000932, 4) | — | — |
| stmt_110 | StmtNode | call | 0x7f0d44 | 55 |
| expr_111 | ExprNode | (unique, 0x10000936, 4) (const, 0x10a, 4), (register, 0x5020, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7f0d44 | 56 |
| expr_113 | ExprNode | (register, 0x5020, 4) (ram, 0xcbbc1c, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x7f0d44 | 57 |
| expr_115 | ExprNode | (register, 0x5020, 4) (unique, 0x10000936, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7f0d4c | 58 |
| expr_117 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42700000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7f0d50 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7f0d54 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7f0d58 | 61 |
| expr_123 | ExprNode | (register, 0x100, 1) (ram, 0xe216fc, 4), (register, 0x5000, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x7f0d5c | 62 |
| expr_125 | ExprNode | None (ram, 0x7f0da8, 1), (register, 0x100, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x7f0d74 | 63 |
| expr_127 | ExprNode | (unique, 0x100004af, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7f0d74 | 64 |
| expr_129 | ExprNode | (unique, 0x100004f7, 8) (unique, 0x100004af, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7f0d74 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004f7, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7f0d78 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7f0d7c | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x7f0d80 | 68 |
| expr_137 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x7f0d80 | 69 |
| expr_139 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100007ee, 8), (unique, 0x100007f6, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7f0d80 | 70 |
| expr_141 | ExprNode | (unique, 0x100007ee, 8) (unique, 0x23700, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7f0d80 | 71 |
| expr_143 | ExprNode | (unique, 0x100007f6, 8) (unique, 0x1000093c, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7f0d80 | 72 |
| expr_145 | ExprNode | (unique, 0x1000093c, 8) (unique, 0x23700, 8) | — | — |
| stmt_146 | StmtNode | load | 0x7f0d84 | 73 |
| expr_147 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100007bc, 8) | — | — |
| stmt_148 | StmtNode | load | 0x7f0d84 | 74 |
| expr_149 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7f0d84 | 75 |
| expr_151 | ExprNode | (unique, 0x100006f6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7f0d84 | 76 |
| expr_153 | ExprNode | (unique, 0x100006fe, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7f0d84 | 77 |
| expr_155 | ExprNode | (unique, 0x10000774, 8) (unique, 0x100006f6, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7f0d84 | 78 |
| expr_157 | ExprNode | (unique, 0x1000077c, 8) (unique, 0x100006fe, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7f0d84 | 79 |
| expr_159 | ExprNode | (unique, 0x100007bc, 8) (unique, 0x10000774, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7f0d84 | 80 |
| expr_161 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000077c, 8), (const, 0x4, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7f0d8c | 81 |
| expr_163 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (const, 0x447a0000, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x7f0d8c | 82 |
| expr_165 | ExprNode | None (ram, 0x7f0db8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x7f0d9c | 83 |
| expr_167 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (const, 0x44638000, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x7f0d9c | 84 |
| expr_169 | ExprNode | None (ram, 0x7f0db8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x7f0da0 | 85 |
| expr_171 | ExprNode | (register, 0x4048, 4) (const, 0x3, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x7f0da4 | 86 |
| expr_173 | ExprNode | None (ram, 0x7f0e64, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x7f0db0 | 87 |
| expr_175 | ExprNode | (register, 0x4058, 4) (unique, 0x1000093a, 2) | — | — |
| stmt_176 | StmtNode | assignment | 0x7f0db0 | 88 |
| expr_177 | ExprNode | (unique, 0x1000093a, 2) (ram, 0xe216f2, 2) | — | — |
| stmt_178 | StmtNode | branch | 0x7f0db4 | 89 |
| expr_179 | ExprNode | None (ram, 0x7f0efc, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x7f0dc4 | 90 |
| expr_181 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (const, 0xc4548000, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x7f0dc4 | 91 |
| expr_183 | ExprNode | None (ram, 0x7f0de8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x7f0dc8 | 92 |
| expr_185 | ExprNode | (register, 0x100, 1) (const, 0x447a0000, 4), (register, 0x5040, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x7f0dcc | 93 |
| expr_187 | ExprNode | None (ram, 0x7f0de8, 1), (register, 0x100, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x7f0ddc | 94 |
| expr_189 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (const, 0x44a00000, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x7f0ddc | 95 |
| expr_191 | ExprNode | None (ram, 0x7f0de8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x7f0de0 | 96 |
| expr_193 | ExprNode | (register, 0x4048, 4) (const, 0x4, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x7f0de4 | 97 |
| expr_195 | ExprNode | None (ram, 0x7f0e64, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x7f0df0 | 98 |
| expr_197 | ExprNode | (register, 0x100, 1) (const, 0x44b2c000, 4), (register, 0x5020, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x7f0df4 | 99 |
| expr_199 | ExprNode | None (ram, 0x7f0e20, 1), (register, 0x100, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x7f0e00 | 100 |
| expr_201 | ExprNode | (register, 0x100, 1) (const, 0xc4b2c000, 4), (register, 0x5040, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x7f0e04 | 101 |
| expr_203 | ExprNode | None (ram, 0x7f0e20, 1), (register, 0x100, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x7f0e14 | 102 |
| expr_205 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (const, 0xc4110000, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x7f0e14 | 103 |
| expr_207 | ExprNode | None (ram, 0x7f0e20, 1), (unique, 0x2b00, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x7f0e18 | 104 |
| expr_209 | ExprNode | (register, 0x4048, 4) (const, 0x2, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x7f0e1c | 105 |
| expr_211 | ExprNode | None (ram, 0x7f0e64, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x7f0e3c | 106 |
| expr_213 | ExprNode | (unique, 0x5a00, 1) (const, 0x437a0000, 4), (register, 0x5040, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7f0e40 | 107 |
| expr_215 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (const, 0x453b8000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7f0e4c | 108 |
| expr_217 | ExprNode | (unique, 0x10000315, 1) (unique, 0x5a00, 1), (register, 0x100, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x7f0e50 | 109 |
| expr_219 | ExprNode | (unique, 0x5a00, 1) (const, 0xc53b8000, 4), (register, 0x5020, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7f0e54 | 110 |
| expr_221 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0xc4548000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7f0e58 | 111 |
| expr_223 | ExprNode | (unique, 0x10000316, 1) (unique, 0x10000315, 1), (unique, 0x5a00, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x7f0e60 | 112 |
| expr_225 | ExprNode | (unique, 0x24900, 4) (unique, 0x10000317, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x7f0e60 | 113 |
| expr_227 | ExprNode | (unique, 0x10000317, 1) (register, 0x100, 1), (unique, 0x10000316, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x7f0e64 | 114 |
| expr_229 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4), (register... | — | — |
| stmt_230 | StmtNode | assignment | 0x7f0e78 | 115 |
| expr_231 | ExprNode | (register, 0x4058, 4) (unique, 0x10000944, 2) | — | — |
| stmt_232 | StmtNode | assignment | 0x7f0e78 | 116 |
| expr_233 | ExprNode | (unique, 0x10000944, 2) (ram, 0xe216f2, 2) | — | — |
| stmt_234 | StmtNode | assignment | 0x7f0e84 | 117 |
| expr_235 | ExprNode | (unique, 0x74a00, 2) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7f0e90 | 118 |
| expr_237 | ExprNode | (ram, 0xe216f0, 2) (ram, 0xe216f2, 2) | — | — |
| stmt_238 | StmtNode | assignment | 0x7f0e94 | 119 |
| expr_239 | ExprNode | (unique, 0x30c00, 1) (register, 0x4060, 4), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x7f0e94 | 120 |
| expr_241 | ExprNode | None (ram, 0x7f0ea4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x7f0e94 | 121 |
| expr_243 | ExprNode | (register, 0x4060, 4) (ram, 0xe216f4, 2) | — | — |
| stmt_244 | StmtNode | assignment | 0x7f0e9c | 122 |
| expr_245 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f4, 2) | — | — |
| stmt_246 | StmtNode | branch | 0x7f0ea0 | 123 |
| expr_247 | ExprNode | None (ram, 0x7f0efc, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x7f0ea0 | 124 |
| expr_249 | ExprNode | (unique, 0x10000846, 4) (register, 0x4060, 4) | — | — |
| stmt_250 | StmtNode | load | 0x7f0ea4 | 125 |
| expr_251 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7f0ea4 | 126 |
| expr_253 | ExprNode | (unique, 0x1000070e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7f0ea4 | 127 |
| expr_255 | ExprNode | (unique, 0x1000078c, 8) (unique, 0x1000070e, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7f0ea4 | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000078c, 8), (const, 0x8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7f0eb0 | 129 |
| expr_259 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0x446d8000, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x7f0eb4 | 130 |
| expr_261 | ExprNode | None (ram, 0x7f0efc, 1), (register, 0x100, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x7f0ec0 | 131 |
| expr_263 | ExprNode | (unique, 0x3f800, 4) (register, 0x4048, 4), (const, 0x4, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7f0ec0 | 132 |
| expr_265 | ExprNode | (register, 0x4048, 8) (unique, 0x3f800, 4) | — | — |
| stmt_266 | StmtNode | load | 0x7f0ed4 | 133 |
| expr_267 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7f0ed4 | 134 |
| expr_269 | ExprNode | (unique, 0x1000048f, 8) (const, 0x0, 8), (const, 0x93d520, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7f0ed4 | 135 |
| expr_271 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000048f, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_272 | StmtNode | assignment | 0x7f0ed8 | 136 |
| expr_273 | ExprNode | (unique, 0x22f00, 4) (ram, 0xe216f8, 4), (const, 0x1, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7f0edc | 137 |
| expr_275 | ExprNode | (unique, 0x22f00, 4) (ram, 0xe216f8, 4), (const, 0x40, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7f0ee0 | 138 |
| expr_277 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x22f00, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x7f0ee4 | 139 |
| expr_279 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x7f0ee4 | 140 |
| expr_281 | ExprNode | (unique, 0x3c500, 4) (ram, 0xe216f8, 4), (const, 0x1, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7f0ee4 | 141 |
| expr_283 | ExprNode | (unique, 0x3c500, 4) (unique, 0x22f00, 4), (unique, 0x3c500, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7f0ee8 | 142 |
| expr_285 | ExprNode | (unique, 0x24300, 4) (unique, 0x3c500, 4), (const, 0xffffffc0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7f0eec | 143 |
| expr_287 | ExprNode | (unique, 0x79a00, 4) (unique, 0x22f00, 4), (unique, 0x24300, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7f0ef4 | 144 |
| expr_289 | ExprNode | (unique, 0xb700, 8) (unique, 0x79a00, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7f0ef4 | 145 |
| expr_291 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_292 | StmtNode | load | 0x7f0ef4 | 146 |
| expr_293 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7f0ef4 | 147 |
| expr_295 | ExprNode | (register, 0x4058, 4) (unique, 0x10000946, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x7f0ef4 | 148 |
| expr_297 | ExprNode | (unique, 0x10000946, 1) (unique, 0x4b700, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x7f0ef8 | 149 |
| expr_299 | ExprNode | (unique, 0x74a00, 2) (unique, 0x10000947, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x7f0ef8 | 150 |
| expr_301 | ExprNode | (unique, 0x10000947, 1) (unique, 0x4b700, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x7f0efc | 151 |
| expr_303 | ExprNode | (unique, 0x24300, 4) (register, 0x4058, 4), (const, 0xffff, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7f0efc | 152 |
| expr_305 | ExprNode | (register, 0x4058, 4) (unique, 0x10000846, 4), (register, 0x4058, 4), (regist... | — | — |
| stmt_306 | StmtNode | assignment | 0x7f0efc | 153 |
| expr_307 | ExprNode | (ram, 0xe216f0, 2) (ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2)... | — | — |
| stmt_308 | StmtNode | assignment | 0x7f0efc | 154 |
| expr_309 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (unique, 0x74a00, ... | — | — |
| stmt_310 | StmtNode | assignment | 0x7f0efc | 155 |
| expr_311 | ExprNode | (ram, 0xe216f6, 2) (unique, 0x74a00, 2), (unique, 0x74a00, 2), (unique, 0x74a... | — | — |
| stmt_312 | StmtNode | assignment | 0x7f0efc | 156 |
| expr_313 | ExprNode | (ram, 0xe216f8, 4) (ram, 0xe216f8, 4), (ram, 0xe216f8, 4), (unique, 0x79a00, ... | — | — |
| stmt_314 | StmtNode | assignment | 0x7f0f00 | 157 |
| expr_315 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x10, 4) | — | — |
| stmt_316 | StmtNode | branch | 0x7f0f08 | 158 |
| expr_317 | ExprNode | None (ram, 0x7f0f14, 1), (register, 0x108, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x7f0f08 | 159 |
| expr_319 | ExprNode | (unique, 0x10000926, 4) (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f0c10 | (unique, 0x10000417, 4) = int_and((ram, 0xcdc590, 4), (const, 0xf, 4)) | (unique, 0x10000417, 4) | (ram, 0xcdc590, 4), (const, 0xf, 4) | inferred |
| 1 | 0x7f0c14 | (unique, 0x31300, 1) = int_equal((unique, 0x10000417, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x10000417, 4), (const, 0x0, 4) | inferred |
| 2 | 0x7f0c14 | if ((unique, 0x31300, 1)) goto (ram, 0x7f0d18, 1) |  | (ram, 0x7f0d18, 1), (unique, 0x31300, 1) | inferred |
| 3 | 0x7f0c2c | (unique, 0x100004a7, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100004a7, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 4 | 0x7f0c2c | (unique, 0x100004d7, 8) = ptrsub((unique, 0x100004a7, 8), (const, 0x0, 8)) | (unique, 0x100004d7, 8) | (unique, 0x100004a7, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7f0c2c | (unique, 0x23700, 8) = ptrsub((unique, 0x100004d7, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100004d7, 8), (const, 0x8, 8) | inferred |
| 6 | 0x7f0c30 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 7 | 0x7f0c34 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7f0c38 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 9 | 0x7f0c38 | (unique, 0x3b500, 8) = phi((unique, 0x100007fe, 8), (unique, 0x10000806, 8)) | (unique, 0x3b500, 8) | (unique, 0x100007fe, 8), (unique, 0x10000806, 8) | inferred |
| 10 | 0x7f0c38 | (unique, 0x100007fe, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100007fe, 8) | (unique, 0x23700, 8) | inferred |
| 11 | 0x7f0c38 | (unique, 0x10000806, 8) = copy((unique, 0x1000092a, 8)) | (unique, 0x10000806, 8) | (unique, 0x1000092a, 8) | inferred |
| 12 | 0x7f0c38 | (unique, 0x1000092a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000092a, 8) | (unique, 0x23700, 8) | inferred |
| 13 | 0x7f0c3c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100007ac, 8) | exact |
| 14 | 0x7f0c3c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 15 | 0x7f0c3c | (unique, 0x100006d6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100006d6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7f0c3c | (unique, 0x100006de, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100006de, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7f0c3c | (unique, 0x1000075c, 8) = ptrsub((unique, 0x100006d6, 8), (const, 0x0, 8)) | (unique, 0x1000075c, 8) | (unique, 0x100006d6, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7f0c3c | (unique, 0x10000764, 8) = ptrsub((unique, 0x100006de, 8), (const, 0x0, 8)) | (unique, 0x10000764, 8) | (unique, 0x100006de, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7f0c3c | (unique, 0x100007ac, 8) = ptrsub((unique, 0x1000075c, 8), (const, 0x0, 8)) | (unique, 0x100007ac, 8) | (unique, 0x1000075c, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7f0c3c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000764, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000764, 8), (const, 0x4, 8) | inferred |
| 21 | 0x7f0c44 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x447a0000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (const, 0x447a0000, 4) | inferred |
| 22 | 0x7f0c44 | if ((unique, 0x2b00, 1)) goto (ram, 0x7f0c60, 1) |  | (ram, 0x7f0c60, 1), (unique, 0x2b00, 1) | inferred |
| 23 | 0x7f0c54 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x44638000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x44638000, 4) | inferred |
| 24 | 0x7f0c54 | if ((unique, 0x2b00, 1)) goto (ram, 0x7f0c60, 1) |  | (ram, 0x7f0c60, 1), (unique, 0x2b00, 1) | inferred |
| 25 | 0x7f0c58 | (register, 0x4040, 2) = copy((const, 0x3, 2)) | (register, 0x4040, 2) | (const, 0x3, 2) | inferred |
| 26 | 0x7f0c5c | branch((ram, 0x7f0d0c, 1)) |  | (ram, 0x7f0d0c, 1) | inferred |
| 27 | 0x7f0c6c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0xc4548000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (const, 0xc4548000, 4) | inferred |
| 28 | 0x7f0c6c | if ((unique, 0x2b00, 1)) goto (ram, 0x7f0c90, 1) |  | (ram, 0x7f0c90, 1), (unique, 0x2b00, 1) | inferred |
| 29 | 0x7f0c70 | (register, 0x100, 1) = float_lessequal((const, 0x447a0000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x447a0000, 4), (register, 0x5020, 4) | inferred |
| 30 | 0x7f0c74 | if ((register, 0x100, 1)) goto (ram, 0x7f0c90, 1) |  | (ram, 0x7f0c90, 1), (register, 0x100, 1) | inferred |
| 31 | 0x7f0c84 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x44a00000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x44a00000, 4) | inferred |
| 32 | 0x7f0c84 | if ((unique, 0x2b00, 1)) goto (ram, 0x7f0c90, 1) |  | (ram, 0x7f0c90, 1), (unique, 0x2b00, 1) | inferred |
| 33 | 0x7f0c88 | (register, 0x4040, 2) = copy((const, 0x4, 2)) | (register, 0x4040, 2) | (const, 0x4, 2) | inferred |
| 34 | 0x7f0c8c | branch((ram, 0x7f0d0c, 1)) |  | (ram, 0x7f0d0c, 1) | inferred |
| 35 | 0x7f0c98 | (register, 0x100, 1) = float_lessequal((const, 0x44b2c000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x44b2c000, 4), (register, 0x5000, 4) | inferred |
| 36 | 0x7f0c9c | if ((register, 0x100, 1)) goto (ram, 0x7f0cc8, 1) |  | (ram, 0x7f0cc8, 1), (register, 0x100, 1) | inferred |
| 37 | 0x7f0ca8 | (register, 0x100, 1) = float_lessequal((const, 0xc4b2c000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0xc4b2c000, 4), (register, 0x5020, 4) | inferred |
| 38 | 0x7f0cac | if ((register, 0x100, 1)) goto (ram, 0x7f0cc8, 1) |  | (ram, 0x7f0cc8, 1), (register, 0x100, 1) | inferred |
| 39 | 0x7f0cbc | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0xc4110000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0xc4110000, 4) | inferred |
| 40 | 0x7f0cbc | if ((unique, 0x2b00, 1)) goto (ram, 0x7f0cc8, 1) |  | (ram, 0x7f0cc8, 1), (unique, 0x2b00, 1) | inferred |
| 41 | 0x7f0cc0 | (register, 0x4040, 2) = copy((const, 0x2, 2)) | (register, 0x4040, 2) | (const, 0x2, 2) | inferred |
| 42 | 0x7f0cc4 | branch((ram, 0x7f0d0c, 1)) |  | (ram, 0x7f0d0c, 1) | inferred |
| 43 | 0x7f0ce4 | (unique, 0x5a00, 1) = float_less((const, 0x437a0000, 4), (register, 0x5020, 4)) | (unique, 0x5a00, 1) | (const, 0x437a0000, 4), (register, 0x5020, 4) | inferred |
| 44 | 0x7f0ce8 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x453b8000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x453b8000, 4) | inferred |
| 45 | 0x7f0cf4 | (unique, 0x10000312, 1) = bool_and((unique, 0x5a00, 1), (register, 0x100, 1)) | (unique, 0x10000312, 1) | (unique, 0x5a00, 1), (register, 0x100, 1) | inferred |
| 46 | 0x7f0cf8 | (unique, 0x5a00, 1) = float_less((const, 0xc53b8000, 4), (register, 0x5000, 4)) | (unique, 0x5a00, 1) | (const, 0xc53b8000, 4), (register, 0x5000, 4) | inferred |
| 47 | 0x7f0cfc | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0xc4548000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0xc4548000, 4) | inferred |
| 48 | 0x7f0d00 | (unique, 0x10000313, 1) = bool_and((unique, 0x10000312, 1), (unique, 0x5a00, 1)) | (unique, 0x10000313, 1) | (unique, 0x10000312, 1), (unique, 0x5a00, 1) | inferred |
| 49 | 0x7f0d08 | (unique, 0x10000314, 1) = bool_and((register, 0x100, 1), (unique, 0x10000313, 1)) | (unique, 0x10000314, 1) | (register, 0x100, 1), (unique, 0x10000313, 1) | inferred |
| 50 | 0x7f0d08 | (unique, 0x24900, 2) = int_zext((unique, 0x10000314, 1)) | (unique, 0x24900, 2) | (unique, 0x10000314, 1) | inferred |
| 51 | 0x7f0d18 | (ram, 0xe216f6, 2) = phi((ram, 0xe216f6, 2), (register, 0x4040, 2), (register, 0x4040, 2), (register, 0x4040, 2), (unique, 0x24900, 2)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (register, 0x4040, 2), (register, 0x4040, 2), (... | inferred |
| 52 | 0x7f0d40 | (unique, 0x10000932, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x10000932, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 53 | 0x7f0d40 | (register, 0x5000, 4) = int_zext((ram, 0xcbbc1b, 1)) | (register, 0x5000, 4) | (ram, 0xcbbc1b, 1) | inferred |
| 54 | 0x7f0d40 | (register, 0x5000, 4) = cast((unique, 0x10000932, 4)) | (register, 0x5000, 4) | (unique, 0x10000932, 4) | inferred |
| 55 | 0x7f0d44 | (unique, 0x10000936, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x10000936, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 56 | 0x7f0d44 | (register, 0x5020, 4) = int_zext((ram, 0xcbbc1c, 1)) | (register, 0x5020, 4) | (ram, 0xcbbc1c, 1) | inferred |
| 57 | 0x7f0d44 | (register, 0x5020, 4) = cast((unique, 0x10000936, 4)) | (register, 0x5020, 4) | (unique, 0x10000936, 4) | inferred |
| 58 | 0x7f0d4c | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x42700000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42700000, 4) | inferred |
| 59 | 0x7f0d50 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 60 | 0x7f0d54 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 61 | 0x7f0d58 | (register, 0x100, 1) = float_lessequal((ram, 0xe216fc, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (ram, 0xe216fc, 4), (register, 0x5000, 4) | inferred |
| 62 | 0x7f0d5c | if ((register, 0x100, 1)) goto (ram, 0x7f0da8, 1) |  | (ram, 0x7f0da8, 1), (register, 0x100, 1) | inferred |
| 63 | 0x7f0d74 | (unique, 0x100004af, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100004af, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 64 | 0x7f0d74 | (unique, 0x100004f7, 8) = ptrsub((unique, 0x100004af, 8), (const, 0x0, 8)) | (unique, 0x100004f7, 8) | (unique, 0x100004af, 8), (const, 0x0, 8) | inferred |
| 65 | 0x7f0d74 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004f7, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100004f7, 8), (const, 0x8, 8) | inferred |
| 66 | 0x7f0d78 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 67 | 0x7f0d7c | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 68 | 0x7f0d80 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 69 | 0x7f0d80 | (unique, 0x3b500, 8) = phi((unique, 0x100007ee, 8), (unique, 0x100007f6, 8)) | (unique, 0x3b500, 8) | (unique, 0x100007ee, 8), (unique, 0x100007f6, 8) | inferred |
| 70 | 0x7f0d80 | (unique, 0x100007ee, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100007ee, 8) | (unique, 0x23700, 8) | inferred |
| 71 | 0x7f0d80 | (unique, 0x100007f6, 8) = copy((unique, 0x1000093c, 8)) | (unique, 0x100007f6, 8) | (unique, 0x1000093c, 8) | inferred |
| 72 | 0x7f0d80 | (unique, 0x1000093c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000093c, 8) | (unique, 0x23700, 8) | inferred |
| 73 | 0x7f0d84 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100007bc, 8) | exact |
| 74 | 0x7f0d84 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 75 | 0x7f0d84 | (unique, 0x100006f6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100006f6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 76 | 0x7f0d84 | (unique, 0x100006fe, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100006fe, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 77 | 0x7f0d84 | (unique, 0x10000774, 8) = ptrsub((unique, 0x100006f6, 8), (const, 0x0, 8)) | (unique, 0x10000774, 8) | (unique, 0x100006f6, 8), (const, 0x0, 8) | inferred |
| 78 | 0x7f0d84 | (unique, 0x1000077c, 8) = ptrsub((unique, 0x100006fe, 8), (const, 0x0, 8)) | (unique, 0x1000077c, 8) | (unique, 0x100006fe, 8), (const, 0x0, 8) | inferred |
| 79 | 0x7f0d84 | (unique, 0x100007bc, 8) = ptrsub((unique, 0x10000774, 8), (const, 0x0, 8)) | (unique, 0x100007bc, 8) | (unique, 0x10000774, 8), (const, 0x0, 8) | inferred |
| 80 | 0x7f0d84 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000077c, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000077c, 8), (const, 0x4, 8) | inferred |
| 81 | 0x7f0d8c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (const, 0x447a0000, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (const, 0x447a0000, 4) | inferred |
| 82 | 0x7f0d8c | if ((unique, 0x2b00, 1)) goto (ram, 0x7f0db8, 1) |  | (ram, 0x7f0db8, 1), (unique, 0x2b00, 1) | inferred |
| 83 | 0x7f0d9c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x44638000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (const, 0x44638000, 4) | inferred |
| 84 | 0x7f0d9c | if ((unique, 0x2b00, 1)) goto (ram, 0x7f0db8, 1) |  | (ram, 0x7f0db8, 1), (unique, 0x2b00, 1) | inferred |
| 85 | 0x7f0da0 | (register, 0x4048, 4) = copy((const, 0x3, 4)) | (register, 0x4048, 4) | (const, 0x3, 4) | inferred |
| 86 | 0x7f0da4 | branch((ram, 0x7f0e64, 1)) |  | (ram, 0x7f0e64, 1) | inferred |
| 87 | 0x7f0db0 | (register, 0x4058, 4) = int_zext((unique, 0x1000093a, 2)) | (register, 0x4058, 4) | (unique, 0x1000093a, 2) | inferred |
| 88 | 0x7f0db0 | (unique, 0x1000093a, 2) = cast((ram, 0xe216f2, 2)) | (unique, 0x1000093a, 2) | (ram, 0xe216f2, 2) | inferred |
| 89 | 0x7f0db4 | branch((ram, 0x7f0efc, 1)) |  | (ram, 0x7f0efc, 1) | inferred |
| 90 | 0x7f0dc4 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (const, 0xc4548000, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (const, 0xc4548000, 4) | inferred |
| 91 | 0x7f0dc4 | if ((unique, 0x2b00, 1)) goto (ram, 0x7f0de8, 1) |  | (ram, 0x7f0de8, 1), (unique, 0x2b00, 1) | inferred |
| 92 | 0x7f0dc8 | (register, 0x100, 1) = float_lessequal((const, 0x447a0000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (const, 0x447a0000, 4), (register, 0x5040, 4) | inferred |
| 93 | 0x7f0dcc | if ((register, 0x100, 1)) goto (ram, 0x7f0de8, 1) |  | (ram, 0x7f0de8, 1), (register, 0x100, 1) | inferred |
| 94 | 0x7f0ddc | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x44a00000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (const, 0x44a00000, 4) | inferred |
| 95 | 0x7f0ddc | if ((unique, 0x2b00, 1)) goto (ram, 0x7f0de8, 1) |  | (ram, 0x7f0de8, 1), (unique, 0x2b00, 1) | inferred |
| 96 | 0x7f0de0 | (register, 0x4048, 4) = copy((const, 0x4, 4)) | (register, 0x4048, 4) | (const, 0x4, 4) | inferred |
| 97 | 0x7f0de4 | branch((ram, 0x7f0e64, 1)) |  | (ram, 0x7f0e64, 1) | inferred |
| 98 | 0x7f0df0 | (register, 0x100, 1) = float_lessequal((const, 0x44b2c000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x44b2c000, 4), (register, 0x5020, 4) | inferred |
| 99 | 0x7f0df4 | if ((register, 0x100, 1)) goto (ram, 0x7f0e20, 1) |  | (ram, 0x7f0e20, 1), (register, 0x100, 1) | inferred |
| 100 | 0x7f0e00 | (register, 0x100, 1) = float_lessequal((const, 0xc4b2c000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (const, 0xc4b2c000, 4), (register, 0x5040, 4) | inferred |
| 101 | 0x7f0e04 | if ((register, 0x100, 1)) goto (ram, 0x7f0e20, 1) |  | (ram, 0x7f0e20, 1), (register, 0x100, 1) | inferred |
| 102 | 0x7f0e14 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0xc4110000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (const, 0xc4110000, 4) | inferred |
| 103 | 0x7f0e14 | if ((unique, 0x2b00, 1)) goto (ram, 0x7f0e20, 1) |  | (ram, 0x7f0e20, 1), (unique, 0x2b00, 1) | inferred |
| 104 | 0x7f0e18 | (register, 0x4048, 4) = copy((const, 0x2, 4)) | (register, 0x4048, 4) | (const, 0x2, 4) | inferred |
| 105 | 0x7f0e1c | branch((ram, 0x7f0e64, 1)) |  | (ram, 0x7f0e64, 1) | inferred |
| 106 | 0x7f0e3c | (unique, 0x5a00, 1) = float_less((const, 0x437a0000, 4), (register, 0x5040, 4)) | (unique, 0x5a00, 1) | (const, 0x437a0000, 4), (register, 0x5040, 4) | inferred |
| 107 | 0x7f0e40 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (const, 0x453b8000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (const, 0x453b8000, 4) | inferred |
| 108 | 0x7f0e4c | (unique, 0x10000315, 1) = bool_and((unique, 0x5a00, 1), (register, 0x100, 1)) | (unique, 0x10000315, 1) | (unique, 0x5a00, 1), (register, 0x100, 1) | inferred |
| 109 | 0x7f0e50 | (unique, 0x5a00, 1) = float_less((const, 0xc53b8000, 4), (register, 0x5020, 4)) | (unique, 0x5a00, 1) | (const, 0xc53b8000, 4), (register, 0x5020, 4) | inferred |
| 110 | 0x7f0e54 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0xc4548000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0xc4548000, 4) | inferred |
| 111 | 0x7f0e58 | (unique, 0x10000316, 1) = bool_and((unique, 0x10000315, 1), (unique, 0x5a00, 1)) | (unique, 0x10000316, 1) | (unique, 0x10000315, 1), (unique, 0x5a00, 1) | inferred |
| 112 | 0x7f0e60 | (unique, 0x24900, 4) = int_zext((unique, 0x10000317, 1)) | (unique, 0x24900, 4) | (unique, 0x10000317, 1) | inferred |
| 113 | 0x7f0e60 | (unique, 0x10000317, 1) = bool_and((register, 0x100, 1), (unique, 0x10000316, 1)) | (unique, 0x10000317, 1) | (register, 0x100, 1), (unique, 0x10000316, 1) | inferred |
| 114 | 0x7f0e64 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x24900, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)... | inferred |
| 115 | 0x7f0e78 | (register, 0x4058, 4) = int_zext((unique, 0x10000944, 2)) | (register, 0x4058, 4) | (unique, 0x10000944, 2) | inferred |
| 116 | 0x7f0e78 | (unique, 0x10000944, 2) = cast((ram, 0xe216f2, 2)) | (unique, 0x10000944, 2) | (ram, 0xe216f2, 2) | inferred |
| 117 | 0x7f0e84 | (unique, 0x74a00, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 118 | 0x7f0e90 | (ram, 0xe216f0, 2) = copy((ram, 0xe216f2, 2)) | (ram, 0xe216f0, 2) | (ram, 0xe216f2, 2) | inferred |
| 119 | 0x7f0e94 | (unique, 0x30c00, 1) = int_sless((register, 0x4060, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4060, 4), (const, 0x0, 4) | inferred |
| 120 | 0x7f0e94 | if ((unique, 0x30c00, 1)) goto (ram, 0x7f0ea4, 1) |  | (ram, 0x7f0ea4, 1), (unique, 0x30c00, 1) | inferred |
| 121 | 0x7f0e94 | (register, 0x4060, 4) = int_sext((ram, 0xe216f4, 2)) | (register, 0x4060, 4) | (ram, 0xe216f4, 2) | inferred |
| 122 | 0x7f0e9c | (ram, 0xe216f2, 2) = copy((ram, 0xe216f4, 2)) | (ram, 0xe216f2, 2) | (ram, 0xe216f4, 2) | inferred |
| 123 | 0x7f0ea0 | branch((ram, 0x7f0efc, 1)) |  | (ram, 0x7f0efc, 1) | inferred |
| 124 | 0x7f0ea0 | (unique, 0x10000846, 4) = copy((register, 0x4060, 4)) | (unique, 0x10000846, 4) | (register, 0x4060, 4) | inferred |
| 125 | 0x7f0ea4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 126 | 0x7f0ea4 | (unique, 0x1000070e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000070e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 127 | 0x7f0ea4 | (unique, 0x1000078c, 8) = ptrsub((unique, 0x1000070e, 8), (const, 0x0, 8)) | (unique, 0x1000078c, 8) | (unique, 0x1000070e, 8), (const, 0x0, 8) | inferred |
| 128 | 0x7f0ea4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000078c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000078c, 8), (const, 0x8, 8) | inferred |
| 129 | 0x7f0eb0 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x446d8000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x446d8000, 4) | inferred |
| 130 | 0x7f0eb4 | if ((register, 0x100, 1)) goto (ram, 0x7f0efc, 1) |  | (ram, 0x7f0efc, 1), (register, 0x100, 1) | inferred |
| 131 | 0x7f0ec0 | (unique, 0x3f800, 4) = int_xor((register, 0x4048, 4), (const, 0x4, 4)) | (unique, 0x3f800, 4) | (register, 0x4048, 4), (const, 0x4, 4) | inferred |
| 132 | 0x7f0ec0 | (register, 0x4048, 8) = int_zext((unique, 0x3f800, 4)) | (register, 0x4048, 8) | (unique, 0x3f800, 4) | inferred |
| 133 | 0x7f0ed4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 134 | 0x7f0ed4 | (unique, 0x1000048f, 8) = ptrsub((const, 0x0, 8), (const, 0x93d520, 8)) | (unique, 0x1000048f, 8) | (const, 0x0, 8), (const, 0x93d520, 8) | inferred |
| 135 | 0x7f0ed4 | (unique, 0xe300, 8) = ptradd((unique, 0x1000048f, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000048f, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 136 | 0x7f0ed8 | (unique, 0x22f00, 4) = (ram, 0xe216f8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xe216f8, 4), (const, 0x1, 4) | exact |
| 137 | 0x7f0edc | (unique, 0x22f00, 4) = (ram, 0xe216f8, 4) + (const, 0x40, 4) | (unique, 0x22f00, 4) | (ram, 0xe216f8, 4), (const, 0x40, 4) | exact |
| 138 | 0x7f0ee0 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x22f00, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x22f00, 4) | inferred |
| 139 | 0x7f0ee4 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 140 | 0x7f0ee4 | (unique, 0x3c500, 4) = (ram, 0xe216f8, 4) + (const, 0x1, 4) | (unique, 0x3c500, 4) | (ram, 0xe216f8, 4), (const, 0x1, 4) | exact |
| 141 | 0x7f0ee4 | (unique, 0x3c500, 4) = phi((unique, 0x22f00, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x22f00, 4), (unique, 0x3c500, 4) | inferred |
| 142 | 0x7f0ee8 | (unique, 0x24300, 4) = int_and((unique, 0x3c500, 4), (const, 0xffffffc0, 4)) | (unique, 0x24300, 4) | (unique, 0x3c500, 4), (const, 0xffffffc0, 4) | inferred |
| 143 | 0x7f0eec | (unique, 0x79a00, 4) = (unique, 0x22f00, 4) - (unique, 0x24300, 4) | (unique, 0x79a00, 4) | (unique, 0x22f00, 4), (unique, 0x24300, 4) | exact |
| 144 | 0x7f0ef4 | (unique, 0xb700, 8) = int_sext((unique, 0x79a00, 4)) | (unique, 0xb700, 8) | (unique, 0x79a00, 4) | inferred |
| 145 | 0x7f0ef4 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 146 | 0x7f0ef4 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 147 | 0x7f0ef4 | (register, 0x4058, 4) = int_sext((unique, 0x10000946, 1)) | (register, 0x4058, 4) | (unique, 0x10000946, 1) | inferred |
| 148 | 0x7f0ef4 | (unique, 0x10000946, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000946, 1) | (unique, 0x4b700, 1) | inferred |
| 149 | 0x7f0ef8 | (unique, 0x74a00, 2) = int_sext((unique, 0x10000947, 1)) | (unique, 0x74a00, 2) | (unique, 0x10000947, 1) | inferred |
| 150 | 0x7f0ef8 | (unique, 0x10000947, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000947, 1) | (unique, 0x4b700, 1) | inferred |
| 151 | 0x7f0efc | (unique, 0x24300, 4) = int_and((register, 0x4058, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4058, 4), (const, 0xffff, 4) | inferred |
| 152 | 0x7f0efc | (register, 0x4058, 4) = phi((unique, 0x10000846, 4), (register, 0x4058, 4), (register, 0x4058, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (unique, 0x10000846, 4), (register, 0x4058, 4), (register, 0x4058, ... | inferred |
| 153 | 0x7f0efc | (ram, 0xe216f0, 2) = phi((ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0... | inferred |
| 154 | 0x7f0efc | (ram, 0xe216f2, 2) = phi((ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (unique, 0x74a00, 2), (ram, 0xe216f2, 2)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (unique, 0x74a00, 2), (ram,... | inferred |
| 155 | 0x7f0efc | (ram, 0xe216f6, 2) = phi((unique, 0x74a00, 2), (unique, 0x74a00, 2), (unique, 0x74a00, 2), (ram, 0xe216f6, 2)) | (ram, 0xe216f6, 2) | (unique, 0x74a00, 2), (unique, 0x74a00, 2), (unique, 0x74a00, 2), (... | inferred |
| 156 | 0x7f0efc | (ram, 0xe216f8, 4) = phi((ram, 0xe216f8, 4), (ram, 0xe216f8, 4), (unique, 0x79a00, 4), (ram, 0xe216f8, 4)) | (ram, 0xe216f8, 4) | (ram, 0xe216f8, 4), (ram, 0xe216f8, 4), (unique, 0x79a00, 4), (ram,... | inferred |
| 157 | 0x7f0f00 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x10, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x10, 4) | inferred |
| 158 | 0x7f0f08 | if ((register, 0x108, 1)) goto (ram, 0x7f0f14, 1) |  | (ram, 0x7f0f14, 1), (register, 0x108, 1) | inferred |
| 159 | 0x7f0f08 | (unique, 0x10000926, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000926, 4) | (register, 0x5000, 4) | inferred |
| 160 | 0x7f0f0c | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x8, 4) | inferred |
| 161 | 0x7f0f10 | if ((register, 0x108, 1)) goto (ram, 0x7f0fec, 1) |  | (ram, 0x7f0fec, 1), (register, 0x108, 1) | inferred |
| 162 | 0x7f0f20 | (register, 0x108, 1) = int_notequal((ram, 0xe216f0, 2), (const, 0x10, 2)) | (register, 0x108, 1) | (ram, 0xe216f0, 2), (const, 0x10, 2) | inferred |
| 163 | 0x7f0f24 | if ((register, 0x108, 1)) goto (ram, 0x7f0f30, 1) |  | (ram, 0x7f0f30, 1), (register, 0x108, 1) | inferred |
| 164 | 0x7f0f28 | (register, 0x108, 1) = int_notequal((ram, 0xe216f0, 2), (const, 0x8, 2)) | (register, 0x108, 1) | (ram, 0xe216f0, 2), (const, 0x8, 2) | inferred |
| 165 | 0x7f0f2c | if ((register, 0x108, 1)) goto (ram, 0x7f0fec, 1) |  | (ram, 0x7f0fec, 1), (register, 0x108, 1) | inferred |
| 166 | 0x7f0f30 | (register, 0x4000, 1) = (ram, 0x32d800, 8)() | (register, 0x4000, 1) | (ram, 0x32d800, 8) | inferred |
| 167 | 0x7f0f30 | (ram, 0x98ef60, 4) = indirect((ram, 0x98ef60, 4), (const, 0x1a1, 4)) | (ram, 0x98ef60, 4) | (ram, 0x98ef60, 4), (const, 0x1a1, 4) | inferred |
| 168 | 0x7f0f30 | (ram, 0xe217b0, 4) = indirect((ram, 0xe217b0, 4), (const, 0x1a1, 4)) | (ram, 0xe217b0, 4) | (ram, 0xe217b0, 4), (const, 0x1a1, 4) | inferred |
| 169 | 0x7f0f30 | (ram, 0xe217b4, 1) = indirect((ram, 0xe217b4, 1), (const, 0x1a1, 4)) | (ram, 0xe217b4, 1) | (ram, 0xe217b4, 1), (const, 0x1a1, 4) | inferred |
| 170 | 0x7f0f30 | (ram, 0xe217b8, 4) = indirect((ram, 0xe217b8, 4), (const, 0x1a1, 4)) | (ram, 0xe217b8, 4) | (ram, 0xe217b8, 4), (const, 0x1a1, 4) | inferred |
| 171 | 0x7f0f30 | (ram, 0x98ebb4, 4) = indirect((ram, 0x98ebb4, 4), (const, 0x1a1, 4)) | (ram, 0x98ebb4, 4) | (ram, 0x98ebb4, 4), (const, 0x1a1, 4) | inferred |
| 172 | 0x7f0f30 | (ram, 0x98ebb8, 4) = indirect((ram, 0x98ebb8, 4), (const, 0x1a1, 4)) | (ram, 0x98ebb8, 4) | (ram, 0x98ebb8, 4), (const, 0x1a1, 4) | inferred |
| 173 | 0x7f0f30 | (ram, 0x98ebbc, 4) = indirect((ram, 0x98ebbc, 4), (const, 0x1a1, 4)) | (ram, 0x98ebbc, 4) | (ram, 0x98ebbc, 4), (const, 0x1a1, 4) | inferred |
| 174 | 0x7f0f30 | (ram, 0x98ebc0, 4) = indirect((ram, 0x98ebc0, 4), (const, 0x1a1, 4)) | (ram, 0x98ebc0, 4) | (ram, 0x98ebc0, 4), (const, 0x1a1, 4) | inferred |
| 175 | 0x7f0f30 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x1a1, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x1a1, 4) | inferred |
| 176 | 0x7f0f30 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1a1, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1a1, 4) | inferred |
| 177 | 0x7f0f30 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x1a1, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x1a1, 4) | inferred |
| 178 | 0x7f0f30 | (ram, 0xcbbc1b, 1) = indirect((ram, 0xcbbc1b, 1), (const, 0x1a1, 4)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1), (const, 0x1a1, 4) | inferred |
| 179 | 0x7f0f30 | (ram, 0xcbbc1c, 1) = indirect((ram, 0xcbbc1c, 1), (const, 0x1a1, 4)) | (ram, 0xcbbc1c, 1) | (ram, 0xcbbc1c, 1), (const, 0x1a1, 4) | inferred |
| 180 | 0x7f0f30 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1a1, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1a1, 4) | inferred |
| 181 | 0x7f0f30 | (ram, 0xcd7668, 2) = indirect((ram, 0xcd7668, 2), (const, 0x1a1, 4)) | (ram, 0xcd7668, 2) | (ram, 0xcd7668, 2), (const, 0x1a1, 4) | inferred |
| 182 | 0x7f0f30 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x1a1, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x1a1, 4) | inferred |
| 183 | 0x7f0f30 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a1, 4) | inferred |
| 184 | 0x7f0f30 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1a1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1a1, 4) | inferred |
| 185 | 0x7f0f30 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x1a1, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x1a1, 4) | inferred |
| 186 | 0x7f0f30 | (ram, 0xdfe388, 1) = indirect((ram, 0xdfe388, 1), (const, 0x1a1, 4)) | (ram, 0xdfe388, 1) | (ram, 0xdfe388, 1), (const, 0x1a1, 4) | inferred |
| 187 | 0x7f0f30 | (ram, 0xe216f0, 2) = indirect((ram, 0xe216f0, 2), (const, 0x1a1, 4)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (const, 0x1a1, 4) | inferred |
| 188 | 0x7f0f30 | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x1a1, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x1a1, 4) | inferred |
| 189 | 0x7f0f30 | (ram, 0xe216f4, 2) = indirect((ram, 0xe216f4, 2), (const, 0x1a1, 4)) | (ram, 0xe216f4, 2) | (ram, 0xe216f4, 2), (const, 0x1a1, 4) | inferred |
| 190 | 0x7f0f30 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x1a1, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x1a1, 4) | inferred |
| 191 | 0x7f0f30 | (ram, 0xe216f8, 4) = indirect((ram, 0xe216f8, 4), (const, 0x1a1, 4)) | (ram, 0xe216f8, 4) | (ram, 0xe216f8, 4), (const, 0x1a1, 4) | inferred |
| 192 | 0x7f0f30 | (ram, 0xe216fc, 4) = indirect((unique, 0x10000926, 4), (const, 0x1a1, 4)) | (ram, 0xe216fc, 4) | (unique, 0x10000926, 4), (const, 0x1a1, 4) | inferred |
| 193 | 0x7f0f30 | (ram, 0xe21700, 4) = indirect((ram, 0xe21700, 4), (const, 0x1a1, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (const, 0x1a1, 4) | inferred |
| 194 | 0x7f0f30 | (ram, 0xe21704, 4) = indirect((ram, 0xe21704, 4), (const, 0x1a1, 4)) | (ram, 0xe21704, 4) | (ram, 0xe21704, 4), (const, 0x1a1, 4) | inferred |
| 195 | 0x7f0f30 | (ram, 0xe21708, 4) = indirect((ram, 0xe21708, 4), (const, 0x1a1, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4), (const, 0x1a1, 4) | inferred |
| 196 | 0x7f0f30 | (ram, 0xe2170c, 4) = indirect((ram, 0xe2170c, 4), (const, 0x1a1, 4)) | (ram, 0xe2170c, 4) | (ram, 0xe2170c, 4), (const, 0x1a1, 4) | inferred |
| 197 | 0x7f0f30 | (ram, 0xe21710, 4) = indirect((ram, 0xe21710, 4), (const, 0x1a1, 4)) | (ram, 0xe21710, 4) | (ram, 0xe21710, 4), (const, 0x1a1, 4) | inferred |
| 198 | 0x7f0f30 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x1a1, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x1a1, 4) | inferred |
| 199 | 0x7f0f30 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x1a1, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x1a1, 4) | inferred |
| 200 | 0x7f0f30 | (ram, 0xe21724, 4) = indirect((ram, 0xe21724, 4), (const, 0x1a1, 4)) | (ram, 0xe21724, 4) | (ram, 0xe21724, 4), (const, 0x1a1, 4) | inferred |
| 201 | 0x7f0f30 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x1a1, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x1a1, 4) | inferred |
| 202 | 0x7f0f30 | (ram, 0xe2172c, 4) = indirect((ram, 0xe2172c, 4), (const, 0x1a1, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4), (const, 0x1a1, 4) | inferred |
| 203 | 0x7f0f30 | (ram, 0xe21730, 4) = indirect((ram, 0xe21730, 4), (const, 0x1a1, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4), (const, 0x1a1, 4) | inferred |
| 204 | 0x7f0f30 | (ram, 0xe21734, 4) = indirect((ram, 0xe21734, 4), (const, 0x1a1, 4)) | (ram, 0xe21734, 4) | (ram, 0xe21734, 4), (const, 0x1a1, 4) | inferred |
| 205 | 0x7f0f30 | (ram, 0xe21738, 4) = indirect((ram, 0xe21738, 4), (const, 0x1a1, 4)) | (ram, 0xe21738, 4) | (ram, 0xe21738, 4), (const, 0x1a1, 4) | inferred |
| 206 | 0x7f0f30 | (ram, 0xe2173c, 4) = indirect((ram, 0xe2173c, 4), (const, 0x1a1, 4)) | (ram, 0xe2173c, 4) | (ram, 0xe2173c, 4), (const, 0x1a1, 4) | inferred |
| 207 | 0x7f0f30 | (ram, 0xe21740, 4) = indirect((ram, 0xe21740, 4), (const, 0x1a1, 4)) | (ram, 0xe21740, 4) | (ram, 0xe21740, 4), (const, 0x1a1, 4) | inferred |
| 208 | 0x7f0f30 | (ram, 0xe21744, 4) = indirect((ram, 0xe21744, 4), (const, 0x1a1, 4)) | (ram, 0xe21744, 4) | (ram, 0xe21744, 4), (const, 0x1a1, 4) | inferred |
| 209 | 0x7f0f30 | (ram, 0xe21748, 4) = indirect((ram, 0xe21748, 4), (const, 0x1a1, 4)) | (ram, 0xe21748, 4) | (ram, 0xe21748, 4), (const, 0x1a1, 4) | inferred |
| 210 | 0x7f0f30 | (ram, 0xe2174c, 4) = indirect((ram, 0xe2174c, 4), (const, 0x1a1, 4)) | (ram, 0xe2174c, 4) | (ram, 0xe2174c, 4), (const, 0x1a1, 4) | inferred |
| 211 | 0x7f0f30 | (ram, 0xe21754, 4) = indirect((ram, 0xe21754, 4), (const, 0x1a1, 4)) | (ram, 0xe21754, 4) | (ram, 0xe21754, 4), (const, 0x1a1, 4) | inferred |
| 212 | 0x7f0f30 | (ram, 0xe21758, 4) = indirect((ram, 0xe21758, 4), (const, 0x1a1, 4)) | (ram, 0xe21758, 4) | (ram, 0xe21758, 4), (const, 0x1a1, 4) | inferred |
| 213 | 0x7f0f30 | (ram, 0xe2175c, 1) = indirect((ram, 0xe2175c, 1), (const, 0x1a1, 4)) | (ram, 0xe2175c, 1) | (ram, 0xe2175c, 1), (const, 0x1a1, 4) | inferred |
| 214 | 0x7f0f30 | (ram, 0xe2175d, 1) = indirect((ram, 0xe2175d, 1), (const, 0x1a1, 4)) | (ram, 0xe2175d, 1) | (ram, 0xe2175d, 1), (const, 0x1a1, 4) | inferred |
| 215 | 0x7f0f30 | (ram, 0xe21760, 4) = indirect((ram, 0xe21760, 4), (const, 0x1a1, 4)) | (ram, 0xe21760, 4) | (ram, 0xe21760, 4), (const, 0x1a1, 4) | inferred |
| 216 | 0x7f0f30 | (ram, 0xe21764, 4) = indirect((ram, 0xe21764, 4), (const, 0x1a1, 4)) | (ram, 0xe21764, 4) | (ram, 0xe21764, 4), (const, 0x1a1, 4) | inferred |
| 217 | 0x7f0f30 | (ram, 0xe21768, 4) = indirect((ram, 0xe21768, 4), (const, 0x1a1, 4)) | (ram, 0xe21768, 4) | (ram, 0xe21768, 4), (const, 0x1a1, 4) | inferred |
| 218 | 0x7f0f30 | (ram, 0xe2176c, 4) = indirect((ram, 0xe2176c, 4), (const, 0x1a1, 4)) | (ram, 0xe2176c, 4) | (ram, 0xe2176c, 4), (const, 0x1a1, 4) | inferred |
| 219 | 0x7f0f30 | (ram, 0xe217ac, 4) = indirect((ram, 0xe217ac, 4), (const, 0x1a1, 4)) | (ram, 0xe217ac, 4) | (ram, 0xe217ac, 4), (const, 0x1a1, 4) | inferred |
| 220 | 0x7f0f34 | if ((register, 0x4000, 1)) goto (ram, 0x7f0fec, 1) |  | (ram, 0x7f0fec, 1), (register, 0x4000, 1) | inferred |
| 221 | 0x7f0f38 | (register, 0x4000, 1) = (ram, 0x31dce0, 8)() | (register, 0x4000, 1) | (ram, 0x31dce0, 8) | inferred |
| 222 | 0x7f0f38 | (ram, 0x98ef60, 4) = indirect((ram, 0x98ef60, 4), (const, 0x1a8, 4)) | (ram, 0x98ef60, 4) | (ram, 0x98ef60, 4), (const, 0x1a8, 4) | inferred |
| 223 | 0x7f0f38 | (ram, 0xe217b0, 4) = indirect((ram, 0xe217b0, 4), (const, 0x1a8, 4)) | (ram, 0xe217b0, 4) | (ram, 0xe217b0, 4), (const, 0x1a8, 4) | inferred |
| 224 | 0x7f0f38 | (ram, 0xe217b4, 1) = indirect((ram, 0xe217b4, 1), (const, 0x1a8, 4)) | (ram, 0xe217b4, 1) | (ram, 0xe217b4, 1), (const, 0x1a8, 4) | inferred |
| 225 | 0x7f0f38 | (ram, 0xe217b8, 4) = indirect((ram, 0xe217b8, 4), (const, 0x1a8, 4)) | (ram, 0xe217b8, 4) | (ram, 0xe217b8, 4), (const, 0x1a8, 4) | inferred |
| 226 | 0x7f0f38 | (ram, 0x98ebb4, 4) = indirect((ram, 0x98ebb4, 4), (const, 0x1a8, 4)) | (ram, 0x98ebb4, 4) | (ram, 0x98ebb4, 4), (const, 0x1a8, 4) | inferred |
| 227 | 0x7f0f38 | (ram, 0x98ebb8, 4) = indirect((ram, 0x98ebb8, 4), (const, 0x1a8, 4)) | (ram, 0x98ebb8, 4) | (ram, 0x98ebb8, 4), (const, 0x1a8, 4) | inferred |
| 228 | 0x7f0f38 | (ram, 0x98ebbc, 4) = indirect((ram, 0x98ebbc, 4), (const, 0x1a8, 4)) | (ram, 0x98ebbc, 4) | (ram, 0x98ebbc, 4), (const, 0x1a8, 4) | inferred |
| 229 | 0x7f0f38 | (ram, 0x98ebc0, 4) = indirect((ram, 0x98ebc0, 4), (const, 0x1a8, 4)) | (ram, 0x98ebc0, 4) | (ram, 0x98ebc0, 4), (const, 0x1a8, 4) | inferred |
| 230 | 0x7f0f38 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x1a8, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x1a8, 4) | inferred |
| 231 | 0x7f0f38 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1a8, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1a8, 4) | inferred |
| 232 | 0x7f0f38 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x1a8, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x1a8, 4) | inferred |
| 233 | 0x7f0f38 | (ram, 0xcbbc1b, 1) = indirect((ram, 0xcbbc1b, 1), (const, 0x1a8, 4)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1), (const, 0x1a8, 4) | inferred |
| 234 | 0x7f0f38 | (ram, 0xcbbc1c, 1) = indirect((ram, 0xcbbc1c, 1), (const, 0x1a8, 4)) | (ram, 0xcbbc1c, 1) | (ram, 0xcbbc1c, 1), (const, 0x1a8, 4) | inferred |
| 235 | 0x7f0f38 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1a8, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1a8, 4) | inferred |
| 236 | 0x7f0f38 | (ram, 0xcd7668, 2) = indirect((ram, 0xcd7668, 2), (const, 0x1a8, 4)) | (ram, 0xcd7668, 2) | (ram, 0xcd7668, 2), (const, 0x1a8, 4) | inferred |
| 237 | 0x7f0f38 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x1a8, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x1a8, 4) | inferred |
| 238 | 0x7f0f38 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a8, 4) | inferred |
| 239 | 0x7f0f38 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1a8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1a8, 4) | inferred |
| 240 | 0x7f0f38 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x1a8, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x1a8, 4) | inferred |
| 241 | 0x7f0f38 | (ram, 0xdfe388, 1) = indirect((ram, 0xdfe388, 1), (const, 0x1a8, 4)) | (ram, 0xdfe388, 1) | (ram, 0xdfe388, 1), (const, 0x1a8, 4) | inferred |
| 242 | 0x7f0f38 | (ram, 0xe216f0, 2) = indirect((ram, 0xe216f0, 2), (const, 0x1a8, 4)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (const, 0x1a8, 4) | inferred |
| 243 | 0x7f0f38 | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x1a8, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x1a8, 4) | inferred |
| 244 | 0x7f0f38 | (ram, 0xe216f4, 2) = indirect((ram, 0xe216f4, 2), (const, 0x1a8, 4)) | (ram, 0xe216f4, 2) | (ram, 0xe216f4, 2), (const, 0x1a8, 4) | inferred |
| 245 | 0x7f0f38 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x1a8, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x1a8, 4) | inferred |
| 246 | 0x7f0f38 | (ram, 0xe216f8, 4) = indirect((ram, 0xe216f8, 4), (const, 0x1a8, 4)) | (ram, 0xe216f8, 4) | (ram, 0xe216f8, 4), (const, 0x1a8, 4) | inferred |
| 247 | 0x7f0f38 | (ram, 0xe216fc, 4) = indirect((ram, 0xe216fc, 4), (const, 0x1a8, 4)) | (ram, 0xe216fc, 4) | (ram, 0xe216fc, 4), (const, 0x1a8, 4) | inferred |
| 248 | 0x7f0f38 | (ram, 0xe21700, 4) = indirect((ram, 0xe21700, 4), (const, 0x1a8, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (const, 0x1a8, 4) | inferred |
| 249 | 0x7f0f38 | (ram, 0xe21704, 4) = indirect((ram, 0xe21704, 4), (const, 0x1a8, 4)) | (ram, 0xe21704, 4) | (ram, 0xe21704, 4), (const, 0x1a8, 4) | inferred |
| 250 | 0x7f0f38 | (ram, 0xe21708, 4) = indirect((ram, 0xe21708, 4), (const, 0x1a8, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4), (const, 0x1a8, 4) | inferred |
| 251 | 0x7f0f38 | (ram, 0xe2170c, 4) = indirect((ram, 0xe2170c, 4), (const, 0x1a8, 4)) | (ram, 0xe2170c, 4) | (ram, 0xe2170c, 4), (const, 0x1a8, 4) | inferred |
| 252 | 0x7f0f38 | (ram, 0xe21710, 4) = indirect((ram, 0xe21710, 4), (const, 0x1a8, 4)) | (ram, 0xe21710, 4) | (ram, 0xe21710, 4), (const, 0x1a8, 4) | inferred |
| 253 | 0x7f0f38 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x1a8, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x1a8, 4) | inferred |
| 254 | 0x7f0f38 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x1a8, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x1a8, 4) | inferred |
| 255 | 0x7f0f38 | (ram, 0xe21724, 4) = indirect((ram, 0xe21724, 4), (const, 0x1a8, 4)) | (ram, 0xe21724, 4) | (ram, 0xe21724, 4), (const, 0x1a8, 4) | inferred |
| 256 | 0x7f0f38 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x1a8, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x1a8, 4) | inferred |
| 257 | 0x7f0f38 | (ram, 0xe2172c, 4) = indirect((ram, 0xe2172c, 4), (const, 0x1a8, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4), (const, 0x1a8, 4) | inferred |
| 258 | 0x7f0f38 | (ram, 0xe21730, 4) = indirect((ram, 0xe21730, 4), (const, 0x1a8, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4), (const, 0x1a8, 4) | inferred |
| 259 | 0x7f0f38 | (ram, 0xe21734, 4) = indirect((ram, 0xe21734, 4), (const, 0x1a8, 4)) | (ram, 0xe21734, 4) | (ram, 0xe21734, 4), (const, 0x1a8, 4) | inferred |
| 260 | 0x7f0f38 | (ram, 0xe21738, 4) = indirect((ram, 0xe21738, 4), (const, 0x1a8, 4)) | (ram, 0xe21738, 4) | (ram, 0xe21738, 4), (const, 0x1a8, 4) | inferred |
| 261 | 0x7f0f38 | (ram, 0xe2173c, 4) = indirect((ram, 0xe2173c, 4), (const, 0x1a8, 4)) | (ram, 0xe2173c, 4) | (ram, 0xe2173c, 4), (const, 0x1a8, 4) | inferred |
| 262 | 0x7f0f38 | (ram, 0xe21740, 4) = indirect((ram, 0xe21740, 4), (const, 0x1a8, 4)) | (ram, 0xe21740, 4) | (ram, 0xe21740, 4), (const, 0x1a8, 4) | inferred |
| 263 | 0x7f0f38 | (ram, 0xe21744, 4) = indirect((ram, 0xe21744, 4), (const, 0x1a8, 4)) | (ram, 0xe21744, 4) | (ram, 0xe21744, 4), (const, 0x1a8, 4) | inferred |
| 264 | 0x7f0f38 | (ram, 0xe21748, 4) = indirect((ram, 0xe21748, 4), (const, 0x1a8, 4)) | (ram, 0xe21748, 4) | (ram, 0xe21748, 4), (const, 0x1a8, 4) | inferred |
| 265 | 0x7f0f38 | (ram, 0xe2174c, 4) = indirect((ram, 0xe2174c, 4), (const, 0x1a8, 4)) | (ram, 0xe2174c, 4) | (ram, 0xe2174c, 4), (const, 0x1a8, 4) | inferred |
| 266 | 0x7f0f38 | (ram, 0xe21754, 4) = indirect((ram, 0xe21754, 4), (const, 0x1a8, 4)) | (ram, 0xe21754, 4) | (ram, 0xe21754, 4), (const, 0x1a8, 4) | inferred |
| 267 | 0x7f0f38 | (ram, 0xe21758, 4) = indirect((ram, 0xe21758, 4), (const, 0x1a8, 4)) | (ram, 0xe21758, 4) | (ram, 0xe21758, 4), (const, 0x1a8, 4) | inferred |
| 268 | 0x7f0f38 | (ram, 0xe2175c, 1) = indirect((ram, 0xe2175c, 1), (const, 0x1a8, 4)) | (ram, 0xe2175c, 1) | (ram, 0xe2175c, 1), (const, 0x1a8, 4) | inferred |
| 269 | 0x7f0f38 | (ram, 0xe2175d, 1) = indirect((ram, 0xe2175d, 1), (const, 0x1a8, 4)) | (ram, 0xe2175d, 1) | (ram, 0xe2175d, 1), (const, 0x1a8, 4) | inferred |
| 270 | 0x7f0f38 | (ram, 0xe21760, 4) = indirect((ram, 0xe21760, 4), (const, 0x1a8, 4)) | (ram, 0xe21760, 4) | (ram, 0xe21760, 4), (const, 0x1a8, 4) | inferred |
| 271 | 0x7f0f38 | (ram, 0xe21764, 4) = indirect((ram, 0xe21764, 4), (const, 0x1a8, 4)) | (ram, 0xe21764, 4) | (ram, 0xe21764, 4), (const, 0x1a8, 4) | inferred |
| 272 | 0x7f0f38 | (ram, 0xe21768, 4) = indirect((ram, 0xe21768, 4), (const, 0x1a8, 4)) | (ram, 0xe21768, 4) | (ram, 0xe21768, 4), (const, 0x1a8, 4) | inferred |
| 273 | 0x7f0f38 | (ram, 0xe2176c, 4) = indirect((ram, 0xe2176c, 4), (const, 0x1a8, 4)) | (ram, 0xe2176c, 4) | (ram, 0xe2176c, 4), (const, 0x1a8, 4) | inferred |
| 274 | 0x7f0f38 | (ram, 0xe217ac, 4) = indirect((ram, 0xe217ac, 4), (const, 0x1a8, 4)) | (ram, 0xe217ac, 4) | (ram, 0xe217ac, 4), (const, 0x1a8, 4) | inferred |
| 275 | 0x7f0f38 | (unique, 0x100007ec, 1) = copy((ram, 0xe2175c, 1)) | (unique, 0x100007ec, 1) | (ram, 0xe2175c, 1) | inferred |
| 276 | 0x7f0f4c | if ((unique, 0x10000348, 1)) goto (ram, 0x7f0fec, 1) |  | (ram, 0x7f0fec, 1), (unique, 0x10000348, 1) | inferred |
| 277 | 0x7f0f4c | (unique, 0x10000348, 1) = float_less((const, 0x0, 4), (ram, 0xe21714, 4)) | (unique, 0x10000348, 1) | (const, 0x0, 4), (ram, 0xe21714, 4) | inferred |
| 278 | 0x7f0f50 | if ((register, 0x4000, 1)) goto (ram, 0x7f0fec, 1) |  | (ram, 0x7f0fec, 1), (register, 0x4000, 1) | inferred |
| 279 | 0x7f0f60 | (unique, 0x31300, 1) = int_notequal((ram, 0xcc2418, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0xcc2418, 4), (const, 0x0, 4) | inferred |
| 280 | 0x7f0f60 | if ((unique, 0x31300, 1)) goto (ram, 0x7f0fec, 1) |  | (ram, 0x7f0fec, 1), (unique, 0x31300, 1) | inferred |
| 281 | 0x7f0f70 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 282 | 0x7f0f70 | (ram, 0x98ef60, 4) = indirect((ram, 0x98ef60, 4), (const, 0x1d7, 4)) | (ram, 0x98ef60, 4) | (ram, 0x98ef60, 4), (const, 0x1d7, 4) | inferred |
| 283 | 0x7f0f70 | (ram, 0xe217b0, 4) = indirect((ram, 0xe217b0, 4), (const, 0x1d7, 4)) | (ram, 0xe217b0, 4) | (ram, 0xe217b0, 4), (const, 0x1d7, 4) | inferred |
| 284 | 0x7f0f70 | (ram, 0xe217b4, 1) = indirect((ram, 0xe217b4, 1), (const, 0x1d7, 4)) | (ram, 0xe217b4, 1) | (ram, 0xe217b4, 1), (const, 0x1d7, 4) | inferred |
| 285 | 0x7f0f70 | (ram, 0xe217b8, 4) = indirect((ram, 0xe217b8, 4), (const, 0x1d7, 4)) | (ram, 0xe217b8, 4) | (ram, 0xe217b8, 4), (const, 0x1d7, 4) | inferred |
| 286 | 0x7f0f70 | (ram, 0x98ebb4, 4) = indirect((ram, 0x98ebb4, 4), (const, 0x1d7, 4)) | (ram, 0x98ebb4, 4) | (ram, 0x98ebb4, 4), (const, 0x1d7, 4) | inferred |
| 287 | 0x7f0f70 | (ram, 0x98ebb8, 4) = indirect((ram, 0x98ebb8, 4), (const, 0x1d7, 4)) | (ram, 0x98ebb8, 4) | (ram, 0x98ebb8, 4), (const, 0x1d7, 4) | inferred |
| 288 | 0x7f0f70 | (ram, 0x98ebbc, 4) = indirect((ram, 0x98ebbc, 4), (const, 0x1d7, 4)) | (ram, 0x98ebbc, 4) | (ram, 0x98ebbc, 4), (const, 0x1d7, 4) | inferred |
| 289 | 0x7f0f70 | (ram, 0x98ebc0, 4) = indirect((ram, 0x98ebc0, 4), (const, 0x1d7, 4)) | (ram, 0x98ebc0, 4) | (ram, 0x98ebc0, 4), (const, 0x1d7, 4) | inferred |
| 290 | 0x7f0f70 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x1d7, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x1d7, 4) | inferred |
| 291 | 0x7f0f70 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1d7, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1d7, 4) | inferred |
| 292 | 0x7f0f70 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x1d7, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x1d7, 4) | inferred |
| 293 | 0x7f0f70 | (ram, 0xcbbc1b, 1) = indirect((ram, 0xcbbc1b, 1), (const, 0x1d7, 4)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1), (const, 0x1d7, 4) | inferred |
| 294 | 0x7f0f70 | (ram, 0xcbbc1c, 1) = indirect((ram, 0xcbbc1c, 1), (const, 0x1d7, 4)) | (ram, 0xcbbc1c, 1) | (ram, 0xcbbc1c, 1), (const, 0x1d7, 4) | inferred |
| 295 | 0x7f0f70 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1d7, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1d7, 4) | inferred |
| 296 | 0x7f0f70 | (ram, 0xcd7668, 2) = indirect((ram, 0xcd7668, 2), (const, 0x1d7, 4)) | (ram, 0xcd7668, 2) | (ram, 0xcd7668, 2), (const, 0x1d7, 4) | inferred |
| 297 | 0x7f0f70 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x1d7, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x1d7, 4) | inferred |
| 298 | 0x7f0f70 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d7, 4) | inferred |
| 299 | 0x7f0f70 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1d7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1d7, 4) | inferred |
| 300 | 0x7f0f70 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x1d7, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x1d7, 4) | inferred |
| 301 | 0x7f0f70 | (ram, 0xdfe388, 1) = indirect((ram, 0xdfe388, 1), (const, 0x1d7, 4)) | (ram, 0xdfe388, 1) | (ram, 0xdfe388, 1), (const, 0x1d7, 4) | inferred |
| 302 | 0x7f0f70 | (ram, 0xe216f0, 2) = indirect((ram, 0xe216f0, 2), (const, 0x1d7, 4)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (const, 0x1d7, 4) | inferred |
| 303 | 0x7f0f70 | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x1d7, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x1d7, 4) | inferred |
| 304 | 0x7f0f70 | (ram, 0xe216f4, 2) = indirect((ram, 0xe216f4, 2), (const, 0x1d7, 4)) | (ram, 0xe216f4, 2) | (ram, 0xe216f4, 2), (const, 0x1d7, 4) | inferred |
| 305 | 0x7f0f70 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x1d7, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x1d7, 4) | inferred |
| 306 | 0x7f0f70 | (ram, 0xe216f8, 4) = indirect((ram, 0xe216f8, 4), (const, 0x1d7, 4)) | (ram, 0xe216f8, 4) | (ram, 0xe216f8, 4), (const, 0x1d7, 4) | inferred |
| 307 | 0x7f0f70 | (ram, 0xe216fc, 4) = indirect((ram, 0xe216fc, 4), (const, 0x1d7, 4)) | (ram, 0xe216fc, 4) | (ram, 0xe216fc, 4), (const, 0x1d7, 4) | inferred |
| 308 | 0x7f0f70 | (ram, 0xe21700, 4) = indirect((ram, 0xe21700, 4), (const, 0x1d7, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (const, 0x1d7, 4) | inferred |
| 309 | 0x7f0f70 | (ram, 0xe21704, 4) = indirect((ram, 0xe21704, 4), (const, 0x1d7, 4)) | (ram, 0xe21704, 4) | (ram, 0xe21704, 4), (const, 0x1d7, 4) | inferred |
| 310 | 0x7f0f70 | (ram, 0xe21708, 4) = indirect((ram, 0xe21708, 4), (const, 0x1d7, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4), (const, 0x1d7, 4) | inferred |
| 311 | 0x7f0f70 | (ram, 0xe2170c, 4) = indirect((ram, 0xe2170c, 4), (const, 0x1d7, 4)) | (ram, 0xe2170c, 4) | (ram, 0xe2170c, 4), (const, 0x1d7, 4) | inferred |
| 312 | 0x7f0f70 | (ram, 0xe21710, 4) = indirect((ram, 0xe21710, 4), (const, 0x1d7, 4)) | (ram, 0xe21710, 4) | (ram, 0xe21710, 4), (const, 0x1d7, 4) | inferred |
| 313 | 0x7f0f70 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x1d7, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x1d7, 4) | inferred |
| 314 | 0x7f0f70 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x1d7, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x1d7, 4) | inferred |
| 315 | 0x7f0f70 | (ram, 0xe21724, 4) = indirect((ram, 0xe21724, 4), (const, 0x1d7, 4)) | (ram, 0xe21724, 4) | (ram, 0xe21724, 4), (const, 0x1d7, 4) | inferred |
| 316 | 0x7f0f70 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x1d7, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x1d7, 4) | inferred |
| 317 | 0x7f0f70 | (ram, 0xe2172c, 4) = indirect((ram, 0xe2172c, 4), (const, 0x1d7, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4), (const, 0x1d7, 4) | inferred |
| 318 | 0x7f0f70 | (ram, 0xe21730, 4) = indirect((ram, 0xe21730, 4), (const, 0x1d7, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4), (const, 0x1d7, 4) | inferred |
| 319 | 0x7f0f70 | (ram, 0xe21734, 4) = indirect((ram, 0xe21734, 4), (const, 0x1d7, 4)) | (ram, 0xe21734, 4) | (ram, 0xe21734, 4), (const, 0x1d7, 4) | inferred |
| 320 | 0x7f0f70 | (ram, 0xe21738, 4) = indirect((ram, 0xe21738, 4), (const, 0x1d7, 4)) | (ram, 0xe21738, 4) | (ram, 0xe21738, 4), (const, 0x1d7, 4) | inferred |
| 321 | 0x7f0f70 | (ram, 0xe2173c, 4) = indirect((ram, 0xe2173c, 4), (const, 0x1d7, 4)) | (ram, 0xe2173c, 4) | (ram, 0xe2173c, 4), (const, 0x1d7, 4) | inferred |
| 322 | 0x7f0f70 | (ram, 0xe21740, 4) = indirect((ram, 0xe21740, 4), (const, 0x1d7, 4)) | (ram, 0xe21740, 4) | (ram, 0xe21740, 4), (const, 0x1d7, 4) | inferred |
| 323 | 0x7f0f70 | (ram, 0xe21744, 4) = indirect((ram, 0xe21744, 4), (const, 0x1d7, 4)) | (ram, 0xe21744, 4) | (ram, 0xe21744, 4), (const, 0x1d7, 4) | inferred |
| 324 | 0x7f0f70 | (ram, 0xe21748, 4) = indirect((ram, 0xe21748, 4), (const, 0x1d7, 4)) | (ram, 0xe21748, 4) | (ram, 0xe21748, 4), (const, 0x1d7, 4) | inferred |
| 325 | 0x7f0f70 | (ram, 0xe2174c, 4) = indirect((ram, 0xe2174c, 4), (const, 0x1d7, 4)) | (ram, 0xe2174c, 4) | (ram, 0xe2174c, 4), (const, 0x1d7, 4) | inferred |
| 326 | 0x7f0f70 | (ram, 0xe21754, 4) = indirect((ram, 0xe21754, 4), (const, 0x1d7, 4)) | (ram, 0xe21754, 4) | (ram, 0xe21754, 4), (const, 0x1d7, 4) | inferred |
| 327 | 0x7f0f70 | (ram, 0xe21758, 4) = indirect((ram, 0xe21758, 4), (const, 0x1d7, 4)) | (ram, 0xe21758, 4) | (ram, 0xe21758, 4), (const, 0x1d7, 4) | inferred |
| 328 | 0x7f0f70 | (ram, 0xe2175c, 1) = indirect((ram, 0xe2175c, 1), (const, 0x1d7, 4)) | (ram, 0xe2175c, 1) | (ram, 0xe2175c, 1), (const, 0x1d7, 4) | inferred |
| 329 | 0x7f0f70 | (ram, 0xe2175d, 1) = indirect((ram, 0xe2175d, 1), (const, 0x1d7, 4)) | (ram, 0xe2175d, 1) | (ram, 0xe2175d, 1), (const, 0x1d7, 4) | inferred |
| 330 | 0x7f0f70 | (ram, 0xe21760, 4) = indirect((ram, 0xe21760, 4), (const, 0x1d7, 4)) | (ram, 0xe21760, 4) | (ram, 0xe21760, 4), (const, 0x1d7, 4) | inferred |
| 331 | 0x7f0f70 | (ram, 0xe21764, 4) = indirect((ram, 0xe21764, 4), (const, 0x1d7, 4)) | (ram, 0xe21764, 4) | (ram, 0xe21764, 4), (const, 0x1d7, 4) | inferred |
| 332 | 0x7f0f70 | (ram, 0xe21768, 4) = indirect((ram, 0xe21768, 4), (const, 0x1d7, 4)) | (ram, 0xe21768, 4) | (ram, 0xe21768, 4), (const, 0x1d7, 4) | inferred |
| 333 | 0x7f0f70 | (ram, 0xe2176c, 4) = indirect((ram, 0xe2176c, 4), (const, 0x1d7, 4)) | (ram, 0xe2176c, 4) | (ram, 0xe2176c, 4), (const, 0x1d7, 4) | inferred |
| 334 | 0x7f0f70 | (ram, 0xe217ac, 4) = indirect((ram, 0xe217ac, 4), (const, 0x1d7, 4)) | (ram, 0xe217ac, 4) | (ram, 0xe217ac, 4), (const, 0x1d7, 4) | inferred |
| 335 | 0x7f0f70 | (unique, 0x100007ed, 1) = copy((ram, 0xe2175d, 1)) | (unique, 0x100007ed, 1) | (ram, 0xe2175d, 1) | inferred |
| 336 | 0x7f0f74 | (unique, 0x31500, 1) = int_equal((unique, 0x100007ec, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x100007ec, 1), (const, 0x0, 1) | inferred |
| 337 | 0x7f0f74 | if ((unique, 0x31500, 1)) goto (ram, 0x7f1a7c, 1) |  | (ram, 0x7f1a7c, 1), (unique, 0x31500, 1) | inferred |
| 338 | 0x7f0f78 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xf8, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xf8, 4) | inferred |
| 339 | 0x7f0f80 | (unique, 0x1d00, 1) = int_less((unique, 0x24300, 4), (const, 0x18, 4)) | (unique, 0x1d00, 1) | (unique, 0x24300, 4), (const, 0x18, 4) | inferred |
| 340 | 0x7f0f80 | if ((unique, 0x1d00, 1)) goto (ram, 0x7f1ac8, 1) |  | (ram, 0x7f1ac8, 1), (unique, 0x1d00, 1) | inferred |
| 341 | 0x7f0f90 | (ram, 0xe2175c, 1) = copy((const, 0x0, 1)) | (ram, 0xe2175c, 1) | (const, 0x0, 1) | inferred |
| 342 | 0x7f0fa4 | (unique, 0x79a00, 4) = (ram, 0xcdc590, 4) - (ram, 0xe21760, 4) | (unique, 0x79a00, 4) | (ram, 0xcdc590, 4), (ram, 0xe21760, 4) | exact |
| 343 | 0x7f0fb0 | (register, 0x105, 1) = int_less((const, 0x13, 4), (unique, 0x79a00, 4)) | (register, 0x105, 1) | (const, 0x13, 4), (unique, 0x79a00, 4) | inferred |
| 344 | 0x7f0fb4 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 345 | 0x7f0fb4 | (unique, 0x3b200, 4) = copy((const, 0x14, 4)) | (unique, 0x3b200, 4) | (const, 0x14, 4) | inferred |
| 346 | 0x7f0fb4 | (unique, 0x3b200, 4) = phi((unique, 0x79a00, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x79a00, 4), (unique, 0x3b200, 4) | inferred |
| 347 | 0x7f0fc0 | (unique, 0x79a00, 4) = (const, 0x14, 4) - (unique, 0x3b200, 4) | (unique, 0x79a00, 4) | (const, 0x14, 4), (unique, 0x3b200, 4) | exact |
| 348 | 0x7f0fc8 | (unique, 0x51200, 4) = int_mult((unique, 0x79a00, 4), (const, 0x96, 4)) | (unique, 0x51200, 4) | (unique, 0x79a00, 4), (const, 0x96, 4) | inferred |
| 349 | 0x7f0fc8 | (unique, 0x51400, 4) = (ram, 0xcdc558, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (ram, 0xcdc558, 4), (unique, 0x51200, 4) | exact |
| 350 | 0x7f0fe0 | (ram, 0xe2175d, 1) = copy((const, 0x0, 1)) | (ram, 0xe2175d, 1) | (const, 0x0, 1) | inferred |
| 351 | 0x7f0fec | (ram, 0x98ef60, 4) = phi((ram, 0x98ef60, 4), (ram, 0x98ef60, 4), (ram, 0x98ef60, 4), (ram, 0x98ef60, 4), (ram, 0x98ef60, 4), (ram, 0x98ef60, 4)) | (ram, 0x98ef60, 4) | (ram, 0x98ef60, 4), (ram, 0x98ef60, 4), (ram, 0x98ef60, 4), (ram, 0... | inferred |
| 352 | 0x7f0fec | (ram, 0xe217b0, 4) = phi((ram, 0xe217b0, 4), (ram, 0xe217b0, 4), (ram, 0xe217b0, 4), (ram, 0xe217b0, 4), (ram, 0xe217b0, 4), (ram, 0xe217b0, 4)) | (ram, 0xe217b0, 4) | (ram, 0xe217b0, 4), (ram, 0xe217b0, 4), (ram, 0xe217b0, 4), (ram, 0... | inferred |
| 353 | 0x7f0fec | (ram, 0xe217b4, 1) = phi((ram, 0xe217b4, 1), (ram, 0xe217b4, 1), (ram, 0xe217b4, 1), (ram, 0xe217b4, 1), (ram, 0xe217b4, 1), (ram, 0xe217b4, 1)) | (ram, 0xe217b4, 1) | (ram, 0xe217b4, 1), (ram, 0xe217b4, 1), (ram, 0xe217b4, 1), (ram, 0... | inferred |
| 354 | 0x7f0fec | (ram, 0xe217b8, 4) = phi((ram, 0xe217b8, 4), (ram, 0xe217b8, 4), (ram, 0xe217b8, 4), (ram, 0xe217b8, 4), (ram, 0xe217b8, 4), (ram, 0xe217b8, 4)) | (ram, 0xe217b8, 4) | (ram, 0xe217b8, 4), (ram, 0xe217b8, 4), (ram, 0xe217b8, 4), (ram, 0... | inferred |
| 355 | 0x7f0fec | (ram, 0x98ebb4, 4) = phi((ram, 0x98ebb4, 4), (ram, 0x98ebb4, 4), (ram, 0x98ebb4, 4), (ram, 0x98ebb4, 4), (ram, 0x98ebb4, 4), (ram, 0x98ebb4, 4)) | (ram, 0x98ebb4, 4) | (ram, 0x98ebb4, 4), (ram, 0x98ebb4, 4), (ram, 0x98ebb4, 4), (ram, 0... | inferred |
| 356 | 0x7f0fec | (ram, 0x98ebb8, 4) = phi((ram, 0x98ebb8, 4), (ram, 0x98ebb8, 4), (ram, 0x98ebb8, 4), (ram, 0x98ebb8, 4), (ram, 0x98ebb8, 4), (ram, 0x98ebb8, 4)) | (ram, 0x98ebb8, 4) | (ram, 0x98ebb8, 4), (ram, 0x98ebb8, 4), (ram, 0x98ebb8, 4), (ram, 0... | inferred |
| 357 | 0x7f0fec | (ram, 0x98ebbc, 4) = phi((ram, 0x98ebbc, 4), (ram, 0x98ebbc, 4), (ram, 0x98ebbc, 4), (ram, 0x98ebbc, 4), (ram, 0x98ebbc, 4), (ram, 0x98ebbc, 4)) | (ram, 0x98ebbc, 4) | (ram, 0x98ebbc, 4), (ram, 0x98ebbc, 4), (ram, 0x98ebbc, 4), (ram, 0... | inferred |
| 358 | 0x7f0fec | (ram, 0x98ebc0, 4) = phi((ram, 0x98ebc0, 4), (ram, 0x98ebc0, 4), (ram, 0x98ebc0, 4), (ram, 0x98ebc0, 4), (ram, 0x98ebc0, 4), (ram, 0x98ebc0, 4)) | (ram, 0x98ebc0, 4) | (ram, 0x98ebc0, 4), (ram, 0x98ebc0, 4), (ram, 0x98ebc0, 4), (ram, 0... | inferred |
| 359 | 0x7f0fec | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0... | inferred |
| 360 | 0x7f0fec | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 361 | 0x7f0fec | (ram, 0xcbbc1a, 1) = phi((ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0... | inferred |
| 362 | 0x7f0fec | (ram, 0xcbbc1b, 1) = phi((ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0... | inferred |
| 363 | 0x7f0fec | (ram, 0xcbbc1c, 1) = phi((ram, 0xcbbc1c, 1), (ram, 0xcbbc1c, 1), (ram, 0xcbbc1c, 1), (ram, 0xcbbc1c, 1), (ram, 0xcbbc1c, 1), (ram, 0xcbbc1c, 1)) | (ram, 0xcbbc1c, 1) | (ram, 0xcbbc1c, 1), (ram, 0xcbbc1c, 1), (ram, 0xcbbc1c, 1), (ram, 0... | inferred |
| 364 | 0x7f0fec | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 365 | 0x7f0fec | (ram, 0xcd7668, 2) = phi((ram, 0xcd7668, 2), (ram, 0xcd7668, 2), (ram, 0xcd7668, 2), (ram, 0xcd7668, 2), (ram, 0xcd7668, 2), (ram, 0xcd7668, 2)) | (ram, 0xcd7668, 2) | (ram, 0xcd7668, 2), (ram, 0xcd7668, 2), (ram, 0xcd7668, 2), (ram, 0... | inferred |
| 366 | 0x7f0fec | (ram, 0xcdc2d0, 4) = phi((ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0... | inferred |
| 367 | 0x7f0fec | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 368 | 0x7f0fec | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 369 | 0x7f0fec | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0... | inferred |
| 370 | 0x7f0fec | (ram, 0xdfe388, 1) = phi((ram, 0xdfe388, 1), (ram, 0xdfe388, 1), (ram, 0xdfe388, 1), (ram, 0xdfe388, 1), (ram, 0xdfe388, 1), (ram, 0xdfe388, 1)) | (ram, 0xdfe388, 1) | (ram, 0xdfe388, 1), (ram, 0xdfe388, 1), (ram, 0xdfe388, 1), (ram, 0... | inferred |
| 371 | 0x7f0fec | (ram, 0xe216f0, 2) = phi((ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0... | inferred |
| 372 | 0x7f0fec | (ram, 0xe216f2, 2) = phi((ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0... | inferred |
| 373 | 0x7f0fec | (ram, 0xe216f4, 2) = phi((ram, 0xe216f4, 2), (ram, 0xe216f4, 2), (ram, 0xe216f4, 2), (ram, 0xe216f4, 2), (ram, 0xe216f4, 2), (ram, 0xe216f4, 2)) | (ram, 0xe216f4, 2) | (ram, 0xe216f4, 2), (ram, 0xe216f4, 2), (ram, 0xe216f4, 2), (ram, 0... | inferred |
| 374 | 0x7f0fec | (ram, 0xe216f6, 2) = phi((ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0... | inferred |
| 375 | 0x7f0fec | (ram, 0xe216f8, 4) = phi((ram, 0xe216f8, 4), (ram, 0xe216f8, 4), (ram, 0xe216f8, 4), (ram, 0xe216f8, 4), (ram, 0xe216f8, 4), (ram, 0xe216f8, 4)) | (ram, 0xe216f8, 4) | (ram, 0xe216f8, 4), (ram, 0xe216f8, 4), (ram, 0xe216f8, 4), (ram, 0... | inferred |
| 376 | 0x7f0fec | (ram, 0xe216fc, 4) = phi((unique, 0x10000926, 4), (unique, 0x10000926, 4), (ram, 0xe216fc, 4), (ram, 0xe216fc, 4), (ram, 0xe216fc, 4), (ram, 0xe216fc, 4)) | (ram, 0xe216fc, 4) | (unique, 0x10000926, 4), (unique, 0x10000926, 4), (ram, 0xe216fc, 4... | inferred |
| 377 | 0x7f0fec | (ram, 0xe21700, 4) = phi((ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0... | inferred |
| 378 | 0x7f0fec | (ram, 0xe21704, 4) = phi((ram, 0xe21704, 4), (ram, 0xe21704, 4), (ram, 0xe21704, 4), (ram, 0xe21704, 4), (ram, 0xe21704, 4), (ram, 0xe21704, 4)) | (ram, 0xe21704, 4) | (ram, 0xe21704, 4), (ram, 0xe21704, 4), (ram, 0xe21704, 4), (ram, 0... | inferred |
| 379 | 0x7f0fec | (ram, 0xe21708, 4) = phi((ram, 0xe21708, 4), (ram, 0xe21708, 4), (ram, 0xe21708, 4), (ram, 0xe21708, 4), (ram, 0xe21708, 4), (ram, 0xe21708, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4), (ram, 0xe21708, 4), (ram, 0xe21708, 4), (ram, 0... | inferred |
| 380 | 0x7f0fec | (ram, 0xe2170c, 4) = phi((ram, 0xe2170c, 4), (ram, 0xe2170c, 4), (ram, 0xe2170c, 4), (ram, 0xe2170c, 4), (ram, 0xe2170c, 4), (ram, 0xe2170c, 4)) | (ram, 0xe2170c, 4) | (ram, 0xe2170c, 4), (ram, 0xe2170c, 4), (ram, 0xe2170c, 4), (ram, 0... | inferred |
| 381 | 0x7f0fec | (ram, 0xe21710, 4) = phi((ram, 0xe21710, 4), (ram, 0xe21710, 4), (ram, 0xe21710, 4), (ram, 0xe21710, 4), (ram, 0xe21710, 4), (ram, 0xe21710, 4)) | (ram, 0xe21710, 4) | (ram, 0xe21710, 4), (ram, 0xe21710, 4), (ram, 0xe21710, 4), (ram, 0... | inferred |
| 382 | 0x7f0fec | (ram, 0xe21714, 4) = phi((ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0... | inferred |
| 383 | 0x7f0fec | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0... | inferred |
| 384 | 0x7f0fec | (ram, 0xe21724, 4) = phi((ram, 0xe21724, 4), (ram, 0xe21724, 4), (ram, 0xe21724, 4), (ram, 0xe21724, 4), (ram, 0xe21724, 4), (ram, 0xe21724, 4)) | (ram, 0xe21724, 4) | (ram, 0xe21724, 4), (ram, 0xe21724, 4), (ram, 0xe21724, 4), (ram, 0... | inferred |
| 385 | 0x7f0fec | (ram, 0xe21728, 4) = phi((ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe21728, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0... | inferred |
| 386 | 0x7f0fec | (ram, 0xe2172c, 4) = phi((ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe2172c, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0... | inferred |
| 387 | 0x7f0fec | (ram, 0xe21730, 4) = phi((ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe21730, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0... | inferred |
| 388 | 0x7f0fec | (ram, 0xe21734, 4) = phi((ram, 0xe21734, 4), (ram, 0xe21734, 4), (ram, 0xe21734, 4), (ram, 0xe21734, 4), (ram, 0xe21734, 4), (ram, 0xe21734, 4)) | (ram, 0xe21734, 4) | (ram, 0xe21734, 4), (ram, 0xe21734, 4), (ram, 0xe21734, 4), (ram, 0... | inferred |
| 389 | 0x7f0fec | (ram, 0xe21738, 4) = phi((ram, 0xe21738, 4), (ram, 0xe21738, 4), (ram, 0xe21738, 4), (ram, 0xe21738, 4), (ram, 0xe21738, 4), (ram, 0xe21738, 4)) | (ram, 0xe21738, 4) | (ram, 0xe21738, 4), (ram, 0xe21738, 4), (ram, 0xe21738, 4), (ram, 0... | inferred |
| 390 | 0x7f0fec | (ram, 0xe2173c, 4) = phi((ram, 0xe2173c, 4), (ram, 0xe2173c, 4), (ram, 0xe2173c, 4), (ram, 0xe2173c, 4), (ram, 0xe2173c, 4), (ram, 0xe2173c, 4)) | (ram, 0xe2173c, 4) | (ram, 0xe2173c, 4), (ram, 0xe2173c, 4), (ram, 0xe2173c, 4), (ram, 0... | inferred |
| 391 | 0x7f0fec | (ram, 0xe21740, 4) = phi((ram, 0xe21740, 4), (ram, 0xe21740, 4), (ram, 0xe21740, 4), (ram, 0xe21740, 4), (ram, 0xe21740, 4), (ram, 0xe21740, 4)) | (ram, 0xe21740, 4) | (ram, 0xe21740, 4), (ram, 0xe21740, 4), (ram, 0xe21740, 4), (ram, 0... | inferred |
| 392 | 0x7f0fec | (ram, 0xe21744, 4) = phi((ram, 0xe21744, 4), (ram, 0xe21744, 4), (ram, 0xe21744, 4), (ram, 0xe21744, 4), (ram, 0xe21744, 4), (ram, 0xe21744, 4)) | (ram, 0xe21744, 4) | (ram, 0xe21744, 4), (ram, 0xe21744, 4), (ram, 0xe21744, 4), (ram, 0... | inferred |
| 393 | 0x7f0fec | (ram, 0xe21748, 4) = phi((ram, 0xe21748, 4), (ram, 0xe21748, 4), (ram, 0xe21748, 4), (ram, 0xe21748, 4), (ram, 0xe21748, 4), (ram, 0xe21748, 4)) | (ram, 0xe21748, 4) | (ram, 0xe21748, 4), (ram, 0xe21748, 4), (ram, 0xe21748, 4), (ram, 0... | inferred |
| 394 | 0x7f0fec | (ram, 0xe2174c, 4) = phi((ram, 0xe2174c, 4), (ram, 0xe2174c, 4), (ram, 0xe2174c, 4), (ram, 0xe2174c, 4), (ram, 0xe2174c, 4), (ram, 0xe2174c, 4)) | (ram, 0xe2174c, 4) | (ram, 0xe2174c, 4), (ram, 0xe2174c, 4), (ram, 0xe2174c, 4), (ram, 0... | inferred |
| 395 | 0x7f0fec | (ram, 0xe21754, 4) = phi((ram, 0xe21754, 4), (ram, 0xe21754, 4), (ram, 0xe21754, 4), (ram, 0xe21754, 4), (ram, 0xe21754, 4), (ram, 0xe21754, 4)) | (ram, 0xe21754, 4) | (ram, 0xe21754, 4), (ram, 0xe21754, 4), (ram, 0xe21754, 4), (ram, 0... | inferred |
| 396 | 0x7f0fec | (ram, 0xe21758, 4) = phi((ram, 0xe21758, 4), (ram, 0xe21758, 4), (ram, 0xe21758, 4), (ram, 0xe21758, 4), (ram, 0xe21758, 4), (ram, 0xe21758, 4)) | (ram, 0xe21758, 4) | (ram, 0xe21758, 4), (ram, 0xe21758, 4), (ram, 0xe21758, 4), (ram, 0... | inferred |
| 397 | 0x7f0fec | (ram, 0xe21760, 4) = phi((ram, 0xe21760, 4), (ram, 0xe21760, 4), (ram, 0xe21760, 4), (ram, 0xe21760, 4), (ram, 0xe21760, 4), (ram, 0xe21760, 4)) | (ram, 0xe21760, 4) | (ram, 0xe21760, 4), (ram, 0xe21760, 4), (ram, 0xe21760, 4), (ram, 0... | inferred |
| 398 | 0x7f0fec | (ram, 0xe21764, 4) = phi((ram, 0xe21764, 4), (ram, 0xe21764, 4), (ram, 0xe21764, 4), (ram, 0xe21764, 4), (ram, 0xe21764, 4), (ram, 0xe21764, 4)) | (ram, 0xe21764, 4) | (ram, 0xe21764, 4), (ram, 0xe21764, 4), (ram, 0xe21764, 4), (ram, 0... | inferred |
| 399 | 0x7f0fec | (ram, 0xe21768, 4) = phi((ram, 0xe21768, 4), (ram, 0xe21768, 4), (ram, 0xe21768, 4), (ram, 0xe21768, 4), (ram, 0xe21768, 4), (ram, 0xe21768, 4)) | (ram, 0xe21768, 4) | (ram, 0xe21768, 4), (ram, 0xe21768, 4), (ram, 0xe21768, 4), (ram, 0... | inferred |
| 400 | 0x7f0fec | (ram, 0xe2176c, 4) = phi((ram, 0xe2176c, 4), (ram, 0xe2176c, 4), (ram, 0xe2176c, 4), (ram, 0xe2176c, 4), (ram, 0xe2176c, 4), (ram, 0xe2176c, 4)) | (ram, 0xe2176c, 4) | (ram, 0xe2176c, 4), (ram, 0xe2176c, 4), (ram, 0xe2176c, 4), (ram, 0... | inferred |
| 401 | 0x7f0fec | (ram, 0xe217ac, 4) = phi((ram, 0xe217ac, 4), (ram, 0xe217ac, 4), (ram, 0xe217ac, 4), (ram, 0xe217ac, 4), (ram, 0xe217ac, 4), (ram, 0xe217ac, 4)) | (ram, 0xe217ac, 4) | (ram, 0xe217ac, 4), (ram, 0xe217ac, 4), (ram, 0xe217ac, 4), (ram, 0... | inferred |
| 402 | 0x7f0ffc | (ram, 0xe2175d, 1) = copy((const, 0x0, 1)) | (ram, 0xe2175d, 1) | (const, 0x0, 1) | inferred |
| 403 | 0x7f1000 | (ram, 0xe2175c, 1) = copy((const, 0x0, 1)) | (ram, 0xe2175c, 1) | (const, 0x0, 1) | inferred |
| 404 | 0x7f101c | (unique, 0x1000060f, 1) = int_notequal((unique, 0x100006ba, 4), (const, 0x0, 4)) | (unique, 0x1000060f, 1) | (unique, 0x100006ba, 4), (const, 0x0, 4) | inferred |
| 405 | 0x7f101c | if ((unique, 0x1000060f, 1)) goto (ram, 0x7f1074, 1) |  | (ram, 0x7f1074, 1), (unique, 0x1000060f, 1) | inferred |
| 406 | 0x7f101c | (unique, 0x10000610, 4) = phi((ram, 0x98ef60, 4), (ram, 0x98ef60, 4), (ram, 0x98ef60, 4), (ram, 0x98ef60, 4), (ram, 0x98ef60, 4), (ram, 0x98ef60, 4), (ram, 0x98ef60, 4)) | (unique, 0x10000610, 4) | (ram, 0x98ef60, 4), (ram, 0x98ef60, 4), (ram, 0x98ef60, 4), (ram, 0... | inferred |
| 407 | 0x7f101c | (unique, 0x10000614, 4) = phi((ram, 0xe217b0, 4), (ram, 0xe217b0, 4), (ram, 0xe217b0, 4), (ram, 0xe217b0, 4), (ram, 0xe217b0, 4), (ram, 0xe217b0, 4), (ram, 0xe217b0, 4)) | (unique, 0x10000614, 4) | (ram, 0xe217b0, 4), (ram, 0xe217b0, 4), (ram, 0xe217b0, 4), (ram, 0... | inferred |
| 408 | 0x7f101c | (unique, 0x10000618, 1) = phi((ram, 0xe217b4, 1), (ram, 0xe217b4, 1), (ram, 0xe217b4, 1), (ram, 0xe217b4, 1), (ram, 0xe217b4, 1), (ram, 0xe217b4, 1), (ram, 0xe217b4, 1)) | (unique, 0x10000618, 1) | (ram, 0xe217b4, 1), (ram, 0xe217b4, 1), (ram, 0xe217b4, 1), (ram, 0... | inferred |
| 409 | 0x7f101c | (unique, 0x10000619, 4) = phi((ram, 0xe217b8, 4), (ram, 0xe217b8, 4), (ram, 0xe217b8, 4), (ram, 0xe217b8, 4), (ram, 0xe217b8, 4), (ram, 0xe217b8, 4), (ram, 0xe217b8, 4)) | (unique, 0x10000619, 4) | (ram, 0xe217b8, 4), (ram, 0xe217b8, 4), (ram, 0xe217b8, 4), (ram, 0... | inferred |
| 410 | 0x7f101c | (unique, 0x1000061d, 4) = phi((ram, 0x98ebb4, 4), (ram, 0x98ebb4, 4), (ram, 0x98ebb4, 4), (ram, 0x98ebb4, 4), (ram, 0x98ebb4, 4), (ram, 0x98ebb4, 4), (ram, 0x98ebb4, 4)) | (unique, 0x1000061d, 4) | (ram, 0x98ebb4, 4), (ram, 0x98ebb4, 4), (ram, 0x98ebb4, 4), (ram, 0... | inferred |
| 411 | 0x7f101c | (unique, 0x10000621, 4) = phi((ram, 0x98ebb8, 4), (ram, 0x98ebb8, 4), (ram, 0x98ebb8, 4), (ram, 0x98ebb8, 4), (ram, 0x98ebb8, 4), (ram, 0x98ebb8, 4), (ram, 0x98ebb8, 4)) | (unique, 0x10000621, 4) | (ram, 0x98ebb8, 4), (ram, 0x98ebb8, 4), (ram, 0x98ebb8, 4), (ram, 0... | inferred |
| 412 | 0x7f101c | (unique, 0x10000625, 4) = phi((ram, 0x98ebbc, 4), (ram, 0x98ebbc, 4), (ram, 0x98ebbc, 4), (ram, 0x98ebbc, 4), (ram, 0x98ebbc, 4), (ram, 0x98ebbc, 4), (ram, 0x98ebbc, 4)) | (unique, 0x10000625, 4) | (ram, 0x98ebbc, 4), (ram, 0x98ebbc, 4), (ram, 0x98ebbc, 4), (ram, 0... | inferred |
| 413 | 0x7f101c | (unique, 0x10000629, 4) = phi((ram, 0x98ebc0, 4), (ram, 0x98ebc0, 4), (ram, 0x98ebc0, 4), (ram, 0x98ebc0, 4), (ram, 0x98ebc0, 4), (ram, 0x98ebc0, 4), (ram, 0x98ebc0, 4)) | (unique, 0x10000629, 4) | (ram, 0x98ebc0, 4), (ram, 0x98ebc0, 4), (ram, 0x98ebc0, 4), (ram, 0... | inferred |
| 414 | 0x7f101c | (unique, 0x1000062d, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (unique, 0x1000062d, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0... | inferred |
| 415 | 0x7f101c | (unique, 0x1000062e, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (unique, 0x1000062e, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 416 | 0x7f101c | (unique, 0x10000636, 1) = phi((ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)) | (unique, 0x10000636, 1) | (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0... | inferred |
| 417 | 0x7f101c | (unique, 0x10000637, 1) = phi((ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)) | (unique, 0x10000637, 1) | (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0... | inferred |
| 418 | 0x7f101c | (unique, 0x10000638, 1) = phi((ram, 0xcbbc1c, 1), (ram, 0xcbbc1c, 1), (ram, 0xcbbc1c, 1), (ram, 0xcbbc1c, 1), (ram, 0xcbbc1c, 1), (ram, 0xcbbc1c, 1), (ram, 0xcbbc1c, 1)) | (unique, 0x10000638, 1) | (ram, 0xcbbc1c, 1), (ram, 0xcbbc1c, 1), (ram, 0xcbbc1c, 1), (ram, 0... | inferred |
| 419 | 0x7f101c | (unique, 0x10000639, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (unique, 0x10000639, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 420 | 0x7f101c | (unique, 0x1000063d, 2) = phi((ram, 0xcd7668, 2), (ram, 0xcd7668, 2), (ram, 0xcd7668, 2), (ram, 0xcd7668, 2), (ram, 0xcd7668, 2), (ram, 0xcd7668, 2), (ram, 0xcd7668, 2)) | (unique, 0x1000063d, 2) | (ram, 0xcd7668, 2), (ram, 0xcd7668, 2), (ram, 0xcd7668, 2), (ram, 0... | inferred |
| 421 | 0x7f101c | (unique, 0x1000063f, 4) = phi((ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)) | (unique, 0x1000063f, 4) | (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0... | inferred |
| 422 | 0x7f101c | (unique, 0x10000643, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x10000643, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 423 | 0x7f101c | (unique, 0x10000647, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (unique, 0x10000647, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 424 | 0x7f101c | (unique, 0x1000064b, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (unique, 0x1000064b, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0... | inferred |
| 425 | 0x7f101c | (unique, 0x1000064f, 1) = phi((ram, 0xdfe388, 1), (ram, 0xdfe388, 1), (ram, 0xdfe388, 1), (ram, 0xdfe388, 1), (ram, 0xdfe388, 1), (ram, 0xdfe388, 1), (ram, 0xdfe388, 1)) | (unique, 0x1000064f, 1) | (ram, 0xdfe388, 1), (ram, 0xdfe388, 1), (ram, 0xdfe388, 1), (ram, 0... | inferred |
| 426 | 0x7f101c | (unique, 0x10000650, 2) = phi((ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2)) | (unique, 0x10000650, 2) | (ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0... | inferred |
| 427 | 0x7f101c | (unique, 0x10000652, 2) = phi((ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2)) | (unique, 0x10000652, 2) | (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0... | inferred |
| 428 | 0x7f101c | (unique, 0x10000654, 2) = phi((ram, 0xe216f4, 2), (ram, 0xe216f4, 2), (ram, 0xe216f4, 2), (ram, 0xe216f4, 2), (ram, 0xe216f4, 2), (ram, 0xe216f4, 2), (ram, 0xe216f4, 2)) | (unique, 0x10000654, 2) | (ram, 0xe216f4, 2), (ram, 0xe216f4, 2), (ram, 0xe216f4, 2), (ram, 0... | inferred |
| 429 | 0x7f101c | (unique, 0x10000656, 2) = phi((ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2)) | (unique, 0x10000656, 2) | (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0... | inferred |
| 430 | 0x7f101c | (unique, 0x10000658, 4) = phi((ram, 0xe216f8, 4), (ram, 0xe216f8, 4), (ram, 0xe216f8, 4), (ram, 0xe216f8, 4), (ram, 0xe216f8, 4), (ram, 0xe216f8, 4), (ram, 0xe216f8, 4)) | (unique, 0x10000658, 4) | (ram, 0xe216f8, 4), (ram, 0xe216f8, 4), (ram, 0xe216f8, 4), (ram, 0... | inferred |
| 431 | 0x7f101c | (unique, 0x1000065c, 4) = phi((ram, 0xe216fc, 4), (ram, 0xe216fc, 4), (ram, 0xe216fc, 4), (ram, 0xe216fc, 4), (ram, 0xe216fc, 4), (ram, 0xe216fc, 4), (ram, 0xe216fc, 4)) | (unique, 0x1000065c, 4) | (ram, 0xe216fc, 4), (ram, 0xe216fc, 4), (ram, 0xe216fc, 4), (ram, 0... | inferred |
| 432 | 0x7f101c | (unique, 0x10000660, 4) = phi((ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4)) | (unique, 0x10000660, 4) | (ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0... | inferred |
| 433 | 0x7f101c | (unique, 0x10000664, 4) = phi((ram, 0xe21704, 4), (ram, 0xe21704, 4), (ram, 0xe21704, 4), (ram, 0xe21704, 4), (ram, 0xe21704, 4), (ram, 0xe21704, 4), (ram, 0xe21704, 4)) | (unique, 0x10000664, 4) | (ram, 0xe21704, 4), (ram, 0xe21704, 4), (ram, 0xe21704, 4), (ram, 0... | inferred |
| 434 | 0x7f101c | (unique, 0x10000668, 4) = phi((ram, 0xe21708, 4), (ram, 0xe21708, 4), (ram, 0xe21708, 4), (ram, 0xe21708, 4), (ram, 0xe21708, 4), (ram, 0xe21708, 4), (ram, 0xe21708, 4)) | (unique, 0x10000668, 4) | (ram, 0xe21708, 4), (ram, 0xe21708, 4), (ram, 0xe21708, 4), (ram, 0... | inferred |
| 435 | 0x7f101c | (unique, 0x1000066c, 4) = phi((ram, 0xe2170c, 4), (ram, 0xe2170c, 4), (ram, 0xe2170c, 4), (ram, 0xe2170c, 4), (ram, 0xe2170c, 4), (ram, 0xe2170c, 4), (ram, 0xe2170c, 4)) | (unique, 0x1000066c, 4) | (ram, 0xe2170c, 4), (ram, 0xe2170c, 4), (ram, 0xe2170c, 4), (ram, 0... | inferred |
| 436 | 0x7f101c | (unique, 0x10000670, 4) = phi((ram, 0xe21710, 4), (ram, 0xe21710, 4), (ram, 0xe21710, 4), (ram, 0xe21710, 4), (ram, 0xe21710, 4), (ram, 0xe21710, 4), (ram, 0xe21710, 4)) | (unique, 0x10000670, 4) | (ram, 0xe21710, 4), (ram, 0xe21710, 4), (ram, 0xe21710, 4), (ram, 0... | inferred |
| 437 | 0x7f101c | (unique, 0x10000674, 4) = phi((ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4)) | (unique, 0x10000674, 4) | (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0... | inferred |
| 438 | 0x7f101c | (unique, 0x10000678, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (unique, 0x10000678, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0... | inferred |
| 439 | 0x7f101c | (unique, 0x1000067c, 4) = phi((ram, 0xe21724, 4), (ram, 0xe21724, 4), (ram, 0xe21724, 4), (ram, 0xe21724, 4), (ram, 0xe21724, 4), (ram, 0xe21724, 4), (ram, 0xe21724, 4)) | (unique, 0x1000067c, 4) | (ram, 0xe21724, 4), (ram, 0xe21724, 4), (ram, 0xe21724, 4), (ram, 0... | inferred |
| 440 | 0x7f101c | (unique, 0x10000680, 4) = phi((ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe21728, 4)) | (unique, 0x10000680, 4) | (ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0... | inferred |
| 441 | 0x7f101c | (unique, 0x10000684, 4) = phi((ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe2172c, 4)) | (unique, 0x10000684, 4) | (ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0... | inferred |
| 442 | 0x7f101c | (unique, 0x10000688, 4) = phi((ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe21730, 4)) | (unique, 0x10000688, 4) | (ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0... | inferred |
| 443 | 0x7f101c | (unique, 0x1000068c, 4) = phi((ram, 0xe21734, 4), (ram, 0xe21734, 4), (ram, 0xe21734, 4), (ram, 0xe21734, 4), (ram, 0xe21734, 4), (ram, 0xe21734, 4), (ram, 0xe21734, 4)) | (unique, 0x1000068c, 4) | (ram, 0xe21734, 4), (ram, 0xe21734, 4), (ram, 0xe21734, 4), (ram, 0... | inferred |
| 444 | 0x7f101c | (unique, 0x10000690, 4) = phi((ram, 0xe21738, 4), (ram, 0xe21738, 4), (ram, 0xe21738, 4), (ram, 0xe21738, 4), (ram, 0xe21738, 4), (ram, 0xe21738, 4), (ram, 0xe21738, 4)) | (unique, 0x10000690, 4) | (ram, 0xe21738, 4), (ram, 0xe21738, 4), (ram, 0xe21738, 4), (ram, 0... | inferred |
| 445 | 0x7f101c | (unique, 0x10000694, 4) = phi((ram, 0xe2173c, 4), (ram, 0xe2173c, 4), (ram, 0xe2173c, 4), (ram, 0xe2173c, 4), (ram, 0xe2173c, 4), (ram, 0xe2173c, 4), (ram, 0xe2173c, 4)) | (unique, 0x10000694, 4) | (ram, 0xe2173c, 4), (ram, 0xe2173c, 4), (ram, 0xe2173c, 4), (ram, 0... | inferred |
| 446 | 0x7f101c | (unique, 0x10000698, 4) = phi((ram, 0xe21740, 4), (ram, 0xe21740, 4), (ram, 0xe21740, 4), (ram, 0xe21740, 4), (ram, 0xe21740, 4), (ram, 0xe21740, 4), (ram, 0xe21740, 4)) | (unique, 0x10000698, 4) | (ram, 0xe21740, 4), (ram, 0xe21740, 4), (ram, 0xe21740, 4), (ram, 0... | inferred |
| 447 | 0x7f101c | (unique, 0x1000069c, 4) = phi((ram, 0xe21744, 4), (ram, 0xe21744, 4), (ram, 0xe21744, 4), (ram, 0xe21744, 4), (ram, 0xe21744, 4), (ram, 0xe21744, 4), (ram, 0xe21744, 4)) | (unique, 0x1000069c, 4) | (ram, 0xe21744, 4), (ram, 0xe21744, 4), (ram, 0xe21744, 4), (ram, 0... | inferred |
| 448 | 0x7f101c | (unique, 0x100006a0, 4) = phi((ram, 0xe21748, 4), (ram, 0xe21748, 4), (ram, 0xe21748, 4), (ram, 0xe21748, 4), (ram, 0xe21748, 4), (ram, 0xe21748, 4), (ram, 0xe21748, 4)) | (unique, 0x100006a0, 4) | (ram, 0xe21748, 4), (ram, 0xe21748, 4), (ram, 0xe21748, 4), (ram, 0... | inferred |
| 449 | 0x7f101c | (unique, 0x100006a4, 4) = phi((ram, 0xe2174c, 4), (ram, 0xe2174c, 4), (ram, 0xe2174c, 4), (ram, 0xe2174c, 4), (ram, 0xe2174c, 4), (ram, 0xe2174c, 4), (ram, 0xe2174c, 4)) | (unique, 0x100006a4, 4) | (ram, 0xe2174c, 4), (ram, 0xe2174c, 4), (ram, 0xe2174c, 4), (ram, 0... | inferred |
| 450 | 0x7f101c | (unique, 0x100006a8, 4) = phi((ram, 0xe21754, 4), (ram, 0xe21754, 4), (ram, 0xe21754, 4), (ram, 0xe21754, 4), (ram, 0xe21754, 4), (ram, 0xe21754, 4), (ram, 0xe21754, 4)) | (unique, 0x100006a8, 4) | (ram, 0xe21754, 4), (ram, 0xe21754, 4), (ram, 0xe21754, 4), (ram, 0... | inferred |
| 451 | 0x7f101c | (unique, 0x100006ac, 4) = phi((ram, 0xe21758, 4), (ram, 0xe21758, 4), (ram, 0xe21758, 4), (ram, 0xe21758, 4), (ram, 0xe21758, 4), (ram, 0xe21758, 4), (ram, 0xe21758, 4)) | (unique, 0x100006ac, 4) | (ram, 0xe21758, 4), (ram, 0xe21758, 4), (ram, 0xe21758, 4), (ram, 0... | inferred |
| 452 | 0x7f101c | (unique, 0x100006b0, 1) = phi((ram, 0xe2175c, 1), (ram, 0xe2175c, 1), (ram, 0xe2175c, 1), (ram, 0xe2175c, 1), (ram, 0xe2175c, 1), (ram, 0xe2175c, 1), (ram, 0xe2175c, 1)) | (unique, 0x100006b0, 1) | (ram, 0xe2175c, 1), (ram, 0xe2175c, 1), (ram, 0xe2175c, 1), (ram, 0... | inferred |
| 453 | 0x7f101c | (unique, 0x100006b1, 1) = phi((ram, 0xe2175d, 1), (ram, 0xe2175d, 1), (unique, 0x74700, 1), (unique, 0x74700, 1), (ram, 0xe2175d, 1), (ram, 0xe2175d, 1), (ram, 0xe2175d, 1)) | (unique, 0x100006b1, 1) | (ram, 0xe2175d, 1), (ram, 0xe2175d, 1), (unique, 0x74700, 1), (uniq... | inferred |
| 454 | 0x7f101c | (unique, 0x100006b2, 4) = phi((ram, 0xe21760, 4), (ram, 0xe21760, 4), (ram, 0xe21760, 4), (ram, 0xe21760, 4), (unique, 0x10000916, 4), (ram, 0xe21760, 4), (ram, 0xe21760, 4)) | (unique, 0x100006b2, 4) | (ram, 0xe21760, 4), (ram, 0xe21760, 4), (ram, 0xe21760, 4), (ram, 0... | inferred |
| 455 | 0x7f101c | (unique, 0x100006b6, 4) = phi((unique, 0x3b200, 4), (ram, 0xe21764, 4), (ram, 0xe21764, 4), (ram, 0xe21764, 4), (ram, 0xe21764, 4), (ram, 0xe21764, 4), (ram, 0xe21764, 4)) | (unique, 0x100006b6, 4) | (unique, 0x3b200, 4), (ram, 0xe21764, 4), (ram, 0xe21764, 4), (ram,... | inferred |
| 456 | 0x7f101c | (unique, 0x100006ba, 4) = phi((unique, 0x51400, 4), (ram, 0xe21768, 4), (ram, 0xe21768, 4), (ram, 0xe21768, 4), (ram, 0xe21768, 4), (ram, 0xe21768, 4), (ram, 0xe21768, 4)) | (unique, 0x100006ba, 4) | (unique, 0x51400, 4), (ram, 0xe21768, 4), (ram, 0xe21768, 4), (ram,... | inferred |
| 457 | 0x7f101c | (unique, 0x100006be, 4) = phi((ram, 0xe2176c, 4), (ram, 0xe2176c, 4), (ram, 0xe2176c, 4), (unique, 0x1000091a, 4), (unique, 0x1000091e, 4), (ram, 0xe2176c, 4), (ram, 0xe2176c, 4)) | (unique, 0x100006be, 4) | (ram, 0xe2176c, 4), (ram, 0xe2176c, 4), (ram, 0xe2176c, 4), (unique... | inferred |
| 458 | 0x7f101c | (unique, 0x100006c2, 4) = phi((ram, 0xe217ac, 4), (ram, 0xe217ac, 4), (ram, 0xe217ac, 4), (ram, 0xe217ac, 4), (ram, 0xe217ac, 4), (ram, 0xe217ac, 4), (ram, 0xe217ac, 4)) | (unique, 0x100006c2, 4) | (ram, 0xe217ac, 4), (ram, 0xe217ac, 4), (ram, 0xe217ac, 4), (ram, 0... | inferred |
| 459 | 0x7f1024 | (unique, 0x2000, 1) = int_less((unique, 0x100006ba, 4), (unique, 0x10000643, 4)) | (unique, 0x2000, 1) | (unique, 0x100006ba, 4), (unique, 0x10000643, 4) | inferred |
| 460 | 0x7f1024 | if ((unique, 0x2000, 1)) goto (ram, 0x7f1074, 1) |  | (ram, 0x7f1074, 1), (unique, 0x2000, 1) | inferred |
| 461 | 0x7f1034 | (ram, 0x320040, 8)((unique, 0x100004c7, 8), (const, 0x8d, 4)) |  | (ram, 0x320040, 8), (unique, 0x100004c7, 8), (const, 0x8d, 4) | inferred |
| 462 | 0x7f1034 | (ram, 0x98ef60, 4) = indirect((unique, 0x10000610, 4), (const, 0xca2, 4)) | (ram, 0x98ef60, 4) | (unique, 0x10000610, 4), (const, 0xca2, 4) | inferred |
| 463 | 0x7f1034 | (ram, 0xe217b0, 4) = indirect((unique, 0x10000614, 4), (const, 0xca2, 4)) | (ram, 0xe217b0, 4) | (unique, 0x10000614, 4), (const, 0xca2, 4) | inferred |
| 464 | 0x7f1034 | (ram, 0xe217b4, 1) = indirect((unique, 0x10000618, 1), (const, 0xca2, 4)) | (ram, 0xe217b4, 1) | (unique, 0x10000618, 1), (const, 0xca2, 4) | inferred |
| 465 | 0x7f1034 | (ram, 0xe217b8, 4) = indirect((unique, 0x10000619, 4), (const, 0xca2, 4)) | (ram, 0xe217b8, 4) | (unique, 0x10000619, 4), (const, 0xca2, 4) | inferred |
| 466 | 0x7f1034 | (ram, 0x98ebb4, 4) = indirect((unique, 0x1000061d, 4), (const, 0xca2, 4)) | (ram, 0x98ebb4, 4) | (unique, 0x1000061d, 4), (const, 0xca2, 4) | inferred |
| 467 | 0x7f1034 | (ram, 0x98ebb8, 4) = indirect((unique, 0x10000621, 4), (const, 0xca2, 4)) | (ram, 0x98ebb8, 4) | (unique, 0x10000621, 4), (const, 0xca2, 4) | inferred |
| 468 | 0x7f1034 | (ram, 0x98ebbc, 4) = indirect((unique, 0x10000625, 4), (const, 0xca2, 4)) | (ram, 0x98ebbc, 4) | (unique, 0x10000625, 4), (const, 0xca2, 4) | inferred |
| 469 | 0x7f1034 | (ram, 0x98ebc0, 4) = indirect((unique, 0x10000629, 4), (const, 0xca2, 4)) | (ram, 0x98ebc0, 4) | (unique, 0x10000629, 4), (const, 0xca2, 4) | inferred |
| 470 | 0x7f1034 | (ram, 0xca8925, 1) = indirect((unique, 0x1000062d, 1), (const, 0xca2, 4)) | (ram, 0xca8925, 1) | (unique, 0x1000062d, 1), (const, 0xca2, 4) | inferred |
| 471 | 0x7f1034 | (ram, 0xcba8e8, 8) = indirect((unique, 0x1000062e, 8), (const, 0xca2, 4)) | (ram, 0xcba8e8, 8) | (unique, 0x1000062e, 8), (const, 0xca2, 4) | inferred |
| 472 | 0x7f1034 | (ram, 0xcbbc1a, 1) = indirect((unique, 0x10000636, 1), (const, 0xca2, 4)) | (ram, 0xcbbc1a, 1) | (unique, 0x10000636, 1), (const, 0xca2, 4) | inferred |
| 473 | 0x7f1034 | (ram, 0xcbbc1b, 1) = indirect((unique, 0x10000637, 1), (const, 0xca2, 4)) | (ram, 0xcbbc1b, 1) | (unique, 0x10000637, 1), (const, 0xca2, 4) | inferred |
| 474 | 0x7f1034 | (ram, 0xcbbc1c, 1) = indirect((unique, 0x10000638, 1), (const, 0xca2, 4)) | (ram, 0xcbbc1c, 1) | (unique, 0x10000638, 1), (const, 0xca2, 4) | inferred |
| 475 | 0x7f1034 | (ram, 0xcc2418, 4) = indirect((unique, 0x10000639, 4), (const, 0xca2, 4)) | (ram, 0xcc2418, 4) | (unique, 0x10000639, 4), (const, 0xca2, 4) | inferred |
| 476 | 0x7f1034 | (ram, 0xcd7668, 2) = indirect((unique, 0x1000063d, 2), (const, 0xca2, 4)) | (ram, 0xcd7668, 2) | (unique, 0x1000063d, 2), (const, 0xca2, 4) | inferred |
| 477 | 0x7f1034 | (ram, 0xcdc2d0, 4) = indirect((unique, 0x1000063f, 4), (const, 0xca2, 4)) | (ram, 0xcdc2d0, 4) | (unique, 0x1000063f, 4), (const, 0xca2, 4) | inferred |
| 478 | 0x7f1034 | (ram, 0xcdc558, 4) = indirect((unique, 0x10000643, 4), (const, 0xca2, 4)) | (ram, 0xcdc558, 4) | (unique, 0x10000643, 4), (const, 0xca2, 4) | inferred |
| 479 | 0x7f1034 | (ram, 0xcdc580, 4) = indirect((unique, 0x10000647, 4), (const, 0xca2, 4)) | (ram, 0xcdc580, 4) | (unique, 0x10000647, 4), (const, 0xca2, 4) | inferred |
| 480 | 0x7f1034 | (ram, 0xcdc590, 4) = indirect((unique, 0x1000064b, 4), (const, 0xca2, 4)) | (ram, 0xcdc590, 4) | (unique, 0x1000064b, 4), (const, 0xca2, 4) | inferred |
| 481 | 0x7f1034 | (ram, 0xdfe388, 1) = indirect((unique, 0x1000064f, 1), (const, 0xca2, 4)) | (ram, 0xdfe388, 1) | (unique, 0x1000064f, 1), (const, 0xca2, 4) | inferred |
| 482 | 0x7f1034 | (ram, 0xe216f0, 2) = indirect((unique, 0x10000650, 2), (const, 0xca2, 4)) | (ram, 0xe216f0, 2) | (unique, 0x10000650, 2), (const, 0xca2, 4) | inferred |
| 483 | 0x7f1034 | (ram, 0xe216f2, 2) = indirect((unique, 0x10000652, 2), (const, 0xca2, 4)) | (ram, 0xe216f2, 2) | (unique, 0x10000652, 2), (const, 0xca2, 4) | inferred |
| 484 | 0x7f1034 | (ram, 0xe216f4, 2) = indirect((unique, 0x10000654, 2), (const, 0xca2, 4)) | (ram, 0xe216f4, 2) | (unique, 0x10000654, 2), (const, 0xca2, 4) | inferred |
| 485 | 0x7f1034 | (ram, 0xe216f6, 2) = indirect((unique, 0x10000656, 2), (const, 0xca2, 4)) | (ram, 0xe216f6, 2) | (unique, 0x10000656, 2), (const, 0xca2, 4) | inferred |
| 486 | 0x7f1034 | (ram, 0xe216f8, 4) = indirect((unique, 0x10000658, 4), (const, 0xca2, 4)) | (ram, 0xe216f8, 4) | (unique, 0x10000658, 4), (const, 0xca2, 4) | inferred |
| 487 | 0x7f1034 | (ram, 0xe216fc, 4) = indirect((unique, 0x1000065c, 4), (const, 0xca2, 4)) | (ram, 0xe216fc, 4) | (unique, 0x1000065c, 4), (const, 0xca2, 4) | inferred |
| 488 | 0x7f1034 | (ram, 0xe21700, 4) = indirect((unique, 0x10000660, 4), (const, 0xca2, 4)) | (ram, 0xe21700, 4) | (unique, 0x10000660, 4), (const, 0xca2, 4) | inferred |
| 489 | 0x7f1034 | (ram, 0xe21704, 4) = indirect((unique, 0x10000664, 4), (const, 0xca2, 4)) | (ram, 0xe21704, 4) | (unique, 0x10000664, 4), (const, 0xca2, 4) | inferred |
| 490 | 0x7f1034 | (ram, 0xe21708, 4) = indirect((unique, 0x10000668, 4), (const, 0xca2, 4)) | (ram, 0xe21708, 4) | (unique, 0x10000668, 4), (const, 0xca2, 4) | inferred |
| 491 | 0x7f1034 | (ram, 0xe2170c, 4) = indirect((unique, 0x1000066c, 4), (const, 0xca2, 4)) | (ram, 0xe2170c, 4) | (unique, 0x1000066c, 4), (const, 0xca2, 4) | inferred |
| 492 | 0x7f1034 | (ram, 0xe21710, 4) = indirect((unique, 0x10000670, 4), (const, 0xca2, 4)) | (ram, 0xe21710, 4) | (unique, 0x10000670, 4), (const, 0xca2, 4) | inferred |
| 493 | 0x7f1034 | (ram, 0xe21714, 4) = indirect((unique, 0x10000674, 4), (const, 0xca2, 4)) | (ram, 0xe21714, 4) | (unique, 0x10000674, 4), (const, 0xca2, 4) | inferred |
| 494 | 0x7f1034 | (ram, 0xe21720, 4) = indirect((unique, 0x10000678, 4), (const, 0xca2, 4)) | (ram, 0xe21720, 4) | (unique, 0x10000678, 4), (const, 0xca2, 4) | inferred |
| 495 | 0x7f1034 | (ram, 0xe21724, 4) = indirect((unique, 0x1000067c, 4), (const, 0xca2, 4)) | (ram, 0xe21724, 4) | (unique, 0x1000067c, 4), (const, 0xca2, 4) | inferred |
| 496 | 0x7f1034 | (ram, 0xe21728, 4) = indirect((unique, 0x10000680, 4), (const, 0xca2, 4)) | (ram, 0xe21728, 4) | (unique, 0x10000680, 4), (const, 0xca2, 4) | inferred |
| 497 | 0x7f1034 | (ram, 0xe2172c, 4) = indirect((unique, 0x10000684, 4), (const, 0xca2, 4)) | (ram, 0xe2172c, 4) | (unique, 0x10000684, 4), (const, 0xca2, 4) | inferred |
| 498 | 0x7f1034 | (ram, 0xe21730, 4) = indirect((unique, 0x10000688, 4), (const, 0xca2, 4)) | (ram, 0xe21730, 4) | (unique, 0x10000688, 4), (const, 0xca2, 4) | inferred |
| 499 | 0x7f1034 | (ram, 0xe21734, 4) = indirect((unique, 0x1000068c, 4), (const, 0xca2, 4)) | (ram, 0xe21734, 4) | (unique, 0x1000068c, 4), (const, 0xca2, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 179 | **Edges:** 292

```mermaid
flowchart TD
    BB0["Block 0\n0x7f0bd8\n0x7f0c14"]
    BB1["Block 1\n0x7f0c18\n0x7f0c38"]
    BB2["Block 2\n0x7f0c38\n0x7f0c38"]
    BB3["Block 3\n0x7f0c38\n0x7f0c44"]
    BB4["Block 4\n0x7f0c48\n0x7f0c54"]
    BB5["Block 5\n0x7f0c60\n0x7f0c6c"]
    BB6["Block 6\n0x7f0c70\n0x7f0c74"]
    BB7["Block 7\n0x7f0c78\n0x7f0c84"]
    BB8["Block 8\n0x7f0c90\n0x7f0c9c"]
    BB9["Block 9\n0x7f0ca0\n0x7f0cac"]
    BB10["Block 10\n0x7f0cb0\n0x7f0cbc"]
    BB11["Block 11\n0x7f0cc8\n0x7f0d08"]
    BB12["Block 12\n0x7f0cc0\n0x7f0cc4"]
    BB13["Block 13\n0x7f0c88\n0x7f0c8c"]
    BB14["Block 14\n0x7f0c58\n0x7f0c5c"]
    BB15["Block 15\n0x7f0d18\n0x7f0d5c"]
    BB16["Block 16\n0x7f0da8\n0x7f0db4"]
    BB17["Block 17\n0x7f0d60\n0x7f0d80"]
    BB18["Block 18\n0x7f0d80\n0x7f0d80"]
    BB19["Block 19\n0x7f0d80\n0x7f0d8c"]
    BB20["Block 20\n0x7f0d90\n0x7f0d9c"]
    BB21["Block 21\n0x7f0db8\n0x7f0dc4"]
    BB22["Block 22\n0x7f0dc8\n0x7f0dcc"]
    BB23["Block 23\n0x7f0dd0\n0x7f0ddc"]
    BB24["Block 24\n0x7f0de8\n0x7f0df4"]
    BB25["Block 25\n0x7f0df8\n0x7f0e04"]
    BB26["Block 26\n0x7f0e08\n0x7f0e14"]
    BB27["Block 27\n0x7f0e20\n0x7f0e60"]
    BB28["Block 28\n0x7f0e18\n0x7f0e1c"]
    BB29["Block 29\n0x7f0de0\n0x7f0de4"]
    BB30["Block 30\n0x7f0da0\n0x7f0da4"]
    BB31["Block 31\n0x7f0e64\n0x7f0e94"]
    BB32["Block 32\n0x7f0ea4\n0x7f0eb4"]
    BB33["Block 33\n0x7f0eb8\n0x7f0ee4"]
    BB34["Block 34\n0x7f0ee4\n0x7f0ee4"]
    BB35["Block 35\n0x7f0ee4\n0x7f0ef8"]
    BB36["Block 36\n0x7f0e98\n0x7f0ea0"]
    BB37["Block 37\n0x7f0efc\n0x7f0f08"]
    BB38["Block 38\n0x7f0f0c\n0x7f0f10"]
    BB39["Block 39\n0x7f0f14\n0x7f0f24"]
    BB40["Block 40\n0x7f0f28\n0x7f0f2c"]
    BB41["Block 41\n0x7f0f30\n0x7f0f34"]
    BB42["Block 42\n0x7f0f38\n0x7f0f4c"]
    BB43["Block 43\n0x7f0f50\n0x7f0f50"]
    BB44["Block 44\n0x7f0f54\n0x7f0f60"]
    BB45["Block 45\n0x7f0fec\n0x7f1000"]
    BB46["Block 46\n0x7f0f64\n0x7f0f74"]
    BB47["Block 47\n0x7f1a7c\n0x7f1a84"]
    BB48["Block 48\n0x7f1b18\n0x7f1b24"]
    BB49["Block 49\n0x7f1a88\n0x7f1ac4"]
    BB50["Block 50\n0x7f0f78\n0x7f0f80"]
    BB51["Block 51\n0x7f1ac8\n0x7f1ae8"]
    BB52["Block 52\n0x7f1aec\n0x7f1b08"]
    BB53["Block 53\n0x7f1b0c\n0x7f1b14"]
    BB54["Block 54\n0x7f0f84\n0x7f0fb4"]
    BB55["Block 55\n0x7f0fb4\n0x7f0fb4"]
    BB56["Block 56\n0x7f0fb4\n0x7f0fe4"]
    BB57["Block 57\n0x7f101c\n0x7f101c"]
    BB58["Block 58\n0x7f1020\n0x7f1024"]
    BB59["Block 59\n0x7f1028\n0x7f1070"]
    BB60["Block 60\n0x7f1074\n0x7f10bc"]
    BB61["Block 61\n0x7f10bc\n0x7f10c0"]
    BB62["Block 62\n0x7f10c4\n0x7f10cc"]
    BB63["Block 63\n0x7f10cc\n0x7f10cc"]
    BB64["Block 64\n0x7f10d0\n0x7f10d8"]
    BB65["Block 65\n0x7f10dc\n0x7f10e0"]
    BB66["Block 66\n0x7f10e4\n0x7f10e4"]
    BB67["Block 67\n0x7f10e8\n0x7f1144"]
    BB68["Block 68\n0x7f1148\n0x7f1150"]
    BB69["Block 69\n0x7f1150\n0x7f1150"]
    BB70["Block 70\n0x7f1154\n0x7f1154"]
    BB71["Block 71\n0x7f1158\n0x7f1168"]
    BB72["Block 72\n0x7f1168\n0x7f1168"]
    BB73["Block 73\n0x7f116c\n0x7f1178"]
    BB74["Block 74\n0x7f1178\n0x7f1178"]
    BB75["Block 75\n0x7f117c\n0x7f1190"]
    BB76["Block 76\n0x7f1194\n0x7f119c"]
    BB77["Block 77\n0x7f119c\n0x7f119c"]
    BB78["Block 78\n0x7f11a0\n0x7f11a0"]
    BB79["Block 79\n0x7f11a4\n0x7f11b0"]
    BB80["Block 80\n0x7f11b4\n0x7f11c8"]
    BB81["Block 81\n0x7f11c8\n0x7f11c8"]
    BB82["Block 82\n0x7f11cc\n0x7f11dc"]
    BB83["Block 83\n0x7f11e0\n0x7f11f4"]
    BB84["Block 84\n0x7f1a68\n0x7f1a74"]
    BB85["Block 85\n0x7f11f8\n0x7f11fc"]
    BB86["Block 86\n0x7f1200\n0x7f1208"]
    BB87["Block 87\n0x7f120c\n0x7f120c"]
    BB88["Block 88\n0x7f1210\n0x7f1220"]
    BB89["Block 89\n0x7f1224\n0x7f1228"]
    BB90["Block 90\n0x7f122c\n0x7f1230"]
    BB91["Block 91\n0x7f1234\n0x7f1244"]
    BB92["Block 92\n0x7f1244\n0x7f1244"]
    BB93["Block 93\n0x7f1248\n0x7f1250"]
    BB94["Block 94\n0x7f1250\n0x7f1250"]
    BB95["Block 95\n0x7f1254\n0x7f125c"]
    BB96["Block 96\n0x7f1260\n0x7f1274"]
    BB97["Block 97\n0x7f1278\n0x7f1278"]
    BB98["Block 98\n0x7f127c\n0x7f128c"]
    BB99["Block 99\n0x7f1290\n0x7f12a4"]
    BB100["Block 100\n0x7f12a8\n0x7f12ac"]
    BB101["Block 101\n0x7f12b0\n0x7f12bc"]
    BB102["Block 102\n0x7f12c0\n0x7f12d4"]
    BB103["Block 103\n0x7f12d8\n0x7f12e0"]
    BB104["Block 104\n0x7f12e4\n0x7f12fc"]
    BB105["Block 105\n0x7f1300\n0x7f130c"]
    BB106["Block 106\n0x7f1310\n0x7f1328"]
    BB107["Block 107\n0x7f132c\n0x7f133c"]
    BB108["Block 108\n0x7f1340\n0x7f1350"]
    BB109["Block 109\n0x7f1354\n0x7f1368"]
    BB110["Block 110\n0x7f136c\n0x7f136c"]
    BB111["Block 111\n0x7f1370\n0x7f1380"]
    BB112["Block 112\n0x7f1384\n0x7f1398"]
    BB113["Block 113\n0x7f139c\n0x7f13a0"]
    BB114["Block 114\n0x7f13a4\n0x7f13a8"]
    BB115["Block 115\n0x7f13ac\n0x7f13f4"]
    BB116["Block 116\n0x7f13f4\n0x7f13f4"]
    BB117["Block 117\n0x7f13f8\n0x7f1400"]
    BB118["Block 118\n0x7f1404\n0x7f1430"]
    BB119["Block 119\n0x7f1434\n0x7f143c"]
    BB120["Block 120\n0x7f1440\n0x7f1454"]
    BB121["Block 121\n0x7f1458\n0x7f145c"]
    BB122["Block 122\n0x7f1460\n0x7f1474"]
    BB123["Block 123\n0x7f1478\n0x7f148c"]
    BB124["Block 124\n0x7f1490\n0x7f1498"]
    BB125["Block 125\n0x7f149c\n0x7f14a0"]
    BB126["Block 126\n0x7f14a4\n0x7f1500"]
    BB127["Block 127\n0x7f1504\n0x7f1528"]
    BB128["Block 128\n0x7f152c\n0x7f1538"]
    BB129["Block 129\n0x7f153c\n0x7f1548"]
    BB130["Block 130\n0x7f1b28\n0x7f1b2c"]
    BB131["Block 131\n0x7f1b30\n0x7f1b3c"]
    BB132["Block 132\n0x7f1b40\n0x7f1b44"]
    BB133["Block 133\n0x7f1b48\n0x7f1b84"]
    BB134["Block 134\n0x7f1b88\n0x7f1b94"]
    BB135["Block 135\n0x7f1b98\n0x7f1b9c"]
    BB136["Block 136\n0x7f1558\n0x7f1584"]
    BB137["Block 137\n0x7f1588\n0x7f158c"]
    BB138["Block 138\n0x7f1590\n0x7f15a8"]
    BB139["Block 139\n0x7f15ac\n0x7f15b0"]
    BB140["Block 140\n0x7f15b8\n0x7f15cc"]
    BB141["Block 141\n0x7f15d0\n0x7f15ec"]
    BB142["Block 142\n0x7f161c\n0x7f1620"]
    BB143["Block 143\n0x7f15f0\n0x7f15f4"]
    BB144["Block 144\n0x7f1624\n0x7f1638"]
    BB145["Block 145\n0x7f1664\n0x7f1668"]
    BB146["Block 146\n0x7f166c\n0x7f1670"]
    BB147["Block 147\n0x7f15f8\n0x7f1614"]
    BB148["Block 148\n0x7f1640\n0x7f1640"]
    BB149["Block 149\n0x7f1644\n0x7f164c"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB15
    BB12 -->|"fallthrough"| BB15
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB37
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB30
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB24
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB29
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB27
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB31
    BB28 -->|"fallthrough"| BB31
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB36
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB37
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB45
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB45
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB45
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB45
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB45
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB57
    BB46 -->|"branch false"| BB50
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB49
    BB48 -->|"fallthrough"| BB57
    BB49 -->|"fallthrough"| BB57
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB54
    BB51 -->|"branch false"| BB57
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB57
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB57
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB56
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB60
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB63
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch false"| BB65
    BB64 -->|"branch true"| BB66
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB66
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB71
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB69
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"branch false"| BB73
    BB71 -->|"branch true"| BB72
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"branch false"| BB75
    BB73 -->|"branch true"| BB74
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"branch false"| BB79
    BB75 -->|"branch true"| BB76
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB77
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"branch false"| BB82
    BB79 -->|"branch true"| BB80
    BB80 -->|"branch false"| BB82
    BB80 -->|"branch true"| BB81
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"branch false"| BB84
    BB82 -->|"branch true"| BB83
    BB83 -->|"branch false"| BB84
    BB83 -->|"branch true"| BB85
    BB84 -->|"branch false"| BB87
    BB84 -->|"branch true"| BB86
    BB85 -->|"branch false"| BB86
    BB85 -->|"branch true"| BB87
    BB86 -->|"branch false"| BB88
    BB86 -->|"branch true"| BB87
    BB87 -->|"fallthrough"| BB88
    BB88 -->|"branch false"| BB89
    BB88 -->|"branch true"| BB90
    BB89 -->|"branch false"| BB91
    BB89 -->|"branch true"| BB90
    BB90 -->|"fallthrough"| BB91
    BB91 -->|"branch false"| BB93
    BB91 -->|"branch true"| BB92
    BB92 -->|"fallthrough"| BB93
    BB93 -->|"branch false"| BB95
    BB93 -->|"branch true"| BB94
    BB94 -->|"fallthrough"| BB95
    BB95 -->|"branch false"| BB98
    BB95 -->|"branch true"| BB96
    BB96 -->|"branch false"| BB98
    BB96 -->|"branch true"| BB97
    BB97 -->|"fallthrough"| BB98
    BB98 -->|"branch false"| BB101
    BB98 -->|"branch true"| BB99
    BB99 -->|"branch false"| BB101
    BB99 -->|"branch true"| BB100
    BB100 -->|"fallthrough"| BB101
    BB101 -->|"branch false"| BB108
    BB101 -->|"branch true"| BB102
    BB102 -->|"branch false"| BB108
    BB102 -->|"branch true"| BB103
    BB103 -->|"branch false"| BB108
    BB103 -->|"branch true"| BB104
    BB104 -->|"branch false"| BB108
    BB104 -->|"branch true"| BB105
    BB105 -->|"branch false"| BB108
    BB105 -->|"branch true"| BB106
    BB106 -->|"branch false"| BB108
    BB106 -->|"branch true"| BB107
    BB107 -->|"fallthrough"| BB108
    BB108 -->|"branch false"| BB111
    BB108 -->|"branch true"| BB109
    BB109 -->|"branch false"| BB111
    BB109 -->|"branch true"| BB110
    BB110 -->|"fallthrough"| BB111
    BB111 -->|"branch false"| BB114
    BB111 -->|"branch true"| BB112
    BB112 -->|"branch false"| BB114
    BB112 -->|"branch true"| BB113
    BB113 -->|"fallthrough"| BB114
    BB114 -->|"branch false"| BB119
    BB114 -->|"branch true"| BB115
    BB115 -->|"branch false"| BB117
    BB115 -->|"branch true"| BB116
    BB116 -->|"fallthrough"| BB117
    BB117 -->|"branch false"| BB119
    BB117 -->|"branch true"| BB118
    BB118 -->|"fallthrough"| BB119
    BB119 -->|"branch false"| BB122
    BB119 -->|"branch true"| BB120
    BB120 -->|"branch false"| BB122
    BB120 -->|"branch true"| BB121
    BB121 -->|"fallthrough"| BB122
    BB122 -->|"branch false"| BB125
    BB122 -->|"branch true"| BB123
    BB123 -->|"branch false"| BB125
    BB123 -->|"branch true"| BB124
    BB124 -->|"fallthrough"| BB125
    BB125 -->|"branch false"| BB141
    BB125 -->|"branch true"| BB126
    BB126 -->|"branch false"| BB127
    BB126 -->|"branch true"| BB136
    BB127 -->|"branch false"| BB128
    BB127 -->|"branch true"| BB136
    BB128 -->|"branch false"| BB129
    BB128 -->|"branch true"| BB136
    BB129 -->|"branch false"| BB130
    BB129 -->|"branch true"| BB136
    BB130 -->|"branch false"| BB131
    BB130 -->|"branch true"| BB135
    BB131 -->|"branch false"| BB133
    BB131 -->|"branch true"| BB132
    BB132 -->|"fallthrough"| BB133
    BB133 -->|"branch false"| BB140
    BB133 -->|"branch true"| BB134
    BB134 -->|"fallthrough"| BB140
    BB135 -->|"branch false"| BB140
    BB135 -->|"branch true"| BB136
    BB136 -->|"branch false"| BB138
    BB136 -->|"branch true"| BB137
    BB137 -->|"fallthrough"| BB138
    BB138 -->|"branch false"| BB140
    BB138 -->|"branch true"| BB139
    BB139 -->|"fallthrough"| BB140
    BB140 -->|"fallthrough"| BB141
    BB141 -->|"branch false"| BB143
    BB141 -->|"branch true"| BB142
    BB142 -->|"fallthrough"| BB144
    BB143 -->|"branch false"| BB147
    BB143 -->|"branch true"| BB144
    BB144 -->|"branch false"| BB148
    BB144 -->|"branch true"| BB145
    BB145 -->|"branch true"| BB146
    BB147 -->|"fallthrough"| BB148
    BB148 -->|"branch true"| BB149
    MORE["... 29 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f0bd8 | 0x7f0c14 | 0 | 2 |
| 1 | 0x7f0c18 | 0x7f0c38 | 1 | 2 |
| 2 | 0x7f0c38 | 0x7f0c38 | 1 | 1 |
| 3 | 0x7f0c38 | 0x7f0c44 | 2 | 2 |
| 4 | 0x7f0c48 | 0x7f0c54 | 1 | 2 |
| 5 | 0x7f0c60 | 0x7f0c6c | 2 | 2 |
| 6 | 0x7f0c70 | 0x7f0c74 | 1 | 2 |
| 7 | 0x7f0c78 | 0x7f0c84 | 1 | 2 |
| 8 | 0x7f0c90 | 0x7f0c9c | 3 | 2 |
| 9 | 0x7f0ca0 | 0x7f0cac | 1 | 2 |
| 10 | 0x7f0cb0 | 0x7f0cbc | 1 | 2 |
| 11 | 0x7f0cc8 | 0x7f0d08 | 3 | 1 |
| 12 | 0x7f0cc0 | 0x7f0cc4 | 1 | 1 |
| 13 | 0x7f0c88 | 0x7f0c8c | 1 | 1 |
| 14 | 0x7f0c58 | 0x7f0c5c | 1 | 1 |
| 15 | 0x7f0d18 | 0x7f0d5c | 5 | 2 |
| 16 | 0x7f0da8 | 0x7f0db4 | 1 | 1 |
| 17 | 0x7f0d60 | 0x7f0d80 | 1 | 2 |
| 18 | 0x7f0d80 | 0x7f0d80 | 1 | 1 |
| 19 | 0x7f0d80 | 0x7f0d8c | 2 | 2 |
| 20 | 0x7f0d90 | 0x7f0d9c | 1 | 2 |
| 21 | 0x7f0db8 | 0x7f0dc4 | 2 | 2 |
| 22 | 0x7f0dc8 | 0x7f0dcc | 1 | 2 |
| 23 | 0x7f0dd0 | 0x7f0ddc | 1 | 2 |
| 24 | 0x7f0de8 | 0x7f0df4 | 3 | 2 |
| 25 | 0x7f0df8 | 0x7f0e04 | 1 | 2 |
| 26 | 0x7f0e08 | 0x7f0e14 | 1 | 2 |
| 27 | 0x7f0e20 | 0x7f0e60 | 3 | 1 |
| 28 | 0x7f0e18 | 0x7f0e1c | 1 | 1 |
| 29 | 0x7f0de0 | 0x7f0de4 | 1 | 1 |
| 30 | 0x7f0da0 | 0x7f0da4 | 1 | 1 |
| 31 | 0x7f0e64 | 0x7f0e94 | 4 | 2 |
| 32 | 0x7f0ea4 | 0x7f0eb4 | 1 | 2 |
| 33 | 0x7f0eb8 | 0x7f0ee4 | 1 | 2 |
| 34 | 0x7f0ee4 | 0x7f0ee4 | 1 | 1 |
| 35 | 0x7f0ee4 | 0x7f0ef8 | 2 | 1 |
| 36 | 0x7f0e98 | 0x7f0ea0 | 1 | 1 |
| 37 | 0x7f0efc | 0x7f0f08 | 4 | 2 |
| 38 | 0x7f0f0c | 0x7f0f10 | 1 | 2 |
| 39 | 0x7f0f14 | 0x7f0f24 | 2 | 2 |
| 40 | 0x7f0f28 | 0x7f0f2c | 1 | 2 |
| 41 | 0x7f0f30 | 0x7f0f34 | 2 | 2 |
| 42 | 0x7f0f38 | 0x7f0f4c | 1 | 2 |
| 43 | 0x7f0f50 | 0x7f0f50 | 1 | 2 |
| 44 | 0x7f0f54 | 0x7f0f60 | 1 | 2 |
| 45 | 0x7f0fec | 0x7f1000 | 6 | 1 |
| 46 | 0x7f0f64 | 0x7f0f74 | 1 | 2 |
| 47 | 0x7f1a7c | 0x7f1a84 | 1 | 2 |
| 48 | 0x7f1b18 | 0x7f1b24 | 1 | 1 |
| 49 | 0x7f1a88 | 0x7f1ac4 | 1 | 1 |
| 50 | 0x7f0f78 | 0x7f0f80 | 1 | 2 |
| 51 | 0x7f1ac8 | 0x7f1ae8 | 1 | 2 |
| 52 | 0x7f1aec | 0x7f1b08 | 1 | 2 |
| 53 | 0x7f1b0c | 0x7f1b14 | 1 | 1 |
| 54 | 0x7f0f84 | 0x7f0fb4 | 1 | 2 |
| 55 | 0x7f0fb4 | 0x7f0fb4 | 1 | 1 |
| 56 | 0x7f0fb4 | 0x7f0fe4 | 2 | 1 |
| 57 | 0x7f101c | 0x7f101c | 7 | 2 |
| 58 | 0x7f1020 | 0x7f1024 | 1 | 2 |
| 59 | 0x7f1028 | 0x7f1070 | 1 | 1 |
| 60 | 0x7f1074 | 0x7f10bc | 3 | 2 |
| 61 | 0x7f10bc | 0x7f10c0 | 1 | 1 |
| 62 | 0x7f10c4 | 0x7f10cc | 2 | 2 |
| 63 | 0x7f10cc | 0x7f10cc | 1 | 1 |
| 64 | 0x7f10d0 | 0x7f10d8 | 2 | 2 |
| 65 | 0x7f10dc | 0x7f10e0 | 1 | 2 |
| 66 | 0x7f10e4 | 0x7f10e4 | 2 | 1 |
| 67 | 0x7f10e8 | 0x7f1144 | 2 | 2 |
| 68 | 0x7f1148 | 0x7f1150 | 1 | 2 |
| 69 | 0x7f1150 | 0x7f1150 | 1 | 1 |
| 70 | 0x7f1154 | 0x7f1154 | 2 | 1 |
| 71 | 0x7f1158 | 0x7f1168 | 2 | 2 |
| 72 | 0x7f1168 | 0x7f1168 | 1 | 1 |
| 73 | 0x7f116c | 0x7f1178 | 2 | 2 |
| 74 | 0x7f1178 | 0x7f1178 | 1 | 1 |
| 75 | 0x7f117c | 0x7f1190 | 2 | 2 |
| 76 | 0x7f1194 | 0x7f119c | 1 | 2 |
| 77 | 0x7f119c | 0x7f119c | 1 | 1 |
| 78 | 0x7f11a0 | 0x7f11a0 | 2 | 1 |
| 79 | 0x7f11a4 | 0x7f11b0 | 2 | 2 |
| 80 | 0x7f11b4 | 0x7f11c8 | 1 | 2 |
| 81 | 0x7f11c8 | 0x7f11c8 | 1 | 1 |
| 82 | 0x7f11cc | 0x7f11dc | 3 | 2 |
| 83 | 0x7f11e0 | 0x7f11f4 | 1 | 2 |
| 84 | 0x7f1a68 | 0x7f1a74 | 2 | 2 |
| 85 | 0x7f11f8 | 0x7f11fc | 1 | 2 |
| 86 | 0x7f1200 | 0x7f1208 | 2 | 2 |
| 87 | 0x7f120c | 0x7f120c | 3 | 1 |
| 88 | 0x7f1210 | 0x7f1220 | 2 | 2 |
| 89 | 0x7f1224 | 0x7f1228 | 1 | 2 |
| 90 | 0x7f122c | 0x7f1230 | 2 | 1 |
| 91 | 0x7f1234 | 0x7f1244 | 2 | 2 |
| 92 | 0x7f1244 | 0x7f1244 | 1 | 1 |
| 93 | 0x7f1248 | 0x7f1250 | 2 | 2 |
| 94 | 0x7f1250 | 0x7f1250 | 1 | 1 |
| 95 | 0x7f1254 | 0x7f125c | 2 | 2 |
| 96 | 0x7f1260 | 0x7f1274 | 1 | 2 |
| 97 | 0x7f1278 | 0x7f1278 | 1 | 1 |
| 98 | 0x7f127c | 0x7f128c | 3 | 2 |
| 99 | 0x7f1290 | 0x7f12a4 | 1 | 2 |
| 100 | 0x7f12a8 | 0x7f12ac | 1 | 1 |
| 101 | 0x7f12b0 | 0x7f12bc | 3 | 2 |
| 102 | 0x7f12c0 | 0x7f12d4 | 1 | 2 |
| 103 | 0x7f12d8 | 0x7f12e0 | 1 | 2 |
| 104 | 0x7f12e4 | 0x7f12fc | 1 | 2 |
| 105 | 0x7f1300 | 0x7f130c | 1 | 2 |
| 106 | 0x7f1310 | 0x7f1328 | 1 | 2 |
| 107 | 0x7f132c | 0x7f133c | 1 | 1 |
| 108 | 0x7f1340 | 0x7f1350 | 7 | 2 |
| 109 | 0x7f1354 | 0x7f1368 | 1 | 2 |
| 110 | 0x7f136c | 0x7f136c | 1 | 1 |
| 111 | 0x7f1370 | 0x7f1380 | 3 | 2 |
| 112 | 0x7f1384 | 0x7f1398 | 1 | 2 |
| 113 | 0x7f139c | 0x7f13a0 | 1 | 1 |
| 114 | 0x7f13a4 | 0x7f13a8 | 3 | 2 |
| 115 | 0x7f13ac | 0x7f13f4 | 1 | 2 |
| 116 | 0x7f13f4 | 0x7f13f4 | 1 | 1 |
| 117 | 0x7f13f8 | 0x7f1400 | 2 | 2 |
| 118 | 0x7f1404 | 0x7f1430 | 1 | 1 |
| 119 | 0x7f1434 | 0x7f143c | 3 | 2 |
| 120 | 0x7f1440 | 0x7f1454 | 1 | 2 |
| 121 | 0x7f1458 | 0x7f145c | 1 | 1 |
| 122 | 0x7f1460 | 0x7f1474 | 3 | 2 |
| 123 | 0x7f1478 | 0x7f148c | 1 | 2 |
| 124 | 0x7f1490 | 0x7f1498 | 1 | 1 |
| 125 | 0x7f149c | 0x7f14a0 | 3 | 2 |
| 126 | 0x7f14a4 | 0x7f1500 | 1 | 2 |
| 127 | 0x7f1504 | 0x7f1528 | 1 | 2 |
| 128 | 0x7f152c | 0x7f1538 | 1 | 2 |
| 129 | 0x7f153c | 0x7f1548 | 1 | 2 |
| 130 | 0x7f1b28 | 0x7f1b2c | 1 | 2 |
| 131 | 0x7f1b30 | 0x7f1b3c | 1 | 2 |
| 132 | 0x7f1b40 | 0x7f1b44 | 1 | 1 |
| 133 | 0x7f1b48 | 0x7f1b84 | 2 | 2 |
| 134 | 0x7f1b88 | 0x7f1b94 | 1 | 1 |
| 135 | 0x7f1b98 | 0x7f1b9c | 1 | 2 |
| 136 | 0x7f1558 | 0x7f1584 | 5 | 2 |
| 137 | 0x7f1588 | 0x7f158c | 1 | 1 |
| 138 | 0x7f1590 | 0x7f15a8 | 2 | 2 |
| 139 | 0x7f15ac | 0x7f15b0 | 1 | 1 |
| 140 | 0x7f15b8 | 0x7f15cc | 5 | 1 |
| 141 | 0x7f15d0 | 0x7f15ec | 2 | 2 |
| 142 | 0x7f161c | 0x7f1620 | 1 | 1 |
| 143 | 0x7f15f0 | 0x7f15f4 | 1 | 2 |
| 144 | 0x7f1624 | 0x7f1638 | 2 | 2 |
| 145 | 0x7f1664 | 0x7f1668 | 1 | 2 |
| 146 | 0x7f166c | 0x7f1670 | 1 | 1 |
| 147 | 0x7f15f8 | 0x7f1614 | 1 | 1 |
| 148 | 0x7f1640 | 0x7f1640 | 2 | 2 |
| 149 | 0x7f1644 | 0x7f164c | 1 | 1 |
| 150 | 0x7f1650 | 0x7f1654 | 2 | 2 |
| 151 | 0x7f1658 | 0x7f1660 | 1 | 1 |
| 152 | 0x7f1674 | 0x7f16cc | 4 | 2 |
| 153 | 0x7f16cc | 0x7f16cc | 1 | 1 |
| 154 | 0x7f16d0 | 0x7f17bc | 2 | 2 |
| 155 | 0x7f17c0 | 0x7f184c | 1 | 1 |
| 156 | 0x7f1850 | 0x7f18f8 | 2 | 2 |
| 157 | 0x7f18fc | 0x7f18fc | 1 | 2 |
| 158 | 0x7f1910 | 0x7f1918 | 1 | 2 |
| 159 | 0x7f191c | 0x7f1920 | 1 | 2 |
| 160 | 0x7f1924 | 0x7f193c | 1 | 1 |
| 161 | 0x7f1900 | 0x7f190c | 1 | 1 |
| 162 | 0x7f1940 | 0x7f1950 | 5 | 2 |
| 163 | 0x7f1950 | 0x7f1950 | 1 | 1 |
| 164 | 0x7f1954 | 0x7f1954 | 2 | 2 |
| 165 | 0x7f1954 | 0x7f1954 | 1 | 1 |
| 166 | 0x7f1958 | 0x7f1968 | 2 | 2 |
| 167 | 0x7f1968 | 0x7f1968 | 1 | 1 |
| 168 | 0x7f196c | 0x7f198c | 2 | 2 |
| 169 | 0x7f19bc | 0x7f19bc | 1 | 1 |
| 170 | 0x7f1990 | 0x7f19b8 | 1 | 1 |
| 171 | 0x7f19c0 | 0x7f19c8 | 2 | 2 |
| 172 | 0x7f19cc | 0x7f19e0 | 1 | 2 |
| 173 | 0x7f19e4 | 0x7f19f0 | 1 | 2 |
| 174 | 0x7f19f4 | 0x7f1a00 | 2 | 2 |
| 175 | 0x7f1a04 | 0x7f1a10 | 1 | 2 |
| 176 | 0x7f1a14 | 0x7f1a24 | 1 | 2 |
| 177 | 0x7f1a28 | 0x7f1a2c | 1 | 1 |
| 178 | 0x7f1a30 | 0x7f1a64 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 151 | **Edges:** 248

```mermaid
flowchart TD
    BB0["Block 0\n0x7f0bd8\n0x7f0c17"]
    BB1["Block 1\n0x7f0c18\n0x7f0c47"]
    BB2["Block 2\n0x7f0c48\n0x7f0c57"]
    BB3["Block 3\n0x7f0c58\n0x7f0c5f"]
    BB4["Block 4\n0x7f0c60\n0x7f0c6f"]
    BB5["Block 5\n0x7f0c70\n0x7f0c77"]
    BB6["Block 6\n0x7f0c78\n0x7f0c87"]
    BB7["Block 7\n0x7f0c88\n0x7f0c8f"]
    BB8["Block 8\n0x7f0c90\n0x7f0c9f"]
    BB9["Block 9\n0x7f0ca0\n0x7f0caf"]
    BB10["Block 10\n0x7f0cb0\n0x7f0cbf"]
    BB11["Block 11\n0x7f0cc0\n0x7f0cc7"]
    BB12["Block 12\n0x7f0cc8\n0x7f0d0b"]
    BB13["Block 13\n0x7f0d0c\n0x7f0d17"]
    BB14["Block 14\n0x7f0d18\n0x7f0d5f"]
    BB15["Block 15\n0x7f0d60\n0x7f0d8f"]
    BB16["Block 16\n0x7f0d90\n0x7f0d9f"]
    BB17["Block 17\n0x7f0da0\n0x7f0da7"]
    BB18["Block 18\n0x7f0da8\n0x7f0db7"]
    BB19["Block 19\n0x7f0db8\n0x7f0dc7"]
    BB20["Block 20\n0x7f0dc8\n0x7f0dcf"]
    BB21["Block 21\n0x7f0dd0\n0x7f0ddf"]
    BB22["Block 22\n0x7f0de0\n0x7f0de7"]
    BB23["Block 23\n0x7f0de8\n0x7f0df7"]
    BB24["Block 24\n0x7f0df8\n0x7f0e07"]
    BB25["Block 25\n0x7f0e08\n0x7f0e17"]
    BB26["Block 26\n0x7f0e18\n0x7f0e1f"]
    BB27["Block 27\n0x7f0e20\n0x7f0e63"]
    BB28["Block 28\n0x7f0e64\n0x7f0e97"]
    BB29["Block 29\n0x7f0e98\n0x7f0ea3"]
    BB30["Block 30\n0x7f0ea4\n0x7f0eb7"]
    BB31["Block 31\n0x7f0eb8\n0x7f0efb"]
    BB32["Block 32\n0x7f0efc\n0x7f0f0b"]
    BB33["Block 33\n0x7f0f0c\n0x7f0f13"]
    BB34["Block 34\n0x7f0f14\n0x7f0f27"]
    BB35["Block 35\n0x7f0f28\n0x7f0f2f"]
    BB36["Block 36\n0x7f0f30\n0x7f0f37"]
    BB37["Block 37\n0x7f0f38\n0x7f0f4f"]
    BB38["Block 38\n0x7f0f50\n0x7f0f53"]
    BB39["Block 39\n0x7f0f54\n0x7f0f63"]
    BB40["Block 40\n0x7f0f64\n0x7f0f77"]
    BB41["Block 41\n0x7f0f78\n0x7f0f83"]
    BB42["Block 42\n0x7f0f84\n0x7f0fe7"]
    BB43["Block 43\n0x7f0fe8\n0x7f0feb"]
    BB44["Block 44\n0x7f0fec\n0x7f1003"]
    BB45["Block 45\n0x7f1004\n0x7f101f"]
    BB46["Block 46\n0x7f1020\n0x7f1027"]
    BB47["Block 47\n0x7f1028\n0x7f1073"]
    BB48["Block 48\n0x7f1074\n0x7f10db"]
    BB49["Block 49\n0x7f10dc\n0x7f10e3"]
    BB50["Block 50\n0x7f10e4\n0x7f10e7"]
    BB51["Block 51\n0x7f10e8\n0x7f1147"]
    BB52["Block 52\n0x7f1148\n0x7f1157"]
    BB53["Block 53\n0x7f1158\n0x7f1193"]
    BB54["Block 54\n0x7f1194\n0x7f11a3"]
    BB55["Block 55\n0x7f11a4\n0x7f11b3"]
    BB56["Block 56\n0x7f11b4\n0x7f11cb"]
    BB57["Block 57\n0x7f11cc\n0x7f11df"]
    BB58["Block 58\n0x7f11e0\n0x7f11f7"]
    BB59["Block 59\n0x7f11f8\n0x7f11ff"]
    BB60["Block 60\n0x7f1200\n0x7f120b"]
    BB61["Block 61\n0x7f120c\n0x7f120f"]
    BB62["Block 62\n0x7f1210\n0x7f1223"]
    BB63["Block 63\n0x7f1224\n0x7f122b"]
    BB64["Block 64\n0x7f122c\n0x7f1233"]
    BB65["Block 65\n0x7f1234\n0x7f125f"]
    BB66["Block 66\n0x7f1260\n0x7f1277"]
    BB67["Block 67\n0x7f1278\n0x7f127b"]
    BB68["Block 68\n0x7f127c\n0x7f128f"]
    BB69["Block 69\n0x7f1290\n0x7f12a7"]
    BB70["Block 70\n0x7f12a8\n0x7f12af"]
    BB71["Block 71\n0x7f12b0\n0x7f12bf"]
    BB72["Block 72\n0x7f12c0\n0x7f12d7"]
    BB73["Block 73\n0x7f12d8\n0x7f12e3"]
    BB74["Block 74\n0x7f12e4\n0x7f12ff"]
    BB75["Block 75\n0x7f1300\n0x7f130f"]
    BB76["Block 76\n0x7f1310\n0x7f132b"]
    BB77["Block 77\n0x7f132c\n0x7f133f"]
    BB78["Block 78\n0x7f1340\n0x7f1353"]
    BB79["Block 79\n0x7f1354\n0x7f136b"]
    BB80["Block 80\n0x7f136c\n0x7f136f"]
    BB81["Block 81\n0x7f1370\n0x7f1383"]
    BB82["Block 82\n0x7f1384\n0x7f139b"]
    BB83["Block 83\n0x7f139c\n0x7f13a3"]
    BB84["Block 84\n0x7f13a4\n0x7f13ab"]
    BB85["Block 85\n0x7f13ac\n0x7f1403"]
    BB86["Block 86\n0x7f1404\n0x7f1433"]
    BB87["Block 87\n0x7f1434\n0x7f143f"]
    BB88["Block 88\n0x7f1440\n0x7f1457"]
    BB89["Block 89\n0x7f1458\n0x7f145f"]
    BB90["Block 90\n0x7f1460\n0x7f1477"]
    BB91["Block 91\n0x7f1478\n0x7f148f"]
    BB92["Block 92\n0x7f1490\n0x7f149b"]
    BB93["Block 93\n0x7f149c\n0x7f14a3"]
    BB94["Block 94\n0x7f14a4\n0x7f1503"]
    BB95["Block 95\n0x7f1504\n0x7f152b"]
    BB96["Block 96\n0x7f152c\n0x7f153b"]
    BB97["Block 97\n0x7f153c\n0x7f154b"]
    BB98["Block 98\n0x7f154c\n0x7f1557"]
    BB99["Block 99\n0x7f1558\n0x7f1587"]
    BB100["Block 100\n0x7f1588\n0x7f158f"]
    BB101["Block 101\n0x7f1590\n0x7f15ab"]
    BB102["Block 102\n0x7f15ac\n0x7f15b3"]
    BB103["Block 103\n0x7f15b4\n0x7f15b7"]
    BB104["Block 104\n0x7f15b8\n0x7f15cf"]
    BB105["Block 105\n0x7f15d0\n0x7f15ef"]
    BB106["Block 106\n0x7f15f0\n0x7f15f7"]
    BB107["Block 107\n0x7f15f8\n0x7f1617"]
    BB108["Block 108\n0x7f1618\n0x7f161b"]
    BB109["Block 109\n0x7f161c\n0x7f1623"]
    BB110["Block 110\n0x7f1624\n0x7f163b"]
    BB111["Block 111\n0x7f163c\n0x7f1643"]
    BB112["Block 112\n0x7f1644\n0x7f164f"]
    BB113["Block 113\n0x7f1650\n0x7f1657"]
    BB114["Block 114\n0x7f1658\n0x7f1663"]
    BB115["Block 115\n0x7f1664\n0x7f166b"]
    BB116["Block 116\n0x7f166c\n0x7f1673"]
    BB117["Block 117\n0x7f1674\n0x7f17bf"]
    BB118["Block 118\n0x7f17c0\n0x7f184f"]
    BB119["Block 119\n0x7f1850\n0x7f18fb"]
    BB120["Block 120\n0x7f18fc\n0x7f18ff"]
    BB121["Block 121\n0x7f1900\n0x7f190f"]
    BB122["Block 122\n0x7f1910\n0x7f191b"]
    BB123["Block 123\n0x7f191c\n0x7f1923"]
    BB124["Block 124\n0x7f1924\n0x7f193f"]
    BB125["Block 125\n0x7f1940\n0x7f198f"]
    BB126["Block 126\n0x7f1990\n0x7f19bb"]
    BB127["Block 127\n0x7f19bc\n0x7f19bf"]
    BB128["Block 128\n0x7f19c0\n0x7f19cb"]
    BB129["Block 129\n0x7f19cc\n0x7f19e3"]
    BB130["Block 130\n0x7f19e4\n0x7f19f3"]
    BB131["Block 131\n0x7f19f4\n0x7f1a03"]
    BB132["Block 132\n0x7f1a04\n0x7f1a13"]
    BB133["Block 133\n0x7f1a14\n0x7f1a27"]
    BB134["Block 134\n0x7f1a28\n0x7f1a2f"]
    BB135["Block 135\n0x7f1a30\n0x7f1a67"]
    BB136["Block 136\n0x7f1a68\n0x7f1a77"]
    BB137["Block 137\n0x7f1a78\n0x7f1a7b"]
    BB138["Block 138\n0x7f1a7c\n0x7f1a87"]
    BB139["Block 139\n0x7f1a88\n0x7f1ac7"]
    BB140["Block 140\n0x7f1ac8\n0x7f1aeb"]
    BB141["Block 141\n0x7f1aec\n0x7f1b0b"]
    BB142["Block 142\n0x7f1b0c\n0x7f1b17"]
    BB143["Block 143\n0x7f1b18\n0x7f1b27"]
    BB144["Block 144\n0x7f1b28\n0x7f1b2f"]
    BB145["Block 145\n0x7f1b30\n0x7f1b3f"]
    BB146["Block 146\n0x7f1b40\n0x7f1b47"]
    BB147["Block 147\n0x7f1b48\n0x7f1b87"]
    BB148["Block 148\n0x7f1b88\n0x7f1b97"]
    BB149["Block 149\n0x7f1b98\n0x7f1b9f"]
    BB0 -->|"CONDITIONAL JUMP"| BB14
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB13
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB13
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB28
    BB18 -->|"UNCONDITIONAL JUMP"| BB32
    BB19 -->|"CONDITIONAL JUMP"| BB23
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB28
    BB23 -->|"CONDITIONAL JUMP"| BB27
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB28
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB32
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB44
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB44
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB44
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB44
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB44
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB44
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB138
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB140
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB46
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB48
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB48
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB48
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB50
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB55
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB57
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB136
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB136
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB61
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB62
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB64
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB65
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB68
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB68
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB71
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB71
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB78
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB78
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB78
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB78
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB78
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB78
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB81
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB81
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB84
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB84
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB87
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB87
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB90
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB90
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB93
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB93
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"CONDITIONAL JUMP"| BB105
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"CONDITIONAL JUMP"| BB98
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"CONDITIONAL JUMP"| BB98
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"CONDITIONAL JUMP"| BB98
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"CONDITIONAL JUMP"| BB144
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"CONDITIONAL JUMP"| BB101
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"CONDITIONAL JUMP"| BB103
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"CONDITIONAL JUMP"| BB109
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"CONDITIONAL JUMP"| BB110
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"CONDITIONAL JUMP"| BB112
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"UNCONDITIONAL JUMP"| BB113
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"CONDITIONAL JUMP"| BB115
    BB110 -->|"FALL THROUGH"| BB111
    BB111 -->|"CONDITIONAL JUMP"| BB113
    BB111 -->|"FALL THROUGH"| BB112
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"CONDITIONAL JUMP"| BB117
    BB113 -->|"FALL THROUGH"| BB114
    BB114 -->|"UNCONDITIONAL JUMP"| BB117
    BB115 -->|"CONDITIONAL JUMP"| BB117
    BB115 -->|"FALL THROUGH"| BB116
    BB116 -->|"FALL THROUGH"| BB117
    BB117 -->|"CONDITIONAL JUMP"| BB119
    BB117 -->|"FALL THROUGH"| BB118
    BB118 -->|"FALL THROUGH"| BB119
    BB119 -->|"CONDITIONAL JUMP"| BB125
    BB119 -->|"FALL THROUGH"| BB120
    BB120 -->|"CONDITIONAL JUMP"| BB122
    BB120 -->|"FALL THROUGH"| BB121
    BB121 -->|"UNCONDITIONAL JUMP"| BB125
    BB122 -->|"CONDITIONAL JUMP"| BB125
    BB122 -->|"FALL THROUGH"| BB123
    BB123 -->|"CONDITIONAL JUMP"| BB125
    BB123 -->|"FALL THROUGH"| BB124
    BB124 -->|"FALL THROUGH"| BB125
    BB125 -->|"CONDITIONAL JUMP"| BB127
    BB125 -->|"FALL THROUGH"| BB126
    BB126 -->|"UNCONDITIONAL JUMP"| BB128
    BB127 -->|"FALL THROUGH"| BB128
    BB128 -->|"CONDITIONAL JUMP"| BB135
    BB128 -->|"FALL THROUGH"| BB129
    BB129 -->|"CONDITIONAL JUMP"| BB131
    BB129 -->|"FALL THROUGH"| BB130
    BB130 -->|"CONDITIONAL JUMP"| BB135
    BB130 -->|"FALL THROUGH"| BB131
    BB131 -->|"CONDITIONAL JUMP"| BB135
    BB131 -->|"FALL THROUGH"| BB132
    BB132 -->|"CONDITIONAL JUMP"| BB135
    BB132 -->|"FALL THROUGH"| BB133
    BB133 -->|"CONDITIONAL JUMP"| BB135
    BB133 -->|"FALL THROUGH"| BB134
    BB134 -->|"FALL THROUGH"| BB135
    BB136 -->|"CONDITIONAL JUMP"| BB60
    BB136 -->|"FALL THROUGH"| BB137
    BB137 -->|"UNCONDITIONAL JUMP"| BB61
    BB138 -->|"CONDITIONAL JUMP"| BB143
    BB138 -->|"FALL THROUGH"| BB139
    BB139 -->|"UNCONDITIONAL JUMP"| BB45
    BB140 -->|"CONDITIONAL JUMP"| BB45
    BB140 -->|"FALL THROUGH"| BB141
    BB141 -->|"CONDITIONAL JUMP"| BB45
    BB141 -->|"FALL THROUGH"| BB142
    BB142 -->|"UNCONDITIONAL JUMP"| BB45
    BB143 -->|"UNCONDITIONAL JUMP"| BB45
    BB144 -->|"CONDITIONAL JUMP"| BB149
    BB144 -->|"FALL THROUGH"| BB145
    BB145 -->|"CONDITIONAL JUMP"| BB147
    BB145 -->|"FALL THROUGH"| BB146
    BB146 -->|"FALL THROUGH"| BB147
    BB147 -->|"CONDITIONAL JUMP"| BB103
    BB147 -->|"FALL THROUGH"| BB148
    BB148 -->|"UNCONDITIONAL JUMP"| BB103
    BB149 -->|"CONDITIONAL JUMP"| BB99
    MORE["... 1 more blocks not shown"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f0bd8 | 0x7f0c17 | 16 |
| 1 | 0x7f0c18 | 0x7f0c47 | 12 |
| 2 | 0x7f0c48 | 0x7f0c57 | 4 |
| 3 | 0x7f0c58 | 0x7f0c5f | 2 |
| 4 | 0x7f0c60 | 0x7f0c6f | 4 |
| 5 | 0x7f0c70 | 0x7f0c77 | 2 |
| 6 | 0x7f0c78 | 0x7f0c87 | 4 |
| 7 | 0x7f0c88 | 0x7f0c8f | 2 |
| 8 | 0x7f0c90 | 0x7f0c9f | 4 |
| 9 | 0x7f0ca0 | 0x7f0caf | 4 |
| 10 | 0x7f0cb0 | 0x7f0cbf | 4 |
| 11 | 0x7f0cc0 | 0x7f0cc7 | 2 |
| 12 | 0x7f0cc8 | 0x7f0d0b | 17 |
| 13 | 0x7f0d0c | 0x7f0d17 | 3 |
| 14 | 0x7f0d18 | 0x7f0d5f | 18 |
| 15 | 0x7f0d60 | 0x7f0d8f | 12 |
| 16 | 0x7f0d90 | 0x7f0d9f | 4 |
| 17 | 0x7f0da0 | 0x7f0da7 | 2 |
| 18 | 0x7f0da8 | 0x7f0db7 | 4 |
| 19 | 0x7f0db8 | 0x7f0dc7 | 4 |
| 20 | 0x7f0dc8 | 0x7f0dcf | 2 |
| 21 | 0x7f0dd0 | 0x7f0ddf | 4 |
| 22 | 0x7f0de0 | 0x7f0de7 | 2 |
| 23 | 0x7f0de8 | 0x7f0df7 | 4 |
| 24 | 0x7f0df8 | 0x7f0e07 | 4 |
| 25 | 0x7f0e08 | 0x7f0e17 | 4 |
| 26 | 0x7f0e18 | 0x7f0e1f | 2 |
| 27 | 0x7f0e20 | 0x7f0e63 | 17 |
| 28 | 0x7f0e64 | 0x7f0e97 | 13 |
| 29 | 0x7f0e98 | 0x7f0ea3 | 3 |
| 30 | 0x7f0ea4 | 0x7f0eb7 | 5 |
| 31 | 0x7f0eb8 | 0x7f0efb | 17 |
| 32 | 0x7f0efc | 0x7f0f0b | 4 |
| 33 | 0x7f0f0c | 0x7f0f13 | 2 |
| 34 | 0x7f0f14 | 0x7f0f27 | 5 |
| 35 | 0x7f0f28 | 0x7f0f2f | 2 |
| 36 | 0x7f0f30 | 0x7f0f37 | 2 |
| 37 | 0x7f0f38 | 0x7f0f4f | 6 |
| 38 | 0x7f0f50 | 0x7f0f53 | 1 |
| 39 | 0x7f0f54 | 0x7f0f63 | 4 |
| 40 | 0x7f0f64 | 0x7f0f77 | 5 |
| 41 | 0x7f0f78 | 0x7f0f83 | 3 |
| 42 | 0x7f0f84 | 0x7f0fe7 | 25 |
| 43 | 0x7f0fe8 | 0x7f0feb | 1 |
| 44 | 0x7f0fec | 0x7f1003 | 6 |
| 45 | 0x7f1004 | 0x7f101f | 7 |
| 46 | 0x7f1020 | 0x7f1027 | 2 |
| 47 | 0x7f1028 | 0x7f1073 | 19 |
| 48 | 0x7f1074 | 0x7f10db | 26 |
| 49 | 0x7f10dc | 0x7f10e3 | 2 |
| 50 | 0x7f10e4 | 0x7f10e7 | 1 |
| 51 | 0x7f10e8 | 0x7f1147 | 24 |
| 52 | 0x7f1148 | 0x7f1157 | 4 |
| 53 | 0x7f1158 | 0x7f1193 | 15 |
| 54 | 0x7f1194 | 0x7f11a3 | 4 |
| 55 | 0x7f11a4 | 0x7f11b3 | 4 |
| 56 | 0x7f11b4 | 0x7f11cb | 6 |
| 57 | 0x7f11cc | 0x7f11df | 5 |
| 58 | 0x7f11e0 | 0x7f11f7 | 6 |
| 59 | 0x7f11f8 | 0x7f11ff | 2 |
| 60 | 0x7f1200 | 0x7f120b | 3 |
| 61 | 0x7f120c | 0x7f120f | 1 |
| 62 | 0x7f1210 | 0x7f1223 | 5 |
| 63 | 0x7f1224 | 0x7f122b | 2 |
| 64 | 0x7f122c | 0x7f1233 | 2 |
| 65 | 0x7f1234 | 0x7f125f | 11 |
| 66 | 0x7f1260 | 0x7f1277 | 6 |
| 67 | 0x7f1278 | 0x7f127b | 1 |
| 68 | 0x7f127c | 0x7f128f | 5 |
| 69 | 0x7f1290 | 0x7f12a7 | 6 |
| 70 | 0x7f12a8 | 0x7f12af | 2 |
| 71 | 0x7f12b0 | 0x7f12bf | 4 |
| 72 | 0x7f12c0 | 0x7f12d7 | 6 |
| 73 | 0x7f12d8 | 0x7f12e3 | 3 |
| 74 | 0x7f12e4 | 0x7f12ff | 7 |
| 75 | 0x7f1300 | 0x7f130f | 4 |
| 76 | 0x7f1310 | 0x7f132b | 7 |
| 77 | 0x7f132c | 0x7f133f | 5 |
| 78 | 0x7f1340 | 0x7f1353 | 5 |
| 79 | 0x7f1354 | 0x7f136b | 6 |
| 80 | 0x7f136c | 0x7f136f | 1 |
| 81 | 0x7f1370 | 0x7f1383 | 5 |
| 82 | 0x7f1384 | 0x7f139b | 6 |
| 83 | 0x7f139c | 0x7f13a3 | 2 |
| 84 | 0x7f13a4 | 0x7f13ab | 2 |
| 85 | 0x7f13ac | 0x7f1403 | 22 |
| 86 | 0x7f1404 | 0x7f1433 | 12 |
| 87 | 0x7f1434 | 0x7f143f | 3 |
| 88 | 0x7f1440 | 0x7f1457 | 6 |
| 89 | 0x7f1458 | 0x7f145f | 2 |
| 90 | 0x7f1460 | 0x7f1477 | 6 |
| 91 | 0x7f1478 | 0x7f148f | 6 |
| 92 | 0x7f1490 | 0x7f149b | 3 |
| 93 | 0x7f149c | 0x7f14a3 | 2 |
| 94 | 0x7f14a4 | 0x7f1503 | 24 |
| 95 | 0x7f1504 | 0x7f152b | 10 |
| 96 | 0x7f152c | 0x7f153b | 4 |
| 97 | 0x7f153c | 0x7f154b | 4 |
| 98 | 0x7f154c | 0x7f1557 | 3 |
| 99 | 0x7f1558 | 0x7f1587 | 12 |
| 100 | 0x7f1588 | 0x7f158f | 2 |
| 101 | 0x7f1590 | 0x7f15ab | 7 |
| 102 | 0x7f15ac | 0x7f15b3 | 2 |
| 103 | 0x7f15b4 | 0x7f15b7 | 1 |
| 104 | 0x7f15b8 | 0x7f15cf | 6 |
| 105 | 0x7f15d0 | 0x7f15ef | 8 |
| 106 | 0x7f15f0 | 0x7f15f7 | 2 |
| 107 | 0x7f15f8 | 0x7f1617 | 8 |
| 108 | 0x7f1618 | 0x7f161b | 1 |
| 109 | 0x7f161c | 0x7f1623 | 2 |
| 110 | 0x7f1624 | 0x7f163b | 6 |
| 111 | 0x7f163c | 0x7f1643 | 2 |
| 112 | 0x7f1644 | 0x7f164f | 3 |
| 113 | 0x7f1650 | 0x7f1657 | 2 |
| 114 | 0x7f1658 | 0x7f1663 | 3 |
| 115 | 0x7f1664 | 0x7f166b | 2 |
| 116 | 0x7f166c | 0x7f1673 | 2 |
| 117 | 0x7f1674 | 0x7f17bf | 83 |
| 118 | 0x7f17c0 | 0x7f184f | 36 |
| 119 | 0x7f1850 | 0x7f18fb | 43 |
| 120 | 0x7f18fc | 0x7f18ff | 1 |
| 121 | 0x7f1900 | 0x7f190f | 4 |
| 122 | 0x7f1910 | 0x7f191b | 3 |
| 123 | 0x7f191c | 0x7f1923 | 2 |
| 124 | 0x7f1924 | 0x7f193f | 7 |
| 125 | 0x7f1940 | 0x7f198f | 20 |
| 126 | 0x7f1990 | 0x7f19bb | 11 |
| 127 | 0x7f19bc | 0x7f19bf | 1 |
| 128 | 0x7f19c0 | 0x7f19cb | 3 |
| 129 | 0x7f19cc | 0x7f19e3 | 6 |
| 130 | 0x7f19e4 | 0x7f19f3 | 4 |
| 131 | 0x7f19f4 | 0x7f1a03 | 4 |
| 132 | 0x7f1a04 | 0x7f1a13 | 4 |
| 133 | 0x7f1a14 | 0x7f1a27 | 5 |
| 134 | 0x7f1a28 | 0x7f1a2f | 2 |
| 135 | 0x7f1a30 | 0x7f1a67 | 14 |
| 136 | 0x7f1a68 | 0x7f1a77 | 4 |
| 137 | 0x7f1a78 | 0x7f1a7b | 1 |
| 138 | 0x7f1a7c | 0x7f1a87 | 3 |
| 139 | 0x7f1a88 | 0x7f1ac7 | 16 |
| 140 | 0x7f1ac8 | 0x7f1aeb | 9 |
| 141 | 0x7f1aec | 0x7f1b0b | 8 |
| 142 | 0x7f1b0c | 0x7f1b17 | 3 |
| 143 | 0x7f1b18 | 0x7f1b27 | 4 |
| 144 | 0x7f1b28 | 0x7f1b2f | 2 |
| 145 | 0x7f1b30 | 0x7f1b3f | 4 |
| 146 | 0x7f1b40 | 0x7f1b47 | 2 |
| 147 | 0x7f1b48 | 0x7f1b87 | 16 |
| 148 | 0x7f1b88 | 0x7f1b97 | 4 |
| 149 | 0x7f1b98 | 0x7f1b9f | 2 |
| 150 | 0x7f1ba0 | 0x7f1bdb | 15 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 10 | 12 |
| 7 | 13 |
| 4 | 14 |
| 15 | 16 |
| 15 | 17 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 22 | 23 |
| 21 | 24 |
| 24 | 25 |
| 25 | 26 |
| 24 | 27 |
| 26 | 28 |
| 23 | 29 |
| 20 | 30 |
| 19 | 31 |
| 31 | 32 |
| 32 | 33 |
| 31 | 36 |
| 37 | 38 |
| 37 | 39 |
| 39 | 40 |
| 39 | 41 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 37 | 45 |
| 44 | 46 |
| 46 | 47 |
| 47 | 48 |
| 47 | 49 |
| 46 | 50 |
| 50 | 51 |
| 51 | 52 |
| 52 | 53 |
| 50 | 54 |
| 57 | 58 |
| 58 | 59 |
| 57 | 60 |
| 60 | 61 |
| 60 | 62 |
| 62 | 63 |
| 62 | 64 |
| 64 | 65 |
| 64 | 66 |
| 64 | 67 |
| 67 | 68 |
| 68 | 69 |
| 68 | 70 |
| 67 | 71 |
| 71 | 72 |
| 71 | 73 |
| 73 | 74 |
| 73 | 75 |
| 75 | 76 |
| 76 | 77 |
| 76 | 78 |
| 75 | 79 |
| 79 | 80 |
| 80 | 81 |
| 79 | 82 |
| 82 | 83 |
| 82 | 84 |
| 83 | 85 |
| 82 | 86 |
| 82 | 87 |
| 82 | 88 |
| 88 | 89 |
| 88 | 90 |
| 88 | 91 |
| 91 | 92 |
| 91 | 93 |
| 93 | 94 |
| 93 | 95 |
| 95 | 96 |
| 96 | 97 |
| 95 | 98 |
| 98 | 99 |
| 99 | 100 |
| 98 | 101 |
| 101 | 102 |
| 102 | 103 |
| 103 | 104 |
| 104 | 105 |
| 105 | 106 |
| 106 | 107 |
| 101 | 108 |
| 108 | 109 |
| 109 | 110 |
| 108 | 111 |
| 111 | 112 |
| 112 | 113 |
| 111 | 114 |
| 114 | 115 |
| 115 | 116 |
| 115 | 117 |
| 117 | 118 |
| 114 | 119 |
| 119 | 120 |
| 120 | 121 |
| 119 | 122 |
| 122 | 123 |
| 123 | 124 |
| 122 | 125 |
| 125 | 126 |
| 126 | 127 |
| 127 | 128 |
| 128 | 129 |
| 129 | 130 |
| 130 | 131 |
| 131 | 132 |
| 131 | 133 |
| 133 | 134 |
| 130 | 135 |
| 126 | 136 |
| 136 | 137 |
| 136 | 138 |
| 138 | 139 |
| 126 | 140 |
| 125 | 141 |
| 141 | 142 |
| 141 | 143 |
| 141 | 144 |
| 144 | 145 |
| 145 | 146 |
| 143 | 147 |
| 141 | 148 |
| 148 | 149 |
| 148 | 150 |
| 150 | 151 |
| 141 | 152 |
| 152 | 153 |
| 152 | 154 |
| 154 | 155 |
| 154 | 156 |
| 156 | 157 |
| 157 | 158 |
| 158 | 159 |
| 159 | 160 |
| 157 | 161 |
| 156 | 162 |
| 162 | 163 |
| 166 | 167 |
| 166 | 168 |
| 168 | 169 |
| 168 | 170 |
| 168 | 171 |
| 171 | 172 |
| 172 | 173 |
| 172 | 174 |
| 174 | 175 |
| 175 | 176 |
| 176 | 177 |
| 171 | 178 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x32d800, 8) |
| call_arg | callee: (ram, 0x31dce0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x320040, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x31e6b0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32d800, 8) |
| call_arg | callee: (ram, 0x31dce0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x7f1d1c, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31ac20, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31ac20, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    None_callee[""]
    Update -->|"call"| None_callee
    None_callee[""]
    Update -->|"call"| None_callee
    CamNoRain_callee["CamNoRain"]
    Update -->|"call"| CamNoRain_callee
    PlayerNoRain_callee["PlayerNoRain"]
    Update -->|"call"| PlayerNoRain_callee
    rand_callee["rand"]
    Update -->|"call"| rand_callee
    AddAudioEvent_callee["AddAudioEvent"]
    Update -->|"call"| AddAudioEvent_callee
    GetPad_callee["GetPad"]
    Update -->|"call"| GetPad_callee
    StartShake_callee["StartShake"]
    Update -->|"call"| StartShake_callee
    None_callee[""]
    Update -->|"call"| None_callee
    None_callee[""]
    Update -->|"call"| None_callee
    rand_callee["rand"]
    Update -->|"call"| rand_callee
    FindPlayerPed_callee["FindPlayerPed"]
    Update -->|"call"| FindPlayerPed_callee
    CamNoRain_callee["CamNoRain"]
    Update -->|"call"| CamNoRain_callee
    PlayerNoRain_callee["PlayerNoRain"]
    Update -->|"call"| PlayerNoRain_callee
    None_callee[""]
    Update -->|"call"| None_callee
    None_callee[""]
    Update -->|"call"| None_callee
    cosf_callee["cosf"]
    Update -->|"call"| cosf_callee
    cosf_callee["cosf"]
    Update -->|"call"| cosf_callee
    None_callee[""]
    Update -->|"call"| None_callee
    None_callee[""]
    Update -->|"call"| None_callee
    None_callee[""]
    Update -->|"call"| None_callee
    None_callee[""]
    Update -->|"call"| None_callee
    None_callee[""]
    Update -->|"call"| None_callee
    AddRain_callee["AddRain"]
    Update -->|"call"| AddRain_callee
    FindPlayerPed_callee["FindPlayerPed"]
    Update -->|"call"| FindPlayerPed_callee
    GetSimplestActiveTask_callee["GetSimplestActiveTask"]
    Update -->|"call"| GetSimplestActiveTask_callee
    FindPlayerPed_callee["FindPlayerPed"]
    Update -->|"call"| FindPlayerPed_callee
    GetSimplestActiveTask_callee["GetSimplestActiveTask"]
    Update -->|"call"| GetSimplestActiveTask_callee
    None_callee[""]
    Update --->|"indirect"| None_callee
    FindPlayerPed_callee["FindPlayerPed"]
    Update -->|"call"| FindPlayerPed_callee
    UpdateInTunnelness_callee["UpdateInTunnelness"]
    Update -->|"call"| UpdateInTunnelness_callee
    Service_callee["Service"]
    Update -->|"call"| Service_callee
    rand_callee["rand"]
    Update -->|"call"| rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CWeather` | `0x324780` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7f0d40` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7f0d44` | No | No |  |
| `CamNoRain` | `CCullZones` | `0x32d800` | `0x7f0f30` | No | Yes | CamNoRain |
| `PlayerNoRain` | `CCullZones` | `0x31dce0` | `0x7f0f38` | No | Yes | PlayerNoRain |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7f0f70` | No | Yes | rand |
| `AddAudioEvent` | `CAEWeatherAudioEntity` | `0x320040` | `0x7f1034` | No | Yes | AddAudioEvent |
| `GetPad` | `CPad` | `0x32fa20` | `0x7f103c` | No | Yes | GetPad |
| `StartShake` | `CPad` | `0x31e6b0` | `0x7f1064` | No | Yes | StartShake |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7f13e8` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7f13f8` | No | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7f1408` | No | Yes | rand |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x7f1518` | No | Yes | FindPlayerPed |
| `CamNoRain` | `CCullZones` | `0x32d800` | `0x7f152c` | No | Yes | CamNoRain |
| `PlayerNoRain` | `CCullZones` | `0x31dce0` | `0x7f153c` | No | Yes | PlayerNoRain |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7f16d0` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7f16ec` | No | No |  |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x7f1708` | No | Yes | cosf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x7f1870` | No | Yes | cosf |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7f18cc` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7f18d0` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7f1904` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7f1930` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7f1958` | No | No |  |
| `AddRain` | `CWeather` | `0x7f1d1c` | `0x7f1974` | No | No |  |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x7f197c` | No | Yes | FindPlayerPed |
| `GetSimplestActiveTask` | `CTaskManager` | `0x31ac20` | `0x7f1988` | No | Yes | GetSimplestActiveTask |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x7f1994` | No | Yes | FindPlayerPed |
| `GetSimplestActiveTask` | `CTaskManager` | `0x31ac20` | `0x7f19a0` | No | Yes | GetSimplestActiveTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7f19ac` | Yes | No |  |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x7f1a2c` | No | Yes | FindPlayerPed |
| `UpdateInTunnelness` | `CWeather` | `0x7f2308` | `0x7f1a30` | No | No |  |
| `Service` | `CAEWeatherAudioEntity` | `0x31e0c0` | `0x7f1a64` | No | Yes | Service |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7f1af8` | No | Yes | rand |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943470` | — | — | DATA | No | Yes |
| `0x32478c` | CWeather::Update | CWeather | COMPUTED_CALL | Yes | Yes |
| `0x886fb8` | — | — | INDIRECTION | No | Yes |
| `0x90d568` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff60` | — | CWeather::Update | CWeather | WRITE | Yes | Yes |

## Class Context: `CWeather`

```mermaid
classDiagram
    class CWeather {
        undefined ?
        ForecastWeather()
        ForceWeather()
        Update()
        SetWeatherToAppropriateTypeNow()
        ForceWeatherNow()
    }
    note "No inheritance relations found"
```

