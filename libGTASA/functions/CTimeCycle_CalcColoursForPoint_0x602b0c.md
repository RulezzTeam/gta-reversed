_Part 1 of 3_ | [Next part](CTimeCycle_CalcColoursForPoint_0x602b0c_2.md)

---

# Function: `CalcColoursForPoint`

> **Qualified Name:** `CTimeCycle::CalcColoursForPoint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x602b0c` |
| **Signature** | `void CalcColoursForPoint(CVector Coors, CColourSet * pResult)` |
| **Return Type** | `void` |
| **Namespace** | `CTimeCycle` |
| **Class** | `CTimeCycle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1235 |
| **Body Range** | `0x602b0c` .. `0x603e57` |

## Function Metadata

**Comment:**

TimeCycle.cpp:696
DWARF DIE: aa6bbe
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x602b0c
 * Qualified namespace: CTimeCycle
 * Class / struct (namespace): CTimeCycle
 * Signature: void CalcColoursForPoint(CVector Coors, CColourSet * pResult)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindTimeCycleBox @ 0x603e58 | CTimeCycle
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: CColourSet @ 0x601e6c | CColourSet
 * CALLEE: Interpolate @ 0x6023e8 | CColourSet
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: ? @ (const, 0xc8, 4) | (global)
 * CALLEE: CalcPedShadowValues @ 0x3207d0 | CShadows
 * CALLEE: IsVisionFXActive @ 0x3260e0 | CPostEffects
 * CALLEE: PlayerNoRain @ 0x31dce0 | CCullZones
 * CALLEE: CamNoRain @ 0x32d800 | CCullZones
 * TYPE: float | float
 * TYPE: /DWARF/TimeCycle.h/CColourSet
pack()
Structure CColourSet {
   0   float   4   m_fAmbientRed   ""
   | /DWARF/TimeCycle.h/CColourSet
pack()
Structure CColourSet {
   0   float   4   m_fAmbientRed   ""
   4   float   4   m_fAmbientGreen   ""
   8   float   4   m_fAmbientBlue   ""
   12   float   4   m_fAmbientRed_Obj   ""
   16   float   4   m_fAmbientGreen_Obj   ""
   20   float   4   m_fAmbientBlue_Obj   ""
   24   float   4   m_fAmbientRed_BeforeBrightness   ""
   28   float   4   m_fAmbientGreen_BeforeBrightness   ""
   32   float   4   m_fAmbientBlue_BeforeBrightness   ""
   36   uint16   2   m_nSkyTopRed   ""
   38   uint16   2   m_nSkyTopGreen   ""
   40   uint16   2   m_nSkyTopBlue   ""
   42   uint16   2   m_nSkyBottomRed   ""
   44   uint16   2   m_nSkyBottomGreen   ""
   46   uint16   2   m_nSkyBottomBlue   ""
   48   uint16   2   m_nSunCoreRed   ""
   50   uint16   2   m_nSunCoreGreen   ""
   52   uint16   2   m_nSunCoreBlue   ""
   54   uint16   2   m_nSunCoronaRed   ""
   56   uint16   2   m_nSunCoronaGreen   ""
   58   uint16   2   m_nSunCoronaBlue   ""
   60   float   4   m_fSunSize   ""
   64   float   4   m_fSpriteSize   ""
   68   float   4   m_fSpriteBrightness   ""
   72   Int16   2   m_nShadowStrength   ""
   74   Int16   2   m_nLightShadowStrength   ""
   76   Int16   2   m_nPoleShadowStrength   ""
   80   float   4   m_fFarClip   ""
   84   float   4   m_fFogStart   ""
   88   float   4   m_fLightsOnGroundBrightness   ""
   92   uint16   2   m_nLowCloudsRed   ""
   94   uint16   2   m_nLowCloudsGreen   ""
   96   uint16   2   m_nLowCloudsBlue   ""
   98   uint16   2   m_nFluffyCloudsBottomRed   ""
   100   uint16   2   m_nFluffyCloudsBottomGreen   ""
   102   uint16   2   m_nFluffyCloudsBottomBlue   ""
   104   float   4   m_fWaterRed   ""
   108   float   4   m_fWaterGreen   ""
   112   float   4   m_fWaterBlue   ""
   116   float   4   m_fWaterAlpha   ""
   120   float   4   m_fPostFx1Red   ""
   124   float   4   m_fPostFx1Green   ""
   128   float   4   m_fPostFx1Blue   ""
   132   float   4   m_fPostFx1Alpha   ""
   136   float   4   m_fPostFx2Red   ""
   140   float   4   m_fPostFx2Green   ""
   144   float   4   m_fPostFx2Blue   ""
   148   float   4   m_fPostFx2Alpha   ""
   152   float   4   m_fCloudAlpha   ""
   156   int32   4   m_nHighLightMinIntensity   ""
   160   uint16   2   m_nWaterFogAlpha   ""
   164   float   4   m_fDirectionalLightMultiplier   ""
   168   float   4   m_fLODMultiplier   ""
   172   RQVector   16   m_vRedGrade   ""
   188   RQVector   16   m_vGreenGrade   ""
   204   RQVector   16   m_vBlueGrade   ""
}
Length: 220 Alignment: 4
 * TYPE: undefined2 | undefined2
 * TYPE: undefined1 | undefined1
 * TYPE: CTimeCycleBox * | CTimeCycleBox
 * TYPE: bool | bool
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: int | int
 * TYPE: RQVector * | RQVector
 * TYPE: CColourSet * | CColourSet
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: uint | uint
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: uint8 * | uint8
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TimeCycle.cpp:696
   DWARF DIE: aa6bbe
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTimeCycle::CalcColoursForPoint(CVector Coors,CColourSet *pResult)

{
  int Time;
  RQVector *pRVar1;
  CSimpleTransform *pCVar2;
  int iVar3;
  CTimeCycleBox *pCVar4;
  bool bVar5;
  Int32 IVar6;
  float *in_x6;
  uint uVar7;
  long lVar8;
  ulong uVar9;
  uint uVar10;
  long lVar11;
  long lVar12;
  uint uVar13;
  uint uVar14;
  uint8 *puVar15;
  int iVar16;
  float fVar17;
  float fVar18;
  undefined1[16] auVar19 [16];
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined1 uVar25;
  undefined1 uVar26;
  undefined2 uVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  CColourSet CStack_8b0;
  CColourSet CStack_7d0;
  CColourSet CStack_6f0;
  CColourSet CStack_610;
  CColourSet CStack_530;
  CColourSet CStack_450;
  CColourSet CStack_370;
  CColourSet CStack_290;
  CColourSet CStack_1b0;
  CTimeCycleBox *local_d0;
  CTimeCycleBox *local_c8;
  CTimeCycleBox *local_c0;
  CTimeCycleBox *local_b8;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  
                    /* Unresolved local var: Int32 TUNNEL_EXTRA_COLOUR@[???]
                       Unresolved local var: float[2] BoxStrengthFarClip@[DW_OP_fbreg: -160]
                       Unresolved local var: CTimeCycleBox *[2] currentTCBFarClip@[DW_OP_fbreg:
                       -192]
                       Unresolved local var: float BoxStrengthLOD@[???]
                       Unresolved local var: CTimeCycleBox * currentTCBLOD@[???]
                       Unresolved local var: float BoxStrength@[???]
                       Unresolved local var: CTimeCycleBox * currentTCB@[???]
                       Unresolved local var: float TimeFloat@[???]
                       Unresolved local var: int32 nSample1@[???]
                       Unresolved local var: float WInt2@[???]
                       Unresolved local var: int32 nSample2@[???]
                       Unresolved local var: float TimeInt2@[???]
                       Unresolved local var: int32 extraSample@[???]
                       Unresolved local var: float TimeInt@[???]
                       Unresolved local var: float WInt@[???]
                       Unresolved local var: CColourSet OldWeatherOldTime@[???]
                       Unresolved local var: CColourSet OldWeatherNewTime@[???]
                       Unresolved local var: CColourSet NewWeatherOldTime@[???]
                       Unresolved local var: CColourSet NewWeatherNewTime@[???]
                       Unresolved local var: float SmogReduction@[???]
                       Unresolved local var: CColourSet OldWeather@[???]
                       Unresolved local var: CColourSet NewWeather@[???]
                       Unresolved local var: float SkyLightsMult@[???]
                       Unresolved local var: float inv255@[???]
                       Unresolved local var: float CamZ@[???]
                       Unresolved local var: float AmbientMult@[???]
                       Unresolved local var: int brightnessSetting@[???]
                       Unresolved local var: float DistToMap@[???]
                       Unresolved local var: int16 extraWeather@[???]
                       Unresolved local var: uint8 bhg@[???] */
  fVar24 = Coors.super_RwV3d.y;
  fVar21 = Coors.super_RwV3d.x;
  FindTimeCycleBox(Coors,&local_c0,&local_a8,true,false,(CTimeCycleBox *)0x0);
  FindTimeCycleBox(Coors,&local_d0,&local_b0,false,true,(CTimeCycleBox *)0x0);
  if (local_d0 == (CTimeCycleBox *)0x0) {
    local_c8 = (CTimeCycleBox *)0x0;
  }
  else {
    FindTimeCycleBox(Coors,&local_c8,&local_ac,false,true,local_d0);
    fVar23 = local_b0;
    pCVar4 = local_d0;
    if ((local_c8 != (CTimeCycleBox *)0x0) &&
       ((local_d0->m_bBox).m_vecMax.super_RwV3d.x - (local_d0->m_bBox).m_vecMin.super_RwV3d.x <
        (local_c8->m_bBox).m_vecMax.super_RwV3d.x - (local_c8->m_bBox).m_vecMin.super_RwV3d.x)) {
                    /* Begin: lexical_block_0
                       Unresolved local var: float Temp@[???]
                       Unresolved local var: CTimeCycleBox * pTemp@[???] */
      local_d0 = local_c8;
      local_c8 = pCVar4;
      local_b0 = local_ac;
      local_ac = fVar23;
    }
  }
  pCVar4 = local_c8;
  FindTimeCycleBox(Coors,&local_b8,&local_a4,false,false,(CTimeCycleBox *)0x0);
  fVar23 = CWeather::InterpolationValue;
                    /* Begin: inline uint8 GetGameClockHours(void) */
                    /* Begin: inline uint8 GetGameClockMinutes(void) */
                    /* Begin: inline uint8 GetGameClockSeconds(void) */
  fVar17 = (float)NEON_ucvtf((uint)(byte)CClock::ms_nGameClockSeconds);
  fVar20 = (float)NEON_ucvtf((uint)CClock::ms_nGameClockHours);
  fVar22 = (float)NEON_ucvtf((uint)CClock::ms_nGameClockMinutes);
                    /* Begin: inline float Min(float v1, float v2) */
  puVar15 = "";
  lVar11 = -0x100000000;
  fVar17 = (float)NEON_fminnm(fVar22 / 60.0 + fVar20 + fVar17 / 3600.0,0x41bffdf4);
  Time = -1;
  do {
    iVar16 = Time;
    puVar15 = puVar15 + 1;
    lVar11 = lVar11 + 0x100000000;
    Time = iVar16 + 1;
  } while ((float)*puVar15 <= fVar17);
  uVar7 = iVar16 + 9;
  if (-1 < iVar16 + 2) {
    uVar7 = iVar16 + 2;
  }
  iVar3 = (uint)*puVar15 - (uint)""[lVar11 >> 0x20];
  iVar16 = (iVar16 + 2) - (uVar7 & 0xfffffff8);
  fVar17 = (fVar17 - (float)""[lVar11 >> 0x20]) / (float)iVar3;
  if (local_b8 == (CTimeCycleBox *)0x0) {
    lVar8 = 0;
  }
  else {
    lVar8 = 0x15;
    if (7 < local_b8->m_index) {
      lVar8 = 0x16;
    }
    iVar3 = local_b8->m_index % 8;
  }
  fVar20 = 1.0 - fVar17;
                    /* Begin: inline void CColourSet(CColourSet * this)
                       Begin: inline void RQVector(RQVector * this) */
  fVar22 = 1.0 - CWeather::InterpolationValue;
  CStack_1b0.m_vRedGrade.field_0._8_8_ = 0x3f80000000000000;
  CStack_1b0.m_vRedGrade.field_0._0_8_ = 0;
  CStack_1b0.m_vGreenGrade.field_0._8_8_ = 0x3f80000000000000;
  CStack_1b0.m_vGreenGrade.field_0._0_8_ = 0;
  CStack_1b0.m_vBlueGrade.field_0._8_8_ = 0x3f80000000000000;
  CStack_1b0.m_vBlueGrade.field_0._0_8_ = 0;
                    /* Begin: inline void CColourSet(CColourSet * this) */
  CStack_290.m_vRedGrade.field_0._8_8_ = 0x3f80000000000000;
  CStack_290.m_vRedGrade.field_0._0_8_ = 0;
                    /* Begin: inline void RQVector(RQVector * this) */
  CStack_290.m_vGreenGrade.field_0._8_8_ = 0x3f80000000000000;
  CStack_290.m_vGreenGrade.field_0._0_8_ = 0;
  CStack_290.m_vBlueGrade.field_0._8_8_ = 0x3f80000000000000;
  CStack_290.m_vBlueGrade.field_0._0_8_ = 0;
  CColourSet::CColourSet(&CStack_370,Time,(int)CWeather::OldWeatherType);
  CColourSet::CColourSet(&CStack_450,iVar16,(int)CWeather::OldWeatherType);
  CColourSet::CColourSet(&CStack_530,Time,(int)CWeather::NewWeatherType);
  CColourSet::CColourSet(&CStack_610,iVar16,(int)CWeather::NewWeatherType);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar2 = &TheCamera.super_CPlaceable.m_transform;
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
  fVar18 = ((pCVar2->m_translate).super_RwV3d.z + -20.0) / 200.0;
  if (fVar18 <= 0.0) {
    fVar18 = 0.0;
  }
  fVar18 = (float)NEON_fminnm(fVar18,0x3f800000);
  if (0.0 < fVar18) {
                    /* Begin: lexical_block_10
                       Unresolved local var: float SmogReduction2@[???] */
    fVar31 = 1.0 - fVar18;
    if (CWeather::OldWeatherType == 3) {
                    /* Begin: lexical_block_10_1
                       Unresolved local var: CColourSet Temp3@[???]
                       Unresolved local var: CColourSet Temp4@[???] */
      CColourSet::CColourSet(&CStack_6f0,Time,1);
      CColourSet::Interpolate(&CStack_370,&CStack_370,&CStack_6f0,fVar31,fVar18,false);
      IVar6 = 1;
LAB_00602e98:
      CColourSet::CColourSet(&CStack_7d0,iVar16,IVar6);
      CColourSet::Interpolate(&CStack_450,&CStack_450,&CStack_7d0,fVar31,fVar18,false);
    }
    else if (CWeather::OldWeatherType == 2) {
                    /* Begin: lexical_block_10_0
                       Unresolved local var: CColourSet Temp1@[???]
                       Unresolved local var: CColourSet Temp2@[???] */
      CColourSet::CColourSet(&CStack_6f0,Time,0);
      CColourSet::Interpolate(&CStack_370,&CStack_370,&CStack_6f0,fVar31,fVar18,false);
      IVar6 = 0;
      goto LAB_00602e98;
    }
    if (CWeather::NewWeatherType == 3) {
                    /* Begin: lexical_block_10_3
                       Unresolved local var: CColourSet Temp7@[???]
                       Unresolved local var: CColourSet Temp8@[???] */
      CColourSet::CColourSet(&CStack_6f0,Time,1);
      CColourSet::Interpolate(&CStack_530,&CStack_530,&CStack_6f0,fVar31,fVar18,false);
      IVar6 = 1;
    }
    else {
      if (CWeather::NewWeatherType != 2) goto LAB_00602f60;
                    /* Begin: lexical_block_10_2
                       Unresolved local var: CColourSet Temp5@[???]
                       Unresolved local var: CColourSet Temp6@[???] */
      CColourSet::CColourSet(&CStack_6f0,Time,0);
      CColourSet::Interpolate(&CStack_530,&CStack_530,&CStack_6f0,fVar31,fVar18,false);
      IVar6 = 0;
    }
    CColourSet::CColourSet(&CStack_7d0,iVar16,IVar6);
    CColourSet::Interpolate(&CStack_610,&CStack_610,&CStack_7d0,fVar31,fVar18,false);
  }
LAB_00602f60:
  CColourSet::Interpolate(&CStack_1b0,&CStack_370,&CStack_450,fVar20,fVar17,false);
  CColourSet::Interpolate(&CStack_290,&CStack_530,&CStack_610,fVar20,fVar17,false);
  CColourSet::Interpolate(pResult,&CStack_1b0,&CStack_290,fVar22,fVar23,false);
  fVar22 = (1.0 / CCoronas::LightsMult + 3.0) * 0.25;
  fVar23 = (float)NEON_ucvtf((uint)pResult->m_nSkyTopRed);
  fVar18 = (float)NEON_ucvtf((uint)pResult->m_nSkyTopGreen);
  fVar31 = (float)NEON_ucvtf((uint)pResult->m_nSkyTopBlue);
  uVar7 = (uint)(fVar22 * fVar23);
  fVar28 = (float)NEON_ucvtf((uint)pResult->m_nSkyBottomRed);
  uVar10 = (uint)(fVar22 * fVar18);
  fVar23 = (float)NEON_ucvtf((uint)pResult->m_nSkyBottomGreen);
  uVar13 = (uint)(fVar22 * fVar31);
  if (0xfe < uVar7) {
    uVar7 = 0xff;
  }
  fVar18 = (float)NEON_ucvtf((uint)pResult->m_nSkyBottomBlue);
  uVar14 = (uint)(fVar22 * fVar28);
  pResult->m_nSkyTopRed = (uint16)uVar7;
  if (0xfe < uVar10) {
    uVar10 = 0xff;
  }
  uVar7 = (uint)(fVar22 * fVar23);
  pResult->m_nSkyTopGreen = (uint16)uVar10;
  if (0xfe < uVar13) {
    uVar13 = 0xff;
  }
  uVar10 = (uint)(fVar22 * fVar18);
  pResult->m_nSkyTopBlue = (uint16)uVar13;
  if (0xfe < uVar14) {
    uVar14 = 0xff;
  }
  pResult->m_nSkyBottomRed = (uint16)uVar14;
  if (0xfe < uVar7) {
    uVar7 = 0xff;
  }
  pResult->m_nSkyBottomGreen = (uint16)uVar7;
  if (0xfe < uVar10) {
    uVar10 = 0xff;
  }
  pResult->m_nSkyBottomBlue = (uint16)uVar10;
  if (m_FogReduction != 0) {
    pResult->m_fFarClip = pResult->m_fFarClip;
  }
                    /* Begin: lexical_block_12 - Disjoint
                       Unresolved local var: float Angle@[???]
                       Begin: inline float GetMinutesSinceMidnight(void) */
  fVar23 = (float)NEON_ucvtf((uint)CClock::ms_nGameClockSeconds);
  uVar7 = m_CurrentStoredValue + 1 & 0xf;
  fVar22 = (fVar23 / 60.0 +
           (float)((uint)CClock::ms_nGameClockMinutes + (uint)CClock::ms_nGameClockHours * 0x3c)) *
           0.004363323;
  m_CurrentStoredValue = uVar7;
                    /* Begin: inline float Sin(float f) */
  fVar23 = sinf(fVar22);
                    /* Begin: inline float Cos(float f) */
  fVar22 = cosf(fVar22);
  m_VectorToSun[uVar7].super_RwV3d.x = fVar23 + 0.7;
  m_VectorToSun[uVar7].super_RwV3d.y = -0.7;
  m_VectorToSun[uVar7].super_RwV3d.z = 0.2 - fVar22;
  CVector::Normalise(m_VectorToSun + uVar7);
  if ((local_b8 != (CTimeCycleBox *)0x0) && (-1 < local_b8->m_index)) {
                    /* Begin: lexical_block_13
                       Unresolved local var: float Inter@[???]
                       Unresolved local var: float InterOld@[???] */
    local_a4 = local_b8->m_percentage * local_a4;
    fVar23 = 1.0 - local_a4;
    if (m_nSkyTopRed[iVar3][lVar8] != 0xff) {
                    /* Begin: inline int32 InterpColorInt(int32 val1, float mult1, int32 val2, float
                       mult2)
                       Unresolved local var: float color@[???] */
      fVar22 = (float)NEON_ucvtf((uint)pResult->m_nSkyTopRed);
      pResult->m_nSkyTopRed =
           (uint16)(int)(fVar23 * fVar22 + (float)m_nSkyTopRed[iVar3][lVar8] * local_a4);
                    /* Begin: inline int32 InterpColorInt(int32 val1, float mult1, int32 val2, float
                       mult2)
                       Unresolved local var: float color@[???] */
      fVar18 = (float)NEON_ucvtf((uint)pResult->m_nSkyTopGreen);
      fVar22 = (float)NEON_ucvtf((uint)m_nSkyTopGreen[iVar3][lVar8]);
      pResult->m_nSkyTopGreen = (uint16)(int)(local_a4 * fVar22 + fVar18 * fVar23);
                    /* Begin: inline int32 InterpColorInt(int32 val1, float mult1, int32 val2, float
                       mult2)
                       Unresolved local var: float color@[???] */
      fVar22 = (float)NEON_ucvtf((uint)m_nSkyTopBlue[iVar3][lVar8]);
      fVar18 = (float)NEON_ucvtf((uint)pResult->m_nSkyTopBlue);
      pResult->m_nSkyTopBlue = (uint16)(int)(local_a4 * fVar22 + fVar18 * fVar23);
    }
    if (m_nSkyBottomRed[iVar3][lVar8] != 0xff) {
                    /* Begin: inline int32 InterpColorInt(int32 val1, float mult1, int32 val2, float
                       mult2)
                       Unresolved local var: float color@[???] */
      fVar22 = (float)NEON_ucvtf((uint)pResult->m_nSkyBottomRed);
      pResult->m_nSkyBottomRed =
           (uint16)(int)(fVar23 * fVar22 + (float)m_nSkyBottomRed[iVar3][lVar8] * local_a4);
                    /* Begin: inline int32 InterpColorInt(int32 val1, float mult1, int32 val2, float
                       mult2)
                       Unresolved local var: float color@[???] */
      fVar18 = (float)NEON_ucvtf((uint)pResult->m_nSkyBottomGreen);
      fVar22 = (float)NEON_ucvtf((uint)m_nSkyBottomGreen[iVar3][lVar8]);
      pResult->m_nSkyBottomGreen = (uint16)(int)(local_a4 * fVar22 + fVar18 * fVar23);
                    /* Begin: inline int32 InterpColorInt(int32 val1, float mult1, int32 val2, float
                       mult2)
                       Unresolved local var: float color@[???] */
      fVar22 = (float)NEON_ucvtf((uint)m_nSkyBottomBlue[iVar3][lVar8]);
      fVar18 = (float)NEON_ucvtf((uint)pResult->m_nSkyBottomBlue);
      pResult->m_nSkyBottomBlue = (uint16)(int)(local_a4 * fVar22 + fVar18 * fVar23);
    }
    if (m_fWaterRed[iVar3][lVar8] != 0xff) {
                    /* Begin: inline float InterpColorFloat(float val1, float mult1, float val2,
                       float mult2)
                       Unresolved local var: float color@[???] */
      pResult->m_fWaterRed =
           fVar23 * pResult->m_fWaterRed + (float)m_fWaterRed[iVar3][lVar8] * local_a4;
      fVar22 = (float)NEON_ucvtf((uint)m_fWaterGreen[iVar3][lVar8]);
                    /* Begin: inline float InterpColorFloat(float val1, float mult1, float val2,
                       float mult2)
                       Unresolved local var: float color@[???] */
      pResult->m_fWaterGreen = local_a4 * fVar22 + pResult->m_fWaterGreen * fVar23;
      fVar22 = (float)NEON_ucvtf((uint)m_fWaterBlue[iVar3][lVar8]);
                    /* Begin: inline float InterpColorFloat(float val1, float mult1, float val2,
                       float mult2)
                       Unresolved local var: float color@[???] */
      pResult->m_fWaterBlue = local_a4 * fVar22 + pResult->m_fWaterBlue * fVar23;
      fVar22 = (float)NEON_ucvtf((uint)m_fWaterAlpha[iVar3][lVar8]);
                    /* Begin: inline float InterpColorFloat(float val1, float mult1, float val2,
                       float mult2)
                       Unresolved local var: float color@[???] */
      pResult->m_fWaterAlpha = local_a4 * fVar22 + pResult->m_fWaterAlpha * fVar23;
    }
    if (m_nAmbientRed[iVar3][lVar8] != 0xff) {
                    /* Begin: inline float InterpColorFloat(float val1, float mult1, float val2,
                       float mult2)
                       Unresolved local var: float color@[???]
                       Begin: inline float MultNorm(float a, float b) */
      pResult->m_fAmbientRed =
           fVar23 * pResult->m_fAmbientRed + (float)m_nAmbientRed[iVar3][lVar8] * local_a4;
      fVar22 = (float)NEON_ucvtf((uint)m_nAmbientGreen[iVar3][lVar8]);
                    /* Begin: inline float InterpColorFloat(float val1, float mult1, float val2,
                       float mult2)
                       Unresolved local var: float color@[???] */
      pResult->m_fAmbientGreen = local_a4 * fVar22 + pResult->m_fAmbientGreen * fVar23;
      fVar22 = (float)NEON_ucvtf((uint)m_nAmbientBlue[iVar3][lVar8]);
                    /* Begin: inline float InterpColorFloat(float val1, float mult1, float val2,
                       float mult2)
                       Unresolved local var: float color@[???] */
      pResult->m_fAmbientBlue = local_a4 * fVar22 + pResult->m_fAmbientBlue * fVar23;
    }
    if (m_nAmbientRed_Obj[iVar3][lVar8] != 0xff) {
                    /* Begin: inline float InterpColorFloat(float val1, float mult1, float val2,
                       float mult2)
                       Unresolved local var: float color@[???]
                       Begin: inline float MultNorm(float a, float b) */
      pResult->m_fAmbientRed_Obj =
           fVar23 * pResult->m_fAmbientRed_Obj + (float)m_nAmbientRed_Obj[iVar3][lVar8] * local_a4;
      fVar22 = (float)NEON_ucvtf((uint)m_nAmbientGreen_Obj[iVar3][lVar8]);
                    /* Begin: inline float InterpColorFloat(float val1, float mult1, float val2,
                       float mult2)
                       Unresolved local var: float color@[???] */
      pResult->m_fAmbientGreen_Obj = local_a4 * fVar22 + pResult->m_fAmbientGreen_Obj * fVar23;
      fVar22 = (float)NEON_ucvtf((uint)m_nAmbientBlue_Obj[iVar3][lVar8]);
                    /* Begin: inline float InterpColorFloat(float val1, float mult1, float val2,
                       float mult2)
                       Unresolved local var: float color@[???] */
      pResult->m_fAmbientBlue_Obj = local_a4 * fVar22 + pResult->m_fAmbientBlue_Obj * fVar23;
    }
    if (m_fFarClip[iVar3][lVar8] != -1) {
      fVar22 = (float)NEON_fminnm(pResult->m_fFarClip,(float)(int)m_fFarClip[iVar3][lVar8]);
                    /* Begin: inline float InterpValFloat(float val1, float mult1, float val2, float
                       mult2)
                       Unresolved local var: float f@[???] */
      pResult->m_fFarClip = local_a4 * fVar22 + pResult->m_fFarClip * fVar23;
    }
    if (m_fFogStart[iVar3][lVar8] != -1) {
                    /* Begin: inline float InterpValFloat(float val1, float mult1, float val2, float
                       mult2)
                       Unresolved local var: float f@[???] */
      pResult->m_fFogStart =
           fVar23 * pResult->m_fFogStart + (float)(int)m_fFogStart[iVar3][lVar8] * local_a4;
    }
    if (m_fPostFx1Red[iVar3][lVar8] != 0xff) {
                    /* Begin: inline float InterpColorFloat(float val1, float mult1, float val2,
                       float mult2)
                       Unresolved local var: float color@[???] */
      pResult->m_fPostFx1Red =
           fVar23 * pResult->m_fPostFx1Red + (float)m_fPostFx1Red[iVar3][lVar8] * local_a4;
      fVar22 = (float)NEON_ucvtf((uint)m_fPostFx1Green[iVar3][lVar8]);
                    /* Begin: inline float InterpColorFloat(float val1, float mult1, float val2,
                       float mult2)
                       Unresolved local var: float color@[???] */
      pResult->m_fPostFx1Green = local_a4 * fVar22 + pResult->m_fPostFx1Green * fVar23;
      fVar22 = (float)NEON_ucvtf((uint)m_fPostFx1Blue[iVar3][lVar8]);
                    /* Begin: inline float InterpColorFloat(float val1, float mult1, float val2,
                       float mult2)
                       Unresolved local var: float color@[???] */
      pResult->m_fPostFx1Blue = local_a4 * fVar22 + pResult->m_fPostFx1Blue * fVar23;
      fVar22 = (float)NEON_ucvtf((uint)m_fPostFx1Alpha[iVar3][lVar8]);
                    /* Begin: inline float InterpColorFloat(float val1, float mult1, float val2,
                       float mult2)
                       Unresolved local var: float color@[???] */
      pResult->m_fPostFx1Alpha = local_a4 * fVar22 + pResult->m_fPostFx1Alpha * fVar23;
    }
    if (m_fPostFx2Red[iVar3][lVar8] != 0xff) {
                    /* Begin: inline float InterpColorFloat(float val1, float mult1, float val2,
                       float mult2)
                       Unresolved local var: float color@[???] */
      pResult->m_fPostFx2Red =
           fVar23 * pResult->m_fPostFx2Red + (float)m_fPostFx2Red[iVar3][lVar8] * local_a4;
      fVar22 = (float)NEON_ucvtf((uint)m_fPostFx2Green[iVar3][lVar8]);
                    /* Begin: inline float InterpColorFloat(float val1, float mult1, float val2,
                       float mult2)
                       Unresolved local var: float color@[???] */
      pResult->m_fPostFx2Green = local_a4 * fVar22 + pResult->m_fPostFx2Green * fVar23;
      fVar22 = (float)NEON_ucvtf((uint)m_fPostFx2Blue[iVar3][lVar8]);
                    /* Begin: inline float InterpColorFloat(float val1, float mult1, float val2,
                       float mult2)
                       Unresolved local var: float color@[???] */
      pResult->m_fPostFx2Blue = local_a4 * fVar22 + pResult->m_fPostFx2Blue * fVar23;
      fVar22 = (float)NEON_ucvtf((uint)m_fPostFx2Alpha[iVar3][lVar8]);
                    /* Begin: inline float InterpColorFloat(float val1, float mult1, float val2,
                       float mult2)
                       Unresolved local var: float color@[???] */
      pResult->m_fPostFx2Alpha = local_a4 * fVar22 + pResult->m_fPostFx2Alpha * fVar23;
    }
                    /* Begin: inline RQVector operator*(RQVector * this, float value) */
                    /* Begin: inline RQVector operator*(RQVector * this, float value) */
    fVar22 = (pResult->m_vRedGrade).field_0.arr[1];
    fVar18 = (pResult->m_vRedGrade).field_0.arr[2];
    fVar31 = (pResult->m_vRedGrade).field_0.arr[3];
    pRVar1 = m_vRedGrade[iVar3] + lVar8;
    fVar29 = (pRVar1->field_0).arr[1];
    fVar32 = (pRVar1->field_0).arr[2];
    fVar34 = (pRVar1->field_0).arr[3];
                    /* Begin: inline RQVector operator*(RQVector * this, float value) */
                    /* Begin: inline RQVector operator+(RQVector * a, RQVector * b) */
                    /* Begin: inline RQVector operator*(RQVector * this, float value) */
    fVar28 = (pResult->m_vGreenGrade).field_0.arr[0];
    fVar30 = (pResult->m_vGreenGrade).field_0.arr[1];
    fVar33 = (pResult->m_vGreenGrade).field_0.arr[2];
    fVar35 = (pResult->m_vGreenGrade).field_0.arr[3];
    (pResult->m_vRedGrade).field_0.arr[0] =
         local_a4 * (pRVar1->field_0).arr[0] + (pResult->m_vRedGrade).field_0.arr[0] * fVar23;
    (pResult->m_vRedGrade).field_0.arr[1] = local_a4 * fVar29 + fVar22 * fVar23;
    (pResult->m_vRedGrade).field_0.arr[2] = local_a4 * fVar32 + fVar18 * fVar23;
    (pResult->m_vRedGrade).field_0.arr[3] = local_a4 * fVar34 + fVar31 * fVar23;
    pRVar1 = m_vGreenGrade[iVar3] + lVar8;
    fVar22 = (pRVar1->field_0).arr[1];
    fVar18 = (pRVar1->field_0).arr[2];
    fVar31 = (pRVar1->field_0).arr[3];
                    /* Begin: inline RQVector operator*(RQVector * this, float value) */
                    /* Begin: inline RQVector operator+(RQVector * a, RQVector * b) */
                    /* Begin: inline RQVector operator*(RQVector * this, float value) */
    fVar29 = (pResult->m_vBlueGrade).field_0.arr[0];
    fVar32 = (pResult->m_vBlueGrade).field_0.arr[1];
    fVar34 = (pResult->m_vBlueGrade).field_0.arr[2];
    fVar36 = (pResult->m_vBlueGrade).field_0.arr[3];
    (pResult->m_vGreenGrade).field_0.arr[0] = local_a4 * (pRVar1->field_0).arr[0] + fVar28 * fVar23;
    (pResult->m_vGreenGrade).field_0.arr[1] = local_a4 * fVar22 + fVar30 * fVar23;
    (pResult->m_vGreenGrade).field_0.arr[2] = local_a4 * fVar18 + fVar33 * fVar23;
    (pResult->m_vGreenGrade).field_0.arr[3] = local_a4 * fVar31 + fVar35 * fVar23;
    pRVar1 = m_vBlueGrade[iVar3] + lVar8;
    fVar22 = (pRVar1->field_0).arr[1];
    fVar18 = (pRVar1->field_0).arr[2];
    fVar31 = (pRVar1->field_0).arr[3];
                    /* Begin: inline RQVector operator+(RQVector * a, RQVector * b) */
    (pResult->m_vBlueGrade).field_0.arr[0] = local_a4 * (pRVar1->field_0).arr[0] + fVar29 * fVar23;
    (pResult->m_vBlueGrade).field_0.arr[1] = local_a4 * fVar22 + fVar32 * fVar23;
    (pResult->m_vBlueGrade).field_0.arr[2] = local_a4 * fVar18 + fVar34 * fVar23;
    (pResult->m_vBlueGrade).field_0.arr[3] = local_a4 * fVar31 + fVar36 * fVar23;
  }
  if (local_c0 != (CTimeCycleBox *)0x0) {
    fVar23 = (float)NEON_ucvtf((uint)local_c0->m_lodMult);
                    /* Begin: inline float InterpValFloat(float val1, float mult1, float val2, float
                       mult2)
                       Unresolved local var: float f@[???] */
    pResult->m_fLODMultiplier =
         local_a8 * fVar23 * 0.03125 + (1.0 - local_a8) * pResult->m_fLODMultiplier;
  }
                    /* Begin: lexical_block_15
                       Unresolved local var: Int32 Box@[???] */
  if (local_d0 != (CTimeCycleBox *)0x0) {
    fVar23 = (float)NEON_fminnm(pResult->m_fFarClip,(float)(int)local_d0->m_farClip);
                    /* Begin: inline float InterpValFloat(float val1, float mult1, float val2, float
                       mult2)
                       Unresolved local var: float f@[???]
                       Begin: inline float MultNorm(float a, float b) */
    pResult->m_fFarClip = local_b0 * fVar23 + (1.0 - local_b0) * pResult->m_fFarClip;
  }
  if (pCVar4 != (CTimeCycleBox *)0x0) {
    fVar23 = (float)NEON_fminnm(pResult->m_fFarClip,(float)(int)pCVar4->m_farClip);
    pResult->m_fFarClip = local_ac * fVar23 + (1.0 - local_ac) * pResult->m_fFarClip;
  }
                    /* Begin: inline float GetTimeStep(void) */
  if (m_bExtraColourOn == 0) {
    m_ExtraColourInter = m_ExtraColourInter - CTimer::ms_fTimeStep / 120.0;
    if (0.0 <= m_ExtraColourInter) goto LAB_006037c0;
    m_ExtraColourInter = 0.0;
  }
  else {
    m_ExtraColourInter = m_ExtraColourInter + CTimer::ms_fTimeStep / 120.0;
    if (m_ExtraColourInter <= 1.0) {
LAB_006037c0:
      if (m_ExtraColourInter <= 0.0) goto LAB_00603854;
    }
    else {
      m_ExtraColourInter = 1.0;
    }
                    /* Begin: lexical_block_17 - Disjoint
                       Unresolved local var: float Inter@[???]
                       Unresolved local var: CColourSet Temp@[???] */
    fVar23 = 1.0 - m_ExtraColourInter;
    CColourSet::CColourSet(&CStack_6f0,m_ExtraColour,m_ExtraColourWeatherType);
    lVar12 = (long)m_ExtraColour;
    lVar8 = (long)m_ExtraColourWeatherType;
    if ((m_nSkyTopRed[lVar12][lVar8] == '\0') && (m_nSkyTopGreen[lVar12][lVar8] == '\0')) {
      bVar5 = m_nSkyTopBlue[lVar12][lVar8] != '\0';
    }
    else {
      bVar5 = true;
    }
    CColourSet::Interpolate(pResult,pResult,&CStack_6f0,fVar23,m_ExtraColourInter,(bool)(bVar5 ^ 1))
    ;
  }
LAB_00603854:
  if (0.0 < CWeather::UnderWaterness) {
                    /* Begin: lexical_block_18 - Disjoint
                       Unresolved local var: CColourSet UnderWater1@[???]
                       Unresolved local var: CColourSet UnderWater2@[???]
                       Unresolved local var: CColourSet UnderWater@[???]
                       Unresolved local var: float DarknessMult@[???] */
    CColourSet::CColourSet(&CStack_6f0,Time,0x14);
    CColourSet::CColourSet(&CStack_7d0,iVar16,0x14);
                    /* Begin: inline void CColourSet(CColourSet * this)
                       Begin: inline void RQVector(RQVector * this) */
    CStack_8b0.m_vRedGrade.field_0._8_8_ = 0x3f80000000000000;
    CStack_8b0.m_vRedGrade.field_0._0_8_ = 0;
    CStack_8b0.m_vGreenGrade.field_0._8_8_ = 0x3f80000000000000;
    CStack_8b0.m_vGreenGrade.field_0._0_8_ = 0;
    CStack_8b0.m_vBlueGrade.field_0._8_8_ = 0x3f80000000000000;
    CStack_8b0.m_vBlueGrade.field_0._0_8_ = 0;
    CColourSet::Interpolate(&CStack_8b0,&CStack_6f0,&CStack_7d0,fVar20,fVar17,false);
    CColourSet::Interpolate
              (pResult,pResult,&CStack_8b0,1.0 - CWeather::UnderWaterness,CWeather::UnderWaterness,
               false);
  }
  if (0.0 < CWeather::InTunnelness) {
                    /* Begin: lexical_block_19
                       Unresolved local var: Int32 ExtraColourWeather@[???]
                       Unresolved local var: Int32 ExtraColour@[???]
                       Unresolved local var: float Inter@[???]
                       Unresolved local var: CColourSet Temp@[???] */
    fVar23 = 1.0 - CWeather::InTunnelness;
    CColourSet::CColourSet(&CStack_6f0,1,0x16);
    CColourSet::Interpolate
              (pResult,pResult,&CStack_6f0,fVar23,CWeather::InTunnelness,
               m_nSkyTopBlue[1][0x16] == '\0' &&
               (m_nSkyTopGreen[1][0x16] == '\0' && m_nSkyTopRed[1][0x16] == '\0'));
  }
  auVar19._0_4_ = (int)pResult->m_fAmbientRed;
  auVar19._4_4_ = (int)pResult->m_fAmbientGreen;
  auVar19._8_4_ = (int)pResult->m_fAmbientBlue;
  auVar19._12_4_ = (int)pResult->m_fAmbientRed_Obj;
  auVar19 = NEON_scvtf(auVar19,4);
  pResult->m_fAmbientBlue = auVar19._8_4_ * 0.003921569;
  pResult->m_fAmbientRed_Obj = auVar19._12_4_ * 0.003921569;
  pResult->m_fAmbientRed = auVar19._0_4_ * 0.003921569;
  pResult->m_fAmbientGreen = auVar19._4_4_ * 0.003921569;
  pResult->m_fAmbientGreen_Obj = (float)(int)pResult->m_fAmbientGreen_Obj * 0.003921569;
  pResult->m_fAmbientBlue_Obj = (float)(int)pResult->m_fAmbientBlue_Obj * 0.003921569;
  uVar9 = (ulong)m_CurrentStoredValue;
  CShadows::CalcPedShadowValues
            ((CShadows *)(m_fShadowFrontX + uVar9),(CVector)m_VectorToSun[uVar9].super_RwV3d,
             m_fShadowFrontY + uVar9,m_fShadowSideX + uVar9,m_fShadowSideY + uVar9,
             m_fShadowDisplacementX + uVar9,m_fShadowDisplacementY + uVar9,in_x6);
                    /* Begin: inline bool IsCutsceneRunning(void) */
  if ((TheCamera.m_cameraMatrix.zy < -0.9) ||
     ((CWeather::bScriptsForceRain == false &&
      (((bVar5 = CCullZones::PlayerNoRain(), bVar5 || (bVar5 = CCullZones::CamNoRain(), bVar5)) ||
       (CCutsceneMgr::ms_running != false)))))) {
    uVar7 = 0x40;
    if (m_FogReduction + 1 < 0x40) {
      uVar7 = m_FogReduction + 1;
    }
  }
  else {
    uVar7 = m_FogReduction - 1U & ((int)(m_FogReduction - 1U) >> 0x1f ^ 0xffffffffU);
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar2 = &TheCamera.super_CPlaceable.m_transform;
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
  fVar23 = (pCVar2->m_translate).super_RwV3d.z;
  m_FogReduction = uVar7;
  if (200.0 <= fVar23) {
    fVar22 = pResult->m_fFarClip;
    if (fVar23 <= 500.0) {
      if (fVar22 <= 1000.0) goto LAB_00603acc;
                    /* Begin: lexical_block_23
                       Unresolved local var: float Interp@[???] */
      fVar23 = (fVar23 + -200.0) / 300.0;
      fVar23 = (fVar22 - fVar22 * fVar23) + fVar23 * 1000.0;
    }
    else {
                    /* Begin: inline float Min(float v1, float v2) */
      fVar23 = (float)NEON_fminnm(fVar22,0x447a0000);
    }
    pResult->m_fFarClip = fVar23;
  }
LAB_00603acc:
                    /* Begin: inline int32 InterpValInt(int32 val1, float mult1, int32 val2, float
                       mult2)
                       Unresolved local var: float f@[???] */
                    /* Begin: inline uint16 GetFogRed(void) */
  fVar22 = (float)NEON_ucvtf((uint)"\x1e\x1e\x1e2<<2#"[iVar16]);
                    /* Begin: inline int32 InterpValInt(int32 val1, float mult1, int32 val2, float
                       mult2)
                       Unresolved local var: float f@[???] */
  fVar23 = (float)NEON_ucvtf((uint)"\x1e\x1e\x1e2<<2#"[lVar11 >> 0x20]);
  fVar18 = (float)NEON_ucvtf((uint)m_CurrentColours.m_nSkyBottomRed);
  uVar7 = (int)(fVar17 * fVar22 + fVar23 * fVar20) & 0xff;
                    /* Begin: inline int32 InterpValInt(int32 val1, float mult1, int32 val2, float
                       mult2)
                       Unresolved local var: float f@[???] */
  fVar20 = (1.0 - CWeather::UnderWaterness) * (float)uVar7;
                    /* Begin: inline int32 InterpValInt(int32 val1, float mult1, int32 val2, float
                       mult2)
                       Unresolved local var: float f@[???] */
  fVar17 = (float)NEON_ucvtf(m_CurrentColours._44_4_ & 0xffff);
  fVar23 = (float)NEON_ucvtf((uint)m_CurrentColours._44_4_ >> 0x10);
  m_BelowHorizonGrey.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red =
       (RwUInt8)(int)(CWeather::UnderWaterness * fVar18 +
                     (float)uVar7 * (1.0 - CWeather::UnderWaterness));
  m_BelowHorizonGrey.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green =
       (RwUInt8)(int)(fVar20 + fVar17 * CWeather::UnderWaterness);
  m_BelowHorizonGrey.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue =
       (RwUInt8)(int)(fVar20 + fVar23 * CWeather::UnderWaterness);
  fVar23 = pResult->m_fAmbientRed;
  fVar17 = pResult->m_fAmbientGreen;
  fVar20 = pResult->m_fAmbientBlue;
                    /* Begin: inline int32 Get(MobileSetting setting) */
  pResult->m_fAmbientRed_BeforeBrightness = fVar23;
  pResult->m_fAmbientGreen_BeforeBrightness = fVar17;
  pResult->m_fAmbientBlue_BeforeBrightness = fVar20;
  if (MobileSettings::settings[0x10].value < 0x3c) {
    fVar18 = ((float)MobileSettings::settings[0x10].value / 60.0) * 0.8 + 0.2;
    fVar23 = fVar18 * fVar23;
    fVar17 = fVar18 * fVar17;
    pResult->m_fAmbientRed = fVar23;
    pResult->m_fAmbientGreen = fVar17;
    fVar20 = fVar18 * fVar20;
    uVar25 = SUB41(fVar20,0);
    uVar26 = (undefined1)((uint)fVar20 >> 8);
    uVar27 = (undefined2)((uint)fVar20 >> 0x10);
  }
  else {
                    /* Begin: lexical_block_30
                       Unresolved local var: float HighestColour@[???]
                       Unresolved local var: float ToAdd@[???] */
    fVar18 = (float)MobileSettings::settings[0x10].value + -60.0;
    fVar22 = fVar23;
    if (fVar23 <= fVar17) {
      fVar22 = fVar17;
    }
    if (fVar22 <= fVar20) {
      fVar22 = fVar20;
    }
    fVar18 = (fVar18 + fVar18) / 40.0 + 1.0;
    fVar22 = fVar18 * fVar22 - fVar22;
    fVar23 = fVar22 + fVar23;
    fVar17 = fVar22 + fVar17;
    fVar22 = fVar22 + fVar20;
    uVar25 = SUB41(fVar22,0);
    uVar26 = (undefined1)((uint)fVar22 >> 8);
    uVar27 = (undefined2)((uint)fVar22 >> 0x10);
    pResult->m_fAmbientRed = fVar23;
    pResult->m_fAmbientGreen = fVar17;
  }
  pResult->m_fAmbientBlue = (float)CONCAT22(uVar27,CONCAT11(uVar26,uVar25));
  if (1.0 < fVar18) {
                    /* Begin: lexical_block_31
                       Unresolved local var: float MaxColour@[???]
                       Unresolved local var: float MinAmbientVal@[???]
                       Unresolved local var: float OldAmbientRed@[???]
                       Unresolved local var: float OldAmbientGreen@[???]
                       Unresolved local var: float OldAmbientBlue@[???] */
    fVar20 = fVar23;
    if (fVar23 <= fVar17) {
      fVar20 = fVar17;
    }
    if (fVar20 <= (float)CONCAT22(uVar27,CONCAT11(uVar26,uVar25))) {
      fVar20 = (float)CONCAT22(uVar27,CONCAT11(uVar26,uVar25));
    }
    fVar28 = (fVar18 * 0.12 + -0.12) * 0.5;
    fVar22 = fVar23;
    fVar18 = (float)CONCAT22(uVar27,CONCAT11(uVar26,uVar25));
    fVar31 = fVar17;
    if (fVar20 == 0.0) {
      fVar22 = 0.001;
      pResult->m_fAmbientBlue = 0.001;
      pResult->m_fAmbientRed = 0.001;
      pResult->m_fAmbientGreen = 0.001;
      fVar18 = fVar22;
      fVar20 = fVar22;
      fVar31 = fVar22;
    }
    if (fVar20 < fVar28) {
                    /* Begin: lexical_block_31_2
                       Unresolved local var: float Mult@[???] */
      fVar28 = fVar28 / fVar20;
      fVar22 = fVar28 * fVar22;
      fVar31 = fVar28 * fVar31;
      fVar18 = fVar28 * fVar18;
      pResult->m_fAmbientRed = fVar22;
      pResult->m_fAmbientGreen = fVar31;
      pResult->m_fAmbientBlue = fVar18;
    }
    m_BrightnessAddedToAmbientRed = fVar22 - fVar23;
    m_BrightnessAddedToAmbientGreen = fVar31 - fVar17;
    m_BrightnessAddedToAmbientBlue = fVar18 - (float)CONCAT22(uVar27,CONCAT11(uVar26,uVar25));
  }
  if (-3000.0 <= fVar21) {
    fVar23 = 0.0;
    if (3000.0 < fVar21) {
      fVar21 = fVar21 + -3000.0;
      goto LAB_00603cf0;
    }
  }
  else {
    fVar21 = -3000.0 - fVar21;
LAB_00603cf0:
    fVar23 = fVar21 + 0.0;
  }
  if (-3000.0 <= fVar24) {
    if (3000.0 < fVar24) {
      fVar24 = fVar24 + -3000.0;
      goto LAB_00603d1c;
    }
  }
  else {
    fVar24 = -3000.0 - fVar24;
LAB_00603d1c:
    fVar23 = fVar24 + fVar23;
  }
  if (1000.0 <= fVar23) {
    fVar21 = 2.0;
  }
  else {
    if (fVar23 < 0.0) goto LAB_00603d54;
    fVar21 = fVar23 / 1000.0 + 1.0;
  }
  pResult->m_fLODMultiplier = fVar21 * pResult->m_fLODMultiplier;
LAB_00603d54:
                    /* Begin: inline void SetConstantParametersForPostFX(void) */
  bVar5 = CPostEffects::IsVisionFXActive();
  if (bVar5) {
    if (CPostEffects::m_bNightVision != false) {
      m_CurrentColours.m_nShadowStrength = 0;
      m_CurrentColours.m_nLightShadowStrength = 0;
      m_CurrentColours.m_nPoleShadowStrength = 0;
      m_CurrentColours.m_fAmbientGreen_Obj = 0.4;
      m_CurrentColours.m_fAmbientBlue_Obj = 0.0;
      m_CurrentColours.m_nSkyTopRed = 0;
      m_CurrentColours.m_nSkyTopGreen = 0x80;
      m_CurrentColours.m_nSkyTopBlue = 0;
      m_CurrentColours.m_nSkyBottomRed = 0;
      m_CurrentColours.m_fAmbientBlue = 0.0;
      m_CurrentColours.m_fAmbientRed_Obj = 0.0;
      m_CurrentColours.m_fAmbientRed = 0.0;
      m_CurrentColours.m_fAmbientGreen = 0.4;
      m_CurrentColours.m_nSkyBottomGreen = 0x80;
      m_CurrentColours.m_nSkyBottomBlue = 0;
    }
    if (CPostEffects::m_bInfraredVision != false) {
      m_CurrentColours.m_nShadowStrength = 0;
      m_CurrentColours.m_nLightShadowStrength = 0;
      m_CurrentColours.m_nPoleShadowStrength = 0;
      m_CurrentColours.m_fLightsOnGroundBrightness = 0.0;
      m_CurrentColours.m_nHighLightMinIntensity = 0;
      m_CurrentColours.m_nWaterFogAlpha = 0;
      m_CurrentColours.m_fAmbientGreen_Obj = 0.0;
      m_CurrentColours.m_fAmbientBlue_Obj = 1.0;
      m_CurrentColours.m_nSkyTopRed = 0;
      m_CurrentColours.m_nSkyTopGreen = 0;
      m_CurrentColours.m_nSkyTopBlue = 0x80;
      m_CurrentColours.m_nSkyBottomRed = 0;
      m_CurrentColours.m_fAmbientBlue = 1.0;
      m_CurrentColours.m_fAmbientRed_Obj = 0.0;
      m_CurrentColours.m_fAmbientRed = 0.0;
      m_CurrentColours.m_fAmbientGreen = 0.0;
      m_CurrentColours.m_nSkyBottomGreen = 0;
      m_CurrentColours.m_nSkyBottomBlue = 0x80;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x602b0c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x602b0c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x602b40` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x602b44` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x602b60` | **CALL** | `` | `(ram, 0x603e58, 8), (VARIABLE, 0x0, 12), (register, 0x4000, 8), (regi...` | Direct function call |
| 5 | `0x602b60` | **INDIRECT** | `(register, 0x4030, 8)` | `(register, 0x4030, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x602b60` | **INDIRECT** | `(stack, 0xfffffffffffff7fc, 8)` | `(stack, 0xfffffffffffff7fc, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x602b60` | **INDIRECT** | `(stack, 0xfffffffffffff804, 8)` | `(stack, 0xfffffffffffff804, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x602b60` | **INDIRECT** | `(stack, 0xfffffffffffff80c, 8)` | `(stack, 0xfffffffffffff80c, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x602b60` | **INDIRECT** | `(stack, 0xfffffffffffff814, 8)` | `(stack, 0xfffffffffffff814, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x602b60` | **INDIRECT** | `(stack, 0xfffffffffffff81c, 8)` | `(stack, 0xfffffffffffff81c, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x602b60` | **INDIRECT** | `(stack, 0xfffffffffffff824, 8)` | `(stack, 0xfffffffffffff824, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x602b60` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x602b60` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x602b60` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x602b60` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x602b60` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x602b60` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x602b60` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x602b60` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x602b60` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x602b60` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x602b60` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x602b60` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x602b60` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x602b60` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x602b60` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x602b60` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x602b60` | **INDIRECT** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x602b60` | **INDIRECT** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x602b60` | **INDIRECT** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x602b60` | **INDIRECT** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x602b60` | **INDIRECT** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x602b60` | **INDIRECT** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x602b60` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x602b60` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x602b60` | **INDIRECT** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x602b60` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x602b60` | **INDIRECT** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x602b60` | **INDIRECT** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x602b60` | **INDIRECT** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x602b60` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x602b60` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x602b60` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x602b60` | **INDIRECT** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x602b60` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x602b60` | **INDIRECT** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x602b60` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x602b60` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x602b60` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x602b60` | **INDIRECT** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x602b60` | **INDIRECT** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x602b60` | **INDIRECT** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x602b60` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x602b60` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x602b60` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x602b60` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x602b60` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x602b60` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x602b60` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x602b60` | **INDIRECT** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x602b60` | **INDIRECT** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x602b64` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x602b68` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x602b8c` | **CALL** | `` | `(ram, 0x603e58, 8), (VARIABLE, 0x0, 12), (register, 0x4000, 8), (regi...` | Direct function call |
| 65 | `0x602b8c` | **INDIRECT** | `(register, 0x4030, 8)` | `(register, 0x4030, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x602b8c` | **INDIRECT** | `(stack, 0xfffffffffffff7fc, 8)` | `(stack, 0xfffffffffffff7fc, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x602b8c` | **INDIRECT** | `(stack, 0xfffffffffffff804, 8)` | `(stack, 0xfffffffffffff804, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x602b8c` | **INDIRECT** | `(stack, 0xfffffffffffff80c, 8)` | `(stack, 0xfffffffffffff80c, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x602b8c` | **INDIRECT** | `(stack, 0xfffffffffffff814, 8)` | `(stack, 0xfffffffffffff814, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x602b8c` | **INDIRECT** | `(stack, 0xfffffffffffff81c, 8)` | `(stack, 0xfffffffffffff81c, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x602b8c` | **INDIRECT** | `(stack, 0xfffffffffffff824, 8)` | `(stack, 0xfffffffffffff824, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x602b8c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x602b8c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x602b8c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x602b8c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x602b8c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x602b8c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x602b8c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x602b8c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x602b8c` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x602b8c` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x602b8c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x602b8c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x602b8c` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x602b8c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x602b8c` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x602b8c` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x602b8c` | **INDIRECT** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x602b8c` | **INDIRECT** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x602b8c` | **INDIRECT** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x602b8c` | **INDIRECT** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x602b8c` | **INDIRECT** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x602b8c` | **INDIRECT** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x602b8c` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x602b8c` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x602b8c` | **INDIRECT** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x602b8c` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x602b8c` | **INDIRECT** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x602b8c` | **INDIRECT** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x602b8c` | **INDIRECT** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x602b8c` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x602b8c` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x602b8c` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x602b8c` | **INDIRECT** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x602b8c` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x602b8c` | **INDIRECT** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x602b8c` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x602b8c` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x602b8c` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x602b8c` | **INDIRECT** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x602b8c` | **INDIRECT** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x602b8c` | **INDIRECT** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x602b8c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x602b8c` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x602b8c` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x602b8c` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x602b8c` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x602b8c` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x602b8c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x602b8c` | **INDIRECT** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x602b8c` | **INDIRECT** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x602b94` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff30, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 123 | `0x602b94` | **CBRANCH** | `` | `(ram, 0x602bf8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 124 | `0x602b98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x602b9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff54, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x602bb4` | **CALL** | `` | `(ram, 0x603e58, 8), (VARIABLE, 0x0, 12), (unique, 0x23700, 8), (uniqu...` | Direct function call |
| 127 | `0x602bb4` | **INDIRECT** | `(register, 0x4030, 8)` | `(register, 0x4030, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x602bb4` | **INDIRECT** | `(stack, 0xfffffffffffff7fc, 8)` | `(stack, 0xfffffffffffff7fc, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x602bb4` | **INDIRECT** | `(stack, 0xfffffffffffff804, 8)` | `(stack, 0xfffffffffffff804, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x602bb4` | **INDIRECT** | `(stack, 0xfffffffffffff80c, 8)` | `(stack, 0xfffffffffffff80c, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x602bb4` | **INDIRECT** | `(stack, 0xfffffffffffff814, 8)` | `(stack, 0xfffffffffffff814, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x602bb4` | **INDIRECT** | `(stack, 0xfffffffffffff81c, 8)` | `(stack, 0xfffffffffffff81c, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x602bb4` | **INDIRECT** | `(stack, 0xfffffffffffff824, 8)` | `(stack, 0xfffffffffffff824, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x602bb4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x602bb4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x602bb4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x602bb4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x602bb4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x602bb4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x602bb4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x602bb4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x602bb4` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x602bb4` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x602bb4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x602bb4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x602bb4` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x602bb4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x602bb4` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x602bb4` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x602bb4` | **INDIRECT** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x602bb4` | **INDIRECT** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x602bb4` | **INDIRECT** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x602bb4` | **INDIRECT** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x602bb4` | **INDIRECT** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x602bb4` | **INDIRECT** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x602bb4` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x602bb4` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x602bb4` | **INDIRECT** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x602bb4` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x602bb4` | **INDIRECT** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x602bb4` | **INDIRECT** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x602bb4` | **INDIRECT** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x602bb4` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x602bb4` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x602bb4` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x602bb4` | **INDIRECT** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x602bb4` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x602bb4` | **INDIRECT** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x602bb4` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x602bb4` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x602bb4` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x602bb4` | **INDIRECT** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x602bb4` | **INDIRECT** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x602bb4` | **INDIRECT** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x602bb4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x602bb4` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x602bb4` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x602bb4` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x602bb4` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x602bb4` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x602bb4` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x602bb4` | **INDIRECT** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x602bb4` | **INDIRECT** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x602bb4` | **COPY** | `(unique, 0x10001a8b, 8)` | `(stack, 0xffffffffffffff30, 8)` | Direct copy/assignment of a value |
| 185 | `0x602bb4` | **COPY** | `(unique, 0x10001a9b, 4)` | `(stack, 0xffffffffffffff50, 4)` | Direct copy/assignment of a value |
| 186 | `0x602bbc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff38, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 187 | `0x602bbc` | **CBRANCH** | `` | `(ram, 0x602c00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 188 | `0x602bc4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100016bf, 8)` | Load value from memory address |
| 189 | `0x602bc4` | **PTRSUB** | `(unique, 0x10000b03, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x602bc4` | **PTRSUB** | `(unique, 0x10000b13, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x602bc4` | **PTRSUB** | `(unique, 0x100016bf, 8)` | `(unique, 0x10000b13, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x602bc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b03, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x602bc8` | **LOAD** | `(unique, 0x100003f4, 4)` | `(const, 0x1b1, 4), (unique, 0x10001a2f, 8)` | Load value from memory address |
| 194 | `0x602bc8` | **PTRSUB** | `(unique, 0x10000b1b, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x602bc8` | **PTRSUB** | `(unique, 0x100016cf, 8)` | `(unique, 0x10000b1b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x602bc8` | **PTRSUB** | `(unique, 0x10001927, 8)` | `(unique, 0x100016cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x602bc8` | **PTRSUB** | `(unique, 0x10001a2f, 8)` | `(unique, 0x10001927, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x602bcc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100016d7, 8)` | Load value from memory address |
| 199 | `0x602bcc` | **PTRSUB** | `(unique, 0x10000b23, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x602bcc` | **PTRSUB** | `(unique, 0x10000b33, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x602bcc` | **PTRSUB** | `(unique, 0x100016d7, 8)` | `(unique, 0x10000b33, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x602bcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b23, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x602bd0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001a37, 8)` | Load value from memory address |
| 204 | `0x602bd0` | **PTRSUB** | `(unique, 0x10000b3b, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x602bd0` | **PTRSUB** | `(unique, 0x100016e7, 8)` | `(unique, 0x10000b3b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x602bd0` | **PTRSUB** | `(unique, 0x1000192f, 8)` | `(unique, 0x100016e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x602bd0` | **PTRSUB** | `(unique, 0x10001a37, 8)` | `(unique, 0x1000192f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x602bd4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x100003f4, 4)` | Floating-point subtraction |
| 209 | `0x602bd8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 210 | `0x602bdc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 211 | `0x602be0` | **CBRANCH** | `` | `(ram, 0x602c00, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 212 | `0x602be8` | **COPY** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff38, 8)` | Direct copy/assignment of a value |
| 213 | `0x602be8` | **COPY** | `(stack, 0xffffffffffffff38, 8)` | `(unique, 0x10001a8b, 8)` | Direct copy/assignment of a value |
| 214 | `0x602bf0` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff54, 4)` | Direct copy/assignment of a value |
| 215 | `0x602bf0` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10001a9b, 4)` | Direct copy/assignment of a value |
| 216 | `0x602bf4` | **BRANCH** | `` | `(ram, 0x602c00, 1)` | Unconditional jump to target address |
| 217 | `0x602bfc` | **COPY** | `(stack, 0xffffffffffffff38, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 218 | `0x602c00` | **MULTIEQUAL** | `(register, 0x4030, 8)` | `(register, 0x4030, 8), (register, 0x4030, 8), (register, 0x4030, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x602c00` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7fc, 8)` | `(stack, 0xfffffffffffff7fc, 8), (stack, 0xfffffffffffff7fc, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x602c00` | **MULTIEQUAL** | `(stack, 0xfffffffffffff804, 8)` | `(stack, 0xfffffffffffff804, 8), (stack, 0xfffffffffffff804, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x602c00` | **MULTIEQUAL** | `(stack, 0xfffffffffffff80c, 8)` | `(stack, 0xfffffffffffff80c, 8), (stack, 0xfffffffffffff80c, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x602c00` | **MULTIEQUAL** | `(stack, 0xfffffffffffff814, 8)` | `(stack, 0xfffffffffffff814, 8), (stack, 0xfffffffffffff814, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x602c00` | **MULTIEQUAL** | `(stack, 0xfffffffffffff81c, 8)` | `(stack, 0xfffffffffffff81c, 8), (stack, 0xfffffffffffff81c, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x602c00` | **MULTIEQUAL** | `(stack, 0xfffffffffffff824, 8)` | `(stack, 0xfffffffffffff824, 8), (stack, 0xfffffffffffff824, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x602c00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x602c00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x602c00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x602c00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x602c00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x602c00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x602c00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x602c00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x602c00` | **MULTIEQUAL** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (ram, 0x98dff0, 4), (ram, 0x98dff0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x602c00` | **MULTIEQUAL** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (ram, 0x9bedc8, 4), (ram, 0x9bedc8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x602c00` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x602c00` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x602c00` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x602c00` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x602c00` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x602c00` | **MULTIEQUAL** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (ram, 0xcbbc1c, 2), (ram, 0xcbbc1c, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x602c00` | **MULTIEQUAL** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (ram, 0xcd75c8, 8), (ram, 0xcd75c8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x602c00` | **MULTIEQUAL** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (ram, 0xcd75d0, 8), (ram, 0xcd75d0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x602c00` | **MULTIEQUAL** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (ram, 0xcd75d8, 8), (ram, 0xcd75d8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x602c00` | **MULTIEQUAL** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (ram, 0xcd75ec, 8), (ram, 0xcd75ec, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x602c00` | **MULTIEQUAL** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (ram, 0xcd75f4, 4), (ram, 0xcd75f4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x602c00` | **MULTIEQUAL** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (ram, 0xcd7610, 4), (ram, 0xcd7610, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x602c00` | **MULTIEQUAL** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (ram, 0xcd7614, 2), (ram, 0xcd7614, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x602c00` | **MULTIEQUAL** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (ram, 0xcd7620, 4), (ram, 0xcd7620, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x602c00` | **MULTIEQUAL** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (ram, 0xcd7664, 4), (ram, 0xcd7664, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x602c00` | **MULTIEQUAL** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (ram, 0xcd7668, 2), (ram, 0xcd7668, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x602c00` | **MULTIEQUAL** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (ram, 0xcd7b21, 1), (ram, 0xcd7b21, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x602c00` | **MULTIEQUAL** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (ram, 0xcd7bd9, 1), (ram, 0xcd7bd9, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x602c00` | **MULTIEQUAL** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (ram, 0xcd7c91, 1), (ram, 0xcd7c91, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x602c00` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x602c00` | **MULTIEQUAL** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (ram, 0xcdc514, 4), (ram, 0xcdc514, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x602c00` | **MULTIEQUAL** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (ram, 0xcdc518, 4), (ram, 0xcdc518, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x602c00` | **MULTIEQUAL** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (ram, 0xcdc51c, 4), (ram, 0xcdc51c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x602c00` | **MULTIEQUAL** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (ram, 0xcdc520, 4), (ram, 0xcdc520, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x602c00` | **MULTIEQUAL** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (ram, 0xcdc524, 4), (ram, 0xcdc524, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x602c00` | **MULTIEQUAL** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (ram, 0xcdc528, 1), (ram, 0xcdc528, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x602c00` | **MULTIEQUAL** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (ram, 0xcdc529, 1), (ram, 0xcdc529, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x602c00` | **MULTIEQUAL** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (ram, 0xcdc52a, 1), (ram, 0xcdc52a, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x602c00` | **MULTIEQUAL** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (ram, 0xcdc538, 4), (ram, 0xcdc538, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x602c00` | **MULTIEQUAL** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (ram, 0xcdc53c, 4), (ram, 0xcdc53c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x602c00` | **MULTIEQUAL** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (ram, 0xcdc540, 4), (ram, 0xcdc540, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x602c00` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x602c00` | **MULTIEQUAL** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (ram, 0xdea6a4, 1), (ram, 0xdea6a4, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x602c00` | **MULTIEQUAL** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (ram, 0xdea6b4, 1), (ram, 0xdea6b4, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x602c00` | **MULTIEQUAL** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x602c00` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x602c00` | **MULTIEQUAL** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (ram, 0xe216fc, 4), (ram, 0xe216fc, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x602c00` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x602c00` | **MULTIEQUAL** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (ram, 0xe2171c, 4), (ram, 0xe2171c, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x602c00` | **MULTIEQUAL** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (ram, 0xe217a8, 1), (ram, 0xe217a8, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x602c00` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x602c00` | **COPY** | `(unique, 0x10001a93, 8)` | `(stack, 0xffffffffffffff38, 8)` | Direct copy/assignment of a value |
| 277 | `0x602c04` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x602c28` | **CALL** | `` | `(ram, 0x603e58, 8), (VARIABLE, 0x0, 12), (register, 0x4000, 8), (regi...` | Direct function call |
| 279 | `0x602c28` | **INDIRECT** | `(register, 0x4030, 8)` | `(register, 0x4030, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x602c28` | **INDIRECT** | `(stack, 0xfffffffffffff7fc, 8)` | `(stack, 0xfffffffffffff7fc, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x602c28` | **INDIRECT** | `(stack, 0xfffffffffffff804, 8)` | `(stack, 0xfffffffffffff804, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x602c28` | **INDIRECT** | `(stack, 0xfffffffffffff80c, 8)` | `(stack, 0xfffffffffffff80c, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x602c28` | **INDIRECT** | `(stack, 0xfffffffffffff814, 8)` | `(stack, 0xfffffffffffff814, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x602c28` | **INDIRECT** | `(stack, 0xfffffffffffff81c, 8)` | `(stack, 0xfffffffffffff81c, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x602c28` | **INDIRECT** | `(stack, 0xfffffffffffff824, 8)` | `(stack, 0xfffffffffffff824, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x602c28` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x602c28` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x602c28` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x602c28` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x602c28` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x602c28` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x602c28` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x602c28` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x602c28` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x602c28` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x602c28` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x602c28` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x602c28` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x602c28` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x602c28` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x602c28` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x602c28` | **INDIRECT** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x602c28` | **INDIRECT** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x602c28` | **INDIRECT** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x602c28` | **INDIRECT** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x602c28` | **INDIRECT** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x602c28` | **INDIRECT** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x602c28` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x602c28` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x602c28` | **INDIRECT** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x602c28` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x602c28` | **INDIRECT** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x602c28` | **INDIRECT** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x602c28` | **INDIRECT** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x602c28` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x602c28` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x602c28` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x602c28` | **INDIRECT** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x602c28` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x602c28` | **INDIRECT** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x602c28` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x602c28` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x602c28` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x602c28` | **INDIRECT** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x602c28` | **INDIRECT** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x602c28` | **INDIRECT** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x602c28` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x602c28` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x602c28` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x602c28` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x602c28` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x602c28` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x602c28` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x602c28` | **INDIRECT** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x602c28` | **INDIRECT** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x602c28` | **COPY** | `(unique, 0x10001a87, 4)` | `(ram, 0xe216fc, 4)` | Direct copy/assignment of a value |
| 337 | `0x602c50` | **SUBPIECE** | `(ram, 0xcbbc1c, 1)` | `(ram, 0xcbbc1c, 2), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 338 | `0x602c60` | **CALLOTHER** | `(unique, 0x10001b13, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 339 | `0x602c60` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(ram, 0xcbbc1c, 1)` | Zero-extend integer to a larger bit-width |
| 340 | `0x602c60` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10001b13, 4)` | Type cast without changing bit representation |
| 341 | `0x602c64` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x45610000, 4)` | Floating-point division |
| 342 | `0x602c68` | **CALLOTHER** | `(unique, 0x10001b17, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 343 | `0x602c68` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(ram, 0xcbbc1a, 1)` | Zero-extend integer to a larger bit-width |
| 344 | `0x602c68` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10001b17, 4)` | Type cast without changing bit representation |
| 345 | `0x602c6c` | **CALLOTHER** | `(unique, 0x10001b1b, 4)` | `(const, 0x10a, 4), (unique, 0x10000244, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 346 | `0x602c6c` | **INT_ZEXT** | `(unique, 0x10000244, 4)` | `(ram, 0xcbbc1b, 1)` | Zero-extend integer to a larger bit-width |
| 347 | `0x602c6c` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10001b1b, 4)` | Type cast without changing bit representation |
| 348 | `0x602c74` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x42700000, 4)` | Floating-point division |
| 349 | `0x602c78` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point addition |
| 350 | `0x602c84` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x852874, 8)` | Direct copy/assignment of a value |
| 351 | `0x602c88` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 352 | `0x602c8c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xffffffff00000000, 8)` | Direct copy/assignment of a value |
| 353 | `0x602c90` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 354 | `0x602c94` | **PTRADD** | `(register, 0x4058, 8)` | `(unique, 0x100007ee, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 355 | `0x602c98` | **CALLOTHER** | `(unique, 0x10001b1f, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x41bffdf4, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 356 | `0x602c98` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10001b1f, 4)` | Type cast without changing bit representation |
| 357 | `0x602c9c` | **COPY** | `(unique, 0x10001abf, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 358 | `0x602ca0` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 359 | `0x602ca0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x602ca0` | **MULTIEQUAL** | `(unique, 0x10001ac7, 4)` | `(unique, 0x10001abf, 4), (unique, 0x10001ac3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x602ca0` | **MULTIEQUAL** | `(unique, 0x100007ee, 8)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x602ca0` | **COPY** | `(register, 0x40a8, 4)` | `(unique, 0x10001ac7, 4)` | Direct copy/assignment of a value |
| 363 | `0x602ca4` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (const, 0x100000000, 8)` | Integer addition |
| 364 | `0x602ca8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 365 | `0x602cac` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x100008c9, 4)` | P-code operation |
| 366 | `0x602cac` | **INT_ZEXT** | `(unique, 0x100008c9, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 367 | `0x602cb0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 368 | `0x602cb4` | **CBRANCH** | `` | `(ram, 0x602ca0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 369 | `0x602cb4` | **COPY** | `(unique, 0x10001ac3, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 370 | `0x602cc0` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 371 | `0x602cc4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000095b, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 372 | `0x602cc4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 373 | `0x602cc4` | **COPY** | `(unique, 0x1000095b, 8)` | `(const, 0x852874, 8)` | Direct copy/assignment of a value |
| 374 | `0x602cc8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x2, 4)` | Integer addition |
| 375 | `0x602cd0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x9, 4)` | Integer addition |
| 376 | `0x602cd4` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x22f00, 4)` | Signed integer less-than (<) |
| 377 | `0x602ce0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 378 | `0x602ce0` | **INT_ADD** | `(unique, 0x3c500, 4)` | `(register, 0x40a8, 4), (const, 0x2, 4)` | Integer addition |
| 379 | `0x602ce0` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x22f00, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x602ce4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x100008d0, 4)` | P-code operation |
| 381 | `0x602ce4` | **INT_ZEXT** | `(unique, 0x100008d0, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 382 | `0x602ce8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4050, 4), (register, 0x4040, 4)` | Integer subtraction |
| 383 | `0x602ce8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 384 | `0x602ce8` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 385 | `0x602cec` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3c500, 4), (const, 0xfffffff8, 4)` | Bitwise AND |
| 386 | `0x602cf0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 387 | `0x602cf4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 388 | `0x602cf8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x22f00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 389 | `0x602cfc` | **FLOAT_DIV** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 390 | `0x602d08` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff48, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 391 | `0x602d08` | **CBRANCH** | `` | `(ram, 0x602d34, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 392 | `0x602d0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 393 | `0x602d0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x602d1c` | **INT_SLESS** | `(unique, 0x5400, 1)` | `(const, 0x7, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 395 | `0x602d1c` | **COPY** | `(unique, 0x34c00, 8)` | `(const, 0x15, 8)` | Direct copy/assignment of a value |
| 396 | `0x602d1c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x5400, 1)` | Conditional branch based on boolean condition |
| 397 | `0x602d1c` | **COPY** | `(unique, 0x34c00, 8)` | `(const, 0x16, 8)` | Direct copy/assignment of a value |
| 398 | `0x602d1c` | **MULTIEQUAL** | `(unique, 0x34c00, 8)` | `(unique, 0x34c00, 8), (unique, 0x34c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x602d2c` | **INT_SREM** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Signed integer remainder / modulo |
| 400 | `0x602d30` | **BRANCH** | `` | `(ram, 0x602d38, 1)` | Unconditional jump to target address |
| 401 | `0x602d34` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 402 | `0x602d38` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 403 | `0x602d38` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x34c00, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x602d38` | **MULTIEQUAL** | `(unique, 0x79a00, 4)` | `(unique, 0x79a00, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x602d54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc90, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x602d60` | **FLOAT_SUB** | `(register, 0x51a0, 4)` | `(const, 0x3f800000, 4), (ram, 0xe216fc, 4)` | Floating-point subtraction |
| 407 | `0x602d64` | **COPY** | `(stack, 0xffffffffffffff04, 8)` | `(const, 0x3f80000000000000, 8)` | Direct copy/assignment of a value |
| 408 | `0x602d64` | **COPY** | `(stack, 0xfffffffffffffefc, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 409 | `0x602d68` | **COPY** | `(stack, 0xffffffffffffff14, 8)` | `(const, 0x3f80000000000000, 8)` | Direct copy/assignment of a value |
| 410 | `0x602d68` | **COPY** | `(stack, 0xffffffffffffff0c, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 411 | `0x602d6c` | **COPY** | `(stack, 0xffffffffffffff24, 8)` | `(const, 0x3f80000000000000, 8)` | Direct copy/assignment of a value |
| 412 | `0x602d6c` | **COPY** | `(stack, 0xffffffffffffff1c, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 413 | `0x602d70` | **COPY** | `(stack, 0xfffffffffffffe24, 8)` | `(const, 0x3f80000000000000, 8)` | Direct copy/assignment of a value |
| 414 | `0x602d70` | **COPY** | `(stack, 0xfffffffffffffe1c, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 415 | `0x602d74` | **COPY** | `(stack, 0xfffffffffffffe34, 8)` | `(const, 0x3f80000000000000, 8)` | Direct copy/assignment of a value |
| 416 | `0x602d74` | **COPY** | `(stack, 0xfffffffffffffe2c, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 417 | `0x602d7c` | **COPY** | `(stack, 0xfffffffffffffe44, 8)` | `(const, 0x3f80000000000000, 8)` | Direct copy/assignment of a value |
| 418 | `0x602d7c` | **COPY** | `(stack, 0xfffffffffffffe3c, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 419 | `0x602d80` | **CALL** | `` | `(ram, 0x601e6c, 8), (unique, 0x23700, 8), (unique, 0x22f00, 4), (regi...` | Direct function call |
| 420 | `0x602d80` | **INT_SEXT** | `(register, 0x4010, 4)` | `(ram, 0xe216f0, 2)` | Sign-extend integer to a larger bit-width |
| 421 | `0x602d80` | **INDIRECT** | `(register, 0x4030, 8)` | `(register, 0x4030, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x602d80` | **INDIRECT** | `(stack, 0xfffffffffffff7fc, 8)` | `(stack, 0xfffffffffffff7fc, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x602d80` | **INDIRECT** | `(stack, 0xfffffffffffff804, 8)` | `(stack, 0xfffffffffffff804, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x602d80` | **INDIRECT** | `(stack, 0xfffffffffffff80c, 8)` | `(stack, 0xfffffffffffff80c, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x602d80` | **INDIRECT** | `(stack, 0xfffffffffffff814, 8)` | `(stack, 0xfffffffffffff814, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x602d80` | **INDIRECT** | `(stack, 0xfffffffffffff81c, 8)` | `(stack, 0xfffffffffffff81c, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x602d80` | **INDIRECT** | `(stack, 0xfffffffffffff824, 8)` | `(stack, 0xfffffffffffff824, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x602d80` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 8)` | `(stack, 0xfffffffffffffe1c, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x602d80` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 8)` | `(stack, 0xfffffffffffffe24, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x602d80` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 8)` | `(stack, 0xfffffffffffffe2c, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x602d80` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 8)` | `(stack, 0xfffffffffffffe34, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x602d80` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 8)` | `(stack, 0xfffffffffffffe3c, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x602d80` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x602d80` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 8)` | `(stack, 0xfffffffffffffefc, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x602d80` | **INDIRECT** | `(stack, 0xffffffffffffff04, 8)` | `(stack, 0xffffffffffffff04, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x602d80` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 8)` | `(stack, 0xffffffffffffff0c, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x602d80` | **INDIRECT** | `(stack, 0xffffffffffffff14, 8)` | `(stack, 0xffffffffffffff14, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x602d80` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 8)` | `(stack, 0xffffffffffffff1c, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x602d80` | **INDIRECT** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x602d80` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x602d80` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x602d80` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x602d80` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x602d80` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x602d80` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x602d80` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x602d80` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x602d80` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x602d80` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x602d80` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x602d80` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x602d80` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x602d80` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x602d80` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x602d80` | **INDIRECT** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x602d80` | **INDIRECT** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x602d80` | **INDIRECT** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x602d80` | **INDIRECT** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x602d80` | **INDIRECT** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x602d80` | **INDIRECT** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x602d80` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x602d80` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x602d80` | **INDIRECT** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x602d80` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x602d80` | **INDIRECT** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x602d80` | **INDIRECT** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x602d80` | **INDIRECT** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x602d80` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x602d80` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x602d80` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x602d80` | **INDIRECT** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x602d80` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x602d80` | **INDIRECT** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x602d80` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x602d80` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x602d80` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x602d80` | **INDIRECT** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x602d80` | **INDIRECT** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x602d80` | **INDIRECT** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x602d80` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x602d80` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x602d80` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x602d80` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x602d80` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x602d80` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x602d80` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x602d80` | **INDIRECT** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x602d80` | **INDIRECT** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x602d88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffbb0, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x602d90` | **CALL** | `` | `(ram, 0x601e6c, 8), (unique, 0x23700, 8), (unique, 0x79a00, 4), (regi...` | Direct function call |
| 491 | `0x602d90` | **INT_SEXT** | `(register, 0x4010, 4)` | `(ram, 0xe216f0, 2)` | Sign-extend integer to a larger bit-width |
| 492 | `0x602d90` | **INDIRECT** | `(register, 0x4030, 8)` | `(register, 0x4030, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x602d90` | **INDIRECT** | `(stack, 0xfffffffffffff7fc, 8)` | `(stack, 0xfffffffffffff7fc, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x602d90` | **INDIRECT** | `(stack, 0xfffffffffffff804, 8)` | `(stack, 0xfffffffffffff804, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x602d90` | **INDIRECT** | `(stack, 0xfffffffffffff80c, 8)` | `(stack, 0xfffffffffffff80c, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x602d90` | **INDIRECT** | `(stack, 0xfffffffffffff814, 8)` | `(stack, 0xfffffffffffff814, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x602d90` | **INDIRECT** | `(stack, 0xfffffffffffff81c, 8)` | `(stack, 0xfffffffffffff81c, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x602d90` | **INDIRECT** | `(stack, 0xfffffffffffff824, 8)` | `(stack, 0xfffffffffffff824, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x602d90` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 8)` | `(stack, 0xfffffffffffffe1c, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x602d90` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 8)` | `(stack, 0xfffffffffffffe24, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x602d90` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 8)` | `(stack, 0xfffffffffffffe2c, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x602d90` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 8)` | `(stack, 0xfffffffffffffe34, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x602d90` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 8)` | `(stack, 0xfffffffffffffe3c, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x602d90` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x602d90` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 8)` | `(stack, 0xfffffffffffffefc, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x602d90` | **INDIRECT** | `(stack, 0xffffffffffffff04, 8)` | `(stack, 0xffffffffffffff04, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x602d90` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 8)` | `(stack, 0xffffffffffffff0c, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x602d90` | **INDIRECT** | `(stack, 0xffffffffffffff14, 8)` | `(stack, 0xffffffffffffff14, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x602d90` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 8)` | `(stack, 0xffffffffffffff1c, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x602d90` | **INDIRECT** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x602d90` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x602d90` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x602d90` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x602d90` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x602d90` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x602d90` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x602d90` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x602d90` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x602d90` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x602d90` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x602d90` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x602d90` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x602d90` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x602d90` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x602d90` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x602d90` | **INDIRECT** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x602d90` | **INDIRECT** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x602d90` | **INDIRECT** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x602d90` | **INDIRECT** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x602d90` | **INDIRECT** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x602d90` | **INDIRECT** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x602d90` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x602d90` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x602d90` | **INDIRECT** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x602d90` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x602d90` | **INDIRECT** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x602d90` | **INDIRECT** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x602d90` | **INDIRECT** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x602d90` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x602d90` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x602d90` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x602d90` | **INDIRECT** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x602d90` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x602d90` | **INDIRECT** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x602d90` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x602d90` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x602d90` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x602d90` | **INDIRECT** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x602d90` | **INDIRECT** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x602d90` | **INDIRECT** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x602d90` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x602d90` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x602d90` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x602d90` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x602d90` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x602d90` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x602d90` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x602d90` | **INDIRECT** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x602d90` | **INDIRECT** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x602d9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffad0, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x602da8` | **CALL** | `` | `(ram, 0x601e6c, 8), (unique, 0x23700, 8), (unique, 0x22f00, 4), (regi...` | Direct function call |
| 562 | `0x602da8` | **INT_SEXT** | `(register, 0x4010, 4)` | `(ram, 0xe216f2, 2)` | Sign-extend integer to a larger bit-width |
| 563 | `0x602da8` | **INDIRECT** | `(register, 0x4030, 8)` | `(register, 0x4030, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x602da8` | **INDIRECT** | `(stack, 0xfffffffffffff7fc, 8)` | `(stack, 0xfffffffffffff7fc, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x602da8` | **INDIRECT** | `(stack, 0xfffffffffffff804, 8)` | `(stack, 0xfffffffffffff804, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x602da8` | **INDIRECT** | `(stack, 0xfffffffffffff80c, 8)` | `(stack, 0xfffffffffffff80c, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x602da8` | **INDIRECT** | `(stack, 0xfffffffffffff814, 8)` | `(stack, 0xfffffffffffff814, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x602da8` | **INDIRECT** | `(stack, 0xfffffffffffff81c, 8)` | `(stack, 0xfffffffffffff81c, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x602da8` | **INDIRECT** | `(stack, 0xfffffffffffff824, 8)` | `(stack, 0xfffffffffffff824, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x602da8` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 8)` | `(stack, 0xfffffffffffffe1c, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x602da8` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 8)` | `(stack, 0xfffffffffffffe24, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x602da8` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 8)` | `(stack, 0xfffffffffffffe2c, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x602da8` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 8)` | `(stack, 0xfffffffffffffe34, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x602da8` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 8)` | `(stack, 0xfffffffffffffe3c, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x602da8` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x602da8` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 8)` | `(stack, 0xfffffffffffffefc, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x602da8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 8)` | `(stack, 0xffffffffffffff04, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x602da8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 8)` | `(stack, 0xffffffffffffff0c, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x602da8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 8)` | `(stack, 0xffffffffffffff14, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x602da8` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 8)` | `(stack, 0xffffffffffffff1c, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x602da8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x602da8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x602da8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x602da8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x602da8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x602da8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x602da8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x602da8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x602da8` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x602da8` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x602da8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x602da8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x602da8` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x602da8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x602da8` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x602da8` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x602da8` | **INDIRECT** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x602da8` | **INDIRECT** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x602da8` | **INDIRECT** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x602da8` | **INDIRECT** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x602da8` | **INDIRECT** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x602da8` | **INDIRECT** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x602da8` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x602da8` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x602da8` | **INDIRECT** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x602da8` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x602da8` | **INDIRECT** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x602da8` | **INDIRECT** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x602da8` | **INDIRECT** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x602da8` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x602da8` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x602da8` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x602da8` | **INDIRECT** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x602da8` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x602da8` | **INDIRECT** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x602da8` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x602da8` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x602da8` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x602da8` | **INDIRECT** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x602da8` | **INDIRECT** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x602da8` | **INDIRECT** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x602da8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x602da8` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x602da8` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x602da8` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x602da8` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x602da8` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x602da8` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x602da8` | **INDIRECT** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x602da8` | **INDIRECT** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x602db0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff9f0, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x602db8` | **CALL** | `` | `(ram, 0x601e6c, 8), (unique, 0x23700, 8), (unique, 0x79a00, 4), (regi...` | Direct function call |
| 633 | `0x602db8` | **INT_SEXT** | `(register, 0x4010, 4)` | `(ram, 0xe216f2, 2)` | Sign-extend integer to a larger bit-width |
| 634 | `0x602db8` | **INDIRECT** | `(register, 0x4030, 8)` | `(register, 0x4030, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x602db8` | **INDIRECT** | `(stack, 0xfffffffffffff7fc, 8)` | `(stack, 0xfffffffffffff7fc, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x602db8` | **INDIRECT** | `(stack, 0xfffffffffffff804, 8)` | `(stack, 0xfffffffffffff804, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x602db8` | **INDIRECT** | `(stack, 0xfffffffffffff80c, 8)` | `(stack, 0xfffffffffffff80c, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x602db8` | **INDIRECT** | `(stack, 0xfffffffffffff814, 8)` | `(stack, 0xfffffffffffff814, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x602db8` | **INDIRECT** | `(stack, 0xfffffffffffff81c, 8)` | `(stack, 0xfffffffffffff81c, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x602db8` | **INDIRECT** | `(stack, 0xfffffffffffff824, 8)` | `(stack, 0xfffffffffffff824, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x602db8` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 8)` | `(stack, 0xfffffffffffffe1c, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x602db8` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 8)` | `(stack, 0xfffffffffffffe24, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x602db8` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 8)` | `(stack, 0xfffffffffffffe2c, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x602db8` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 8)` | `(stack, 0xfffffffffffffe34, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x602db8` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 8)` | `(stack, 0xfffffffffffffe3c, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x602db8` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x602db8` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 8)` | `(stack, 0xfffffffffffffefc, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x602db8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 8)` | `(stack, 0xffffffffffffff04, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x602db8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 8)` | `(stack, 0xffffffffffffff0c, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x602db8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 8)` | `(stack, 0xffffffffffffff14, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x602db8` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 8)` | `(stack, 0xffffffffffffff1c, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x602db8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x602db8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x602db8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x602db8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x602db8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x602db8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x602db8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x602db8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x602db8` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x602db8` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x602db8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x602db8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x602db8` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x602db8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x602db8` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x602db8` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x602db8` | **INDIRECT** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x602db8` | **INDIRECT** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x602db8` | **INDIRECT** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x602db8` | **INDIRECT** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x602db8` | **INDIRECT** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x602db8` | **INDIRECT** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x602db8` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x602db8` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x602db8` | **INDIRECT** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x602db8` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x602db8` | **INDIRECT** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x602db8` | **INDIRECT** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x602db8` | **INDIRECT** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x602db8` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x602db8` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x602db8` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x602db8` | **INDIRECT** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x602db8` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x602db8` | **INDIRECT** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x602db8` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x602db8` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x602db8` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x602db8` | **INDIRECT** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x602db8` | **INDIRECT** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x602db8` | **INDIRECT** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x602db8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x602db8` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x602db8` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x602db8` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x602db8` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x602db8` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x602db8` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x602db8` | **INDIRECT** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x602db8` | **INDIRECT** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x602dd4` | **PTRSUB** | `(unique, 0x10000963, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x602dd4` | **PTRSUB** | `(unique, 0x10000b7b, 8)` | `(unique, 0x10000963, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x602dd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000b7b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 705 | `0x602dd8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 706 | `0x602ddc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x602de0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 708 | `0x602de0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001aaf, 8), (unique, 0x10001ab7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x602de0` | **COPY** | `(unique, 0x10001aaf, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 710 | `0x602de0` | **COPY** | `(unique, 0x10001ab7, 8)` | `(unique, 0x10001b23, 8)` | Direct copy/assignment of a value |
| 711 | `0x602de0` | **CAST** | `(unique, 0x10001b23, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 712 | `0x602de4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 713 | `0x602de4` | **PTRSUB** | `(unique, 0x100016f7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 714 | `0x602de4` | **PTRSUB** | `(unique, 0x10001937, 8)` | `(unique, 0x100016f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x602de4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001937, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 716 | `0x602dec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc1a00000, 4)` | Floating-point addition |
| 717 | `0x602df0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43480000, 4)` | Floating-point division |
| 718 | `0x602df8` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 719 | `0x602df8` | **CBRANCH** | `` | `(ram, 0x602dfc, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 720 | `0x602df8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 721 | `0x602dfc` | **CALLOTHER** | `(unique, 0x10001b2b, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 722 | `0x602dfc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 723 | `0x602dfc` | **CAST** | `(register, 0x51c0, 4)` | `(unique, 0x10001b2b, 4)` | Type cast without changing bit representation |
| 724 | `0x602e04` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x51c0, 4)` | Floating-point less-than |
| 725 | `0x602e04` | **CBRANCH** | `` | `(ram, 0x602f60, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 726 | `0x602e10` | **FLOAT_SUB** | `(register, 0x51e0, 4)` | `(const, 0x3f800000, 4), (register, 0x51c0, 4)` | Floating-point subtraction |
| 727 | `0x602e14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xe216f0, 2), (const, 0x3, 2)` | Integer equality comparison (==) |
| 728 | `0x602e18` | **CBRANCH** | `` | `(ram, 0x602e60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 729 | `0x602e1c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xe216f0, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| 730 | `0x602e20` | **CBRANCH** | `` | `(ram, 0x602eb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 731 | `0x602e24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff910, 8)` | Pointer subtraction or struct field offset access |
| 732 | `0x602e30` | **CALL** | `` | `(ram, 0x601e6c, 8), (unique, 0x23700, 8), (unique, 0x22f00, 4), (cons...` | Direct function call |
| 733 | `0x602e30` | **INDIRECT** | `(register, 0x4030, 8)` | `(register, 0x4030, 8), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x602e30` | **INDIRECT** | `(stack, 0xfffffffffffff7fc, 8)` | `(stack, 0xfffffffffffff7fc, 8), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x602e30` | **INDIRECT** | `(stack, 0xfffffffffffff804, 8)` | `(stack, 0xfffffffffffff804, 8), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x602e30` | **INDIRECT** | `(stack, 0xfffffffffffff80c, 8)` | `(stack, 0xfffffffffffff80c, 8), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x602e30` | **INDIRECT** | `(stack, 0xfffffffffffff814, 8)` | `(stack, 0xfffffffffffff814, 8), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x602e30` | **INDIRECT** | `(stack, 0xfffffffffffff81c, 8)` | `(stack, 0xfffffffffffff81c, 8), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x602e30` | **INDIRECT** | `(stack, 0xfffffffffffff824, 8)` | `(stack, 0xfffffffffffff824, 8), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x602e30` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 8)` | `(stack, 0xfffffffffffffe1c, 8), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x602e30` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 8)` | `(stack, 0xfffffffffffffe24, 8), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x602e30` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 8)` | `(stack, 0xfffffffffffffe2c, 8), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x602e30` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 8)` | `(stack, 0xfffffffffffffe34, 8), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x602e30` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 8)` | `(stack, 0xfffffffffffffe3c, 8), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x602e30` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x602e30` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 8)` | `(stack, 0xfffffffffffffefc, 8), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x602e30` | **INDIRECT** | `(stack, 0xffffffffffffff04, 8)` | `(stack, 0xffffffffffffff04, 8), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x602e30` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 8)` | `(stack, 0xffffffffffffff0c, 8), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x602e30` | **INDIRECT** | `(stack, 0xffffffffffffff14, 8)` | `(stack, 0xffffffffffffff14, 8), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x602e30` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 8)` | `(stack, 0xffffffffffffff1c, 8), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x602e30` | **INDIRECT** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x602e30` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x602e30` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x602e30` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x602e30` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x602e30` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x602e30` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x602e30` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x602e30` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x602e30` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x602e30` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x602e30` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x602e30` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x602e30` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x602e30` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x602e30` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x602e30` | **INDIRECT** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x602e30` | **INDIRECT** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x602e30` | **INDIRECT** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x602e30` | **INDIRECT** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x602e30` | **INDIRECT** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x602e30` | **INDIRECT** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x602e30` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x602e30` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x602e30` | **INDIRECT** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x602e30` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x602e30` | **INDIRECT** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x602e30` | **INDIRECT** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x602e30` | **INDIRECT** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x602e30` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x602e30` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x602e30` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x602e30` | **INDIRECT** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x602e30` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x602e30` | **INDIRECT** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x602e30` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x602e30` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x602e30` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x602e30` | **INDIRECT** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x602e30` | **INDIRECT** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x602e30` | **INDIRECT** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x602e30` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x602e30` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x602e30` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x602e30` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x602e30` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x602e30` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x602e30` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x602e30` | **INDIRECT** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x602e30` | **INDIRECT** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x602e34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc90, 8)` | Pointer subtraction or struct field offset access |
| 802 | `0x602e38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc90, 8)` | Pointer subtraction or struct field offset access |
| 803 | `0x602e3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff910, 8)` | Pointer subtraction or struct field offset access |
| 804 | `0x602e4c` | **CALL** | `` | `(ram, 0x6023e8, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 805 | `0x602e4c` | **INDIRECT** | `(register, 0x4030, 8)` | `(register, 0x4030, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x602e4c` | **INDIRECT** | `(stack, 0xfffffffffffff7fc, 8)` | `(stack, 0xfffffffffffff7fc, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x602e4c` | **INDIRECT** | `(stack, 0xfffffffffffff804, 8)` | `(stack, 0xfffffffffffff804, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x602e4c` | **INDIRECT** | `(stack, 0xfffffffffffff80c, 8)` | `(stack, 0xfffffffffffff80c, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x602e4c` | **INDIRECT** | `(stack, 0xfffffffffffff814, 8)` | `(stack, 0xfffffffffffff814, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x602e4c` | **INDIRECT** | `(stack, 0xfffffffffffff81c, 8)` | `(stack, 0xfffffffffffff81c, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x602e4c` | **INDIRECT** | `(stack, 0xfffffffffffff824, 8)` | `(stack, 0xfffffffffffff824, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x602e4c` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 8)` | `(stack, 0xfffffffffffffe1c, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x602e4c` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 8)` | `(stack, 0xfffffffffffffe24, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x602e4c` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 8)` | `(stack, 0xfffffffffffffe2c, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x602e4c` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 8)` | `(stack, 0xfffffffffffffe34, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x602e4c` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 8)` | `(stack, 0xfffffffffffffe3c, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x602e4c` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x602e4c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 8)` | `(stack, 0xfffffffffffffefc, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x602e4c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 8)` | `(stack, 0xffffffffffffff04, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x602e4c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 8)` | `(stack, 0xffffffffffffff0c, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x602e4c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 8)` | `(stack, 0xffffffffffffff14, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x602e4c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 8)` | `(stack, 0xffffffffffffff1c, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x602e4c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x602e4c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x602e4c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x602e4c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x602e4c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x602e4c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x602e4c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x602e4c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x602e4c` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x602e4c` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x602e4c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x602e4c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x602e4c` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x602e4c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x602e4c` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x602e4c` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x602e4c` | **INDIRECT** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x602e4c` | **INDIRECT** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x602e4c` | **INDIRECT** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x602e4c` | **INDIRECT** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x602e4c` | **INDIRECT** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x602e4c` | **INDIRECT** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x602e4c` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x602e4c` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x602e4c` | **INDIRECT** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x602e4c` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x602e4c` | **INDIRECT** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x602e4c` | **INDIRECT** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x602e4c` | **INDIRECT** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x602e4c` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x602e4c` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x602e4c` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x602e4c` | **INDIRECT** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x602e4c` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x602e4c` | **INDIRECT** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x602e4c` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x602e4c` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x602e4c` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x602e4c` | **INDIRECT** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x602e4c` | **INDIRECT** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x602e4c` | **INDIRECT** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x602e4c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x602e4c` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x602e4c` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x602e4c` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x602e4c` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x602e4c` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x602e4c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x602e4c` | **INDIRECT** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x602e4c` | **INDIRECT** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x602e50` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff830, 8)` | Pointer subtraction or struct field offset access |
| 874 | `0x602e58` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 875 | `0x602e5c` | **BRANCH** | `` | `(ram, 0x602e98, 1)` | Unconditional jump to target address |
| 876 | `0x602e60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff910, 8)` | Pointer subtraction or struct field offset access |
| 877 | `0x602e6c` | **CALL** | `` | `(ram, 0x601e6c, 8), (unique, 0x23700, 8), (unique, 0x22f00, 4), (cons...` | Direct function call |
| 878 | `0x602e6c` | **INDIRECT** | `(register, 0x4030, 8)` | `(register, 0x4030, 8), (const, 0x124b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x602e6c` | **INDIRECT** | `(stack, 0xfffffffffffff7fc, 8)` | `(stack, 0xfffffffffffff7fc, 8), (const, 0x124b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x602e6c` | **INDIRECT** | `(stack, 0xfffffffffffff804, 8)` | `(stack, 0xfffffffffffff804, 8), (const, 0x124b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x602e6c` | **INDIRECT** | `(stack, 0xfffffffffffff80c, 8)` | `(stack, 0xfffffffffffff80c, 8), (const, 0x124b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x602e6c` | **INDIRECT** | `(stack, 0xfffffffffffff814, 8)` | `(stack, 0xfffffffffffff814, 8), (const, 0x124b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x602e6c` | **INDIRECT** | `(stack, 0xfffffffffffff81c, 8)` | `(stack, 0xfffffffffffff81c, 8), (const, 0x124b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x602e6c` | **INDIRECT** | `(stack, 0xfffffffffffff824, 8)` | `(stack, 0xfffffffffffff824, 8), (const, 0x124b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x602e6c` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 8)` | `(stack, 0xfffffffffffffe1c, 8), (const, 0x124b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x602e6c` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 8)` | `(stack, 0xfffffffffffffe24, 8), (const, 0x124b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x602e6c` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 8)` | `(stack, 0xfffffffffffffe2c, 8), (const, 0x124b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x602e6c` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 8)` | `(stack, 0xfffffffffffffe34, 8), (const, 0x124b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x602e6c` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 8)` | `(stack, 0xfffffffffffffe3c, 8), (const, 0x124b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x602e6c` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0x124b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x602e6c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 8)` | `(stack, 0xfffffffffffffefc, 8), (const, 0x124b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x602e6c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 8)` | `(stack, 0xffffffffffffff04, 8), (const, 0x124b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x602e6c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 8)` | `(stack, 0xffffffffffffff0c, 8), (const, 0x124b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x602e6c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 8)` | `(stack, 0xffffffffffffff14, 8), (const, 0x124b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x602e6c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 8)` | `(stack, 0xffffffffffffff1c, 8), (const, 0x124b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x602e6c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (const, 0x124b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x602e6c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x124b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x602e6c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x124b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x602e6c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x124b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x602e6c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x602e6c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x602e6c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x602e6c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x602e6c` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x602e6c` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x602e6c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x124b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x602e6c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x124b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x602e6c` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x602e6c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x124b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x602e6c` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x124b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x602e6c` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x124b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x602e6c` | **INDIRECT** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (const, 0x124b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x602e6c` | **INDIRECT** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (const, 0x124b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x602e6c` | **INDIRECT** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (const, 0x124b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x602e6c` | **INDIRECT** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (const, 0x124b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x602e6c` | **INDIRECT** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x602e6c` | **INDIRECT** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x602e6c` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0x124b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x602e6c` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x602e6c` | **INDIRECT** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x602e6c` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0x124b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x602e6c` | **INDIRECT** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (const, 0x124b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x602e6c` | **INDIRECT** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (const, 0x124b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x602e6c` | **INDIRECT** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (const, 0x124b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x602e6c` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x602e6c` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x602e6c` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x602e6c` | **INDIRECT** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x602e6c` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x602e6c` | **INDIRECT** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x602e6c` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x124b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x602e6c` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x124b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x602e6c` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x124b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x602e6c` | **INDIRECT** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x602e6c` | **INDIRECT** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x602e6c` | **INDIRECT** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x602e6c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x602e6c` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x124b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x602e6c` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x124b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x602e6c` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x124b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x602e6c` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x124b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x602e6c` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x602e6c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x602e6c` | **INDIRECT** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x602e6c` | **INDIRECT** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (const, 0x124b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x602e70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc90, 8)` | Pointer subtraction or struct field offset access |
| 947 | `0x602e74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc90, 8)` | Pointer subtraction or struct field offset access |
| 948 | `0x602e78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff910, 8)` | Pointer subtraction or struct field offset access |
| 949 | `0x602e88` | **CALL** | `` | `(ram, 0x6023e8, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 950 | `0x602e88` | **INDIRECT** | `(register, 0x4030, 8)` | `(register, 0x4030, 8), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x602e88` | **INDIRECT** | `(stack, 0xfffffffffffff7fc, 8)` | `(stack, 0xfffffffffffff7fc, 8), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x602e88` | **INDIRECT** | `(stack, 0xfffffffffffff804, 8)` | `(stack, 0xfffffffffffff804, 8), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x602e88` | **INDIRECT** | `(stack, 0xfffffffffffff80c, 8)` | `(stack, 0xfffffffffffff80c, 8), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x602e88` | **INDIRECT** | `(stack, 0xfffffffffffff814, 8)` | `(stack, 0xfffffffffffff814, 8), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x602e88` | **INDIRECT** | `(stack, 0xfffffffffffff81c, 8)` | `(stack, 0xfffffffffffff81c, 8), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x602e88` | **INDIRECT** | `(stack, 0xfffffffffffff824, 8)` | `(stack, 0xfffffffffffff824, 8), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x602e88` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 8)` | `(stack, 0xfffffffffffffe1c, 8), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x602e88` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 8)` | `(stack, 0xfffffffffffffe24, 8), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x602e88` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 8)` | `(stack, 0xfffffffffffffe2c, 8), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x602e88` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 8)` | `(stack, 0xfffffffffffffe34, 8), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x602e88` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 8)` | `(stack, 0xfffffffffffffe3c, 8), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x602e88` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x602e88` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 8)` | `(stack, 0xfffffffffffffefc, 8), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x602e88` | **INDIRECT** | `(stack, 0xffffffffffffff04, 8)` | `(stack, 0xffffffffffffff04, 8), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x602e88` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 8)` | `(stack, 0xffffffffffffff0c, 8), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x602e88` | **INDIRECT** | `(stack, 0xffffffffffffff14, 8)` | `(stack, 0xffffffffffffff14, 8), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x602e88` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 8)` | `(stack, 0xffffffffffffff1c, 8), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x602e88` | **INDIRECT** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x602e88` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x602e88` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x602e88` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x602e88` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x602e88` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x602e88` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x602e88` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x602e88` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x602e88` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x602e88` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x602e88` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x602e88` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x602e88` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x602e88` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x602e88` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x602e88` | **INDIRECT** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x602e88` | **INDIRECT** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x602e88` | **INDIRECT** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x602e88` | **INDIRECT** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x602e88` | **INDIRECT** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x602e88` | **INDIRECT** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x602e88` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x602e88` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x602e88` | **INDIRECT** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x602e88` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x602e88` | **INDIRECT** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x602e88` | **INDIRECT** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x602e88` | **INDIRECT** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x602e88` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x602e88` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x602e88` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x602e88` | **INDIRECT** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x602e88` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x602e88` | **INDIRECT** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x602e88` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x602e88` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x602e88` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x602e88` | **INDIRECT** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x602e88` | **INDIRECT** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x602e88` | **INDIRECT** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x602e88` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x602e88` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x602e88` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x602e88` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x602e88` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x602e88` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x602e88` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x602e88` | **INDIRECT** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x602e88` | **INDIRECT** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (const, 0x126a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x602e90` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1019 | `0x602e98` | **CALL** | `` | `(ram, 0x601e6c, 8), (register, 0x4000, 8), (unique, 0x79a00, 4), (reg...` | Direct function call |
| 1020 | `0x602e98` | **INDIRECT** | `(register, 0x4030, 8)` | `(register, 0x4030, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x602e98` | **MULTIEQUAL** | `(register, 0x4030, 8)` | `(register, 0x4030, 8), (register, 0x4030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1022 | `0x602e98` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1023 | `0x602e98` | **INDIRECT** | `(stack, 0xfffffffffffff7fc, 8)` | `(stack, 0xfffffffffffff7fc, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x602e98` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7fc, 8)` | `(stack, 0xfffffffffffff7fc, 8), (stack, 0xfffffffffffff7fc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1025 | `0x602e98` | **INDIRECT** | `(stack, 0xfffffffffffff804, 8)` | `(stack, 0xfffffffffffff804, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x602e98` | **MULTIEQUAL** | `(stack, 0xfffffffffffff804, 8)` | `(stack, 0xfffffffffffff804, 8), (stack, 0xfffffffffffff804, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1027 | `0x602e98` | **INDIRECT** | `(stack, 0xfffffffffffff80c, 8)` | `(stack, 0xfffffffffffff80c, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x602e98` | **MULTIEQUAL** | `(stack, 0xfffffffffffff80c, 8)` | `(stack, 0xfffffffffffff80c, 8), (stack, 0xfffffffffffff80c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1029 | `0x602e98` | **INDIRECT** | `(stack, 0xfffffffffffff814, 8)` | `(stack, 0xfffffffffffff814, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x602e98` | **MULTIEQUAL** | `(stack, 0xfffffffffffff814, 8)` | `(stack, 0xfffffffffffff814, 8), (stack, 0xfffffffffffff814, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1031 | `0x602e98` | **INDIRECT** | `(stack, 0xfffffffffffff81c, 8)` | `(stack, 0xfffffffffffff81c, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x602e98` | **MULTIEQUAL** | `(stack, 0xfffffffffffff81c, 8)` | `(stack, 0xfffffffffffff81c, 8), (stack, 0xfffffffffffff81c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1033 | `0x602e98` | **INDIRECT** | `(stack, 0xfffffffffffff824, 8)` | `(stack, 0xfffffffffffff824, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x602e98` | **MULTIEQUAL** | `(stack, 0xfffffffffffff824, 8)` | `(stack, 0xfffffffffffff824, 8), (stack, 0xfffffffffffff824, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1035 | `0x602e98` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 8)` | `(stack, 0xfffffffffffffe1c, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x602e98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 8)` | `(stack, 0xfffffffffffffe1c, 8), (stack, 0xfffffffffffffe1c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1037 | `0x602e98` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 8)` | `(stack, 0xfffffffffffffe24, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x602e98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 8)` | `(stack, 0xfffffffffffffe24, 8), (stack, 0xfffffffffffffe24, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1039 | `0x602e98` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 8)` | `(stack, 0xfffffffffffffe2c, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x602e98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 8)` | `(stack, 0xfffffffffffffe2c, 8), (stack, 0xfffffffffffffe2c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1041 | `0x602e98` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 8)` | `(stack, 0xfffffffffffffe34, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x602e98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 8)` | `(stack, 0xfffffffffffffe34, 8), (stack, 0xfffffffffffffe34, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1043 | `0x602e98` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 8)` | `(stack, 0xfffffffffffffe3c, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x602e98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 8)` | `(stack, 0xfffffffffffffe3c, 8), (stack, 0xfffffffffffffe3c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1045 | `0x602e98` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x602e98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (stack, 0xfffffffffffffe44, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1047 | `0x602e98` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 8)` | `(stack, 0xfffffffffffffefc, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x602e98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 8)` | `(stack, 0xfffffffffffffefc, 8), (stack, 0xfffffffffffffefc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1049 | `0x602e98` | **INDIRECT** | `(stack, 0xffffffffffffff04, 8)` | `(stack, 0xffffffffffffff04, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x602e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 8)` | `(stack, 0xffffffffffffff04, 8), (stack, 0xffffffffffffff04, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1051 | `0x602e98` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 8)` | `(stack, 0xffffffffffffff0c, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x602e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 8)` | `(stack, 0xffffffffffffff0c, 8), (stack, 0xffffffffffffff0c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1053 | `0x602e98` | **INDIRECT** | `(stack, 0xffffffffffffff14, 8)` | `(stack, 0xffffffffffffff14, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x602e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 8)` | `(stack, 0xffffffffffffff14, 8), (stack, 0xffffffffffffff14, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1055 | `0x602e98` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 8)` | `(stack, 0xffffffffffffff1c, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x602e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 8)` | `(stack, 0xffffffffffffff1c, 8), (stack, 0xffffffffffffff1c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1057 | `0x602e98` | **INDIRECT** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x602e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (stack, 0xffffffffffffff24, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1059 | `0x602e98` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x602e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1061 | `0x602e98` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x602e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1063 | `0x602e98` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x602e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1065 | `0x602e98` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x602e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1067 | `0x602e98` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x602e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1069 | `0x602e98` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x602e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1071 | `0x602e98` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x602e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1073 | `0x602e98` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x602e98` | **MULTIEQUAL** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (ram, 0x98dff0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1075 | `0x602e98` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x602e98` | **MULTIEQUAL** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (ram, 0x9bedc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1077 | `0x602e98` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x602e98` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1079 | `0x602e98` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x602e98` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1081 | `0x602e98` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x602e98` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1083 | `0x602e98` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x602e98` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1085 | `0x602e98` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x602e98` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1087 | `0x602e98` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x602e98` | **MULTIEQUAL** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (ram, 0xcbbc1c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1089 | `0x602e98` | **INDIRECT** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x602e98` | **MULTIEQUAL** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (ram, 0xcd75c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1091 | `0x602e98` | **INDIRECT** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x602e98` | **MULTIEQUAL** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (ram, 0xcd75d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1093 | `0x602e98` | **INDIRECT** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x602e98` | **MULTIEQUAL** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (ram, 0xcd75d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1095 | `0x602e98` | **INDIRECT** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x602e98` | **MULTIEQUAL** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (ram, 0xcd75ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1097 | `0x602e98` | **INDIRECT** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x602e98` | **MULTIEQUAL** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (ram, 0xcd75f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1099 | `0x602e98` | **INDIRECT** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x602e98` | **MULTIEQUAL** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (ram, 0xcd7610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1101 | `0x602e98` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x602e98` | **MULTIEQUAL** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (ram, 0xcd7614, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1103 | `0x602e98` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x602e98` | **MULTIEQUAL** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (ram, 0xcd7620, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1105 | `0x602e98` | **INDIRECT** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x602e98` | **MULTIEQUAL** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (ram, 0xcd7664, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1107 | `0x602e98` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x602e98` | **MULTIEQUAL** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (ram, 0xcd7668, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1109 | `0x602e98` | **INDIRECT** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x602e98` | **MULTIEQUAL** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (ram, 0xcd7b21, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1111 | `0x602e98` | **INDIRECT** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x602e98` | **MULTIEQUAL** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (ram, 0xcd7bd9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1113 | `0x602e98` | **INDIRECT** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x602e98` | **MULTIEQUAL** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (ram, 0xcd7c91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1115 | `0x602e98` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x602e98` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1117 | `0x602e98` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x602e98` | **MULTIEQUAL** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (ram, 0xcdc514, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1119 | `0x602e98` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x602e98` | **MULTIEQUAL** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (ram, 0xcdc518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1121 | `0x602e98` | **INDIRECT** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x602e98` | **MULTIEQUAL** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (ram, 0xcdc51c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1123 | `0x602e98` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x602e98` | **MULTIEQUAL** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (ram, 0xcdc520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1125 | `0x602e98` | **INDIRECT** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x602e98` | **MULTIEQUAL** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (ram, 0xcdc524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1127 | `0x602e98` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x602e98` | **MULTIEQUAL** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (ram, 0xcdc528, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1129 | `0x602e98` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x602e98` | **MULTIEQUAL** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (ram, 0xcdc529, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1131 | `0x602e98` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x602e98` | **MULTIEQUAL** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (ram, 0xcdc52a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1133 | `0x602e98` | **INDIRECT** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x602e98` | **MULTIEQUAL** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (ram, 0xcdc538, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1135 | `0x602e98` | **INDIRECT** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x602e98` | **MULTIEQUAL** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (ram, 0xcdc53c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1137 | `0x602e98` | **INDIRECT** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x602e98` | **MULTIEQUAL** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (ram, 0xcdc540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1139 | `0x602e98` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x602e98` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1141 | `0x602e98` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x602e98` | **MULTIEQUAL** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (ram, 0xdea6a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1143 | `0x602e98` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x602e98` | **MULTIEQUAL** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (ram, 0xdea6b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1145 | `0x602e98` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x602e98` | **MULTIEQUAL** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (ram, 0xe216f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1147 | `0x602e98` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x602e98` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1149 | `0x602e98` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x602e98` | **MULTIEQUAL** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (ram, 0xe216fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1151 | `0x602e98` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x602e98` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1153 | `0x602e98` | **INDIRECT** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x602e98` | **MULTIEQUAL** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (ram, 0xe2171c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1155 | `0x602e98` | **INDIRECT** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x602e98` | **MULTIEQUAL** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (ram, 0xe217a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1157 | `0x602e9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffbb0, 8)` | Pointer subtraction or struct field offset access |
| 1158 | `0x602ea0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffbb0, 8)` | Pointer subtraction or struct field offset access |
| 1159 | `0x602ea4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff830, 8)` | Pointer subtraction or struct field offset access |
| 1160 | `0x602eb4` | **CALL** | `` | `(ram, 0x6023e8, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 1161 | `0x602eb4` | **INDIRECT** | `(register, 0x4030, 8)` | `(register, 0x4030, 8), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x602eb4` | **INDIRECT** | `(stack, 0xfffffffffffff7fc, 8)` | `(stack, 0xfffffffffffff7fc, 8), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x602eb4` | **INDIRECT** | `(stack, 0xfffffffffffff804, 8)` | `(stack, 0xfffffffffffff804, 8), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x602eb4` | **INDIRECT** | `(stack, 0xfffffffffffff80c, 8)` | `(stack, 0xfffffffffffff80c, 8), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x602eb4` | **INDIRECT** | `(stack, 0xfffffffffffff814, 8)` | `(stack, 0xfffffffffffff814, 8), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x602eb4` | **INDIRECT** | `(stack, 0xfffffffffffff81c, 8)` | `(stack, 0xfffffffffffff81c, 8), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x602eb4` | **INDIRECT** | `(stack, 0xfffffffffffff824, 8)` | `(stack, 0xfffffffffffff824, 8), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x602eb4` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 8)` | `(stack, 0xfffffffffffffe1c, 8), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x602eb4` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 8)` | `(stack, 0xfffffffffffffe24, 8), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x602eb4` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 8)` | `(stack, 0xfffffffffffffe2c, 8), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x602eb4` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 8)` | `(stack, 0xfffffffffffffe34, 8), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x602eb4` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 8)` | `(stack, 0xfffffffffffffe3c, 8), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x602eb4` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x602eb4` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 8)` | `(stack, 0xfffffffffffffefc, 8), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x602eb4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 8)` | `(stack, 0xffffffffffffff04, 8), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x602eb4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 8)` | `(stack, 0xffffffffffffff0c, 8), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x602eb4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 8)` | `(stack, 0xffffffffffffff14, 8), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x602eb4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 8)` | `(stack, 0xffffffffffffff1c, 8), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x602eb4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x602eb4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x602eb4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x602eb4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x602eb4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x602eb4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x602eb4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x602eb4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x602eb4` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x602eb4` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x602eb4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x602eb4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x602eb4` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x602eb4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x602eb4` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x602eb4` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x602eb4` | **INDIRECT** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x602eb4` | **INDIRECT** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x602eb4` | **INDIRECT** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x602eb4` | **INDIRECT** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x602eb4` | **INDIRECT** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x602eb4` | **INDIRECT** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x602eb4` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x602eb4` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x602eb4` | **INDIRECT** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x602eb4` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x602eb4` | **INDIRECT** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x602eb4` | **INDIRECT** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x602eb4` | **INDIRECT** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x602eb4` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x602eb4` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x602eb4` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x602eb4` | **INDIRECT** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x602eb4` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x602eb4` | **INDIRECT** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x602eb4` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x602eb4` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x602eb4` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x602eb4` | **INDIRECT** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x602eb4` | **INDIRECT** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x602eb4` | **INDIRECT** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x602eb4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x602eb4` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x602eb4` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x602eb4` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x602eb4` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x602eb4` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x602eb4` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x602eb4` | **INDIRECT** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x602eb4` | **INDIRECT** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x602eb8` | **MULTIEQUAL** | `(register, 0x4030, 8)` | `(register, 0x4030, 8), (register, 0x4030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1230 | `0x602eb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7fc, 8)` | `(stack, 0xfffffffffffff7fc, 8), (stack, 0xfffffffffffff7fc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1231 | `0x602eb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffff804, 8)` | `(stack, 0xfffffffffffff804, 8), (stack, 0xfffffffffffff804, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1232 | `0x602eb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffff80c, 8)` | `(stack, 0xfffffffffffff80c, 8), (stack, 0xfffffffffffff80c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1233 | `0x602eb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffff814, 8)` | `(stack, 0xfffffffffffff814, 8), (stack, 0xfffffffffffff814, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1234 | `0x602eb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffff81c, 8)` | `(stack, 0xfffffffffffff81c, 8), (stack, 0xfffffffffffff81c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1235 | `0x602eb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffff824, 8)` | `(stack, 0xfffffffffffff824, 8), (stack, 0xfffffffffffff824, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1236 | `0x602eb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 8)` | `(stack, 0xfffffffffffffe1c, 8), (stack, 0xfffffffffffffe1c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1237 | `0x602eb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 8)` | `(stack, 0xfffffffffffffe24, 8), (stack, 0xfffffffffffffe24, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1238 | `0x602eb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 8)` | `(stack, 0xfffffffffffffe2c, 8), (stack, 0xfffffffffffffe2c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1239 | `0x602eb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 8)` | `(stack, 0xfffffffffffffe34, 8), (stack, 0xfffffffffffffe34, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1240 | `0x602eb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 8)` | `(stack, 0xfffffffffffffe3c, 8), (stack, 0xfffffffffffffe3c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1241 | `0x602eb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (stack, 0xfffffffffffffe44, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1242 | `0x602eb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 8)` | `(stack, 0xfffffffffffffefc, 8), (stack, 0xfffffffffffffefc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1243 | `0x602eb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 8)` | `(stack, 0xffffffffffffff04, 8), (stack, 0xffffffffffffff04, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1244 | `0x602eb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 8)` | `(stack, 0xffffffffffffff0c, 8), (stack, 0xffffffffffffff0c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1245 | `0x602eb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 8)` | `(stack, 0xffffffffffffff14, 8), (stack, 0xffffffffffffff14, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1246 | `0x602eb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 8)` | `(stack, 0xffffffffffffff1c, 8), (stack, 0xffffffffffffff1c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1247 | `0x602eb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (stack, 0xffffffffffffff24, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1248 | `0x602eb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1249 | `0x602eb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1250 | `0x602eb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1251 | `0x602eb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1252 | `0x602eb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1253 | `0x602eb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1254 | `0x602eb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1255 | `0x602eb8` | **MULTIEQUAL** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (ram, 0x98dff0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1256 | `0x602eb8` | **MULTIEQUAL** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (ram, 0x9bedc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1257 | `0x602eb8` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1258 | `0x602eb8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1259 | `0x602eb8` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1260 | `0x602eb8` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1261 | `0x602eb8` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1262 | `0x602eb8` | **MULTIEQUAL** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (ram, 0xcbbc1c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1263 | `0x602eb8` | **MULTIEQUAL** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (ram, 0xcd75c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1264 | `0x602eb8` | **MULTIEQUAL** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (ram, 0xcd75d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1265 | `0x602eb8` | **MULTIEQUAL** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (ram, 0xcd75d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1266 | `0x602eb8` | **MULTIEQUAL** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (ram, 0xcd75ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1267 | `0x602eb8` | **MULTIEQUAL** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (ram, 0xcd75f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1268 | `0x602eb8` | **MULTIEQUAL** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (ram, 0xcd7610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1269 | `0x602eb8` | **MULTIEQUAL** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (ram, 0xcd7614, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1270 | `0x602eb8` | **MULTIEQUAL** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (ram, 0xcd7620, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1271 | `0x602eb8` | **MULTIEQUAL** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (ram, 0xcd7664, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1272 | `0x602eb8` | **MULTIEQUAL** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (ram, 0xcd7668, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1273 | `0x602eb8` | **MULTIEQUAL** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (ram, 0xcd7b21, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1274 | `0x602eb8` | **MULTIEQUAL** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (ram, 0xcd7bd9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1275 | `0x602eb8` | **MULTIEQUAL** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (ram, 0xcd7c91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1276 | `0x602eb8` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1277 | `0x602eb8` | **MULTIEQUAL** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (ram, 0xcdc514, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1278 | `0x602eb8` | **MULTIEQUAL** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (ram, 0xcdc518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1279 | `0x602eb8` | **MULTIEQUAL** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (ram, 0xcdc51c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1280 | `0x602eb8` | **MULTIEQUAL** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (ram, 0xcdc520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1281 | `0x602eb8` | **MULTIEQUAL** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (ram, 0xcdc524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1282 | `0x602eb8` | **MULTIEQUAL** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (ram, 0xcdc528, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1283 | `0x602eb8` | **MULTIEQUAL** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (ram, 0xcdc529, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1284 | `0x602eb8` | **MULTIEQUAL** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (ram, 0xcdc52a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1285 | `0x602eb8` | **MULTIEQUAL** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (ram, 0xcdc538, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1286 | `0x602eb8` | **MULTIEQUAL** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (ram, 0xcdc53c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1287 | `0x602eb8` | **MULTIEQUAL** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (ram, 0xcdc540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1288 | `0x602eb8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1289 | `0x602eb8` | **MULTIEQUAL** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (ram, 0xdea6a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1290 | `0x602eb8` | **MULTIEQUAL** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (ram, 0xdea6b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1291 | `0x602eb8` | **MULTIEQUAL** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (ram, 0xe216f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1292 | `0x602eb8` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1293 | `0x602eb8` | **MULTIEQUAL** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (ram, 0xe216fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1294 | `0x602eb8` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1295 | `0x602eb8` | **MULTIEQUAL** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (ram, 0xe2171c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1296 | `0x602eb8` | **MULTIEQUAL** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (ram, 0xe217a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1297 | `0x602ebc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xe216f2, 2), (const, 0x3, 2)` | Integer equality comparison (==) |
| 1298 | `0x602ec0` | **CBRANCH** | `` | `(ram, 0x602f08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1299 | `0x602ec4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xe216f2, 2), (const, 0x2, 2)` | Integer inequality comparison (!=) |
| 1300 | `0x602ec8` | **CBRANCH** | `` | `(ram, 0x602f60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1301 | `0x602ecc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff910, 8)` | Pointer subtraction or struct field offset access |
| 1302 | `0x602ed8` | **CALL** | `` | `(ram, 0x601e6c, 8), (unique, 0x23700, 8), (unique, 0x22f00, 4), (cons...` | Direct function call |
| 1303 | `0x602ed8` | **INDIRECT** | `(register, 0x4030, 8)` | `(register, 0x4030, 8), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x602ed8` | **INDIRECT** | `(stack, 0xfffffffffffff7fc, 8)` | `(stack, 0xfffffffffffff7fc, 8), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x602ed8` | **INDIRECT** | `(stack, 0xfffffffffffff804, 8)` | `(stack, 0xfffffffffffff804, 8), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x602ed8` | **INDIRECT** | `(stack, 0xfffffffffffff80c, 8)` | `(stack, 0xfffffffffffff80c, 8), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x602ed8` | **INDIRECT** | `(stack, 0xfffffffffffff814, 8)` | `(stack, 0xfffffffffffff814, 8), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x602ed8` | **INDIRECT** | `(stack, 0xfffffffffffff81c, 8)` | `(stack, 0xfffffffffffff81c, 8), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x602ed8` | **INDIRECT** | `(stack, 0xfffffffffffff824, 8)` | `(stack, 0xfffffffffffff824, 8), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x602ed8` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 8)` | `(stack, 0xfffffffffffffe1c, 8), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x602ed8` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 8)` | `(stack, 0xfffffffffffffe24, 8), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x602ed8` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 8)` | `(stack, 0xfffffffffffffe2c, 8), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x602ed8` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 8)` | `(stack, 0xfffffffffffffe34, 8), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x602ed8` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 8)` | `(stack, 0xfffffffffffffe3c, 8), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x602ed8` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x602ed8` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 8)` | `(stack, 0xfffffffffffffefc, 8), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x602ed8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 8)` | `(stack, 0xffffffffffffff04, 8), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x602ed8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 8)` | `(stack, 0xffffffffffffff0c, 8), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x602ed8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 8)` | `(stack, 0xffffffffffffff14, 8), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x602ed8` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 8)` | `(stack, 0xffffffffffffff1c, 8), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x602ed8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x602ed8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x602ed8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x602ed8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x602ed8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x602ed8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x602ed8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x602ed8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x602ed8` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x602ed8` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x602ed8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x602ed8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x602ed8` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x602ed8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x602ed8` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x602ed8` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x602ed8` | **INDIRECT** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x602ed8` | **INDIRECT** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x602ed8` | **INDIRECT** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x602ed8` | **INDIRECT** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x602ed8` | **INDIRECT** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x602ed8` | **INDIRECT** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x602ed8` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x602ed8` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x602ed8` | **INDIRECT** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x602ed8` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x602ed8` | **INDIRECT** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x602ed8` | **INDIRECT** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x602ed8` | **INDIRECT** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x602ed8` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x602ed8` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x602ed8` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x602ed8` | **INDIRECT** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x602ed8` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x602ed8` | **INDIRECT** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x602ed8` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x602ed8` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x602ed8` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x602ed8` | **INDIRECT** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x602ed8` | **INDIRECT** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x602ed8` | **INDIRECT** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x602ed8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x602ed8` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x602ed8` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x602ed8` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x602ed8` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x602ed8` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x602ed8` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x602ed8` | **INDIRECT** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x602ed8` | **INDIRECT** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x602edc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffad0, 8)` | Pointer subtraction or struct field offset access |
| 1372 | `0x602ee0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffad0, 8)` | Pointer subtraction or struct field offset access |
| 1373 | `0x602ee4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff910, 8)` | Pointer subtraction or struct field offset access |
| 1374 | `0x602ef4` | **CALL** | `` | `(ram, 0x6023e8, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 1375 | `0x602ef4` | **INDIRECT** | `(register, 0x4030, 8)` | `(register, 0x4030, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x602ef4` | **INDIRECT** | `(stack, 0xfffffffffffff7fc, 8)` | `(stack, 0xfffffffffffff7fc, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x602ef4` | **INDIRECT** | `(stack, 0xfffffffffffff804, 8)` | `(stack, 0xfffffffffffff804, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x602ef4` | **INDIRECT** | `(stack, 0xfffffffffffff80c, 8)` | `(stack, 0xfffffffffffff80c, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x602ef4` | **INDIRECT** | `(stack, 0xfffffffffffff814, 8)` | `(stack, 0xfffffffffffff814, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x602ef4` | **INDIRECT** | `(stack, 0xfffffffffffff81c, 8)` | `(stack, 0xfffffffffffff81c, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x602ef4` | **INDIRECT** | `(stack, 0xfffffffffffff824, 8)` | `(stack, 0xfffffffffffff824, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x602ef4` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 8)` | `(stack, 0xfffffffffffffe1c, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x602ef4` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 8)` | `(stack, 0xfffffffffffffe24, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x602ef4` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 8)` | `(stack, 0xfffffffffffffe2c, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x602ef4` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 8)` | `(stack, 0xfffffffffffffe34, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x602ef4` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 8)` | `(stack, 0xfffffffffffffe3c, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x602ef4` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x602ef4` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 8)` | `(stack, 0xfffffffffffffefc, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x602ef4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 8)` | `(stack, 0xffffffffffffff04, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x602ef4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 8)` | `(stack, 0xffffffffffffff0c, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x602ef4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 8)` | `(stack, 0xffffffffffffff14, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x602ef4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 8)` | `(stack, 0xffffffffffffff1c, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x602ef4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x602ef4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x602ef4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x602ef4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x602ef4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x602ef4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x602ef4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x602ef4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x602ef4` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x602ef4` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x602ef4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x602ef4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x602ef4` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x602ef4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x602ef4` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x602ef4` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x602ef4` | **INDIRECT** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x602ef4` | **INDIRECT** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x602ef4` | **INDIRECT** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x602ef4` | **INDIRECT** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x602ef4` | **INDIRECT** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x602ef4` | **INDIRECT** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x602ef4` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x602ef4` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x602ef4` | **INDIRECT** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x602ef4` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x602ef4` | **INDIRECT** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x602ef4` | **INDIRECT** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x602ef4` | **INDIRECT** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x602ef4` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x602ef4` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x602ef4` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x602ef4` | **INDIRECT** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x602ef4` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x602ef4` | **INDIRECT** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x602ef4` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x602ef4` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x602ef4` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x602ef4` | **INDIRECT** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x602ef4` | **INDIRECT** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x602ef4` | **INDIRECT** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x602ef4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x602ef4` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x602ef4` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x602ef4` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x602ef4` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x602ef4` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x602ef4` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x602ef4` | **INDIRECT** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x602ef4` | **INDIRECT** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x602ef8` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff830, 8)` | Pointer subtraction or struct field offset access |
| 1444 | `0x602f00` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1445 | `0x602f04` | **BRANCH** | `` | `(ram, 0x602f40, 1)` | Unconditional jump to target address |
| 1446 | `0x602f08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff910, 8)` | Pointer subtraction or struct field offset access |
| 1447 | `0x602f14` | **CALL** | `` | `(ram, 0x601e6c, 8), (unique, 0x23700, 8), (unique, 0x22f00, 4), (cons...` | Direct function call |
| 1448 | `0x602f14` | **INDIRECT** | `(register, 0x4030, 8)` | `(register, 0x4030, 8), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x602f14` | **INDIRECT** | `(stack, 0xfffffffffffff7fc, 8)` | `(stack, 0xfffffffffffff7fc, 8), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x602f14` | **INDIRECT** | `(stack, 0xfffffffffffff804, 8)` | `(stack, 0xfffffffffffff804, 8), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x602f14` | **INDIRECT** | `(stack, 0xfffffffffffff80c, 8)` | `(stack, 0xfffffffffffff80c, 8), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x602f14` | **INDIRECT** | `(stack, 0xfffffffffffff814, 8)` | `(stack, 0xfffffffffffff814, 8), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x602f14` | **INDIRECT** | `(stack, 0xfffffffffffff81c, 8)` | `(stack, 0xfffffffffffff81c, 8), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x602f14` | **INDIRECT** | `(stack, 0xfffffffffffff824, 8)` | `(stack, 0xfffffffffffff824, 8), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x602f14` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 8)` | `(stack, 0xfffffffffffffe1c, 8), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x602f14` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 8)` | `(stack, 0xfffffffffffffe24, 8), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x602f14` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 8)` | `(stack, 0xfffffffffffffe2c, 8), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x602f14` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 8)` | `(stack, 0xfffffffffffffe34, 8), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x602f14` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 8)` | `(stack, 0xfffffffffffffe3c, 8), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x602f14` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x602f14` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 8)` | `(stack, 0xfffffffffffffefc, 8), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x602f14` | **INDIRECT** | `(stack, 0xffffffffffffff04, 8)` | `(stack, 0xffffffffffffff04, 8), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x602f14` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 8)` | `(stack, 0xffffffffffffff0c, 8), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x602f14` | **INDIRECT** | `(stack, 0xffffffffffffff14, 8)` | `(stack, 0xffffffffffffff14, 8), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x602f14` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 8)` | `(stack, 0xffffffffffffff1c, 8), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x602f14` | **INDIRECT** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x602f14` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x602f14` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x602f14` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x602f14` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x602f14` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x602f14` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x602f14` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x602f14` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x602f14` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x602f14` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x602f14` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x602f14` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x602f14` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x602f14` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x602f14` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x602f14` | **INDIRECT** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x602f14` | **INDIRECT** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x602f14` | **INDIRECT** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x602f14` | **INDIRECT** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x602f14` | **INDIRECT** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x602f14` | **INDIRECT** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x602f14` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x602f14` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x602f14` | **INDIRECT** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x602f14` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x602f14` | **INDIRECT** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x602f14` | **INDIRECT** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x602f14` | **INDIRECT** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x602f14` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x602f14` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x602f14` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x602f14` | **INDIRECT** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x602f14` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x602f14` | **INDIRECT** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x602f14` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x602f14` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x602f14` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x602f14` | **INDIRECT** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x602f14` | **INDIRECT** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x602f14` | **INDIRECT** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x602f14` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x602f14` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x602f14` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x602f14` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x602f14` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x602f14` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x602f14` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x602f14` | **INDIRECT** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x602f14` | **INDIRECT** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x602f18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffad0, 8)` | Pointer subtraction or struct field offset access |
| 1517 | `0x602f1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffad0, 8)` | Pointer subtraction or struct field offset access |
| 1518 | `0x602f20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff910, 8)` | Pointer subtraction or struct field offset access |
| 1519 | `0x602f30` | **CALL** | `` | `(ram, 0x6023e8, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 1520 | `0x602f30` | **INDIRECT** | `(register, 0x4030, 8)` | `(register, 0x4030, 8), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x602f30` | **INDIRECT** | `(stack, 0xfffffffffffff7fc, 8)` | `(stack, 0xfffffffffffff7fc, 8), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x602f30` | **INDIRECT** | `(stack, 0xfffffffffffff804, 8)` | `(stack, 0xfffffffffffff804, 8), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x602f30` | **INDIRECT** | `(stack, 0xfffffffffffff80c, 8)` | `(stack, 0xfffffffffffff80c, 8), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x602f30` | **INDIRECT** | `(stack, 0xfffffffffffff814, 8)` | `(stack, 0xfffffffffffff814, 8), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x602f30` | **INDIRECT** | `(stack, 0xfffffffffffff81c, 8)` | `(stack, 0xfffffffffffff81c, 8), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x602f30` | **INDIRECT** | `(stack, 0xfffffffffffff824, 8)` | `(stack, 0xfffffffffffff824, 8), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x602f30` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 8)` | `(stack, 0xfffffffffffffe1c, 8), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x602f30` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 8)` | `(stack, 0xfffffffffffffe24, 8), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x602f30` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 8)` | `(stack, 0xfffffffffffffe2c, 8), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x602f30` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 8)` | `(stack, 0xfffffffffffffe34, 8), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x602f30` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 8)` | `(stack, 0xfffffffffffffe3c, 8), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x602f30` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x602f30` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 8)` | `(stack, 0xfffffffffffffefc, 8), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x602f30` | **INDIRECT** | `(stack, 0xffffffffffffff04, 8)` | `(stack, 0xffffffffffffff04, 8), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x602f30` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 8)` | `(stack, 0xffffffffffffff0c, 8), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x602f30` | **INDIRECT** | `(stack, 0xffffffffffffff14, 8)` | `(stack, 0xffffffffffffff14, 8), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x602f30` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 8)` | `(stack, 0xffffffffffffff1c, 8), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x602f30` | **INDIRECT** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x602f30` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x602f30` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x602f30` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x602f30` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x602f30` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x602f30` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x602f30` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x602f30` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x602f30` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x602f30` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x602f30` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x602f30` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x602f30` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x602f30` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x602f30` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x602f30` | **INDIRECT** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x602f30` | **INDIRECT** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x602f30` | **INDIRECT** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x602f30` | **INDIRECT** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x602f30` | **INDIRECT** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x602f30` | **INDIRECT** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x602f30` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x602f30` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x602f30` | **INDIRECT** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x602f30` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x602f30` | **INDIRECT** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x602f30` | **INDIRECT** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x602f30` | **INDIRECT** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x602f30` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x602f30` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x602f30` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x602f30` | **INDIRECT** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x602f30` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x602f30` | **INDIRECT** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x602f30` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x602f30` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x602f30` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x602f30` | **INDIRECT** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x602f30` | **INDIRECT** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x602f30` | **INDIRECT** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x602f30` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x602f30` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x602f30` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x602f30` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x602f30` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x602f30` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x602f30` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x602f30` | **INDIRECT** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x602f30` | **INDIRECT** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x602f38` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1589 | `0x602f40` | **CALL** | `` | `(ram, 0x601e6c, 8), (register, 0x4000, 8), (unique, 0x79a00, 4), (reg...` | Direct function call |
| 1590 | `0x602f40` | **INDIRECT** | `(register, 0x4030, 8)` | `(register, 0x4030, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x602f40` | **MULTIEQUAL** | `(register, 0x4030, 8)` | `(register, 0x4030, 8), (register, 0x4030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1592 | `0x602f40` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1593 | `0x602f40` | **INDIRECT** | `(stack, 0xfffffffffffff7fc, 8)` | `(stack, 0xfffffffffffff7fc, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x602f40` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7fc, 8)` | `(stack, 0xfffffffffffff7fc, 8), (stack, 0xfffffffffffff7fc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1595 | `0x602f40` | **INDIRECT** | `(stack, 0xfffffffffffff804, 8)` | `(stack, 0xfffffffffffff804, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x602f40` | **MULTIEQUAL** | `(stack, 0xfffffffffffff804, 8)` | `(stack, 0xfffffffffffff804, 8), (stack, 0xfffffffffffff804, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1597 | `0x602f40` | **INDIRECT** | `(stack, 0xfffffffffffff80c, 8)` | `(stack, 0xfffffffffffff80c, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x602f40` | **MULTIEQUAL** | `(stack, 0xfffffffffffff80c, 8)` | `(stack, 0xfffffffffffff80c, 8), (stack, 0xfffffffffffff80c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1599 | `0x602f40` | **INDIRECT** | `(stack, 0xfffffffffffff814, 8)` | `(stack, 0xfffffffffffff814, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x602f40` | **MULTIEQUAL** | `(stack, 0xfffffffffffff814, 8)` | `(stack, 0xfffffffffffff814, 8), (stack, 0xfffffffffffff814, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1601 | `0x602f40` | **INDIRECT** | `(stack, 0xfffffffffffff81c, 8)` | `(stack, 0xfffffffffffff81c, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x602f40` | **MULTIEQUAL** | `(stack, 0xfffffffffffff81c, 8)` | `(stack, 0xfffffffffffff81c, 8), (stack, 0xfffffffffffff81c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1603 | `0x602f40` | **INDIRECT** | `(stack, 0xfffffffffffff824, 8)` | `(stack, 0xfffffffffffff824, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x602f40` | **MULTIEQUAL** | `(stack, 0xfffffffffffff824, 8)` | `(stack, 0xfffffffffffff824, 8), (stack, 0xfffffffffffff824, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1605 | `0x602f40` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 8)` | `(stack, 0xfffffffffffffe1c, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x602f40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 8)` | `(stack, 0xfffffffffffffe1c, 8), (stack, 0xfffffffffffffe1c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1607 | `0x602f40` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 8)` | `(stack, 0xfffffffffffffe24, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x602f40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 8)` | `(stack, 0xfffffffffffffe24, 8), (stack, 0xfffffffffffffe24, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1609 | `0x602f40` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 8)` | `(stack, 0xfffffffffffffe2c, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x602f40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 8)` | `(stack, 0xfffffffffffffe2c, 8), (stack, 0xfffffffffffffe2c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1611 | `0x602f40` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 8)` | `(stack, 0xfffffffffffffe34, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x602f40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 8)` | `(stack, 0xfffffffffffffe34, 8), (stack, 0xfffffffffffffe34, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1613 | `0x602f40` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 8)` | `(stack, 0xfffffffffffffe3c, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x602f40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 8)` | `(stack, 0xfffffffffffffe3c, 8), (stack, 0xfffffffffffffe3c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1615 | `0x602f40` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x602f40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (stack, 0xfffffffffffffe44, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1617 | `0x602f40` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 8)` | `(stack, 0xfffffffffffffefc, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x602f40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 8)` | `(stack, 0xfffffffffffffefc, 8), (stack, 0xfffffffffffffefc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1619 | `0x602f40` | **INDIRECT** | `(stack, 0xffffffffffffff04, 8)` | `(stack, 0xffffffffffffff04, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x602f40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 8)` | `(stack, 0xffffffffffffff04, 8), (stack, 0xffffffffffffff04, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1621 | `0x602f40` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 8)` | `(stack, 0xffffffffffffff0c, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x602f40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 8)` | `(stack, 0xffffffffffffff0c, 8), (stack, 0xffffffffffffff0c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1623 | `0x602f40` | **INDIRECT** | `(stack, 0xffffffffffffff14, 8)` | `(stack, 0xffffffffffffff14, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x602f40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 8)` | `(stack, 0xffffffffffffff14, 8), (stack, 0xffffffffffffff14, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1625 | `0x602f40` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 8)` | `(stack, 0xffffffffffffff1c, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x602f40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 8)` | `(stack, 0xffffffffffffff1c, 8), (stack, 0xffffffffffffff1c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1627 | `0x602f40` | **INDIRECT** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x602f40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (stack, 0xffffffffffffff24, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1629 | `0x602f40` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x602f40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1631 | `0x602f40` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x602f40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1633 | `0x602f40` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x602f40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1635 | `0x602f40` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x602f40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1637 | `0x602f40` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x602f40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1639 | `0x602f40` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x602f40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1641 | `0x602f40` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x602f40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1643 | `0x602f40` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x602f40` | **MULTIEQUAL** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (ram, 0x98dff0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1645 | `0x602f40` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x602f40` | **MULTIEQUAL** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (ram, 0x9bedc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1647 | `0x602f40` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x602f40` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1649 | `0x602f40` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x602f40` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1651 | `0x602f40` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x602f40` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1653 | `0x602f40` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x602f40` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1655 | `0x602f40` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x602f40` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1657 | `0x602f40` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x602f40` | **MULTIEQUAL** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (ram, 0xcbbc1c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1659 | `0x602f40` | **INDIRECT** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x602f40` | **MULTIEQUAL** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (ram, 0xcd75c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1661 | `0x602f40` | **INDIRECT** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x602f40` | **MULTIEQUAL** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (ram, 0xcd75d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1663 | `0x602f40` | **INDIRECT** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x602f40` | **MULTIEQUAL** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (ram, 0xcd75d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1665 | `0x602f40` | **INDIRECT** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x602f40` | **MULTIEQUAL** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (ram, 0xcd75ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1667 | `0x602f40` | **INDIRECT** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x602f40` | **MULTIEQUAL** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (ram, 0xcd75f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1669 | `0x602f40` | **INDIRECT** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x602f40` | **MULTIEQUAL** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (ram, 0xcd7610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1671 | `0x602f40` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x602f40` | **MULTIEQUAL** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (ram, 0xcd7614, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1673 | `0x602f40` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x602f40` | **MULTIEQUAL** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (ram, 0xcd7620, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1675 | `0x602f40` | **INDIRECT** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x602f40` | **MULTIEQUAL** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (ram, 0xcd7664, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1677 | `0x602f40` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x602f40` | **MULTIEQUAL** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (ram, 0xcd7668, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1679 | `0x602f40` | **INDIRECT** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x602f40` | **MULTIEQUAL** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (ram, 0xcd7b21, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1681 | `0x602f40` | **INDIRECT** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x602f40` | **MULTIEQUAL** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (ram, 0xcd7bd9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1683 | `0x602f40` | **INDIRECT** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x602f40` | **MULTIEQUAL** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (ram, 0xcd7c91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1685 | `0x602f40` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x602f40` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1687 | `0x602f40` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x602f40` | **MULTIEQUAL** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (ram, 0xcdc514, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1689 | `0x602f40` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x602f40` | **MULTIEQUAL** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (ram, 0xcdc518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1691 | `0x602f40` | **INDIRECT** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x602f40` | **MULTIEQUAL** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (ram, 0xcdc51c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1693 | `0x602f40` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x602f40` | **MULTIEQUAL** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (ram, 0xcdc520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1695 | `0x602f40` | **INDIRECT** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x602f40` | **MULTIEQUAL** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (ram, 0xcdc524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1697 | `0x602f40` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x602f40` | **MULTIEQUAL** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (ram, 0xcdc528, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1699 | `0x602f40` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x602f40` | **MULTIEQUAL** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (ram, 0xcdc529, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1701 | `0x602f40` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x602f40` | **MULTIEQUAL** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (ram, 0xcdc52a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1703 | `0x602f40` | **INDIRECT** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x602f40` | **MULTIEQUAL** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (ram, 0xcdc538, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1705 | `0x602f40` | **INDIRECT** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x602f40` | **MULTIEQUAL** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (ram, 0xcdc53c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1707 | `0x602f40` | **INDIRECT** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x602f40` | **MULTIEQUAL** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (ram, 0xcdc540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1709 | `0x602f40` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x602f40` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1711 | `0x602f40` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x602f40` | **MULTIEQUAL** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (ram, 0xdea6a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1713 | `0x602f40` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x602f40` | **MULTIEQUAL** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (ram, 0xdea6b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1715 | `0x602f40` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x602f40` | **MULTIEQUAL** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (ram, 0xe216f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1717 | `0x602f40` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x602f40` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1719 | `0x602f40` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x602f40` | **MULTIEQUAL** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (ram, 0xe216fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1721 | `0x602f40` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x602f40` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1723 | `0x602f40` | **INDIRECT** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x602f40` | **MULTIEQUAL** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (ram, 0xe2171c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1725 | `0x602f40` | **INDIRECT** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x602f40` | **MULTIEQUAL** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (ram, 0xe217a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1727 | `0x602f44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff9f0, 8)` | Pointer subtraction or struct field offset access |
| 1728 | `0x602f48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff9f0, 8)` | Pointer subtraction or struct field offset access |
| 1729 | `0x602f4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff830, 8)` | Pointer subtraction or struct field offset access |
| 1730 | `0x602f5c` | **CALL** | `` | `(ram, 0x6023e8, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 1731 | `0x602f5c` | **INDIRECT** | `(register, 0x4030, 8)` | `(register, 0x4030, 8), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x602f5c` | **INDIRECT** | `(stack, 0xfffffffffffff7fc, 8)` | `(stack, 0xfffffffffffff7fc, 8), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x602f5c` | **INDIRECT** | `(stack, 0xfffffffffffff804, 8)` | `(stack, 0xfffffffffffff804, 8), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x602f5c` | **INDIRECT** | `(stack, 0xfffffffffffff80c, 8)` | `(stack, 0xfffffffffffff80c, 8), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x602f5c` | **INDIRECT** | `(stack, 0xfffffffffffff814, 8)` | `(stack, 0xfffffffffffff814, 8), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x602f5c` | **INDIRECT** | `(stack, 0xfffffffffffff81c, 8)` | `(stack, 0xfffffffffffff81c, 8), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x602f5c` | **INDIRECT** | `(stack, 0xfffffffffffff824, 8)` | `(stack, 0xfffffffffffff824, 8), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x602f5c` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 8)` | `(stack, 0xfffffffffffffe1c, 8), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x602f5c` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 8)` | `(stack, 0xfffffffffffffe24, 8), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x602f5c` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 8)` | `(stack, 0xfffffffffffffe2c, 8), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x602f5c` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 8)` | `(stack, 0xfffffffffffffe34, 8), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x602f5c` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 8)` | `(stack, 0xfffffffffffffe3c, 8), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x602f5c` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x602f5c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 8)` | `(stack, 0xfffffffffffffefc, 8), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x602f5c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 8)` | `(stack, 0xffffffffffffff04, 8), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x602f5c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 8)` | `(stack, 0xffffffffffffff0c, 8), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x602f5c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 8)` | `(stack, 0xffffffffffffff14, 8), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x602f5c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 8)` | `(stack, 0xffffffffffffff1c, 8), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x602f5c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x602f5c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x602f5c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x602f5c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x602f5c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x602f5c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x602f5c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x602f5c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x602f5c` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x602f5c` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x602f5c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x602f5c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x602f5c` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x602f5c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x602f5c` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x602f5c` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x602f5c` | **INDIRECT** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x602f5c` | **INDIRECT** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x602f5c` | **INDIRECT** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x602f5c` | **INDIRECT** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x602f5c` | **INDIRECT** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x602f5c` | **INDIRECT** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x602f5c` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x602f5c` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x602f5c` | **INDIRECT** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x602f5c` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x602f5c` | **INDIRECT** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x602f5c` | **INDIRECT** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x602f5c` | **INDIRECT** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x602f5c` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x602f5c` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x602f5c` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x602f5c` | **INDIRECT** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x602f5c` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x602f5c` | **INDIRECT** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x602f5c` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x602f5c` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x602f5c` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x602f5c` | **INDIRECT** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x602f5c` | **INDIRECT** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x602f5c` | **INDIRECT** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x602f5c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x602f5c` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x602f5c` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x602f5c` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x602f5c` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x602f5c` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x602f5c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x602f5c` | **INDIRECT** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x602f5c` | **INDIRECT** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x602f60` | **MULTIEQUAL** | `(register, 0x4030, 8)` | `(register, 0x4030, 8), (register, 0x4030, 8), (register, 0x4030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1800 | `0x602f60` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7fc, 8)` | `(stack, 0xfffffffffffff7fc, 8), (stack, 0xfffffffffffff7fc, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1801 | `0x602f60` | **MULTIEQUAL** | `(stack, 0xfffffffffffff804, 8)` | `(stack, 0xfffffffffffff804, 8), (stack, 0xfffffffffffff804, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1802 | `0x602f60` | **MULTIEQUAL** | `(stack, 0xfffffffffffff80c, 8)` | `(stack, 0xfffffffffffff80c, 8), (stack, 0xfffffffffffff80c, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1803 | `0x602f60` | **MULTIEQUAL** | `(stack, 0xfffffffffffff814, 8)` | `(stack, 0xfffffffffffff814, 8), (stack, 0xfffffffffffff814, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1804 | `0x602f60` | **MULTIEQUAL** | `(stack, 0xfffffffffffff81c, 8)` | `(stack, 0xfffffffffffff81c, 8), (stack, 0xfffffffffffff81c, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1805 | `0x602f60` | **MULTIEQUAL** | `(stack, 0xfffffffffffff824, 8)` | `(stack, 0xfffffffffffff824, 8), (stack, 0xfffffffffffff824, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1806 | `0x602f60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 8)` | `(stack, 0xfffffffffffffe1c, 8), (stack, 0xfffffffffffffe1c, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1807 | `0x602f60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 8)` | `(stack, 0xfffffffffffffe24, 8), (stack, 0xfffffffffffffe24, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1808 | `0x602f60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 8)` | `(stack, 0xfffffffffffffe2c, 8), (stack, 0xfffffffffffffe2c, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1809 | `0x602f60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 8)` | `(stack, 0xfffffffffffffe34, 8), (stack, 0xfffffffffffffe34, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1810 | `0x602f60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 8)` | `(stack, 0xfffffffffffffe3c, 8), (stack, 0xfffffffffffffe3c, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1811 | `0x602f60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (stack, 0xfffffffffffffe44, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1812 | `0x602f60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 8)` | `(stack, 0xfffffffffffffefc, 8), (stack, 0xfffffffffffffefc, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1813 | `0x602f60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 8)` | `(stack, 0xffffffffffffff04, 8), (stack, 0xffffffffffffff04, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1814 | `0x602f60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 8)` | `(stack, 0xffffffffffffff0c, 8), (stack, 0xffffffffffffff0c, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1815 | `0x602f60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 8)` | `(stack, 0xffffffffffffff14, 8), (stack, 0xffffffffffffff14, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1816 | `0x602f60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 8)` | `(stack, 0xffffffffffffff1c, 8), (stack, 0xffffffffffffff1c, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1817 | `0x602f60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (stack, 0xffffffffffffff24, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1818 | `0x602f60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1819 | `0x602f60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1820 | `0x602f60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1821 | `0x602f60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1822 | `0x602f60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1823 | `0x602f60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1824 | `0x602f60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1825 | `0x602f60` | **MULTIEQUAL** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (ram, 0x98dff0, 4), (ram, 0x98dff0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1826 | `0x602f60` | **MULTIEQUAL** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (ram, 0x9bedc8, 4), (ram, 0x9bedc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1827 | `0x602f60` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1828 | `0x602f60` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1829 | `0x602f60` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xcbb258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1830 | `0x602f60` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1831 | `0x602f60` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1832 | `0x602f60` | **MULTIEQUAL** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (ram, 0xcbbc1c, 2), (ram, 0xcbbc1c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1833 | `0x602f60` | **MULTIEQUAL** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (ram, 0xcd75c8, 8), (ram, 0xcd75c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1834 | `0x602f60` | **MULTIEQUAL** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (ram, 0xcd75d0, 8), (ram, 0xcd75d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1835 | `0x602f60` | **MULTIEQUAL** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (ram, 0xcd75d8, 8), (ram, 0xcd75d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1836 | `0x602f60` | **MULTIEQUAL** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (ram, 0xcd75ec, 8), (ram, 0xcd75ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1837 | `0x602f60` | **MULTIEQUAL** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (ram, 0xcd75f4, 4), (ram, 0xcd75f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1838 | `0x602f60` | **MULTIEQUAL** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (ram, 0xcd7610, 4), (ram, 0xcd7610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1839 | `0x602f60` | **MULTIEQUAL** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (ram, 0xcd7614, 2), (ram, 0xcd7614, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1840 | `0x602f60` | **MULTIEQUAL** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (ram, 0xcd7620, 4), (ram, 0xcd7620, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1841 | `0x602f60` | **MULTIEQUAL** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (ram, 0xcd7664, 4), (ram, 0xcd7664, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1842 | `0x602f60` | **MULTIEQUAL** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (ram, 0xcd7668, 2), (ram, 0xcd7668, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1843 | `0x602f60` | **MULTIEQUAL** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (ram, 0xcd7b21, 1), (ram, 0xcd7b21, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1844 | `0x602f60` | **MULTIEQUAL** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (ram, 0xcd7bd9, 1), (ram, 0xcd7bd9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1845 | `0x602f60` | **MULTIEQUAL** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (ram, 0xcd7c91, 1), (ram, 0xcd7c91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1846 | `0x602f60` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1847 | `0x602f60` | **MULTIEQUAL** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (ram, 0xcdc514, 4), (ram, 0xcdc514, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1848 | `0x602f60` | **MULTIEQUAL** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (ram, 0xcdc518, 4), (ram, 0xcdc518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1849 | `0x602f60` | **MULTIEQUAL** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (ram, 0xcdc51c, 4), (ram, 0xcdc51c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1850 | `0x602f60` | **MULTIEQUAL** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (ram, 0xcdc520, 4), (ram, 0xcdc520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1851 | `0x602f60` | **MULTIEQUAL** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (ram, 0xcdc524, 4), (ram, 0xcdc524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1852 | `0x602f60` | **MULTIEQUAL** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (ram, 0xcdc528, 1), (ram, 0xcdc528, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1853 | `0x602f60` | **MULTIEQUAL** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (ram, 0xcdc529, 1), (ram, 0xcdc529, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1854 | `0x602f60` | **MULTIEQUAL** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (ram, 0xcdc52a, 1), (ram, 0xcdc52a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1855 | `0x602f60` | **MULTIEQUAL** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (ram, 0xcdc538, 4), (ram, 0xcdc538, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1856 | `0x602f60` | **MULTIEQUAL** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (ram, 0xcdc53c, 4), (ram, 0xcdc53c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1857 | `0x602f60` | **MULTIEQUAL** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (ram, 0xcdc540, 4), (ram, 0xcdc540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1858 | `0x602f60` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1859 | `0x602f60` | **MULTIEQUAL** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (ram, 0xdea6a4, 1), (ram, 0xdea6a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1860 | `0x602f60` | **MULTIEQUAL** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (ram, 0xdea6b4, 1), (ram, 0xdea6b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1861 | `0x602f60` | **MULTIEQUAL** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (ram, 0xe216f0, 2), (ram, 0xe216f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1862 | `0x602f60` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1863 | `0x602f60` | **MULTIEQUAL** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (ram, 0xe216fc, 4), (ram, 0xe216fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1864 | `0x602f60` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1865 | `0x602f60` | **MULTIEQUAL** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (ram, 0xe2171c, 4), (ram, 0xe2171c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1866 | `0x602f60` | **MULTIEQUAL** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (ram, 0xe217a8, 1), (ram, 0xe217a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1867 | `0x602f64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe50, 8)` | Pointer subtraction or struct field offset access |
| 1868 | `0x602f68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc90, 8)` | Pointer subtraction or struct field offset access |
| 1869 | `0x602f6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffbb0, 8)` | Pointer subtraction or struct field offset access |
| 1870 | `0x602f7c` | **CALL** | `` | `(ram, 0x6023e8, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 1871 | `0x602f7c` | **INDIRECT** | `(register, 0x4030, 8)` | `(register, 0x4030, 8), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x602f7c` | **INDIRECT** | `(stack, 0xfffffffffffff7fc, 8)` | `(stack, 0xfffffffffffff7fc, 8), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x602f7c` | **INDIRECT** | `(stack, 0xfffffffffffff804, 8)` | `(stack, 0xfffffffffffff804, 8), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x602f7c` | **INDIRECT** | `(stack, 0xfffffffffffff80c, 8)` | `(stack, 0xfffffffffffff80c, 8), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x602f7c` | **INDIRECT** | `(stack, 0xfffffffffffff814, 8)` | `(stack, 0xfffffffffffff814, 8), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x602f7c` | **INDIRECT** | `(stack, 0xfffffffffffff81c, 8)` | `(stack, 0xfffffffffffff81c, 8), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x602f7c` | **INDIRECT** | `(stack, 0xfffffffffffff824, 8)` | `(stack, 0xfffffffffffff824, 8), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x602f7c` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 8)` | `(stack, 0xfffffffffffffe1c, 8), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x602f7c` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 8)` | `(stack, 0xfffffffffffffe24, 8), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x602f7c` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 8)` | `(stack, 0xfffffffffffffe2c, 8), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x602f7c` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 8)` | `(stack, 0xfffffffffffffe34, 8), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x602f7c` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 8)` | `(stack, 0xfffffffffffffe3c, 8), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x602f7c` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x602f7c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 8)` | `(stack, 0xfffffffffffffefc, 8), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x602f7c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 8)` | `(stack, 0xffffffffffffff04, 8), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x602f7c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 8)` | `(stack, 0xffffffffffffff0c, 8), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x602f7c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 8)` | `(stack, 0xffffffffffffff14, 8), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x602f7c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 8)` | `(stack, 0xffffffffffffff1c, 8), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x602f7c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x602f7c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x602f7c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x602f7c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x602f7c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x602f7c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x602f7c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x602f7c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x602f7c` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x602f7c` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x602f7c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x602f7c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x602f7c` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x602f7c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x602f7c` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x602f7c` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x602f7c` | **INDIRECT** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x602f7c` | **INDIRECT** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x602f7c` | **INDIRECT** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x602f7c` | **INDIRECT** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x602f7c` | **INDIRECT** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x602f7c` | **INDIRECT** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x602f7c` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x602f7c` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x602f7c` | **INDIRECT** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x602f7c` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x602f7c` | **INDIRECT** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x602f7c` | **INDIRECT** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x602f7c` | **INDIRECT** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x602f7c` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x602f7c` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x602f7c` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x602f7c` | **INDIRECT** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x602f7c` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x602f7c` | **INDIRECT** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x602f7c` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x602f7c` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x602f7c` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x602f7c` | **INDIRECT** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x602f7c` | **INDIRECT** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x602f7c` | **INDIRECT** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x602f7c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x602f7c` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x602f7c` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x602f7c` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x602f7c` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x602f7c` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x602f7c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x602f7c` | **INDIRECT** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x602f7c` | **INDIRECT** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x602f80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd70, 8)` | Pointer subtraction or struct field offset access |
| 1940 | `0x602f84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffad0, 8)` | Pointer subtraction or struct field offset access |
| 1941 | `0x602f88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff9f0, 8)` | Pointer subtraction or struct field offset access |
| 1942 | `0x602f98` | **CALL** | `` | `(ram, 0x6023e8, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 1943 | `0x602f98` | **INDIRECT** | `(register, 0x4030, 8)` | `(register, 0x4030, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x602f98` | **INDIRECT** | `(stack, 0xfffffffffffff7fc, 8)` | `(stack, 0xfffffffffffff7fc, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x602f98` | **INDIRECT** | `(stack, 0xfffffffffffff804, 8)` | `(stack, 0xfffffffffffff804, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x602f98` | **INDIRECT** | `(stack, 0xfffffffffffff80c, 8)` | `(stack, 0xfffffffffffff80c, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x602f98` | **INDIRECT** | `(stack, 0xfffffffffffff814, 8)` | `(stack, 0xfffffffffffff814, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x602f98` | **INDIRECT** | `(stack, 0xfffffffffffff81c, 8)` | `(stack, 0xfffffffffffff81c, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x602f98` | **INDIRECT** | `(stack, 0xfffffffffffff824, 8)` | `(stack, 0xfffffffffffff824, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x602f98` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 8)` | `(stack, 0xfffffffffffffe1c, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x602f98` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 8)` | `(stack, 0xfffffffffffffe24, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x602f98` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 8)` | `(stack, 0xfffffffffffffe2c, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x602f98` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 8)` | `(stack, 0xfffffffffffffe34, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x602f98` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 8)` | `(stack, 0xfffffffffffffe3c, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x602f98` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x602f98` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 8)` | `(stack, 0xfffffffffffffefc, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x602f98` | **INDIRECT** | `(stack, 0xffffffffffffff04, 8)` | `(stack, 0xffffffffffffff04, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x602f98` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 8)` | `(stack, 0xffffffffffffff0c, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x602f98` | **INDIRECT** | `(stack, 0xffffffffffffff14, 8)` | `(stack, 0xffffffffffffff14, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x602f98` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 8)` | `(stack, 0xffffffffffffff1c, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x602f98` | **INDIRECT** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x602f98` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x602f98` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x602f98` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x602f98` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x602f98` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x602f98` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x602f98` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x602f98` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x602f98` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x602f98` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x602f98` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x602f98` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x602f98` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x602f98` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x602f98` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x602f98` | **INDIRECT** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x602f98` | **INDIRECT** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x602f98` | **INDIRECT** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x602f98` | **INDIRECT** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x602f98` | **INDIRECT** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x602f98` | **INDIRECT** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x602f98` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x602f98` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x602f98` | **INDIRECT** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x602f98` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x602f98` | **INDIRECT** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x602f98` | **INDIRECT** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x602f98` | **INDIRECT** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x602f98` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x602f98` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x602f98` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x602f98` | **INDIRECT** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x602f98` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x602f98` | **INDIRECT** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x602f98` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x602f98` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x602f98` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x602f98` | **INDIRECT** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x602f98` | **INDIRECT** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x602f98` | **INDIRECT** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x602f98` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x602f98` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x602f98` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x602f98` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x602f98` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x602f98` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x602f98` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x602f98` | **INDIRECT** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x602f98` | **INDIRECT** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x602f9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe50, 8)` | Pointer subtraction or struct field offset access |
| 2012 | `0x602fa0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd70, 8)` | Pointer subtraction or struct field offset access |
| 2013 | `0x602fb4` | **CALL** | `` | `(ram, 0x6023e8, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 2014 | `0x602fb4` | **INDIRECT** | `(register, 0x4030, 8)` | `(register, 0x4030, 8), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x602fb4` | **INDIRECT** | `(stack, 0xfffffffffffff7fc, 8)` | `(stack, 0xfffffffffffff7fc, 8), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x602fb4` | **INDIRECT** | `(stack, 0xfffffffffffff804, 8)` | `(stack, 0xfffffffffffff804, 8), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x602fb4` | **INDIRECT** | `(stack, 0xfffffffffffff80c, 8)` | `(stack, 0xfffffffffffff80c, 8), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x602fb4` | **INDIRECT** | `(stack, 0xfffffffffffff814, 8)` | `(stack, 0xfffffffffffff814, 8), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x602fb4` | **INDIRECT** | `(stack, 0xfffffffffffff81c, 8)` | `(stack, 0xfffffffffffff81c, 8), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x602fb4` | **INDIRECT** | `(stack, 0xfffffffffffff824, 8)` | `(stack, 0xfffffffffffff824, 8), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x602fb4` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 8)` | `(stack, 0xfffffffffffffe1c, 8), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x602fb4` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 8)` | `(stack, 0xfffffffffffffe24, 8), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x602fb4` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 8)` | `(stack, 0xfffffffffffffe2c, 8), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x602fb4` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 8)` | `(stack, 0xfffffffffffffe34, 8), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x602fb4` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 8)` | `(stack, 0xfffffffffffffe3c, 8), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x602fb4` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x602fb4` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 8)` | `(stack, 0xfffffffffffffefc, 8), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x602fb4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 8)` | `(stack, 0xffffffffffffff04, 8), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x602fb4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 8)` | `(stack, 0xffffffffffffff0c, 8), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x602fb4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 8)` | `(stack, 0xffffffffffffff14, 8), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x602fb4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 8)` | `(stack, 0xffffffffffffff1c, 8), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x602fb4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x602fb4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x602fb4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x602fb4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x602fb4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x602fb4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x602fb4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x602fb4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x602fb4` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x602fb4` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x602fb4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x602fb4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x602fb4` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x602fb4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x602fb4` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x602fb4` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x602fb4` | **INDIRECT** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x602fb4` | **INDIRECT** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x602fb4` | **INDIRECT** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x602fb4` | **INDIRECT** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x602fb4` | **INDIRECT** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x602fb4` | **INDIRECT** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x602fb4` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x602fb4` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x602fb4` | **INDIRECT** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x602fb4` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x602fb4` | **INDIRECT** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2059 | `0x602fb4` | **INDIRECT** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x602fb4` | **INDIRECT** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x602fb4` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x602fb4` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x602fb4` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x602fb4` | **INDIRECT** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x602fb4` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x602fb4` | **INDIRECT** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x602fb4` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x602fb4` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x602fb4` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x602fb4` | **INDIRECT** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x602fb4` | **INDIRECT** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x602fb4` | **INDIRECT** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x602fb4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x602fb4` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x602fb4` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x602fb4` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x602fb4` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x602fb4` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x602fb4` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x602fb4` | **INDIRECT** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x602fb4` | **INDIRECT** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x602fc0` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2083 | `0x602fc0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 2084 | `0x602fc4` | **LOAD** | `(register, 0x5080, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2085 | `0x602fc4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 2086 | `0x602fd0` | **LOAD** | `(register, 0x50a0, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2087 | `0x602fd0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2088 | `0x602fd8` | **LOAD** | `(register, 0x50c0, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2089 | `0x602fd8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 2090 | `0x602fdc` | **FLOAT_DIV** | `(unique, 0x100003fc, 4)` | `(const, 0x3f800000, 4), (ram, 0x98dff0, 4)` | Floating-point division |
| 2091 | `0x602fe0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100003fc, 4), (const, 0x40400000, 4)` | Floating-point addition |
| 2092 | `0x602fe4` | **LOAD** | `(unique, 0x100003f0, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2093 | `0x602fe4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 2094 | `0x602fe8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 2095 | `0x602fec` | **CALLOTHER** | `(unique, 0x10001b2f, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2096 | `0x602fec` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 2)` | Zero-extend integer to a larger bit-width |
| 2097 | `0x602fec` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10001b2f, 4)` | Type cast without changing bit representation |
| 2098 | `0x602ff0` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2099 | `0x602ff0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 2100 | `0x602ff4` | **CALLOTHER** | `(unique, 0x10001b33, 4)` | `(const, 0x10a, 4), (register, 0x5080, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2101 | `0x602ff4` | **INT_ZEXT** | `(register, 0x5080, 4)` | `(register, 0x5080, 2)` | Zero-extend integer to a larger bit-width |
| 2102 | `0x602ff4` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x10001b33, 4)` | Type cast without changing bit representation |
| 2103 | `0x602ff8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2104 | `0x602ffc` | **CALLOTHER** | `(unique, 0x10001b37, 4)` | `(const, 0x10a, 4), (register, 0x50a0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2105 | `0x602ffc` | **INT_ZEXT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 2)` | Zero-extend integer to a larger bit-width |
| 2106 | `0x602ffc` | **CAST** | `(register, 0x50a0, 4)` | `(unique, 0x10001b37, 4)` | Type cast without changing bit representation |
| 2107 | `0x603000` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 2108 | `0x603004` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 2109 | `0x603008` | **CALLOTHER** | `(unique, 0x10001b3b, 4)` | `(const, 0x10a, 4), (register, 0x50c0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2110 | `0x603008` | **INT_ZEXT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 2)` | Zero-extend integer to a larger bit-width |
| 2111 | `0x603008` | **CAST** | `(register, 0x50c0, 4)` | `(unique, 0x10001b3b, 4)` | Type cast without changing bit representation |
| 2112 | `0x60300c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 2113 | `0x603010` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5080, 4)` | P-code operation |
| 2114 | `0x603018` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xfe, 4), (register, 0x4040, 4)` | Unsigned integer less-than (<) |
| 2115 | `0x60301c` | **CALLOTHER** | `(unique, 0x10001b3f, 4)` | `(const, 0x10a, 4), (unique, 0x10000256, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2116 | `0x60301c` | **INT_ZEXT** | `(unique, 0x10000256, 4)` | `(unique, 0x100003f0, 2)` | Zero-extend integer to a larger bit-width |
| 2117 | `0x60301c` | **CAST** | `(unique, 0x10000400, 4)` | `(unique, 0x10001b3f, 4)` | Type cast without changing bit representation |
| 2118 | `0x603020` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 2119 | `0x603024` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x50a0, 4)` | P-code operation |
| 2120 | `0x603028` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2121 | `0x603028` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 2122 | `0x603028` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2123 | `0x60302c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xfe, 4), (register, 0x4048, 4)` | Unsigned integer less-than (<) |
| 2124 | `0x603030` | **CALLOTHER** | `(unique, 0x10001b43, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2125 | `0x603030` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Zero-extend integer to a larger bit-width |
| 2126 | `0x603030` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10001b43, 4)` | Type cast without changing bit representation |
| 2127 | `0x603034` | **FLOAT_MULT** | `(unique, 0x10000404, 4)` | `(register, 0x5000, 4), (unique, 0x10000400, 4)` | Floating-point multiplication |
| 2128 | `0x603038` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x50c0, 4)` | P-code operation |
| 2129 | `0x60303c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 2130 | `0x60303c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2131 | `0x60303c` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x60303c` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x60303c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x60303c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x60303c` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x60303c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x60303c` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x60303c` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x60303c` | **INDIRECT** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x60303c` | **INDIRECT** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x60303c` | **INDIRECT** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x60303c` | **INDIRECT** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x60303c` | **INDIRECT** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x60303c` | **INDIRECT** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x60303c` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x60303c` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x60303c` | **INDIRECT** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x60303c` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x60303c` | **INDIRECT** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x60303c` | **INDIRECT** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x60303c` | **INDIRECT** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x60303c` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x60303c` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x60303c` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x60303c` | **INDIRECT** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x60303c` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x60303c` | **INDIRECT** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2158 | `0x60303c` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2159 | `0x60303c` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x60303c` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x60303c` | **INDIRECT** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x60303c` | **INDIRECT** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x60303c` | **INDIRECT** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x60303c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x60303c` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x60303c` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x60303c` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x60303c` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x60303c` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x60303c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x60303c` | **INDIRECT** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x60303c` | **INDIRECT** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x60303c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 2174 | `0x603040` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2175 | `0x603040` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 2176 | `0x603040` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2177 | `0x603044` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xfe, 4), (register, 0x4050, 4)` | Unsigned integer less-than (<) |
| 2178 | `0x603048` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2179 | `0x60304c` | **TRUNC** | `(register, 0x4068, 4)` | `(unique, 0x10000404, 4)` | P-code operation |
| 2180 | `0x603050` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 2181 | `0x603050` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2182 | `0x603050` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x603050` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x603050` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x603050` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x603050` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x603050` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x603050` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x603050` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x603050` | **INDIRECT** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x603050` | **INDIRECT** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x603050` | **INDIRECT** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x603050` | **INDIRECT** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x603050` | **INDIRECT** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x603050` | **INDIRECT** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x603050` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x603050` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x603050` | **INDIRECT** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x603050` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x603050` | **INDIRECT** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x603050` | **INDIRECT** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x603050` | **INDIRECT** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x603050` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x603050` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x603050` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x603050` | **INDIRECT** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x603050` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x603050` | **INDIRECT** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x603050` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x603050` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x603050` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x603050` | **INDIRECT** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x603050` | **INDIRECT** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x603050` | **INDIRECT** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x603050` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x603050` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x603050` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x603050` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x603050` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x603050` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x603050` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x603050` | **INDIRECT** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x603050` | **INDIRECT** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x603050` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 2225 | `0x603054` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2226 | `0x603054` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 2227 | `0x603054` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4050, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2228 | `0x603058` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xfe, 4), (register, 0x4058, 4)` | Unsigned integer less-than (<) |
| 2229 | `0x60305c` | **TRUNC** | `(register, 0x4070, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 2230 | `0x603060` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 2231 | `0x603060` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2232 | `0x603060` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x603060` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x603060` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x603060` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x603060` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x603060` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x603060` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x603060` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x603060` | **INDIRECT** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x603060` | **INDIRECT** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x603060` | **INDIRECT** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x603060` | **INDIRECT** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x603060` | **INDIRECT** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x603060` | **INDIRECT** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x603060` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x603060` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x603060` | **INDIRECT** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x603060` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x603060` | **INDIRECT** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x603060` | **INDIRECT** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x603060` | **INDIRECT** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x603060` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x603060` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2255 | `0x603060` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2256 | `0x603060` | **INDIRECT** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2257 | `0x603060` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2258 | `0x603060` | **INDIRECT** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2259 | `0x603060` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2260 | `0x603060` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2261 | `0x603060` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x603060` | **INDIRECT** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x603060` | **INDIRECT** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x603060` | **INDIRECT** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x603060` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2266 | `0x603060` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x603060` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x603060` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2269 | `0x603060` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2270 | `0x603060` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2271 | `0x603060` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x603060` | **INDIRECT** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x603060` | **INDIRECT** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x603060` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2275 | `0x603064` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2276 | `0x603064` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 2277 | `0x603064` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4058, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2278 | `0x603068` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xfe, 4), (register, 0x4068, 4)` | Unsigned integer less-than (<) |
| 2279 | `0x60306c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 2280 | `0x60306c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2281 | `0x60306c` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x60306c` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x60306c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x60306c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x60306c` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x60306c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x60306c` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x60306c` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x60306c` | **INDIRECT** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x60306c` | **INDIRECT** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x60306c` | **INDIRECT** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x60306c` | **INDIRECT** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x60306c` | **INDIRECT** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x60306c` | **INDIRECT** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x60306c` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x60306c` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x60306c` | **INDIRECT** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x60306c` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x60306c` | **INDIRECT** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x60306c` | **INDIRECT** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x60306c` | **INDIRECT** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2302 | `0x60306c` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2303 | `0x60306c` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2304 | `0x60306c` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2305 | `0x60306c` | **INDIRECT** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2306 | `0x60306c` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2307 | `0x60306c` | **INDIRECT** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2308 | `0x60306c` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2309 | `0x60306c` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2310 | `0x60306c` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x60306c` | **INDIRECT** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2312 | `0x60306c` | **INDIRECT** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x60306c` | **INDIRECT** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x60306c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x60306c` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x60306c` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x60306c` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x60306c` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x60306c` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x60306c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x60306c` | **INDIRECT** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2322 | `0x60306c` | **INDIRECT** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x60306c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 2324 | `0x603070` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2325 | `0x603070` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 2326 | `0x603070` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4068, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2327 | `0x603074` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xfe, 4), (register, 0x4070, 4)` | Unsigned integer less-than (<) |
| 2328 | `0x603078` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 2329 | `0x603078` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2330 | `0x603078` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x603078` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x603078` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x603078` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x603078` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x603078` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x603078` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x603078` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x603078` | **INDIRECT** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x603078` | **INDIRECT** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x603078` | **INDIRECT** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x603078` | **INDIRECT** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x603078` | **INDIRECT** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x603078` | **INDIRECT** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x603078` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x603078` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x603078` | **INDIRECT** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x603078` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x603078` | **INDIRECT** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x603078` | **INDIRECT** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2350 | `0x603078` | **INDIRECT** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x603078` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2352 | `0x603078` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x603078` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x603078` | **INDIRECT** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x603078` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x603078` | **INDIRECT** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x603078` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x603078` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x603078` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2360 | `0x603078` | **INDIRECT** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x603078` | **INDIRECT** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x603078` | **INDIRECT** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x603078` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x603078` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x603078` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x603078` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x603078` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x603078` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x603078` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x603078` | **INDIRECT** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x603078` | **INDIRECT** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x603078` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 2373 | `0x60307c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2374 | `0x60307c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 2375 | `0x60307c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4070, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2376 | `0x603080` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 2377 | `0x603080` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2378 | `0x603080` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2379 | `0x603080` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2380 | `0x603080` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2381 | `0x603080` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2382 | `0x603080` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2383 | `0x603080` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2384 | `0x603080` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2385 | `0x603080` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2386 | `0x603080` | **INDIRECT** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2387 | `0x603080` | **INDIRECT** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2388 | `0x603080` | **INDIRECT** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2389 | `0x603080` | **INDIRECT** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x603080` | **INDIRECT** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x603080` | **INDIRECT** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x603080` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x603080` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2394 | `0x603080` | **INDIRECT** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2395 | `0x603080` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2396 | `0x603080` | **INDIRECT** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2397 | `0x603080` | **INDIRECT** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2398 | `0x603080` | **INDIRECT** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2399 | `0x603080` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2400 | `0x603080` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2401 | `0x603080` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2402 | `0x603080` | **INDIRECT** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2403 | `0x603080` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2404 | `0x603080` | **INDIRECT** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2405 | `0x603080` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x603080` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2407 | `0x603080` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2408 | `0x603080` | **INDIRECT** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2409 | `0x603080` | **INDIRECT** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2410 | `0x603080` | **INDIRECT** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2411 | `0x603080` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2412 | `0x603080` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2413 | `0x603080` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2414 | `0x603080` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2415 | `0x603080` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2416 | `0x603080` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2417 | `0x603080` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2418 | `0x603080` | **INDIRECT** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2419 | `0x603080` | **INDIRECT** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2420 | `0x603080` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 2421 | `0x603090` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcdc514, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2422 | `0x603090` | **CBRANCH** | `` | `(ram, 0x6030b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2423 | `0x60309c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2424 | `0x60309c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 2425 | `0x6030ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 2426 | `0x6030ac` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2427 | `0x6030ac` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2428 | `0x6030ac` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2429 | `0x6030ac` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2430 | `0x6030ac` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2431 | `0x6030ac` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2432 | `0x6030ac` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x6030ac` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2434 | `0x6030ac` | **INDIRECT** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2435 | `0x6030ac` | **INDIRECT** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2436 | `0x6030ac` | **INDIRECT** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2437 | `0x6030ac` | **INDIRECT** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2438 | `0x6030ac` | **INDIRECT** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2439 | `0x6030ac` | **INDIRECT** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2440 | `0x6030ac` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2441 | `0x6030ac` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2442 | `0x6030ac` | **INDIRECT** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2443 | `0x6030ac` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2444 | `0x6030ac` | **INDIRECT** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x6030ac` | **INDIRECT** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2446 | `0x6030ac` | **INDIRECT** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2447 | `0x6030ac` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2448 | `0x6030ac` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2449 | `0x6030ac` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2450 | `0x6030ac` | **INDIRECT** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2451 | `0x6030ac` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2452 | `0x6030ac` | **INDIRECT** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2453 | `0x6030ac` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2454 | `0x6030ac` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2455 | `0x6030ac` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2456 | `0x6030ac` | **INDIRECT** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2457 | `0x6030ac` | **INDIRECT** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2458 | `0x6030ac` | **INDIRECT** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2459 | `0x6030ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2460 | `0x6030ac` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2461 | `0x6030ac` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2462 | `0x6030ac` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x6030ac` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2464 | `0x6030ac` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x6030ac` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2466 | `0x6030ac` | **INDIRECT** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x6030ac` | **INDIRECT** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2468 | `0x6030ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 2469 | `0x6030b0` | **MULTIEQUAL** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (ram, 0x98dff0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2470 | `0x6030b0` | **MULTIEQUAL** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (ram, 0x9bedc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2471 | `0x6030b0` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2472 | `0x6030b0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2473 | `0x6030b0` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2474 | `0x6030b0` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2475 | `0x6030b0` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2476 | `0x6030b0` | **MULTIEQUAL** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (ram, 0xcbbc1c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2477 | `0x6030b0` | **MULTIEQUAL** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (ram, 0xcd75c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2478 | `0x6030b0` | **MULTIEQUAL** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (ram, 0xcd75d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2479 | `0x6030b0` | **MULTIEQUAL** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (ram, 0xcd75d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2480 | `0x6030b0` | **MULTIEQUAL** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (ram, 0xcd75ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2481 | `0x6030b0` | **MULTIEQUAL** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (ram, 0xcd75f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2482 | `0x6030b0` | **MULTIEQUAL** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (ram, 0xcd7610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2483 | `0x6030b0` | **MULTIEQUAL** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (ram, 0xcd7614, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2484 | `0x6030b0` | **MULTIEQUAL** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (ram, 0xcd7620, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2485 | `0x6030b0` | **MULTIEQUAL** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (ram, 0xcd7664, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2486 | `0x6030b0` | **MULTIEQUAL** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (ram, 0xcd7668, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2487 | `0x6030b0` | **MULTIEQUAL** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (ram, 0xcd7b21, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2488 | `0x6030b0` | **MULTIEQUAL** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (ram, 0xcd7bd9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2489 | `0x6030b0` | **MULTIEQUAL** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (ram, 0xcd7c91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2490 | `0x6030b0` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2491 | `0x6030b0` | **MULTIEQUAL** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (ram, 0xcdc514, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2492 | `0x6030b0` | **MULTIEQUAL** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (ram, 0xcdc518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2493 | `0x6030b0` | **MULTIEQUAL** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (ram, 0xcdc51c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2494 | `0x6030b0` | **MULTIEQUAL** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (ram, 0xcdc520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2495 | `0x6030b0` | **MULTIEQUAL** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (ram, 0xcdc524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2496 | `0x6030b0` | **MULTIEQUAL** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (ram, 0xcdc528, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2497 | `0x6030b0` | **MULTIEQUAL** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (ram, 0xcdc529, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2498 | `0x6030b0` | **MULTIEQUAL** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (ram, 0xcdc52a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2499 | `0x6030b0` | **MULTIEQUAL** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (ram, 0xcdc538, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2500 | `0x6030b0` | **MULTIEQUAL** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (ram, 0xcdc53c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2501 | `0x6030b0` | **MULTIEQUAL** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (ram, 0xcdc540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2502 | `0x6030b0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2503 | `0x6030b0` | **MULTIEQUAL** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (ram, 0xdea6a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2504 | `0x6030b0` | **MULTIEQUAL** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (ram, 0xdea6b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2505 | `0x6030b0` | **MULTIEQUAL** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (ram, 0xe216f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2506 | `0x6030b0` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2507 | `0x6030b0` | **MULTIEQUAL** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (ram, 0xe216fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2508 | `0x6030b0` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2509 | `0x6030b0` | **MULTIEQUAL** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (ram, 0xe2171c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2510 | `0x6030b0` | **MULTIEQUAL** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (ram, 0xe217a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2511 | `0x6030e0` | **CALLOTHER** | `(unique, 0x10001b47, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2512 | `0x6030e0` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(ram, 0xcbbc1c, 2)` | Zero-extend integer to a larger bit-width |
| 2513 | `0x6030e0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10001b47, 4)` | Type cast without changing bit representation |
| 2514 | `0x6030e4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point division |
| 2515 | `0x6030e8` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4048, 4), (const, 0x3c, 4)` | Integer multiplication |
| 2516 | `0x6030e8` | **INT_ADD** | `(unique, 0x51400, 4)` | `(register, 0x4040, 4), (unique, 0x51200, 4)` | Integer addition |
| 2517 | `0x6030e8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0xcbbc1b, 1)` | Zero-extend integer to a larger bit-width |
| 2518 | `0x6030e8` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0xcbbc1a, 1)` | Zero-extend integer to a larger bit-width |
| 2519 | `0x6030ec` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x51400, 4)` | P-code operation |
| 2520 | `0x6030f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 2521 | `0x6030f8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x1, 4)` | Integer addition |
| 2522 | `0x6030fc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xf, 4)` | Bitwise AND |
| 2523 | `0x603104` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (const, 0x3b8efa35, 4)` | Floating-point multiplication |
| 2524 | `0x60310c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5180, 4)` | Direct function call |
| 2525 | `0x60310c` | **INDIRECT** | `(register, 0x4030, 8)` | `(register, 0x4030, 8), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2526 | `0x60310c` | **INDIRECT** | `(stack, 0xfffffffffffff7fc, 8)` | `(stack, 0xfffffffffffff7fc, 8), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2527 | `0x60310c` | **INDIRECT** | `(stack, 0xfffffffffffff804, 8)` | `(stack, 0xfffffffffffff804, 8), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2528 | `0x60310c` | **INDIRECT** | `(stack, 0xfffffffffffff80c, 8)` | `(stack, 0xfffffffffffff80c, 8), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2529 | `0x60310c` | **INDIRECT** | `(stack, 0xfffffffffffff814, 8)` | `(stack, 0xfffffffffffff814, 8), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2530 | `0x60310c` | **INDIRECT** | `(stack, 0xfffffffffffff81c, 8)` | `(stack, 0xfffffffffffff81c, 8), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2531 | `0x60310c` | **INDIRECT** | `(stack, 0xfffffffffffff824, 8)` | `(stack, 0xfffffffffffff824, 8), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2532 | `0x60310c` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 8)` | `(stack, 0xfffffffffffffe1c, 8), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x60310c` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 8)` | `(stack, 0xfffffffffffffe24, 8), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2534 | `0x60310c` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 8)` | `(stack, 0xfffffffffffffe2c, 8), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2535 | `0x60310c` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 8)` | `(stack, 0xfffffffffffffe34, 8), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2536 | `0x60310c` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 8)` | `(stack, 0xfffffffffffffe3c, 8), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2537 | `0x60310c` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2538 | `0x60310c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 8)` | `(stack, 0xfffffffffffffefc, 8), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2539 | `0x60310c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 8)` | `(stack, 0xffffffffffffff04, 8), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2540 | `0x60310c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 8)` | `(stack, 0xffffffffffffff0c, 8), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2541 | `0x60310c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 8)` | `(stack, 0xffffffffffffff14, 8), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2542 | `0x60310c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 8)` | `(stack, 0xffffffffffffff1c, 8), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2543 | `0x60310c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2544 | `0x60310c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2545 | `0x60310c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2546 | `0x60310c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2547 | `0x60310c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2548 | `0x60310c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2549 | `0x60310c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2550 | `0x60310c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2551 | `0x60310c` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2552 | `0x60310c` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x60310c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2554 | `0x60310c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x60310c` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2556 | `0x60310c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2557 | `0x60310c` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2558 | `0x60310c` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2559 | `0x60310c` | **INDIRECT** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2560 | `0x60310c` | **INDIRECT** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2561 | `0x60310c` | **INDIRECT** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2562 | `0x60310c` | **INDIRECT** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2563 | `0x60310c` | **INDIRECT** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2564 | `0x60310c` | **INDIRECT** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2565 | `0x60310c` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2566 | `0x60310c` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2567 | `0x60310c` | **INDIRECT** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2568 | `0x60310c` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2569 | `0x60310c` | **INDIRECT** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2570 | `0x60310c` | **INDIRECT** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2571 | `0x60310c` | **INDIRECT** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2572 | `0x60310c` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(unique, 0x10001aff, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2573 | `0x60310c` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2574 | `0x60310c` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2575 | `0x60310c` | **INDIRECT** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2576 | `0x60310c` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2577 | `0x60310c` | **INDIRECT** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2578 | `0x60310c` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2579 | `0x60310c` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2580 | `0x60310c` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2581 | `0x60310c` | **INDIRECT** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2582 | `0x60310c` | **INDIRECT** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2583 | `0x60310c` | **INDIRECT** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2584 | `0x60310c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2585 | `0x60310c` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2586 | `0x60310c` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2587 | `0x60310c` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2588 | `0x60310c` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2589 | `0x60310c` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2590 | `0x60310c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2591 | `0x60310c` | **INDIRECT** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2592 | `0x60310c` | **INDIRECT** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2593 | `0x60310c` | **COPY** | `(unique, 0x10001aff, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 2594 | `0x603118` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x5000, 4), (const, 0x3f333333, 4)` | Floating-point addition |
| 2595 | `0x603120` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5180, 4)` | Direct function call |
| 2596 | `0x603120` | **INDIRECT** | `(register, 0x4030, 8)` | `(register, 0x4030, 8), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2597 | `0x603120` | **INDIRECT** | `(stack, 0xfffffffffffff7fc, 8)` | `(stack, 0xfffffffffffff7fc, 8), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2598 | `0x603120` | **INDIRECT** | `(stack, 0xfffffffffffff804, 8)` | `(stack, 0xfffffffffffff804, 8), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2599 | `0x603120` | **INDIRECT** | `(stack, 0xfffffffffffff80c, 8)` | `(stack, 0xfffffffffffff80c, 8), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2600 | `0x603120` | **INDIRECT** | `(stack, 0xfffffffffffff814, 8)` | `(stack, 0xfffffffffffff814, 8), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2601 | `0x603120` | **INDIRECT** | `(stack, 0xfffffffffffff81c, 8)` | `(stack, 0xfffffffffffff81c, 8), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2602 | `0x603120` | **INDIRECT** | `(stack, 0xfffffffffffff824, 8)` | `(stack, 0xfffffffffffff824, 8), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2603 | `0x603120` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 8)` | `(stack, 0xfffffffffffffe1c, 8), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2604 | `0x603120` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 8)` | `(stack, 0xfffffffffffffe24, 8), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2605 | `0x603120` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 8)` | `(stack, 0xfffffffffffffe2c, 8), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2606 | `0x603120` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 8)` | `(stack, 0xfffffffffffffe34, 8), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2607 | `0x603120` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 8)` | `(stack, 0xfffffffffffffe3c, 8), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2608 | `0x603120` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2609 | `0x603120` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 8)` | `(stack, 0xfffffffffffffefc, 8), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2610 | `0x603120` | **INDIRECT** | `(stack, 0xffffffffffffff04, 8)` | `(stack, 0xffffffffffffff04, 8), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2611 | `0x603120` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 8)` | `(stack, 0xffffffffffffff0c, 8), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2612 | `0x603120` | **INDIRECT** | `(stack, 0xffffffffffffff14, 8)` | `(stack, 0xffffffffffffff14, 8), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2613 | `0x603120` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 8)` | `(stack, 0xffffffffffffff1c, 8), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2614 | `0x603120` | **INDIRECT** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2615 | `0x603120` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2616 | `0x603120` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2617 | `0x603120` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2618 | `0x603120` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2619 | `0x603120` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2620 | `0x603120` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2621 | `0x603120` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2622 | `0x603120` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2623 | `0x603120` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2624 | `0x603120` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2625 | `0x603120` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2626 | `0x603120` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2627 | `0x603120` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2628 | `0x603120` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2629 | `0x603120` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2630 | `0x603120` | **INDIRECT** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2631 | `0x603120` | **INDIRECT** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2632 | `0x603120` | **INDIRECT** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2633 | `0x603120` | **INDIRECT** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2634 | `0x603120` | **INDIRECT** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2635 | `0x603120` | **INDIRECT** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2636 | `0x603120` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2637 | `0x603120` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2638 | `0x603120` | **INDIRECT** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2639 | `0x603120` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2640 | `0x603120` | **INDIRECT** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2641 | `0x603120` | **INDIRECT** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2642 | `0x603120` | **INDIRECT** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2643 | `0x603120` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2644 | `0x603120` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2645 | `0x603120` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2646 | `0x603120` | **INDIRECT** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2647 | `0x603120` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2648 | `0x603120` | **INDIRECT** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2649 | `0x603120` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2650 | `0x603120` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2651 | `0x603120` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2652 | `0x603120` | **INDIRECT** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2653 | `0x603120` | **INDIRECT** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2654 | `0x603120` | **INDIRECT** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2655 | `0x603120` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2656 | `0x603120` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2657 | `0x603120` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2658 | `0x603120` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2659 | `0x603120` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2660 | `0x603120` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2661 | `0x603120` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2662 | `0x603120` | **INDIRECT** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x603120` | **INDIRECT** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2664 | `0x603140` | **PTRSUB** | `(unique, 0x10000a73, 8)` | `(const, 0x0, 8), (const, 0xcdc2d4, 8)` | Pointer subtraction or struct field offset access |
| 2665 | `0x603140` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000a73, 8), (unique, 0x10001a4f, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 2666 | `0x603140` | **INT_ZEXT** | `(unique, 0x10001a4f, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 2667 | `0x603140` | **INT_ZEXT** | `(unique, 0x10001a57, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 2668 | `0x603140` | **INT_ZEXT** | `(unique, 0x10001a5f, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 2669 | `0x603144` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3e4ccccd, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2670 | `0x603148` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001707, 8), (register, 0x51c0, 4)` | Store value to memory address |
| 2671 | `0x603148` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2672 | `0x603148` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2673 | `0x603148` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2674 | `0x603148` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2675 | `0x603148` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2676 | `0x603148` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2677 | `0x603148` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2678 | `0x603148` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2679 | `0x603148` | **INDIRECT** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2680 | `0x603148` | **INDIRECT** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2681 | `0x603148` | **INDIRECT** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2682 | `0x603148` | **INDIRECT** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2683 | `0x603148` | **INDIRECT** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2684 | `0x603148` | **INDIRECT** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2685 | `0x603148` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2686 | `0x603148` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2687 | `0x603148` | **INDIRECT** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2688 | `0x603148` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2689 | `0x603148` | **INDIRECT** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x603148` | **INDIRECT** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x603148` | **INDIRECT** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2692 | `0x603148` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2693 | `0x603148` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2694 | `0x603148` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2695 | `0x603148` | **INDIRECT** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x603148` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2697 | `0x603148` | **INDIRECT** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2698 | `0x603148` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2699 | `0x603148` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2700 | `0x603148` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2701 | `0x603148` | **INDIRECT** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2702 | `0x603148` | **INDIRECT** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2703 | `0x603148` | **INDIRECT** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2704 | `0x603148` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2705 | `0x603148` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2706 | `0x603148` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2707 | `0x603148` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2708 | `0x603148` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2709 | `0x603148` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2710 | `0x603148` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2711 | `0x603148` | **INDIRECT** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2712 | `0x603148` | **INDIRECT** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2713 | `0x603148` | **PTRSUB** | `(unique, 0x10000d13, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2714 | `0x603148` | **PTRSUB** | `(unique, 0x10001707, 8)` | `(unique, 0x10000d13, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2715 | `0x60314c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf333333, 4)` | Store value to memory address |
| 2716 | `0x60314c` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2717 | `0x60314c` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2718 | `0x60314c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2719 | `0x60314c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2720 | `0x60314c` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2721 | `0x60314c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2722 | `0x60314c` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2723 | `0x60314c` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2724 | `0x60314c` | **INDIRECT** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2725 | `0x60314c` | **INDIRECT** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2726 | `0x60314c` | **INDIRECT** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2727 | `0x60314c` | **INDIRECT** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2728 | `0x60314c` | **INDIRECT** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2729 | `0x60314c` | **INDIRECT** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2730 | `0x60314c` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2731 | `0x60314c` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2732 | `0x60314c` | **INDIRECT** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2733 | `0x60314c` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2734 | `0x60314c` | **INDIRECT** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2735 | `0x60314c` | **INDIRECT** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2736 | `0x60314c` | **INDIRECT** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x60314c` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x60314c` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2739 | `0x60314c` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2740 | `0x60314c` | **INDIRECT** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2741 | `0x60314c` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2742 | `0x60314c` | **INDIRECT** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2743 | `0x60314c` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2744 | `0x60314c` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2745 | `0x60314c` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2746 | `0x60314c` | **INDIRECT** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2747 | `0x60314c` | **INDIRECT** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2748 | `0x60314c` | **INDIRECT** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2749 | `0x60314c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2750 | `0x60314c` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2751 | `0x60314c` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2752 | `0x60314c` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2753 | `0x60314c` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2754 | `0x60314c` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2755 | `0x60314c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2756 | `0x60314c` | **INDIRECT** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2757 | `0x60314c` | **INDIRECT** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2758 | `0x60314c` | **PTRSUB** | `(unique, 0x10000a83, 8)` | `(const, 0x0, 8), (const, 0xcdc2d4, 8)` | Pointer subtraction or struct field offset access |
| 2759 | `0x60314c` | **PTRADD** | `(unique, 0x1000168b, 8)` | `(unique, 0x10000a83, 8), (unique, 0x10001a57, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 2760 | `0x60314c` | **PTRSUB** | `(unique, 0x10001693, 8)` | `(unique, 0x1000168b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2761 | `0x60314c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001693, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2762 | `0x603150` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2763 | `0x603150` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2764 | `0x603150` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2765 | `0x603150` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2766 | `0x603150` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2767 | `0x603150` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2768 | `0x603150` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2769 | `0x603150` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2770 | `0x603150` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2771 | `0x603150` | **INDIRECT** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2772 | `0x603150` | **INDIRECT** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2773 | `0x603150` | **INDIRECT** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2774 | `0x603150` | **INDIRECT** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2775 | `0x603150` | **INDIRECT** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2776 | `0x603150` | **INDIRECT** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2777 | `0x603150` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2778 | `0x603150` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2779 | `0x603150` | **INDIRECT** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2780 | `0x603150` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2781 | `0x603150` | **INDIRECT** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2782 | `0x603150` | **INDIRECT** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2783 | `0x603150` | **INDIRECT** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2784 | `0x603150` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2785 | `0x603150` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2786 | `0x603150` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2787 | `0x603150` | **INDIRECT** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2788 | `0x603150` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2789 | `0x603150` | **INDIRECT** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2790 | `0x603150` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2791 | `0x603150` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2792 | `0x603150` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2793 | `0x603150` | **INDIRECT** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2794 | `0x603150` | **INDIRECT** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2795 | `0x603150` | **INDIRECT** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2796 | `0x603150` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2797 | `0x603150` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2798 | `0x603150` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2799 | `0x603150` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2800 | `0x603150` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2801 | `0x603150` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2802 | `0x603150` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2803 | `0x603150` | **INDIRECT** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2804 | `0x603150` | **INDIRECT** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2805 | `0x603150` | **PTRSUB** | `(unique, 0x10000a93, 8)` | `(const, 0x0, 8), (const, 0xcdc2d4, 8)` | Pointer subtraction or struct field offset access |
| 2806 | `0x603150` | **PTRADD** | `(unique, 0x100016a3, 8)` | `(unique, 0x10000a93, 8), (unique, 0x10001a5f, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 2807 | `0x603150` | **PTRSUB** | `(unique, 0x100016ab, 8)` | `(unique, 0x100016a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2808 | `0x603150` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100016ab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2809 | `0x603154` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x4000, 8)` | Direct function call |
| 2810 | `0x603154` | **INDIRECT** | `(register, 0x4030, 8)` | `(register, 0x4030, 8), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2811 | `0x603154` | **INDIRECT** | `(stack, 0xfffffffffffff7fc, 8)` | `(stack, 0xfffffffffffff7fc, 8), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2812 | `0x603154` | **INDIRECT** | `(stack, 0xfffffffffffff804, 8)` | `(stack, 0xfffffffffffff804, 8), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2813 | `0x603154` | **INDIRECT** | `(stack, 0xfffffffffffff80c, 8)` | `(stack, 0xfffffffffffff80c, 8), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2814 | `0x603154` | **INDIRECT** | `(stack, 0xfffffffffffff814, 8)` | `(stack, 0xfffffffffffff814, 8), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2815 | `0x603154` | **INDIRECT** | `(stack, 0xfffffffffffff81c, 8)` | `(stack, 0xfffffffffffff81c, 8), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2816 | `0x603154` | **INDIRECT** | `(stack, 0xfffffffffffff824, 8)` | `(stack, 0xfffffffffffff824, 8), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2817 | `0x603154` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 8)` | `(stack, 0xfffffffffffffe1c, 8), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2818 | `0x603154` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 8)` | `(stack, 0xfffffffffffffe24, 8), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2819 | `0x603154` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 8)` | `(stack, 0xfffffffffffffe2c, 8), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2820 | `0x603154` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 8)` | `(stack, 0xfffffffffffffe34, 8), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2821 | `0x603154` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 8)` | `(stack, 0xfffffffffffffe3c, 8), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2822 | `0x603154` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2823 | `0x603154` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 8)` | `(stack, 0xfffffffffffffefc, 8), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2824 | `0x603154` | **INDIRECT** | `(stack, 0xffffffffffffff04, 8)` | `(stack, 0xffffffffffffff04, 8), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2825 | `0x603154` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 8)` | `(stack, 0xffffffffffffff0c, 8), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2826 | `0x603154` | **INDIRECT** | `(stack, 0xffffffffffffff14, 8)` | `(stack, 0xffffffffffffff14, 8), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2827 | `0x603154` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 8)` | `(stack, 0xffffffffffffff1c, 8), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2828 | `0x603154` | **INDIRECT** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2829 | `0x603154` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2830 | `0x603154` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2831 | `0x603154` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2832 | `0x603154` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2833 | `0x603154` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2834 | `0x603154` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2835 | `0x603154` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2836 | `0x603154` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2837 | `0x603154` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2838 | `0x603154` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2839 | `0x603154` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2840 | `0x603154` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2841 | `0x603154` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2842 | `0x603154` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2843 | `0x603154` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2844 | `0x603154` | **INDIRECT** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2845 | `0x603154` | **INDIRECT** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2846 | `0x603154` | **INDIRECT** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2847 | `0x603154` | **INDIRECT** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2848 | `0x603154` | **INDIRECT** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2849 | `0x603154` | **INDIRECT** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2850 | `0x603154` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2851 | `0x603154` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2852 | `0x603154` | **INDIRECT** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2853 | `0x603154` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2854 | `0x603154` | **INDIRECT** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2855 | `0x603154` | **INDIRECT** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2856 | `0x603154` | **INDIRECT** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2857 | `0x603154` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2858 | `0x603154` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2859 | `0x603154` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2860 | `0x603154` | **INDIRECT** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2861 | `0x603154` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2862 | `0x603154` | **INDIRECT** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2863 | `0x603154` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2864 | `0x603154` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2865 | `0x603154` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2866 | `0x603154` | **INDIRECT** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2867 | `0x603154` | **INDIRECT** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2868 | `0x603154` | **INDIRECT** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2869 | `0x603154` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2870 | `0x603154` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2871 | `0x603154` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2872 | `0x603154` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2873 | `0x603154` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2874 | `0x603154` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2875 | `0x603154` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2876 | `0x603154` | **INDIRECT** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2877 | `0x603154` | **INDIRECT** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2878 | `0x603158` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff48, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2879 | `0x603158` | **CBRANCH** | `` | `(ram, 0x6036cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2880 | `0x60315c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2881 | `0x60315c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 2882 | `0x603160` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 2883 | `0x603160` | **CBRANCH** | `` | `(ram, 0x6036cc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2884 | `0x603168` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2885 | `0x603168` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2886 | `0x60317c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff5c, 4)` | Floating-point multiplication |
| 2887 | `0x603180` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 2888 | `0x603184` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x79a00, 4)` | Sign-extend integer to a larger bit-width |
| 2889 | `0x603184` | **PTRSUB** | `(unique, 0x100009a3, 8)` | `(const, 0x0, 8), (const, 0xcd7af4, 8)` | Pointer subtraction or struct field offset access |
| 2890 | `0x603188` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2891 | `0x603188` | **PTRADD** | `(unique, 0x10000d43, 8)` | `(unique, 0x100009a3, 8), (unique, 0x6db00, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 2892 | `0x603188` | **PTRSUB** | `(unique, 0x10000d4b, 8)` | `(unique, 0x10000d43, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2893 | `0x603188` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000d4b, 8), (register, 0x40d8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2894 | `0x60318c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Sign-extend integer to a larger bit-width |
| 2895 | `0x60318c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Sign-extend integer to a larger bit-width |
| 2896 | `0x60318c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Sign-extend integer to a larger bit-width |
| 2897 | `0x60318c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Sign-extend integer to a larger bit-width |
| 2898 | `0x60318c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Sign-extend integer to a larger bit-width |
| 2899 | `0x60318c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Sign-extend integer to a larger bit-width |
| 2900 | `0x60318c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Sign-extend integer to a larger bit-width |
| 2901 | `0x60318c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Sign-extend integer to a larger bit-width |
| 2902 | `0x60318c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Sign-extend integer to a larger bit-width |
| 2903 | `0x60318c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Sign-extend integer to a larger bit-width |
| 2904 | `0x60318c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Sign-extend integer to a larger bit-width |
| 2905 | `0x60318c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Sign-extend integer to a larger bit-width |
| 2906 | `0x60318c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Sign-extend integer to a larger bit-width |
| 2907 | `0x60318c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Sign-extend integer to a larger bit-width |
| 2908 | `0x60318c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Sign-extend integer to a larger bit-width |
| 2909 | `0x60318c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Sign-extend integer to a larger bit-width |
| 2910 | `0x60318c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Sign-extend integer to a larger bit-width |
| 2911 | `0x60318c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Sign-extend integer to a larger bit-width |
| 2912 | `0x60318c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Sign-extend integer to a larger bit-width |
| 2913 | `0x60318c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Sign-extend integer to a larger bit-width |
| 2914 | `0x60318c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Sign-extend integer to a larger bit-width |
| 2915 | `0x60318c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Sign-extend integer to a larger bit-width |
| 2916 | `0x60318c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Sign-extend integer to a larger bit-width |
| 2917 | `0x60318c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Sign-extend integer to a larger bit-width |
| 2918 | `0x60318c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Sign-extend integer to a larger bit-width |
| 2919 | `0x60318c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Sign-extend integer to a larger bit-width |
| 2920 | `0x60318c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Sign-extend integer to a larger bit-width |
| 2921 | `0x60318c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Sign-extend integer to a larger bit-width |
| 2922 | `0x603190` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 2923 | `0x603194` | **CBRANCH** | `` | `(ram, 0x603214, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2924 | `0x603198` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2925 | `0x603198` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 2926 | `0x60319c` | **INT2FLOAT** | `(unique, 0x10000408, 4)` | `(unique, 0x100008e5, 4)` | P-code operation |
| 2927 | `0x60319c` | **INT_ZEXT** | `(unique, 0x100008e5, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 2928 | `0x6031a8` | **CALLOTHER** | `(unique, 0x10001b4b, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2929 | `0x6031a8` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 2)` | Zero-extend integer to a larger bit-width |
| 2930 | `0x6031a8` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10001b4b, 4)` | Type cast without changing bit representation |
| 2931 | `0x6031ac` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2932 | `0x6031b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000408, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2933 | `0x6031b0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2934 | `0x6031b4` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 2935 | `0x6031b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 2936 | `0x6031b8` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2937 | `0x6031b8` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2938 | `0x6031b8` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2939 | `0x6031b8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2940 | `0x6031b8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2941 | `0x6031b8` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2942 | `0x6031b8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2943 | `0x6031b8` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2944 | `0x6031b8` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2945 | `0x6031b8` | **INDIRECT** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2946 | `0x6031b8` | **INDIRECT** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2947 | `0x6031b8` | **INDIRECT** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2948 | `0x6031b8` | **INDIRECT** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2949 | `0x6031b8` | **INDIRECT** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2950 | `0x6031b8` | **INDIRECT** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2951 | `0x6031b8` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2952 | `0x6031b8` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2953 | `0x6031b8` | **INDIRECT** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2954 | `0x6031b8` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2955 | `0x6031b8` | **INDIRECT** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2956 | `0x6031b8` | **INDIRECT** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2957 | `0x6031b8` | **INDIRECT** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2958 | `0x6031b8` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2959 | `0x6031b8` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2960 | `0x6031b8` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2961 | `0x6031b8` | **INDIRECT** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2962 | `0x6031b8` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2963 | `0x6031b8` | **INDIRECT** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2964 | `0x6031b8` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2965 | `0x6031b8` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2966 | `0x6031b8` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2967 | `0x6031b8` | **INDIRECT** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2968 | `0x6031b8` | **INDIRECT** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2969 | `0x6031b8` | **INDIRECT** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2970 | `0x6031b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2971 | `0x6031b8` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2972 | `0x6031b8` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2973 | `0x6031b8` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2974 | `0x6031b8` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2975 | `0x6031b8` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2976 | `0x6031b8` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2977 | `0x6031b8` | **INDIRECT** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2978 | `0x6031b8` | **INDIRECT** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2979 | `0x6031b8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 2980 | `0x6031c4` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2981 | `0x6031c4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 2982 | `0x6031c8` | **PTRSUB** | `(unique, 0x100009b3, 8)` | `(const, 0x0, 8), (const, 0xcd7bac, 8)` | Pointer subtraction or struct field offset access |
| 2983 | `0x6031cc` | **LOAD** | `(register, 0x5060, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 2984 | `0x6031cc` | **PTRADD** | `(unique, 0x10000d7b, 8)` | `(unique, 0x100009b3, 8), (register, 0x4040, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 2985 | `0x6031cc` | **PTRSUB** | `(unique, 0x10000d83, 8)` | `(unique, 0x10000d7b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2986 | `0x6031cc` | **PTRADD** | `(unique, 0x1a4700, 8)` | `(unique, 0x10000d83, 8), (register, 0x40d8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2987 | `0x6031d8` | **CALLOTHER** | `(unique, 0x10001b4f, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2988 | `0x6031d8` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 2)` | Zero-extend integer to a larger bit-width |
| 2989 | `0x6031d8` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10001b4f, 4)` | Type cast without changing bit representation |
| 2990 | `0x6031dc` | **CALLOTHER** | `(unique, 0x10001b53, 4)` | `(const, 0x10a, 4), (unique, 0x1000026e, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2991 | `0x6031dc` | **INT_ZEXT** | `(unique, 0x1000026e, 4)` | `(register, 0x5060, 1)` | Zero-extend integer to a larger bit-width |
| 2992 | `0x6031dc` | **CAST** | `(unique, 0x1000040c, 4)` | `(unique, 0x10001b53, 4)` | Type cast without changing bit representation |
| 2993 | `0x6031e0` | **FLOAT_MULT** | `(unique, 0x10000410, 4)` | `(register, 0x5020, 4), (unique, 0x1000040c, 4)` | Floating-point multiplication |
| 2994 | `0x6031e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2995 | `0x6031e4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x10000410, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2996 | `0x6031e8` | **PTRSUB** | `(unique, 0x100009c3, 8)` | `(const, 0x0, 8), (const, 0xcd7c64, 8)` | Pointer subtraction or struct field offset access |
| 2997 | `0x6031ec` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 2998 | `0x6031f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 2999 | `0x6031f0` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3000 | `0x6031f0` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3001 | `0x6031f0` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3002 | `0x6031f0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3003 | `0x6031f0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3004 | `0x6031f0` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3005 | `0x6031f0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3006 | `0x6031f0` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3007 | `0x6031f0` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3008 | `0x6031f0` | **INDIRECT** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3009 | `0x6031f0` | **INDIRECT** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3010 | `0x6031f0` | **INDIRECT** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3011 | `0x6031f0` | **INDIRECT** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3012 | `0x6031f0` | **INDIRECT** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3013 | `0x6031f0` | **INDIRECT** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3014 | `0x6031f0` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3015 | `0x6031f0` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3016 | `0x6031f0` | **INDIRECT** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3017 | `0x6031f0` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3018 | `0x6031f0` | **INDIRECT** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3019 | `0x6031f0` | **INDIRECT** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3020 | `0x6031f0` | **INDIRECT** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3021 | `0x6031f0` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3022 | `0x6031f0` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3023 | `0x6031f0` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3024 | `0x6031f0` | **INDIRECT** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3025 | `0x6031f0` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3026 | `0x6031f0` | **INDIRECT** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3027 | `0x6031f0` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3028 | `0x6031f0` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3029 | `0x6031f0` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3030 | `0x6031f0` | **INDIRECT** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3031 | `0x6031f0` | **INDIRECT** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3032 | `0x6031f0` | **INDIRECT** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3033 | `0x6031f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3034 | `0x6031f0` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3035 | `0x6031f0` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3036 | `0x6031f0` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3037 | `0x6031f0` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3038 | `0x6031f0` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3039 | `0x6031f0` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3040 | `0x6031f0` | **INDIRECT** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3041 | `0x6031f0` | **INDIRECT** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3042 | `0x6031f0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 3043 | `0x6031f4` | **LOAD** | `(register, 0x5060, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 3044 | `0x6031f4` | **PTRADD** | `(unique, 0x10000da3, 8)` | `(unique, 0x100009c3, 8), (register, 0x4040, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 3045 | `0x6031f4` | **PTRSUB** | `(unique, 0x10000dab, 8)` | `(unique, 0x10000da3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3046 | `0x6031f4` | **PTRADD** | `(unique, 0x1a4700, 8)` | `(unique, 0x10000dab, 8), (register, 0x40d8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3047 | `0x6031f8` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3048 | `0x6031f8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3049 | `0x6031fc` | **CALLOTHER** | `(unique, 0x10001b57, 4)` | `(const, 0x10a, 4), (unique, 0x10000280, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3050 | `0x6031fc` | **INT_ZEXT** | `(unique, 0x10000280, 4)` | `(register, 0x5060, 1)` | Zero-extend integer to a larger bit-width |
| 3051 | `0x6031fc` | **CAST** | `(unique, 0x10000414, 4)` | `(unique, 0x10001b57, 4)` | Type cast without changing bit representation |
| 3052 | `0x603200` | **CALLOTHER** | `(unique, 0x10001b5b, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3053 | `0x603200` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 2)` | Zero-extend integer to a larger bit-width |
| 3054 | `0x603200` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10001b5b, 4)` | Type cast without changing bit representation |
| 3055 | `0x603204` | **FLOAT_MULT** | `(unique, 0x10000418, 4)` | `(register, 0x5020, 4), (unique, 0x10000414, 4)` | Floating-point multiplication |
| 3056 | `0x603208` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3057 | `0x603208` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x10000418, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3058 | `0x60320c` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 3059 | `0x603210` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 3060 | `0x603210` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3061 | `0x603210` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3062 | `0x603210` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3063 | `0x603210` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3064 | `0x603210` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3065 | `0x603210` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3066 | `0x603210` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3067 | `0x603210` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3068 | `0x603210` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3069 | `0x603210` | **INDIRECT** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3070 | `0x603210` | **INDIRECT** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3071 | `0x603210` | **INDIRECT** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3072 | `0x603210` | **INDIRECT** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3073 | `0x603210` | **INDIRECT** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3074 | `0x603210` | **INDIRECT** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3075 | `0x603210` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3076 | `0x603210` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3077 | `0x603210` | **INDIRECT** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3078 | `0x603210` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3079 | `0x603210` | **INDIRECT** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3080 | `0x603210` | **INDIRECT** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3081 | `0x603210` | **INDIRECT** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3082 | `0x603210` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3083 | `0x603210` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3084 | `0x603210` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3085 | `0x603210` | **INDIRECT** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3086 | `0x603210` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3087 | `0x603210` | **INDIRECT** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3088 | `0x603210` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3089 | `0x603210` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3090 | `0x603210` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3091 | `0x603210` | **INDIRECT** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3092 | `0x603210` | **INDIRECT** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3093 | `0x603210` | **INDIRECT** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3094 | `0x603210` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3095 | `0x603210` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3096 | `0x603210` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3097 | `0x603210` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3098 | `0x603210` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3099 | `0x603210` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3100 | `0x603210` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3101 | `0x603210` | **INDIRECT** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3102 | `0x603210` | **INDIRECT** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3103 | `0x603210` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3104 | `0x603214` | **MULTIEQUAL** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (ram, 0x98dff0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3105 | `0x603214` | **MULTIEQUAL** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (ram, 0x9bedc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3106 | `0x603214` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3107 | `0x603214` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3108 | `0x603214` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3109 | `0x603214` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3110 | `0x603214` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3111 | `0x603214` | **MULTIEQUAL** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (ram, 0xcbbc1c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3112 | `0x603214` | **MULTIEQUAL** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (ram, 0xcd75c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3113 | `0x603214` | **MULTIEQUAL** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (ram, 0xcd75d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3114 | `0x603214` | **MULTIEQUAL** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (ram, 0xcd75d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3115 | `0x603214` | **MULTIEQUAL** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (ram, 0xcd75ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3116 | `0x603214` | **MULTIEQUAL** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (ram, 0xcd75f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3117 | `0x603214` | **MULTIEQUAL** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (ram, 0xcd7610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3118 | `0x603214` | **MULTIEQUAL** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (ram, 0xcd7614, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3119 | `0x603214` | **MULTIEQUAL** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (ram, 0xcd7620, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3120 | `0x603214` | **MULTIEQUAL** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (ram, 0xcd7664, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3121 | `0x603214` | **MULTIEQUAL** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (ram, 0xcd7668, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3122 | `0x603214` | **MULTIEQUAL** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (ram, 0xcd7b21, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3123 | `0x603214` | **MULTIEQUAL** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (ram, 0xcd7bd9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3124 | `0x603214` | **MULTIEQUAL** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (ram, 0xcd7c91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3125 | `0x603214` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3126 | `0x603214` | **MULTIEQUAL** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (ram, 0xcdc514, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3127 | `0x603214` | **MULTIEQUAL** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (ram, 0xcdc518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3128 | `0x603214` | **MULTIEQUAL** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (ram, 0xcdc51c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3129 | `0x603214` | **MULTIEQUAL** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (ram, 0xcdc520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3130 | `0x603214` | **MULTIEQUAL** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (ram, 0xcdc524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3131 | `0x603214` | **MULTIEQUAL** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (ram, 0xcdc528, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3132 | `0x603214` | **MULTIEQUAL** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (ram, 0xcdc529, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3133 | `0x603214` | **MULTIEQUAL** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (ram, 0xcdc52a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3134 | `0x603214` | **MULTIEQUAL** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (ram, 0xcdc538, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3135 | `0x603214` | **MULTIEQUAL** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (ram, 0xcdc53c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3136 | `0x603214` | **MULTIEQUAL** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (ram, 0xcdc540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3137 | `0x603214` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3138 | `0x603214` | **MULTIEQUAL** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (ram, 0xdea6a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3139 | `0x603214` | **MULTIEQUAL** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (ram, 0xdea6b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3140 | `0x603214` | **MULTIEQUAL** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (ram, 0xe216f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3141 | `0x603214` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3142 | `0x603214` | **MULTIEQUAL** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (ram, 0xe216fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3143 | `0x603214` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3144 | `0x603214` | **MULTIEQUAL** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (ram, 0xe2171c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3145 | `0x603214` | **MULTIEQUAL** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (ram, 0xe217a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3146 | `0x603220` | **PTRSUB** | `(unique, 0x100009d3, 8)` | `(const, 0x0, 8), (const, 0xcd7d1c, 8)` | Pointer subtraction or struct field offset access |
| 3147 | `0x603224` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3148 | `0x603224` | **PTRADD** | `(unique, 0x10000dd3, 8)` | `(unique, 0x100009d3, 8), (register, 0x4040, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 3149 | `0x603224` | **PTRSUB** | `(unique, 0x10000ddb, 8)` | `(unique, 0x10000dd3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3150 | `0x603224` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000ddb, 8), (register, 0x40d8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3151 | `0x603228` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 3152 | `0x60322c` | **CBRANCH** | `` | `(ram, 0x6032ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3153 | `0x603230` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3154 | `0x603230` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 3155 | `0x603234` | **INT2FLOAT** | `(unique, 0x1000041c, 4)` | `(unique, 0x100008ea, 4)` | P-code operation |
| 3156 | `0x603234` | **INT_ZEXT** | `(unique, 0x100008ea, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 3157 | `0x603240` | **CALLOTHER** | `(unique, 0x10001b5f, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3158 | `0x603240` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 2)` | Zero-extend integer to a larger bit-width |
| 3159 | `0x603240` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10001b5f, 4)` | Type cast without changing bit representation |
| 3160 | `0x603244` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 3161 | `0x603248` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000041c, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3162 | `0x603248` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3163 | `0x60324c` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 3164 | `0x603250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 3165 | `0x603250` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3166 | `0x603250` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3167 | `0x603250` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3168 | `0x603250` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3169 | `0x603250` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3170 | `0x603250` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3171 | `0x603250` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3172 | `0x603250` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3173 | `0x603250` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3174 | `0x603250` | **INDIRECT** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3175 | `0x603250` | **INDIRECT** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3176 | `0x603250` | **INDIRECT** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3177 | `0x603250` | **INDIRECT** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3178 | `0x603250` | **INDIRECT** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3179 | `0x603250` | **INDIRECT** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3180 | `0x603250` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3181 | `0x603250` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3182 | `0x603250` | **INDIRECT** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3183 | `0x603250` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3184 | `0x603250` | **INDIRECT** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3185 | `0x603250` | **INDIRECT** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3186 | `0x603250` | **INDIRECT** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3187 | `0x603250` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3188 | `0x603250` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3189 | `0x603250` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3190 | `0x603250` | **INDIRECT** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3191 | `0x603250` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3192 | `0x603250` | **INDIRECT** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3193 | `0x603250` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3194 | `0x603250` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3195 | `0x603250` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3196 | `0x603250` | **INDIRECT** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3197 | `0x603250` | **INDIRECT** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3198 | `0x603250` | **INDIRECT** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3199 | `0x603250` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3200 | `0x603250` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3201 | `0x603250` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3202 | `0x603250` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3203 | `0x603250` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3204 | `0x603250` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3205 | `0x603250` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3206 | `0x603250` | **INDIRECT** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3207 | `0x603250` | **INDIRECT** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (const, 0x65c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3208 | `0x603250` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 3209 | `0x60325c` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3210 | `0x60325c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 3211 | `0x603260` | **PTRSUB** | `(unique, 0x100009db, 8)` | `(const, 0x0, 8), (const, 0xcd7dd4, 8)` | Pointer subtraction or struct field offset access |
| 3212 | `0x603264` | **LOAD** | `(register, 0x5060, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 3213 | `0x603264` | **PTRADD** | `(unique, 0x10000e0b, 8)` | `(unique, 0x100009db, 8), (register, 0x4040, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 3214 | `0x603264` | **PTRSUB** | `(unique, 0x10000e13, 8)` | `(unique, 0x10000e0b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3215 | `0x603264` | **PTRADD** | `(unique, 0x1a4700, 8)` | `(unique, 0x10000e13, 8), (register, 0x40d8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3216 | `0x603270` | **CALLOTHER** | `(unique, 0x10001b63, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3217 | `0x603270` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 2)` | Zero-extend integer to a larger bit-width |
| 3218 | `0x603270` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10001b63, 4)` | Type cast without changing bit representation |
| 3219 | `0x603274` | **CALLOTHER** | `(unique, 0x10001b67, 4)` | `(const, 0x10a, 4), (unique, 0x10000298, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3220 | `0x603274` | **INT_ZEXT** | `(unique, 0x10000298, 4)` | `(register, 0x5060, 1)` | Zero-extend integer to a larger bit-width |
| 3221 | `0x603274` | **CAST** | `(unique, 0x10000420, 4)` | `(unique, 0x10001b67, 4)` | Type cast without changing bit representation |
| 3222 | `0x603278` | **FLOAT_MULT** | `(unique, 0x10000424, 4)` | `(register, 0x5020, 4), (unique, 0x10000420, 4)` | Floating-point multiplication |
| 3223 | `0x60327c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3224 | `0x60327c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x10000424, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3225 | `0x603280` | **PTRSUB** | `(unique, 0x100009e3, 8)` | `(const, 0x0, 8), (const, 0xcd7e8c, 8)` | Pointer subtraction or struct field offset access |
| 3226 | `0x603284` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 3227 | `0x603288` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 3228 | `0x603288` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3229 | `0x603288` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3230 | `0x603288` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3231 | `0x603288` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3232 | `0x603288` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3233 | `0x603288` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3234 | `0x603288` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3235 | `0x603288` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3236 | `0x603288` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3237 | `0x603288` | **INDIRECT** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3238 | `0x603288` | **INDIRECT** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3239 | `0x603288` | **INDIRECT** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3240 | `0x603288` | **INDIRECT** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3241 | `0x603288` | **INDIRECT** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3242 | `0x603288` | **INDIRECT** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3243 | `0x603288` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3244 | `0x603288` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3245 | `0x603288` | **INDIRECT** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3246 | `0x603288` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3247 | `0x603288` | **INDIRECT** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3248 | `0x603288` | **INDIRECT** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3249 | `0x603288` | **INDIRECT** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3250 | `0x603288` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3251 | `0x603288` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3252 | `0x603288` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3253 | `0x603288` | **INDIRECT** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3254 | `0x603288` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3255 | `0x603288` | **INDIRECT** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3256 | `0x603288` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3257 | `0x603288` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3258 | `0x603288` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3259 | `0x603288` | **INDIRECT** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3260 | `0x603288` | **INDIRECT** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3261 | `0x603288` | **INDIRECT** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3262 | `0x603288` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3263 | `0x603288` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3264 | `0x603288` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3265 | `0x603288` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3266 | `0x603288` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3267 | `0x603288` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3268 | `0x603288` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3269 | `0x603288` | **INDIRECT** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3270 | `0x603288` | **INDIRECT** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3271 | `0x603288` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 3272 | `0x60328c` | **LOAD** | `(register, 0x5060, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 3273 | `0x60328c` | **PTRADD** | `(unique, 0x10000e33, 8)` | `(unique, 0x100009e3, 8), (register, 0x4040, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 3274 | `0x60328c` | **PTRSUB** | `(unique, 0x10000e3b, 8)` | `(unique, 0x10000e33, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3275 | `0x60328c` | **PTRADD** | `(unique, 0x1a4700, 8)` | `(unique, 0x10000e3b, 8), (register, 0x40d8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3276 | `0x603290` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3277 | `0x603290` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 3278 | `0x603294` | **CALLOTHER** | `(unique, 0x10001b6b, 4)` | `(const, 0x10a, 4), (unique, 0x100002aa, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3279 | `0x603294` | **INT_ZEXT** | `(unique, 0x100002aa, 4)` | `(register, 0x5060, 1)` | Zero-extend integer to a larger bit-width |
| 3280 | `0x603294` | **CAST** | `(unique, 0x10000428, 4)` | `(unique, 0x10001b6b, 4)` | Type cast without changing bit representation |
| 3281 | `0x603298` | **CALLOTHER** | `(unique, 0x10001b6f, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3282 | `0x603298` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 2)` | Zero-extend integer to a larger bit-width |
| 3283 | `0x603298` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10001b6f, 4)` | Type cast without changing bit representation |
| 3284 | `0x60329c` | **FLOAT_MULT** | `(unique, 0x1000042c, 4)` | `(register, 0x5020, 4), (unique, 0x10000428, 4)` | Floating-point multiplication |
| 3285 | `0x6032a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3286 | `0x6032a0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x1000042c, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3287 | `0x6032a4` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 3288 | `0x6032a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 3289 | `0x6032a8` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3290 | `0x6032a8` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3291 | `0x6032a8` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3292 | `0x6032a8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3293 | `0x6032a8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3294 | `0x6032a8` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3295 | `0x6032a8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3296 | `0x6032a8` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3297 | `0x6032a8` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3298 | `0x6032a8` | **INDIRECT** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3299 | `0x6032a8` | **INDIRECT** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3300 | `0x6032a8` | **INDIRECT** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3301 | `0x6032a8` | **INDIRECT** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3302 | `0x6032a8` | **INDIRECT** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3303 | `0x6032a8` | **INDIRECT** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3304 | `0x6032a8` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3305 | `0x6032a8` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3306 | `0x6032a8` | **INDIRECT** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3307 | `0x6032a8` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3308 | `0x6032a8` | **INDIRECT** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3309 | `0x6032a8` | **INDIRECT** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3310 | `0x6032a8` | **INDIRECT** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3311 | `0x6032a8` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3312 | `0x6032a8` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3313 | `0x6032a8` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3314 | `0x6032a8` | **INDIRECT** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3315 | `0x6032a8` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3316 | `0x6032a8` | **INDIRECT** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3317 | `0x6032a8` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3318 | `0x6032a8` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3319 | `0x6032a8` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3320 | `0x6032a8` | **INDIRECT** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3321 | `0x6032a8` | **INDIRECT** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3322 | `0x6032a8` | **INDIRECT** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3323 | `0x6032a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3324 | `0x6032a8` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3325 | `0x6032a8` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3326 | `0x6032a8` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3327 | `0x6032a8` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3328 | `0x6032a8` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3329 | `0x6032a8` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3330 | `0x6032a8` | **INDIRECT** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3331 | `0x6032a8` | **INDIRECT** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3332 | `0x6032a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 3333 | `0x6032ac` | **MULTIEQUAL** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (ram, 0x98dff0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3334 | `0x6032ac` | **MULTIEQUAL** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (ram, 0x9bedc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3335 | `0x6032ac` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3336 | `0x6032ac` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3337 | `0x6032ac` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3338 | `0x6032ac` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3339 | `0x6032ac` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3340 | `0x6032ac` | **MULTIEQUAL** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (ram, 0xcbbc1c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3341 | `0x6032ac` | **MULTIEQUAL** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (ram, 0xcd75c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3342 | `0x6032ac` | **MULTIEQUAL** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (ram, 0xcd75d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3343 | `0x6032ac` | **MULTIEQUAL** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (ram, 0xcd75d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3344 | `0x6032ac` | **MULTIEQUAL** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (ram, 0xcd75ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3345 | `0x6032ac` | **MULTIEQUAL** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (ram, 0xcd75f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3346 | `0x6032ac` | **MULTIEQUAL** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (ram, 0xcd7610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3347 | `0x6032ac` | **MULTIEQUAL** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (ram, 0xcd7614, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3348 | `0x6032ac` | **MULTIEQUAL** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (ram, 0xcd7620, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3349 | `0x6032ac` | **MULTIEQUAL** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (ram, 0xcd7664, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3350 | `0x6032ac` | **MULTIEQUAL** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (ram, 0xcd7668, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3351 | `0x6032ac` | **MULTIEQUAL** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (ram, 0xcd7b21, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3352 | `0x6032ac` | **MULTIEQUAL** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (ram, 0xcd7bd9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3353 | `0x6032ac` | **MULTIEQUAL** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (ram, 0xcd7c91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3354 | `0x6032ac` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3355 | `0x6032ac` | **MULTIEQUAL** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (ram, 0xcdc514, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3356 | `0x6032ac` | **MULTIEQUAL** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (ram, 0xcdc518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3357 | `0x6032ac` | **MULTIEQUAL** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (ram, 0xcdc51c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3358 | `0x6032ac` | **MULTIEQUAL** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (ram, 0xcdc520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3359 | `0x6032ac` | **MULTIEQUAL** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (ram, 0xcdc524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3360 | `0x6032ac` | **MULTIEQUAL** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (ram, 0xcdc528, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3361 | `0x6032ac` | **MULTIEQUAL** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (ram, 0xcdc529, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3362 | `0x6032ac` | **MULTIEQUAL** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (ram, 0xcdc52a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3363 | `0x6032ac` | **MULTIEQUAL** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (ram, 0xcdc538, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3364 | `0x6032ac` | **MULTIEQUAL** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (ram, 0xcdc53c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3365 | `0x6032ac` | **MULTIEQUAL** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (ram, 0xcdc540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3366 | `0x6032ac` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3367 | `0x6032ac` | **MULTIEQUAL** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (ram, 0xdea6a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3368 | `0x6032ac` | **MULTIEQUAL** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (ram, 0xdea6b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3369 | `0x6032ac` | **MULTIEQUAL** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (ram, 0xe216f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3370 | `0x6032ac` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3371 | `0x6032ac` | **MULTIEQUAL** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (ram, 0xe216fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3372 | `0x6032ac` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3373 | `0x6032ac` | **MULTIEQUAL** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (ram, 0xe2171c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3374 | `0x6032ac` | **MULTIEQUAL** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (ram, 0xe217a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3375 | `0x6032b8` | **PTRSUB** | `(unique, 0x100009fb, 8)` | `(const, 0x0, 8), (const, 0xcd8fcc, 8)` | Pointer subtraction or struct field offset access |
| 3376 | `0x6032bc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3377 | `0x6032bc` | **PTRADD** | `(unique, 0x10000e63, 8)` | `(unique, 0x100009fb, 8), (register, 0x4040, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 3378 | `0x6032bc` | **PTRSUB** | `(unique, 0x10000e6b, 8)` | `(unique, 0x10000e63, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3379 | `0x6032bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000e6b, 8), (register, 0x40d8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3380 | `0x6032c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 3381 | `0x6032c4` | **CBRANCH** | `` | `(ram, 0x603348, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3382 | `0x6032c8` | **LOAD** | `(unique, 0x10000430, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3383 | `0x6032c8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3384 | `0x6032c8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3385 | `0x6032c8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 3386 | `0x6032d4` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x100008ef, 4)` | P-code operation |
| 3387 | `0x6032d4` | **INT_ZEXT** | `(unique, 0x100008ef, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 3388 | `0x6032dc` | **FLOAT_MULT** | `(unique, 0x10000434, 4)` | `(register, 0x5000, 4), (unique, 0x10000430, 4)` | Floating-point multiplication |
| 3389 | `0x6032e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3390 | `0x6032e4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x10000434, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3391 | `0x6032e8` | **PTRSUB** | `(unique, 0x10000a03, 8)` | `(const, 0x0, 8), (const, 0xcd9084, 8)` | Pointer subtraction or struct field offset access |
| 3392 | `0x6032ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 3393 | `0x6032ec` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3394 | `0x6032ec` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3395 | `0x6032ec` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3396 | `0x6032ec` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3397 | `0x6032ec` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3398 | `0x6032ec` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3399 | `0x6032ec` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3400 | `0x6032ec` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3401 | `0x6032ec` | **INDIRECT** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3402 | `0x6032ec` | **INDIRECT** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3403 | `0x6032ec` | **INDIRECT** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3404 | `0x6032ec` | **INDIRECT** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3405 | `0x6032ec` | **INDIRECT** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3406 | `0x6032ec` | **INDIRECT** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3407 | `0x6032ec` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3408 | `0x6032ec` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3409 | `0x6032ec` | **INDIRECT** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3410 | `0x6032ec` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3411 | `0x6032ec` | **INDIRECT** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3412 | `0x6032ec` | **INDIRECT** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3413 | `0x6032ec` | **INDIRECT** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3414 | `0x6032ec` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3415 | `0x6032ec` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3416 | `0x6032ec` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3417 | `0x6032ec` | **INDIRECT** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3418 | `0x6032ec` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3419 | `0x6032ec` | **INDIRECT** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3420 | `0x6032ec` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3421 | `0x6032ec` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3422 | `0x6032ec` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3423 | `0x6032ec` | **INDIRECT** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3424 | `0x6032ec` | **INDIRECT** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3425 | `0x6032ec` | **INDIRECT** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3426 | `0x6032ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3427 | `0x6032ec` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3428 | `0x6032ec` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3429 | `0x6032ec` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3430 | `0x6032ec` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3431 | `0x6032ec` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3432 | `0x6032ec` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3433 | `0x6032ec` | **INDIRECT** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3434 | `0x6032ec` | **INDIRECT** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3435 | `0x6032ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3436 | `0x6032f0` | **LOAD** | `(register, 0x5040, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 3437 | `0x6032f0` | **PTRADD** | `(unique, 0x10000e9b, 8)` | `(unique, 0x10000a03, 8), (register, 0x4040, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 3438 | `0x6032f0` | **PTRSUB** | `(unique, 0x10000ea3, 8)` | `(unique, 0x10000e9b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3439 | `0x6032f0` | **PTRADD** | `(unique, 0x1a4700, 8)` | `(unique, 0x10000ea3, 8), (register, 0x40d8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3440 | `0x6032fc` | **CALLOTHER** | `(unique, 0x10001b73, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3441 | `0x6032fc` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 1)` | Zero-extend integer to a larger bit-width |
| 3442 | `0x6032fc` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10001b73, 4)` | Type cast without changing bit representation |
| 3443 | `0x603300` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 3444 | `0x603304` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3445 | `0x603304` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3446 | `0x603308` | **PTRSUB** | `(unique, 0x10000a0b, 8)` | `(const, 0x0, 8), (const, 0xcd913c, 8)` | Pointer subtraction or struct field offset access |
| 3447 | `0x60330c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 3448 | `0x60330c` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3449 | `0x60330c` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3450 | `0x60330c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3451 | `0x60330c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3452 | `0x60330c` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3453 | `0x60330c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3454 | `0x60330c` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3455 | `0x60330c` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3456 | `0x60330c` | **INDIRECT** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3457 | `0x60330c` | **INDIRECT** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3458 | `0x60330c` | **INDIRECT** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3459 | `0x60330c` | **INDIRECT** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3460 | `0x60330c` | **INDIRECT** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3461 | `0x60330c` | **INDIRECT** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3462 | `0x60330c` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3463 | `0x60330c` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3464 | `0x60330c` | **INDIRECT** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3465 | `0x60330c` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3466 | `0x60330c` | **INDIRECT** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3467 | `0x60330c` | **INDIRECT** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3468 | `0x60330c` | **INDIRECT** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3469 | `0x60330c` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3470 | `0x60330c` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3471 | `0x60330c` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3472 | `0x60330c` | **INDIRECT** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3473 | `0x60330c` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3474 | `0x60330c` | **INDIRECT** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3475 | `0x60330c` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3476 | `0x60330c` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3477 | `0x60330c` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3478 | `0x60330c` | **INDIRECT** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3479 | `0x60330c` | **INDIRECT** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3480 | `0x60330c` | **INDIRECT** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3481 | `0x60330c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3482 | `0x60330c` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3483 | `0x60330c` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3484 | `0x60330c` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3485 | `0x60330c` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3486 | `0x60330c` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3487 | `0x60330c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3488 | `0x60330c` | **INDIRECT** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3489 | `0x60330c` | **INDIRECT** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3490 | `0x60330c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 3491 | `0x603310` | **LOAD** | `(register, 0x5040, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 3492 | `0x603310` | **PTRADD** | `(unique, 0x10000ec3, 8)` | `(unique, 0x10000a0b, 8), (register, 0x4040, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 3493 | `0x603310` | **PTRSUB** | `(unique, 0x10000ecb, 8)` | `(unique, 0x10000ec3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3494 | `0x603310` | **PTRADD** | `(unique, 0x1a4700, 8)` | `(unique, 0x10000ecb, 8), (register, 0x40d8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3495 | `0x603314` | **LOAD** | `(unique, 0x10000438, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3496 | `0x603314` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3497 | `0x603314` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 3498 | `0x603314` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 3499 | `0x603320` | **CALLOTHER** | `(unique, 0x10001b77, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3500 | `0x603320` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 1)` | Zero-extend integer to a larger bit-width |
| 3501 | `0x603320` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10001b77, 4)` | Type cast without changing bit representation |
| 3502 | `0x603324` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 3503 | `0x603328` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000438, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3504 | `0x603328` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3505 | `0x60332c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 3506 | `0x60332c` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3507 | `0x60332c` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3508 | `0x60332c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3509 | `0x60332c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3510 | `0x60332c` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3511 | `0x60332c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3512 | `0x60332c` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3513 | `0x60332c` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3514 | `0x60332c` | **INDIRECT** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3515 | `0x60332c` | **INDIRECT** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3516 | `0x60332c` | **INDIRECT** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3517 | `0x60332c` | **INDIRECT** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3518 | `0x60332c` | **INDIRECT** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3519 | `0x60332c` | **INDIRECT** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3520 | `0x60332c` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3521 | `0x60332c` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3522 | `0x60332c` | **INDIRECT** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3523 | `0x60332c` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3524 | `0x60332c` | **INDIRECT** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3525 | `0x60332c` | **INDIRECT** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3526 | `0x60332c` | **INDIRECT** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3527 | `0x60332c` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3528 | `0x60332c` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3529 | `0x60332c` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3530 | `0x60332c` | **INDIRECT** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3531 | `0x60332c` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3532 | `0x60332c` | **INDIRECT** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3533 | `0x60332c` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3534 | `0x60332c` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3535 | `0x60332c` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3536 | `0x60332c` | **INDIRECT** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3537 | `0x60332c` | **INDIRECT** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3538 | `0x60332c` | **INDIRECT** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3539 | `0x60332c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3540 | `0x60332c` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3541 | `0x60332c` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3542 | `0x60332c` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3543 | `0x60332c` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3544 | `0x60332c` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3545 | `0x60332c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3546 | `0x60332c` | **INDIRECT** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3547 | `0x60332c` | **INDIRECT** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3548 | `0x60332c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 3549 | `0x603330` | **PTRSUB** | `(unique, 0x10000a13, 8)` | `(const, 0x0, 8), (const, 0xcd91f4, 8)` | Pointer subtraction or struct field offset access |
| 3550 | `0x603334` | **LOAD** | `(register, 0x5040, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 3551 | `0x603334` | **PTRADD** | `(unique, 0x10000efb, 8)` | `(unique, 0x10000a13, 8), (register, 0x4040, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 3552 | `0x603334` | **PTRSUB** | `(unique, 0x10000f03, 8)` | `(unique, 0x10000efb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3553 | `0x603334` | **PTRADD** | `(unique, 0x1a4700, 8)` | `(unique, 0x10000f03, 8), (register, 0x40d8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3554 | `0x603338` | **CALLOTHER** | `(unique, 0x10001b7b, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3555 | `0x603338` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 1)` | Zero-extend integer to a larger bit-width |
| 3556 | `0x603338` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10001b7b, 4)` | Type cast without changing bit representation |
| 3557 | `0x60333c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 3558 | `0x603340` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3559 | `0x603340` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3560 | `0x603344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 3561 | `0x603344` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3562 | `0x603344` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3563 | `0x603344` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3564 | `0x603344` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3565 | `0x603344` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3566 | `0x603344` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3567 | `0x603344` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3568 | `0x603344` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3569 | `0x603344` | **INDIRECT** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3570 | `0x603344` | **INDIRECT** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3571 | `0x603344` | **INDIRECT** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3572 | `0x603344` | **INDIRECT** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3573 | `0x603344` | **INDIRECT** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3574 | `0x603344` | **INDIRECT** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3575 | `0x603344` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3576 | `0x603344` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3577 | `0x603344` | **INDIRECT** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3578 | `0x603344` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3579 | `0x603344` | **INDIRECT** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3580 | `0x603344` | **INDIRECT** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3581 | `0x603344` | **INDIRECT** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3582 | `0x603344` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3583 | `0x603344` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3584 | `0x603344` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3585 | `0x603344` | **INDIRECT** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3586 | `0x603344` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3587 | `0x603344` | **INDIRECT** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3588 | `0x603344` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3589 | `0x603344` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3590 | `0x603344` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3591 | `0x603344` | **INDIRECT** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3592 | `0x603344` | **INDIRECT** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3593 | `0x603344` | **INDIRECT** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3594 | `0x603344` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3595 | `0x603344` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3596 | `0x603344` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3597 | `0x603344` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3598 | `0x603344` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3599 | `0x603344` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3600 | `0x603344` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3601 | `0x603344` | **INDIRECT** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3602 | `0x603344` | **INDIRECT** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3603 | `0x603344` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 3604 | `0x603348` | **MULTIEQUAL** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (ram, 0x98dff0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3605 | `0x603348` | **MULTIEQUAL** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (ram, 0x9bedc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3606 | `0x603348` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3607 | `0x603348` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3608 | `0x603348` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3609 | `0x603348` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3610 | `0x603348` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3611 | `0x603348` | **MULTIEQUAL** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (ram, 0xcbbc1c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3612 | `0x603348` | **MULTIEQUAL** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (ram, 0xcd75c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3613 | `0x603348` | **MULTIEQUAL** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (ram, 0xcd75d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3614 | `0x603348` | **MULTIEQUAL** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (ram, 0xcd75d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3615 | `0x603348` | **MULTIEQUAL** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (ram, 0xcd75ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3616 | `0x603348` | **MULTIEQUAL** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (ram, 0xcd75f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3617 | `0x603348` | **MULTIEQUAL** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (ram, 0xcd7610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3618 | `0x603348` | **MULTIEQUAL** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (ram, 0xcd7614, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3619 | `0x603348` | **MULTIEQUAL** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (ram, 0xcd7620, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3620 | `0x603348` | **MULTIEQUAL** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (ram, 0xcd7664, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3621 | `0x603348` | **MULTIEQUAL** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (ram, 0xcd7668, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3622 | `0x603348` | **MULTIEQUAL** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (ram, 0xcd7b21, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3623 | `0x603348` | **MULTIEQUAL** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (ram, 0xcd7bd9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3624 | `0x603348` | **MULTIEQUAL** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (ram, 0xcd7c91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3625 | `0x603348` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3626 | `0x603348` | **MULTIEQUAL** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (ram, 0xcdc514, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3627 | `0x603348` | **MULTIEQUAL** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (ram, 0xcdc518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3628 | `0x603348` | **MULTIEQUAL** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (ram, 0xcdc51c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3629 | `0x603348` | **MULTIEQUAL** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (ram, 0xcdc520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3630 | `0x603348` | **MULTIEQUAL** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (ram, 0xcdc524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3631 | `0x603348` | **MULTIEQUAL** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (ram, 0xcdc528, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3632 | `0x603348` | **MULTIEQUAL** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (ram, 0xcdc529, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3633 | `0x603348` | **MULTIEQUAL** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (ram, 0xcdc52a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3634 | `0x603348` | **MULTIEQUAL** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (ram, 0xcdc538, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3635 | `0x603348` | **MULTIEQUAL** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (ram, 0xcdc53c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3636 | `0x603348` | **MULTIEQUAL** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (ram, 0xcdc540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3637 | `0x603348` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3638 | `0x603348` | **MULTIEQUAL** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (ram, 0xdea6a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3639 | `0x603348` | **MULTIEQUAL** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (ram, 0xdea6b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3640 | `0x603348` | **MULTIEQUAL** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (ram, 0xe216f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3641 | `0x603348` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3642 | `0x603348` | **MULTIEQUAL** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (ram, 0xe216fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3643 | `0x603348` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3644 | `0x603348` | **MULTIEQUAL** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (ram, 0xe2171c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3645 | `0x603348` | **MULTIEQUAL** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (ram, 0xe217a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3646 | `0x603354` | **PTRSUB** | `(unique, 0x10000973, 8)` | `(const, 0x0, 8), (const, 0xcd76a4, 8)` | Pointer subtraction or struct field offset access |
| 3647 | `0x603358` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3648 | `0x603358` | **PTRADD** | `(unique, 0x10000f23, 8)` | `(unique, 0x10000973, 8), (register, 0x4040, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 3649 | `0x603358` | **PTRSUB** | `(unique, 0x10000f2b, 8)` | `(unique, 0x10000f23, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3650 | `0x603358` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000f2b, 8), (register, 0x40d8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3651 | `0x60335c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 3652 | `0x603360` | **CBRANCH** | `` | `(ram, 0x6033c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3653 | `0x603364` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f3b, 8)` | Load value from memory address |
| 3654 | `0x603364` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3655 | `0x603364` | **PTRSUB** | `(unique, 0x10000f3b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3656 | `0x603364` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3657 | `0x603370` | **INT2FLOAT** | `(unique, 0x1000043c, 4)` | `(unique, 0x100008f4, 4)` | P-code operation |
| 3658 | `0x603370` | **INT_ZEXT** | `(unique, 0x100008f4, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 3659 | `0x603374` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 3660 | `0x60337c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000043c, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3661 | `0x60337c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3662 | `0x603384` | **PTRSUB** | `(unique, 0x1000097b, 8)` | `(const, 0x0, 8), (const, 0xcd775c, 8)` | Pointer subtraction or struct field offset access |
| 3663 | `0x603388` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f53, 8), (register, 0x5040, 4)` | Store value to memory address |
| 3664 | `0x603388` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0x775, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3665 | `0x603388` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0x775, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3666 | `0x603388` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x775, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3667 | `0x603388` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x775, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3668 | `0x603388` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x775, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3669 | `0x603388` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x775, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3670 | `0x603388` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x775, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3671 | `0x603388` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x775, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3672 | `0x603388` | **INDIRECT** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (const, 0x775, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3673 | `0x603388` | **INDIRECT** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (const, 0x775, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3674 | `0x603388` | **INDIRECT** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (const, 0x775, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3675 | `0x603388` | **INDIRECT** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (const, 0x775, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3676 | `0x603388` | **INDIRECT** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (const, 0x775, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3677 | `0x603388` | **INDIRECT** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (const, 0x775, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3678 | `0x603388` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0x775, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3679 | `0x603388` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x775, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3680 | `0x603388` | **INDIRECT** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (const, 0x775, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3681 | `0x603388` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0x775, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3682 | `0x603388` | **INDIRECT** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (const, 0x775, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3683 | `0x603388` | **INDIRECT** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (const, 0x775, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3684 | `0x603388` | **INDIRECT** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (const, 0x775, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3685 | `0x603388` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x775, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3686 | `0x603388` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x775, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3687 | `0x603388` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x775, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3688 | `0x603388` | **INDIRECT** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (const, 0x775, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3689 | `0x603388` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x775, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3690 | `0x603388` | **INDIRECT** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (const, 0x775, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3691 | `0x603388` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x775, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3692 | `0x603388` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x775, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3693 | `0x603388` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x775, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3694 | `0x603388` | **INDIRECT** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (const, 0x775, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3695 | `0x603388` | **INDIRECT** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (const, 0x775, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3696 | `0x603388` | **INDIRECT** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (const, 0x775, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3697 | `0x603388` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x775, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3698 | `0x603388` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x775, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3699 | `0x603388` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x775, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3700 | `0x603388` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x775, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3701 | `0x603388` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x775, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3702 | `0x603388` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x775, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3703 | `0x603388` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x775, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3704 | `0x603388` | **INDIRECT** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (const, 0x775, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3705 | `0x603388` | **INDIRECT** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (const, 0x775, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3706 | `0x603388` | **PTRSUB** | `(unique, 0x10000f53, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3707 | `0x60338c` | **LOAD** | `(register, 0x5040, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 3708 | `0x60338c` | **PTRADD** | `(unique, 0x10000f5b, 8)` | `(unique, 0x1000097b, 8), (register, 0x4040, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 3709 | `0x60338c` | **PTRSUB** | `(unique, 0x10000f63, 8)` | `(unique, 0x10000f5b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3710 | `0x60338c` | **PTRADD** | `(unique, 0x1a4700, 8)` | `(unique, 0x10000f63, 8), (register, 0x40d8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3711 | `0x603398` | **LOAD** | `(unique, 0x10000440, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3712 | `0x603398` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3713 | `0x60339c` | **CALLOTHER** | `(unique, 0x10001b7f, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3714 | `0x60339c` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 1)` | Zero-extend integer to a larger bit-width |
| 3715 | `0x60339c` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10001b7f, 4)` | Type cast without changing bit representation |
| 3716 | `0x6033a0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 3717 | `0x6033a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3718 | `0x6033a4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3719 | `0x6033a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 3720 | `0x6033a8` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3721 | `0x6033a8` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3722 | `0x6033a8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3723 | `0x6033a8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3724 | `0x6033a8` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3725 | `0x6033a8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3726 | `0x6033a8` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3727 | `0x6033a8` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3728 | `0x6033a8` | **INDIRECT** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3729 | `0x6033a8` | **INDIRECT** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3730 | `0x6033a8` | **INDIRECT** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3731 | `0x6033a8` | **INDIRECT** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3732 | `0x6033a8` | **INDIRECT** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3733 | `0x6033a8` | **INDIRECT** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3734 | `0x6033a8` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3735 | `0x6033a8` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3736 | `0x6033a8` | **INDIRECT** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3737 | `0x6033a8` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3738 | `0x6033a8` | **INDIRECT** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3739 | `0x6033a8` | **INDIRECT** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3740 | `0x6033a8` | **INDIRECT** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3741 | `0x6033a8` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3742 | `0x6033a8` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3743 | `0x6033a8` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3744 | `0x6033a8` | **INDIRECT** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3745 | `0x6033a8` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3746 | `0x6033a8` | **INDIRECT** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3747 | `0x6033a8` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3748 | `0x6033a8` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3749 | `0x6033a8` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3750 | `0x6033a8` | **INDIRECT** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3751 | `0x6033a8` | **INDIRECT** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3752 | `0x6033a8` | **INDIRECT** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3753 | `0x6033a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3754 | `0x6033a8` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3755 | `0x6033a8` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3756 | `0x6033a8` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3757 | `0x6033a8` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3758 | `0x6033a8` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3759 | `0x6033a8` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3760 | `0x6033a8` | **INDIRECT** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3761 | `0x6033a8` | **INDIRECT** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3762 | `0x6033a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3763 | `0x6033ac` | **PTRSUB** | `(unique, 0x10000983, 8)` | `(const, 0x0, 8), (const, 0xcd7814, 8)` | Pointer subtraction or struct field offset access |
| 3764 | `0x6033b0` | **LOAD** | `(register, 0x5040, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 3765 | `0x6033b0` | **PTRADD** | `(unique, 0x10000f8b, 8)` | `(unique, 0x10000983, 8), (register, 0x4040, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 3766 | `0x6033b0` | **PTRSUB** | `(unique, 0x10000f93, 8)` | `(unique, 0x10000f8b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3767 | `0x6033b0` | **PTRADD** | `(unique, 0x1a4700, 8)` | `(unique, 0x10000f93, 8), (register, 0x40d8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3768 | `0x6033b4` | **CALLOTHER** | `(unique, 0x10001b83, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3769 | `0x6033b4` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 1)` | Zero-extend integer to a larger bit-width |
| 3770 | `0x6033b4` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10001b83, 4)` | Type cast without changing bit representation |
| 3771 | `0x6033b8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 3772 | `0x6033bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000440, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3773 | `0x6033bc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3774 | `0x6033c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 3775 | `0x6033c0` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3776 | `0x6033c0` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3777 | `0x6033c0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3778 | `0x6033c0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3779 | `0x6033c0` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3780 | `0x6033c0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3781 | `0x6033c0` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3782 | `0x6033c0` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3783 | `0x6033c0` | **INDIRECT** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3784 | `0x6033c0` | **INDIRECT** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3785 | `0x6033c0` | **INDIRECT** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3786 | `0x6033c0` | **INDIRECT** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3787 | `0x6033c0` | **INDIRECT** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3788 | `0x6033c0` | **INDIRECT** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3789 | `0x6033c0` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3790 | `0x6033c0` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3791 | `0x6033c0` | **INDIRECT** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3792 | `0x6033c0` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3793 | `0x6033c0` | **INDIRECT** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3794 | `0x6033c0` | **INDIRECT** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3795 | `0x6033c0` | **INDIRECT** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3796 | `0x6033c0` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3797 | `0x6033c0` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3798 | `0x6033c0` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3799 | `0x6033c0` | **INDIRECT** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3800 | `0x6033c0` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3801 | `0x6033c0` | **INDIRECT** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3802 | `0x6033c0` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3803 | `0x6033c0` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3804 | `0x6033c0` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3805 | `0x6033c0` | **INDIRECT** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3806 | `0x6033c0` | **INDIRECT** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3807 | `0x6033c0` | **INDIRECT** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3808 | `0x6033c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3809 | `0x6033c0` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3810 | `0x6033c0` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3811 | `0x6033c0` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3812 | `0x6033c0` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3813 | `0x6033c0` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3814 | `0x6033c0` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3815 | `0x6033c0` | **INDIRECT** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3816 | `0x6033c0` | **INDIRECT** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3817 | `0x6033c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3818 | `0x6033c4` | **MULTIEQUAL** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (ram, 0x98dff0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3819 | `0x6033c4` | **MULTIEQUAL** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (ram, 0x9bedc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3820 | `0x6033c4` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3821 | `0x6033c4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3822 | `0x6033c4` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3823 | `0x6033c4` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3824 | `0x6033c4` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3825 | `0x6033c4` | **MULTIEQUAL** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (ram, 0xcbbc1c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3826 | `0x6033c4` | **MULTIEQUAL** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (ram, 0xcd75c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3827 | `0x6033c4` | **MULTIEQUAL** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (ram, 0xcd75d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3828 | `0x6033c4` | **MULTIEQUAL** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (ram, 0xcd75d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3829 | `0x6033c4` | **MULTIEQUAL** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (ram, 0xcd75ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3830 | `0x6033c4` | **MULTIEQUAL** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (ram, 0xcd75f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3831 | `0x6033c4` | **MULTIEQUAL** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (ram, 0xcd7610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3832 | `0x6033c4` | **MULTIEQUAL** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (ram, 0xcd7614, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3833 | `0x6033c4` | **MULTIEQUAL** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (ram, 0xcd7620, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3834 | `0x6033c4` | **MULTIEQUAL** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (ram, 0xcd7664, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3835 | `0x6033c4` | **MULTIEQUAL** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (ram, 0xcd7668, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3836 | `0x6033c4` | **MULTIEQUAL** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (ram, 0xcd7b21, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3837 | `0x6033c4` | **MULTIEQUAL** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (ram, 0xcd7bd9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3838 | `0x6033c4` | **MULTIEQUAL** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (ram, 0xcd7c91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3839 | `0x6033c4` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3840 | `0x6033c4` | **MULTIEQUAL** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (ram, 0xcdc514, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3841 | `0x6033c4` | **MULTIEQUAL** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (ram, 0xcdc518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3842 | `0x6033c4` | **MULTIEQUAL** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (ram, 0xcdc51c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3843 | `0x6033c4` | **MULTIEQUAL** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (ram, 0xcdc520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3844 | `0x6033c4` | **MULTIEQUAL** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (ram, 0xcdc524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3845 | `0x6033c4` | **MULTIEQUAL** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (ram, 0xcdc528, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3846 | `0x6033c4` | **MULTIEQUAL** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (ram, 0xcdc529, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3847 | `0x6033c4` | **MULTIEQUAL** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (ram, 0xcdc52a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3848 | `0x6033c4` | **MULTIEQUAL** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (ram, 0xcdc538, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3849 | `0x6033c4` | **MULTIEQUAL** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (ram, 0xcdc53c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3850 | `0x6033c4` | **MULTIEQUAL** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (ram, 0xcdc540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3851 | `0x6033c4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3852 | `0x6033c4` | **MULTIEQUAL** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (ram, 0xdea6a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3853 | `0x6033c4` | **MULTIEQUAL** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (ram, 0xdea6b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3854 | `0x6033c4` | **MULTIEQUAL** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (ram, 0xe216f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3855 | `0x6033c4` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3856 | `0x6033c4` | **MULTIEQUAL** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (ram, 0xe216fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3857 | `0x6033c4` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3858 | `0x6033c4` | **MULTIEQUAL** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (ram, 0xe2171c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3859 | `0x6033c4` | **MULTIEQUAL** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (ram, 0xe217a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3860 | `0x6033d0` | **PTRSUB** | `(unique, 0x1000098b, 8)` | `(const, 0x0, 8), (const, 0xcd78cc, 8)` | Pointer subtraction or struct field offset access |
| 3861 | `0x6033d4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3862 | `0x6033d4` | **PTRADD** | `(unique, 0x10000fb3, 8)` | `(unique, 0x1000098b, 8), (register, 0x4040, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 3863 | `0x6033d4` | **PTRSUB** | `(unique, 0x10000fbb, 8)` | `(unique, 0x10000fb3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3864 | `0x6033d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000fbb, 8), (register, 0x40d8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3865 | `0x6033d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 3866 | `0x6033dc` | **CBRANCH** | `` | `(ram, 0x603440, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3867 | `0x6033e0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3868 | `0x6033e0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3869 | `0x6033e0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3870 | `0x6033e0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3871 | `0x6033ec` | **INT2FLOAT** | `(unique, 0x10000444, 4)` | `(unique, 0x100008f9, 4)` | P-code operation |
| 3872 | `0x6033ec` | **INT_ZEXT** | `(unique, 0x100008f9, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 3873 | `0x6033f0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 3874 | `0x6033f8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000444, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3875 | `0x6033f8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3876 | `0x603400` | **PTRSUB** | `(unique, 0x10000993, 8)` | `(const, 0x0, 8), (const, 0xcd7984, 8)` | Pointer subtraction or struct field offset access |
| 3877 | `0x603404` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 3878 | `0x603404` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3879 | `0x603404` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3880 | `0x603404` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3881 | `0x603404` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3882 | `0x603404` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3883 | `0x603404` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3884 | `0x603404` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3885 | `0x603404` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3886 | `0x603404` | **INDIRECT** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3887 | `0x603404` | **INDIRECT** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3888 | `0x603404` | **INDIRECT** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3889 | `0x603404` | **INDIRECT** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3890 | `0x603404` | **INDIRECT** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3891 | `0x603404` | **INDIRECT** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3892 | `0x603404` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3893 | `0x603404` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3894 | `0x603404` | **INDIRECT** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3895 | `0x603404` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3896 | `0x603404` | **INDIRECT** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3897 | `0x603404` | **INDIRECT** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3898 | `0x603404` | **INDIRECT** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3899 | `0x603404` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3900 | `0x603404` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3901 | `0x603404` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3902 | `0x603404` | **INDIRECT** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3903 | `0x603404` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3904 | `0x603404` | **INDIRECT** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3905 | `0x603404` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3906 | `0x603404` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3907 | `0x603404` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3908 | `0x603404` | **INDIRECT** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3909 | `0x603404` | **INDIRECT** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3910 | `0x603404` | **INDIRECT** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3911 | `0x603404` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3912 | `0x603404` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3913 | `0x603404` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3914 | `0x603404` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3915 | `0x603404` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3916 | `0x603404` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3917 | `0x603404` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3918 | `0x603404` | **INDIRECT** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3919 | `0x603404` | **INDIRECT** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3920 | `0x603404` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3921 | `0x603408` | **LOAD** | `(register, 0x5040, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 3922 | `0x603408` | **PTRADD** | `(unique, 0x10000feb, 8)` | `(unique, 0x10000993, 8), (register, 0x4040, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 3923 | `0x603408` | **PTRSUB** | `(unique, 0x10000ff3, 8)` | `(unique, 0x10000feb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3924 | `0x603408` | **PTRADD** | `(unique, 0x1a4700, 8)` | `(unique, 0x10000ff3, 8), (register, 0x40d8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3925 | `0x603414` | **LOAD** | `(unique, 0x10000448, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3926 | `0x603414` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 3927 | `0x603418` | **CALLOTHER** | `(unique, 0x10001b87, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3928 | `0x603418` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 1)` | Zero-extend integer to a larger bit-width |
| 3929 | `0x603418` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10001b87, 4)` | Type cast without changing bit representation |
| 3930 | `0x60341c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 3931 | `0x603420` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3932 | `0x603420` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3933 | `0x603424` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 3934 | `0x603424` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3935 | `0x603424` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3936 | `0x603424` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3937 | `0x603424` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3938 | `0x603424` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3939 | `0x603424` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3940 | `0x603424` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3941 | `0x603424` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3942 | `0x603424` | **INDIRECT** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3943 | `0x603424` | **INDIRECT** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3944 | `0x603424` | **INDIRECT** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3945 | `0x603424` | **INDIRECT** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3946 | `0x603424` | **INDIRECT** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3947 | `0x603424` | **INDIRECT** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3948 | `0x603424` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3949 | `0x603424` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3950 | `0x603424` | **INDIRECT** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3951 | `0x603424` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3952 | `0x603424` | **INDIRECT** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3953 | `0x603424` | **INDIRECT** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3954 | `0x603424` | **INDIRECT** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3955 | `0x603424` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3956 | `0x603424` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3957 | `0x603424` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3958 | `0x603424` | **INDIRECT** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3959 | `0x603424` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3960 | `0x603424` | **INDIRECT** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3961 | `0x603424` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3962 | `0x603424` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3963 | `0x603424` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3964 | `0x603424` | **INDIRECT** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3965 | `0x603424` | **INDIRECT** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3966 | `0x603424` | **INDIRECT** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3967 | `0x603424` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3968 | `0x603424` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3969 | `0x603424` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3970 | `0x603424` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3971 | `0x603424` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3972 | `0x603424` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3973 | `0x603424` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3974 | `0x603424` | **INDIRECT** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3975 | `0x603424` | **INDIRECT** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3976 | `0x603424` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3977 | `0x603428` | **PTRSUB** | `(unique, 0x1000099b, 8)` | `(const, 0x0, 8), (const, 0xcd7a3c, 8)` | Pointer subtraction or struct field offset access |
| 3978 | `0x60342c` | **LOAD** | `(register, 0x5040, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 3979 | `0x60342c` | **PTRADD** | `(unique, 0x1000101b, 8)` | `(unique, 0x1000099b, 8), (register, 0x4040, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 3980 | `0x60342c` | **PTRSUB** | `(unique, 0x10001023, 8)` | `(unique, 0x1000101b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3981 | `0x60342c` | **PTRADD** | `(unique, 0x1a4700, 8)` | `(unique, 0x10001023, 8), (register, 0x40d8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3982 | `0x603430` | **CALLOTHER** | `(unique, 0x10001b8b, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3983 | `0x603430` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 1)` | Zero-extend integer to a larger bit-width |
| 3984 | `0x603430` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10001b8b, 4)` | Type cast without changing bit representation |
| 3985 | `0x603434` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 3986 | `0x603438` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000448, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3987 | `0x603438` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3988 | `0x60343c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 3989 | `0x60343c` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3990 | `0x60343c` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3991 | `0x60343c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3992 | `0x60343c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3993 | `0x60343c` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3994 | `0x60343c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3995 | `0x60343c` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3996 | `0x60343c` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3997 | `0x60343c` | **INDIRECT** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3998 | `0x60343c` | **INDIRECT** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3999 | `0x60343c` | **INDIRECT** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4000 | `0x60343c` | **INDIRECT** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4001 | `0x60343c` | **INDIRECT** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4002 | `0x60343c` | **INDIRECT** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4003 | `0x60343c` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4004 | `0x60343c` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4005 | `0x60343c` | **INDIRECT** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4006 | `0x60343c` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4007 | `0x60343c` | **INDIRECT** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4008 | `0x60343c` | **INDIRECT** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4009 | `0x60343c` | **INDIRECT** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4010 | `0x60343c` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4011 | `0x60343c` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4012 | `0x60343c` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4013 | `0x60343c` | **INDIRECT** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4014 | `0x60343c` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4015 | `0x60343c` | **INDIRECT** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4016 | `0x60343c` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4017 | `0x60343c` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4018 | `0x60343c` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4019 | `0x60343c` | **INDIRECT** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4020 | `0x60343c` | **INDIRECT** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4021 | `0x60343c` | **INDIRECT** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4022 | `0x60343c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4023 | `0x60343c` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4024 | `0x60343c` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4025 | `0x60343c` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4026 | `0x60343c` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4027 | `0x60343c` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4028 | `0x60343c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4029 | `0x60343c` | **INDIRECT** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4030 | `0x60343c` | **INDIRECT** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4031 | `0x60343c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 4032 | `0x603440` | **MULTIEQUAL** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (ram, 0x98dff0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4033 | `0x603440` | **MULTIEQUAL** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (ram, 0x9bedc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4034 | `0x603440` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4035 | `0x603440` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4036 | `0x603440` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4037 | `0x603440` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4038 | `0x603440` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4039 | `0x603440` | **MULTIEQUAL** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (ram, 0xcbbc1c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4040 | `0x603440` | **MULTIEQUAL** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (ram, 0xcd75c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4041 | `0x603440` | **MULTIEQUAL** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (ram, 0xcd75d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4042 | `0x603440` | **MULTIEQUAL** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (ram, 0xcd75d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4043 | `0x603440` | **MULTIEQUAL** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (ram, 0xcd75ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4044 | `0x603440` | **MULTIEQUAL** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (ram, 0xcd75f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4045 | `0x603440` | **MULTIEQUAL** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (ram, 0xcd7610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4046 | `0x603440` | **MULTIEQUAL** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (ram, 0xcd7614, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4047 | `0x603440` | **MULTIEQUAL** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (ram, 0xcd7620, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4048 | `0x603440` | **MULTIEQUAL** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (ram, 0xcd7664, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4049 | `0x603440` | **MULTIEQUAL** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (ram, 0xcd7668, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4050 | `0x603440` | **MULTIEQUAL** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (ram, 0xcd7b21, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4051 | `0x603440` | **MULTIEQUAL** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (ram, 0xcd7bd9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4052 | `0x603440` | **MULTIEQUAL** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (ram, 0xcd7c91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4053 | `0x603440` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4054 | `0x603440` | **MULTIEQUAL** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (ram, 0xcdc514, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4055 | `0x603440` | **MULTIEQUAL** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (ram, 0xcdc518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4056 | `0x603440` | **MULTIEQUAL** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (ram, 0xcdc51c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4057 | `0x603440` | **MULTIEQUAL** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (ram, 0xcdc520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4058 | `0x603440` | **MULTIEQUAL** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (ram, 0xcdc524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4059 | `0x603440` | **MULTIEQUAL** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (ram, 0xcdc528, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4060 | `0x603440` | **MULTIEQUAL** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (ram, 0xcdc529, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4061 | `0x603440` | **MULTIEQUAL** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (ram, 0xcdc52a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4062 | `0x603440` | **MULTIEQUAL** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (ram, 0xcdc538, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4063 | `0x603440` | **MULTIEQUAL** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (ram, 0xcdc53c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4064 | `0x603440` | **MULTIEQUAL** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (ram, 0xcdc540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4065 | `0x603440` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4066 | `0x603440` | **MULTIEQUAL** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (ram, 0xdea6a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4067 | `0x603440` | **MULTIEQUAL** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (ram, 0xdea6b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4068 | `0x603440` | **MULTIEQUAL** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (ram, 0xe216f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4069 | `0x603440` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4070 | `0x603440` | **MULTIEQUAL** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (ram, 0xe216fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4071 | `0x603440` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4072 | `0x603440` | **MULTIEQUAL** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (ram, 0xe2171c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4073 | `0x603440` | **MULTIEQUAL** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (ram, 0xe217a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4074 | `0x60344c` | **PTRSUB** | `(unique, 0x100009eb, 8)` | `(const, 0x0, 8), (const, 0xcd87e4, 8)` | Pointer subtraction or struct field offset access |
| 4075 | `0x603450` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4076 | `0x603450` | **PTRADD** | `(unique, 0x10001043, 8)` | `(unique, 0x100009eb, 8), (register, 0x4040, 8), (const, 0x2e, 8)` | Pointer arithmetic with element-size scaling |
| 4077 | `0x603450` | **PTRSUB** | `(unique, 0x1000104b, 8)` | `(unique, 0x10001043, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4078 | `0x603450` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000104b, 8), (register, 0x40d8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 4079 | `0x603458` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 4080 | `0x60345c` | **CBRANCH** | `` | `(ram, 0x60347c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4081 | `0x603460` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4082 | `0x603460` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 4083 | `0x603464` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x4a900, 2)` | Sign-extend integer to a larger bit-width |
| 4084 | `0x603468` | **INT2FLOAT** | `(unique, 0x1000044c, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 4085 | `0x60346c` | **CALLOTHER** | `(unique, 0x10001b8f, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (unique, 0x1000044c, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4086 | `0x60346c` | **CAST** | `(unique, 0x10000450, 4)` | `(unique, 0x10001b8f, 4)` | Type cast without changing bit representation |
| 4087 | `0x603470` | **FLOAT_MULT** | `(unique, 0x10000454, 4)` | `(register, 0x5020, 4), (unique, 0x10000450, 4)` | Floating-point multiplication |
| 4088 | `0x603474` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 4089 | `0x603474` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x10000454, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4090 | `0x603478` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 4091 | `0x603478` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4092 | `0x603478` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4093 | `0x603478` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4094 | `0x603478` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4095 | `0x603478` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4096 | `0x603478` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4097 | `0x603478` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4098 | `0x603478` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4099 | `0x603478` | **INDIRECT** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (const, 0x848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4100 | `0x603478` | **INDIRECT** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (const, 0x848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4101 | `0x603478` | **INDIRECT** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (const, 0x848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4102 | `0x603478` | **INDIRECT** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (const, 0x848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4103 | `0x603478` | **INDIRECT** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4104 | `0x603478` | **INDIRECT** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4105 | `0x603478` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0x848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4106 | `0x603478` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4107 | `0x603478` | **INDIRECT** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4108 | `0x603478` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0x848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4109 | `0x603478` | **INDIRECT** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (const, 0x848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4110 | `0x603478` | **INDIRECT** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (const, 0x848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4111 | `0x603478` | **INDIRECT** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (const, 0x848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4112 | `0x603478` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4113 | `0x603478` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4114 | `0x603478` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4115 | `0x603478` | **INDIRECT** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4116 | `0x603478` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4117 | `0x603478` | **INDIRECT** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4118 | `0x603478` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4119 | `0x603478` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4120 | `0x603478` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4121 | `0x603478` | **INDIRECT** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4122 | `0x603478` | **INDIRECT** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4123 | `0x603478` | **INDIRECT** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4124 | `0x603478` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4125 | `0x603478` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4126 | `0x603478` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4127 | `0x603478` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4128 | `0x603478` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4129 | `0x603478` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4130 | `0x603478` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4131 | `0x603478` | **INDIRECT** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4132 | `0x603478` | **INDIRECT** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (const, 0x848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4133 | `0x603478` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 4134 | `0x60347c` | **MULTIEQUAL** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (ram, 0x98dff0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4135 | `0x60347c` | **MULTIEQUAL** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (ram, 0x9bedc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4136 | `0x60347c` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4137 | `0x60347c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4138 | `0x60347c` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4139 | `0x60347c` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4140 | `0x60347c` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4141 | `0x60347c` | **MULTIEQUAL** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (ram, 0xcbbc1c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4142 | `0x60347c` | **MULTIEQUAL** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (ram, 0xcd75c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4143 | `0x60347c` | **MULTIEQUAL** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (ram, 0xcd75d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4144 | `0x60347c` | **MULTIEQUAL** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (ram, 0xcd75d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4145 | `0x60347c` | **MULTIEQUAL** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (ram, 0xcd75ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4146 | `0x60347c` | **MULTIEQUAL** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (ram, 0xcd75f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4147 | `0x60347c` | **MULTIEQUAL** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (ram, 0xcd7610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4148 | `0x60347c` | **MULTIEQUAL** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (ram, 0xcd7614, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4149 | `0x60347c` | **MULTIEQUAL** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (ram, 0xcd7620, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4150 | `0x60347c` | **MULTIEQUAL** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (ram, 0xcd7664, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4151 | `0x60347c` | **MULTIEQUAL** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (ram, 0xcd7668, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4152 | `0x60347c` | **MULTIEQUAL** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (ram, 0xcd7b21, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4153 | `0x60347c` | **MULTIEQUAL** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (ram, 0xcd7bd9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4154 | `0x60347c` | **MULTIEQUAL** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (ram, 0xcd7c91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4155 | `0x60347c` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4156 | `0x60347c` | **MULTIEQUAL** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (ram, 0xcdc514, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4157 | `0x60347c` | **MULTIEQUAL** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (ram, 0xcdc518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4158 | `0x60347c` | **MULTIEQUAL** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (ram, 0xcdc51c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4159 | `0x60347c` | **MULTIEQUAL** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (ram, 0xcdc520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4160 | `0x60347c` | **MULTIEQUAL** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (ram, 0xcdc524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4161 | `0x60347c` | **MULTIEQUAL** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (ram, 0xcdc528, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4162 | `0x60347c` | **MULTIEQUAL** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (ram, 0xcdc529, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4163 | `0x60347c` | **MULTIEQUAL** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (ram, 0xcdc52a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4164 | `0x60347c` | **MULTIEQUAL** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (ram, 0xcdc538, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4165 | `0x60347c` | **MULTIEQUAL** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (ram, 0xcdc53c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4166 | `0x60347c` | **MULTIEQUAL** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (ram, 0xcdc540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4167 | `0x60347c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4168 | `0x60347c` | **MULTIEQUAL** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (ram, 0xdea6a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4169 | `0x60347c` | **MULTIEQUAL** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (ram, 0xdea6b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4170 | `0x60347c` | **MULTIEQUAL** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (ram, 0xe216f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4171 | `0x60347c` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4172 | `0x60347c` | **MULTIEQUAL** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (ram, 0xe216fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4173 | `0x60347c` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4174 | `0x60347c` | **MULTIEQUAL** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (ram, 0xe2171c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4175 | `0x60347c` | **MULTIEQUAL** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (ram, 0xe217a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4176 | `0x603488` | **PTRSUB** | `(unique, 0x100009f3, 8)` | `(const, 0x0, 8), (const, 0xcd8954, 8)` | Pointer subtraction or struct field offset access |
| 4177 | `0x60348c` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4178 | `0x60348c` | **PTRADD** | `(unique, 0x10001073, 8)` | `(unique, 0x100009f3, 8), (register, 0x4040, 8), (const, 0x2e, 8)` | Pointer arithmetic with element-size scaling |
| 4179 | `0x60348c` | **PTRSUB** | `(unique, 0x1000107b, 8)` | `(unique, 0x10001073, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4180 | `0x60348c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000107b, 8), (register, 0x40d8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 4181 | `0x603490` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 4182 | `0x603494` | **CBRANCH** | `` | `(ram, 0x6034b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4183 | `0x603498` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4184 | `0x603498` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 4185 | `0x60349c` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x4a900, 2)` | Sign-extend integer to a larger bit-width |
| 4186 | `0x6034a0` | **INT2FLOAT** | `(unique, 0x10000458, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 4187 | `0x6034a4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 4188 | `0x6034a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000458, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 4189 | `0x6034a8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4190 | `0x6034ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 4191 | `0x6034ac` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4192 | `0x6034ac` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4193 | `0x6034ac` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x875, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4194 | `0x6034ac` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x875, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4195 | `0x6034ac` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4196 | `0x6034ac` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x875, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4197 | `0x6034ac` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x875, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4198 | `0x6034ac` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x875, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4199 | `0x6034ac` | **INDIRECT** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (const, 0x875, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4200 | `0x6034ac` | **INDIRECT** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (const, 0x875, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4201 | `0x6034ac` | **INDIRECT** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (const, 0x875, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4202 | `0x6034ac` | **INDIRECT** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (const, 0x875, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4203 | `0x6034ac` | **INDIRECT** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4204 | `0x6034ac` | **INDIRECT** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4205 | `0x6034ac` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0x875, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4206 | `0x6034ac` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4207 | `0x6034ac` | **INDIRECT** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4208 | `0x6034ac` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0x875, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4209 | `0x6034ac` | **INDIRECT** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (const, 0x875, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4210 | `0x6034ac` | **INDIRECT** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (const, 0x875, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4211 | `0x6034ac` | **INDIRECT** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (const, 0x875, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4212 | `0x6034ac` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4213 | `0x6034ac` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4214 | `0x6034ac` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4215 | `0x6034ac` | **INDIRECT** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4216 | `0x6034ac` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4217 | `0x6034ac` | **INDIRECT** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4218 | `0x6034ac` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x875, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4219 | `0x6034ac` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x875, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4220 | `0x6034ac` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x875, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4221 | `0x6034ac` | **INDIRECT** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4222 | `0x6034ac` | **INDIRECT** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4223 | `0x6034ac` | **INDIRECT** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4224 | `0x6034ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4225 | `0x6034ac` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x875, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4226 | `0x6034ac` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x875, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4227 | `0x6034ac` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x875, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4228 | `0x6034ac` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x875, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4229 | `0x6034ac` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4230 | `0x6034ac` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4231 | `0x6034ac` | **INDIRECT** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4232 | `0x6034ac` | **INDIRECT** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (const, 0x875, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4233 | `0x6034ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 4234 | `0x6034b0` | **MULTIEQUAL** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (ram, 0x98dff0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4235 | `0x6034b0` | **MULTIEQUAL** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (ram, 0x9bedc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4236 | `0x6034b0` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4237 | `0x6034b0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4238 | `0x6034b0` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4239 | `0x6034b0` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4240 | `0x6034b0` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4241 | `0x6034b0` | **MULTIEQUAL** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (ram, 0xcbbc1c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4242 | `0x6034b0` | **MULTIEQUAL** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (ram, 0xcd75c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4243 | `0x6034b0` | **MULTIEQUAL** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (ram, 0xcd75d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4244 | `0x6034b0` | **MULTIEQUAL** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (ram, 0xcd75d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4245 | `0x6034b0` | **MULTIEQUAL** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (ram, 0xcd75ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4246 | `0x6034b0` | **MULTIEQUAL** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (ram, 0xcd75f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4247 | `0x6034b0` | **MULTIEQUAL** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (ram, 0xcd7610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4248 | `0x6034b0` | **MULTIEQUAL** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (ram, 0xcd7614, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4249 | `0x6034b0` | **MULTIEQUAL** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (ram, 0xcd7620, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4250 | `0x6034b0` | **MULTIEQUAL** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (ram, 0xcd7664, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4251 | `0x6034b0` | **MULTIEQUAL** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (ram, 0xcd7668, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4252 | `0x6034b0` | **MULTIEQUAL** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (ram, 0xcd7b21, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4253 | `0x6034b0` | **MULTIEQUAL** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (ram, 0xcd7bd9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4254 | `0x6034b0` | **MULTIEQUAL** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (ram, 0xcd7c91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4255 | `0x6034b0` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4256 | `0x6034b0` | **MULTIEQUAL** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (ram, 0xcdc514, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4257 | `0x6034b0` | **MULTIEQUAL** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (ram, 0xcdc518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4258 | `0x6034b0` | **MULTIEQUAL** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (ram, 0xcdc51c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4259 | `0x6034b0` | **MULTIEQUAL** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (ram, 0xcdc520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4260 | `0x6034b0` | **MULTIEQUAL** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (ram, 0xcdc524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4261 | `0x6034b0` | **MULTIEQUAL** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (ram, 0xcdc528, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4262 | `0x6034b0` | **MULTIEQUAL** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (ram, 0xcdc529, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4263 | `0x6034b0` | **MULTIEQUAL** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (ram, 0xcdc52a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4264 | `0x6034b0` | **MULTIEQUAL** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (ram, 0xcdc538, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4265 | `0x6034b0` | **MULTIEQUAL** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (ram, 0xcdc53c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4266 | `0x6034b0` | **MULTIEQUAL** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (ram, 0xcdc540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4267 | `0x6034b0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4268 | `0x6034b0` | **MULTIEQUAL** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (ram, 0xdea6a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4269 | `0x6034b0` | **MULTIEQUAL** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (ram, 0xdea6b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4270 | `0x6034b0` | **MULTIEQUAL** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (ram, 0xe216f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4271 | `0x6034b0` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4272 | `0x6034b0` | **MULTIEQUAL** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (ram, 0xe216fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4273 | `0x6034b0` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4274 | `0x6034b0` | **MULTIEQUAL** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (ram, 0xe2171c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4275 | `0x6034b0` | **MULTIEQUAL** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (ram, 0xe217a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4276 | `0x6034bc` | **PTRSUB** | `(unique, 0x10000a1b, 8)` | `(const, 0x0, 8), (const, 0xcd92ac, 8)` | Pointer subtraction or struct field offset access |
| 4277 | `0x6034c0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4278 | `0x6034c0` | **PTRADD** | `(unique, 0x100010a3, 8)` | `(unique, 0x10000a1b, 8), (register, 0x4040, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 4279 | `0x6034c0` | **PTRSUB** | `(unique, 0x100010ab, 8)` | `(unique, 0x100010a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4280 | `0x6034c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100010ab, 8), (register, 0x40d8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4281 | `0x6034c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 4282 | `0x6034c8` | **CBRANCH** | `` | `(ram, 0x60354c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4283 | `0x6034cc` | **LOAD** | `(unique, 0x1000045c, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 4284 | `0x6034cc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4285 | `0x6034cc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 4286 | `0x6034cc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 4287 | `0x6034d8` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x10000900, 4)` | P-code operation |
| 4288 | `0x6034d8` | **INT_ZEXT** | `(unique, 0x10000900, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 4289 | `0x6034e0` | **FLOAT_MULT** | `(unique, 0x10000460, 4)` | `(register, 0x5000, 4), (unique, 0x1000045c, 4)` | Floating-point multiplication |
| 4290 | `0x6034e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 4291 | `0x6034e8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x10000460, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4292 | `0x6034ec` | **PTRSUB** | `(unique, 0x10000a23, 8)` | `(const, 0x0, 8), (const, 0xcd9364, 8)` | Pointer subtraction or struct field offset access |
| 4293 | `0x6034f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 4294 | `0x6034f0` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4295 | `0x6034f0` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4296 | `0x6034f0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4297 | `0x6034f0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4298 | `0x6034f0` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4299 | `0x6034f0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4300 | `0x6034f0` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4301 | `0x6034f0` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4302 | `0x6034f0` | **INDIRECT** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4303 | `0x6034f0` | **INDIRECT** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4304 | `0x6034f0` | **INDIRECT** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4305 | `0x6034f0` | **INDIRECT** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4306 | `0x6034f0` | **INDIRECT** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4307 | `0x6034f0` | **INDIRECT** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4308 | `0x6034f0` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4309 | `0x6034f0` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4310 | `0x6034f0` | **INDIRECT** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4311 | `0x6034f0` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4312 | `0x6034f0` | **INDIRECT** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4313 | `0x6034f0` | **INDIRECT** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4314 | `0x6034f0` | **INDIRECT** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4315 | `0x6034f0` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4316 | `0x6034f0` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4317 | `0x6034f0` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4318 | `0x6034f0` | **INDIRECT** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4319 | `0x6034f0` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4320 | `0x6034f0` | **INDIRECT** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4321 | `0x6034f0` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4322 | `0x6034f0` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4323 | `0x6034f0` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4324 | `0x6034f0` | **INDIRECT** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4325 | `0x6034f0` | **INDIRECT** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4326 | `0x6034f0` | **INDIRECT** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4327 | `0x6034f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4328 | `0x6034f0` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4329 | `0x6034f0` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4330 | `0x6034f0` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4331 | `0x6034f0` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4332 | `0x6034f0` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4333 | `0x6034f0` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4334 | `0x6034f0` | **INDIRECT** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4335 | `0x6034f0` | **INDIRECT** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4336 | `0x6034f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 4337 | `0x6034f4` | **LOAD** | `(register, 0x5040, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 4338 | `0x6034f4` | **PTRADD** | `(unique, 0x100010db, 8)` | `(unique, 0x10000a23, 8), (register, 0x4040, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 4339 | `0x6034f4` | **PTRSUB** | `(unique, 0x100010e3, 8)` | `(unique, 0x100010db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4340 | `0x6034f4` | **PTRADD** | `(unique, 0x1a4700, 8)` | `(unique, 0x100010e3, 8), (register, 0x40d8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4341 | `0x603500` | **CALLOTHER** | `(unique, 0x10001b93, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4342 | `0x603500` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 1)` | Zero-extend integer to a larger bit-width |
| 4343 | `0x603500` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10001b93, 4)` | Type cast without changing bit representation |
| 4344 | `0x603504` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 4345 | `0x603508` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 4346 | `0x603508` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4347 | `0x60350c` | **PTRSUB** | `(unique, 0x10000a2b, 8)` | `(const, 0x0, 8), (const, 0xcd941c, 8)` | Pointer subtraction or struct field offset access |
| 4348 | `0x603510` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 4349 | `0x603510` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4350 | `0x603510` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4351 | `0x603510` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4352 | `0x603510` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4353 | `0x603510` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4354 | `0x603510` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4355 | `0x603510` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4356 | `0x603510` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4357 | `0x603510` | **INDIRECT** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4358 | `0x603510` | **INDIRECT** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4359 | `0x603510` | **INDIRECT** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4360 | `0x603510` | **INDIRECT** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4361 | `0x603510` | **INDIRECT** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4362 | `0x603510` | **INDIRECT** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4363 | `0x603510` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4364 | `0x603510` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4365 | `0x603510` | **INDIRECT** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4366 | `0x603510` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4367 | `0x603510` | **INDIRECT** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4368 | `0x603510` | **INDIRECT** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4369 | `0x603510` | **INDIRECT** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4370 | `0x603510` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4371 | `0x603510` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4372 | `0x603510` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4373 | `0x603510` | **INDIRECT** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4374 | `0x603510` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4375 | `0x603510` | **INDIRECT** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4376 | `0x603510` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4377 | `0x603510` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4378 | `0x603510` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4379 | `0x603510` | **INDIRECT** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4380 | `0x603510` | **INDIRECT** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4381 | `0x603510` | **INDIRECT** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4382 | `0x603510` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4383 | `0x603510` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4384 | `0x603510` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4385 | `0x603510` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4386 | `0x603510` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4387 | `0x603510` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4388 | `0x603510` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4389 | `0x603510` | **INDIRECT** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4390 | `0x603510` | **INDIRECT** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4391 | `0x603510` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 4392 | `0x603514` | **LOAD** | `(register, 0x5040, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 4393 | `0x603514` | **PTRADD** | `(unique, 0x10001103, 8)` | `(unique, 0x10000a2b, 8), (register, 0x4040, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 4394 | `0x603514` | **PTRSUB** | `(unique, 0x1000110b, 8)` | `(unique, 0x10001103, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4395 | `0x603514` | **PTRADD** | `(unique, 0x1a4700, 8)` | `(unique, 0x1000110b, 8), (register, 0x40d8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4396 | `0x603518` | **LOAD** | `(unique, 0x10000464, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 4397 | `0x603518` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4398 | `0x603518` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 4399 | `0x603518` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 4400 | `0x603524` | **CALLOTHER** | `(unique, 0x10001b97, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4401 | `0x603524` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 1)` | Zero-extend integer to a larger bit-width |
| 4402 | `0x603524` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10001b97, 4)` | Type cast without changing bit representation |
| 4403 | `0x603528` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 4404 | `0x60352c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000464, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 4405 | `0x60352c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4406 | `0x603530` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 4407 | `0x603530` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4408 | `0x603530` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4409 | `0x603530` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4410 | `0x603530` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4411 | `0x603530` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4412 | `0x603530` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4413 | `0x603530` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4414 | `0x603530` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4415 | `0x603530` | **INDIRECT** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4416 | `0x603530` | **INDIRECT** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4417 | `0x603530` | **INDIRECT** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4418 | `0x603530` | **INDIRECT** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4419 | `0x603530` | **INDIRECT** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4420 | `0x603530` | **INDIRECT** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4421 | `0x603530` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4422 | `0x603530` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4423 | `0x603530` | **INDIRECT** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4424 | `0x603530` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4425 | `0x603530` | **INDIRECT** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4426 | `0x603530` | **INDIRECT** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4427 | `0x603530` | **INDIRECT** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4428 | `0x603530` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4429 | `0x603530` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4430 | `0x603530` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4431 | `0x603530` | **INDIRECT** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4432 | `0x603530` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4433 | `0x603530` | **INDIRECT** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4434 | `0x603530` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4435 | `0x603530` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4436 | `0x603530` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4437 | `0x603530` | **INDIRECT** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4438 | `0x603530` | **INDIRECT** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4439 | `0x603530` | **INDIRECT** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4440 | `0x603530` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4441 | `0x603530` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4442 | `0x603530` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4443 | `0x603530` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4444 | `0x603530` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4445 | `0x603530` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4446 | `0x603530` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4447 | `0x603530` | **INDIRECT** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4448 | `0x603530` | **INDIRECT** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4449 | `0x603530` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 4450 | `0x603534` | **PTRSUB** | `(unique, 0x10000a33, 8)` | `(const, 0x0, 8), (const, 0xcd94d4, 8)` | Pointer subtraction or struct field offset access |
| 4451 | `0x603538` | **LOAD** | `(register, 0x5040, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 4452 | `0x603538` | **PTRADD** | `(unique, 0x1000113b, 8)` | `(unique, 0x10000a33, 8), (register, 0x4040, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 4453 | `0x603538` | **PTRSUB** | `(unique, 0x10001143, 8)` | `(unique, 0x1000113b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4454 | `0x603538` | **PTRADD** | `(unique, 0x1a4700, 8)` | `(unique, 0x10001143, 8), (register, 0x40d8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4455 | `0x60353c` | **CALLOTHER** | `(unique, 0x10001b9b, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4456 | `0x60353c` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 1)` | Zero-extend integer to a larger bit-width |
| 4457 | `0x60353c` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10001b9b, 4)` | Type cast without changing bit representation |
| 4458 | `0x603540` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 4459 | `0x603544` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 4460 | `0x603544` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4461 | `0x603548` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 4462 | `0x603548` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4463 | `0x603548` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4464 | `0x603548` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4465 | `0x603548` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4466 | `0x603548` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4467 | `0x603548` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4468 | `0x603548` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4469 | `0x603548` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4470 | `0x603548` | **INDIRECT** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4471 | `0x603548` | **INDIRECT** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4472 | `0x603548` | **INDIRECT** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4473 | `0x603548` | **INDIRECT** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4474 | `0x603548` | **INDIRECT** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4475 | `0x603548` | **INDIRECT** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4476 | `0x603548` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4477 | `0x603548` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4478 | `0x603548` | **INDIRECT** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4479 | `0x603548` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4480 | `0x603548` | **INDIRECT** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4481 | `0x603548` | **INDIRECT** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4482 | `0x603548` | **INDIRECT** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4483 | `0x603548` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4484 | `0x603548` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4485 | `0x603548` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4486 | `0x603548` | **INDIRECT** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4487 | `0x603548` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4488 | `0x603548` | **INDIRECT** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4489 | `0x603548` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4490 | `0x603548` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4491 | `0x603548` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4492 | `0x603548` | **INDIRECT** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4493 | `0x603548` | **INDIRECT** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4494 | `0x603548` | **INDIRECT** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4495 | `0x603548` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4496 | `0x603548` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4497 | `0x603548` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4498 | `0x603548` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4499 | `0x603548` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4500 | `0x603548` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4501 | `0x603548` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4502 | `0x603548` | **INDIRECT** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4503 | `0x603548` | **INDIRECT** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4504 | `0x603548` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 4505 | `0x60354c` | **MULTIEQUAL** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (ram, 0x98dff0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4506 | `0x60354c` | **MULTIEQUAL** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (ram, 0x9bedc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4507 | `0x60354c` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4508 | `0x60354c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4509 | `0x60354c` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4510 | `0x60354c` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4511 | `0x60354c` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4512 | `0x60354c` | **MULTIEQUAL** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (ram, 0xcbbc1c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4513 | `0x60354c` | **MULTIEQUAL** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (ram, 0xcd75c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4514 | `0x60354c` | **MULTIEQUAL** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (ram, 0xcd75d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4515 | `0x60354c` | **MULTIEQUAL** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (ram, 0xcd75d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4516 | `0x60354c` | **MULTIEQUAL** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (ram, 0xcd75ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4517 | `0x60354c` | **MULTIEQUAL** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (ram, 0xcd75f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4518 | `0x60354c` | **MULTIEQUAL** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (ram, 0xcd7610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4519 | `0x60354c` | **MULTIEQUAL** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (ram, 0xcd7614, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4520 | `0x60354c` | **MULTIEQUAL** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (ram, 0xcd7620, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4521 | `0x60354c` | **MULTIEQUAL** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (ram, 0xcd7664, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4522 | `0x60354c` | **MULTIEQUAL** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (ram, 0xcd7668, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4523 | `0x60354c` | **MULTIEQUAL** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (ram, 0xcd7b21, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4524 | `0x60354c` | **MULTIEQUAL** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (ram, 0xcd7bd9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4525 | `0x60354c` | **MULTIEQUAL** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (ram, 0xcd7c91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4526 | `0x60354c` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4527 | `0x60354c` | **MULTIEQUAL** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (ram, 0xcdc514, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4528 | `0x60354c` | **MULTIEQUAL** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (ram, 0xcdc518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4529 | `0x60354c` | **MULTIEQUAL** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (ram, 0xcdc51c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4530 | `0x60354c` | **MULTIEQUAL** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (ram, 0xcdc520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4531 | `0x60354c` | **MULTIEQUAL** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (ram, 0xcdc524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4532 | `0x60354c` | **MULTIEQUAL** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (ram, 0xcdc528, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4533 | `0x60354c` | **MULTIEQUAL** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (ram, 0xcdc529, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4534 | `0x60354c` | **MULTIEQUAL** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (ram, 0xcdc52a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4535 | `0x60354c` | **MULTIEQUAL** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (ram, 0xcdc538, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4536 | `0x60354c` | **MULTIEQUAL** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (ram, 0xcdc53c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4537 | `0x60354c` | **MULTIEQUAL** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (ram, 0xcdc540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4538 | `0x60354c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4539 | `0x60354c` | **MULTIEQUAL** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (ram, 0xdea6a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4540 | `0x60354c` | **MULTIEQUAL** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (ram, 0xdea6b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4541 | `0x60354c` | **MULTIEQUAL** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (ram, 0xe216f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4542 | `0x60354c` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4543 | `0x60354c` | **MULTIEQUAL** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (ram, 0xe216fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4544 | `0x60354c` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4545 | `0x60354c` | **MULTIEQUAL** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (ram, 0xe2171c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4546 | `0x60354c` | **MULTIEQUAL** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (ram, 0xe217a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4547 | `0x603558` | **PTRSUB** | `(unique, 0x10000a3b, 8)` | `(const, 0x0, 8), (const, 0xcd958c, 8)` | Pointer subtraction or struct field offset access |
| 4548 | `0x60355c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4549 | `0x60355c` | **PTRADD** | `(unique, 0x10001163, 8)` | `(unique, 0x10000a3b, 8), (register, 0x4040, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 4550 | `0x60355c` | **PTRSUB** | `(unique, 0x1000116b, 8)` | `(unique, 0x10001163, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4551 | `0x60355c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000116b, 8), (register, 0x40d8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4552 | `0x603560` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 4553 | `0x603564` | **CBRANCH** | `` | `(ram, 0x6035e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4554 | `0x603568` | **LOAD** | `(unique, 0x10000468, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 4555 | `0x603568` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4556 | `0x603568` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 4557 | `0x603568` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 4558 | `0x603574` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x10000905, 4)` | P-code operation |
| 4559 | `0x603574` | **INT_ZEXT** | `(unique, 0x10000905, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 4560 | `0x60357c` | **FLOAT_MULT** | `(unique, 0x1000046c, 4)` | `(register, 0x5000, 4), (unique, 0x10000468, 4)` | Floating-point multiplication |
| 4561 | `0x603584` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 4562 | `0x603584` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x1000046c, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4563 | `0x603588` | **PTRSUB** | `(unique, 0x10000a43, 8)` | `(const, 0x0, 8), (const, 0xcd9644, 8)` | Pointer subtraction or struct field offset access |
| 4564 | `0x60358c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 4565 | `0x60358c` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4566 | `0x60358c` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4567 | `0x60358c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4568 | `0x60358c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4569 | `0x60358c` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4570 | `0x60358c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4571 | `0x60358c` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4572 | `0x60358c` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4573 | `0x60358c` | **INDIRECT** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4574 | `0x60358c` | **INDIRECT** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4575 | `0x60358c` | **INDIRECT** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4576 | `0x60358c` | **INDIRECT** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4577 | `0x60358c` | **INDIRECT** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4578 | `0x60358c` | **INDIRECT** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4579 | `0x60358c` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4580 | `0x60358c` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4581 | `0x60358c` | **INDIRECT** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4582 | `0x60358c` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4583 | `0x60358c` | **INDIRECT** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4584 | `0x60358c` | **INDIRECT** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4585 | `0x60358c` | **INDIRECT** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4586 | `0x60358c` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4587 | `0x60358c` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4588 | `0x60358c` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4589 | `0x60358c` | **INDIRECT** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4590 | `0x60358c` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4591 | `0x60358c` | **INDIRECT** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4592 | `0x60358c` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4593 | `0x60358c` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4594 | `0x60358c` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4595 | `0x60358c` | **INDIRECT** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4596 | `0x60358c` | **INDIRECT** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4597 | `0x60358c` | **INDIRECT** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4598 | `0x60358c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4599 | `0x60358c` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4600 | `0x60358c` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4601 | `0x60358c` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4602 | `0x60358c` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4603 | `0x60358c` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4604 | `0x60358c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4605 | `0x60358c` | **INDIRECT** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4606 | `0x60358c` | **INDIRECT** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4607 | `0x60358c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 4608 | `0x603590` | **LOAD** | `(register, 0x5040, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 4609 | `0x603590` | **PTRADD** | `(unique, 0x1000119b, 8)` | `(unique, 0x10000a43, 8), (register, 0x4040, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 4610 | `0x603590` | **PTRSUB** | `(unique, 0x100011a3, 8)` | `(unique, 0x1000119b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4611 | `0x603590` | **PTRADD** | `(unique, 0x1a4700, 8)` | `(unique, 0x100011a3, 8), (register, 0x40d8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4612 | `0x60359c` | **CALLOTHER** | `(unique, 0x10001b9f, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4613 | `0x60359c` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 1)` | Zero-extend integer to a larger bit-width |
| 4614 | `0x60359c` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10001b9f, 4)` | Type cast without changing bit representation |
| 4615 | `0x6035a0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 4616 | `0x6035a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 4617 | `0x6035a4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4618 | `0x6035a8` | **PTRSUB** | `(unique, 0x10000a4b, 8)` | `(const, 0x0, 8), (const, 0xcd96fc, 8)` | Pointer subtraction or struct field offset access |
| 4619 | `0x6035ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 4620 | `0x6035ac` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4621 | `0x6035ac` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4622 | `0x6035ac` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4623 | `0x6035ac` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4624 | `0x6035ac` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4625 | `0x6035ac` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4626 | `0x6035ac` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4627 | `0x6035ac` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4628 | `0x6035ac` | **INDIRECT** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4629 | `0x6035ac` | **INDIRECT** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4630 | `0x6035ac` | **INDIRECT** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4631 | `0x6035ac` | **INDIRECT** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4632 | `0x6035ac` | **INDIRECT** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4633 | `0x6035ac` | **INDIRECT** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4634 | `0x6035ac` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4635 | `0x6035ac` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4636 | `0x6035ac` | **INDIRECT** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4637 | `0x6035ac` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4638 | `0x6035ac` | **INDIRECT** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4639 | `0x6035ac` | **INDIRECT** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4640 | `0x6035ac` | **INDIRECT** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4641 | `0x6035ac` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4642 | `0x6035ac` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4643 | `0x6035ac` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4644 | `0x6035ac` | **INDIRECT** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4645 | `0x6035ac` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4646 | `0x6035ac` | **INDIRECT** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4647 | `0x6035ac` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4648 | `0x6035ac` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4649 | `0x6035ac` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4650 | `0x6035ac` | **INDIRECT** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4651 | `0x6035ac` | **INDIRECT** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4652 | `0x6035ac` | **INDIRECT** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4653 | `0x6035ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4654 | `0x6035ac` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4655 | `0x6035ac` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4656 | `0x6035ac` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4657 | `0x6035ac` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4658 | `0x6035ac` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4659 | `0x6035ac` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4660 | `0x6035ac` | **INDIRECT** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4661 | `0x6035ac` | **INDIRECT** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4662 | `0x6035ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 4663 | `0x6035b0` | **LOAD** | `(register, 0x5040, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 4664 | `0x6035b0` | **PTRADD** | `(unique, 0x100011c3, 8)` | `(unique, 0x10000a4b, 8), (register, 0x4040, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 4665 | `0x6035b0` | **PTRSUB** | `(unique, 0x100011cb, 8)` | `(unique, 0x100011c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4666 | `0x6035b0` | **PTRADD** | `(unique, 0x1a4700, 8)` | `(unique, 0x100011cb, 8), (register, 0x40d8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4667 | `0x6035b4` | **LOAD** | `(unique, 0x10000470, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 4668 | `0x6035b4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4669 | `0x6035b4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 4670 | `0x6035b4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 4671 | `0x6035c0` | **CALLOTHER** | `(unique, 0x10001ba3, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4672 | `0x6035c0` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 1)` | Zero-extend integer to a larger bit-width |
| 4673 | `0x6035c0` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10001ba3, 4)` | Type cast without changing bit representation |
| 4674 | `0x6035c4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 4675 | `0x6035c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000470, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 4676 | `0x6035c8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4677 | `0x6035cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 4678 | `0x6035cc` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0x97f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4679 | `0x6035cc` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0x97f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4680 | `0x6035cc` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x97f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4681 | `0x6035cc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x97f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4682 | `0x6035cc` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x97f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4683 | `0x6035cc` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x97f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4684 | `0x6035cc` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x97f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4685 | `0x6035cc` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x97f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4686 | `0x6035cc` | **INDIRECT** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (const, 0x97f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4687 | `0x6035cc` | **INDIRECT** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (const, 0x97f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4688 | `0x6035cc` | **INDIRECT** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (const, 0x97f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4689 | `0x6035cc` | **INDIRECT** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (const, 0x97f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4690 | `0x6035cc` | **INDIRECT** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (const, 0x97f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4691 | `0x6035cc` | **INDIRECT** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (const, 0x97f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4692 | `0x6035cc` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0x97f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4693 | `0x6035cc` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x97f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4694 | `0x6035cc` | **INDIRECT** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (const, 0x97f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4695 | `0x6035cc` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0x97f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4696 | `0x6035cc` | **INDIRECT** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (const, 0x97f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4697 | `0x6035cc` | **INDIRECT** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (const, 0x97f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4698 | `0x6035cc` | **INDIRECT** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (const, 0x97f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4699 | `0x6035cc` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x97f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4700 | `0x6035cc` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x97f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4701 | `0x6035cc` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x97f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4702 | `0x6035cc` | **INDIRECT** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (const, 0x97f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4703 | `0x6035cc` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x97f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4704 | `0x6035cc` | **INDIRECT** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (const, 0x97f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4705 | `0x6035cc` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x97f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4706 | `0x6035cc` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x97f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4707 | `0x6035cc` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x97f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4708 | `0x6035cc` | **INDIRECT** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (const, 0x97f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4709 | `0x6035cc` | **INDIRECT** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (const, 0x97f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4710 | `0x6035cc` | **INDIRECT** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (const, 0x97f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4711 | `0x6035cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x97f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4712 | `0x6035cc` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x97f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4713 | `0x6035cc` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x97f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4714 | `0x6035cc` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x97f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4715 | `0x6035cc` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x97f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4716 | `0x6035cc` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x97f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4717 | `0x6035cc` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x97f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4718 | `0x6035cc` | **INDIRECT** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (const, 0x97f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4719 | `0x6035cc` | **INDIRECT** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (const, 0x97f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4720 | `0x6035cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 4721 | `0x6035d0` | **PTRSUB** | `(unique, 0x10000a53, 8)` | `(const, 0x0, 8), (const, 0xcd97b4, 8)` | Pointer subtraction or struct field offset access |
| 4722 | `0x6035d4` | **LOAD** | `(register, 0x5040, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 4723 | `0x6035d4` | **PTRADD** | `(unique, 0x100011fb, 8)` | `(unique, 0x10000a53, 8), (register, 0x4040, 8), (const, 0x17, 8)` | Pointer arithmetic with element-size scaling |
| 4724 | `0x6035d4` | **PTRSUB** | `(unique, 0x10001203, 8)` | `(unique, 0x100011fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4725 | `0x6035d4` | **PTRADD** | `(unique, 0x1a4700, 8)` | `(unique, 0x10001203, 8), (register, 0x40d8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4726 | `0x6035d8` | **CALLOTHER** | `(unique, 0x10001ba7, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4727 | `0x6035d8` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 1)` | Zero-extend integer to a larger bit-width |
| 4728 | `0x6035d8` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10001ba7, 4)` | Type cast without changing bit representation |
| 4729 | `0x6035dc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 4730 | `0x6035e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 4731 | `0x6035e0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4732 | `0x6035e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 4733 | `0x6035e4` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0x997, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4734 | `0x6035e4` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0x997, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4735 | `0x6035e4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x997, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4736 | `0x6035e4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x997, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4737 | `0x6035e4` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x997, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4738 | `0x6035e4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x997, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4739 | `0x6035e4` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x997, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4740 | `0x6035e4` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0x997, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4741 | `0x6035e4` | **INDIRECT** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (const, 0x997, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4742 | `0x6035e4` | **INDIRECT** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (const, 0x997, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4743 | `0x6035e4` | **INDIRECT** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (const, 0x997, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4744 | `0x6035e4` | **INDIRECT** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (const, 0x997, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4745 | `0x6035e4` | **INDIRECT** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (const, 0x997, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4746 | `0x6035e4` | **INDIRECT** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (const, 0x997, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4747 | `0x6035e4` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0x997, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4748 | `0x6035e4` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x997, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4749 | `0x6035e4` | **INDIRECT** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (const, 0x997, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4750 | `0x6035e4` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0x997, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4751 | `0x6035e4` | **INDIRECT** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (const, 0x997, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4752 | `0x6035e4` | **INDIRECT** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (const, 0x997, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4753 | `0x6035e4` | **INDIRECT** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (const, 0x997, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4754 | `0x6035e4` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x997, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4755 | `0x6035e4` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0x997, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4756 | `0x6035e4` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x997, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4757 | `0x6035e4` | **INDIRECT** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (const, 0x997, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4758 | `0x6035e4` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x997, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4759 | `0x6035e4` | **INDIRECT** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (const, 0x997, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4760 | `0x6035e4` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0x997, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4761 | `0x6035e4` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0x997, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4762 | `0x6035e4` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0x997, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4763 | `0x6035e4` | **INDIRECT** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (const, 0x997, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4764 | `0x6035e4` | **INDIRECT** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (const, 0x997, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4765 | `0x6035e4` | **INDIRECT** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (const, 0x997, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4766 | `0x6035e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x997, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4767 | `0x6035e4` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x997, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4768 | `0x6035e4` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x997, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4769 | `0x6035e4` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x997, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4770 | `0x6035e4` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x997, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4771 | `0x6035e4` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x997, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4772 | `0x6035e4` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x997, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4773 | `0x6035e4` | **INDIRECT** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (const, 0x997, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4774 | `0x6035e4` | **INDIRECT** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (const, 0x997, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4775 | `0x6035e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 4776 | `0x6035e8` | **MULTIEQUAL** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (ram, 0x98dff0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4777 | `0x6035e8` | **MULTIEQUAL** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (ram, 0x9bedc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4778 | `0x6035e8` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4779 | `0x6035e8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4780 | `0x6035e8` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4781 | `0x6035e8` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4782 | `0x6035e8` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4783 | `0x6035e8` | **MULTIEQUAL** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (ram, 0xcbbc1c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4784 | `0x6035e8` | **MULTIEQUAL** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (ram, 0xcd75c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4785 | `0x6035e8` | **MULTIEQUAL** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (ram, 0xcd75d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4786 | `0x6035e8` | **MULTIEQUAL** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (ram, 0xcd75d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4787 | `0x6035e8` | **MULTIEQUAL** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (ram, 0xcd75ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4788 | `0x6035e8` | **MULTIEQUAL** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (ram, 0xcd75f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4789 | `0x6035e8` | **MULTIEQUAL** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (ram, 0xcd7610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4790 | `0x6035e8` | **MULTIEQUAL** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (ram, 0xcd7614, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4791 | `0x6035e8` | **MULTIEQUAL** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (ram, 0xcd7620, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4792 | `0x6035e8` | **MULTIEQUAL** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (ram, 0xcd7664, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4793 | `0x6035e8` | **MULTIEQUAL** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (ram, 0xcd7668, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4794 | `0x6035e8` | **MULTIEQUAL** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (ram, 0xcd7b21, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4795 | `0x6035e8` | **MULTIEQUAL** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (ram, 0xcd7bd9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4796 | `0x6035e8` | **MULTIEQUAL** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (ram, 0xcd7c91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4797 | `0x6035e8` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4798 | `0x6035e8` | **MULTIEQUAL** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (ram, 0xcdc514, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4799 | `0x6035e8` | **MULTIEQUAL** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (ram, 0xcdc518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4800 | `0x6035e8` | **MULTIEQUAL** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (ram, 0xcdc51c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4801 | `0x6035e8` | **MULTIEQUAL** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (ram, 0xcdc520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4802 | `0x6035e8` | **MULTIEQUAL** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (ram, 0xcdc524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4803 | `0x6035e8` | **MULTIEQUAL** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (ram, 0xcdc528, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4804 | `0x6035e8` | **MULTIEQUAL** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (ram, 0xcdc529, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4805 | `0x6035e8` | **MULTIEQUAL** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (ram, 0xcdc52a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4806 | `0x6035e8` | **MULTIEQUAL** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (ram, 0xcdc538, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4807 | `0x6035e8` | **MULTIEQUAL** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (ram, 0xcdc53c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4808 | `0x6035e8` | **MULTIEQUAL** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (ram, 0xcdc540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4809 | `0x6035e8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4810 | `0x6035e8` | **MULTIEQUAL** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (ram, 0xdea6a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4811 | `0x6035e8` | **MULTIEQUAL** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (ram, 0xdea6b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4812 | `0x6035e8` | **MULTIEQUAL** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (ram, 0xe216f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4813 | `0x6035e8` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4814 | `0x6035e8` | **MULTIEQUAL** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (ram, 0xe216fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4815 | `0x6035e8` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4816 | `0x6035e8` | **MULTIEQUAL** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (ram, 0xe2171c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4817 | `0x6035e8` | **MULTIEQUAL** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (ram, 0xe217a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4818 | `0x6035f4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001bab, 8)` | Load value from memory address |
| 4819 | `0x6035f4` | **LOAD** | `(unique, 0x10000474, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4820 | `0x6035f4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 4821 | `0x6035f4` | **PTRSUB** | `(unique, 0x10001223, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4822 | `0x6035f4` | **PTRSUB** | `(unique, 0x1000122b, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 4823 | `0x6035f4` | **PTRSUB** | `(unique, 0x1000172f, 8)` | `(unique, 0x1000122b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4824 | `0x6035f4` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001bb3, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4825 | `0x6035f4` | **PTRSUB** | `(unique, 0x10001bab, 8)` | `(unique, 0x10001223, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4826 | `0x6035f4` | **PTRSUB** | `(unique, 0x10001bb3, 8)` | `(unique, 0x1000172f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4827 | `0x6035f8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 4828 | `0x6035f8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4829 | `0x6035f8` | **PTRSUB** | `(unique, 0x1000123b, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 4830 | `0x6035f8` | **PTRSUB** | `(unique, 0x1000124b, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 4831 | `0x6035f8` | **PTRSUB** | `(unique, 0x1000173f, 8)` | `(unique, 0x1000123b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4832 | `0x6035f8` | **PTRSUB** | `(unique, 0x1000174f, 8)` | `(unique, 0x1000124b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4833 | `0x6035f8` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10001bbb, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4834 | `0x6035f8` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001bc3, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4835 | `0x6035f8` | **PTRSUB** | `(unique, 0x10001bbb, 8)` | `(unique, 0x1000173f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4836 | `0x6035f8` | **PTRSUB** | `(unique, 0x10001bc3, 8)` | `(unique, 0x1000174f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4837 | `0x603604` | **PTRSUB** | `(unique, 0x10000a5b, 8)` | `(const, 0x0, 8), (const, 0xcda050, 8)` | Pointer subtraction or struct field offset access |
| 4838 | `0x603608` | **PTRADD** | `(unique, 0x10001263, 8)` | `(unique, 0x10000a5b, 8), (register, 0x4040, 8), (const, 0x170, 8)` | Pointer arithmetic with element-size scaling |
| 4839 | `0x603608` | **PTRSUB** | `(unique, 0x1000126b, 8)` | `(unique, 0x10001263, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4840 | `0x603608` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000126b, 8), (register, 0x40d8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 4841 | `0x60360c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10001bcb, 8)` | Load value from memory address |
| 4842 | `0x60360c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4843 | `0x60360c` | **PTRSUB** | `(unique, 0x10001767, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4844 | `0x60360c` | **PTRSUB** | `(unique, 0x1000176f, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4845 | `0x60360c` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001bd3, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4846 | `0x60360c` | **PTRSUB** | `(unique, 0x10001bcb, 8)` | `(unique, 0x10001767, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4847 | `0x60360c` | **PTRSUB** | `(unique, 0x10001bd3, 8)` | `(unique, 0x1000176f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4848 | `0x603610` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 4849 | `0x603610` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4850 | `0x603610` | **PTRSUB** | `(unique, 0x1000177f, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4851 | `0x603610` | **PTRSUB** | `(unique, 0x1000178f, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4852 | `0x603610` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10001bdb, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4853 | `0x603610` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001be3, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4854 | `0x603610` | **PTRSUB** | `(unique, 0x10001bdb, 8)` | `(unique, 0x1000177f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4855 | `0x603610` | **PTRSUB** | `(unique, 0x10001be3, 8)` | `(unique, 0x1000178f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4856 | `0x603618` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 4857 | `0x60361c` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5020, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 4858 | `0x603620` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5020, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 4859 | `0x603624` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5020, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 4860 | `0x603628` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 4861 | `0x603628` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4862 | `0x60362c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000474, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 4863 | `0x60362c` | **FLOAT_ADD** | `(unique, 0x10000478, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4864 | `0x603630` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10001beb, 8)` | Load value from memory address |
| 4865 | `0x603630` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4866 | `0x603630` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 4867 | `0x603630` | **PTRSUB** | `(unique, 0x1000129b, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4868 | `0x603630` | **PTRSUB** | `(unique, 0x100012a3, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 4869 | `0x603630` | **PTRSUB** | `(unique, 0x1000179f, 8)` | `(unique, 0x100012a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4870 | `0x603630` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001bf3, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4871 | `0x603630` | **PTRSUB** | `(unique, 0x10001beb, 8)` | `(unique, 0x1000129b, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4872 | `0x603630` | **PTRSUB** | `(unique, 0x10001bf3, 8)` | `(unique, 0x1000179f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4873 | `0x603634` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 4874 | `0x603634` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4875 | `0x603638` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 4876 | `0x603638` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4877 | `0x60363c` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 4878 | `0x60363c` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4879 | `0x60363c` | **PTRSUB** | `(unique, 0x100012b3, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 4880 | `0x60363c` | **PTRSUB** | `(unique, 0x100012c3, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 4881 | `0x60363c` | **PTRSUB** | `(unique, 0x100017af, 8)` | `(unique, 0x100012b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4882 | `0x60363c` | **PTRSUB** | `(unique, 0x100017bf, 8)` | `(unique, 0x100012c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4883 | `0x60363c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10001bfb, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4884 | `0x60363c` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001c03, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4885 | `0x60363c` | **PTRSUB** | `(unique, 0x10001bfb, 8)` | `(unique, 0x100017af, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4886 | `0x60363c` | **PTRSUB** | `(unique, 0x10001c03, 8)` | `(unique, 0x100017bf, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4887 | `0x603644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c0b, 8), (register, 0x5040, 4)` | Store value to memory address |
| 4888 | `0x603644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (unique, 0x10000478, 4)` | Store value to memory address |
| 4889 | `0x603644` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4890 | `0x603644` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4891 | `0x603644` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4892 | `0x603644` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4893 | `0x603644` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4894 | `0x603644` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4895 | `0x603644` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4896 | `0x603644` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4897 | `0x603644` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4898 | `0x603644` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4899 | `0x603644` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4900 | `0x603644` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4901 | `0x603644` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4902 | `0x603644` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4903 | `0x603644` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4904 | `0x603644` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4905 | `0x603644` | **INDIRECT** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4906 | `0x603644` | **INDIRECT** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4907 | `0x603644` | **INDIRECT** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4908 | `0x603644` | **INDIRECT** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4909 | `0x603644` | **INDIRECT** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4910 | `0x603644` | **INDIRECT** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4911 | `0x603644` | **INDIRECT** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4912 | `0x603644` | **INDIRECT** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4913 | `0x603644` | **INDIRECT** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4914 | `0x603644` | **INDIRECT** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4915 | `0x603644` | **INDIRECT** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4916 | `0x603644` | **INDIRECT** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4917 | `0x603644` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4918 | `0x603644` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4919 | `0x603644` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4920 | `0x603644` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4921 | `0x603644` | **INDIRECT** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4922 | `0x603644` | **INDIRECT** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4923 | `0x603644` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4924 | `0x603644` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4925 | `0x603644` | **INDIRECT** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4926 | `0x603644` | **INDIRECT** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4927 | `0x603644` | **INDIRECT** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4928 | `0x603644` | **INDIRECT** | `(ram, 0xcd7bd9, 1)` | `(ram, 0xcd7bd9, 1), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4929 | `0x603644` | **INDIRECT** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4930 | `0x603644` | **INDIRECT** | `(ram, 0xcd7c91, 1)` | `(ram, 0xcd7c91, 1), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4931 | `0x603644` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4932 | `0x603644` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4933 | `0x603644` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4934 | `0x603644` | **INDIRECT** | `(ram, 0xcdc514, 4)` | `(ram, 0xcdc514, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4935 | `0x603644` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4936 | `0x603644` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4937 | `0x603644` | **INDIRECT** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4938 | `0x603644` | **INDIRECT** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4939 | `0x603644` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4940 | `0x603644` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4941 | `0x603644` | **INDIRECT** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4942 | `0x603644` | **INDIRECT** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4943 | `0x603644` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4944 | `0x603644` | **INDIRECT** | `(ram, 0xcdc528, 1)` | `(ram, 0xcdc528, 1), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4945 | `0x603644` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4946 | `0x603644` | **INDIRECT** | `(ram, 0xcdc529, 1)` | `(ram, 0xcdc529, 1), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4947 | `0x603644` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4948 | `0x603644` | **INDIRECT** | `(ram, 0xcdc52a, 1)` | `(ram, 0xcdc52a, 1), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4949 | `0x603644` | **INDIRECT** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4950 | `0x603644` | **INDIRECT** | `(ram, 0xcdc538, 4)` | `(ram, 0xcdc538, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4951 | `0x603644` | **INDIRECT** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4952 | `0x603644` | **INDIRECT** | `(ram, 0xcdc53c, 4)` | `(ram, 0xcdc53c, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4953 | `0x603644` | **INDIRECT** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4954 | `0x603644` | **INDIRECT** | `(ram, 0xcdc540, 4)` | `(ram, 0xcdc540, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4955 | `0x603644` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4956 | `0x603644` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4957 | `0x603644` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4958 | `0x603644` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4959 | `0x603644` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4960 | `0x603644` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4961 | `0x603644` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4962 | `0x603644` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4963 | `0x603644` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4964 | `0x603644` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4965 | `0x603644` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4966 | `0x603644` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4967 | `0x603644` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4968 | `0x603644` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4969 | `0x603644` | **INDIRECT** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4970 | `0x603644` | **INDIRECT** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4971 | `0x603644` | **INDIRECT** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (const, 0xa14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4972 | `0x603644` | **INDIRECT** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1), (const, 0xa16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4973 | `0x603644` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 4974 | `0x603644` | **PTRSUB** | `(unique, 0x100012db, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4975 | `0x603644` | **PTRSUB** | `(unique, 0x100012e3, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 4976 | `0x603644` | **PTRSUB** | `(unique, 0x100017cf, 8)` | `(unique, 0x100012e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4977 | `0x603644` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x10001c13, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4978 | `0x603644` | **PTRSUB** | `(unique, 0x10001c0b, 8)` | `(unique, 0x100012db, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4979 | `0x603644` | **PTRSUB** | `(unique, 0x10001c13, 8)` | `(unique, 0x100017cf, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4980 | `0x603648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4)` | Store value to memory address |
| 4981 | `0x603648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 4982 | `0x603648` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4983 | `0x603648` | **INDIRECT** | `(ram, 0x98dff0, 4)` | `(ram, 0x98dff0, 4), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4984 | `0x603648` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4985 | `0x603648` | **INDIRECT** | `(ram, 0x9bedc8, 4)` | `(ram, 0x9bedc8, 4), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4986 | `0x603648` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4987 | `0x603648` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4988 | `0x603648` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4989 | `0x603648` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4990 | `0x603648` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4991 | `0x603648` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4992 | `0x603648` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4993 | `0x603648` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4994 | `0x603648` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4995 | `0x603648` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4996 | `0x603648` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4997 | `0x603648` | **INDIRECT** | `(ram, 0xcbbc1c, 2)` | `(ram, 0xcbbc1c, 2), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4998 | `0x603648` | **INDIRECT** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4999 | `0x603648` | **INDIRECT** | `(ram, 0xcd75c8, 8)` | `(ram, 0xcd75c8, 8), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5000 | `0x603648` | **INDIRECT** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5001 | `0x603648` | **INDIRECT** | `(ram, 0xcd75d0, 8)` | `(ram, 0xcd75d0, 8), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5002 | `0x603648` | **INDIRECT** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5003 | `0x603648` | **INDIRECT** | `(ram, 0xcd75d8, 8)` | `(ram, 0xcd75d8, 8), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5004 | `0x603648` | **INDIRECT** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5005 | `0x603648` | **INDIRECT** | `(ram, 0xcd75ec, 8)` | `(ram, 0xcd75ec, 8), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5006 | `0x603648` | **INDIRECT** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5007 | `0x603648` | **INDIRECT** | `(ram, 0xcd75f4, 4)` | `(ram, 0xcd75f4, 4), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5008 | `0x603648` | **INDIRECT** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5009 | `0x603648` | **INDIRECT** | `(ram, 0xcd7610, 4)` | `(ram, 0xcd7610, 4), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5010 | `0x603648` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5011 | `0x603648` | **INDIRECT** | `(ram, 0xcd7614, 2)` | `(ram, 0xcd7614, 2), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5012 | `0x603648` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5013 | `0x603648` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5014 | `0x603648` | **INDIRECT** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5015 | `0x603648` | **INDIRECT** | `(ram, 0xcd7664, 4)` | `(ram, 0xcd7664, 4), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5016 | `0x603648` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5017 | `0x603648` | **INDIRECT** | `(ram, 0xcd7668, 2)` | `(ram, 0xcd7668, 2), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5018 | `0x603648` | **INDIRECT** | `(ram, 0xcd7b21, 1)` | `(ram, 0xcd7b21, 1), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |

---

[Next part →](CTimeCycle_CalcColoursForPoint_0x602b0c_2.md)